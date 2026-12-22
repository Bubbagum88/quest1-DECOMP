// module-slam part 38 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009289b8  FUN_009289b8  [none]
//   00928b1c  FUN_00928b1c  [none]
//   00928be4  FUN_00928be4  [none]
//   00928c50  FUN_00928c50  [none]
//   00928d58  FUN_00928d58  [none]
//   00928e58  FUN_00928e58  [none]
//   0092908c  FUN_0092908c  [none]
//   00929188  FUN_00929188  [none]
//   009292d8  FUN_009292d8  [none]
//   009293b8  FUN_009293b8  [none]
//   0092944c  FUN_0092944c  [none]
//   00929578  FUN_00929578  [none]
//   00929638  FUN_00929638  [none]
//   009296c0  FUN_009296c0  [none]
//   00929738  FUN_00929738  [none]
//   009297b0  FUN_009297b0  [none]
//   00929840  FUN_00929840  [none]
//   009299b0  FUN_009299b0  [none]
//   00929b38  FUN_00929b38  [none]
//   00929b50  FUN_00929b50  [none]
//   00929bac  FUN_00929bac  [none]
//   00929c8c  FUN_00929c8c  [none]
//   00929e04  FUN_00929e04  [none]
//   00929e1c  FUN_00929e1c  [none]
//   00929e80  FUN_00929e80  [none]
//   00929f68  FUN_00929f68  [none]
//   0092a0e0  FUN_0092a0e0  [none]
//   0092a318  FUN_0092a318  [none]
//   0092a414  FUN_0092a414  [none]
//   0092a56c  FUN_0092a56c  [none]
//   0092a610  FUN_0092a610  [none]
//   0092a6f0  FUN_0092a6f0  [none]
//   0092a730  FUN_0092a730  [none]
//   0092a85c  FUN_0092a85c  [none]
//   0092a934  FUN_0092a934  [none]
//   0092a9e4  FUN_0092a9e4  [none]
//   0092aaa0  FUN_0092aaa0  [none]
//   0092ab3c  FUN_0092ab3c  [none]
//   0092acc4  FUN_0092acc4  [none]
//   0092aefc  FUN_0092aefc  [none]
//   0092aff8  FUN_0092aff8  [none]
//   0092b150  FUN_0092b150  [none]
//   0092b1fc  FUN_0092b1fc  [none]
//   0092b2c4  FUN_0092b2c4  [none]
//   0092b304  FUN_0092b304  [none]
//   0092b430  FUN_0092b430  [none]
//   0092b508  FUN_0092b508  [none]
//   0092b5b0  FUN_0092b5b0  [none]
//   0092b64c  FUN_0092b64c  [none]
//   0092b8a4  FUN_0092b8a4  [none]
//   0092b984  FUN_0092b984  [none]
//   0092b9f8  FUN_0092b9f8  [none]
//   0092bb00  FUN_0092bb00  [none]
//   0092bba8  FUN_0092bba8  [none]
//   0092be4c  FUN_0092be4c  [none]
//   0092bfa0  FUN_0092bfa0  [none]
//   0092c098  FUN_0092c098  [none]
//   0092c168  FUN_0092c168  [none]
//   0092c42c  FUN_0092c42c  [none]
//   0092c454  FUN_0092c454  [none]
//   0092c510  FUN_0092c510  [none]
//   0092c58c  FUN_0092c58c  [none]
//   0092d264  FUN_0092d264  [none]
//   0092d440  FUN_0092d440  [none]
//   0092d570  FUN_0092d570  [none]
//   0092d720  FUN_0092d720  [none]
//   0092d9b0  FUN_0092d9b0  [none]
//   0092daf0  FUN_0092daf0  [none]
//   0092de30  FUN_0092de30  [none]
//   0092df64  FUN_0092df64  [none]
//   0092e254  FUN_0092e254  [none]
//   0092e664  FUN_0092e664  [none]
//   0092e688  FUN_0092e688  [none]
//   0092e90c  FUN_0092e90c  [none]
//   0092eb18  FUN_0092eb18  [none]
//   0092efcc  FUN_0092efcc  [none]
//   0092f170  FUN_0092f170  [none]
//   00930960  FUN_00930960  [none]
//   00930a68  FUN_00930a68  [none]
//   00930dc4  FUN_00930dc4  [none]
//   00930ef4  FUN_00930ef4  [none]
//   00930f28  FUN_00930f28  [none]
//   00930f48  FUN_00930f48  [none]
//   009310e8  FUN_009310e8  [none]
//   00931130  FUN_00931130  [none]
//   0093113c  FUN_0093113c  [none]

// ==== 009289b8  FUN_009289b8  size=272

void FUN_009289b8(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined8 *)(param_2 + 8);
      uStack_70 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      local_50 = PTR_FUN_0199ac88;
      local_48 = (code *)PTR_FUN_0199ac90;
                    /* try { // try from 00928a3c to 00928a4f has its CatchHandler @ 00928ac8 */
      FUN_00fd8658(lVar4,auStack_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,auStack_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00928ac4;
    }
  }
  FUN_006b48cc();
LAB_00928ac4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00928b1c  FUN_00928b1c  size=200

void FUN_00928b1c(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 local_38;
  int local_30 [2];
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_00928b94;
  local_28 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_30[0] = 1;
  local_38 = 0;
  if (local_30 == piVar1) {
LAB_00928b84:
    FUN_018f5594(&local_28);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if ((iVar2 != 1) || (FUN_018f5594(param_1 + 0x90), local_30[0] == 1)) {
      *(undefined8 *)(param_1 + 0x90) = local_28;
      local_28 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_00928b84;
    }
    *piVar1 = local_30[0];
  }
  FUN_018f5594(&local_38);
LAB_00928b94:
  FUN_00928c50(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 00928be4  FUN_00928be4  size=108

undefined8 FUN_00928be4(int param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 1) {
    plVar2 = *(long **)(param_2 + 0x10);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return 0;
}


// ==== 00928c50  FUN_00928c50  size=244

void FUN_00928c50(long param_1,undefined8 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_18;
  
  lVar5 = *(long *)(param_1 + 8);
  if (*param_3 == 1) {
    uVar3 = FUN_0192a5b0(1,lVar5 + 0x30);
    if ((uVar3 & 1) == 0) {
      if (*param_3 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_006b6990("Try does not contain an exception");
      }
      local_18 = *(undefined8 *)(param_3 + 2);
      uVar4 = *(undefined8 *)(param_1 + 8);
      param_3[2] = 0;
      param_3[3] = 0;
                    /* try { // try from 00928ca0 to 00928ca7 has its CatchHandler @ 00928d44 */
      FUN_009283e4(uVar4,&local_18);
      FUN_018f5594(&local_18);
    }
  }
  else {
    piVar1 = (int *)(lVar5 + 0x20);
    if ((piVar1 != param_3) && ((*(byte *)(lVar5 + 0x30) & 1) == 0)) {
      iVar2 = *piVar1;
      *piVar1 = 2;
      if (iVar2 == 1) {
        FUN_018f5594(lVar5 + 0x28);
        iVar2 = *param_3;
      }
      else {
        iVar2 = *param_3;
      }
      if (iVar2 == 1) {
        *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      *piVar1 = *param_3;
      return;
    }
  }
  return;
}


// ==== 00928d58  FUN_00928d58  size=216

void FUN_00928d58(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_48 [16];
  long local_38;
  undefined1 auStack_30 [16];
  long local_18;
  
  if (*(long *)*param_2 != 0) {
    FUN_00fd7954(&local_18);
    FUN_00fd7780(param_1,&local_18);
    lVar1 = local_18;
    local_18 = 0;
    if (lVar1 != 0) {
                    /* try { // try from 00928d98 to 00928d9f has its CatchHandler @ 00928e54 */
      FUN_00fd766c(&local_18);
    }
    return;
  }
  plVar2 = (long *)param_2[1];
  FUN_00fd8414(&local_38);
  FUN_00fd7780(auStack_30,&local_38);
  lVar1 = local_38;
  local_38 = 0;
  if (lVar1 != 0) {
                    /* try { // try from 00928dd4 to 00928ddb has its CatchHandler @ 00928e2c */
    FUN_00fd766c(&local_38);
  }
                    /* try { // try from 00928ddc to 00928de7 has its CatchHandler @ 00928e40 */
  FUN_00fd78bc(auStack_48,auStack_30);
  if (*plVar2 != 0) {
    FUN_00fd781c(*plVar2 + 0x58,auStack_48);
    FUN_00fd77b8(auStack_48);
    FUN_00fd7794(param_1,auStack_30);
    FUN_00fd77b8(auStack_30);
    return;
  }
                    /* try { // try from 00928e28 to 00928e2b has its CatchHandler @ 00928e30 */
  FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00928dd4 with catch @ 00928e2c
                        */
  FUN_0068b1e8();
}


// ==== 00928e58  FUN_00928e58  size=372

void FUN_00928e58(undefined8 *param_1,long *param_2,undefined1 *param_3,undefined8 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 local_70 [8];
  undefined1 local_68;
  long *local_60;
  ulong local_58;
  undefined1 auStack_50 [16];
  long *local_38;
  
  plVar3 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00928e88 to 00928e93 has its CatchHandler @ 0092901c */
  FUN_00fd852c(plVar3,1,2);
  *plVar3 = (long)(PTR_DAT_0199ac68 + 0x10);
  if (*param_2 == 0) {
                    /* try { // try from 00928fa8 to 00928fab has its CatchHandler @ 0092906c */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00928eac to 00928eb3 has its CatchHandler @ 0092906c */
    FUN_00fd84d0(plVar3);
    local_38 = plVar3;
    if (*param_2 != 0) {
                    /* try { // try from 00928ec0 to 00928ec3 has its CatchHandler @ 00929030 */
      plVar4 = (long *)FUN_00fd8478();
      local_58 = 0;
      if (plVar4 == (long *)0x0) {
        local_58 = 0;
      }
      else {
        uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
        local_58 = (ulong)plVar4 | (ulong)~uVar2 & 1;
      }
      FUN_00fd7768(auStack_50,&local_58);
      if (local_38 != (long *)0x0) {
        FUN_00fd781c(local_38 + 0xb,auStack_50);
        FUN_00fd77b8(auStack_50);
        plVar4 = (long *)(local_58 & 0xfffffffffffffffc);
        if ((plVar4 != (long *)0x0) && (uVar1 = local_58 & 3, local_58 = 0, uVar1 == 0)) {
          (**(code **)(*plVar4 + 0x30))();
        }
        plVar4 = local_38;
        local_38 = (long *)0x0;
        *param_1 = plVar4;
        local_70[0] = *param_3;
        local_68 = 1;
        local_60 = plVar3;
                    /* try { // try from 00928f64 to 00928f73 has its CatchHandler @ 00928fb8 */
        FUN_0092908c(param_2,local_70,param_5);
        FUN_009296c0(local_70);
                    /* try { // try from 00928f80 to 00928f83 has its CatchHandler @ 00928fb4 */
        FUN_009297b0(local_38);
        if (local_38 != (long *)0x0) {
          FUN_00fd90b4();
        }
        return;
      }
      goto LAB_00928fb0;
    }
  }
                    /* try { // try from 00928fac to 00928faf has its CatchHandler @ 00929030 */
  FUN_006b48cc();
LAB_00928fb0:
                    /* try { // try from 00928fb0 to 00928fb3 has its CatchHandler @ 00928fe8 */
  uVar5 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00928f80 with catch @ 00928fb4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0092903c with catch @ 00929058
                        */
  FUN_006b44ac(&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar5);
}


// ==== 0092908c  FUN_0092908c  size=252

void FUN_0092908c(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_30;
  long *local_28;
  
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)FUN_01002a1c();
      local_30 = *puVar2;
      local_28 = (long *)puVar2[1];
      if (local_28 != (long *)0x0) {
        FUN_0192a820(1,local_28 + 1);
      }
                    /* try { // try from 009290e0 to 009290f3 has its CatchHandler @ 0092914c */
      FUN_00929188(lVar4,param_2,&local_30,param_3);
      plVar1 = local_28;
      if ((local_28 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
        return;
      }
      return;
    }
  }
  uVar3 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 009290e0 with catch @ 0092914c */
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 00929188  FUN_00929188  size=300

void FUN_00929188(undefined8 param_1,undefined1 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 local_b8 [8];
  undefined1 local_b0;
  long local_a8;
  undefined1 local_a0 [8];
  undefined1 local_98;
  long local_90;
  undefined *local_70;
  code *local_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_b0 = 0;
  local_a8 = 0;
  if ((*(long *)(param_2 + 0x10) == 0) ||
     (uVar4 = FUN_00fd844c(*(long *)(param_2 + 0x10)), (uVar4 & 1) != 0)) {
    local_98 = 0;
    local_90 = 0;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[8];
    lVar5 = *(long *)(param_2 + 0x10);
    param_2[8] = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    local_98 = 0;
    local_90 = 0;
    local_b8[0] = uVar1;
    local_b0 = uVar2;
    local_a8 = lVar5;
    if ((lVar5 != 0) && (uVar4 = FUN_00fd844c(lVar5), (uVar4 & 1) == 0)) {
      local_b0 = 0;
      local_a8 = 0;
      local_a0[0] = uVar1;
      local_98 = uVar2;
      local_90 = lVar5;
    }
  }
  local_70 = PTR_FUN_0199ac98;
  local_68 = (code *)PTR_FUN_0199aca0;
  FUN_009296c0(local_b8);
                    /* try { // try from 00929258 to 0092926b has its CatchHandler @ 009292b4 */
  FUN_00fd8658(param_1,local_a0,param_3,param_4);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,local_a0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009292d8  FUN_009292d8  size=224

void FUN_009292d8(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  int local_40 [2];
  undefined8 local_38;
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_00929354;
  local_38 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_40[0] = 1;
  local_28 = 0;
  if (local_40 == piVar1) {
LAB_00929344:
    FUN_018f5594(&local_38);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_00929334:
      *(undefined8 *)(param_1 + 0x90) = local_38;
      local_38 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_00929344;
    }
    FUN_018f5594((undefined2 *)(param_1 + 0x90));
    if (local_40[0] == 0) {
      *(undefined2 *)(param_1 + 0x90) = (undefined2)local_38;
    }
    else if (local_40[0] == 1) goto LAB_00929334;
    *piVar1 = local_40[0];
  }
  FUN_018f5594(&local_28);
LAB_00929354:
  FUN_0092944c(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 009293b8  FUN_009293b8  size=144

undefined8 FUN_009293b8(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    param_3[8] = 0;
    *(undefined8 *)(param_3 + 0x10) = 0;
    if ((*(long *)(param_2 + 0x10) != 0) && (uVar2 = FUN_00fd844c(), (uVar2 & 1) == 0)) {
      *param_3 = *param_2;
      uVar1 = param_2[8];
      param_2[8] = 0;
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = 0;
      lVar3 = *(long *)(param_3 + 0x10);
      if (lVar3 != 0) {
        if (param_3[8] == '\0') {
          FUN_00fd90b4();
          lVar3 = *(long *)(param_3 + 0x10);
        }
                    /* try { // try from 00929420 to 00929423 has its CatchHandler @ 00929448 */
        FUN_00928548(lVar3);
      }
      param_3[8] = uVar1;
      *(undefined8 *)(param_3 + 0x10) = uVar4;
    }
  }
  FUN_009296c0(param_2);
  return 0;
}


// ==== 0092944c  FUN_0092944c  size=220

void FUN_0092944c(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  undefined8 local_58;
  ulong *puStack_50;
  undefined8 local_48;
  int local_40 [2];
  undefined1 auStack_38 [8];
  long *local_28;
  
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar2 == (long *)0x0) {
      local_28 = (long *)0x0;
      goto LAB_009294a4;
    }
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_28 = plVar2;
    if ((uVar1 & 1) != 0) goto LAB_009294a4;
  }
  local_28 = (long *)((ulong)plVar2 | 1);
LAB_009294a4:
                    /* try { // try from 009294ac to 009294b7 has its CatchHandler @ 00929548 */
  local_58 = param_1;
  puStack_50 = param_2;
  local_48 = param_3;
  FUN_00929638(local_40,&local_58);
                    /* try { // try from 009294b8 to 009294c7 has its CatchHandler @ 00929528 */
  FUN_00929578(param_1,&local_28,local_40);
  if (local_40[0] == 1) {
    FUN_018f5594(auStack_38);
  }
  plVar2 = (long *)((ulong)local_28 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar1 = (ulong)local_28 & 3, local_28 = (long *)0x0, uVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x30))();
  }
  return;
}


// ==== 00929578  FUN_00929578  size=152

void FUN_00929578(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x10);
  cVar2 = *(char *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (lVar4 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c(lVar4);
    if ((uVar3 & 1) == 0) {
      iVar1 = *param_3;
      *(int *)(lVar4 + 0x88) = iVar1;
      if (iVar1 == 1) {
        *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else if (iVar1 == 0) {
        *(short *)(lVar4 + 0x90) = (short)param_3[2];
      }
                    /* try { // try from 009295d8 to 009295e3 has its CatchHandler @ 00929614 */
      FUN_00fd9030(lVar4,param_2);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 009295f0 to 009295f7 has its CatchHandler @ 00929610 */
      FUN_00928548(lVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0092960c to 0092960f has its CatchHandler @ 00929614 */
  FUN_006b6160();
}


// ==== 00929638  FUN_00929638  size=136

void FUN_00929638(undefined4 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 local_18;
  undefined8 local_8;
  
  piVar3 = *(int **)(param_2 + 0x10);
  if (*piVar3 == 0) {
    iVar1 = piVar3[2];
    *param_1 = 0;
    *(short *)(param_1 + 2) = (short)iVar1;
    return;
  }
  if (*piVar3 == 1) {
                    /* try { // try from 00929674 to 0092967b has its CatchHandler @ 0092967c */
    FUN_006b62e4(piVar3 + 2);
  }
  FUN_006b6328();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00929674 with catch @ 0092967c
                        */
  FUN_01920ec0();
  FUN_018f55f4(&local_18);
  uVar2 = local_18;
  local_18 = 0;
  *param_1 = 1;
  *(undefined8 *)(param_1 + 2) = uVar2;
  local_8 = 0;
  FUN_018f5594(&local_8);
  FUN_018f5594(&local_18);
  FUN_01921060();
  return;
}


// ==== 009296c0  FUN_009296c0  size=112

void FUN_009296c0(long param_1)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar2 = FUN_00fd844c();
    if ((uVar2 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 0x10);
      cVar1 = *(char *)(param_1 + 8);
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      if (lVar3 == 0) {
        return;
      }
      if (cVar1 == '\0') {
        FUN_00fd90b4(lVar3);
      }
                    /* try { // try from 009296fc to 00929703 has its CatchHandler @ 00929730 */
      FUN_00928548(lVar3);
    }
    lVar3 = *(long *)(param_1 + 0x10);
    if (lVar3 != 0) {
      if (*(char *)(param_1 + 8) == '\0') {
        FUN_00fd90b4();
        lVar3 = *(long *)(param_1 + 0x10);
      }
                    /* try { // try from 0092971c to 0092971f has its CatchHandler @ 00929734 */
      FUN_00928548(lVar3);
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


// ==== 00929738  FUN_00929738  size=120

void FUN_00929738(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  
  *param_1 = *param_2;
  *param_2 = 0;
  if (*param_1 != 0) {
    FUN_00fd775c(auStack_30);
    if (*param_1 == 0) {
                    /* try { // try from 00929790 to 00929793 has its CatchHandler @ 00929794 */
      uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00929790 with catch @ 00929794
                        */
      FUN_00fd77b8(auStack_30);
      FUN_006b44ac(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar1);
    }
    FUN_00fd781c(*param_1 + 0x58,auStack_30);
    FUN_00fd77b8(auStack_30);
  }
  return;
}


// ==== 009297b0  FUN_009297b0  size=104

void FUN_009297b0(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 009297fc to 009297ff has its CatchHandler @ 0092981c */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 0092980c to 00929813 has its CatchHandler @ 00929818 */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 00929840  FUN_00929840  size=284

void FUN_00929840(long *param_1,undefined1 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_80[0] = *param_2;
      *param_2 = 0;
      local_78 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = 0;
      local_50 = PTR_FUN_0199aca8;
      local_48 = (code *)PTR_FUN_0199acb0;
                    /* try { // try from 009298d0 to 009298e3 has its CatchHandler @ 0092995c */
      FUN_00fd8658(lVar4,local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00929958;
    }
  }
  FUN_006b48cc();
LAB_00929958:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009299b0  FUN_009299b0  size=252

/* WARNING: Removing unreachable block (ram,0x00929a90) */

void FUN_009299b0(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *local_40;
  char local_38;
  long *local_30;
  undefined8 uStack_28;
  
  if (*param_1 == 0) {
    FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00929a50 with catch @ 00929aa8
                        */
    FUN_0068b1e8();
  }
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 009299dc to 009299e7 has its CatchHandler @ 00929b24 */
    FUN_00fd852c(plVar2,1,2);
    local_40 = (undefined8 *)0x0;
    *plVar2 = (long)(PTR_DAT_0199ac68 + 0x10);
                    /* try { // try from 00929a00 to 00929a07 has its CatchHandler @ 00929b10 */
    FUN_009297b0(0);
    if (local_40 != (undefined8 *)0x0) {
      FUN_00fd90b4();
    }
    local_40 = &uStack_28;
    uStack_28 = 0;
    local_38 = '\x01';
    local_30 = plVar2;
                    /* try { // try from 00929a28 to 00929a37 has its CatchHandler @ 00929abc */
    FUN_00929c8c(param_1,&local_40,1);
    if (local_30 != (long *)0x0) {
      if (local_38 == '\0') {
        FUN_00fd90b4();
      }
                    /* try { // try from 00929a50 to 00929a53 has its CatchHandler @ 00929aa8 */
      FUN_00928548(local_30);
    }
                    /* try { // try from 00929a58 to 00929a5b has its CatchHandler @ 00929ab8 */
    FUN_009297b0(*param_1);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
    *param_1 = (long)plVar2;
                    /* try { // try from 00929a78 to 00929a7f has its CatchHandler @ 00929ab0 */
    FUN_00f55814(&uStack_28);
                    /* try { // try from 00929a84 to 00929a87 has its CatchHandler @ 00929aac */
    FUN_009297b0(0);
  }
  return;
}


// ==== 00929b38  FUN_00929b38  size=24

void FUN_00929b38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00929bac(param_4,param_1,param_2,param_3);
  return;
}


// ==== 00929b50  FUN_00929b50  size=88

undefined8 FUN_00929b50(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    cVar1 = *param_2;
    *param_2 = '\0';
    *param_3 = cVar1;
    uVar3 = *(undefined8 *)(param_2 + 8);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    *(undefined8 *)(param_3 + 8) = uVar3;
  }
  lVar2 = *(long *)(param_2 + 8);
  if (lVar2 != 0) {
    if (*param_2 == '\0') {
      FUN_00fd90b4();
      lVar2 = *(long *)(param_2 + 8);
    }
                    /* try { // try from 00929b94 to 00929b97 has its CatchHandler @ 00929ba8 */
    FUN_00928548(lVar2);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
  }
  return 0;
}


// ==== 00929bac  FUN_00929bac  size=224

void FUN_00929bac(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  int local_30 [2];
  undefined8 local_28;
  undefined8 local_18;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_00929c24;
  local_28 = *param_4;
  piVar1 = (int *)(param_2 + 0x88);
  *param_4 = 0;
  local_30[0] = 1;
  local_18 = 0;
  if (local_30 == piVar1) {
LAB_00929c14:
    FUN_018f5594(&local_28);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_00929c00:
      *(undefined8 *)(param_2 + 0x90) = local_28;
      local_28 = 0;
      *(undefined4 *)(param_2 + 0x88) = 1;
      goto LAB_00929c14;
    }
    FUN_018f5594(param_2 + 0x90);
    if (local_30[0] == 1) goto LAB_00929c00;
    if (local_30[0] == 0) {
      *(undefined2 *)(param_2 + 0x90) = (undefined2)local_28;
    }
    *piVar1 = local_30[0];
  }
  FUN_018f5594(&local_18);
LAB_00929c24:
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      FUN_00928498(*(undefined8 *)(param_1 + 8),param_2 + 0x88);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 00929c8c  FUN_00929c8c  size=292

void FUN_00929c8c(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined1 *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = 0;
      local_70 = param_2[2];
      param_2[2] = 0;
      local_80 = *param_2;
      local_50 = PTR_FUN_0199acb8;
      local_48 = (code *)PTR_FUN_0199acc0;
                    /* try { // try from 00929d24 to 00929d37 has its CatchHandler @ 00929db0 */
      FUN_00fd8658(lVar4,&local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,&local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00929dac;
    }
  }
  FUN_006b48cc();
LAB_00929dac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00929e04  FUN_00929e04  size=24

void FUN_00929e04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00929e80(param_4,param_1,param_2,param_3);
  return;
}


// ==== 00929e1c  FUN_00929e1c  size=96

undefined8 FUN_00929e1c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *param_3 = *param_2;
    uVar1 = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)(param_2 + 1) = 0;
    *(undefined1 *)(param_3 + 1) = uVar1;
    uVar3 = param_2[2];
    param_2[2] = 0;
    param_3[2] = uVar3;
  }
  lVar2 = param_2[2];
  if (lVar2 != 0) {
    if (*(char *)(param_2 + 1) == '\0') {
      FUN_00fd90b4();
      lVar2 = param_2[2];
    }
                    /* try { // try from 00929e68 to 00929e6b has its CatchHandler @ 00929e7c */
    FUN_00928548(lVar2);
    param_2[2] = 0;
  }
  return 0;
}


// ==== 00929e80  FUN_00929e80  size=232

void FUN_00929e80(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  int local_30 [2];
  undefined8 local_28;
  undefined8 local_18;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_00929ef8;
  local_28 = *param_4;
  piVar1 = (int *)(param_2 + 0x88);
  *param_4 = 0;
  local_30[0] = 1;
  local_18 = 0;
  if (local_30 == piVar1) {
LAB_00929ee8:
    FUN_018f5594(&local_28);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_00929ed4:
      *(undefined8 *)(param_2 + 0x90) = local_28;
      local_28 = 0;
      *(undefined4 *)(param_2 + 0x88) = 1;
      goto LAB_00929ee8;
    }
    FUN_018f5594(param_2 + 0x90);
    if (local_30[0] == 1) goto LAB_00929ed4;
    if (local_30[0] == 0) {
      *(undefined2 *)(param_2 + 0x90) = (undefined2)local_28;
    }
    *piVar1 = local_30[0];
  }
  FUN_018f5594(&local_18);
LAB_00929ef8:
  if (param_1[2] == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      FUN_00928498(param_1[2],param_2 + 0x88);
      FUN_00f55a3c(*param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 00929f68  FUN_00929f68  size=284

void FUN_00929f68(ulong *param_1,ulong *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong local_48;
  undefined1 auStack_40 [8];
  ulong local_38;
  ulong uStack_28;
  
  local_48 = param_2[1];
  param_2[1] = 0;
  plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    uVar3 = 0;
    local_38 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    uVar3 = ~uVar3 & 1;
    uVar4 = (**(code **)(*plVar1 + 0x28))(plVar1);
    local_38 = (ulong)plVar1 | (ulong)~uVar4 & 1;
  }
                    /* try { // try from 00929fdc to 00929fef has its CatchHandler @ 0092a084 */
  FUN_0092a0e0(&uStack_28,&local_48,auStack_40,param_4,1);
  plVar2 = (long *)(local_38 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar5 = local_38 & 3, local_38 = 0, uVar5 == 0)) {
    (**(code **)(*plVar2 + 0x30))();
  }
  if ((plVar1 != (long *)0x0) && (uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))(plVar1);
  }
  if (local_48 != 0) {
    FUN_00fd90b4();
    local_48 = 0;
  }
  plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    uVar5 = (ulong)plVar1 | (ulong)~uVar3 & 1;
  }
  *param_1 = uVar5;
  param_1[1] = uStack_28;
  return;
}


// ==== 0092a0e0  FUN_0092a0e0  size=376

void FUN_0092a0e0(undefined8 *param_1,long *param_2,long param_3,undefined8 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined1 local_68;
  long *local_60;
  ulong local_58;
  undefined1 auStack_50 [16];
  long *local_38;
  
  plVar3 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 0092a110 to 0092a11b has its CatchHandler @ 0092a2a8 */
  FUN_00fd852c(plVar3,1,2);
  *plVar3 = (long)(PTR_DAT_01997920 + 0x10);
  if (*param_2 == 0) {
                    /* try { // try from 0092a234 to 0092a237 has its CatchHandler @ 0092a2f8 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 0092a134 to 0092a13b has its CatchHandler @ 0092a2f8 */
    FUN_00fd84d0(plVar3);
    local_38 = plVar3;
    if (*param_2 != 0) {
                    /* try { // try from 0092a148 to 0092a14b has its CatchHandler @ 0092a2bc */
      plVar4 = (long *)FUN_00fd8478();
      local_58 = 0;
      if (plVar4 == (long *)0x0) {
        local_58 = 0;
      }
      else {
        uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
        local_58 = (ulong)plVar4 | (ulong)~uVar2 & 1;
      }
      FUN_00fd7768(auStack_50,&local_58);
      if (local_38 != (long *)0x0) {
        FUN_00fd781c(local_38 + 0xb,auStack_50);
        FUN_00fd77b8(auStack_50);
        plVar4 = (long *)(local_58 & 0xfffffffffffffffc);
        if ((plVar4 != (long *)0x0) && (uVar1 = local_58 & 3, local_58 = 0, uVar1 == 0)) {
          (**(code **)(*plVar4 + 0x30))();
        }
        plVar4 = local_38;
        local_38 = (long *)0x0;
        *param_1 = plVar4;
        local_70 = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(param_3 + 8) = 0;
        local_68 = 1;
                    /* try { // try from 0092a1f0 to 0092a1ff has its CatchHandler @ 0092a244 */
        local_60 = plVar3;
        FUN_0092a318(param_2,auStack_78,param_5);
        FUN_0092aaa0(auStack_78);
                    /* try { // try from 0092a20c to 0092a20f has its CatchHandler @ 0092a240 */
        FUN_006b4a24(local_38);
        if (local_38 != (long *)0x0) {
          FUN_00fd90b4();
        }
        return;
      }
      goto LAB_0092a23c;
    }
  }
                    /* try { // try from 0092a238 to 0092a23b has its CatchHandler @ 0092a2bc */
  FUN_006b48cc();
LAB_0092a23c:
                    /* try { // try from 0092a23c to 0092a23f has its CatchHandler @ 0092a274 */
  uVar5 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0092a20c with catch @ 0092a240
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0092a2c8 with catch @ 0092a2e4
                        */
  FUN_006b44ac(&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar5);
}


// ==== 0092a318  FUN_0092a318  size=252

void FUN_0092a318(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_30;
  long *local_28;
  
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)FUN_01002a1c();
      local_30 = *puVar2;
      local_28 = (long *)puVar2[1];
      if (local_28 != (long *)0x0) {
        FUN_0192a820(1,local_28 + 1);
      }
                    /* try { // try from 0092a36c to 0092a37f has its CatchHandler @ 0092a3d8 */
      FUN_0092a414(lVar4,param_2,&local_30,param_3);
      plVar1 = local_28;
      if ((local_28 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
        return;
      }
      return;
    }
  }
  uVar3 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 0092a36c with catch @ 0092a3d8 */
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 0092a414  FUN_0092a414  size=308

void FUN_0092a414(undefined8 param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined1 local_b0;
  long local_a8;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined1 local_90;
  long local_88;
  undefined *local_70;
  code *local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_b0 = 0;
  local_a8 = 0;
  if ((*(long *)(param_2 + 0x18) == 0) ||
     (uVar3 = FUN_00fd844c(*(long *)(param_2 + 0x18)), (uVar3 & 1) != 0)) {
    local_90 = 0;
    local_88 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = 0;
    uVar1 = *(undefined1 *)(param_2 + 0x10);
    lVar4 = *(long *)(param_2 + 0x18);
    *(undefined1 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
    local_90 = 0;
    local_88 = 0;
    local_b8 = uVar5;
    local_b0 = uVar1;
    local_a8 = lVar4;
    if ((lVar4 != 0) && (uVar3 = FUN_00fd844c(lVar4), (uVar3 & 1) == 0)) {
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      local_98 = uVar5;
      local_90 = uVar1;
      local_88 = lVar4;
    }
  }
  local_70 = PTR_FUN_0199acc8;
  local_68 = (code *)PTR_FUN_0199acd0;
  FUN_0092aaa0(auStack_c0);
                    /* try { // try from 0092a4ec to 0092a4ff has its CatchHandler @ 0092a548 */
  FUN_00fd8658(param_1,auStack_a0,param_3,param_4);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0092a56c  FUN_0092a56c  size=160

void FUN_0092a56c(long param_1,long param_2)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((*(long *)(param_2 + 0x18) != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_1 + 8) = uVar5;
    uVar3 = *(ulong *)(param_2 + 8);
    plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
    if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_2 + 8) = 0, (uVar3 & 3) == 0)) {
      (**(code **)(*plVar1 + 0x30))();
    }
    uVar2 = *(undefined1 *)(param_2 + 0x10);
    *(undefined1 *)(param_2 + 0x10) = 0;
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_2 + 0x18) = 0;
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 0092a5f0 to 0092a5f3 has its CatchHandler @ 0092a60c */
      FUN_006bf548(lVar4);
    }
    *(undefined1 *)(param_1 + 0x10) = uVar2;
    *(undefined8 *)(param_1 + 0x18) = uVar5;
  }
  return;
}


// ==== 0092a610  FUN_0092a610  size=224

void FUN_0092a610(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  int local_40 [2];
  undefined8 local_38;
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_0092a68c;
  local_38 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_40[0] = 1;
  local_28 = 0;
  if (local_40 == piVar1) {
LAB_0092a67c:
    FUN_018f5594(&local_38);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_0092a66c:
      *(undefined8 *)(param_1 + 0x90) = local_38;
      local_38 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_0092a67c;
    }
    FUN_018f5594((undefined2 *)(param_1 + 0x90));
    if (local_40[0] == 0) {
      *(undefined2 *)(param_1 + 0x90) = (undefined2)local_38;
    }
    else if (local_40[0] == 1) goto LAB_0092a66c;
    *piVar1 = local_40[0];
  }
  FUN_018f5594(&local_28);
LAB_0092a68c:
  FUN_0092a730(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 0092a6f0  FUN_0092a6f0  size=64

undefined8 FUN_0092a6f0(int param_1,undefined8 param_2,undefined8 param_3)

{
  if (param_1 == 0) {
    FUN_0092a56c(param_3,param_2);
  }
  else if (param_1 != 1) {
    return 0;
  }
  FUN_0092aaa0(param_2);
  return 0;
}


// ==== 0092a730  FUN_0092a730  size=220

void FUN_0092a730(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  undefined8 local_58;
  ulong *puStack_50;
  undefined8 local_48;
  int local_40 [2];
  undefined1 auStack_38 [8];
  long *local_28;
  
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar2 == (long *)0x0) {
      local_28 = (long *)0x0;
      goto LAB_0092a788;
    }
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_28 = plVar2;
    if ((uVar1 & 1) != 0) goto LAB_0092a788;
  }
  local_28 = (long *)((ulong)plVar2 | 1);
LAB_0092a788:
                    /* try { // try from 0092a790 to 0092a79b has its CatchHandler @ 0092a82c */
  local_58 = param_1;
  puStack_50 = param_2;
  local_48 = param_3;
  FUN_0092a934(local_40,&local_58);
                    /* try { // try from 0092a79c to 0092a7ab has its CatchHandler @ 0092a80c */
  FUN_0092a85c(param_1,&local_28,local_40);
  if (local_40[0] == 1) {
    FUN_018f5594(auStack_38);
  }
  plVar2 = (long *)((ulong)local_28 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar1 = (ulong)local_28 & 3, local_28 = (long *)0x0, uVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x30))();
  }
  return;
}


// ==== 0092a85c  FUN_0092a85c  size=176

void FUN_0092a85c(long param_1,undefined8 param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = *(ulong *)(param_1 + 8);
  plVar1 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 8) = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  lVar5 = *(long *)(param_1 + 0x18);
  cVar3 = *(char *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (lVar5 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar5);
    if ((uVar4 & 1) == 0) {
      iVar2 = *param_3;
      *(int *)(lVar5 + 0x88) = iVar2;
      if (iVar2 == 1) {
        *(undefined8 *)(lVar5 + 0x90) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
                    /* try { // try from 0092a8d4 to 0092a8df has its CatchHandler @ 0092a910 */
      FUN_00fd9030(lVar5,param_2);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar5);
      }
                    /* try { // try from 0092a8ec to 0092a8f3 has its CatchHandler @ 0092a90c */
      FUN_006bf548(lVar5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0092a908 to 0092a90b has its CatchHandler @ 0092a910 */
  FUN_006b6160();
}


// ==== 0092a934  FUN_0092a934  size=112

void FUN_0092a934(undefined8 param_1,long param_2)

{
  uint *puVar1;
  uint local_18;
  uint local_14;
  
  if (**(int **)(param_2 + 0x10) == 0) {
    puVar1 = (uint *)FUN_01765d64();
    local_14 = *puVar1;
  }
  else {
                    /* try { // try from 0092a94c to 0092a997 has its CatchHandler @ 0092a9a4 */
    FUN_006ba064(&local_18);
    local_14 = 2;
    if (local_18 != 0) {
      local_14 = local_18;
    }
  }
  if (local_14 == 0) {
    local_18 = local_18 & 0xffffff00;
    puVar1 = (uint *)FUN_01765d64();
    local_14 = *puVar1;
  }
  else {
    local_18 = local_18 & 0xffffff00;
  }
  FUN_0092a9e4(param_1,&local_18);
  return;
}


// ==== 0092a9e4  FUN_0092a9e4  size=108

void FUN_0092a9e4(undefined4 *param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    *param_1 = 0;
    return;
  }
  puVar1 = PTR_DAT_01997b68 + 0x10;
  plVar3 = (long *)FUN_01920e78(0x10);
  *plVar3 = (long)puVar1;
  *(int *)(plVar3 + 1) = iVar2;
                    /* try { // try from 0092aa3c to 0092aa4f has its CatchHandler @ 0092aa50 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_01997b70,PTR_FUN_01997430);
}


// ==== 0092aaa0  FUN_0092aaa0  size=148

void FUN_0092aaa0(long param_1)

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
                    /* try { // try from 0092ab00 to 0092ab07 has its CatchHandler @ 0092ab34 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 0092ab20 to 0092ab23 has its CatchHandler @ 0092ab38 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


// ==== 0092ab3c  FUN_0092ab3c  size=300

void FUN_0092ab3c(ulong *param_1,ulong *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong local_50;
  ulong local_48;
  undefined8 local_40;
  ulong local_38;
  
  local_50 = param_2[1];
  param_2[1] = 0;
  plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    uVar6 = *param_3;
    uVar3 = 0;
    local_38 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    uVar6 = *param_3;
    uVar3 = ~uVar3 & 1;
    uVar4 = (**(code **)(*plVar1 + 0x28))(plVar1);
    local_38 = (ulong)plVar1 | (ulong)~uVar4 & 1;
  }
                    /* try { // try from 0092abbc to 0092abcf has its CatchHandler @ 0092ac68 */
  local_40 = uVar6;
  FUN_0092acc4(&local_48,&local_50,&local_40,param_4,1);
  plVar2 = (long *)(local_38 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar5 = local_38 & 3, local_38 = 0, uVar5 == 0)) {
    (**(code **)(*plVar2 + 0x30))();
  }
  if ((plVar1 != (long *)0x0) && (uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))(plVar1);
  }
  if (local_50 != 0) {
    FUN_00fd90b4();
    local_50 = 0;
  }
  plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar1 == (long *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    uVar5 = (ulong)plVar1 | (ulong)~uVar3 & 1;
  }
  *param_1 = uVar5;
  param_1[1] = local_48;
  return;
}


// ==== 0092acc4  FUN_0092acc4  size=376

void FUN_0092acc4(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  long *local_68;
  ulong local_58;
  undefined1 auStack_50 [16];
  long *local_38;
  
  plVar3 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 0092acf4 to 0092acff has its CatchHandler @ 0092ae8c */
  FUN_00fd852c(plVar3,1,2);
  *plVar3 = (long)(PTR_DAT_01997920 + 0x10);
  if (*param_2 == 0) {
                    /* try { // try from 0092ae18 to 0092ae1b has its CatchHandler @ 0092aedc */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 0092ad18 to 0092ad1f has its CatchHandler @ 0092aedc */
    FUN_00fd84d0(plVar3);
    local_38 = plVar3;
    if (*param_2 != 0) {
                    /* try { // try from 0092ad2c to 0092ad2f has its CatchHandler @ 0092aea0 */
      plVar4 = (long *)FUN_00fd8478();
      local_58 = 0;
      if (plVar4 == (long *)0x0) {
        local_58 = 0;
      }
      else {
        uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
        local_58 = (ulong)plVar4 | (ulong)~uVar2 & 1;
      }
      FUN_00fd7768(auStack_50,&local_58);
      if (local_38 != (long *)0x0) {
        FUN_00fd781c(local_38 + 0xb,auStack_50);
        FUN_00fd77b8(auStack_50);
        plVar4 = (long *)(local_58 & 0xfffffffffffffffc);
        if ((plVar4 != (long *)0x0) && (uVar1 = local_58 & 3, local_58 = 0, uVar1 == 0)) {
          (**(code **)(*plVar4 + 0x30))();
        }
        plVar4 = local_38;
        local_38 = (long *)0x0;
        *param_1 = plVar4;
        uStack_78 = param_3[1];
        local_80 = *param_3;
        param_3[1] = 0;
        local_70 = 1;
        local_68 = plVar3;
                    /* try { // try from 0092add4 to 0092ade3 has its CatchHandler @ 0092ae28 */
        FUN_0092aefc(param_2,&local_80,param_5);
        FUN_0092b5b0(&local_80);
                    /* try { // try from 0092adf0 to 0092adf3 has its CatchHandler @ 0092ae24 */
        FUN_006b4a24(local_38);
        if (local_38 != (long *)0x0) {
          FUN_00fd90b4();
        }
        return;
      }
      goto LAB_0092ae20;
    }
  }
                    /* try { // try from 0092ae1c to 0092ae1f has its CatchHandler @ 0092aea0 */
  FUN_006b48cc();
LAB_0092ae20:
                    /* try { // try from 0092ae20 to 0092ae23 has its CatchHandler @ 0092ae58 */
  uVar5 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0092adf0 with catch @ 0092ae24
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0092aeac with catch @ 0092aec8
                        */
  FUN_006b44ac(&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar5);
}


// ==== 0092aefc  FUN_0092aefc  size=252

void FUN_0092aefc(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_30;
  long *local_28;
  
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)FUN_01002a1c();
      local_30 = *puVar2;
      local_28 = (long *)puVar2[1];
      if (local_28 != (long *)0x0) {
        FUN_0192a820(1,local_28 + 1);
      }
                    /* try { // try from 0092af50 to 0092af63 has its CatchHandler @ 0092afbc */
      FUN_0092aff8(lVar4,param_2,&local_30,param_3);
      plVar1 = local_28;
      if ((local_28 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
        return;
      }
      return;
    }
  }
  uVar3 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 0092af50 with catch @ 0092afbc */
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 0092aff8  FUN_0092aff8  size=308

void FUN_0092aff8(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  long local_88;
  undefined *local_70;
  code *local_68;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_b0 = 0;
  local_a8 = 0;
  if ((param_2[3] == 0) || (uVar5 = FUN_00fd844c(param_2[3]), (uVar5 & 1) != 0)) {
    local_90 = 0;
    local_88 = 0;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = *(undefined1 *)(param_2 + 2);
    lVar6 = param_2[3];
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    param_2[3] = 0;
    local_90 = 0;
    local_88 = 0;
    local_c0 = uVar1;
    local_b8 = uVar2;
    local_b0 = uVar3;
    local_a8 = lVar6;
    if ((lVar6 != 0) && (uVar5 = FUN_00fd844c(lVar6), (uVar5 & 1) == 0)) {
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      local_a0 = uVar1;
      uStack_98 = uVar2;
      local_90 = uVar3;
      local_88 = lVar6;
    }
  }
  local_70 = PTR_FUN_0199acd8;
  local_68 = (code *)PTR_FUN_0199ace0;
  FUN_0092b5b0(&local_c0);
                    /* try { // try from 0092b0d0 to 0092b0e3 has its CatchHandler @ 0092b12c */
  FUN_00fd8658(param_1,&local_a0,param_3,param_4);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,&local_a0,0);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0092b150  FUN_0092b150  size=168

void FUN_0092b150(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  if ((param_2[3] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
    *param_1 = *param_2;
    uVar5 = param_2[1];
    param_2[1] = 0;
    param_1[1] = uVar5;
    uVar3 = param_2[1];
    plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
    if ((plVar1 != (long *)0x0) && (param_2[1] = 0, (uVar3 & 3) == 0)) {
      (**(code **)(*plVar1 + 0x30))();
    }
    uVar2 = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)(param_2 + 2) = 0;
    uVar5 = param_2[3];
    param_2[3] = 0;
    lVar4 = param_1[3];
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 2) == '\0') {
        FUN_00fd90b4();
        lVar4 = param_1[3];
      }
                    /* try { // try from 0092b1dc to 0092b1df has its CatchHandler @ 0092b1f8 */
      FUN_006bf548(lVar4);
    }
    *(undefined1 *)(param_1 + 2) = uVar2;
    param_1[3] = uVar5;
  }
  return;
}


// ==== 0092b1fc  FUN_0092b1fc  size=200

void FUN_0092b1fc(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 local_38;
  int local_30 [2];
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_0092b274;
  local_28 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_30[0] = 1;
  local_38 = 0;
  if (local_30 == piVar1) {
LAB_0092b264:
    FUN_018f5594(&local_28);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if ((iVar2 != 1) || (FUN_018f5594(param_1 + 0x90), local_30[0] == 1)) {
      *(undefined8 *)(param_1 + 0x90) = local_28;
      local_28 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_0092b264;
    }
    *piVar1 = local_30[0];
  }
  FUN_018f5594(&local_38);
LAB_0092b274:
  FUN_0092b304(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 0092b2c4  FUN_0092b2c4  size=64

undefined8 FUN_0092b2c4(int param_1,undefined8 param_2,undefined8 param_3)

{
  if (param_1 == 0) {
    FUN_0092b150(param_3,param_2);
  }
  else if (param_1 != 1) {
    return 0;
  }
  FUN_0092b5b0(param_2);
  return 0;
}


// ==== 0092b304  FUN_0092b304  size=220

void FUN_0092b304(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  undefined8 local_58;
  ulong *puStack_50;
  undefined8 local_48;
  int local_40 [2];
  undefined1 auStack_38 [8];
  long *local_28;
  
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar2 == (long *)0x0) {
      local_28 = (long *)0x0;
      goto LAB_0092b35c;
    }
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_28 = plVar2;
    if ((uVar1 & 1) != 0) goto LAB_0092b35c;
  }
  local_28 = (long *)((ulong)plVar2 | 1);
LAB_0092b35c:
                    /* try { // try from 0092b364 to 0092b36f has its CatchHandler @ 0092b400 */
  local_58 = param_1;
  puStack_50 = param_2;
  local_48 = param_3;
  FUN_0092b508(local_40,&local_58);
                    /* try { // try from 0092b370 to 0092b37f has its CatchHandler @ 0092b3e0 */
  FUN_0092b430(param_1,&local_28,local_40);
  if (local_40[0] == 1) {
    FUN_018f5594(auStack_38);
  }
  plVar2 = (long *)((ulong)local_28 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar1 = (ulong)local_28 & 3, local_28 = (long *)0x0, uVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x30))();
  }
  return;
}


// ==== 0092b430  FUN_0092b430  size=176

void FUN_0092b430(long param_1,undefined8 param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = *(ulong *)(param_1 + 8);
  plVar1 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 8) = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  lVar5 = *(long *)(param_1 + 0x18);
  cVar3 = *(char *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (lVar5 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar5);
    if ((uVar4 & 1) == 0) {
      iVar2 = *param_3;
      *(int *)(lVar5 + 0x88) = iVar2;
      if (iVar2 == 1) {
        *(undefined8 *)(lVar5 + 0x90) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
                    /* try { // try from 0092b4a8 to 0092b4b3 has its CatchHandler @ 0092b4e4 */
      FUN_00fd9030(lVar5,param_2);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar5);
      }
                    /* try { // try from 0092b4c0 to 0092b4c7 has its CatchHandler @ 0092b4e0 */
      FUN_006bf548(lVar5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0092b4dc to 0092b4df has its CatchHandler @ 0092b4e4 */
  FUN_006b6160();
}


// ==== 0092b508  FUN_0092b508  size=100

void FUN_0092b508(undefined4 *param_1,undefined8 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined1 auStack_18 [8];
  
  puVar3 = (undefined8 *)*param_2;
  if (*(int *)param_2[2] == 0) {
    FUN_014a2894();
    piVar2 = (int *)FUN_01765d64();
    bVar1 = *piVar2 == 0;
  }
  else {
                    /* try { // try from 0092b52c to 0092b543 has its CatchHandler @ 0092b56c */
    FUN_006ba064(auStack_18);
    bVar1 = false;
  }
  *(bool *)*puVar3 = bVar1;
  *param_1 = 0;
  return;
}


// ==== 0092b5b0  FUN_0092b5b0  size=148

void FUN_0092b5b0(long param_1)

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
                    /* try { // try from 0092b610 to 0092b617 has its CatchHandler @ 0092b644 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 0092b630 to 0092b633 has its CatchHandler @ 0092b648 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


// ==== 0092b64c  FUN_0092b64c  size=552

void FUN_0092b64c(undefined8 *param_1,ulong *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__ptr;
  long *plVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  long *__ptr_00;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  undefined4 uVar17;
  undefined4 *puVar6;
  
  plVar14 = (long *)*param_1;
  __ptr_00 = (long *)param_1[1];
  lVar4 = (long)__ptr_00 - (long)plVar14 >> 3;
  uVar1 = lVar4 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)plVar14 >> 3;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0x18);
  }
  uVar8 = *param_2;
  plVar15 = (long *)(lVar7 + lVar4 * 8);
  *plVar15 = 0;
  plVar15[1] = 0;
  plVar15[2] = 0;
  if (uVar8 == 0) goto LAB_0092b794;
  if (uVar8 >> 0x3e != 0) {
                    /* try { // try from 0092b86c to 0092b873 has its CatchHandler @ 0092b874 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(plVar15);
  }
                    /* try { // try from 0092b710 to 0092b717 has its CatchHandler @ 0092b874 */
  puVar2 = (undefined4 *)FUN_0068b3fc(uVar8 * 4);
  lVar4 = lVar7 + lVar4 * 8;
  plVar3 = (long *)(lVar4 + 8);
  *plVar3 = (long)puVar2;
  *plVar15 = (long)puVar2;
  *(undefined4 **)(lVar4 + 0x10) = puVar2 + uVar8;
  uVar17 = *param_3;
  uVar9 = uVar8 * 4 - 4;
  puVar5 = puVar2;
  if (uVar9 < 0x1c) {
LAB_0092b778:
    do {
      puVar6 = puVar5 + 1;
      *puVar5 = uVar17;
      puVar5 = puVar6;
    } while (puVar2 + uVar8 != puVar6);
  }
  else {
    uVar9 = (uVar9 >> 2) + 1;
    uVar10 = uVar9 & 0x7ffffffffffffff8;
    puVar5 = puVar2 + uVar10;
    puVar11 = (undefined8 *)(puVar2 + 4);
    uVar12 = uVar10;
    do {
      puVar11[-1] = CONCAT44(uVar17,uVar17);
      puVar11[-2] = CONCAT44(uVar17,uVar17);
      puVar11[1] = CONCAT44(uVar17,uVar17);
      *puVar11 = CONCAT44(uVar17,uVar17);
      uVar12 = uVar12 - 8;
      puVar11 = puVar11 + 4;
    } while (uVar12 != 0);
    if (uVar9 != uVar10) goto LAB_0092b778;
  }
  *plVar3 = (long)(puVar2 + uVar8);
LAB_0092b794:
  lVar7 = lVar7 + uVar1 * 0x18;
  plVar3 = plVar15;
  if (__ptr_00 == plVar14) {
    *param_1 = plVar15;
    param_1[1] = plVar15 + 3;
    param_1[2] = lVar7;
  }
  else {
    do {
      plVar16 = plVar3 + -3;
      *plVar16 = 0;
      plVar3[-2] = 0;
      plVar3[-1] = 0;
      plVar13 = __ptr_00 + -3;
      *plVar16 = *plVar13;
      plVar3[-2] = __ptr_00[-2];
      plVar3[-1] = __ptr_00[-1];
      *plVar13 = 0;
      __ptr_00[-2] = 0;
      __ptr_00[-1] = 0;
      __ptr_00 = plVar13;
      plVar3 = plVar16;
    } while (plVar14 != plVar13);
    __ptr_00 = (long *)*param_1;
    plVar14 = (long *)param_1[1];
    *param_1 = plVar16;
    param_1[1] = plVar15 + 3;
    param_1[2] = lVar7;
    while (plVar15 = plVar14, plVar15 != __ptr_00) {
      plVar14 = plVar15 + -3;
      __ptr = (void *)*plVar14;
      if (__ptr != (void *)0x0) {
        plVar15[-2] = (long)__ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (long *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 0092b8a4  FUN_0092b8a4  size=192

void FUN_0092b8a4(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = *(long *)(param_3 + 0x10) - *(long *)(param_2 + 0x10);
  if (lVar2 != 0) {
    lVar2 = lVar2 >> 3;
    if ((ulong)(lVar2 * -0x5555555555555555) >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0092b8f0 to 0092b963 has its CatchHandler @ 0092b964 */
    plVar1 = (long *)FUN_0068b3fc(lVar2 * -0x5555555555555550);
    *param_1 = (long)plVar1;
    param_1[1] = (long)plVar1;
    param_1[2] = (long)(plVar1 + lVar2 * -0xaaaaaaaaaaaaaaa);
    plVar4 = *(long **)(param_3 + 0x10);
    for (plVar3 = *(long **)(param_2 + 0x10); plVar3 != plVar4; plVar3 = plVar3 + 3) {
      lVar2 = *plVar3;
      lVar5 = plVar3[1] - lVar2;
      *plVar1 = lVar5 >> 5;
      if ((lVar5 == -0x20) || ((plVar1[1] = lVar2, lVar2 == 0 && (lVar5 != 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      plVar1 = plVar1 + 2;
    }
    param_1[1] = (long)plVar1;
  }
  return;
}


// ==== 0092b984  FUN_0092b984  size=116

void FUN_0092b984(undefined8 param_1,undefined8 *param_2)

{
  void *__ptr;
  long lVar1;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_0092b984(param_1,*param_2);
    FUN_0092b984(param_1,param_2[1]);
    lVar1 = param_2[0x11];
    if (lVar1 != 0) {
      puVar2 = param_2 + lVar1 * 3 + 3;
      do {
        __ptr = (void *)puVar2[-1];
        if (__ptr != (void *)0x0) {
          *puVar2 = __ptr;
          free(__ptr);
        }
        lVar1 = lVar1 + -1;
        puVar2 = puVar2 + -3;
      } while (lVar1 != 0);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 0092b9f8  FUN_0092b9f8  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0092b9f8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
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
  puStack_120 = &local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
  local_118 = PTR_FUN_0199ace8;
                    /* try { // try from 0092ba70 to 0092ba9b has its CatchHandler @ 0092bae0 */
  local_128 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xf,&puStack_120,0);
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


// ==== 0092bb00  FUN_0092bb00  size=168

void FUN_0092bb00(ushort *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 uStack_48;
  ulong local_40;
  undefined8 uStack_38;
  ulong local_30;
  undefined8 uStack_28;
  
  uVar1 = *param_3;
  if (param_1[2] - 1 < 9) {
    local_50 = (&PTR_s_freak32_01939e60)[(short)(param_1[2] - 1)];
  }
  else {
    local_50 = "[invalid]";
  }
  local_40 = (ulong)*param_1;
  local_30 = (ulong)param_1[1];
  uStack_48 = 0;
  local_60 = "bow";
  if (param_1[3] != 1) {
    local_60 = "vlad";
  }
  uStack_58 = 0;
  uStack_38 = 0;
  uStack_28 = 0;
  FUN_0068fde8(uVar1,"type: {}, descriptor: {}, version: {}, num_words: {}",0x34,0x22cc,&local_60,0)
  ;
  *param_3 = uVar1;
  return;
}


// ==== 0092bba8  FUN_0092bba8  size=492

void FUN_0092bba8(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  short sVar4;
  undefined *puVar5;
  undefined2 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *local_80;
  undefined8 local_78;
  long *local_70 [4];
  
  *param_1 = param_3;
  param_1[1] = param_4;
  puVar2 = *(undefined2 **)(*param_2 + 0x178);
  puVar3 = *(undefined2 **)(*param_2 + 0x180);
  if (((long)puVar3 - (long)puVar2 == -2) ||
     ((puVar2 == (undefined2 *)0x0 && (puVar3 != (undefined2 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  puVar1 = param_1 + 2;
  *puVar1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar5 = PTR_PTR_0199ac40;
  do {
    if (puVar3 == puVar2) {
      param_1[5] = *param_2;
      param_1[6] = param_2[1];
      *param_2 = 0;
      param_2[1] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      return;
    }
                    /* try { // try from 0092bc34 to 0092bc37 has its CatchHandler @ 0092bddc */
    local_78 = FUN_016999e0(*puVar2);
    if ((*(uint *)(puVar5 + 0x10) & 0xf) < 3) {
      sVar4 = (short)((ulong)local_78 >> 0x30);
      if (sVar4 != 2) goto LAB_0092bcc4;
LAB_0092bc70:
                    /* try { // try from 0092bc70 to 0092bc77 has its CatchHandler @ 0092bdc8 */
      plVar7 = (long *)FUN_0068b3fc(0x50);
      uVar6 = local_78._4_2_;
                    /* try { // try from 0092bc80 to 0092bc97 has its CatchHandler @ 0092bde4 */
      FUN_00b2ae30(local_70);
      FUN_00b2ae8c(plVar7,uVar6,local_70);
      puVar8 = (undefined8 *)param_1[3];
      local_80 = plVar7;
      if ((undefined8 *)param_1[4] <= puVar8) {
                    /* try { // try from 0092bd10 to 0092bd1f has its CatchHandler @ 0092bda8 */
        FUN_0092be4c(puVar1,&local_78,&local_80);
        plVar7 = local_80;
        local_80 = (long *)0x0;
        goto joined_r0x0092bd08;
      }
      *puVar8 = local_78;
LAB_0092bc18:
      puVar8[1] = plVar7;
      param_1[3] = puVar8 + 2;
    }
    else {
                    /* try { // try from 0092bc50 to 0092bc63 has its CatchHandler @ 0092bdcc */
      FUN_0092b9f8(puVar5,3,"Creating PBR extractor: {}",0x1a);
      sVar4 = local_78._6_2_;
      if (local_78._6_2_ == 2) goto LAB_0092bc70;
LAB_0092bcc4:
      if (sVar4 != 1) {
                    /* try { // try from 0092bd78 to 0092bd93 has its CatchHandler @ 0092bdd4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Unsupported PBR type",0x14);
      }
                    /* try { // try from 0092bccc to 0092bcd3 has its CatchHandler @ 0092bdd0 */
      plVar7 = (long *)FUN_0068b3fc(0x88);
                    /* try { // try from 0092bcdc to 0092bcdf has its CatchHandler @ 0092bdd8 */
      FUN_00b2a8d0(plVar7,local_78._4_2_);
      puVar8 = (undefined8 *)param_1[3];
      local_70[0] = plVar7;
      if (puVar8 < (undefined8 *)param_1[4]) {
        *puVar8 = local_78;
        goto LAB_0092bc18;
      }
                    /* try { // try from 0092bcf0 to 0092bcff has its CatchHandler @ 0092bd94 */
      FUN_0092be4c(puVar1,&local_78,local_70);
      plVar7 = local_70[0];
      local_70[0] = (long *)0x0;
joined_r0x0092bd08:
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 8))();
      }
    }
    puVar2 = puVar2 + 1;
  } while( true );
}


// ==== 0092be4c  FUN_0092be4c  size=340

void FUN_0092be4c(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  
  lVar11 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar7 = lVar5 >> 3;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x7fffffffffffffe < (ulong)(lVar5 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 4);
  }
  uVar8 = *param_2;
  uVar6 = *param_3;
  puVar2 = (undefined8 *)(lVar5 + lVar11 * 0x10);
  *param_3 = 0;
  *puVar2 = uVar8;
  puVar2[1] = uVar6;
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0x10;
  if (pvVar3 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar5;
  }
  else {
    lVar11 = 0;
    do {
      lVar9 = lVar11 + -0x10;
      *(undefined8 *)((long)puVar2 + lVar11 + -0x10) =
           *(undefined8 *)((long)pvVar3 + lVar11 + -0x10);
      uVar6 = *(undefined8 *)((long)pvVar3 + lVar11 + -8);
      *(undefined8 *)((long)pvVar3 + lVar11 + -8) = 0;
      *(undefined8 *)((long)puVar2 + lVar11 + -8) = uVar6;
      lVar11 = lVar9;
    } while ((long)__ptr - (long)pvVar3 != lVar9);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = (long)puVar2 + lVar9;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar5;
    while (pvVar3 != __ptr) {
      plVar4 = *(long **)((long)pvVar3 + -8);
      pvVar10 = (void *)((long)pvVar3 + -0x10);
      *(undefined8 *)((long)pvVar3 + -8) = 0;
      pvVar3 = pvVar10;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0092bfa0  FUN_0092bfa0  size=248

void FUN_0092bfa0(undefined8 param_1,void *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *pvVar8;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  puVar6 = *(undefined8 **)((long)param_2 + 0x38);
  if (puVar6 != (undefined8 *)0x0) {
    puVar4 = *(undefined8 **)((long)param_2 + 0x40);
    puVar2 = puVar6;
    if (puVar4 != puVar6) {
      do {
        puVar2 = puVar4 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar4[-2] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar2;
      } while (puVar6 != puVar2);
      puVar2 = *(undefined8 **)((long)param_2 + 0x38);
    }
    *(undefined8 **)((long)param_2 + 0x40) = puVar6;
    free(puVar2);
  }
  plVar7 = *(long **)((long)param_2 + 0x30);
  if ((plVar7 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  pvVar1 = *(void **)((long)param_2 + 0x10);
  if (pvVar1 != (void *)0x0) {
    pvVar8 = pvVar1;
    pvVar5 = *(void **)((long)param_2 + 0x18);
    if (*(void **)((long)param_2 + 0x18) != pvVar1) {
      do {
        plVar7 = *(long **)((long)pvVar5 + -8);
        pvVar8 = (void *)((long)pvVar5 + -0x10);
        *(undefined8 *)((long)pvVar5 + -8) = 0;
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 8))();
        }
        pvVar5 = pvVar8;
      } while (pvVar1 != pvVar8);
      pvVar8 = *(void **)((long)param_2 + 0x10);
    }
    *(void **)((long)param_2 + 0x18) = pvVar1;
    free(pvVar8);
  }
  free(param_2);
  return;
}


// ==== 0092c098  FUN_0092c098  size=204

void FUN_0092c098(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 0092c0c4 to 0092c0cf has its CatchHandler @ 0092c14c */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    FUN_00ee4a98(param_1 + 2,param_2 + 0x88);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 0092c134 to 0092c13b has its CatchHandler @ 0092c13c */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 0092c134 with catch @ 0092c13c */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 0092c168  FUN_0092c168  size=456

void FUN_0092c168(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  long in_x5;
  float *in_x6;
  ulong uVar4;
  ulong *in_x7;
  ulong *puVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  ulong *puVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  
  if (in_x5 < 2) {
    return;
  }
  lVar1 = in_x5 + -1;
  if (-1 < in_x5 + -2) {
    lVar1 = in_x5 + -2;
  }
  if (lVar1 >> 1 < (long)in_x6 - param_1 >> 2) {
    return;
  }
  uVar7 = (long)in_x6 - param_1 >> 1 | 1;
  pfVar6 = (float *)(param_1 + uVar7 * 4);
  puVar5 = (ulong *)(param_2 + uVar7 * 0x10);
  if (in_x5 <= (long)(uVar7 + 1)) goto LAB_0092c1fc;
  fVar12 = pfVar6[1];
  uVar11 = puVar5[2];
  if (fVar12 <= *pfVar6) {
    if (fVar12 < *pfVar6) goto LAB_0092c1fc;
    bVar3 = puVar5[1] < puVar5[3];
    if (*puVar5 != uVar11) {
      bVar3 = *puVar5 < uVar11;
    }
    if (!bVar3) goto LAB_0092c1fc;
  }
  puVar5 = puVar5 + 2;
  pfVar6 = pfVar6 + 1;
  uVar7 = uVar7 + 1;
LAB_0092c1fc:
  fVar13 = *pfVar6;
  fVar12 = *in_x6;
  if (fVar12 <= fVar13) {
    uVar11 = *in_x7;
    uVar2 = in_x7[1];
    if (fVar13 <= fVar12) {
      bVar3 = puVar5[1] < uVar2;
      if (*puVar5 != uVar11) {
        bVar3 = *puVar5 < uVar11;
      }
      if (bVar3) {
        return;
      }
    }
    *in_x6 = fVar13;
    uVar14 = *puVar5;
    in_x7[1] = puVar5[1];
    *in_x7 = uVar14;
    while ((long)uVar7 <= lVar1 >> 1) {
      lVar8 = uVar7 * 2;
      uVar7 = uVar7 << 1 | 1;
      uVar14 = lVar8 + 2;
      pfVar9 = (float *)(param_1 + uVar7 * 4);
      puVar10 = (ulong *)(param_2 + uVar7 * 0x10);
      if ((long)uVar14 < in_x5) {
        fVar13 = pfVar9[1];
        uVar4 = puVar10[2];
        if (fVar13 <= *pfVar9) {
          if (*pfVar9 <= fVar13) {
            bVar3 = puVar10[1] < puVar10[3];
            if (*puVar10 != uVar4) {
              bVar3 = *puVar10 < uVar4;
            }
            if (bVar3) goto LAB_0092c2ac;
          }
        }
        else {
LAB_0092c2ac:
          uVar7 = uVar14;
          pfVar9 = pfVar9 + 1;
          puVar10 = puVar10 + 2;
        }
      }
      fVar13 = *pfVar9;
      if (fVar13 < fVar12) break;
      if (fVar13 <= fVar12) {
        bVar3 = puVar10[1] < uVar2;
        if (*puVar10 != uVar11) {
          bVar3 = *puVar10 < uVar11;
        }
        if (bVar3) break;
      }
      *pfVar6 = fVar13;
      uVar14 = *puVar10;
      puVar5[1] = puVar10[1];
      *puVar5 = uVar14;
      puVar5 = puVar10;
      pfVar6 = pfVar9;
    }
    *pfVar6 = fVar12;
    *puVar5 = uVar11;
    puVar5[1] = uVar2;
  }
  return;
}


// ==== 0092c42c  FUN_0092c42c  size=40

void FUN_0092c42c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199ad18 + 0x10);
  param_1[1] = (long)*(int *)(PTR_DAT_0199ad20 + 0x10);
  return;
}


// ==== 0092c454  FUN_0092c454  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0092c454(void)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  puVar1 = PTR_PTR_0199ad08;
  if ((PTR_PTR_0199ad08[0x10] & 0xe) != 0) {
    if (((DAT_019bea10 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019bea10), iVar3 != 0)) {
      DAT_019bea28 = _UNK_00416538;
      DAT_019bea20 = _DAT_00416530;
      FUN_01921464(&DAT_019bea10);
    }
    lVar4 = FUN_018f5418();
    lVar2 = DAT_019bea20;
    if (DAT_019bea20 <= lVar4) {
      lVar4 = FUN_0192a4f0(DAT_019bea20,DAT_019bea28 + lVar4);
      if (lVar4 == lVar2) {
        thunk_FUN_01849690(2,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "KeepNMostObservedVsFramesCuller does not implement cullUnmatchedPoints method."
                           ,0x4e);
      }
    }
  }
  return 0;
}


// ==== 0092c510  FUN_0092c510  size=124

int FUN_0092c510(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int extraout_w1;
  long *plVar2;
  
  FUN_00952f64(param_7,param_2,param_3,param_4 & 1,param_5,param_6,0);
  iVar1 = FUN_0092c58c(param_1,param_7,param_8);
  plVar2 = *(long **)PTR_DAT_01997910;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0xf8))(plVar2,iVar1,0);
  }
  return iVar1 + extraout_w1;
}


// ==== 0092c58c  FUN_0092c58c  size=3008

int FUN_0092c58c(long param_1,long param_2,long param_3)

{
  float *pfVar1;
  float *pfVar2;
  long *plVar3;
  uint *puVar4;
  long lVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  long *plVar11;
  code *pcVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *puVar24;
  ulong uVar25;
  uint *puVar26;
  undefined8 uVar27;
  uint *puVar28;
  long lVar29;
  int iVar30;
  uint *puVar31;
  ulong uVar32;
  uint extraout_s0;
  float fVar33;
  uint uVar34;
  undefined8 local_1c0;
  uint *local_1b8;
  uint *local_1b0;
  uint local_1a8 [2];
  undefined8 local_1a0;
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  uint *local_a0;
  uint *local_98;
  uint *local_90;
  uint **local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = FUN_016deb68(*(undefined8 *)(param_2 + 800));
  plVar11 = *(long **)(param_2 + 0x350);
  uVar27 = *(undefined8 *)(param_2 + 800);
  if (plVar11 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x330) == plVar11) {
    local_120[0] = &local_140;
    (**(code **)(*plVar11 + 0x18))(plVar11,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar11 + 0x10))(plVar11);
  }
  FUN_00901448(local_f0,uVar7,uVar27,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar12 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_0092c660:
    (*pcVar12)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar12 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_0092c660;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 0092c69c to 0092c6c7 has its CatchHandler @ 0092d150 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar7 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 0092c6f0 to 0092c71b has its CatchHandler @ 0092d14c */
    local_80 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_00901448(local_190,uVar7,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar12 = *(code **)(*local_80 + 8);
LAB_0092c758:
    (*pcVar12)();
  }
  else if (local_80 != (uint **)0x0) {
    pcVar12 = *(code **)(*local_80 + 10);
    goto LAB_0092c758;
  }
  puVar6 = PTR_DAT_0199ab60;
  if (local_140 != local_190[0]) {
    iVar30 = 0;
    plVar11 = (long *)(param_2 + 0x2b0);
    plVar3 = (long *)(param_2 + 0x1e0);
LAB_0092c7d4:
    local_198 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 0092c7e4 to 0092c7ef has its CatchHandler @ 0092d190 */
    iVar8 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_198);
    if (*(int *)(*(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0 + 0x90) == 1) {
                    /* try { // try from 0092c810 to 0092c81b has its CatchHandler @ 0092d178 */
      iVar8 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_198);
      local_1a0 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0 + 0xa8);
                    /* try { // try from 0092c838 to 0092c843 has its CatchHandler @ 0092d180 */
      iVar8 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_1a0);
      if ((ulong)(long)*(int *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0xa8) <=
          *(ulong *)(param_1 + 8)) goto LAB_0092d018;
      local_a0 = (uint *)0x0;
      local_98 = (uint *)0x0;
      local_90 = (uint *)0x0;
                    /* try { // try from 0092c870 to 0092c87b has its CatchHandler @ 0092d174 */
      uVar27 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_1a0);
      puVar26 = (uint *)(*(long *)(param_2 + 0x290) + (long)(int)uVar27 * 0x150 + 0xa4);
      uVar34 = *puVar26;
      if (((*PTR_DAT_0199ab58 & 1) == 0) &&
         (uVar27 = FUN_0192134c(PTR_DAT_0199ab58), (int)uVar27 != 0)) {
        *(uint *)puVar6 = *(uint *)puVar6 | 0x7fffffff;
        uVar27 = FUN_01921464(PTR_DAT_0199ab58);
      }
      uVar10 = *puVar26;
      if (((*(uint *)puVar6 ^ uVar10) & 0x7fffffff) != 0) {
        uVar34 = uVar34 & 0x1fffff;
        do {
          while( true ) {
            local_1a8[0] = uVar10 & 0x7fffffff;
                    /* try { // try from 0092c8e0 to 0092c93f has its CatchHandler @ 0092d1b8 */
            uVar27 = FUN_0092d264(uVar27,local_1a8,param_2);
            local_1c0 = (uint *)CONCAT44(extraout_s0,
                                         (uint)local_1c0 & 0x80000000 | local_1a8[0] & 0x7fffffff);
            if (local_98 < local_90) {
              *local_98 = *local_98 & 0x80000000 | local_1a8[0] & 0x7fffffff;
              local_98[1] = extraout_s0;
              local_98 = local_98 + 2;
            }
            else {
              uVar27 = FUN_0092d440(&local_a0,&local_1c0);
            }
            uVar10 = *puVar26;
            if ((uVar10 & 0x1fffff) == uVar34) break;
            uVar34 = uVar10 & 0x1fffff;
            if (((*(uint *)puVar6 ^ uVar10) & 0x7fffffff) == 0) goto LAB_0092c964;
          }
          puVar26 = (uint *)(*(long *)(param_2 + 0x648) + (ulong)uVar34 * 4);
          uVar10 = *puVar26;
          uVar34 = uVar10 & 0x1fffff;
        } while (((*(uint *)puVar6 ^ uVar10) & 0x7fffffff) != 0);
      }
LAB_0092c964:
      puVar19 = local_a0 + *(long *)(param_1 + 8) * 2;
      puVar28 = local_98;
      puVar26 = local_a0;
      if (local_98 != puVar19) {
LAB_0092c97c:
        puVar31 = puVar28 + -2;
        while( true ) {
          uVar13 = (long)puVar28 - (long)puVar26 >> 3;
          if (uVar13 < 2) break;
          if (uVar13 == 3) {
            FUN_0092d570(puVar26,puVar26 + 2,puVar31);
            break;
          }
          if (uVar13 == 2) {
            if ((float)puVar26[1] < (float)puVar28[-1]) {
              uVar34 = *puVar26;
              *puVar26 = uVar34 | 0x7fffffff;
              uVar10 = puVar28[-2];
              *puVar26 = (uVar34 | 0x7fffffff) & 0xffe00000 | uVar10 & 0x1fffff;
              *puVar26 = uVar34 & 0x80000000 |
                         uVar10 & 0x1fffff | (puVar28[-2] >> 0x15 & 0x3ff) << 0x15;
              puVar28[-2] = puVar28[-2] & 0x80000000 | uVar34 & 0x7fffffff;
              uVar34 = puVar26[1];
              puVar26[1] = puVar28[-1];
              puVar28[-1] = uVar34;
            }
            break;
          }
          if ((long)puVar28 - (long)puVar26 < 0x40) goto joined_r0x0092cd38;
          puVar14 = puVar26 + (uVar13 & 0x3ffffffffffffffe);
          iVar8 = FUN_0092d570(puVar26,puVar14,puVar31);
          fVar33 = (float)puVar26[1];
          if ((float)puVar14[1] < fVar33) goto LAB_0092cb58;
          puVar15 = puVar28;
          while (puVar18 = puVar15, puVar26 + 4 != puVar18) {
            puVar15 = puVar18 + -2;
            if ((float)puVar14[1] < (float)puVar18[-3]) {
              uVar34 = *puVar26;
              iVar8 = iVar8 + 1;
              *puVar26 = uVar34 | 0x7fffffff;
              puVar31 = puVar18 + -4;
              uVar10 = *puVar31;
              *puVar26 = (uVar34 | 0x7fffffff) & 0xffe00000 | uVar10 & 0x1fffff;
              *puVar26 = uVar34 & 0x80000000 |
                         uVar10 & 0x1fffff | (*puVar31 >> 0x15 & 0x3ff) << 0x15;
              *puVar31 = *puVar31 & 0x80000000 | uVar34 & 0x7fffffff;
              uVar34 = puVar26[1];
              puVar26[1] = puVar18[-3];
              puVar18[-3] = uVar34;
              goto LAB_0092cb58;
            }
          }
          puVar14 = puVar26 + 2;
          if (fVar33 <= (float)puVar28[-1]) {
            if (puVar14 == puVar31) break;
            puVar14 = puVar26 + 4;
            while (fVar33 <= (float)puVar14[-1]) {
              puVar14 = puVar14 + 2;
              if (puVar28 == puVar14) goto LAB_0092cd3c;
            }
            uVar34 = puVar14[-2];
            puVar14[-2] = uVar34 | 0x7fffffff;
            uVar10 = puVar28[-2];
            puVar14[-2] = (uVar34 | 0x7fffffff) & 0xffe00000 | uVar10 & 0x1fffff;
            puVar14[-2] = uVar34 & 0x80000000 |
                          uVar10 & 0x1fffff | (puVar28[-2] >> 0x15 & 0x3ff) << 0x15;
            puVar28[-2] = puVar28[-2] & 0x80000000 | uVar34 & 0x7fffffff;
            uVar34 = puVar14[-1];
            puVar14[-1] = puVar28[-1];
            puVar28[-1] = uVar34;
          }
          puVar15 = puVar31;
          if (puVar14 == puVar31) break;
          while( true ) {
            puVar18 = puVar14 + -2;
            do {
              puVar17 = puVar18;
              puVar18 = puVar17 + 2;
            } while ((float)puVar26[1] <= (float)puVar17[3]);
            puVar14 = puVar17 + 4;
            do {
              puVar16 = puVar15;
              puVar15 = puVar16 + -2;
            } while ((float)puVar16[-1] < (float)puVar26[1]);
            if (puVar15 <= puVar18) break;
            uVar34 = *puVar18;
            *puVar18 = uVar34 | 0x7fffffff;
            uVar10 = *puVar15;
            *puVar18 = (uVar34 | 0x7fffffff) & 0xffe00000 | uVar10 & 0x1fffff;
            *puVar18 = uVar34 & 0x80000000 | uVar10 & 0x1fffff | (*puVar15 >> 0x15 & 0x3ff) << 0x15;
            *puVar15 = *puVar15 & 0x80000000 | uVar34 & 0x7fffffff;
            uVar34 = puVar17[3];
            puVar17[3] = puVar16[-1];
            puVar16[-1] = uVar34;
          }
          puVar26 = puVar18;
          if (puVar19 < puVar18) break;
        }
      }
      goto LAB_0092cd3c;
    }
    goto LAB_0092d018;
  }
  iVar30 = 0;
LAB_0092c774:
  if (alStack_170 == local_150) {
    (**(code **)(*local_150 + 0x20))();
  }
  else if (local_150 != (long *)0x0) {
    (**(code **)(*local_150 + 0x28))();
  }
  if (local_120 == local_100) {
    pcVar12 = *(code **)(*local_100 + 8);
LAB_0092d0d4:
    (*pcVar12)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar12 = *(code **)(*local_100 + 10);
    goto LAB_0092d0d4;
  }
  if (alStack_d0 == local_b0) {
    pcVar12 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_0092d108;
    pcVar12 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar12)();
LAB_0092d108:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return iVar30;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x0092cd38:
  while (puVar19 = puVar26, puVar31 != puVar19) {
    puVar26 = puVar19 + 2;
    if ((puVar19 != puVar28) && (puVar15 = puVar19, puVar14 = puVar26, puVar26 != puVar28)) {
      do {
        puVar18 = puVar14;
        if ((float)puVar14[1] <= (float)puVar15[1]) {
          puVar18 = puVar15;
        }
        puVar14 = puVar14 + 2;
        puVar15 = puVar18;
      } while (puVar28 != puVar14);
      if (puVar18 != puVar19) {
        uVar34 = *puVar19;
        *puVar19 = uVar34 | 0x7fffffff;
        uVar10 = *puVar18;
        *puVar19 = (uVar34 | 0x7fffffff) & 0xffe00000 | uVar10 & 0x1fffff;
        *puVar19 = uVar34 & 0x80000000 | uVar10 & 0x1fffff | (*puVar18 >> 0x15 & 0x3ff) << 0x15;
        *puVar18 = *puVar18 & 0x80000000 | uVar34 & 0x7fffffff;
        uVar34 = puVar19[1];
        puVar19[1] = puVar18[1];
        puVar18[1] = uVar34;
      }
    }
  }
LAB_0092cd3c:
  puVar19 = local_98;
  puVar26 = local_a0;
  lVar29 = *(long *)(param_1 + 8);
  uVar32 = (long)local_98 - (long)local_a0;
  local_1c0 = (uint *)0x0;
  local_1b8 = (uint *)0x0;
  uVar13 = ((long)uVar32 >> 3) - lVar29;
  local_1b0 = (uint *)0x0;
  if (uVar13 == 0) goto LAB_0092cfcc;
  if (uVar13 >> 0x3e != 0) {
                    /* try { // try from 0092d140 to 0092d147 has its CatchHandler @ 0092d154 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(&local_1c0);
  }
                    /* try { // try from 0092cd6c to 0092cd6f has its CatchHandler @ 0092d16c */
  local_1c0 = (uint *)FUN_0068b3fc(uVar13 * 4);
  uVar20 = uVar32;
  if ((long)uVar32 < 0) {
    uVar20 = 0xffffffffffffffff;
  }
  uVar21 = (long)puVar26 - (long)puVar19;
  if (0 < (long)uVar20) {
    uVar20 = 1;
  }
  uVar22 = uVar21;
  if ((long)uVar21 <= (long)uVar32) {
    uVar22 = uVar32;
  }
  uVar22 = (uVar20 * (uVar22 >> 3) * 4 + lVar29 * -4) - 4;
  local_1b8 = local_1c0 + uVar13;
  puVar19 = local_1c0;
  if (uVar22 < 0x1c) {
LAB_0092cdf8:
    if ((long)uVar21 <= (long)uVar32) {
      uVar21 = uVar32;
    }
    do {
      puVar28 = puVar19 + 1;
      *puVar19 = *puVar19 | 0x7fffffff;
      puVar19 = puVar28;
    } while (local_1c0 + (uVar20 * (uVar21 >> 3) - lVar29) != puVar28);
  }
  else {
    uVar22 = (uVar22 >> 2) + 1;
    uVar23 = uVar22 & 0x7ffffffffffffff8;
    puVar19 = local_1c0 + uVar23;
    puVar24 = (ulong *)(local_1c0 + 4);
    uVar25 = uVar23;
    do {
      uVar25 = uVar25 - 8;
      puVar24[-1] = puVar24[-1] | 0x7fffffff7fffffff;
      puVar24[-2] = puVar24[-2] | 0x7fffffff7fffffff;
      puVar24[1] = puVar24[1] | 0x7fffffff7fffffff;
      *puVar24 = *puVar24 | 0x7fffffff7fffffff;
      puVar24 = puVar24 + 4;
    } while (uVar25 != 0);
    if (uVar22 != uVar23) goto LAB_0092cdf8;
  }
  local_1b0 = local_1b8;
  if (uVar13 != 0) {
    if (param_3 == 0) {
      *local_1c0 = *local_1c0 & 0x80000000 | *puVar26 & 0x7fffffff;
      if (1 < uVar13) {
        uVar32 = 2;
        uVar20 = 1;
        do {
          uVar21 = uVar32;
          local_1c0[uVar20] = local_1c0[uVar20] & 0x80000000 | local_a0[uVar20 * 2] & 0x7fffffff;
          uVar32 = (ulong)((int)uVar21 + 1);
          uVar20 = uVar21;
        } while (uVar21 < uVar13);
      }
    }
    else {
      uVar32 = 0;
      uVar20 = 1;
      while( true ) {
        local_1c0[uVar32] = local_1c0[uVar32] & 0x80000000 | puVar26[uVar32 * 2] & 0x7fffffff;
                    /* try { // try from 0092ce64 to 0092ce83 has its CatchHandler @ 0092d1a0 */
        uVar7 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))
                          ((long *)(param_2 + 0x5f0),local_a0 + uVar32 * 2);
        puVar9 = *(undefined8 **)(param_2 + 0x660);
        if (puVar9 == (undefined8 *)0x0) {
          uVar27 = 0;
        }
        else {
          uVar27 = (**(code **)*puVar9)(puVar9,uVar7);
        }
                    /* try { // try from 0092ce90 to 0092ce9b has its CatchHandler @ 0092d19c */
        FUN_00d1e408(uVar27,5);
        uVar32 = *(ulong *)(param_3 + 8);
        if (uVar32 < *(ulong *)(param_3 + 0x10)) {
                    /* try { // try from 0092cea8 to 0092ceb3 has its CatchHandler @ 0092d184 */
          FUN_0092d9b0(uVar32,uVar27);
          *(ulong *)(param_3 + 8) = uVar32 + 0x138;
        }
        else {
                    /* try { // try from 0092cec0 to 0092cecb has its CatchHandler @ 0092d19c */
          FUN_0092d720(param_3,uVar27);
        }
        if (uVar13 <= uVar20) break;
        uVar32 = uVar20;
        puVar26 = local_a0;
        uVar20 = (ulong)((int)uVar20 + 1);
      }
    }
  }
LAB_0092cfcc:
                    /* try { // try from 0092cfcc to 0092cfdf has its CatchHandler @ 0092d170 */
  iVar8 = FUN_00af7a58(param_2,&local_1c0,1,1);
  if (local_1c0 != (uint *)0x0) {
    local_1b8 = local_1c0;
    free(local_1c0);
  }
  if (local_a0 != (uint *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  iVar30 = iVar8 + iVar30;
LAB_0092d018:
                    /* try { // try from 0092d020 to 0092d05b has its CatchHandler @ 0092d194 */
  local_140 = FUN_016debec(local_130,local_140);
  if (local_140 < *(uint *)(local_130 + 0x34)) {
    local_1c0 = (uint *)CONCAT44(local_1c0._4_4_,local_140);
    if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0092d13c to 0092d13f has its CatchHandler @ 0092d17c */
      FUN_0069f780();
    }
    (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1c0);
    uStack_13c = SUB84(local_a0,0);
    local_138 = (undefined4)((ulong)local_a0 >> 0x20);
  }
  if (local_140 == local_190[0]) goto LAB_0092c774;
  goto LAB_0092c7d4;
LAB_0092cb58:
  puVar15 = puVar26 + 2;
  puVar18 = puVar15;
  if (puVar15 < puVar31) {
    while( true ) {
      puVar18 = puVar18 + -2;
      do {
        puVar17 = puVar18;
        puVar18 = puVar17 + 2;
      } while ((float)puVar14[1] < (float)puVar17[3]);
      do {
        puVar16 = puVar31;
        puVar31 = puVar16 + -2;
      } while ((float)puVar16[-1] <= (float)puVar14[1]);
      if (puVar31 <= puVar18) break;
      uVar34 = *puVar18;
      iVar8 = iVar8 + 1;
      puVar4 = puVar31;
      if (puVar14 != puVar18) {
        puVar4 = puVar14;
      }
      *puVar18 = uVar34 | 0x7fffffff;
      uVar10 = *puVar31;
      *puVar18 = (uVar34 | 0x7fffffff) & 0xffe00000 | uVar10 & 0x1fffff;
      *puVar18 = uVar34 & 0x80000000 | uVar10 & 0x1fffff | (*puVar31 >> 0x15 & 0x3ff) << 0x15;
      *puVar31 = *puVar31 & 0x80000000 | uVar34 & 0x7fffffff;
      uVar34 = puVar17[3];
      puVar17[3] = puVar16[-1];
      puVar16[-1] = uVar34;
      puVar18 = puVar17 + 4;
      puVar14 = puVar4;
    }
  }
  if ((puVar18 != puVar14) && ((float)puVar18[1] < (float)puVar14[1])) {
    uVar34 = *puVar18;
    iVar8 = iVar8 + 1;
    *puVar18 = uVar34 | 0x7fffffff;
    uVar10 = *puVar14;
    *puVar18 = (uVar34 | 0x7fffffff) & 0xffe00000 | uVar10 & 0x1fffff;
    *puVar18 = uVar34 & 0x80000000 | uVar10 & 0x1fffff | (*puVar14 >> 0x15 & 0x3ff) << 0x15;
    *puVar14 = *puVar14 & 0x80000000 | uVar34 & 0x7fffffff;
    uVar34 = puVar18[1];
    puVar18[1] = puVar14[1];
    puVar14[1] = uVar34;
  }
  if (puVar18 == puVar19) goto LAB_0092cd3c;
  if (iVar8 == 0) {
    puVar31 = puVar18;
    if (puVar19 < puVar18) {
      do {
        if (puVar18 == puVar15) goto LAB_0092cd3c;
        pfVar1 = (float *)(puVar15 + 1);
        pfVar2 = (float *)(puVar15 + -1);
        puVar15 = puVar15 + 2;
      } while (*pfVar1 <= *pfVar2);
    }
    else {
      do {
        if (puVar28 == puVar31 + 2) goto LAB_0092cd3c;
        pfVar1 = (float *)(puVar31 + 3);
        pfVar2 = (float *)(puVar31 + 1);
        puVar31 = puVar31 + 2;
      } while (*pfVar1 <= *pfVar2);
    }
  }
  if (puVar18 <= puVar19) {
    puVar26 = puVar18 + 2;
    puVar18 = puVar28;
  }
  puVar28 = puVar18;
  if (puVar28 == puVar19) goto LAB_0092cd3c;
  goto LAB_0092c97c;
}


// ==== 0092d264  FUN_0092d264  size=412

float FUN_0092d264(undefined8 param_1,uint *param_2,long param_3)

{
  void *__ptr;
  undefined8 *__ptr_00;
  ulong uVar1;
  undefined *puVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  uint local_78 [2];
  void *local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  ulong uStack_58;
  undefined4 local_50;
  int local_38;
  undefined4 local_34;
  
  iVar4 = (**(code **)(*(long *)(param_3 + 0x5f0) + 0x30))(param_3 + 0x5f0);
  iVar4 = *(int *)(*(long *)(param_3 + 0x668) + (long)iVar4 * 0xb0 + 0x9c);
  uStack_68 = 0;
  local_70 = (void *)0x0;
  uStack_58 = 0;
  local_60 = (undefined8 *)0x0;
  local_50 = 0x3f800000;
  local_78[0] = *param_2 & 0x7fffffff;
                    /* try { // try from 0092d2c8 to 0092d2d3 has its CatchHandler @ 0092d400 */
  iVar5 = (**(code **)(*(long *)(param_3 + 0x5f0) + 0x38))(param_3 + 0x5f0,local_78);
  puVar2 = PTR_DAT_0199ad30;
  piVar7 = (int *)(*(long *)(param_3 + 0x668) + (long)iVar5 * 0xb0 + 0x90);
  if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199ad28), iVar5 != 0)) {
    *(undefined4 *)puVar2 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199ad28);
  }
  iVar5 = *piVar7;
  __ptr = local_70;
  __ptr_00 = local_60;
  uVar1 = uStack_58;
  if (iVar5 != *(int *)puVar2) {
    do {
                    /* try { // try from 0092d380 to 0092d38f has its CatchHandler @ 0092d408 */
      local_38 = iVar5;
      FUN_00cb8590(local_78,param_3,&local_38);
      if (local_78[0] != 0xffffffff) {
                    /* try { // try from 0092d3a4 to 0092d3d3 has its CatchHandler @ 0092d40c */
        iVar5 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))((long *)(param_3 + 0x1e0),local_78)
        ;
        local_34 = (undefined4)
                   *(undefined8 *)(*(long *)(param_3 + 0x290) + (long)iVar5 * 0x150 + 0x120);
        FUN_0092daf0(&local_70,&local_34,&local_34);
      }
      piVar7 = (int *)(*(long *)(param_3 + 0x730) + (long)*piVar7 * 4);
      iVar5 = *piVar7;
      __ptr = local_70;
      __ptr_00 = local_60;
      uVar1 = uStack_58;
    } while (iVar5 != *(int *)puVar2);
  }
  while (uVar3 = uStack_58, uStack_58 = uVar1, __ptr_00 != (undefined8 *)0x0) {
    pvVar6 = (void *)*__ptr_00;
    local_70 = __ptr;
    free(__ptr_00);
    __ptr = local_70;
    __ptr_00 = (undefined8 *)pvVar6;
    uVar1 = uStack_58;
    uStack_58 = uVar3;
  }
  local_70 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return (float)iVar4 / (float)uVar3;
}


// ==== 0092d440  FUN_0092d440  size=304

void FUN_0092d440(long *param_1,uint *param_2)

{
  ulong uVar1;
  uint *puVar2;
  void *pvVar3;
  uint uVar4;
  void *__ptr;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar7 = lVar5 >> 2;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0xffffffffffffffe < (ulong)(lVar5 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 3);
  }
  puVar6 = (uint *)(lVar5 + lVar9 * 8);
  uVar4 = *param_2;
  *puVar6 = *puVar6 & 0x80000000 | uVar4 & 0x7fffffff;
  *param_2 = uVar4 | 0x7fffffff;
  puVar2 = puVar6 + 2;
  puVar6[1] = param_2[1];
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  if (pvVar3 != __ptr) {
    lVar9 = 0;
    do {
      lVar8 = lVar9 + -8;
      *(uint *)((long)puVar6 + lVar9 + -8) =
           *(uint *)((long)puVar6 + lVar9 + -8) & 0x80000000 |
           *(uint *)((long)pvVar3 + lVar9 + -8) & 0x7fffffff;
      *(uint *)((long)pvVar3 + lVar9 + -8) = *(uint *)((long)pvVar3 + lVar9 + -8) | 0x7fffffff;
      *(undefined4 *)((long)puVar6 + lVar9 + -4) = *(undefined4 *)((long)pvVar3 + lVar9 + -4);
      lVar9 = lVar8;
    } while ((long)__ptr - (long)pvVar3 != lVar8);
    __ptr = (void *)*param_1;
    puVar6 = (uint *)((long)puVar6 + lVar8);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar5 + uVar1 * 8;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0092d570  FUN_0092d570  size=432

undefined8 FUN_0092d570(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  fVar3 = (float)param_2[1];
  fVar4 = (float)param_3[1];
  if (fVar3 <= (float)param_1[1]) {
    if (fVar4 <= fVar3) {
      return 0;
    }
    uVar5 = *param_2;
    *param_2 = uVar5 | 0x7fffffff;
    uVar2 = *param_3;
    *param_2 = (uVar5 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
    *param_2 = uVar5 & 0x80000000 | uVar2 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
    *param_3 = *param_3 & 0x80000000 | uVar5 & 0x7fffffff;
    uVar5 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar5;
    if ((float)param_1[1] < (float)param_2[1]) {
      uVar5 = *param_1;
      *param_1 = uVar5 | 0x7fffffff;
      uVar2 = *param_2;
      *param_1 = (uVar5 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
      *param_1 = uVar5 & 0x80000000 | uVar2 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
      *param_2 = *param_2 & 0x80000000 | uVar5 & 0x7fffffff;
      uVar5 = param_1[1];
      param_1[1] = param_2[1];
      param_2[1] = uVar5;
      return 2;
    }
  }
  else {
    uVar5 = *param_1;
    uVar2 = uVar5 | 0x7fffffff;
    *param_1 = uVar2;
    if (fVar3 < fVar4) {
      uVar1 = *param_3;
      *param_1 = uVar2 & 0xffe00000 | uVar1 & 0x1fffff;
      *param_1 = uVar5 & 0x80000000 | uVar1 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
      *param_3 = *param_3 & 0x80000000 | uVar5 & 0x7fffffff;
      uVar5 = param_1[1];
      param_1[1] = param_3[1];
      param_3[1] = uVar5;
      return 1;
    }
    uVar1 = *param_2;
    *param_1 = uVar2 & 0xffe00000 | uVar1 & 0x1fffff;
    *param_1 = uVar5 & 0x80000000 | uVar1 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
    *param_2 = *param_2 & 0x80000000 | uVar5 & 0x7fffffff;
    fVar3 = (float)param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = (uint)fVar3;
    if (fVar3 < (float)param_3[1]) {
      uVar5 = *param_2;
      *param_2 = uVar5 | 0x7fffffff;
      uVar2 = *param_3;
      *param_2 = (uVar5 | 0x7fffffff) & 0xffe00000 | uVar2 & 0x1fffff;
      *param_2 = uVar5 & 0x80000000 | uVar2 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
      *param_3 = *param_3 & 0x80000000 | uVar5 & 0x7fffffff;
      uVar5 = param_2[1];
      param_2[1] = param_3[1];
      param_3[1] = uVar5;
      return 2;
    }
  }
  return 1;
}


// ==== 0092d720  FUN_0092d720  size=636

void FUN_0092d720(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long local_58;
  long local_50;
  long lStack_48;
  long local_40;
  long *local_38;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * 0x6f96f96f96f96f97 + 1;
  if (0xd20d20d20d20d2 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar4 = *local_38 - *param_1 >> 3;
  uVar5 = lVar4 * -0x20d20d20d20d20d2;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x69069069069068 < (ulong)(lVar4 * 0x6f96f96f96f96f97)) {
    uVar1 = 0xd20d20d20d20d2;
  }
  if (uVar1 == 0) {
    local_58 = 0;
  }
  else {
    if (0xd20d20d20d20d2 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = FUN_0068b3fc(uVar1 * 0x138);
  }
  local_50 = local_58 + lVar7 * 8;
  local_40 = local_58 + uVar1 * 0x138;
  lStack_48 = local_50;
                    /* try { // try from 0092d7e4 to 0092d7ef has its CatchHandler @ 0092d99c */
  FUN_0092d9b0(local_50,param_2);
  lVar7 = lStack_48 + 0x138;
  local_58 = *param_1;
  lVar4 = param_1[1];
  lStack_48 = local_58;
  if (lVar4 != local_58) {
    lVar6 = 0;
    do {
      lVar2 = lVar4 + lVar6;
      uVar9 = *(undefined8 *)(lVar2 + -0x130);
      uVar8 = *(undefined8 *)(lVar2 + -0x138);
      uVar11 = *(undefined8 *)(lVar2 + -0x120);
      uVar10 = *(undefined8 *)(lVar2 + -0x128);
      *(undefined4 *)(local_50 + -0x118) = *(undefined4 *)(lVar2 + -0x118);
      *(undefined8 *)(local_50 + -0x130) = uVar9;
      *(undefined8 *)(local_50 + -0x138) = uVar8;
      *(undefined8 *)(local_50 + -0x120) = uVar11;
      *(undefined8 *)(local_50 + -0x128) = uVar10;
      uVar9 = *(undefined8 *)(lVar2 + -0x10c);
      uVar8 = *(undefined8 *)(lVar2 + -0x114);
      lVar6 = lVar6 + -0x138;
      *(undefined4 *)(local_50 + -0x104) = *(undefined4 *)(lVar2 + -0x104);
      *(undefined8 *)(local_50 + -0x10c) = uVar9;
      *(undefined8 *)(local_50 + -0x114) = uVar8;
      uVar3 = *(undefined4 *)(lVar2 + -0x100);
      *(undefined8 *)(local_50 + -0xf0) = 0;
      *(undefined8 *)(local_50 + -0xe8) = 0;
      *(undefined8 *)(local_50 + -0xf8) = 0;
      *(undefined4 *)(local_50 + -0x100) = uVar3;
      *(undefined8 *)(local_50 + -0xf8) = *(undefined8 *)(lVar2 + -0xf8);
      *(undefined8 *)(local_50 + -0xf0) = *(undefined8 *)(lVar2 + -0xf0);
      *(undefined8 *)(local_50 + -0xe8) = *(undefined8 *)(lVar2 + -0xe8);
      *(undefined8 *)(lVar2 + -0xf8) = 0;
      *(undefined8 *)(lVar2 + -0xf0) = 0;
      *(undefined8 *)(lVar2 + -0xe8) = 0;
      *(undefined8 *)(local_50 + -0xe0) = 0;
      *(undefined8 *)(local_50 + -0xd8) = 0;
      *(undefined8 *)(local_50 + -0xd0) = 0;
      *(undefined8 *)(local_50 + -0xe0) = *(undefined8 *)(lVar2 + -0xe0);
      *(undefined8 *)(local_50 + -0xd8) = *(undefined8 *)(lVar2 + -0xd8);
      *(undefined8 *)(local_50 + -0xd0) = *(undefined8 *)(lVar2 + -0xd0);
      uVar8 = *(undefined8 *)(lVar2 + -200);
      uVar10 = *(undefined8 *)(lVar2 + -0xb0);
      uVar9 = *(undefined8 *)(lVar2 + -0xb8);
      *(undefined8 *)(lVar2 + -0xe0) = 0;
      *(undefined8 *)(lVar2 + -0xd8) = 0;
      *(undefined8 *)(lVar2 + -0xd0) = 0;
      *(undefined8 *)(local_50 + -0xc0) = *(undefined8 *)(lVar2 + -0xc0);
      *(undefined8 *)(local_50 + -200) = uVar8;
      *(undefined8 *)(local_50 + -0xb0) = uVar10;
      *(undefined8 *)(local_50 + -0xb8) = uVar9;
      uVar3 = *(undefined4 *)(lVar2 + -0xa8);
      *(undefined8 *)(local_50 + -0x98) = 0;
      *(undefined8 *)(local_50 + -0x90) = 0;
      *(undefined8 *)(local_50 + -0xa0) = 0;
      *(undefined4 *)(local_50 + -0xa8) = uVar3;
      *(undefined8 *)(local_50 + -0xa0) = *(undefined8 *)(lVar2 + -0xa0);
      *(undefined8 *)(local_50 + -0x98) = *(undefined8 *)(lVar2 + -0x98);
      *(undefined8 *)(local_50 + -0x90) = *(undefined8 *)(lVar2 + -0x90);
      *(undefined8 *)(lVar2 + -0xa0) = 0;
      *(undefined8 *)(lVar2 + -0x98) = 0;
      *(undefined8 *)(lVar2 + -0x90) = 0;
      *(undefined8 *)(local_50 + -0x88) = 0;
      *(undefined8 *)(local_50 + -0x80) = 0;
      *(undefined8 *)(local_50 + -0x78) = 0;
      *(undefined8 *)(local_50 + -0x88) = *(undefined8 *)(lVar2 + -0x88);
      *(undefined8 *)(local_50 + -0x80) = *(undefined8 *)(lVar2 + -0x80);
      *(undefined8 *)(local_50 + -0x78) = *(undefined8 *)(lVar2 + -0x78);
      uVar8 = *(undefined8 *)(lVar2 + -0x70);
      uVar10 = *(undefined8 *)(lVar2 + -0x58);
      uVar9 = *(undefined8 *)(lVar2 + -0x60);
      *(undefined8 *)(lVar2 + -0x88) = 0;
      *(undefined8 *)(lVar2 + -0x80) = 0;
      *(undefined8 *)(lVar2 + -0x78) = 0;
      *(undefined8 *)(local_50 + -0x68) = *(undefined8 *)(lVar2 + -0x68);
      *(undefined8 *)(local_50 + -0x70) = uVar8;
      *(undefined8 *)(local_50 + -0x58) = uVar10;
      *(undefined8 *)(local_50 + -0x60) = uVar9;
      uVar8 = *(undefined8 *)(lVar2 + -0x14);
      uVar14 = *(undefined8 *)(lVar2 + -0x28);
      uVar13 = *(undefined8 *)(lVar2 + -0x30);
      uVar10 = *(undefined8 *)(lVar2 + -0x18);
      uVar9 = *(undefined8 *)(lVar2 + -0x20);
      uVar12 = *(undefined8 *)(lVar2 + -0x38);
      uVar11 = *(undefined8 *)(lVar2 + -0x40);
      *(undefined8 *)(local_50 + -0xc) = *(undefined8 *)(lVar2 + -0xc);
      *(undefined8 *)(local_50 + -0x14) = uVar8;
      *(undefined8 *)(local_50 + -0x28) = uVar14;
      *(undefined8 *)(local_50 + -0x30) = uVar13;
      *(undefined8 *)(local_50 + -0x18) = uVar10;
      *(undefined8 *)(local_50 + -0x20) = uVar9;
      *(undefined8 *)(local_50 + -0x38) = uVar12;
      *(undefined8 *)(local_50 + -0x40) = uVar11;
      uVar8 = *(undefined8 *)(lVar2 + -0x50);
      *(undefined8 *)(local_50 + -0x48) = *(undefined8 *)(lVar2 + -0x48);
      *(undefined8 *)(local_50 + -0x50) = uVar8;
      local_50 = local_50 + -0x138;
    } while (local_58 - lVar4 != lVar6);
    local_58 = *param_1;
    lStack_48 = param_1[1];
  }
  *param_1 = local_50;
  param_1[1] = lVar7;
  lVar7 = param_1[2];
  param_1[2] = local_40;
  local_50 = local_58;
  local_40 = lVar7;
  FUN_00735fa4(&local_58);
  return;
}


// ==== 0092d9b0  FUN_0092d9b0  size=196

void FUN_0092d9b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  uVar2 = param_2[3];
  uVar1 = param_2[2];
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  param_1[1] = uVar4;
  *param_1 = uVar3;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  uVar2 = *(undefined8 *)((long)param_2 + 0x2c);
  uVar1 = *(undefined8 *)((long)param_2 + 0x24);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined8 *)((long)param_1 + 0x2c) = uVar2;
  *(undefined8 *)((long)param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  FUN_00854be8(param_1 + 8,param_2 + 8);
                    /* try { // try from 0092da00 to 0092da03 has its CatchHandler @ 0092dad0 */
  FUN_00768108(param_1 + 0xb,param_2 + 0xb);
  uVar3 = param_2[0xe];
  uVar2 = param_2[0x11];
  uVar1 = param_2[0x10];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar3;
  param_1[0x11] = uVar2;
  param_1[0x10] = uVar1;
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
                    /* try { // try from 0092da1c to 0092da23 has its CatchHandler @ 0092daac */
  FUN_00854be8(param_1 + 0x13,param_2 + 0x13);
                    /* try { // try from 0092da2c to 0092da2f has its CatchHandler @ 0092da74 */
  FUN_00768108(param_1 + 0x16,param_2 + 0x16);
  uVar1 = param_2[0x1b];
  uVar3 = param_2[0x1a];
  uVar2 = param_2[0x19];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1b] = uVar1;
  param_1[0x1a] = uVar3;
  param_1[0x19] = uVar2;
  uVar1 = *(undefined8 *)((long)param_2 + 0x124);
  uVar3 = param_2[0x20];
  uVar2 = param_2[0x1f];
  uVar5 = param_2[0x22];
  uVar4 = param_2[0x21];
  uVar7 = param_2[0x24];
  uVar6 = param_2[0x23];
  *(undefined8 *)((long)param_1 + 300) = *(undefined8 *)((long)param_2 + 300);
  *(undefined8 *)((long)param_1 + 0x124) = uVar1;
  param_1[0x20] = uVar3;
  param_1[0x1f] = uVar2;
  param_1[0x22] = uVar5;
  param_1[0x21] = uVar4;
  param_1[0x24] = uVar7;
  param_1[0x23] = uVar6;
  uVar1 = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1d] = uVar1;
  return;
}


// ==== 0092daf0  FUN_0092daf0  size=588

long * FUN_0092daf0(long *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  iVar2 = *param_2;
  uVar9 = (ulong)iVar2;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_0092db70:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(int *)(plVar7 + 2) == iVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar3 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_0092db70;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((int)plVar7[2] == iVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x18);
  uVar1 = *param_3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 2) = uVar1;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 0092dc60 to 0092dc67 has its CatchHandler @ 0092dd3c */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x0092dcd0;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x0092dcd0;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_0092dbec;
LAB_0092dc88:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_0092dd14;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x0092dcd0:
    if (plVar4 == (long *)0x0) goto LAB_0092dc88;
LAB_0092dbec:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_0092dd14:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 0092de30  FUN_0092de30  size=220

void FUN_0092de30(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined2 uVar4;
  int iVar5;
  byte local_38 [16];
  void *local_28;
  
  FUN_0093e634();
  puVar2 = PTR_DAT_0199ad58;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  puVar1 = PTR_DAT_01997318;
  *param_1 = (long)(puVar2 + 0x10);
  param_1[3] = 0;
  lVar3 = DAT_019beab0;
  if (((*puVar1 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_01997318), iVar5 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0092de7c to 0092de87 has its CatchHandler @ 0092df60 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0092de8c to 0092de93 has its CatchHandler @ 0092df48 */
  FUN_01911874(local_38,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 0092dea0 to 0092dea7 has its CatchHandler @ 0092df0c */
  uVar4 = FUN_0167649c(local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *(undefined2 *)(param_1 + 7) = uVar4;
  return;
}


// ==== 0092df64  FUN_0092df64  size=616

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0092df64(undefined1 *param_1,long param_2,ulong *param_3,long *param_4)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  bool bVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  byte local_290 [8];
  ulong local_288;
  void *local_280;
  char local_278 [24];
  ulong local_260;
  ulong uStack_258;
  void *local_250;
  undefined4 local_248;
  ulong local_240;
  ulong uStack_238;
  void *local_230;
  ulong uStack_228;
  ulong uStack_220;
  ulong uStack_218;
  void *local_210;
  undefined4 local_208;
  char local_200 [16];
  undefined1 auStack_1f0 [384];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  puVar7 = (undefined8 *)*param_4;
  local_50 = puVar7[4];
  uStack_68 = puVar7[1];
  local_70 = *puVar7;
  uStack_58 = puVar7[3];
  uStack_60 = puVar7[2];
  puVar8 = (ulong *)((ulong)&local_70 | 8);
  FUN_0092e254(local_200,param_2,param_3,puVar8);
  if (local_200[0] == '\0') {
    if ((PTR_PTR_0199ad48[0x10] & 0xf) != 0) {
                    /* try { // try from 0092e05c to 0092e067 has its CatchHandler @ 0092e230 */
      FUN_0071614c(&local_240,param_3);
                    /* try { // try from 0092e068 to 0092e077 has its CatchHandler @ 0092e200 */
      FUN_0071614c(&local_260,puVar8);
      bVar6 = (local_240 & 1) != 0;
      pvVar1 = (void *)((ulong)&local_240 | 1);
      if (bVar6) {
        pvVar1 = local_230;
      }
      uVar2 = local_240 >> 1 & 0x7f;
      if (bVar6) {
        uVar2 = uStack_238;
      }
      uVar3 = local_260 >> 1 & 0x7f;
      pvVar5 = (void *)((ulong)&local_260 | 1);
      if ((local_260 & 1) != 0) {
        uVar3 = uStack_258;
        pvVar5 = local_250;
      }
                    /* try { // try from 0092e0b4 to 0092e0cf has its CatchHandler @ 0092e1e8 */
      FUN_006df068(PTR_PTR_0199ad48,1,
                   "Could not generate point cloud to align {} and {}. Loop Detection failed.",0x49,
                   pvVar1,uVar2,pvVar5,uVar3);
      local_280 = local_250;
      if ((local_260 & 1) != 0) {
LAB_0092e174:
        free(local_280);
      }
LAB_0092e178:
      if ((local_240 & 1) != 0) {
        free(local_230);
      }
    }
  }
  else {
    local_250 = (void *)0x0;
    local_248 = 0;
    uStack_258 = _UNK_00415c78;
    local_260 = _DAT_00415c70;
                    /* try { // try from 0092dfe0 to 0092dfeb has its CatchHandler @ 0092e234 */
    FUN_00a85d7c(local_278,param_2 + 0x18,auStack_1f0,&local_260);
    if (local_278[0] != '\0') {
      uStack_238 = param_3[1];
      local_240 = *param_3;
      uStack_228 = puVar8[1];
      local_230 = (void *)*puVar8;
      *(undefined4 *)(param_1 + 0x48) = local_248;
      *(ulong *)(param_1 + 0x18) = uStack_238;
      *(ulong *)(param_1 + 0x10) = local_240;
      *(ulong *)(param_1 + 0x28) = uStack_228;
      *(void **)(param_1 + 0x20) = local_230;
      *(ulong *)(param_1 + 0x38) = uStack_258;
      *(ulong *)(param_1 + 0x30) = local_260;
      *(void **)(param_1 + 0x40) = local_250;
      *param_1 = 1;
      uStack_220 = local_260;
      uStack_218 = uStack_258;
      local_210 = local_250;
      local_208 = local_248;
      goto joined_r0x0092e190;
    }
    if ((PTR_PTR_0199ad48[0x10] & 0xf) != 0) {
                    /* try { // try from 0092e0f4 to 0092e0ff has its CatchHandler @ 0092e1e4 */
      FUN_0071614c(&local_240,param_3);
                    /* try { // try from 0092e100 to 0092e10f has its CatchHandler @ 0092e1e0 */
      FUN_0071614c(local_290,puVar8);
      bVar6 = (local_240 & 1) != 0;
      pvVar1 = (void *)((ulong)&local_240 | 1);
      if (bVar6) {
        pvVar1 = local_230;
      }
      uVar2 = local_240 >> 1 & 0x7f;
      if (bVar6) {
        uVar2 = uStack_238;
      }
      uVar3 = (ulong)(local_290[0] >> 1);
      pvVar5 = (void *)((ulong)local_290 | 1);
      if ((local_290[0] & 1) != 0) {
        uVar3 = local_288;
        pvVar5 = local_280;
      }
                    /* try { // try from 0092e14c to 0092e167 has its CatchHandler @ 0092e1cc */
      FUN_006df068(PTR_PTR_0199ad48,1,"Failed alignment between {} and {}. Loop Detection failed.",
                   0x3a,pvVar1,uVar2,pvVar5,uVar3);
      if ((local_290[0] & 1) != 0) goto LAB_0092e174;
      goto LAB_0092e178;
    }
  }
  *param_1 = 0;
joined_r0x0092e190:
  if (local_200[0] != '\0') {
    FUN_0072df7c(auStack_1f0);
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0092e254  FUN_0092e254  size=984

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0092e254(undefined1 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  undefined4 uVar33;
  ulong uVar34;
  byte local_208 [8];
  ulong local_200;
  void *local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined2 local_c0 [8];
  char local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_18c = 0;
  uStack_18c._4_4_ = 0;
  uStack_190 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  local_198 = 0;
  uStack_194 = 0;
  uStack_1a0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  local_1d8 = 0;
  local_1e0 = 0;
  uStack_17c = (undefined4)_UNK_004137b8;
  uStack_178 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
  uStack_184 = (undefined4)_DAT_004137b0;
  uStack_180 = (undefined4)((ulong)_DAT_004137b0 >> 0x20);
  uStack_168 = _UNK_00415c78;
  local_170 = _DAT_00415c70;
  local_160 = 0;
  local_158 = 0;
  local_b0 = '\0';
  local_80 = 0;
  uStack_148 = 0;
  local_150 = 0;
  local_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  local_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  local_c0[0] = *(undefined2 *)(param_2 + 0x38);
                    /* try { // try from 0092e318 to 0092e38b has its CatchHandler @ 0092e650 */
  uVar34 = FUN_0099d024(param_3,*(undefined4 *)(DAT_019beaa8 + 0x10),*(undefined8 *)(param_2 + 8),
                        local_c0,&local_1d8,&uStack_1a8,&local_138,&uStack_108,&local_d8,&local_170)
  ;
  uVar32 = uStack_18c;
  uStack_18c = uVar32;
  if ((uVar34 & 1) == 0) {
    uVar33 = uStack_18c._4_4_;
    if ((PTR_PTR_0199ad48[0x10] & 0xf) != 0) {
                    /* try { // try from 0092e52c to 0092e53b has its CatchHandler @ 0092e64c */
      uVar32 = uStack_18c;
      uStack_18c._4_4_ = uVar33;
      FUN_0071614c(local_208,param_3);
      uVar33 = uStack_18c._4_4_;
      uVar34 = (ulong)(local_208[0] >> 1);
      pvVar2 = (void *)((ulong)local_208 | 1);
      if ((local_208[0] & 1) != 0) {
        uVar34 = local_200;
        pvVar2 = local_1f8;
      }
      uVar32 = uStack_18c;
      uStack_18c._4_4_ = uVar33;
                    /* try { // try from 0092e558 to 0092e573 has its CatchHandler @ 0092e634 */
      FUN_0069cf20(PTR_PTR_0199ad48,1,"Could not extract point cloud for base submap {}",0x30,pvVar2
                   ,uVar34);
      uVar33 = uStack_18c._4_4_;
      uVar32 = uStack_18c;
      uStack_18c._4_4_ = uVar33;
LAB_0092e5d8:
      uStack_18c = uVar32;
      uVar33 = uStack_18c._4_4_;
      uVar32 = uStack_18c;
      if ((local_208[0] & 1) != 0) {
        uStack_18c._4_4_ = uVar33;
        free(local_1f8);
        uVar32 = uStack_18c;
        uVar33 = uStack_18c._4_4_;
      }
    }
  }
  else {
    uVar33 = uStack_18c._4_4_;
    uVar32 = uStack_18c;
    uStack_18c._4_4_ = uVar33;
    uVar34 = FUN_0099bcd8(param_4,*(undefined4 *)(DAT_019beaa0 + 0x10),
                          *(undefined8 *)(param_2 + 0x10),local_c0,&local_1f0,&local_1c0,&local_150,
                          &local_120,&local_f0,&uStack_190);
    uVar31 = uStack_c8;
    uVar30 = local_d0;
    uVar29 = local_d8;
    uVar28 = local_e0;
    uVar27 = uStack_e8;
    uVar26 = local_f0;
    uVar25 = local_f8;
    uVar24 = uStack_100;
    uVar23 = uStack_108;
    uVar22 = local_110;
    uVar21 = uStack_118;
    uVar20 = local_120;
    uVar19 = uStack_128;
    uVar18 = local_130;
    uVar17 = local_138;
    uVar16 = local_140;
    uVar15 = uStack_148;
    uVar14 = local_150;
    uVar32 = uStack_18c;
    uVar13 = uStack_1a0;
    uVar12 = uStack_1a8;
    uVar11 = local_1b0;
    uVar10 = uStack_1b8;
    uVar9 = local_1c0;
    uVar8 = uStack_1c8;
    uVar7 = local_1d0;
    uVar6 = local_1d8;
    uVar5 = local_1e0;
    uVar4 = uStack_1e8;
    uVar3 = local_1f0;
    if ((uVar34 & 1) != 0) {
      local_1f0 = 0;
      uStack_1e8 = 0;
      local_1e0 = 0;
      local_1d8 = 0;
      local_1d0 = 0;
      uStack_1c8 = 0;
      local_1c0 = 0;
      uStack_1b8 = 0;
      local_1b0 = 0;
      *param_1 = 0;
      *(undefined8 *)(param_1 + 0x18) = uVar4;
      *(undefined8 *)(param_1 + 0x10) = uVar3;
      uVar3 = CONCAT44(uStack_194,local_198);
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      local_198 = 0;
      uStack_194 = 0;
      *(undefined8 *)(param_1 + 0x60) = uVar13;
      *(undefined8 *)(param_1 + 0x58) = uVar12;
      *(undefined8 *)(param_1 + 0x30) = uVar7;
      *(undefined8 *)(param_1 + 0x28) = uVar6;
      *(undefined8 *)(param_1 + 0x98) = uStack_168;
      *(undefined8 *)(param_1 + 0x90) = local_170;
      local_150 = 0;
      uStack_148 = 0;
      local_140 = 0;
      *(undefined8 *)(param_1 + 0xb8) = uVar15;
      *(undefined8 *)(param_1 + 0xb0) = uVar14;
      local_138 = 0;
      local_130 = 0;
      uStack_128 = 0;
      *(undefined8 *)(param_1 + 0xd0) = uVar18;
      *(undefined8 *)(param_1 + 200) = uVar17;
      *(undefined8 *)(param_1 + 0x20) = uVar5;
      local_120 = 0;
      uStack_118 = 0;
      local_110 = 0;
      *(undefined8 *)(param_1 + 0xe8) = uVar21;
      *(undefined8 *)(param_1 + 0xe0) = uVar20;
      *(undefined8 *)(param_1 + 0x50) = uVar11;
      uStack_108 = 0;
      uStack_100 = 0;
      local_f8 = 0;
      *(ulong *)(param_1 + 0x80) = CONCAT44(uStack_17c,uStack_180);
      *(undefined8 *)(param_1 + 0x100) = uVar24;
      *(undefined8 *)(param_1 + 0xf8) = uVar23;
      *(undefined8 *)(param_1 + 0x68) = uVar3;
      local_f0 = 0;
      uStack_e8 = 0;
      local_e0 = 0;
      *(undefined8 *)(param_1 + 0x118) = uVar27;
      *(undefined8 *)(param_1 + 0x110) = uVar26;
      local_d8 = 0;
      local_d0 = 0;
      uStack_c8 = 0;
      *(undefined4 *)(param_1 + 0x88) = uStack_178;
      *(undefined8 *)(param_1 + 0xf0) = uVar22;
      *(undefined8 *)(param_1 + 0x38) = uVar8;
      *(undefined8 *)(param_1 + 0x48) = uVar10;
      *(undefined8 *)(param_1 + 0x40) = uVar9;
      *(ulong *)(param_1 + 0x78) = CONCAT44(uStack_184,uStack_18c._4_4_);
      *(ulong *)(param_1 + 0x70) = CONCAT84(uVar32,uStack_190);
      *(undefined4 *)(param_1 + 0xa8) = local_158;
      *(undefined8 *)(param_1 + 0xa0) = local_160;
      *(undefined8 *)(param_1 + 0xc0) = uVar16;
      *(undefined8 *)(param_1 + 0xd8) = uVar19;
      *(undefined8 *)(param_1 + 0x108) = uVar25;
      *(undefined8 *)(param_1 + 0x120) = uVar28;
      *(undefined8 *)(param_1 + 0x130) = uVar30;
      *(undefined8 *)(param_1 + 0x128) = uVar29;
      *(undefined8 *)(param_1 + 0x138) = uVar31;
      *(undefined2 *)(param_1 + 0x140) = local_c0[0];
      param_1[0x150] = 0;
      if (local_b0 != '\0') {
        param_1[0x150] = 1;
        *(undefined8 *)(param_1 + 0x168) = uStack_98;
        *(undefined8 *)(param_1 + 0x160) = local_a0;
        *(undefined4 *)(param_1 + 0x178) = local_88;
        *(undefined8 *)(param_1 + 0x170) = local_90;
        local_b0 = '\0';
      }
      *param_1 = 1;
      param_1[0x180] = local_80;
      goto LAB_0092e5ec;
    }
    uVar33 = uStack_18c._4_4_;
    if ((PTR_PTR_0199ad48[0x10] & 0xf) != 0) {
                    /* try { // try from 0092e590 to 0092e59f has its CatchHandler @ 0092e630 */
      uStack_18c = uVar32;
      uVar32 = uStack_18c;
      uStack_18c._4_4_ = uVar33;
      FUN_0071614c(local_208,param_3);
      uVar33 = uStack_18c._4_4_;
      uVar34 = (ulong)(local_208[0] >> 1);
      pvVar2 = (void *)((ulong)local_208 | 1);
      if ((local_208[0] & 1) != 0) {
        uVar34 = local_200;
        pvVar2 = local_1f8;
      }
      uVar32 = uStack_18c;
      uStack_18c._4_4_ = uVar33;
                    /* try { // try from 0092e5bc to 0092e5d7 has its CatchHandler @ 0092e62c */
      FUN_0069cf20(PTR_PTR_0199ad48,1,"Could not extract point cloud for loop candidate submap {}",
                   0x3a,pvVar2,uVar34);
      uVar32 = uStack_18c;
      goto LAB_0092e5d8;
    }
  }
  uStack_18c._4_4_ = uVar33;
  uStack_18c = uVar32;
  uVar33 = uStack_18c._4_4_;
  *param_1 = 0;
  uVar32 = uStack_18c;
  uStack_18c._4_4_ = uVar33;
LAB_0092e5ec:
  uStack_18c = uVar32;
  uVar33 = uStack_18c._4_4_;
  uVar32 = uStack_18c;
  uStack_18c._4_4_ = uVar33;
  FUN_0072df7c(&local_1f0);
  uVar32 = uStack_18c;
  if (*(long *)(lVar1 + 0x28) != local_68) {
    uVar33 = uStack_18c._4_4_;
    uStack_18c = uVar32;
    uVar32 = uStack_18c;
    uStack_18c._4_4_ = uVar33;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0092e664  FUN_0092e664  size=36

void FUN_0092e664(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199ad58 + 0x10);
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    return;
  }
  free((void *)param_1[5]);
  return;
}


// ==== 0092e688  FUN_0092e688  size=52

void FUN_0092e688(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199ad58 + 0x10);
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    free((void *)param_1[5]);
  }
  free(param_1);
  return;
}


// ==== 0092e90c  FUN_0092e90c  size=524

int FUN_0092e90c(ulong param_1,long param_2,long param_3,long param_4,long param_5,long *param_6,
                undefined8 param_7)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  byte bVar4;
  undefined *puVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long *plVar11;
  ulong uVar12;
  int iVar13;
  
  puVar5 = PTR_DAT_0199a468;
  lVar8 = *(long *)(param_4 + 0x30);
  uVar9 = *(ulong *)(param_4 + 0x10);
  uVar12 = 0;
  do {
    if (-1 < *(short *)(lVar8 + uVar12 * 2)) break;
    uVar12 = uVar12 + 1;
  } while (uVar12 <= uVar9);
  uVar1 = uVar9 + 1;
  iVar10 = 0;
  while (uVar12 != uVar1) {
    lVar7 = *(long *)(*(long *)(param_4 + 0x18) + uVar12 * 0x10 + 8);
    plVar11 = *(long **)(lVar7 + 8);
    plVar2 = *(long **)(lVar7 + 0x10);
    if (((long)plVar2 - (long)plVar11 == -8) || (plVar11 == (long *)0x0 && plVar2 != plVar11))
    goto LAB_0092eb14;
    iVar13 = 0;
    if (plVar2 != plVar11) {
      do {
        lVar8 = *plVar11;
        if ((((*(long *)(lVar8 + 0x60) == param_3) &&
             (bVar4 = *(byte *)(lVar8 + 0x10), -1 < (char)bVar4)) && (bVar4 < param_1)) &&
           (lVar7 = *(long *)(param_2 + (ulong)bVar4 * 0x20 + 8), lVar7 != 0)) {
          uVar6 = FUN_00b2ff30(lVar7,*(undefined4 *)(puVar5 + 0x10),lVar8,param_7);
          iVar13 = iVar13 + (uVar6 & 1);
        }
        plVar11 = plVar11 + 1;
      } while (plVar2 != plVar11);
      uVar9 = *(ulong *)(param_4 + 0x10);
      lVar8 = *(long *)(param_4 + 0x30);
    }
    iVar10 = iVar13 + iVar10;
    do {
      uVar12 = uVar12 + 1;
      if (uVar9 < uVar12) break;
    } while (*(short *)(lVar8 + uVar12 * 2) < 0);
    if (uVar9 + 1 < uVar12) {
      uVar12 = uVar9 + 1;
    }
  }
  if (param_5 != 0) {
    plVar11 = param_6 + param_5;
    do {
      plVar2 = *(long **)(*param_6 + 8);
      plVar3 = *(long **)(*param_6 + 0x10);
      if (((long)plVar3 - (long)plVar2 == -8) ||
         ((plVar2 == (long *)0x0 && (plVar3 != (long *)0x0)))) {
LAB_0092eb14:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      iVar13 = 0;
      for (; plVar3 != plVar2; plVar2 = plVar2 + 1) {
        lVar8 = *plVar2;
        if (((*(long *)(lVar8 + 0x60) == param_3) &&
            (bVar4 = *(byte *)(lVar8 + 0x10), -1 < (char)bVar4)) &&
           ((bVar4 < param_1 && (lVar7 = *(long *)(param_2 + (ulong)bVar4 * 0x20 + 8), lVar7 != 0)))
           ) {
          uVar6 = FUN_00b2ff30(lVar7,*(undefined4 *)(puVar5 + 0x10),lVar8,param_7);
          iVar13 = iVar13 + (uVar6 & 1);
        }
      }
      param_6 = param_6 + 1;
      iVar10 = iVar13 + iVar10;
    } while (param_6 != plVar11);
  }
  return iVar10;
}


// ==== 0092eb18  FUN_0092eb18  size=1048

int FUN_0092eb18(ulong param_1,long param_2,ulong param_3,long param_4,ulong param_5,long param_6,
                int *param_7,long param_8)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  byte bVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  int *piVar14;
  int local_bc;
  undefined8 local_90;
  uint local_88 [2];
  uint local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  int local_70 [2];
  int local_68 [2];
  
  iVar7 = (**(code **)(*(long *)(param_8 + 0x1e0) + 0x30))(param_8 + 0x1e0,param_7);
  puVar5 = PTR_DAT_0199ada0;
  piVar13 = (int *)(*(long *)(param_8 + 0x290) + (long)iVar7 * 0x150 + 0xac);
  if (((*PTR_DAT_0199ad98 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199ad98), iVar7 != 0)) {
    *(undefined4 *)puVar5 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199ad98);
  }
  puVar6 = PTR_DAT_0199ada8;
  local_68[0] = *piVar13;
  if (local_68[0] == *(int *)puVar5) {
    local_bc = 0;
  }
  else {
    local_bc = 0;
    plVar2 = (long *)(param_8 + 0x5f0);
    plVar3 = (long *)(param_8 + 0x6f0);
    do {
      uVar10 = (**(code **)(*(long *)(param_8 + 0x680) + 0x30))((long *)(param_8 + 0x680),local_68);
      local_78 = CONCAT44(local_78._4_4_,
                          (uint)local_78 & 0x80000000 |
                          *(uint *)(*(long *)(param_8 + 0x6d8) +
                                   (-(uVar10 >> 0x1f & 1) & 0xfffffff800000000 |
                                   (uVar10 & 0xffffffff) << 3)) & 0x7fffffff);
      iVar7 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_78);
      lVar11 = *(long *)(param_8 + 0x668);
      if (((*PTR_DAT_0199adb0 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199adb0), iVar9 != 0)) {
        *(undefined4 *)puVar6 = 0xffffffff;
        FUN_01921464(PTR_DAT_0199adb0);
      }
      for (piVar14 = (int *)(lVar11 + (long)iVar7 * 0xb0 + 0x90); *piVar14 != *(int *)puVar6;
          piVar14 = (int *)(*(long *)(param_8 + 0x730) + (long)*piVar14 * 4)) {
        local_70[0] = *piVar14;
        uVar10 = (**(code **)(*(long *)(param_8 + 0x6f0) + 0x30))(plVar3,local_70);
        uVar8 = (uint)uVar10;
        if (((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_8 + 0x72c))) &&
           ((*(ulong *)(*(long *)(param_8 + 0x710) + (ulong)(uVar8 >> 6) * 8) >> (uVar10 & 0x3f) & 1
            ) != 0)) {
          iVar7 = (**(code **)(*plVar3 + 0x30))(plVar3,local_70);
          local_78 = 0xffffffffffffffff;
          lVar12 = (long)iVar7;
          lVar11 = *(long *)(param_8 + 0x790) + lVar12 * 0x40;
          if (*(int *)(lVar11 + 0x34) == -1) {
            local_80 = *(uint *)(lVar11 + 0x30) & 0x7fffffff;
            iVar7 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_80);
            lVar11 = *(long *)(param_8 + 0x668) + (long)iVar7 * 0xb0;
            piVar1 = (int *)(lVar11 + 0x84);
            iVar7 = *(int *)(lVar11 + 0x88);
            local_78 = *(undefined8 *)piVar1;
            if (*piVar1 == *param_7) {
LAB_0092edec:
              if (((iVar7 == param_7[1]) &&
                  ((((bVar4 = *(byte *)(*(long *)(param_8 + 0x790) + lVar12 * 0x40 + 0x3c),
                     -1 < (char)bVar4 && (uVar10 = (ulong)bVar4, uVar10 < param_1)) &&
                    (lVar11 = param_2 + uVar10 * 0x20,
                    FUN_00b2fd7c(&local_80,param_8,local_70,*(undefined8 *)(lVar11 + 8),
                                 *(undefined4 *)(PTR_DAT_0199a468 + 0x10)),
                    *(long *)(lVar11 + 8) != 0)) && ((uVar10 < param_5 && (uVar10 < param_3)))))) &&
                 (local_80 != 0xffffffff)) {
                local_bc = local_bc + 1;
                lVar11 = FUN_00cb5624(param_8);
                if (*(char *)(lVar11 + 0x60) != '\0') {
                  local_90 = CONCAT44(uStack_7c,local_80);
                  local_88[0] = *(uint *)(*(long *)(param_8 + 0x790) + lVar12 * 0x40 + 0x30) &
                                0x7fffffff;
                  FUN_00952c6c(*(undefined4 *)(param_4 + uVar10 * 4),
                               *(undefined4 *)(param_6 + uVar10 * 4),param_8,local_88,&local_90);
                }
              }
            }
          }
          else {
            iVar7 = (**(code **)(*(long *)(param_8 + 0x3f0) + 0x30))(param_8 + 0x3f0);
            local_78 = *(undefined8 *)(*(long *)(param_8 + 0x460) + (long)iVar7 * 0x120 + 0x30);
            uVar10 = (**(code **)(*(long *)(param_8 + 0x1e0) + 0x30))(param_8 + 0x1e0,&local_78);
            uVar8 = (uint)uVar10;
            if (((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_8 + 0x21c))) &&
               ((*(ulong *)(*(long *)(param_8 + 0x200) + (ulong)(uVar8 >> 6) * 8) >> (uVar10 & 0x3f)
                & 1) != 0)) {
              iVar7 = *(int *)(*(long *)(param_8 + 0x220) + (long)(int)(uint)local_78 * 4);
              if ((iVar7 == local_78._4_4_) && ((uint)local_78 == *param_7)) goto LAB_0092edec;
            }
          }
        }
      }
      piVar13 = (int *)(*(long *)(param_8 + 0x6c0) + (long)*piVar13 * 4);
      local_68[0] = *piVar13;
    } while (local_68[0] != *(int *)puVar5);
  }
  return local_bc;
}


// ==== 0092efcc  FUN_0092efcc  size=316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0092efcc(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *__ptr;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined8 local_1a8;
  undefined8 local_1a0 [42];
  undefined8 local_50;
  undefined1 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined2 local_38;
  undefined1 local_36;
  
  local_1a0[0] = *param_4;
  lVar4 = *(long *)(param_1 + 8);
                    /* try { // try from 0092f000 to 0092f007 has its CatchHandler @ 0092f120 */
  iVar1 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(param_2 + 0x1e0,local_1a0);
  uVar5 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar1 * 0x150 + 0x70);
  local_40 = 0;
  local_36 = 1;
  local_38 = 0x101;
  local_44 = 0x41100000;
  local_48 = 1;
  local_50 = DAT_00418170;
                    /* try { // try from 0092f048 to 0092f05b has its CatchHandler @ 0092f11c */
  FUN_009ab1a4(local_1a0,param_2,&local_40,&local_50,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 0092f05c to 0092f06b has its CatchHandler @ 0092f10c */
  FUN_009b0fb8(0xbf800000,local_1a0,0);
  local_1c0 = 0;
  local_1b8 = 0;
  uStack_1c8 = _UNK_00415c78;
  local_1d0 = _DAT_00415c70;
  local_1d8 = 0xffffffffffffffff;
                    /* try { // try from 0092f08c to 0092f09f has its CatchHandler @ 0092f108 */
  local_1a8 = uVar5;
  FUN_00b89434(param_2,&local_1a8,&local_1d0,&local_1d8);
  FUN_009ab210(local_1a0);
  if (lVar4 != 0) {
    plVar2 = *(long **)(lVar4 + 0x10);
    *(undefined8 *)(lVar4 + 0x30) = 0;
    if (plVar2 != (long *)0x0) {
      *(long **)(lVar4 + 0x18) = plVar2;
      *(long **)(lVar4 + 0x20) = plVar2 + 2;
      *(long *)(lVar4 + 0x28) = plVar2[1] + -0x10;
      __ptr = (undefined8 *)*plVar2;
      if ((void *)*plVar2 != (void *)0x0) {
        do {
          pvVar3 = (void *)*__ptr;
          free(__ptr);
          __ptr = (undefined8 *)pvVar3;
        } while (pvVar3 != (void *)0x0);
        plVar2 = *(long **)(lVar4 + 0x10);
      }
      *plVar2 = 0;
    }
  }
  return 1;
}


// ==== 0092f170  FUN_0092f170  size=5604

undefined4
FUN_0092f170(long param_1,ulong **param_2,undefined8 param_3,undefined8 param_4,long param_5,
            uint param_6,undefined8 param_7)

{
  uint *puVar1;
  ulong **ppuVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong **ppuVar11;
  bool bVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  long lVar16;
  void *pvVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  long lVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong *puVar25;
  code *pcVar26;
  float *pfVar27;
  long *plVar28;
  float *pfVar29;
  ulong uVar30;
  float *pfVar31;
  ulong uVar32;
  ulong *puVar33;
  ulong uVar34;
  ulong uVar35;
  int iVar36;
  float *pfVar37;
  float *pfVar38;
  ulong uVar39;
  float *pfVar40;
  ulong uVar41;
  uint *puVar42;
  ulong *puVar43;
  long *plVar44;
  float *pfVar45;
  long lVar46;
  ulong unaff_x29;
  undefined2 uVar47;
  undefined2 uVar48;
  undefined8 uVar49;
  float fVar50;
  undefined8 local_1a0;
  ulong local_198;
  undefined8 local_190;
  undefined8 local_188;
  float *local_180;
  float *local_178;
  float *local_170;
  ulong *local_168;
  ulong *local_160;
  ulong *local_158;
  ulong *puStack_150;
  undefined4 local_148;
  ulong *local_140;
  ulong *local_138;
  ulong *local_130;
  long local_128;
  undefined8 local_120;
  ulong local_118;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined1 local_100;
  ulong *local_e0;
  ulong *local_d8;
  undefined8 local_d0;
  ulong *local_c8;
  ulong *local_c0;
  long local_b8;
  float *local_b0;
  ulong uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  float **ppfStack_88;
  long *local_80;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  local_110[0] = 0x131000a;
  local_108 = 0x7ffffffe;
  local_100 = 0;
  FUN_00f16a28(local_110);
                    /* try { // try from 0092f1d4 to 0092f1db has its CatchHandler @ 0092f64c */
  lVar16 = FUN_017653d8();
  lVar46 = *(long *)(param_1 + 0x70);
                    /* try { // try from 0092f1e0 to 0092f1e7 has its CatchHandler @ 0092f640 */
  pvVar17 = (void *)FUN_0068b3fc(0x390);
                    /* try { // try from 0092f1ec to 0092f1f7 has its CatchHandler @ 0092f630 */
  FUN_00930a68(pvVar17,param_5,lVar46);
  *(undefined1 *)((long)pvVar17 + 0x68) = 1;
  local_120 = 0xffffffffffffffff;
  local_118 = 0xffffffffffffffff;
                    /* try { // try from 0092f208 to 0092f217 has its CatchHandler @ 0092f624 */
  FUN_00cba174(param_2,param_4,&local_120);
  local_138 = (ulong *)0x0;
  local_130 = (ulong *)0x0;
  local_128 = 0;
  if ((param_6 & 1) == 0) {
                    /* try { // try from 0092f348 to 0092f357 has its CatchHandler @ 0092f614 */
    FUN_00b949c0(&local_a0,param_3);
                    /* try { // try from 0092f35c to 0092f367 has its CatchHandler @ 0092f5d8 */
    FUN_00cb7e38(&local_168,param_2,local_a0);
    if ((local_98 != (ulong **)0x0) &&
       (lVar19 = FUN_0192a880(0xffffffffffffffff,(long *)local_98 + 1), lVar19 == 0)) {
      (**(code **)((long)*local_98 + 0x10))(local_98);
      FUN_01910a4c(local_98);
    }
    local_a0 = (undefined **)0x0;
    local_98 = (ulong **)0x0;
    local_90 = (ulong **)0x0;
    local_140 = local_168;
                    /* try { // try from 0092f3b0 to 0092f3c3 has its CatchHandler @ 0092f5d4 */
    FUN_00cb7244(param_2,&local_140,1,&local_a0);
    plVar28 = (long *)local_98;
    if ((ulong **)local_a0 != local_98) {
      plVar44 = (long *)local_a0;
      do {
                    /* try { // try from 0092f3f0 to 0092f41b has its CatchHandler @ 0092f65c */
        iVar13 = (*(code *)param_2[0x56][6])(param_2 + 0x56,plVar44);
        local_c8 = (ulong *)param_2[0x6c][(long)iVar13 * 0x18 + 0x15];
        uVar32 = FUN_00cb84e0(param_2,&local_c8);
        if ((uVar32 & 1) != 0) {
                    /* try { // try from 0092f420 to 0092f42b has its CatchHandler @ 0092f654 */
          FUN_00930960(&local_138,plVar44);
        }
        plVar44 = plVar44 + 1;
      } while (plVar28 != plVar44);
    }
    puVar23 = local_130;
    local_118 = *local_138;
    if (local_138 != local_130) {
      iVar13 = 0;
      puVar43 = local_138;
      do {
                    /* try { // try from 0092f460 to 0092f493 has its CatchHandler @ 0092f658 */
        iVar15 = (*(code *)param_2[0x56][6])(param_2 + 0x56,puVar43);
        local_c8 = (ulong *)param_2[0x6c][(long)iVar15 * 0x18 + 0x15];
        iVar15 = (*(code *)param_2[0x3c][6])(param_2 + 0x3c,&local_c8);
        puVar43 = puVar43 + 1;
        iVar13 = (int)param_2[0x52][(long)iVar15 * 0x2a + 0x15] + iVar13;
      } while (puVar23 != puVar43);
      if (iVar13 == 0) goto LAB_0092f54c;
      local_c0 = (ulong *)0x0;
      local_b8 = 0;
      local_c8 = (ulong *)0x0;
      lVar19 = (long)local_130 - (long)local_138;
      if (lVar19 != 0) {
        if (lVar19 < 0) goto LAB_0092f5a0;
        puVar23 = (ulong *)(lVar19 >> 3);
        uVar30 = (long)puVar23 - 1U >> 6;
        lVar19 = uVar30 + 1;
                    /* try { // try from 0092f4e4 to 0092f513 has its CatchHandler @ 0092f5d0 */
        local_e0 = (ulong *)FUN_0068b3fc(lVar19 * 8);
        uVar32 = 0;
        if ((ulong *)0x40 < puVar23) {
          uVar32 = uVar30;
        }
        local_e0[uVar32] = 0;
        local_d8 = (ulong *)((ulong)local_d8 & 0xffffffff00000000);
        local_c8 = local_e0;
        local_c0 = puVar23;
        local_b8 = lVar19;
        FUN_007a0610(&local_e0,puVar23,1);
      }
                    /* try { // try from 0092f514 to 0092f527 has its CatchHandler @ 0092f5a8 */
      FUN_009ef7b0(pvVar17,param_2,&local_138,&local_c8);
      if (local_c8 != (ulong *)0x0) {
        free(local_c8);
      }
      if (local_a0 != (undefined **)0x0) {
        local_98 = (ulong **)local_a0;
        free(local_a0);
      }
      goto LAB_0092f674;
    }
LAB_0092f54c:
    if (local_a0 != (undefined **)0x0) {
      local_98 = (ulong **)local_a0;
      free(local_a0);
    }
  }
  else {
    ppuVar2 = param_2 + 0x3c;
                    /* try { // try from 0092f238 to 0092f247 has its CatchHandler @ 0092f620 */
    iVar13 = (*(code *)param_2[0x3c][6])(ppuVar2,param_4);
    puVar23 = param_2[0x52];
    if ((char)puVar23[(long)iVar13 * 0x2a + 2] == '\0') {
                    /* try { // try from 0092f574 to 0092f583 has its CatchHandler @ 0092f620 */
      FUN_0191138c(&local_a0,"Attempted to access the value of an uninitialized optional object.");
      local_a0 = (undefined **)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 0092f598 to 0092f59f has its CatchHandler @ 0092f5c4 */
      FUN_006be334(&local_a0);
LAB_0092f5a0:
                    /* try { // try from 0092f5a0 to 0092f5a7 has its CatchHandler @ 0092f5d0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_c8);
    }
    puStack_150 = (ulong *)puVar23[(long)iVar13 * 0x2a + 6];
    local_148 = (undefined4)puVar23[(long)iVar13 * 0x2a + 7];
    local_168 = (ulong *)0x0;
    local_160 = (ulong *)0x0;
    local_180 = (float *)0x0;
    local_178 = (float *)0x0;
    local_158 = (ulong *)0x0;
    local_170 = (float *)0x0;
    puVar23 = param_2[0x57];
    puVar43 = param_2[0x58];
    iVar13 = *(int *)((long)param_2 + 0x2ec);
    if (puVar23 == puVar43) {
      iVar15 = 0;
    }
    else {
      puVar24 = param_2[0x5a];
      iVar6 = *(int *)(param_2 + 0x5d);
      uVar32 = (ulong)((long)puVar43 + (-4 - (long)puVar23)) >> 2;
      uVar30 = (long)param_2[0x5b] - (long)puVar24 >> 3;
      iVar15 = 0;
      puVar25 = puVar23;
      if (uVar32 == 0) goto LAB_0092f8ac;
      uVar32 = uVar32 + 1;
      uVar41 = uVar32 & 0x7ffffffffffffffe;
      iVar36 = 0;
      puVar33 = (ulong *)((long)puVar23 + uVar41 * 4);
      puVar42 = (uint *)((long)puVar23 + 4);
      uVar34 = uVar41;
      do {
        puVar1 = puVar42 + -1;
        uVar5 = *puVar42;
        puVar42 = puVar42 + 2;
        iVar3 = iVar6;
        if (uVar30 != *puVar1 + 1) {
          iVar3 = 0;
        }
        uVar21 = ~puVar24[*puVar1];
        uVar18 = CONCAT17(POPCOUNT((char)(uVar21 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar21 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar21 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar21 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar21 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar21 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar21 >> 8)),POPCOUNT((char)uVar21))))))));
        uVar21 = ~puVar24[uVar5];
        uVar47 = NEON_uaddlv(uVar18,1);
        uVar49 = CONCAT17(POPCOUNT((char)(uVar21 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar21 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar21 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar21 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar21 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar21 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar21 >> 8)),POPCOUNT((char)uVar21))))))));
        uVar48 = NEON_uaddlv(uVar49,1);
        iVar4 = iVar6;
        if (uVar30 != uVar5 + 1) {
          iVar4 = 0;
        }
        uVar34 = uVar34 - 2;
        iVar15 = ((int)CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar47) - iVar3) + iVar15;
        iVar36 = ((int)CONCAT62((int6)((ulong)uVar49 >> 0x10),uVar48) - iVar4) + iVar36;
      } while (uVar34 != 0);
      bVar12 = uVar32 == uVar41;
      while (iVar15 = iVar36 + iVar15, puVar25 = puVar33, !bVar12) {
LAB_0092f8ac:
        puVar33 = (ulong *)((long)puVar25 + 4);
        iVar36 = iVar6;
        if (uVar30 != (uint)*puVar25 + 1) {
          iVar36 = 0;
        }
        uVar32 = ~puVar24[(uint)*puVar25];
        uVar18 = CONCAT17(POPCOUNT((char)(uVar32 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar32 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar32 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar32 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar32 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar32 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar32 >> 8)),POPCOUNT((char)uVar32))))))));
        uVar47 = NEON_uaddlv(uVar18,1);
        iVar36 = (int)CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar47) - iVar36;
        bVar12 = puVar43 == puVar33;
      }
    }
    iVar15 = iVar13 - iVar15;
    if (iVar15 != 0) {
      if (iVar15 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0092f8f8 to 0092fa2b has its CatchHandler @ 00930854 */
      local_160 = (ulong *)FUN_0068b3fc((long)iVar15 << 3);
      local_158 = local_160 + iVar15;
    }
    if (puVar23 == puVar43) {
      iVar15 = 0;
    }
    else {
      puVar25 = param_2[0x5a];
      iVar6 = *(int *)(param_2 + 0x5d);
      uVar32 = (ulong)((long)puVar43 + (-4 - (long)puVar23)) >> 2;
      uVar30 = (long)param_2[0x5b] - (long)puVar25 >> 3;
      iVar15 = 0;
      if (uVar32 == 0) goto LAB_0092f9dc;
      uVar32 = uVar32 + 1;
      uVar41 = uVar32 & 0x7ffffffffffffffe;
      iVar36 = 0;
      puVar24 = (ulong *)((long)puVar23 + uVar41 * 4);
      puVar42 = (uint *)((long)puVar23 + 4);
      uVar34 = uVar41;
      do {
        puVar1 = puVar42 + -1;
        uVar5 = *puVar42;
        puVar42 = puVar42 + 2;
        iVar3 = iVar6;
        if (uVar30 != *puVar1 + 1) {
          iVar3 = 0;
        }
        uVar21 = ~puVar25[*puVar1];
        uVar18 = CONCAT17(POPCOUNT((char)(uVar21 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar21 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar21 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar21 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar21 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar21 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar21 >> 8)),POPCOUNT((char)uVar21))))))));
        uVar21 = ~puVar25[uVar5];
        uVar47 = NEON_uaddlv(uVar18,1);
        uVar49 = CONCAT17(POPCOUNT((char)(uVar21 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar21 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar21 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar21 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar21 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar21 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar21 >> 8)),POPCOUNT((char)uVar21))))))));
        uVar48 = NEON_uaddlv(uVar49,1);
        iVar4 = iVar6;
        if (uVar30 != uVar5 + 1) {
          iVar4 = 0;
        }
        uVar34 = uVar34 - 2;
        iVar15 = ((int)CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar47) - iVar3) + iVar15;
        iVar36 = ((int)CONCAT62((int6)((ulong)uVar49 >> 0x10),uVar48) - iVar4) + iVar36;
      } while (uVar34 != 0);
      bVar12 = uVar32 == uVar41;
      while (iVar15 = iVar36 + iVar15, puVar23 = puVar24, !bVar12) {
LAB_0092f9dc:
        puVar24 = (ulong *)((long)puVar23 + 4);
        iVar36 = iVar6;
        if (uVar30 != (uint)*puVar23 + 1) {
          iVar36 = 0;
        }
        uVar32 = ~puVar25[(uint)*puVar23];
        uVar18 = CONCAT17(POPCOUNT((char)(uVar32 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar32 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar32 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar32 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar32 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar32 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar32 >> 8)),POPCOUNT((char)uVar32))))))));
        uVar47 = NEON_uaddlv(uVar18,1);
        iVar36 = (int)CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar47) - iVar36;
        bVar12 = puVar43 == puVar24;
      }
    }
    iVar13 = iVar13 - iVar15;
    local_168 = local_160;
    if (iVar13 != 0) {
      if (iVar13 < 0) {
                    /* try { // try from 009307b0 to 009307bb has its CatchHandler @ 00930854 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_180 = (float *)FUN_0068b3fc((long)iVar13 << 3);
      local_170 = local_180 + (long)iVar13 * 2;
      local_178 = local_180;
    }
                    /* try { // try from 0092fa38 to 0092fa43 has its CatchHandler @ 00930840 */
    FUN_00b949c0(&local_a0,param_3);
                    /* try { // try from 0092fa48 to 0092fa53 has its CatchHandler @ 00930804 */
    FUN_00cb7e38(&local_188,param_2,local_a0);
    plVar28 = (long *)local_98;
    if ((local_98 != (ulong **)0x0) &&
       (lVar19 = FUN_0192a880(0xffffffffffffffff,(long *)local_98 + 1), lVar19 == 0)) {
      (**(code **)((long)*local_98 + 0x10))(local_98);
      FUN_01910a4c(local_98);
    }
    local_90 = &puStack_150;
    ppfStack_88 = &local_180;
    local_a0 = &PTR_FUN_01939fd0;
    local_190 = local_188;
                    /* try { // try from 0092faac to 0092fac3 has its CatchHandler @ 009307cc */
    local_98 = param_2;
    local_80 = &local_a0;
    FUN_00cbfe48(param_2,&local_190,&local_a0,1,&local_168);
    if (&local_a0 == local_80) {
      pcVar26 = *(code **)(*local_80 + 0x20);
LAB_0092fae8:
      (*pcVar26)();
    }
    else if (local_80 != (long *)0x0) {
      pcVar26 = *(code **)(*local_80 + 0x28);
      goto LAB_0092fae8;
    }
    pfVar38 = local_178;
    pfVar45 = local_180;
    local_118 = *local_168;
    puVar43 = (ulong *)((long)local_160 - (long)local_168 >> 3);
    puVar23 = puVar43;
    if ((ulong *)0x2 < puVar43) {
      puVar23 = (ulong *)0x3;
    }
    if ((ulong *)0x1 < puVar23) {
      puVar43 = (ulong *)0x2;
    }
                    /* try { // try from 0092fb1c to 0092fb1f has its CatchHandler @ 009307c8 */
    uVar32 = FUN_016ec6a0();
    if ((uVar32 & 1) == 0) {
      pfVar29 = pfVar45 + (long)puVar23 * 2;
      if (((ulong *)0x1 < puVar23) && (((ulong)puVar23 & 0xff) != 0)) {
        pfVar27 = pfVar45 + 2;
        if (((long)puVar23 < 3) || (pfVar45[5] <= pfVar45[3])) {
          uVar32 = 1;
          fVar50 = pfVar45[1];
          if (fVar50 <= pfVar45[3]) goto LAB_0092ffbc;
        }
        else {
          pfVar27 = pfVar45 + 4;
          uVar32 = 2;
          fVar50 = pfVar45[1];
          if (fVar50 <= pfVar45[5]) {
LAB_0092ffbc:
            uVar5 = (int)puVar23 - 2;
            fVar7 = *pfVar45;
            pfVar31 = pfVar45;
            do {
              pfVar37 = pfVar27;
              *pfVar31 = *pfVar37;
              pfVar31[1] = pfVar37[1];
              if ((long)((ulong)(uint)(int)(char)((char)uVar5 + (char)((uVar5 & 0x80) >> 7)) << 0x20
                        ) >> 0x21 < (long)uVar32) break;
              uVar34 = uVar32 << 1 | 1;
              uVar30 = uVar32 * 2 + 2;
              pfVar27 = pfVar45 + uVar34 * 2;
              uVar32 = uVar34;
              if (((long)uVar30 < (long)puVar23) && (pfVar27[1] < pfVar27[3])) {
                pfVar27 = pfVar27 + 2;
                uVar32 = uVar30;
              }
              pfVar31 = pfVar37;
            } while (fVar50 <= pfVar27[1]);
            *pfVar37 = fVar7;
            pfVar37[1] = fVar50;
          }
        }
      }
      if (pfVar29 != pfVar38) {
        lVar19 = (long)puVar23 + -1;
        if (-1 < (long)puVar23 + -2) {
          lVar19 = (long)puVar23 + -2;
        }
        if (puVar23 < (ulong *)0x2) {
          fVar50 = pfVar45[1];
          pfVar27 = pfVar29;
          do {
            if (pfVar27[1] < fVar50) {
              fVar50 = *pfVar27;
              *pfVar27 = *pfVar45;
              *pfVar45 = fVar50;
              fVar50 = pfVar27[1];
              pfVar27[1] = pfVar45[1];
              pfVar45[1] = fVar50;
            }
            pfVar27 = pfVar27 + 2;
          } while (pfVar38 != pfVar27);
        }
        else {
          pfVar27 = pfVar29;
          if (puVar23 == (ulong *)0x2) {
            do {
              if (pfVar27[1] < pfVar45[1]) {
                fVar50 = *pfVar27;
                *pfVar27 = *pfVar45;
                *pfVar45 = fVar50;
                fVar50 = pfVar27[1];
                pfVar27[1] = pfVar45[1];
                pfVar45[1] = fVar50;
                if (fVar50 <= pfVar45[3]) {
                  fVar7 = *pfVar45;
                  uVar32 = 1;
                  pfVar37 = pfVar45;
                  pfVar31 = pfVar45 + 2;
                  do {
                    pfVar40 = pfVar31;
                    *pfVar37 = *pfVar40;
                    pfVar37[1] = pfVar40[1];
                    if (lVar19 >> 1 < (long)uVar32) break;
                    uVar30 = uVar32 << 1 | 1;
                    pfVar31 = pfVar45 + uVar30 * 2;
                    if (((long)uVar30 < 1) && (pfVar31[1] < pfVar31[3])) {
                      pfVar31 = pfVar31 + 2;
                      uVar30 = uVar32 * 2 + 2;
                    }
                    uVar32 = uVar30;
                    pfVar37 = pfVar40;
                  } while (fVar50 <= pfVar31[1]);
                  *pfVar40 = fVar7;
                  pfVar40[1] = fVar50;
                }
              }
              pfVar27 = pfVar27 + 2;
            } while (pfVar27 != pfVar38);
          }
          else {
            do {
              if (pfVar27[1] < pfVar45[1]) {
                fVar50 = *pfVar27;
                *pfVar27 = *pfVar45;
                *pfVar45 = fVar50;
                fVar50 = pfVar27[1];
                pfVar27[1] = pfVar45[1];
                pfVar45[1] = fVar50;
                pfVar31 = pfVar45 + 4;
                if (pfVar45[5] <= pfVar45[3]) {
                  pfVar31 = pfVar45 + 2;
                }
                if (fVar50 <= pfVar31[1]) {
                  fVar7 = *pfVar45;
                  uVar32 = 2;
                  pfVar37 = pfVar45;
                  if (pfVar45[5] <= pfVar45[3]) {
                    uVar32 = 1;
                  }
                  do {
                    pfVar40 = pfVar31;
                    *pfVar37 = *pfVar40;
                    pfVar37[1] = pfVar40[1];
                    if (lVar19 >> 1 < (long)uVar32) break;
                    uVar34 = uVar32 << 1 | 1;
                    uVar30 = uVar32 * 2 + 2;
                    pfVar31 = pfVar45 + uVar34 * 2;
                    uVar32 = uVar34;
                    if (((long)uVar30 < (long)puVar23) && (pfVar31[1] < pfVar31[3])) {
                      pfVar31 = pfVar31 + 2;
                      uVar32 = uVar30;
                    }
                    pfVar37 = pfVar40;
                  } while (fVar50 <= pfVar31[1]);
                  *pfVar40 = fVar7;
                  pfVar40[1] = fVar50;
                }
              }
              pfVar27 = pfVar27 + 2;
            } while (pfVar27 != pfVar38);
          }
        }
      }
      if ((ulong *)0x1 < puVar23) {
        fVar50 = *pfVar45;
        *pfVar45 = pfVar29[-2];
        pfVar29[-2] = fVar50;
        fVar50 = pfVar45[1];
        pfVar45[1] = pfVar29[-1];
        pfVar29[-1] = fVar50;
        if (puVar23 != (ulong *)0x2) {
          puVar25 = puVar23;
          do {
            lVar19 = (long)puVar25 + -2;
            if (-1 < (long)puVar25 + -3) {
              lVar19 = (long)puVar25 + -3;
            }
            if ((puVar25 == (ulong *)0x3) || (pfVar45[5] <= pfVar45[3])) {
              uVar32 = 1;
              pfVar38 = pfVar45 + 2;
            }
            else {
              uVar32 = 2;
              pfVar38 = pfVar45 + 4;
            }
            fVar50 = pfVar45[1];
            puVar25 = (ulong *)((long)puVar25 + -1);
            if (fVar50 <= pfVar38[1]) {
              fVar7 = *pfVar45;
              pfVar27 = pfVar45;
              do {
                pfVar31 = pfVar38;
                *pfVar27 = *pfVar31;
                pfVar27[1] = pfVar31[1];
                if (lVar19 >> 1 < (long)uVar32) break;
                uVar34 = uVar32 << 1 | 1;
                uVar30 = uVar32 * 2 + 2;
                pfVar38 = pfVar45 + uVar34 * 2;
                uVar32 = uVar34;
                if (((long)uVar30 < (long)puVar25) && (pfVar38[1] < pfVar38[3])) {
                  pfVar38 = pfVar38 + 2;
                  uVar32 = uVar30;
                }
                pfVar27 = pfVar31;
              } while (fVar50 <= pfVar38[1]);
              *pfVar31 = fVar7;
              pfVar31[1] = fVar50;
            }
            fVar50 = *pfVar45;
            *pfVar45 = pfVar29[-4];
            pfVar29[-4] = fVar50;
            fVar50 = pfVar45[1];
            pfVar45[1] = pfVar29[-3];
            pfVar29[-3] = fVar50;
            pfVar29 = pfVar29 + -2;
          } while (puVar25 != (ulong *)0x2);
        }
      }
    }
    else {
      lVar19 = (long)pfVar38 - (long)pfVar45;
      local_c8 = (ulong *)0x0;
      local_c0 = (ulong *)0x0;
      local_b8 = 0;
      local_e0 = (ulong *)0x0;
      local_d8 = (ulong *)0x0;
      local_d0 = 0;
      if (0xf < lVar19) {
        if (lVar19 < 0x100) {
          if (pfVar45 + 2 != pfVar38) {
            if (pfVar45[1] <= pfVar45[3]) {
              pfVar29 = pfVar45 + 5;
              do {
                pfVar27 = pfVar29 + -1;
                if (pfVar38 <= pfVar27) break;
                fVar50 = *pfVar29;
                pfVar31 = pfVar29 + -2;
                pfVar29 = pfVar29 + 2;
              } while (*pfVar31 <= fVar50);
            }
            else {
              lVar19 = 0;
              do {
                lVar22 = lVar19;
                pfVar27 = (float *)((long)pfVar45 + lVar22 + 0x10);
                if (pfVar38 <= pfVar27) break;
                lVar19 = lVar22 + 8;
              } while (*(float *)((long)pfVar45 + lVar22 + 0x14) <
                       *(float *)((long)pfVar45 + lVar22 + 0xc));
              if ((pfVar45 < (float *)((long)pfVar45 + lVar22 + 8)) && (lVar22 != -0x10)) {
                lVar19 = 0;
                pfVar29 = pfVar45;
                do {
                  lVar10 = lVar22 + lVar19;
                  fVar50 = *pfVar29;
                  lVar9 = lVar19 + lVar22;
                  lVar19 = lVar19 + -8;
                  *pfVar29 = *(float *)((long)pfVar45 + lVar10 + 8);
                  *(float *)((long)pfVar45 + lVar10 + 8) = fVar50;
                  fVar50 = pfVar29[1];
                  pfVar29[1] = *(float *)((long)pfVar45 + lVar10 + 0xc);
                  pfVar29 = pfVar29 + 2;
                  *(float *)((long)pfVar45 + lVar10 + 0xc) = fVar50;
                } while (pfVar29 < (float *)((long)pfVar45 + lVar9));
              }
            }
            pfVar29 = pfVar27 + 2;
            if (pfVar27 != pfVar45) {
              pfVar29 = pfVar27;
            }
            for (; pfVar29 < pfVar38; pfVar29 = pfVar29 + 2) {
              fVar50 = pfVar29[1];
              pfVar27 = pfVar45;
              if ((long)pfVar29 - (long)pfVar45 != 0) {
                uVar32 = (long)pfVar29 - (long)pfVar45 >> 3;
                do {
                  uVar34 = uVar32 >> 1;
                  uVar30 = uVar32 + ~uVar34;
                  uVar32 = uVar34;
                  if (pfVar27[uVar34 * 2 + 1] <= fVar50) {
                    pfVar27 = pfVar27 + uVar34 * 2 + 2;
                    uVar32 = uVar30;
                  }
                } while (uVar32 != 0);
              }
              fVar7 = *pfVar29;
              pfVar31 = pfVar29;
              while (pfVar27 < pfVar31) {
                *pfVar31 = pfVar31[-2];
                pfVar31[1] = pfVar31[-1];
                pfVar31 = pfVar31 + -2;
              }
              *pfVar27 = fVar7;
              pfVar27[1] = fVar50;
            }
          }
        }
        else {
          uVar30 = lVar19 >> 3;
          uVar32 = 0;
          local_98 = &local_c8;
          local_90 = &local_e0;
          local_a0 = (undefined **)CONCAT44(local_a0._4_4_,7);
          uVar34 = uVar30;
          do {
            uVar41 = uVar34 >> 1;
            uVar32 = uVar34 & 1 | uVar32;
            bVar12 = 0x3f < uVar34;
            uVar34 = uVar41;
          } while (bVar12);
          uVar32 = uVar32 + uVar41;
          do {
            ppuVar11 = local_90;
            if (pfVar45 + 2 == pfVar38) {
              uVar34 = 1;
              uVar41 = uVar34;
              if (1 < (long)uVar32) goto LAB_0092fd8c;
            }
            else {
              if (pfVar45[1] <= pfVar45[3]) {
                pfVar29 = pfVar45 + 5;
                do {
                  pfVar27 = pfVar29 + -1;
                  if (pfVar38 <= pfVar27) break;
                  fVar50 = *pfVar29;
                  pfVar31 = pfVar29 + -2;
                  pfVar29 = pfVar29 + 2;
                } while (*pfVar31 <= fVar50);
              }
              else {
                lVar19 = 0;
                do {
                  lVar22 = lVar19;
                  pfVar27 = (float *)((long)pfVar45 + lVar22 + 0x10);
                  if (pfVar38 <= pfVar27) break;
                  lVar19 = lVar22 + 8;
                } while (*(float *)((long)pfVar45 + lVar22 + 0x14) <
                         *(float *)((long)pfVar45 + lVar22 + 0xc));
                pfVar29 = (float *)((long)pfVar45 + lVar22 + 8);
                if ((pfVar45 < pfVar29) && (pfVar31 = pfVar45, lVar22 != -0x10)) {
                  do {
                    fVar50 = *pfVar31;
                    *pfVar31 = *pfVar29;
                    *pfVar29 = fVar50;
                    fVar50 = pfVar31[1];
                    pfVar31[1] = pfVar29[1];
                    pfVar29[1] = fVar50;
                    pfVar31 = pfVar31 + 2;
                    pfVar29 = pfVar29 + -2;
                  } while (pfVar31 < pfVar29);
                }
              }
              uVar34 = (long)pfVar27 - (long)pfVar45 >> 3;
              uVar41 = uVar34;
              if ((long)uVar34 < (long)uVar32) {
LAB_0092fd8c:
                uVar34 = uVar32;
                if ((long)uVar30 <= (long)uVar32) {
                  uVar34 = uVar30;
                }
                pfVar29 = pfVar45 + uVar41 * 2 + 2;
                if (uVar41 != 0) {
                  pfVar29 = pfVar45 + uVar41 * 2;
                }
                for (; pfVar29 < pfVar45 + uVar34 * 2; pfVar29 = pfVar29 + 2) {
                  fVar50 = pfVar29[1];
                  pfVar27 = pfVar45;
                  if ((long)pfVar29 - (long)pfVar45 != 0) {
                    uVar41 = (long)pfVar29 - (long)pfVar45 >> 3;
                    do {
                      uVar35 = uVar41 >> 1;
                      uVar21 = uVar41 + ~uVar35;
                      uVar41 = uVar35;
                      if (pfVar27[uVar35 * 2 + 1] <= fVar50) {
                        pfVar27 = pfVar27 + uVar35 * 2 + 2;
                        uVar41 = uVar21;
                      }
                    } while (uVar41 != 0);
                  }
                  fVar7 = *pfVar29;
                  pfVar31 = pfVar29;
                  while (pfVar27 < pfVar31) {
                    *pfVar31 = pfVar31[-2];
                    pfVar31[1] = pfVar31[-1];
                    pfVar31 = pfVar31 + -2;
                  }
                  *pfVar27 = fVar7;
                  pfVar27[1] = fVar50;
                }
              }
            }
            puVar25 = local_90[1];
            local_b0 = pfVar45;
            uStack_a8 = uVar34;
            if (puVar25 < local_90[2]) {
              puVar25[1] = uVar34;
              *puVar25 = (ulong)pfVar45;
              local_90[1] = puVar25 + 2;
            }
            else {
                    /* try { // try from 0092fe64 to 0092fe6f has its CatchHandler @ 0093084c */
              FUN_00732258(local_90,&local_b0);
            }
            puVar25 = *ppuVar11;
            lVar19 = (long)ppuVar11[1] - (long)puVar25;
            while (uVar41 = lVar19 >> 4, 1 < uVar41) {
              lVar22 = uVar41 - 2;
              if (lVar19 < 0x21) {
                uVar35 = puVar25[lVar22 * 2 + 1];
                uVar21 = puVar25[uVar41 * 2 + -1];
LAB_0092ff1c:
                if ((long)uVar21 < (long)uVar35) break;
                unaff_x29 = unaff_x29 & 0xffffffffffff0000;
                FUN_00931240(&local_a0,lVar22,unaff_x29);
              }
              else {
                uVar35 = puVar25[lVar22 * 2 + 1];
                uVar21 = puVar25[uVar41 * 2 + -1];
                uVar39 = puVar25[(uVar41 - 3) * 2 + 1];
                if (((long)(uVar21 + uVar35) < (long)uVar39) &&
                   ((lVar19 < 0x31 || ((long)(uVar35 + uVar39) < (long)puVar25[uVar41 * 2 + -7]))))
                goto LAB_0092ff1c;
                lVar19 = uVar41 - 3;
                if ((long)uVar21 <= (long)uVar39) {
                  lVar19 = lVar22;
                }
                plVar28 = (long *)((ulong)plVar28 & 0xffffffffffff0000);
                    /* try { // try from 0092fe94 to 0092ff33 has its CatchHandler @ 00930870 */
                FUN_00931240(&local_a0,lVar19,plVar28);
              }
              puVar25 = *local_90;
              ppuVar11 = local_90;
              lVar19 = (long)local_90[1] - (long)puVar25;
            }
            uVar30 = uVar30 - uVar34;
            pfVar45 = pfVar45 + uVar34 * 2;
          } while (uVar30 != 0);
          puVar25 = *ppuVar11;
          lVar19 = (long)ppuVar11[1] - (long)puVar25;
          while (uVar32 = lVar19 >> 4, 1 < uVar32) {
            lVar22 = uVar32 - 2;
            if ((0x20 < lVar19) &&
               (lVar22 = uVar32 - 3,
               (long)puVar25[uVar32 * 2 + -1] <= (long)puVar25[(uVar32 - 3) * 2 + 1])) {
              lVar22 = uVar32 - 2;
            }
            plVar28 = (long *)((ulong)plVar28 & 0xffffffffffff0000);
                    /* try { // try from 0092ff80 to 0092ff8b has its CatchHandler @ 00930848 */
            FUN_00931240(&local_a0,lVar22,plVar28);
            puVar25 = *local_90;
            lVar19 = (long)local_90[1] - (long)puVar25;
          }
        }
      }
      if (local_e0 != (ulong *)0x0) {
        local_d8 = local_e0;
        free(local_e0);
      }
      if (local_c8 != (ulong *)0x0) {
        local_c0 = local_c8;
        free(local_c8);
      }
    }
    local_a0 = (undefined **)0x0;
    local_98 = (ulong **)0x0;
    local_90 = (ulong **)0x0;
    if (puVar23 == (ulong *)0x0) {
      local_c8 = (ulong *)0x0;
      local_c0 = (ulong *)0x0;
      local_b8 = 0;
      puVar23 = local_138;
      puVar25 = local_130;
    }
    else {
                    /* try { // try from 009302bc to 009302c7 has its CatchHandler @ 009307c0 */
      local_a0 = (undefined **)FUN_0068b3fc((long)puVar23 * 8);
      lVar19 = 0;
      local_90 = (ulong **)((long *)local_a0 + (long)puVar23);
      local_98 = (ulong **)local_a0;
      do {
                    /* try { // try from 009302e8 to 009302ef has its CatchHandler @ 00930864 */
        FUN_00930960(&local_a0,local_168 + *(int *)((long)local_180 + lVar19));
        lVar19 = lVar19 + 8;
      } while ((long)puVar23 * 8 - lVar19 != 0);
      lVar19 = ((long)puVar23 - 1U >> 6) + 1;
      local_c8 = (ulong *)0x0;
      local_c0 = (ulong *)0x0;
      local_b8 = 0;
                    /* try { // try from 00930314 to 0093033b has its CatchHandler @ 00930844 */
      local_e0 = (ulong *)FUN_0068b3fc(lVar19 * 8);
      *local_e0 = 0;
      local_d8 = (ulong *)((ulong)local_d8 & 0xffffffff00000000);
      local_c8 = local_e0;
      local_c0 = puVar23;
      local_b8 = lVar19;
      FUN_007a0610(&local_e0,puVar23,0);
      puVar23 = local_138;
      puVar25 = local_130;
    }
    if (((ulong)puVar43 & 0x3f) != 0) {
      *local_c8 = *local_c8 | 0xffffffffffffffffU >> (-((ulong)puVar43 & 0x3f) & 0x3f);
    }
    local_138 = puVar23;
    local_130 = puVar25;
    if ((ulong *)(local_128 - (long)puVar23 >> 3) < puVar43) {
                    /* try { // try from 0093037c to 0093037f has its CatchHandler @ 009307c4 */
      local_128 = FUN_0068b3fc((long)puVar43 << 3);
      local_130 = (ulong *)(local_128 + ((long)puVar25 - (long)puVar23));
      local_128 = local_128 + (long)puVar43 * 8;
      puVar24 = local_130;
      puVar43 = puVar23;
      if ((long)puVar25 - (long)puVar23 != 0) {
        do {
          puVar25 = puVar25 + -1;
          puVar24 = puVar24 + -1;
          *puVar24 = *puVar25;
          *puVar25 = 0xffffffffffffffff;
          puVar43 = local_138;
        } while (puVar23 != puVar25);
      }
      local_138 = puVar24;
      if (puVar43 != (ulong *)0x0) {
        free(puVar43);
      }
    }
    if (local_c0 != (ulong *)0x0) {
      lVar19 = 0;
      puVar23 = (ulong *)0x0;
      puVar43 = local_c0;
      do {
        if ((*(ulong *)((long)local_c8 + ((ulong)puVar23 >> 3 & 0x1ffffffffffffff8)) >>
             ((ulong)puVar23 & 0x3f) & 1) != 0) {
                    /* try { // try from 0093040c to 00930413 has its CatchHandler @ 00930860 */
          FUN_00930960(&local_138,(undefined *)((long)local_a0 + lVar19));
          puVar43 = local_c0;
        }
        puVar23 = (ulong *)((long)puVar23 + 1);
        lVar19 = lVar19 + 8;
      } while (puVar23 < puVar43);
    }
    puVar23 = local_130;
    if (local_138 == local_130) {
LAB_009304bc:
      bVar12 = false;
    }
    else {
      iVar13 = 0;
      puVar43 = local_138;
      do {
                    /* try { // try from 0093043c to 0093046f has its CatchHandler @ 00930894 */
        iVar15 = (*(code *)param_2[0x56][6])(param_2 + 0x56,puVar43);
        local_e0 = (ulong *)param_2[0x6c][(long)iVar15 * 0x18 + 0x15];
        iVar15 = (*(code *)(*ppuVar2)[6])(ppuVar2,&local_e0);
        puVar43 = puVar43 + 1;
        iVar13 = (int)param_2[0x52][(long)iVar15 * 0x2a + 0x15] + iVar13;
      } while (puVar23 != puVar43);
      if (iVar13 == 0) goto LAB_009304bc;
                    /* try { // try from 00930490 to 009304a3 has its CatchHandler @ 009307c4 */
      FUN_009ef7b0(pvVar17,param_2,&local_a0,&local_c8);
      bVar12 = true;
    }
    if (local_c8 != (ulong *)0x0) {
      free(local_c8);
    }
    if (local_a0 != (undefined **)0x0) {
      local_98 = (ulong **)local_a0;
      free(local_a0);
    }
    if (local_180 != (float *)0x0) {
      local_178 = local_180;
      free(local_180);
    }
    if (local_168 != (ulong *)0x0) {
      local_160 = local_168;
      free(local_168);
    }
    if (bVar12) {
LAB_0092f674:
      *(undefined1 *)((long)pvVar17 + 0x150) = 1;
      local_e0 = (ulong *)0xbff0000000000000;
                    /* try { // try from 0092f684 to 0092f6b7 has its CatchHandler @ 0092f898 */
      FUN_009fc468(&local_a0,pvVar17,&local_e0,0,0);
      if ((char)local_a0 == '\0') {
        if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
                    /* try { // try from 0092f808 to 0092f81b has its CatchHandler @ 0092f878 */
          thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8)
                             ,"optimizeBundleProblem failed to converge!",0x29);
        }
        plVar28 = *(long **)PTR_DAT_01997910;
        if (plVar28 != (long *)0x0) {
                    /* try { // try from 0092f834 to 0092f83b has its CatchHandler @ 0092f874 */
          (**(code **)(*plVar28 + 0xf0))(plVar28,&local_a0);
        }
        uVar14 = 0xffffffff;
      }
      else {
        FUN_009f4794(pvVar17,param_2,1,1);
        local_198 = local_118;
                    /* try { // try from 0092f6cc to 0092f713 has its CatchHandler @ 0092f894 */
        iVar13 = (*(code *)param_2[0x56][6])(param_2 + 0x56,&local_118);
        if ((char)param_2[0x6c][(long)iVar13 * 0x18 + 2] == '\0') {
                    /* try { // try from 0092f848 to 0092f857 has its CatchHandler @ 0092f894 */
          FUN_0191138c(&local_c8,
                       "Attempted to access the value of an uninitialized optional object.");
          local_c8 = (ulong *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 0092f86c to 0092f873 has its CatchHandler @ 0092f87c */
          uVar18 = FUN_006be334(&local_c8);
                    /* catch() { ... } // from try @ 0092f834 with catch @ 0092f874 */
                    /* catch() { ... } // from try @ 0092f760 with catch @ 0092f89c
                       catch() { ... } // from try @ 0092f7e0 with catch @ 0092f89c */
          if (local_138 != (ulong *)0x0) {
            local_130 = local_138;
            free(local_138);
          }
          FUN_00930dc4(pvVar17);
          free(pvVar17);
          if (lVar46 != 0) {
            plVar28 = *(long **)(lVar46 + 0x10);
            *(undefined8 *)(lVar46 + 0x30) = 0;
            if (plVar28 != (long *)0x0) {
              *(long **)(lVar46 + 0x18) = plVar28;
              *(long **)(lVar46 + 0x20) = plVar28 + 2;
              *(long *)(lVar46 + 0x28) = plVar28[1] + -0x10;
              puVar20 = (undefined8 *)*plVar28;
              if ((void *)*plVar28 != (void *)0x0) {
                do {
                  pvVar17 = (void *)*puVar20;
                  free(puVar20);
                  puVar20 = (undefined8 *)pvVar17;
                } while (pvVar17 != (void *)0x0);
                plVar28 = *(long **)(lVar46 + 0x10);
              }
              *plVar28 = 0;
            }
          }
                    /* try { // try from 0093094c to 00930953 has its CatchHandler @ 0093095c */
          FUN_00f16bdc(local_110);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar18);
        }
        local_1a0 = local_120;
        FUN_00b89434(param_2,&local_198,param_2[0x6c] + (long)iVar13 * 0x18 + 4,&local_1a0);
        local_168 = (ulong *)((ulong)local_168 & 0xffffffff00000000);
                    /* try { // try from 0092f724 to 0092f737 has its CatchHandler @ 0092f890 */
        uVar14 = FUN_009f3390(*(undefined8 *)(param_5 + 0x10),local_e0,pvVar17,param_2,
                              *(undefined4 *)(param_5 + 0x18),&local_168,param_7);
        local_90 = (ulong **)CONCAT44(local_168._0_4_,uVar14);
        plVar28 = *(long **)PTR_DAT_01997910;
        if (plVar28 != (long *)0x0) {
                    /* try { // try from 0092f760 to 0092f7a7 has its CatchHandler @ 0092f89c */
          (**(code **)(*plVar28 + 0xf0))(plVar28,&local_a0);
        }
        lVar19 = FUN_017653d8();
        FUN_0097a2c8((float)((double)(lVar19 - lVar16) / 1000000000.0),local_a0._4_4_,
                     (ulong)local_98 & 0xffffffff,local_98._4_4_,param_6 & 1);
        lVar16 = FUN_00cb5624(param_2);
        if (*(char *)(lVar16 + 0x60) != '\0') {
          lVar16 = (long)local_130 - (long)local_138;
          local_c8 = (ulong *)(lVar16 >> 3);
          if ((lVar16 == -8) || ((local_c0 = local_138, local_138 == (ulong *)0x0 && (lVar16 != 0)))
             ) {
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
                    /* try { // try from 0092f7d4 to 0092f7df has its CatchHandler @ 0092f88c */
          FUN_0095250c(param_2,&local_c8);
        }
                    /* try { // try from 0092f7e0 to 0092f7e7 has its CatchHandler @ 0092f89c */
        FUN_00f16bdc(local_110);
        uVar14 = local_168._0_4_;
      }
      goto LAB_0093050c;
    }
  }
  uVar14 = 0;
LAB_0093050c:
  if (local_138 != (ulong *)0x0) {
    local_130 = local_138;
    free(local_138);
  }
  FUN_00930dc4(pvVar17);
  free(pvVar17);
  plVar28 = *(long **)(lVar46 + 0x10);
  *(undefined8 *)(lVar46 + 0x30) = 0;
  if (plVar28 != (long *)0x0) {
    *(long **)(lVar46 + 0x18) = plVar28;
    *(long **)(lVar46 + 0x20) = plVar28 + 2;
    *(long *)(lVar46 + 0x28) = plVar28[1] + -0x10;
    puVar20 = (undefined8 *)*plVar28;
    if ((void *)*plVar28 != (void *)0x0) {
      do {
        pvVar17 = (void *)*puVar20;
        free(puVar20);
        puVar20 = (undefined8 *)pvVar17;
      } while (pvVar17 != (void *)0x0);
      plVar28 = *(long **)(lVar46 + 0x10);
    }
    *plVar28 = 0;
  }
                    /* try { // try from 0093056c to 00930573 has its CatchHandler @ 00930850 */
  FUN_00f16bdc(local_110);
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar14;
}


// ==== 00930960  FUN_00930960  size=264

undefined8 * FUN_00930960(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *__ptr;
  undefined8 *puVar6;
  long lVar7;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr < (undefined8 *)param_1[2]) {
    puVar3 = __ptr + 1;
    *__ptr = *param_2;
    param_1[1] = (long)puVar3;
  }
  else {
    puVar6 = (undefined8 *)*param_1;
    lVar7 = (long)__ptr - (long)puVar6 >> 3;
    uVar1 = lVar7 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)puVar6;
    uVar5 = lVar2 >> 2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xffffffffffffffe < (ulong)(lVar2 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 << 3);
    }
    puVar4 = (undefined8 *)(lVar2 + lVar7 * 8);
    puVar3 = puVar4 + 1;
    *puVar4 = *param_2;
    if (__ptr != puVar6) {
      do {
        __ptr = __ptr + -1;
        puVar4 = puVar4 + -1;
        *puVar4 = *__ptr;
        *__ptr = 0xffffffffffffffff;
      } while (puVar6 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar3;
    param_1[2] = lVar2 + uVar1 * 8;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      puVar3 = (undefined8 *)param_1[1];
    }
  }
  return puVar3 + -1;
}


// ==== 00930a68  FUN_00930a68  size=452

void FUN_00930a68(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = param_2[2];
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  uVar5 = param_2[1];
  uVar4 = *param_2;
  param_1[3] = param_2[3];
  param_1[2] = uVar3;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  param_1[1] = uVar5;
  *param_1 = uVar4;
  uVar6 = param_2[8];
  uVar3 = param_2[0xb];
  uVar2 = param_2[10];
  uVar5 = param_2[7];
  uVar4 = param_2[6];
  uVar1 = param_2[0xc];
  param_1[9] = param_2[9];
  param_1[8] = uVar6;
  param_1[0xb] = uVar3;
  param_1[10] = uVar2;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = &LAB_01388000;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xc] = uVar1;
  param_1[7] = uVar5;
  param_1[6] = uVar4;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = param_3;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = param_3;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = param_3;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = param_3;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = param_3;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = param_3;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = param_3;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = param_3;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = param_3;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = param_3;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = param_3;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = param_3;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = param_3;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = param_3;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = param_3;
  param_1[0x51] = param_1 + 0x52;
  param_1[0x56] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = param_3;
                    /* try { // try from 00930bc0 to 00930bc3 has its CatchHandler @ 00930c2c */
  uVar1 = FUN_017653d8();
  param_1[0x59] = param_1 + 0x5a;
  param_1[0x5c] = param_1 + 0x5d;
  param_1[0x58] = uVar1;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  *(undefined4 *)(param_1 + 0x71) = 0;
  param_1[0x62] = param_1[0x15];
  param_1[0x66] = param_1[0x15];
  param_1[0x70] = 0;
  return;
}


// ==== 00930dc4  FUN_00930dc4  size=304

void FUN_00930dc4(long param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  if (*(char *)(param_1 + 0x340) != '\0') {
    *(undefined1 *)(param_1 + 0x340) = 0;
  }
  if (*(long *)(param_1 + 0x318) != 0) {
    *(long *)(param_1 + 800) = *(long *)(param_1 + 0x318);
  }
  if (*(long *)(param_1 + 0x2f8) != 0) {
    *(long *)(param_1 + 0x300) = *(long *)(param_1 + 0x2f8);
  }
  FUN_0068cfac(param_1 + 0x2e0,*(undefined8 *)(param_1 + 0x2e8));
  FUN_0068cfac(param_1 + 0x2c8,*(undefined8 *)(param_1 + 0x2d0));
  if (*(long *)(param_1 + 0x2a0) != 0) {
    *(long *)(param_1 + 0x2a8) = *(long *)(param_1 + 0x2a0);
  }
  FUN_0068cfac(param_1 + 0x288,*(undefined8 *)(param_1 + 0x290));
  if (*(long *)(param_1 + 0x268) != 0) {
    *(long *)(param_1 + 0x270) = *(long *)(param_1 + 0x268);
  }
  if (*(long *)(param_1 + 0x248) != 0) {
    *(long *)(param_1 + 0x250) = *(long *)(param_1 + 0x248);
  }
  if (*(long *)(param_1 + 0x228) != 0) {
    *(long *)(param_1 + 0x230) = *(long *)(param_1 + 0x228);
  }
  if (*(long *)(param_1 + 0x208) != 0) {
    *(long *)(param_1 + 0x210) = *(long *)(param_1 + 0x208);
  }
  if (*(long *)(param_1 + 0x1e8) != 0) {
    *(long *)(param_1 + 0x1f0) = *(long *)(param_1 + 0x1e8);
  }
  if (*(long *)(param_1 + 0x1c8) != 0) {
    *(long *)(param_1 + 0x1d0) = *(long *)(param_1 + 0x1c8);
  }
  if (*(long *)(param_1 + 0x1a8) != 0) {
    *(long *)(param_1 + 0x1b0) = *(long *)(param_1 + 0x1a8);
  }
  if (*(long *)(param_1 + 0x188) != 0) {
    *(long *)(param_1 + 400) = *(long *)(param_1 + 0x188);
  }
  if (*(long *)(param_1 + 0x168) != 0) {
    *(long *)(param_1 + 0x170) = *(long *)(param_1 + 0x168);
  }
  if (*(long *)(param_1 + 0x130) != 0) {
    *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x130);
  }
  if (*(long *)(param_1 + 0x110) != 0) {
    *(long *)(param_1 + 0x118) = *(long *)(param_1 + 0x110);
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    *(long *)(param_1 + 0xf8) = *(long *)(param_1 + 0xf0);
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd0);
  }
  if (*(long *)(param_1 + 0xb0) != 0) {
    *(long *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb0);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x80);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x80) = pvVar1;
    __ptr = (undefined8 *)pvVar1;
  }
  return;
}


// ==== 00930ef4  FUN_00930ef4  size=52

void FUN_00930ef4(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_01939fd0;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 00930f28  FUN_00930f28  size=32

void FUN_00930f28(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_01939fd0;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 00930f48  FUN_00930f48  size=416

undefined8 FUN_00930f48(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  undefined8 local_58;
  float local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined *local_40 [2];
  
  local_58 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar9 = *(long *)(param_1 + 8);
  iVar5 = (**(code **)(*(long *)(lVar9 + 0x2b0) + 0x38))(lVar9 + 0x2b0,&local_58);
  lVar9 = *(long *)(lVar9 + 0x360) + (long)iVar5 * 0xc0;
  puVar1 = (undefined8 *)(lVar9 + 0xa8);
  local_48 = *(undefined4 *)puVar1;
  uStack_44 = *(undefined4 *)(lVar9 + 0xac);
  puVar4 = (undefined *)*puVar1;
  lVar9 = *(long *)(param_1 + 8);
  iVar5 = (**(code **)(*(long *)(lVar9 + 0x2b0) + 0x38))(lVar9 + 0x2b0,&local_58);
  if ((*(int *)(*(long *)(lVar9 + 0x360) + (long)iVar5 * 0xc0 + 0x90) != 1) ||
     (local_40[0] = puVar4, uVar6 = FUN_00cb84e0(*(undefined8 *)(param_1 + 8),local_40),
     (uVar6 & 1) == 0)) {
    return 0;
  }
  lVar9 = *(long *)(param_1 + 8);
  pfVar2 = *(float **)(param_1 + 0x10);
  iVar5 = (**(code **)(*(long *)(lVar9 + 0x1e0) + 0x30))(lVar9 + 0x1e0,&local_48);
  if (*(char *)(*(long *)(lVar9 + 0x290) + (long)iVar5 * 0x150 + 0x10) == '\0') {
    FUN_0191138c(local_40,"Attempted to access the value of an uninitialized optional object.");
    local_40[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009310cc to 009310d3 has its CatchHandler @ 009310d4 */
    uVar8 = FUN_006be334(local_40);
                    /* catch() { ... } // from try @ 009310cc with catch @ 009310d4 */
    FUN_01923760(local_40);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar8);
  }
  lVar9 = *(long *)(lVar9 + 0x290) + (long)iVar5 * 0x150;
  fVar11 = pfVar2[2] - *(float *)(lVar9 + 0x38);
  fVar10 = pfVar2[1] - *(float *)(lVar9 + 0x34);
  local_4c = *pfVar2 - *(float *)(lVar9 + 0x30);
  local_4c = local_4c + local_4c * (fVar10 + fVar10 * fVar11 * fVar11);
  plVar7 = *(long **)(param_1 + 0x18);
  puVar3 = (undefined4 *)plVar7[1];
  local_40[0] = (undefined *)((long)puVar3 - *plVar7 >> 3);
  if (puVar3 < (undefined4 *)plVar7[2]) {
    *puVar3 = (int)((ulong)((long)puVar3 - *plVar7) >> 3);
    puVar3[1] = local_4c;
    plVar7[1] = (long)(puVar3 + 2);
    return 1;
  }
  FUN_0093113c(plVar7,local_40,&local_4c);
  return 1;
}


// ==== 009310e8  FUN_009310e8  size=72

long FUN_009310e8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper16VegaMapOptimizer8optimizeERN10perception6mapper7VegaMapERKNS2_14ContextStorageERKNS1_19VersionedHandleImplINS2_9KeyRigSoAELb0EEERKNS2_28VegaBundleAdjustmentSettingsEbPNSt6__ndk16vectorINS2_18MapPointStatisticsENSG_9allocatorISI_EEEEE3$_6"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper16VegaMapOptimizer8optimizeERN10perception6mapper7VegaMapERKNS2_14ContextStorageERKNS1_19VersionedHandleImplINS2_9KeyRigSoAELb0EEERKNS2_28VegaBundleAdjustmentSettingsEbPNSt6__ndk16vectorINS2_18MapPointStatisticsENSG_9allocatorISI_EEEEE3$_6"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00931130  FUN_00931130  size=12

undefined ** FUN_00931130(void)

{
  return &PTR_PTR_0193a030;
}


// ==== 0093113c  FUN_0093113c  size=260

void FUN_0093113c(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 3);
  }
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = (int)*param_2;
  puVar2[1] = *param_3;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 2;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


