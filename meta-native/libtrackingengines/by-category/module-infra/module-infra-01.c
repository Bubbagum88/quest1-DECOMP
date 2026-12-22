// module-infra part 1 of 23. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f580c8  CPUThreadPoolExecutor__FUN_00f580c8  [source]
//   00f58244  CPUThreadPoolExecutor__FUN_00f58244  [neighbor]
//   00f58250  CPUThreadPoolExecutor__FUN_00f58250  [neighbor]
//   00f58270  CPUThreadPoolExecutor__FUN_00f58270  [neighbor]
//   00f58350  CPUThreadPoolExecutor__FUN_00f58350  [neighbor]
//   00f58450  CPUThreadPoolExecutor__FUN_00f58450  [neighbor]
//   00f58578  CPUThreadPoolExecutor__FUN_00f58578  [neighbor]
//   00f58930  CPUThreadPoolExecutor__FUN_00f58930  [neighbor]
//   00f58a40  CPUThreadPoolExecutor__FUN_00f58a40  [neighbor]
//   00f58b74  CPUThreadPoolExecutor__FUN_00f58b74  [source]
//   00f58f90  CPUThreadPoolExecutor__FUN_00f58f90  [neighbor]
//   00f58fa0  CPUThreadPoolExecutor__FUN_00f58fa0  [neighbor]
//   00f59948  CPUThreadPoolExecutor__FUN_00f59948  [neighbor]
//   00f59b48  CPUThreadPoolExecutor__FUN_00f59b48  [neighbor]
//   00f59b58  CPUThreadPoolExecutor__FUN_00f59b58  [neighbor]
//   00f59b74  CPUThreadPoolExecutor__FUN_00f59b74  [neighbor]
//   00f59bdc  CPUThreadPoolExecutor__FUN_00f59bdc  [neighbor]
//   00f59c78  CPUThreadPoolExecutor__FUN_00f59c78  [neighbor]
//   00f59c8c  CPUThreadPoolExecutor__FUN_00f59c8c  [neighbor]
//   00f59cb4  CPUThreadPoolExecutor__FUN_00f59cb4  [neighbor]
//   00f59d20  CPUThreadPoolExecutor__FUN_00f59d20  [neighbor]
//   00f59ed8  CPUThreadPoolExecutor__FUN_00f59ed8  [neighbor]
//   00f59eec  CPUThreadPoolExecutor__FUN_00f59eec  [neighbor]
//   00f59f18  CPUThreadPoolExecutor__FUN_00f59f18  [neighbor]
//   00f5a1c0  CPUThreadPoolExecutor__FUN_00f5a1c0  [neighbor]
//   00f5a374  CPUThreadPoolExecutor__FUN_00f5a374  [neighbor]
//   00f5a5e4  CPUThreadPoolExecutor__FUN_00f5a5e4  [neighbor]
//   00f5a94c  CPUThreadPoolExecutor__FUN_00f5a94c  [neighbor]
//   00f5a968  CPUThreadPoolExecutor__FUN_00f5a968  [neighbor]
//   00f5aa78  CPUThreadPoolExecutor__FUN_00f5aa78  [neighbor]
//   00f5ad50  CPUThreadPoolExecutor__FUN_00f5ad50  [neighbor]
//   00f5ae44  CPUThreadPoolExecutor__FUN_00f5ae44  [neighbor]
//   00f5aeb4  CPUThreadPoolExecutor__FUN_00f5aeb4  [neighbor]
//   00f5afdc  CPUThreadPoolExecutor__FUN_00f5afdc  [neighbor]
//   00f5b104  CPUThreadPoolExecutor__FUN_00f5b104  [neighbor]
//   00f5b2a4  CPUThreadPoolExecutor__FUN_00f5b2a4  [neighbor]
//   00f5b55c  CPUThreadPoolExecutor__FUN_00f5b55c  [neighbor]
//   00f5b570  CPUThreadPoolExecutor__FUN_00f5b570  [neighbor]
//   00f5b9e8  CPUThreadPoolExecutor__FUN_00f5b9e8  [neighbor]
//   00f5bba4  CPUThreadPoolExecutor__FUN_00f5bba4  [neighbor]
//   00f5be38  CPUThreadPoolExecutor__FUN_00f5be38  [neighbor]
//   00f5c0d0  CPUThreadPoolExecutor__FUN_00f5c0d0  [neighbor]
//   00f5c300  CPUThreadPoolExecutor__FUN_00f5c300  [neighbor]
//   00f5c368  CPUThreadPoolExecutor__FUN_00f5c368  [neighbor]
//   00f5c668  CPUThreadPoolExecutor__FUN_00f5c668  [neighbor]
//   00f5c864  CPUThreadPoolExecutor__FUN_00f5c864  [neighbor]
//   00f5ca0c  CPUThreadPoolExecutor__FUN_00f5ca0c  [neighbor]
//   00f5cb5c  CPUThreadPoolExecutor__FUN_00f5cb5c  [neighbor]
//   00f5ccd0  CPUThreadPoolExecutor__FUN_00f5ccd0  [neighbor]
//   00f5ce60  CPUThreadPoolExecutor__FUN_00f5ce60  [neighbor]
//   00f5cf30  CPUThreadPoolExecutor__FUN_00f5cf30  [neighbor]
//   00f5cf78  CPUThreadPoolExecutor__FUN_00f5cf78  [neighbor]
//   00f5d0a8  CPUThreadPoolExecutor__FUN_00f5d0a8  [neighbor]
//   00f5d148  CPUThreadPoolExecutor__FUN_00f5d148  [neighbor]
//   00f5d40c  CPUThreadPoolExecutor__FUN_00f5d40c  [neighbor]
//   00f5d5e4  CPUThreadPoolExecutor__FUN_00f5d5e4  [neighbor]
//   00f5d74c  CPUThreadPoolExecutor__FUN_00f5d74c  [neighbor]
//   00f5d950  CPUThreadPoolExecutor__FUN_00f5d950  [neighbor]
//   00f5dacc  CPUThreadPoolExecutor__FUN_00f5dacc  [neighbor]
//   00f5dc90  CPUThreadPoolExecutor__FUN_00f5dc90  [neighbor]
//   00f5dd6c  CPUThreadPoolExecutor__FUN_00f5dd6c  [neighbor]
//   014ccc54  Executor__FUN_014ccc54  [source]
//   014ccd4c  Executor__FUN_014ccd4c  [neighbor]
//   014ccd98  Executor__FUN_014ccd98  [source]
//   00f55d8c  Fiber__FUN_00f55d8c  [source]
//   00f55f28  Fiber__FUN_00f55f28  [source]
//   014a2dd8  File__FUN_014a2dd8  [source]
//   00f5ac44  HazptrDomain__FUN_00f5ac44  [source]
//   00f5b4a4  HazptrDomain__FUN_00f5b4a4  [source]
//   00f5c288  HazptrObj__FUN_00f5c288  [source]
//   014cb158  IOBuf__FUN_014cb158  [source]
//   01436cf0  MemoryIdler__FUN_01436cf0  [source]
//   0087c6d0  Orb::setup  [tag]
//   00878e18  OrbDescriptor::init  [tag]
//   00ec7aac  Protocol__FUN_00ec7aac  [source]
//   00f59700  ThreadPoolExecutor__FUN_00f59700  [source]
//   00fd45d4  ThreadPoolExecutor__FUN_00fd45d4  [source]
//   00fd4a04  ThreadPoolExecutor__FUN_00fd4a04  [neighbor]
//   00fd4b08  ThreadPoolExecutor__FUN_00fd4b08  [neighbor]
//   00fd501c  ThreadPoolExecutor__FUN_00fd501c  [neighbor]
//   00fd5720  ThreadPoolExecutor__FUN_00fd5720  [neighbor]
//   00fd5848  ThreadPoolExecutor__FUN_00fd5848  [source]
//   00fd5b2c  ThreadPoolExecutor__FUN_00fd5b2c  [neighbor]
//   00fd5b60  ThreadPoolExecutor__FUN_00fd5b60  [neighbor]
//   00fd5bc0  ThreadPoolExecutor__FUN_00fd5bc0  [neighbor]
//   00fd5db4  ThreadPoolExecutor__FUN_00fd5db4  [neighbor]
//   00fd5ef0  ThreadPoolExecutor__FUN_00fd5ef0  [neighbor]
//   00fd60c0  ThreadPoolExecutor__FUN_00fd60c0  [neighbor]
//   00fd630c  ThreadPoolExecutor__FUN_00fd630c  [neighbor]
//   00fd63f4  ThreadPoolExecutor__FUN_00fd63f4  [neighbor]
//   00fd645c  ThreadPoolExecutor__FUN_00fd645c  [neighbor]
//   00fd65d0  ThreadPoolExecutor__FUN_00fd65d0  [neighbor]
//   00fd6660  ThreadPoolExecutor__FUN_00fd6660  [neighbor]
//   00fd6710  ThreadPoolExecutor__FUN_00fd6710  [neighbor]
//   00fd6724  ThreadPoolExecutor__FUN_00fd6724  [neighbor]
//   00fd674c  ThreadPoolExecutor__FUN_00fd674c  [neighbor]
//   00fd7088  ThreadPoolExecutor__FUN_00fd7088  [neighbor]
//   00fd70f8  ThreadPoolExecutor__FUN_00fd70f8  [neighbor]
//   00fd713c  ThreadPoolExecutor__FUN_00fd713c  [neighbor]
//   00fd743c  ThreadPoolExecutor__FUN_00fd743c  [neighbor]
//   018fd148  _INIT_0  [symbol]
//   0100e158  _INIT_1  [symbol]
//   018053d4  _INIT_1055  [symbol]
//   01805434  _INIT_1056  [symbol]
//   0184714c  _INIT_1066  [symbol]
//   0186b04c  _INIT_1069  [symbol]
//   0186ca50  _INIT_1070  [symbol]
//   01870958  _INIT_1071  [symbol]
//   018767dc  _INIT_1072  [symbol]

// ==== 00f580c8  FUN_00f580c8  size=320

void FUN_00f580c8(long *param_1,long *param_2)

{
  char cVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_40 [16];
  
  lVar4 = *param_2;
  *param_1 = lVar4;
  *(long *)((long)param_1 + *(long *)(lVar4 + -0x48)) = param_2[5];
                    /* try { // try from 00f580f4 to 00f5811b has its CatchHandler @ 00f58208 */
  FUN_00fd3cb8();
  FUN_00fd5848(param_1);
  if (param_1[0x130] == 0) {
    cVar1 = (**(code **)(*param_1 + 0x20))(param_1);
    if (cVar1 == '\x01') {
      if ((long *)param_1[0x2f] != (long *)0x0) {
        (**(code **)(*(long *)param_1[0x2f] + 8))();
      }
    }
    else {
      lVar4 = 0;
      do {
        plVar2 = *(long **)((long)param_1 + lVar4 + 0x178);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
        }
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x800);
    }
    plVar2 = (long *)param_1[0x12f];
    param_1[0x12f] = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = (long *)param_1[0x2e];
    param_1[0x2e] = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = (long *)param_1[0x2d];
    param_1[0x2d] = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    FUN_00fd45d4(param_1,param_2 + 1);
    return;
  }
                    /* try { // try from 00f581d4 to 00f581e7 has its CatchHandler @ 00f58214 */
  FUN_0187df2c(auStack_40,"xplat/folly/executors/CPUThreadPoolExecutor.cpp",0x9b);
                    /* try { // try from 00f581e8 to 00f581ff has its CatchHandler @ 00f5820c */
  uVar3 = FUN_0187c890(auStack_40);
  FUN_01910e40(uVar3,"Check failed: threadsToStop_ == 0 ",0x22);
                    /* WARNING: Subroutine does not return */
  FUN_0187dfc0(auStack_40);
}


// ==== 00f58244  FUN_00f58244  size=12

void FUN_00f58244(undefined8 param_1)

{
  FUN_00f580c8(param_1,PTR_PTR_019a2b70);
  return;
}


// ==== 00f58250  FUN_00f58250  size=32

void FUN_00f58250(void *param_1)

{
  FUN_00f580c8(param_1,PTR_PTR_019a2b70);
  free(param_1);
  return;
}


// ==== 00f58270  FUN_00f58270  size=224

long * FUN_00f58270(long *param_1,ulong param_2)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long *local_28;
  
  if (param_1[0x12f] == 0) {
    plVar3 = (long *)0x0;
  }
  else {
    plVar1 = param_1 + (param_2 & 0xff) + 0x2f;
    plVar3 = (long *)*plVar1;
    if ((long *)*plVar1 == (long *)0x0) {
      cVar2 = (**(code **)(*param_1 + 0x20))(param_1);
      if (((param_2 & 0xff) == 0) || (cVar2 != '\x01')) {
        (**(code **)(*(long *)param_1[0x12f] + 0x10))
                  (&local_28,(long *)param_1[0x12f],param_2 & 0xffffffff);
        plVar4 = (long *)FUN_0192a580(0,local_28,plVar1);
        plVar1 = local_28;
        plVar3 = local_28;
        if ((plVar4 != (long *)0x0) &&
           (local_28 = (long *)0x0, plVar3 = plVar4, plVar1 != (long *)0x0)) {
          (**(code **)(*plVar1 + 8))();
        }
      }
      else {
        plVar3 = (long *)FUN_00f58270(param_1,0);
        *plVar1 = (long)plVar3;
      }
    }
  }
  return plVar3;
}


// ==== 00f58350  FUN_00f58350  size=180

void FUN_00f58350(long *param_1,long param_2)

{
  long lVar1;
  undefined1 auStack_b0 [48];
  code *local_80;
  code *local_78;
  undefined1 auStack_70 [48];
  undefined8 local_40;
  code *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = *(undefined8 *)(param_2 + 0x30);
  local_38 = *(code **)(param_2 + 0x38);
  *(code **)(param_2 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (local_38 != (code *)0x0) {
    (*local_38)(0,param_2,auStack_70);
  }
  local_80 = FUN_006b8aa0;
  local_78 = (code *)0x0;
                    /* try { // try from 00f5839c to 00f583af has its CatchHandler @ 00f58404 */
  (**(code **)(*param_1 + 0x38))(param_1,auStack_70,0,auStack_b0);
  if (local_78 != (code *)0x0) {
    (*local_78)(1,auStack_b0,0);
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(1,auStack_70,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f58450  FUN_00f58450  size=220

void FUN_00f58450(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined1 auStack_c0 [48];
  undefined8 local_90;
  code *local_88;
  undefined1 auStack_80 [48];
  undefined8 local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = *(undefined8 *)(param_2 + 0x30);
  local_48 = *(code **)(param_2 + 0x38);
  *(code **)(param_2 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (local_48 != (code *)0x0) {
    (*local_48)(0,param_2,auStack_80);
  }
  local_90 = *(undefined8 *)(param_4 + 0x30);
  local_88 = *(code **)(param_4 + 0x38);
  *(code **)(param_4 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_4 + 0x38) = 0;
  if (local_88 != (code *)0x0) {
    (*local_88)(0,param_4,auStack_c0);
  }
                    /* try { // try from 00f584bc to 00f584d3 has its CatchHandler @ 00f5852c */
  FUN_00f58578(param_1,auStack_80,0,param_3,auStack_c0);
  if (local_88 != (code *)0x0) {
    (*local_88)(1,auStack_c0,0);
  }
  if (local_48 != (code *)0x0) {
    (*local_48)(1,auStack_80,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f58578  FUN_00f58578  size=652

void FUN_00f58578(long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  bool bVar7;
  undefined1 auStack_1c0 [48];
  undefined8 local_190;
  code *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [48];
  undefined8 local_140;
  code *local_138;
  undefined8 local_130;
  long *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [48];
  code *local_e0;
  code *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [48];
  code *local_90;
  code *local_88;
  undefined8 local_80;
  long *local_78;
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined6 uStack_6e;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00fd4a04(auStack_110,param_2,param_4,param_5);
  local_70 = 0;
  uStack_6f = (undefined1)param_3;
                    /* try { // try from 00f585c0 to 00f585df has its CatchHandler @ 00f588b0 */
  plVar4 = (long *)FUN_00f58270(param_1,param_3);
  if (plVar4 != (long *)0x0) {
    uStack_68 = (**(code **)(*plVar4 + 0x10))(plVar4,local_80);
  }
  if ((param_1[0x28] == 0) || ((ulong)param_1[0x29] < (ulong)param_1[0x27])) {
    uVar3 = (**(code **)(*(long *)((long)param_1 + *(long *)(*param_1 + -0x48)) + 0x28))();
    plVar4 = (long *)((ulong)param_1 & 0xfffffffffffffffc);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)((long)plVar4 + *(long *)(*plVar4 + -0x48));
    }
    uVar6 = (ulong)plVar4 | (ulong)param_1 & 3 | (ulong)~uVar3 & 1;
    bVar7 = true;
  }
  else {
    uVar6 = 0;
    bVar7 = false;
  }
  pcVar2 = local_d8;
  plVar4 = (long *)param_1[0x2e];
  local_190 = local_e0;
  local_188 = local_d8;
  local_e0 = FUN_006b8aa0;
  local_d8 = (code *)0x0;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(0,auStack_110,auStack_1c0);
  }
  local_138 = local_88;
  local_140 = local_90;
  local_90 = FUN_006b8aa0;
  local_88 = (code *)0x0;
  uStack_178 = uStack_c8;
  local_180 = local_d0;
  if (local_138 != (code *)0x0) {
    (*local_138)(0,auStack_c0,auStack_170);
  }
  local_128 = local_78;
  local_130 = local_80;
  local_80 = 0;
  local_78 = (long *)0x0;
  local_120 = CONCAT62(uStack_6e,CONCAT11(uStack_6f,local_70));
  uStack_118 = uStack_68;
                    /* try { // try from 00f586c8 to 00f586d3 has its CatchHandler @ 00f58814 */
  uVar3 = (**(code **)(*plVar4 + 0x10))(plVar4,auStack_1c0);
  plVar4 = local_128;
  if ((local_128 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar5 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if (local_138 != (code *)0x0) {
    (*local_138)(1,auStack_170,0);
  }
  if (local_188 != (code *)0x0) {
    (*local_188)(1,auStack_1c0,0);
  }
  if (bVar7 && (uVar3 & 1) == 0) {
                    /* try { // try from 00f5874c to 00f58753 has its CatchHandler @ 00f58804 */
    FUN_00fd645c(param_1);
  }
  if (((long *)(uVar6 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar6 & 3) == 0)) {
    (**(code **)(*(long *)(uVar6 & 0xfffffffffffffffc) + 0x30))();
  }
  plVar4 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar5 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if (local_88 != (code *)0x0) {
    (*local_88)(1,auStack_c0,0);
  }
  if (local_d8 != (code *)0x0) {
    (*local_d8)(1,auStack_110,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f58930  FUN_00f58930  size=196

void FUN_00f58930(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  undefined1 auStack_c0 [48];
  code *local_90;
  code *local_88;
  undefined1 auStack_80 [48];
  undefined8 local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = *(undefined8 *)(param_2 + 0x30);
  local_48 = *(code **)(param_2 + 0x38);
  *(code **)(param_2 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (local_48 != (code *)0x0) {
    (*local_48)(0,param_2,auStack_80);
  }
  local_90 = FUN_006b8aa0;
  local_88 = (code *)0x0;
                    /* try { // try from 00f58984 to 00f5899b has its CatchHandler @ 00f589f4 */
  (**(code **)(*param_1 + 0x70))(param_1,auStack_80,param_3,0,auStack_c0);
  if (local_88 != (code *)0x0) {
    (*local_88)(1,auStack_c0,0);
  }
  if (local_48 != (code *)0x0) {
    (*local_48)(1,auStack_80,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f58a40  FUN_00f58a40  size=232

void FUN_00f58a40(undefined8 param_1,long param_2,undefined4 param_3,undefined8 param_4,long param_5
                 )

{
  long lVar1;
  undefined1 auStack_d0 [48];
  undefined8 local_a0;
  code *local_98;
  undefined1 auStack_90 [48];
  undefined8 local_60;
  code *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = *(undefined8 *)(param_2 + 0x30);
  local_58 = *(code **)(param_2 + 0x38);
  *(code **)(param_2 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (local_58 != (code *)0x0) {
    (*local_58)(0,param_2,auStack_90);
  }
  local_a0 = *(undefined8 *)(param_5 + 0x30);
  local_98 = *(code **)(param_5 + 0x38);
  *(code **)(param_5 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_5 + 0x38) = 0;
  if (local_98 != (code *)0x0) {
    (*local_98)(0,param_5,auStack_d0);
  }
                    /* try { // try from 00f58ab4 to 00f58acb has its CatchHandler @ 00f58b28 */
  FUN_00f58b74(param_1,auStack_90,param_3,param_4,auStack_d0);
  if (local_98 != (code *)0x0) {
    (*local_98)(1,auStack_d0,0);
  }
  if (local_58 != (code *)0x0) {
    (*local_58)(1,auStack_90,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f58b74  FUN_00f58b74  size=744

void FUN_00f58b74(long *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 auStack_1c0 [48];
  undefined8 local_190;
  code *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [48];
  undefined8 local_140;
  code *local_138;
  undefined8 local_130;
  long *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [48];
  code *local_e0;
  code *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [48];
  code *local_90;
  code *local_88;
  undefined8 local_80;
  long *local_78;
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined6 uStack_6e;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  cVar3 = (**(code **)(*param_1 + 0x20))();
  if (cVar3 == '\0') {
    FUN_0187df2c(auStack_110,"xplat/folly/executors/CPUThreadPoolExecutor.cpp",0xdc);
                    /* try { // try from 00f58e38 to 00f58e4f has its CatchHandler @ 00f58f88 */
    uVar7 = FUN_0187c890(auStack_110);
    FUN_01910e40(uVar7,"Check failed: getNumPriorities() > 0 ",0x25);
                    /* WARNING: Subroutine does not return */
    FUN_0187dfc0(auStack_110);
  }
  FUN_00fd4a04(auStack_110,param_2,param_4,param_5);
  local_70 = 0;
  uStack_6f = (undefined1)param_3;
                    /* try { // try from 00f58be0 to 00f58bff has its CatchHandler @ 00f58f08 */
  plVar5 = (long *)FUN_00f58270(param_1,param_3);
  if (plVar5 != (long *)0x0) {
    uStack_68 = (**(code **)(*plVar5 + 0x10))(plVar5,local_80);
  }
  if ((param_1[0x28] == 0) || ((ulong)param_1[0x29] < (ulong)param_1[0x27])) {
    uVar4 = (**(code **)(*(long *)((long)param_1 + *(long *)(*param_1 + -0x48)) + 0x28))();
    plVar5 = (long *)((ulong)param_1 & 0xfffffffffffffffc);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)((long)plVar5 + *(long *)(*plVar5 + -0x48));
    }
    uVar8 = (ulong)plVar5 | (ulong)param_1 & 3 | (ulong)~uVar4 & 1;
    bVar9 = true;
  }
  else {
    uVar8 = 0;
    bVar9 = false;
  }
  pcVar2 = local_d8;
  plVar5 = (long *)param_1[0x2e];
  local_190 = local_e0;
  local_188 = local_d8;
  local_e0 = FUN_006b8aa0;
  local_d8 = (code *)0x0;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(0,auStack_110,auStack_1c0);
  }
  local_138 = local_88;
  local_140 = local_90;
  local_90 = FUN_006b8aa0;
  local_88 = (code *)0x0;
  uStack_178 = uStack_c8;
  local_180 = local_d0;
  if (local_138 != (code *)0x0) {
    (*local_138)(0,auStack_c0,auStack_170);
  }
  local_128 = local_78;
  local_130 = local_80;
  local_80 = 0;
  local_78 = (long *)0x0;
  local_120 = CONCAT62(uStack_6e,CONCAT11(uStack_6f,local_70));
  uStack_118 = uStack_68;
                    /* try { // try from 00f58ce8 to 00f58cf7 has its CatchHandler @ 00f58e6c */
  uVar4 = (**(code **)(*plVar5 + 0x18))(plVar5,auStack_1c0,param_3);
  plVar5 = local_128;
  if ((local_128 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if (local_138 != (code *)0x0) {
    (*local_138)(1,auStack_170,0);
  }
  if (local_188 != (code *)0x0) {
    (*local_188)(1,auStack_1c0,0);
  }
  if (bVar9 && (uVar4 & 1) == 0) {
                    /* try { // try from 00f58d70 to 00f58d77 has its CatchHandler @ 00f58e5c */
    FUN_00fd645c(param_1);
  }
  if (((long *)(uVar8 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar8 & 3) == 0)) {
    (**(code **)(*(long *)(uVar8 & 0xfffffffffffffffc) + 0x30))();
  }
  plVar5 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if (local_88 != (code *)0x0) {
    (*local_88)(1,auStack_c0,0);
  }
  if (local_d8 != (code *)0x0) {
    (*local_d8)(1,auStack_110,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f58f90  FUN_00f58f90  size=16

void FUN_00f58f90(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f58f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x170) + 0x20))();
  return;
}


// ==== 00f58fa0  FUN_00f58fa0  size=1344

void FUN_00f58fa0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 extraout_x1;
  long lVar11;
  ulong uVar12;
  long local_188;
  long *local_180;
  long local_178;
  long *local_170;
  undefined1 auStack_168 [40];
  char local_140;
  undefined1 auStack_138 [4];
  uint local_134;
  undefined1 auStack_130 [56];
  code *local_f8;
  undefined1 auStack_e0 [56];
  code *local_a8;
  long *local_98;
  char local_90;
  undefined1 local_8f;
  undefined8 local_88;
  char local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  FUN_0103718c(param_1 + 0x26);
  local_140 = 0;
  uVar12 = (ulong)(*(byte *)(param_1 + 7) >> 1);
  lVar11 = (long)param_1 + 0x39;
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    uVar12 = param_1[8];
    lVar11 = param_1[9];
  }
  lVar3 = (long)param_1 + *(long *)(*param_1 + -0x48);
  if ((int)param_1[0x131] == 0) {
    FUN_014ccdfc(auStack_168,extraout_x1,lVar3,lVar11,lVar11 + uVar12);
  }
  else {
    FUN_014ccdfc(auStack_168,extraout_x1,lVar3,lVar11,lVar11 + uVar12);
  }
  local_140 = '\x01';
  puVar1 = (undefined8 *)(*param_2 + 0x28);
  uVar9 = *puVar1;
  if ((((int)uVar9 != 0) || (uVar9 = FUN_0192a490(uVar9,1,puVar1), (int)uVar9 != 0)) &&
     ((int)uVar9 != 4)) {
    *(undefined4 *)puVar1 = 3;
                    /* try { // try from 00f5905c to 00f5906b has its CatchHandler @ 00f595cc */
    FUN_01609de8(puVar1,1,0xffffffff);
  }
  lVar11 = param_1[0x2d];
                    /* try { // try from 00f59070 to 00f5907f has its CatchHandler @ 00f5963c */
  uVar9 = FUN_0162f648();
  FUN_013fd7c0(lVar11,uVar9);
  puVar2 = (ulong *)(param_1 + 0xe);
  do {
                    /* try { // try from 00f590b8 to 00f590bf has its CatchHandler @ 00f59650 */
    (**(code **)(*(long *)param_1[0x2e] + 0x30))(auStack_130,(long *)param_1[0x2e],param_1[0x2b]);
    if ((local_80 == '\0') || (local_90 != '\0')) {
      uVar12 = *puVar2;
      uVar7 = (uint)uVar12;
      uVar6 = uVar7;
      if (((uVar12 & 0xfffffae0) != 0) ||
         (local_134 = uVar7,
         uVar6 = FUN_0192a4c0(uVar12 & 0xffffffff,uVar7 & 0xffffffdf | 0x80,puVar2), uVar6 != uVar7)
         ) {
                    /* try { // try from 00f591dc to 00f591ef has its CatchHandler @ 00f5958c */
        local_134 = uVar6;
        FUN_006b83f0(puVar2,&local_134,0xe0,auStack_138);
      }
      if (param_1[0x130] < 1) {
                    /* try { // try from 00f5929c to 00f592a3 has its CatchHandler @ 00f595c8 */
        if ((local_80 == '\0') && (uVar12 = FUN_00fd63f4(param_1), (uVar12 & 1) != 0))
        goto LAB_00f59200;
        uVar6 = 2;
      }
      else {
        param_1[0x130] = param_1[0x130] + -1;
LAB_00f59200:
        puVar4 = (undefined8 *)param_1[0x24];
        for (puVar1 = (undefined8 *)param_1[0x23]; puVar1 != puVar4; puVar1 = puVar1 + 2) {
                    /* try { // try from 00f5921c to 00f5921f has its CatchHandler @ 00f595d0 */
          (**(code **)(*(long *)*puVar1 + 8))((long *)*puVar1,*param_2);
        }
                    /* try { // try from 00f5922c to 00f59237 has its CatchHandler @ 00f595c8 */
        FUN_00f59700(param_1 + 10,param_2);
        local_178 = *param_2;
        local_170 = (long *)param_2[1];
        if (local_170 != (long *)0x0) {
          FUN_0192a820(1,local_170 + 1);
        }
                    /* try { // try from 00f59250 to 00f5925b has its CatchHandler @ 00f59590 */
        FUN_00fd5bc0(param_1 + 0x10,&local_178);
        plVar10 = local_170;
        if ((local_170 != (long *)0x0) &&
           (lVar11 = FUN_0192a880(0xffffffffffffffff,local_170 + 1), lVar11 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
        uVar6 = 1;
      }
      uVar7 = FUN_0192a8b0(400,puVar2);
                    /* try { // try from 00f592c8 to 00f592d7 has its CatchHandler @ 00f594e8 */
      if (((uVar7 & 0xf) != 0) &&
         ((((uVar7 & 0xf) != 0xc || (iVar8 = FUN_01609de8(puVar2,1,0xc), iVar8 < 1)) &&
          (uVar12 = FUN_0192a8b0(0xf,puVar2), (uVar12 & 0xf) != 0)))) {
                    /* try { // try from 00f592f4 to 00f59303 has its CatchHandler @ 00f594e8 */
        FUN_01609de8(puVar2,0x7fffffff,0xf);
      }
      goto LAB_00f59130;
    }
                    /* try { // try from 00f590d4 to 00f590f7 has its CatchHandler @ 00f59658 */
    plVar10 = (long *)FUN_00f58270(param_1,local_8f);
    if (plVar10 != (long *)0x0) {
      if (local_80 != '\0') {
        (**(code **)(*plVar10 + 0x18))(plVar10,local_88);
        goto LAB_00f590f8;
      }
LAB_00f594d8:
                    /* try { // try from 00f594d8 to 00f594db has its CatchHandler @ 00f59644 */
      FUN_00be8064();
      goto LAB_00f594dc;
    }
LAB_00f590f8:
    if (local_80 == '\0') {
                    /* try { // try from 00f594d4 to 00f594d7 has its CatchHandler @ 00f5964c */
      FUN_00be8064();
      goto LAB_00f594d8;
    }
                    /* try { // try from 00f59100 to 00f5910f has its CatchHandler @ 00f59648 */
    FUN_00fd4b08(param_1,param_2,auStack_130);
    if ((param_1[0x130] < 1) || ((*(byte *)(param_1 + 0x20) & 1) != 0)) {
LAB_00f5912c:
      uVar6 = 0;
    }
    else {
      uVar12 = *puVar2;
      uVar7 = (uint)uVar12;
      uVar6 = uVar7;
      if (((uVar12 & 0xfffffae0) != 0) ||
         (local_134 = uVar7,
         uVar6 = FUN_0192a4c0(uVar12 & 0xffffffff,uVar7 & 0xffffffdf | 0x80,puVar2), uVar6 != uVar7)
         ) {
                    /* try { // try from 00f59338 to 00f5934b has its CatchHandler @ 00f594ec */
        local_134 = uVar6;
        FUN_006b83f0(puVar2,&local_134,0xe0,auStack_138);
      }
      if (param_1[0x130] < 1) {
        uVar7 = FUN_0192a8b0(400,puVar2);
        uVar6 = uVar7 & 0xf;
        if ((uVar7 & 0xf) != 0) {
                    /* try { // try from 00f593f4 to 00f59403 has its CatchHandler @ 00f594e4 */
          if (((uVar6 != 0xc) || (iVar8 = FUN_01609de8(puVar2,1,0xc), iVar8 < 1)) &&
             (uVar12 = FUN_0192a8b0(0xf,puVar2), (uVar12 & 0xf) != 0)) {
                    /* try { // try from 00f59420 to 00f5942f has its CatchHandler @ 00f594e4 */
            FUN_01609de8(puVar2,0x7fffffff,0xf);
          }
          goto LAB_00f5912c;
        }
      }
      else {
        param_1[0x130] = param_1[0x130] + -1;
                    /* try { // try from 00f5935c to 00f59367 has its CatchHandler @ 00f59528 */
        FUN_00f59700(param_1 + 10,param_2);
        local_188 = *param_2;
        local_180 = (long *)param_2[1];
        if (local_180 != (long *)0x0) {
          FUN_0192a820(1,local_180 + 1);
        }
                    /* try { // try from 00f59380 to 00f5938b has its CatchHandler @ 00f594f0 */
        FUN_00fd5bc0(param_1 + 0x10,&local_188);
        plVar10 = local_180;
        if ((local_180 != (long *)0x0) &&
           (lVar11 = FUN_0192a880(0xffffffffffffffff,local_180 + 1), lVar11 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
        uVar6 = FUN_0192a8b0(400,puVar2);
                    /* try { // try from 00f5943c to 00f5944b has its CatchHandler @ 00f594e0 */
        if (((uVar6 & 0xf) != 0) &&
           ((((uVar6 & 0xf) != 0xc || (iVar8 = FUN_01609de8(puVar2,1,0xc), iVar8 < 1)) &&
            (uVar12 = FUN_0192a8b0(0xf,puVar2), (uVar12 & 0xf) != 0)))) {
                    /* try { // try from 00f59468 to 00f59477 has its CatchHandler @ 00f594e0 */
          FUN_01609de8(puVar2,0x7fffffff,0xf);
        }
        uVar6 = 1;
      }
    }
LAB_00f59130:
    plVar10 = local_98;
    if (local_80 != '\0') {
      local_80 = '\0';
      if ((local_98 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar11 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
      if (local_a8 != (code *)0x0) {
        (*local_a8)(1,auStack_e0,0);
      }
      if (local_f8 != (code *)0x0) {
        (*local_f8)(1,auStack_130,0);
      }
    }
  } while ((uVar6 | 2) == 2);
  lVar11 = param_1[0x2d];
                    /* try { // try from 00f59480 to 00f5948f has its CatchHandler @ 00f59634 */
  uVar9 = FUN_0162f648();
  FUN_013fd908(lVar11,uVar9);
  if (local_140 != '\0') {
    local_140 = '\0';
    FUN_0068f824(auStack_168);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_00f594dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f59948  FUN_00f59948  size=360

void FUN_00f59948(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined1 auStack_190 [56];
  code *local_158;
  undefined1 auStack_140 [56];
  code *local_108;
  long *local_f8;
  undefined2 local_f0;
  undefined1 auStack_e0 [48];
  code *local_b0;
  code *local_a8;
  undefined1 auStack_a0 [48];
  code *local_70;
  code *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0192a880(param_2,param_1 + 0x980);
  if (param_2 != 0) {
    do {
      plVar3 = *(long **)(param_1 + 0x170);
      local_70 = FUN_006b8aa0;
      local_68 = (code *)0x0;
      local_b0 = FUN_006b8aa0;
      local_a8 = (code *)0x0;
                    /* try { // try from 00f599b0 to 00f599c3 has its CatchHandler @ 00f59b0c */
      FUN_00fd4a04(auStack_190,auStack_a0,0,auStack_e0);
      if (local_a8 != (code *)0x0) {
        (*local_a8)(1,auStack_e0,0);
      }
      if (local_68 != (code *)0x0) {
        (*local_68)(1,auStack_a0,0);
      }
      local_f0 = 1;
                    /* try { // try from 00f59a00 to 00f59a0f has its CatchHandler @ 00f59ab0 */
      (**(code **)(*plVar3 + 0x18))(plVar3,auStack_190,0x80);
      plVar3 = local_f8;
      if ((local_f8 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,local_f8 + 1), lVar2 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      if (local_108 != (code *)0x0) {
        (*local_108)(1,auStack_140,0);
      }
      if (local_158 != (code *)0x0) {
        (*local_158)(1,auStack_190,0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f59b48  FUN_00f59b48  size=16

void FUN_00f59b48(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f59b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x170) + 0x38))();
  return;
}


// ==== 00f59b58  FUN_00f59b58  size=28

undefined8 FUN_00f59b58(long param_1)

{
  FUN_0192a820(1,*(undefined8 *)(param_1 + 8));
  return 1;
}


// ==== 00f59b74  FUN_00f59b74  size=100

void FUN_00f59b74(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_0192a880(0xffffffffffffffff,*(undefined8 *)(param_1 + 8));
  if (lVar2 == 1) {
    puVar1 = (undefined8 *)(param_1 + 0x18);
    uVar3 = *puVar1;
    if ((((int)uVar3 != 0) || (uVar3 = FUN_0192a490(uVar3,1,puVar1), (int)uVar3 != 0)) &&
       ((int)uVar3 != 4)) {
      *(undefined4 *)puVar1 = 3;
                    /* try { // try from 00f59bc0 to 00f59bcf has its CatchHandler @ 00f59bd8 */
      FUN_01609de8(puVar1,1,0xffffffff);
    }
  }
  return;
}


// ==== 00f59bdc  FUN_00f59bdc  size=156

void FUN_00f59bdc(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)FUN_0068b3fc(0x60);
  plVar2[2] = 0;
  puVar1 = PTR_DAT_019a2b98 + 0x10;
  *plVar2 = (long)(PTR_DAT_019a2b90 + 0x10);
  plVar2[1] = 0;
  plVar2[4] = (long)puVar1;
  lVar3 = FUN_0192a880(1,PTR_DAT_019a2ba0);
  plVar2[5] = lVar3;
  plVar2[6] = 0;
  *(undefined1 *)(plVar2 + 7) = 1;
  lVar3 = FUN_018f5418();
  plVar2[8] = lVar3;
  *(undefined4 *)(plVar2 + 9) = 0;
  lVar3 = *(long *)(param_2 + 0x110);
  plVar2[10] = *(long *)(param_2 + 0x108);
  plVar2[0xb] = lVar3;
  if (lVar3 != 0) {
    FUN_0192a820(1,lVar3 + 8);
  }
  *param_1 = plVar2 + 4;
  param_1[1] = plVar2;
  return;
}


// ==== 00f59c78  FUN_00f59c78  size=20

void FUN_00f59c78(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2b90 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00f59c8c  FUN_00f59c8c  size=40

void FUN_00f59c8c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2b90 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00f59cb4  FUN_00f59cb4  size=108

void FUN_00f59cb4(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[7];
  *param_1 = (long)(PTR_DAT_019a2b98 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    FUN_0191449c(param_1 + 2);
    return;
  }
  FUN_0191449c(param_1 + 2);
  return;
}


// ==== 00f59d20  FUN_00f59d20  size=100

void FUN_00f59d20(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[7];
  *param_1 = (long)(PTR_DAT_019a2b98 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_0191449c(param_1 + 2);
  free(param_1);
  return;
}


// ==== 00f59ed8  FUN_00f59ed8  size=20

void FUN_00f59ed8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2b88 + 0x10);
  FUN_00f5c0d0(param_1 + 0x10);
  return;
}


// ==== 00f59eec  FUN_00f59eec  size=44

void FUN_00f59eec(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2b88 + 0x10);
  FUN_00f5c0d0(param_1 + 0x10);
  free(param_1);
  return;
}


// ==== 00f59f18  FUN_00f59f18  size=600

ulong FUN_00f59f18(long param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  lVar5 = param_1 + 0x80;
  plVar1 = (long *)FUN_00f5cb5c(PTR_DAT_019a2ba8,1);
  lVar6 = *(long *)(param_1 + 0x100);
  *plVar1 = lVar6;
  DataMemoryBarrier(2,3);
  lVar4 = *(long *)(param_1 + 0x100);
  if (lVar6 != *(long *)(param_1 + 0x100)) {
    do {
      lVar6 = lVar4;
      *plVar1 = 0;
      *plVar1 = lVar6;
      DataMemoryBarrier(2,3);
      lVar4 = *(long *)(param_1 + 0x100);
    } while (lVar6 != *(long *)(param_1 + 0x100));
  }
  uVar2 = FUN_0192a880(1,param_1 + 0x108);
  lVar4 = *(long *)(lVar6 + 0x28);
  while (lVar4 + 0x40U <= uVar2) {
    lVar6 = FUN_00f5ce60(lVar5,lVar6,uVar2);
    lVar4 = *(long *)(lVar6 + 0x28);
  }
  uVar7 = (ulong)(uint)((int)uVar2 * 0x1b) & 0x3f;
  lVar4 = lVar6 + uVar7 * 0xc0;
  *(undefined8 *)(lVar4 + 0xc0) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(lVar4 + 200) = *(undefined8 *)(param_2 + 0x38);
  *(code **)(param_2 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (*(code **)(lVar4 + 200) != (code *)0x0) {
    (**(code **)(lVar4 + 200))(0,param_2,lVar6 + uVar7 * 0xc0 + 0x90);
  }
  uVar8 = *(undefined8 *)(param_2 + 0x40);
  lVar4 = lVar6 + uVar7 * 0xc0;
  *(undefined8 *)(lVar4 + 0xd8) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(lVar4 + 0xd0) = uVar8;
  *(undefined8 *)(lVar4 + 0x110) = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(lVar4 + 0x118) = *(undefined8 *)(param_2 + 0x88);
  *(code **)(param_2 + 0x80) = FUN_006b8aa0;
  *(undefined8 *)(param_2 + 0x88) = 0;
  if (*(code **)(lVar4 + 0x118) != (code *)0x0) {
    (**(code **)(lVar4 + 0x118))(0,param_2 + 0x50,lVar6 + uVar7 * 0xc0 + 0xe0);
  }
  lVar4 = lVar6 + uVar7 * 0xc0;
  *(undefined8 *)(lVar4 + 0x120) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(lVar4 + 0x128) = *(undefined8 *)(param_2 + 0x98);
  uVar8 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_2 + 0x90) = 0;
  *(undefined8 *)(param_2 + 0x98) = 0;
  *(undefined8 *)(lVar4 + 0x138) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(lVar4 + 0x130) = uVar8;
  *(undefined4 *)(lVar4 + 0x80) = 1;
  if ((uVar2 & 0x3f) == 0x3f) {
    lVar4 = *(long *)(lVar6 + 0x28);
    lVar6 = *(long *)(param_1 + 0x100);
    uVar2 = *(ulong *)(lVar6 + 0x28);
    while (uVar2 < lVar4 + 0x40U) {
      lVar3 = *(long *)(lVar6 + 0x20);
      if (lVar3 == 0) {
                    /* try { // try from 00f5a110 to 00f5a11f has its CatchHandler @ 00f5a194 */
        lVar3 = FUN_00f5ccd0(lVar5,lVar6);
      }
      FUN_0192a550(lVar6,lVar3,(long *)(param_1 + 0x100));
      lVar6 = *(long *)(param_1 + 0x100);
      uVar2 = *(ulong *)(lVar6 + 0x28);
    }
  }
  else if ((uVar2 & 0x3f) == 0) {
                    /* try { // try from 00f5a05c to 00f5a067 has its CatchHandler @ 00f5a14c */
    FUN_00f5ccd0(lVar5,lVar6);
  }
  if (plVar1 != (long *)0x0) {
    *plVar1 = 0;
    lVar5 = plVar1[1];
    do {
      while (uVar2 = *(ulong *)(lVar5 + 8), (uVar2 & 1) != 0) {
                    /* try { // try from 00f5a098 to 00f5a09b has its CatchHandler @ 00f5a198 */
        sched_yield();
      }
      plVar1[3] = uVar2;
      uVar7 = FUN_0192a580(uVar2,plVar1);
    } while (uVar7 != uVar2);
  }
  uVar2 = FUN_00f5ca0c(param_1 + 0x10);
  return uVar2 & 1;
}


// ==== 00f5a1c0  FUN_00f5a1c0  size=308

undefined1 FUN_00f5a1c0(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 uVar3;
  long lVar4;
  undefined1 auStack_f0 [48];
  undefined8 local_c0;
  code *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [48];
  undefined8 local_70;
  code *local_68;
  undefined8 local_60;
  long *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_c0 = *(undefined8 *)(param_2 + 0x30);
  local_b8 = *(code **)(param_2 + 0x38);
  *(code **)(param_2 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (local_b8 != (code *)0x0) {
    (*local_b8)(0,param_2,auStack_f0);
  }
  uStack_a8 = *(undefined8 *)(param_2 + 0x48);
  local_b0 = *(undefined8 *)(param_2 + 0x40);
  local_70 = *(undefined8 *)(param_2 + 0x80);
  local_68 = *(code **)(param_2 + 0x88);
  *(code **)(param_2 + 0x80) = FUN_006b8aa0;
  *(undefined8 *)(param_2 + 0x88) = 0;
  if (local_68 != (code *)0x0) {
    (*local_68)(0,param_2 + 0x50,auStack_a0);
  }
  local_60 = *(undefined8 *)(param_2 + 0x90);
  local_58 = *(long **)(param_2 + 0x98);
  uStack_48 = *(undefined8 *)(param_2 + 0xa8);
  local_50 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_2 + 0x90) = 0;
  *(undefined8 *)(param_2 + 0x98) = 0;
                    /* try { // try from 00f5a254 to 00f5a25f has its CatchHandler @ 00f5a2f4 */
  uVar3 = (**(code **)(*param_1 + 0x10))(param_1,auStack_f0);
  plVar2 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (local_b8 != (code *)0x0) {
    (*local_b8)(1,auStack_f0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f5a374  FUN_00f5a374  size=616

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f5a374(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  
  local_70 = 0x7fffffffffffffff;
  FUN_00f5d148(param_2 + 0x10,&local_70);
                    /* try { // try from 00f5a3a8 to 00f5a3b7 has its CatchHandler @ 00f5a5bc */
  plVar2 = (long *)FUN_00f5cb5c(PTR_DAT_019a2ba8,1);
  plVar1 = (long *)(param_2 + 0x80);
  lVar7 = *plVar1;
  *plVar2 = lVar7;
  DataMemoryBarrier(2,3);
  lVar4 = *plVar1;
  if (lVar7 != *plVar1) {
    do {
      lVar7 = lVar4;
      *plVar2 = 0;
      *plVar2 = lVar7;
      DataMemoryBarrier(2,3);
      lVar4 = *plVar1;
    } while (lVar7 != *plVar1);
  }
  uVar3 = FUN_0192a880(1,param_2 + 0x88);
  lVar4 = *(long *)(lVar7 + 0x28);
  while (lVar4 + 0x40U <= uVar3) {
    lVar7 = FUN_00f5ce60(plVar1,lVar7,uVar3);
    lVar4 = *(long *)(lVar7 + 0x28);
  }
  uVar8 = (ulong)((uint)uVar3 * 0x1b) & 0x3f;
  puVar9 = (undefined8 *)(lVar7 + uVar8 * 0xc0 + 0x80);
  local_58 = 0x7fffffffffffffff;
  local_70 = _DAT_004115a0;
  uStack_68 = _UNK_004115a8;
  if ((int)*puVar9 != 1) {
    FUN_00f5dc90(puVar9,&local_58,&local_70);
  }
  lVar4 = lVar7 + uVar8 * 0xc0;
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar4 + 0xc0);
  puVar9 = (undefined8 *)(lVar4 + 200);
  pcVar5 = (code *)*puVar9;
  *(code **)(param_1 + 0x38) = pcVar5;
  *(code **)(lVar4 + 0xc0) = FUN_006b8aa0;
  *puVar9 = 0;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(0,lVar4 + 0x90,param_1);
  }
  lVar6 = lVar7 + uVar8 * 0xc0;
  uVar10 = *(undefined8 *)(lVar6 + 0xd0);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(lVar6 + 0xd8);
  *(undefined8 *)(param_1 + 0x40) = uVar10;
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(lVar6 + 0x110);
  pcVar5 = *(code **)(lVar6 + 0x118);
  *(code **)(param_1 + 0x88) = pcVar5;
  *(code **)(lVar6 + 0x110) = FUN_006b8aa0;
  *(undefined8 *)(lVar6 + 0x118) = 0;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(0,lVar7 + uVar8 * 0xc0 + 0xe0,param_1 + 0x50);
    pcVar5 = *(code **)(lVar6 + 0x118);
  }
  lVar6 = lVar7 + uVar8 * 0xc0;
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar6 + 0x120);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(lVar6 + 0x128);
  uVar10 = *(undefined8 *)(lVar6 + 0x130);
  *(undefined8 *)(lVar6 + 0x120) = 0;
  *(undefined8 *)(lVar6 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(lVar6 + 0x138);
  *(undefined8 *)(param_1 + 0xa0) = uVar10;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(1,lVar7 + uVar8 * 0xc0 + 0xe0,0);
  }
  if ((code *)*puVar9 != (code *)0x0) {
    (*(code *)*puVar9)(1,lVar4 + 0x90,0);
  }
  if ((~(uint)uVar3 & 0x3f) == 0) {
    FUN_00f5dd6c(plVar1,*(long *)(lVar7 + 0x28) + 0x40);
  }
  if (plVar2 != (long *)0x0) {
    *plVar2 = 0;
    lVar7 = plVar2[1];
    do {
      while (uVar3 = *(ulong *)(lVar7 + 8), (uVar3 & 1) != 0) {
                    /* try { // try from 00f5a540 to 00f5a543 has its CatchHandler @ 00f5a5c0 */
        sched_yield();
      }
      plVar2[3] = uVar3;
      uVar8 = FUN_0192a580(uVar3,plVar2);
    } while (uVar8 != uVar3);
  }
  return;
}


// ==== 00f5a5e4  FUN_00f5a5e4  size=864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f5a5e4(long param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 local_128;
  long local_120;
  undefined8 uStack_118;
  code *local_f0;
  code *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [48];
  code *local_a0;
  code *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_120 = FUN_018f5418();
  local_120 = local_120 + param_3 * 1000000;
  uVar6 = FUN_00f5d148(param_2 + 0x10,&local_120);
  if ((uVar6 & 1) == 0) {
    *(undefined1 *)(param_1 + 0xb0) = 0;
  }
  else {
                    /* try { // try from 00f5a640 to 00f5a64f has its CatchHandler @ 00f5a924 */
    plVar7 = (long *)FUN_00f5cb5c(PTR_DAT_019a2ba8,1);
    plVar1 = (long *)(param_2 + 0x80);
    lVar11 = *plVar1;
    *plVar7 = lVar11;
    DataMemoryBarrier(2,3);
    lVar8 = *plVar1;
    if (lVar11 != *plVar1) {
      do {
        lVar11 = lVar8;
        *plVar7 = 0;
        *plVar7 = lVar11;
        DataMemoryBarrier(2,3);
        lVar8 = *plVar1;
      } while (lVar11 != *plVar1);
    }
    uVar6 = FUN_0192a880(1,param_2 + 0x88);
    lVar8 = *(long *)(lVar11 + 0x28);
    while (lVar8 + 0x40U <= uVar6) {
      lVar11 = FUN_00f5ce60(plVar1,lVar11,uVar6);
      lVar8 = *(long *)(lVar11 + 0x28);
    }
    uVar12 = (ulong)((uint)uVar6 * 0x1b) & 0x3f;
    puVar13 = (undefined8 *)(lVar11 + uVar12 * 0xc0 + 0x80);
    local_128 = 0x7fffffffffffffff;
    local_120 = _DAT_004115a0;
    uStack_118 = _UNK_004115a8;
    if ((int)*puVar13 != 1) {
      FUN_00f5dc90(puVar13,&local_128,&local_120);
    }
    lVar8 = lVar11 + uVar12 * 0xc0;
    local_f0 = *(code **)(lVar8 + 0xc0);
    puVar13 = (undefined8 *)(lVar8 + 200);
    local_e8 = (code *)*puVar13;
    *(code **)(lVar8 + 0xc0) = FUN_006b8aa0;
    *puVar13 = 0;
    if (local_e8 != (code *)0x0) {
      (*local_e8)(0,lVar8 + 0x90,&local_120);
    }
    lVar10 = lVar11 + uVar12 * 0xc0;
    uStack_d8 = *(undefined8 *)(lVar10 + 0xd8);
    local_e0 = *(undefined8 *)(lVar10 + 0xd0);
    local_a0 = *(code **)(lVar10 + 0x110);
    pcVar9 = *(code **)(lVar10 + 0x118);
    *(code **)(lVar10 + 0x110) = FUN_006b8aa0;
    *(undefined8 *)(lVar10 + 0x118) = 0;
    local_98 = pcVar9;
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(0,lVar11 + uVar12 * 0xc0 + 0xe0,auStack_d0);
      pcVar9 = *(code **)(lVar10 + 0x118);
    }
    lVar10 = lVar11 + uVar12 * 0xc0;
    local_90 = *(undefined8 *)(lVar10 + 0x120);
    local_88 = *(undefined8 *)(lVar10 + 0x128);
    uStack_78 = *(undefined8 *)(lVar10 + 0x138);
    local_80 = *(undefined8 *)(lVar10 + 0x130);
    *(undefined8 *)(lVar10 + 0x120) = 0;
    *(undefined8 *)(lVar10 + 0x128) = 0;
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(1,lVar11 + uVar12 * 0xc0 + 0xe0,0);
    }
    if ((code *)*puVar13 != (code *)0x0) {
      (*(code *)*puVar13)(1,lVar8 + 0x90,0);
    }
    if ((~(uint)uVar6 & 0x3f) == 0) {
      FUN_00f5dd6c(plVar1,*(long *)(lVar11 + 0x28) + 0x40);
    }
    if (plVar7 != (long *)0x0) {
      *plVar7 = 0;
      lVar11 = plVar7[1];
      do {
        while (uVar6 = *(ulong *)(lVar11 + 8), (uVar6 & 1) != 0) {
                    /* try { // try from 00f5a7dc to 00f5a7df has its CatchHandler @ 00f5a928 */
          sched_yield();
        }
        plVar7[3] = uVar6;
        uVar12 = FUN_0192a580(uVar6,plVar7);
      } while (uVar12 != uVar6);
    }
    pcVar9 = local_e8;
    *(undefined1 *)(param_1 + 0xb0) = 0;
    *(code **)(param_1 + 0x30) = local_f0;
    *(code **)(param_1 + 0x38) = local_e8;
    local_f0 = FUN_006b8aa0;
    local_e8 = (code *)0x0;
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(0,&local_120,param_1);
    }
    pcVar3 = local_98;
    pcVar9 = local_a0;
    local_a0 = FUN_006b8aa0;
    local_98 = (code *)0x0;
    *(undefined8 *)(param_1 + 0x48) = uStack_d8;
    *(undefined8 *)(param_1 + 0x40) = local_e0;
    *(code **)(param_1 + 0x80) = pcVar9;
    *(code **)(param_1 + 0x88) = pcVar3;
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(0,auStack_d0,param_1 + 0x50);
    }
    uVar5 = local_88;
    uVar4 = local_90;
    local_90 = 0;
    local_88 = 0;
    *(undefined8 *)(param_1 + 0x90) = uVar4;
    *(undefined8 *)(param_1 + 0x98) = uVar5;
    *(undefined1 *)(param_1 + 0xb0) = 1;
    *(undefined8 *)(param_1 + 0xa8) = uStack_78;
    *(undefined8 *)(param_1 + 0xa0) = local_80;
    if (local_98 != (code *)0x0) {
      (*local_98)(1,auStack_d0,0);
    }
    if (local_e8 != (code *)0x0) {
      (*local_e8)(1,&local_120,0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f5a94c  FUN_00f5a94c  size=28

long FUN_00f5a94c(long param_1)

{
  long lVar1;
  
  lVar1 = 0;
  if (*(ulong *)(param_1 + 0x88) <= *(ulong *)(param_1 + 0x108)) {
    lVar1 = *(ulong *)(param_1 + 0x108) - *(ulong *)(param_1 + 0x88);
  }
  return lVar1;
}


// ==== 00f5a968  FUN_00f5a968  size=272

void FUN_00f5a968(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  if ((*(byte *)((long)param_1 + 0x15) & 1) != 0) {
    FUN_00f5aa78(PTR_DAT_019a2ba8,param_1);
  }
  puVar2 = (undefined8 *)FUN_0192a6d0(0,param_1 + 3);
  if (puVar2 != (undefined8 *)0x0) {
    do {
      local_38 = (undefined8 *)0x0;
      uStack_30 = 0;
      local_28 = 0;
      do {
        puVar1 = (undefined8 *)puVar2[1];
        (*(code *)*puVar2)(puVar2,&local_38);
        puVar2 = puVar1;
      } while (puVar1 != (undefined8 *)0x0);
      if (local_38 == (undefined8 *)0x0) goto LAB_00f5a9e0;
      puVar2 = local_38;
    } while ((*(byte *)((long)param_1 + 0x14) & 1) == 0);
    FUN_00f5aeb4(&local_38,PTR_DAT_019a2ba8);
  }
LAB_00f5a9e0:
  if (*param_1 != 0) {
    puVar2 = (undefined8 *)FUN_0192a6d0(0,param_1);
    if (puVar2 == (undefined8 *)0x0) {
      *(undefined4 *)(param_1 + 2) = 0;
      return;
    }
    FUN_0192a6d0(0,param_1 + 1);
    *(undefined4 *)(param_1 + 2) = 0;
    do {
      local_38 = (undefined8 *)0x0;
      uStack_30 = 0;
      local_28 = 0;
      do {
        puVar1 = (undefined8 *)puVar2[1];
        (*(code *)*puVar2)(puVar2,&local_38);
        puVar2 = puVar1;
      } while (puVar1 != (undefined8 *)0x0);
      if (local_38 == (undefined8 *)0x0) {
        return;
      }
      puVar2 = local_38;
    } while ((*(byte *)((long)param_1 + 0x14) & 1) == 0);
    FUN_00f5aeb4(&local_38,PTR_DAT_019a2ba8);
  }
  return;
}


// ==== 00f5aa78  FUN_00f5aa78  size=452

void FUN_00f5aa78(long param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  
  uVar1 = param_2 + 1;
  uVar11 = uVar1 >> 8 & 7;
  plVar2 = (long *)(param_1 + uVar11 * 0x18 + 0xe0);
  puVar5 = (undefined8 *)FUN_00f5ad50(plVar2);
  puVar8 = (undefined8 *)0x0;
  puVar17 = (undefined8 *)0x0;
  iVar13 = 0;
  iVar14 = 0;
  if (puVar5 == (undefined8 *)0x0) {
    puVar16 = (undefined8 *)0x0;
  }
  else {
    puVar9 = (undefined8 *)0x0;
    puVar15 = (undefined8 *)0x0;
    do {
      while( true ) {
        puVar6 = puVar5;
        puVar5 = (undefined8 *)puVar6[1];
        puVar6[1] = 0;
        if (puVar6[2] != uVar1) break;
        puVar16 = puVar6;
        if (puVar9 != (undefined8 *)0x0) {
          puVar9[1] = puVar6;
          puVar16 = puVar15;
        }
        iVar14 = iVar14 + 1;
        puVar9 = puVar6;
        puVar15 = puVar16;
        if (puVar5 == (undefined8 *)0x0) goto LAB_00f5ab34;
      }
      puVar16 = puVar6;
      if (puVar17 != (undefined8 *)0x0) {
        puVar17[1] = puVar6;
        puVar16 = puVar8;
      }
      iVar13 = iVar13 + 1;
      puVar8 = puVar16;
      puVar16 = puVar15;
      puVar17 = puVar6;
    } while (puVar5 != (undefined8 *)0x0);
  }
LAB_00f5ab34:
  piVar10 = (int *)(param_1 + uVar11 * 0x18 + 0xf0);
  iVar3 = *piVar10;
  if (iVar3 < 1) {
    *(undefined8 *)(param_1 + uVar11 * 0x18 + 0xe8) = 0;
  }
  else {
    *piVar10 = iVar3 + -1;
  }
  uVar4 = (ulong)(iVar3 >= 1);
  if (puVar17 == (undefined8 *)0x0) {
    do {
      lVar12 = *plVar2;
      lVar7 = FUN_0192a580(lVar12,lVar12 + uVar4 + -1,plVar2);
    } while (lVar7 != lVar12);
  }
  else {
    do {
      lVar12 = *plVar2;
      puVar17[1] = lVar12 + -1;
      lVar7 = FUN_0192a580(lVar12,uVar4 + (long)puVar8,plVar2);
    } while (lVar7 != lVar12);
  }
  FUN_0192a7c0(-iVar14,param_1 + 0x1a0);
  while (puVar16 != (undefined8 *)0x0) {
    local_78 = (undefined8 *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    puVar5 = puVar16;
    do {
      puVar8 = (undefined8 *)puVar5[1];
                    /* try { // try from 00f5abe4 to 00f5abeb has its CatchHandler @ 00f5ac40 */
      (*(code *)*puVar5)(puVar5,&local_78);
      puVar5 = puVar8;
      puVar16 = local_78;
    } while (puVar8 != (undefined8 *)0x0);
  }
  if (100000 < iVar14 + iVar13) {
                    /* try { // try from 00f5ac0c to 00f5ac1b has its CatchHandler @ 00f5ac3c */
    FUN_00f5ac44(param_1,uVar1,uVar11);
  }
  return;
}


// ==== 00f5ad50  FUN_00f5ad50  size=236

ulong FUN_00f5ad50(ulong *param_1)

{
  undefined *puVar1;
  pthread_t pVar2;
  ulong uVar3;
  ulong uVar4;
  
  pVar2 = pthread_self();
  puVar1 = PTR_DAT_019a2bb8;
  if (pVar2 != 0) {
    do {
      uVar4 = *param_1;
      if ((uVar4 & 1) == 0) {
        uVar3 = FUN_0192a580(uVar4,1,param_1);
        if (uVar3 == uVar4) goto LAB_00f5ae24;
      }
      else if (((param_1[1] != 0) && (param_1[1] == pVar2)) &&
              (uVar3 = FUN_0192a580(uVar4,1,param_1), uVar3 == uVar4)) goto LAB_00f5ae14;
                    /* try { // try from 00f5ad90 to 00f5ad97 has its CatchHandler @ 00f5ae40 */
      FUN_01914540(puVar1);
    } while( true );
  }
  do {
    uVar4 = *param_1;
    if ((uVar4 & 1) == 0) {
      uVar3 = FUN_0192a580(uVar4,1,param_1);
      if (uVar3 == uVar4) break;
    }
    else if ((param_1[1] == 0) && (uVar3 = FUN_0192a580(uVar4,1,param_1), uVar3 == uVar4))
    goto LAB_00f5ae14;
                    /* try { // try from 00f5ade4 to 00f5adeb has its CatchHandler @ 00f5ae3c */
    FUN_01914540(puVar1);
  } while( true );
LAB_00f5ae24:
  param_1[1] = pVar2;
  goto LAB_00f5ae28;
LAB_00f5ae14:
  *(int *)(param_1 + 2) = (int)param_1[2] + 1;
LAB_00f5ae28:
  return uVar4 & 0xfffffffffffffffe;
}


// ==== 00f5ae44  FUN_00f5ae44  size=92

undefined8 FUN_00f5ae44(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 local_18;
  
  FUN_0187dff4(&local_18,param_3);
                    /* try { // try from 00f5ae68 to 00f5ae83 has its CatchHandler @ 00f5aea0 */
  FUN_018f9920(local_18,*param_1);
  uVar1 = FUN_0187e130(&local_18);
  FUN_018f9920(uVar1,*param_2);
  uVar1 = FUN_0187e158(&local_18);
  FUN_0187e118(&local_18);
  return uVar1;
}


// ==== 00f5aeb4  FUN_00f5aeb4  size=292

void FUN_00f5aeb4(ulong *param_1,long param_2)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  if (*param_1 != 0) {
    uVar7 = *(ulong *)(*param_1 + 0x10);
    DataMemoryBarrier(2,3);
    uVar3 = *param_1;
    uVar4 = param_1[1];
    if ((uVar7 & 1) == 0) {
      if (uVar3 != 0) {
        plVar1 = (long *)(param_2 + (uVar3 >> 8 & 7) * 0x18 + 0x20);
        lVar8 = *plVar1;
        *(long *)(uVar4 + 8) = lVar8;
        lVar6 = FUN_0192a580(lVar8,uVar3,plVar1);
        if (lVar6 != lVar8) {
          do {
            *(long *)(uVar4 + 8) = lVar6;
            lVar8 = FUN_0192a580(lVar6,uVar3,plVar1);
            bVar5 = lVar8 != lVar6;
            lVar6 = lVar8;
          } while (bVar5);
        }
      }
    }
    else if (uVar3 != 0) {
      puVar2 = (ulong *)(param_2 + (uVar7 >> 8 & 7) * 0x18 + 0xe0);
      uVar9 = *puVar2;
      *(ulong *)(uVar4 + 8) = uVar9 & 0xfffffffffffffffe;
      uVar7 = FUN_0192a580(uVar9,(uVar9 & 1) + uVar3,puVar2);
      if (uVar7 != uVar9) {
        do {
          *(ulong *)(uVar4 + 8) = uVar7 & 0xfffffffffffffffe;
          uVar9 = FUN_0192a580(uVar7,(uVar7 & 1) + uVar3,puVar2);
          bVar5 = uVar9 != uVar7;
          uVar7 = uVar9;
        } while (bVar5);
      }
    }
    FUN_0192a7c0((int)param_1[2],param_2 + 0x1a0);
                    /* try { // try from 00f5afbc to 00f5afc3 has its CatchHandler @ 00f5afd8 */
    FUN_00f5afdc(param_2);
  }
  return;
}


// ==== 00f5afdc  FUN_00f5afdc  size=296

void FUN_00f5afdc(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = *(ulong *)(param_1 + 0x1a0);
  iVar1 = (int)*(undefined8 *)(param_1 + 0x18) * 2;
  if (iVar1 < 0x3e9) {
    iVar1 = 1000;
  }
  if (iVar1 <= (int)uVar4) {
    do {
      uVar2 = FUN_0192a4c0(uVar4 & 0xffffffff,0,param_1 + 0x1a0);
      if ((int)uVar2 == (int)uVar4) {
        lVar3 = FUN_018f5418();
        *(long *)(param_1 + 0x1a8) = lVar3 + 2000000000;
        if ((int)uVar4 != 0) goto LAB_00f5b0bc;
        break;
      }
      uVar4 = uVar2 & 0xffffffff;
      iVar1 = (int)*(undefined8 *)(param_1 + 0x18) * 2;
      if (iVar1 < 0x3e9) {
        iVar1 = 1000;
      }
    } while (iVar1 <= (int)uVar2);
  }
  uVar4 = FUN_018f5418();
  uVar2 = *(ulong *)(param_1 + 0x1a8);
  if ((uVar2 <= uVar4) && (uVar4 = FUN_0192a580(uVar2,uVar4 + 2000000000), uVar4 == uVar2)) {
    uVar2 = FUN_0192a670(0,param_1 + 0x1a0);
    uVar4 = uVar2 & 0xffffffff;
    if ((int)uVar2 < 0) {
      FUN_0192a7c0(uVar4,param_1 + 0x1a0);
    }
    else if ((int)uVar2 != 0) {
LAB_00f5b0bc:
      FUN_0192a760(1,param_1 + 0x1c);
      uVar2 = FUN_00f5b104(param_1,uVar4 & 0xffffffff);
      if ((uVar2 & 1) == 0) {
        FUN_00f5b2a4(param_1,uVar4 & 0xffffffff);
        return;
      }
    }
  }
  return;
}


// ==== 00f5b104  FUN_00f5b104  size=360

void FUN_00f5b104(undefined *param_1,ulong param_2)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined **ppuVar8;
  code *pcVar9;
  undefined *local_c0;
  ulong uStack_b8;
  code *local_90;
  code *local_88;
  undefined *local_80;
  ulong uStack_78;
  code *local_50;
  code *local_48;
  long local_38;
  
  puVar2 = PTR_DAT_019a2ba8;
  ppuVar8 = &local_c0;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == PTR_DAT_019a2ba8) {
    uVar4 = FUN_0100df88();
    if ((uVar4 & 1) != 0) {
      if (*(code **)(puVar2 + 0x1b0) == (code *)0x0) {
        plVar5 = (long *)FUN_01036350();
        plVar5 = (long *)((long)plVar5 + *(long *)(*plVar5 + -0x48));
      }
      else {
        plVar5 = (long *)(**(code **)(puVar2 + 0x1b0))();
        if (plVar5 == (long *)0x0) goto LAB_00f5b15c;
      }
      iVar3 = FUN_0192a790(1,puVar2 + 0x1b8);
      plVar6 = (long *)FUN_01036350();
      if (plVar5 == (long *)((long)plVar6 + *(long *)(*plVar6 + -0x48))) {
        local_80 = puVar2;
        local_50 = FUN_00f5b55c;
        local_48 = FUN_006b8dd0;
                    /* try { // try from 00f5b218 to 00f5b223 has its CatchHandler @ 00f5b26c */
        uStack_78 = param_2 & 0xffffffff;
        (**(code **)(*plVar5 + 0x10))(plVar5,&local_80);
        if (local_48 != (code *)0x0) {
          ppuVar8 = &local_80;
          pcVar9 = local_48;
          goto LAB_00f5b230;
        }
      }
      else {
        local_c0 = puVar2;
        local_90 = FUN_00f5b55c;
        local_88 = FUN_006b8dd0;
        uStack_b8 = param_2 & 0xffffffff;
                    /* try { // try from 00f5b1dc to 00f5b1e7 has its CatchHandler @ 00f5b280 */
        (**(code **)(*plVar5 + 0x10))(plVar5,&local_c0);
        pcVar9 = local_88;
        if (local_88 != (code *)0x0) {
LAB_00f5b230:
          (*pcVar9)(1,ppuVar8,0);
        }
      }
      if (9 < iVar3) {
        FUN_00f5b4a4(PTR_DAT_019a2ba8,iVar3);
      }
      uVar7 = 1;
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00f5b268;
    }
  }
LAB_00f5b15c:
  uVar7 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00f5b268:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 00f5b2a4  FUN_00f5b2a4  size=420

void FUN_00f5b2a4(long *param_1,ulong param_2)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  void *pvVar7;
  void *local_110;
  undefined8 uStack_108;
  void *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  char local_dc [4];
  undefined1 auStack_d8 [64];
  undefined1 auStack_98 [64];
  undefined8 local_58;
  
  param_2 = param_2 & 0xffffffff;
LAB_00f5b2ec:
  do {
    iVar5 = (int)param_2;
    local_dc[0] = '\x01';
    uVar3 = FUN_00f5b570(param_1,auStack_98,auStack_d8);
    if ((uVar3 & 1) != 0) {
      DataMemoryBarrier(2,3);
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (void *)0x0;
      local_f0 = 0x3f800000;
      for (puVar6 = (undefined8 *)*param_1; puVar6 != (undefined8 *)0x0;
          puVar6 = (undefined8 *)puVar6[2]) {
        local_58 = *puVar6;
                    /* try { // try from 00f5b324 to 00f5b333 has its CatchHandler @ 00f5b46c */
        FUN_00f5be38(&local_110,&local_58,&local_58);
      }
                    /* try { // try from 00f5b33c to 00f5b363 has its CatchHandler @ 00f5b448 */
      iVar1 = FUN_00f5b9e8(param_1,auStack_d8,&local_110);
      iVar2 = FUN_00f5bba4(param_1,auStack_98,&local_110,local_dc);
      __ptr = local_110;
      puVar6 = (undefined8 *)local_100;
      while (puVar6 != (undefined8 *)0x0) {
        pvVar7 = (void *)*puVar6;
        local_110 = __ptr;
        free(puVar6);
        __ptr = local_110;
        puVar6 = (undefined8 *)pvVar7;
      }
      iVar5 = (iVar5 - iVar1) - iVar2;
      local_110 = (void *)0x0;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    if (iVar5 != 0) {
      FUN_0192a7c0(iVar5,param_1 + 0x34);
    }
    param_2 = param_1[0x34];
    iVar5 = (int)param_1[3] * 2;
    if (iVar5 < 0x3e9) {
      iVar5 = 1000;
    }
    if (iVar5 <= (int)param_2) {
      do {
        uVar3 = FUN_0192a4c0(param_2 & 0xffffffff,0,param_1 + 0x34);
        if ((int)uVar3 == (int)param_2) {
          lVar4 = FUN_018f5418();
          param_1[0x35] = lVar4 + 2000000000;
          if ((int)param_2 != 0) goto LAB_00f5b2ec;
          goto LAB_00f5b2e4;
        }
        param_2 = uVar3 & 0xffffffff;
        iVar5 = (int)param_1[3] * 2;
        if (iVar5 < 0x3e9) {
          iVar5 = 1000;
        }
      } while (iVar5 <= (int)uVar3);
    }
    param_2 = 0;
LAB_00f5b2e4:
    if (local_dc[0] != '\0') {
      FUN_0192a760(0xffffffff,(long)param_1 + 0x1c);
      return;
    }
  } while( true );
}


// ==== 00f5b55c  FUN_00f5b55c  size=20

void FUN_00f5b55c(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x1b8) = 0;
  FUN_00f5b2a4(lVar1,(int)param_1[1]);
  return;
}


// ==== 00f5b570  FUN_00f5b570  size=1144

byte FUN_00f5b570(long param_1,long *param_2,long *param_3)

{
  ulong *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar3 = FUN_0192a6d0(0,param_1 + 0x20);
  *param_2 = lVar3;
  lVar4 = FUN_0192a6d0(0,param_1 + 0x38);
  param_2[1] = lVar4;
  lVar5 = FUN_0192a6d0(0,param_1 + 0x50);
  param_2[2] = lVar5;
  lVar6 = FUN_0192a6d0(0,param_1 + 0x68);
  param_2[3] = lVar6;
  lVar7 = FUN_0192a6d0(0,param_1 + 0x80);
  param_2[4] = lVar7;
  lVar8 = FUN_0192a6d0(0,param_1 + 0x98);
  param_2[5] = lVar8;
  lVar9 = FUN_0192a6d0(0,param_1 + 0xb0);
  param_2[6] = lVar9;
  lVar10 = FUN_0192a6d0(0,param_1 + 200);
  param_2[7] = lVar10;
  puVar1 = (ulong *)(param_1 + 0xe0);
  bVar2 = ((((((lVar3 == 0 && lVar4 == 0) && lVar5 == 0) && lVar6 == 0) && lVar7 == 0) && lVar8 == 0
           ) && lVar9 == 0) && lVar10 == 0;
  if ((*puVar1 & 1) == 0) {
    lVar3 = FUN_00f5ad50(puVar1);
    *param_3 = lVar3;
    if (lVar3 == 0) {
      if (*(int *)(param_1 + 0xf0) < 1) {
        lVar3 = -1;
        *(undefined8 *)(param_1 + 0xe8) = 0;
      }
      else {
        lVar3 = 0;
        *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + -1;
      }
      do {
        uVar12 = *puVar1;
        uVar11 = FUN_0192a580(uVar12,lVar3 + uVar12,puVar1);
      } while (uVar11 != uVar12);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    *param_3 = 0;
  }
  puVar1 = (ulong *)(param_1 + 0xf8);
  if ((*puVar1 & 1) == 0) {
    lVar3 = FUN_00f5ad50(puVar1);
    param_3[1] = lVar3;
    if (lVar3 == 0) {
      if (*(int *)(param_1 + 0x108) < 1) {
        *(undefined8 *)(param_1 + 0x100) = 0;
        lVar3 = -1;
      }
      else {
        lVar3 = 0;
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
      }
      do {
        uVar12 = *puVar1;
        uVar11 = FUN_0192a580(uVar12,lVar3 + uVar12,puVar1);
      } while (uVar11 != uVar12);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    param_3[1] = 0;
  }
  puVar1 = (ulong *)(param_1 + 0x110);
  if ((*puVar1 & 1) == 0) {
    lVar3 = FUN_00f5ad50(puVar1);
    param_3[2] = lVar3;
    if (lVar3 == 0) {
      if (*(int *)(param_1 + 0x120) < 1) {
        *(undefined8 *)(param_1 + 0x118) = 0;
        lVar3 = -1;
      }
      else {
        lVar3 = 0;
        *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + -1;
      }
      do {
        uVar12 = *puVar1;
        uVar11 = FUN_0192a580(uVar12,lVar3 + uVar12,puVar1);
      } while (uVar11 != uVar12);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    param_3[2] = 0;
  }
  puVar1 = (ulong *)(param_1 + 0x128);
  if ((*puVar1 & 1) == 0) {
    lVar3 = FUN_00f5ad50(puVar1);
    param_3[3] = lVar3;
    if (lVar3 == 0) {
      if (*(int *)(param_1 + 0x138) < 1) {
        *(undefined8 *)(param_1 + 0x130) = 0;
        lVar3 = -1;
      }
      else {
        lVar3 = 0;
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -1;
      }
      do {
        uVar12 = *puVar1;
        uVar11 = FUN_0192a580(uVar12,lVar3 + uVar12,puVar1);
      } while (uVar11 != uVar12);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    param_3[3] = 0;
  }
  puVar1 = (ulong *)(param_1 + 0x140);
  if ((*puVar1 & 1) == 0) {
    lVar3 = FUN_00f5ad50(puVar1);
    param_3[4] = lVar3;
    if (lVar3 == 0) {
      if (*(int *)(param_1 + 0x150) < 1) {
        *(undefined8 *)(param_1 + 0x148) = 0;
        lVar3 = -1;
      }
      else {
        lVar3 = 0;
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
      }
      do {
        uVar12 = *puVar1;
        uVar11 = FUN_0192a580(uVar12,lVar3 + uVar12,puVar1);
      } while (uVar11 != uVar12);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    param_3[4] = 0;
  }
  puVar1 = (ulong *)(param_1 + 0x158);
  if ((*puVar1 & 1) == 0) {
    lVar3 = FUN_00f5ad50(puVar1);
    param_3[5] = lVar3;
    if (lVar3 == 0) {
      if (*(int *)(param_1 + 0x168) < 1) {
        *(undefined8 *)(param_1 + 0x160) = 0;
        lVar3 = -1;
      }
      else {
        lVar3 = 0;
        *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + -1;
      }
      do {
        uVar12 = *puVar1;
        uVar11 = FUN_0192a580(uVar12,lVar3 + uVar12,puVar1);
      } while (uVar11 != uVar12);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    param_3[5] = 0;
  }
  puVar1 = (ulong *)(param_1 + 0x170);
  if ((*puVar1 & 1) == 0) {
    lVar3 = FUN_00f5ad50(puVar1);
    param_3[6] = lVar3;
    if (lVar3 == 0) {
      if (*(int *)(param_1 + 0x180) < 1) {
        *(undefined8 *)(param_1 + 0x178) = 0;
        lVar3 = -1;
      }
      else {
        lVar3 = 0;
        *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + -1;
      }
      do {
        uVar12 = *puVar1;
        uVar11 = FUN_0192a580(uVar12,lVar3 + uVar12,puVar1);
      } while (uVar11 != uVar12);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    param_3[6] = 0;
  }
  puVar1 = (ulong *)(param_1 + 0x188);
  if ((*puVar1 & 1) == 0) {
    lVar3 = FUN_00f5ad50(puVar1);
    param_3[7] = lVar3;
    if (lVar3 == 0) {
      if (*(int *)(param_1 + 0x198) < 1) {
        *(undefined8 *)(param_1 + 400) = 0;
        lVar3 = -1;
      }
      else {
        lVar3 = 0;
        *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + -1;
      }
      do {
        uVar12 = *puVar1;
        uVar11 = FUN_0192a580(uVar12,lVar3 + uVar12,puVar1);
      } while (uVar11 != uVar12);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    param_3[7] = 0;
  }
  return bVar2 ^ 1;
}


// ==== 00f5b9e8  FUN_00f5b9e8  size=444

int FUN_00f5b9e8(long param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long local_68;
  
  lVar12 = 0;
  iVar8 = 0;
  do {
    lVar6 = *(long *)(param_2 + lVar12 * 8);
    iVar2 = iVar8;
    if (lVar6 != 0) {
      lVar9 = 0;
      iVar11 = 0;
      lVar13 = 0;
      lVar10 = 0;
      lVar15 = 0;
      do {
        lVar7 = *(long *)(lVar6 + 8);
        local_68 = lVar6;
        lVar4 = FUN_009bdf20(param_3,&local_68);
        *(undefined8 *)(lVar6 + 8) = 0;
        if (lVar4 == 0) {
          lVar4 = lVar6;
          if (lVar9 != 0) {
            *(long *)(lVar9 + 8) = lVar6;
            lVar4 = lVar13;
          }
          iVar11 = iVar11 + 1;
          lVar9 = lVar6;
          lVar13 = lVar4;
          lVar4 = lVar10;
          lVar14 = lVar15;
        }
        else {
          lVar4 = lVar6;
          lVar14 = lVar6;
          if (lVar10 != 0) {
            *(long *)(lVar10 + 8) = lVar6;
            lVar14 = lVar15;
          }
        }
        lVar6 = lVar7;
        lVar10 = lVar4;
        lVar15 = lVar14;
      } while (lVar7 != 0);
      while (lVar6 = lVar13, lVar6 != 0) {
        lVar13 = *(long *)(lVar6 + 8);
        uVar1 = *(ulong *)(lVar6 + 0x10);
        do {
          lVar10 = *(long *)((uVar1 & 0xfffffffffffffffe) + 0x18);
          *(long *)(lVar6 + 8) = lVar10;
          lVar9 = FUN_0192a580(lVar10,lVar6);
        } while (lVar9 != lVar10);
      }
      piVar5 = (int *)(param_1 + lVar12 * 0x18 + 0xf0);
      iVar2 = *piVar5;
      if (iVar2 < 1) {
        *(undefined8 *)(param_1 + lVar12 * 0x18 + 0xe8) = 0;
      }
      else {
        *piVar5 = iVar2 + -1;
      }
      plVar3 = (long *)(param_1 + lVar12 * 0x18 + 0xe0);
      uVar1 = (ulong)(iVar2 >= 1);
      if (lVar4 == 0) {
        do {
          lVar13 = *plVar3;
          lVar6 = FUN_0192a580(lVar13,lVar13 + uVar1 + -1,plVar3);
          iVar2 = iVar11 + iVar8;
        } while (lVar6 != lVar13);
      }
      else {
        do {
          lVar13 = *plVar3;
          *(long *)(lVar4 + 8) = lVar13 + -1;
          lVar6 = FUN_0192a580(lVar13,uVar1 + lVar14,plVar3);
          iVar2 = iVar11 + iVar8;
        } while (lVar6 != lVar13);
      }
    }
    iVar8 = iVar2;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 8);
  return iVar8;
}


// ==== 00f5bba4  FUN_00f5bba4  size=660

int FUN_00f5bba4(long param_1,long param_2,undefined8 param_3,undefined1 *param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined8 *local_78;
  undefined8 *local_70;
  int local_68;
  
  lVar13 = 0;
  iVar4 = 0;
  puVar8 = (undefined8 *)0x0;
  puVar10 = (undefined8 *)0x0;
  *param_4 = 1;
  do {
    puVar14 = *(undefined8 **)(param_2 + lVar13 * 8);
    if (puVar14 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
      puVar12 = (undefined8 *)0x0;
      iVar15 = 0;
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = 0;
      if (*(long *)(param_1 + 0x20) == 0) goto LAB_00f5bcf0;
LAB_00f5bd38:
      *param_4 = 0;
    }
    else {
      iVar15 = 0;
      iVar7 = 0;
      puVar5 = (undefined8 *)0x0;
      puVar6 = (undefined8 *)0x0;
      puVar11 = (undefined8 *)0x0;
      puVar12 = (undefined8 *)0x0;
      do {
        while( true ) {
          puVar9 = (undefined8 *)puVar14[1];
          local_78 = puVar14;
          lVar2 = FUN_009bdf20(param_3,&local_78);
          puVar14[1] = 0;
          if (lVar2 == 0) break;
          puVar3 = puVar14;
          if (puVar12 != (undefined8 *)0x0) {
            puVar12[1] = puVar14;
            puVar3 = puVar6;
          }
          iVar15 = iVar15 + 1;
          puVar6 = puVar3;
          puVar3 = puVar11;
          puVar12 = puVar14;
          puVar14 = puVar9;
          if (puVar9 == (undefined8 *)0x0) goto LAB_00f5bc90;
        }
        puVar3 = puVar14;
        if (puVar5 != (undefined8 *)0x0) {
          puVar5[1] = puVar14;
          puVar3 = puVar11;
        }
        iVar7 = iVar7 + 1;
        puVar5 = puVar14;
        puVar11 = puVar3;
        puVar14 = puVar9;
      } while (puVar9 != (undefined8 *)0x0);
LAB_00f5bc90:
      iVar4 = iVar7 + iVar4;
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = 0;
      while (puVar3 != (undefined8 *)0x0) {
        puVar14 = (undefined8 *)puVar3[1];
        (*(code *)*puVar3)(puVar3,&local_78);
        puVar3 = puVar14;
      }
      if (*(long *)(param_1 + 0x20) != 0) goto LAB_00f5bd38;
LAB_00f5bcf0:
      if (((((*(long *)(param_1 + 0x38) != 0) || (*(long *)(param_1 + 0x50) != 0)) ||
           (*(long *)(param_1 + 0x68) != 0)) ||
          ((*(long *)(param_1 + 0x80) != 0 || (*(long *)(param_1 + 0x98) != 0)))) ||
         ((*(long *)(param_1 + 0xb0) != 0 ||
          ((*(long *)(param_1 + 200) != 0 || (local_78 != (undefined8 *)0x0)))))) goto LAB_00f5bd38;
    }
    puVar14 = puVar8;
    puVar5 = puVar10;
    if ((iVar15 != 0) && (puVar14 = puVar6, puVar5 = puVar12, puVar8 != (undefined8 *)0x0)) {
      puVar10[1] = puVar6;
      puVar14 = puVar8;
    }
    iVar4 = iVar4 - local_68;
    puVar8 = puVar14;
    puVar10 = puVar5;
    if ((local_68 != 0) && (puVar8 = local_78, puVar10 = local_70, puVar14 != (undefined8 *)0x0)) {
      puVar5[1] = local_78;
      puVar8 = puVar14;
    }
    lVar13 = lVar13 + 1;
    if (lVar13 == 8) {
      if (puVar8 != (undefined8 *)0x0) {
        lVar2 = *(long *)(param_1 + 0x20);
        puVar10[1] = lVar2;
        lVar13 = FUN_0192a580(lVar2,puVar8);
        if (lVar13 != lVar2) {
          do {
            puVar10[1] = lVar13;
            lVar2 = FUN_0192a580(lVar13,puVar8,param_1 + 0x20);
            bVar1 = lVar2 != lVar13;
            lVar13 = lVar2;
          } while (bVar1);
        }
      }
      return iVar4;
    }
  } while( true );
}


// ==== 00f5be38  FUN_00f5be38  size=644

long * FUN_00f5be38(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar2 = *param_2;
  uVar6 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar8 = param_1[1];
  uVar6 = (uVar6 ^ uVar2 >> 0x20 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
  uVar6 = uVar6 ^ uVar6 >> 0x2f;
  uVar9 = uVar6 * -0x622015f714c7d297;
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
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar9 & uVar8 - 1;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00f5bef0:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00f5bef0;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar5 = plVar7[1];
          if (uVar5 != uVar9) {
            if (uVar8 <= uVar5) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar5 / uVar8;
              }
              uVar5 = uVar5 - uVar1 * uVar8;
            }
            if (uVar5 != unaff_x24) break;
          }
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x18);
  lVar3 = *param_3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = lVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar2 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
                    /* try { // try from 00f5bfe0 to 00f5bfe7 has its CatchHandler @ 00f5c0bc */
    FUN_00751e50(param_1,uVar2);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
      goto joined_r0x00f5c050;
    }
    if (uVar9 < uVar8) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar6 * -0x1100afb8a63e94b8);
      unaff_x24 = uVar9;
      goto joined_r0x00f5c050;
    }
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar2 * uVar8;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00f5bf6c;
LAB_00f5c008:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00f5c094;
    uVar2 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar2 = uVar2 & uVar8 - 1;
    }
    else if (uVar8 <= uVar2) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar2 / uVar8;
      }
      uVar2 = uVar2 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
joined_r0x00f5c050:
    if (plVar4 == (long *)0x0) goto LAB_00f5c008;
LAB_00f5bf6c:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00f5c094:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00f5c0d0  FUN_00f5c0d0  size=432

void FUN_00f5c0d0(long *param_1)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  void *__ptr;
  ulong uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *local_68;
  undefined8 *puStack_60;
  undefined4 local_58;
  
  uVar4 = param_1[0x11];
  lVar8 = *param_1;
  uVar7 = param_1[1];
  if (uVar7 < uVar4) {
    uVar9 = uVar7 * 0x1b;
    do {
      if (*(long *)(lVar8 + 0x28) + 0x40U <= uVar7) {
        lVar8 = *(long *)(lVar8 + 0x20);
      }
      uVar11 = uVar9 & 0x3f;
      lVar10 = lVar8 + uVar11 * 0xc0;
      plVar3 = *(long **)(lVar10 + 0x128);
      if ((plVar3 == (long *)0x0) ||
         (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 != 0)) {
        pcVar2 = *(code **)(lVar8 + uVar11 * 0xc0 + 0x118);
      }
      else {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
        pcVar2 = *(code **)(lVar8 + uVar11 * 0xc0 + 0x118);
      }
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(1,lVar8 + uVar11 * 0xc0 + 0xe0,0);
      }
      pcVar2 = *(code **)(lVar8 + uVar11 * 0xc0 + 200);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(1,lVar10 + 0x90,0);
      }
      uVar7 = uVar7 + 1;
      uVar9 = uVar9 + 0x1b;
    } while (uVar4 != uVar7);
  }
  puVar5 = (undefined8 *)*param_1;
  __ptr = (void *)puVar5[4];
  puVar5[4] = 0;
  if ((undefined8 *)puVar5[1] != puVar5) {
    FUN_00f5c288(puVar5);
  }
  *puVar5 = FUN_00f5c300;
  if ((puVar5[2] & 0xfffffffffffffffe) == 0) {
    local_58 = 1;
    puVar5[1] = 0;
    local_68 = puVar5;
    puStack_60 = puVar5;
    FUN_00f5aeb4(&local_68,PTR_DAT_019a2ba8);
  }
  else {
                    /* try { // try from 00f5c204 to 00f5c20b has its CatchHandler @ 00f5c284 */
    FUN_00f5c864(puVar5[2] & 0xfffffffffffffffe,puVar5);
  }
  while (__ptr != (void *)0x0) {
    pvVar6 = *(void **)((long)__ptr + 0x20);
    free(__ptr);
    __ptr = pvVar6;
  }
  if ((*(byte *)((long)param_1 + 0x24) & 1) != 0) {
                    /* try { // try from 00f5c238 to 00f5c23b has its CatchHandler @ 00f5c280 */
    FUN_00f5a968(param_1 + 2);
  }
  return;
}


// ==== 00f5c300  FUN_00f5c300  size=104

void FUN_00f5c300(void *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)((long)param_1 + 0x18);
  if ((int)uVar3 != 0) {
    do {
      uVar2 = (uint)uVar3;
      uVar1 = FUN_0192a4c0(uVar3 & 0xffffffff,uVar2 - 1,(long)param_1 + 0x18);
      if (uVar1 == uVar2) break;
      uVar3 = (ulong)uVar1;
    } while (uVar1 != 0);
    if (uVar1 == uVar2) {
      return;
    }
  }
  FUN_00f5c368(param_1);
  free(param_1);
  return;
}


// ==== 00f5c368  FUN_00f5c368  size=592

/* WARNING: Removing unreachable block (ram,0x00f5c3a0) */

void FUN_00f5c368(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  void *__ptr;
  undefined8 *puVar6;
  uint uVar8;
  ulong uVar9;
  void *local_50;
  undefined8 *puStack_48;
  undefined8 *local_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  undefined8 *puVar7;
  
  uStack_38 = 0;
  local_40 = (undefined8 *)0x0;
  local_28 = 0;
  local_30 = 0;
  puStack_48 = (undefined8 *)0x0;
  local_50 = (void *)0x0;
  lVar5 = *(long *)(param_1 + 0x20);
  if (lVar5 == 0) {
LAB_00f5c3f4:
    local_28 = 0;
    lVar5 = (long)local_40 - (long)puStack_48;
    puVar2 = local_40;
    while (uVar9 = lVar5 >> 3, local_40 = puVar2, 2 < uVar9) {
      free((void *)*puStack_48);
      puStack_48 = puStack_48 + 1;
      puVar2 = local_40;
      lVar5 = (long)local_40 - (long)puStack_48;
    }
    if (uVar9 == 1) {
      local_30 = 0x100;
    }
    else if (uVar9 == 2) {
      local_30 = 0x200;
    }
    puVar6 = puStack_48;
    if (puStack_48 != puVar2) {
      do {
        puVar7 = puVar6 + 1;
        free((void *)*puVar6);
        puVar6 = puVar7;
      } while (puVar2 != puVar7);
      if ((long)local_40 - (long)puStack_48 != 0) {
        local_40 = local_40 + (((long)local_40 - (long)puStack_48) - 8U >> 3 ^ 0xffffffffffffffff);
      }
    }
    if (local_50 != (void *)0x0) {
      free(local_50);
    }
    return;
  }
                    /* try { // try from 00f5c3b0 to 00f5c3b7 has its CatchHandler @ 00f5c5b8 */
  FUN_00f5c668(&local_50);
  *(long *)(*(long *)((long)puStack_48 + ((ulong)(local_30 + local_28) >> 6 & 0x3fffffffffffff8)) +
           (local_30 + local_28 & 0x1ffU) * 8) = lVar5;
  lVar5 = local_28 + 1;
joined_r0x00f5c3e4:
  do {
    if (lVar5 == 0) goto LAB_00f5c3f4;
    local_28 = lVar5 + -1;
    lVar1 = 0;
    if ((long)local_40 - (long)puStack_48 != 0) {
      lVar1 = ((long)local_40 - (long)puStack_48) * 0x40 + -1;
    }
    __ptr = *(void **)(*(long *)((long)puStack_48 +
                                ((ulong)(local_30 + local_28) >> 6 & 0x3fffffffffffff8)) +
                      (local_30 + local_28 & 0x1ffU) * 8);
    if (0x3ff < (lVar1 - (lVar5 + local_30)) + 1U) {
      free((void *)local_40[-1]);
      local_40 = local_40 + -1;
    }
    lVar5 = local_28;
    if (__ptr != (void *)0x0) {
      uVar9 = *(ulong *)((long)__ptr + 0x18);
      if ((int)uVar9 != 0) {
        do {
          uVar8 = (uint)uVar9;
          uVar3 = FUN_0192a4c0(uVar9 & 0xffffffff,uVar8 - 1,(long)__ptr + 0x18);
          if (uVar3 == uVar8) break;
          uVar9 = (ulong)uVar3;
        } while (uVar3 != 0);
        lVar5 = local_28;
        if (uVar3 == uVar8) goto joined_r0x00f5c3e4;
      }
      lVar5 = *(long *)((long)__ptr + 0x20);
      if (lVar5 != 0) {
        uVar9 = 0;
        if ((long)local_40 - (long)puStack_48 != 0) {
          uVar9 = ((long)local_40 - (long)puStack_48) * 0x40 - 1;
        }
        uVar4 = local_28 + local_30;
        if (uVar9 == uVar4) {
                    /* try { // try from 00f5c544 to 00f5c54b has its CatchHandler @ 00f5c5bc */
          FUN_00f5c668(&local_50);
          uVar4 = local_30 + local_28;
        }
        *(long *)(*(long *)((long)puStack_48 + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                 (uVar4 & 0x1ff) * 8) = lVar5;
        local_28 = local_28 + 1;
      }
      free(__ptr);
      lVar5 = local_28;
    }
  } while( true );
}


// ==== 00f5c668  FUN_00f5c668  size=416

void FUN_00f5c668(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00f5c73c to 00f5c743 has its CatchHandler @ 00f5c818 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00f5c74c to 00f5c757 has its CatchHandler @ 00f5c808 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00f5c774 to 00f5c77f has its CatchHandler @ 00f5c81c */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00f5c864  FUN_00f5c864  size=424

void FUN_00f5c864(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *local_38;
  undefined8 *puStack_30;
  uint local_28;
  
  if ((*(byte *)((long)param_1 + 0x14) & 1) == 0) {
    param_2[1] = 0;
    do {
      local_38 = (undefined8 *)0x0;
      puStack_30 = (undefined8 *)0x0;
      local_28 = 0;
      do {
        puVar4 = (undefined8 *)param_2[1];
        (*(code *)*param_2)(param_2,&local_38);
        param_2 = puVar4;
      } while (puVar4 != (undefined8 *)0x0);
      if (local_38 == (undefined8 *)0x0) {
        return;
      }
      param_2 = local_38;
    } while ((*(byte *)((long)param_1 + 0x14) & 1) == 0);
  }
  else {
    do {
      do {
        while (param_1[1] == 0) {
          param_2[1] = 0;
          lVar6 = FUN_0192a580(0,param_2);
          if (lVar6 == 0) {
            *param_1 = (long)param_2;
            goto LAB_00f5c910;
          }
        }
        lVar6 = *param_1;
      } while (lVar6 == 0);
      param_2[1] = lVar6;
      lVar3 = FUN_0192a580(lVar6,param_2,param_1);
    } while (lVar3 != lVar6);
LAB_00f5c910:
    FUN_0192a7c0(1,param_1 + 2);
    uVar5 = param_1[2];
    uVar2 = (uint)uVar5;
    while (0x13 < (int)uVar2) {
      uVar2 = FUN_0192a4c0(uVar5 & 0xffffffff,0,param_1 + 2);
      if (uVar2 == (uint)uVar5) {
        local_38 = (undefined8 *)FUN_0192a6d0(0,param_1);
        puStack_30 = local_38;
        if ((local_38 != (undefined8 *)0x0) &&
           (puStack_30 = (undefined8 *)FUN_0192a6d0(0,param_1 + 1),
           (*(byte *)(local_38 + 2) & 1) != 0)) {
          *(undefined1 *)((long)param_1 + 0x15) = 1;
        }
        local_28 = (uint)uVar5;
        FUN_00f5aeb4(&local_38,PTR_DAT_019a2ba8);
        lVar6 = param_1[3];
        goto joined_r0x00f5ca04;
      }
      uVar5 = (ulong)uVar2;
    }
    lVar6 = param_1[3];
joined_r0x00f5ca04:
    if (lVar6 == 0) {
      return;
    }
    puVar4 = (undefined8 *)FUN_0192a6d0(0);
    if (puVar4 == (undefined8 *)0x0) {
      return;
    }
    do {
      local_38 = (undefined8 *)0x0;
      puStack_30 = (undefined8 *)0x0;
      local_28 = 0;
      do {
        puVar1 = (undefined8 *)puVar4[1];
        (*(code *)*puVar4)(puVar4,&local_38);
        puVar4 = puVar1;
      } while (puVar1 != (undefined8 *)0x0);
      if (local_38 == (undefined8 *)0x0) {
        return;
      }
      puVar4 = local_38;
    } while ((*(byte *)((long)param_1 + 0x14) & 1) == 0);
  }
  FUN_00f5aeb4(&local_38,PTR_DAT_019a2ba8);
  return;
}


// ==== 00f5ca0c  FUN_00f5ca0c  size=332

undefined4 FUN_00f5ca0c(ulong *param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uVar7;
  
  puVar2 = PTR_DAT_019a2bc8;
  do {
    while( true ) {
      while (uVar7 = *param_1, (uVar7 >> 0x22 & 1) != 0) {
                    /* try { // try from 00f5ca50 to 00f5ca53 has its CatchHandler @ 00f5cb58 */
        sched_yield();
      }
      if ((uVar7 >> 0x20 & 1) != 0) break;
      uVar4 = uVar7 + 0x800000001;
      if ((uVar4 & 0x100000000) != 0) {
        uVar4 = uVar4 & 0xfffffffe00000000 | 0xffffffff;
      }
      uVar4 = FUN_0192a580(uVar7,uVar4,param_1);
      if (uVar4 == uVar7) goto LAB_00f5cb28;
    }
    lVar5 = *(long *)puVar2;
    if (lVar5 == 0) {
      lVar5 = thunk_FUN_01728c08(puVar2);
    }
    uVar1 = *(uint *)(*(long *)(lVar5 + 0x80) + (uVar7 & 0xffffffff) * 0x18 + 8);
    if (uVar1 == 0) {
      uVar4 = uVar7 & 0xfffffffa00000000;
    }
    else {
      uVar4 = uVar7 & 0xfffffffb00000000 | (ulong)uVar1;
    }
    uVar4 = FUN_0192a580(uVar7,uVar4 + 0x800000000,param_1);
  } while (uVar4 != uVar7);
  if ((int)uVar7 == 0) {
LAB_00f5cb28:
    uVar6 = 0;
  }
  else {
    lVar5 = *(long *)puVar2;
    if (lVar5 == 0) {
      lVar5 = thunk_FUN_01728c08(PTR_DAT_019a2bc8);
    }
    lVar5 = *(long *)(lVar5 + 0x80) + (uVar7 & 0xffffffff) * 0x18;
    uVar6 = 1;
    iVar3 = FUN_0192a490(0,1,lVar5);
    if (iVar3 != 0) {
      FUN_00f5d0a8(lVar5,iVar3);
      uVar6 = 1;
    }
  }
  return uVar6;
}


// ==== 00f5cb5c  FUN_00f5cb5c  size=368

undefined8 * FUN_00f5cb5c(long *param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  byte bVar9;
  undefined8 *local_38;
  
  puVar7 = (undefined8 *)param_1[1];
  while (puVar7 != (undefined8 *)0x0) {
    if (((ulong)puVar7 & 1) == 0) {
      puVar3 = (undefined8 *)FUN_0192a580(puVar7,(ulong)puVar7 | 1,param_1 + 1);
      if (puVar3 == puVar7) {
        puVar3 = puVar7;
        bVar1 = 1;
        goto LAB_00f5cbd0;
      }
    }
    else {
                    /* try { // try from 00f5cb94 to 00f5cb97 has its CatchHandler @ 00f5cccc */
      sched_yield();
    }
    puVar7 = (undefined8 *)param_1[1];
  }
  bVar9 = 0;
  if (param_2 == 0) {
    return (undefined8 *)0x0;
  }
  goto LAB_00f5cc08;
  while (bVar1 = bVar9 + 1, puVar3 != (undefined8 *)0x0) {
LAB_00f5cbd0:
    bVar9 = bVar1;
    puVar6 = puVar3;
    puVar3 = (undefined8 *)puVar6[3];
    if (param_2 <= bVar9) break;
  }
  param_1[1] = (long)puVar3;
  puVar6[3] = 0;
  if (param_2 <= bVar9) {
    return puVar7;
  }
LAB_00f5cc08:
  while( true ) {
    local_38 = (undefined8 *)0x0;
    iVar2 = posix_memalign(&local_38,0x80,0x80);
    piVar4 = (int *)__errno();
    puVar3 = local_38;
    if (iVar2 != 0) break;
    *piVar4 = 0;
    if (local_38 == (undefined8 *)0x0) goto LAB_00f5ccb8;
    local_38[0xd] = 0;
    local_38[0xc] = 0;
    local_38[0xf] = 0;
    local_38[0xe] = 0;
    local_38[9] = 0;
    local_38[8] = 0;
    local_38[0xb] = 0;
    local_38[10] = 0;
    local_38[5] = 0;
    local_38[4] = 0;
    local_38[7] = 0;
    local_38[6] = 0;
    local_38[1] = 0;
    *local_38 = 0;
    local_38[3] = 0;
    local_38[2] = 0;
    local_38[1] = param_1;
    do {
      lVar8 = *param_1;
      puVar3[2] = lVar8;
      lVar5 = FUN_0192a550(lVar8,puVar3,param_1);
    } while (lVar5 != lVar8);
    FUN_0192a7f0(1,param_1 + 3);
    bVar9 = bVar9 + 1;
    puVar3[3] = puVar7;
    puVar7 = puVar3;
    if (param_2 <= bVar9) {
      return puVar3;
    }
  }
  *piVar4 = iVar2;
LAB_00f5ccb8:
  if (*piVar4 != 0xc) {
                    /* WARNING: Subroutine does not return */
    FUN_019216a8();
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bab6c();
}


// ==== 00f5ccd0  FUN_00f5ccd0  size=400

void * FUN_00f5ccd0(long param_1,long param_2)

{
  void *__ptr;
  long lVar1;
  int *piVar2;
  
  lVar1 = *(long *)(param_2 + 0x28);
  __ptr = (void *)FUN_01910db8(0x3080,0x80);
  *(void **)((long)__ptr + 8) = __ptr;
  piVar2 = (int *)((long)__ptr + 0x18);
  *piVar2 = 0;
  *(undefined8 *)((long)__ptr + 0x20) = 0;
  *(long *)((long)__ptr + 0x28) = lVar1 + 0x40;
  *(undefined4 *)((long)__ptr + 0x80) = 0;
  *(undefined4 *)((long)__ptr + 0x140) = 0;
  *(undefined4 *)((long)__ptr + 0x200) = 0;
  *(undefined4 *)((long)__ptr + 0x2c0) = 0;
  *(undefined4 *)((long)__ptr + 0x380) = 0;
  *(undefined4 *)((long)__ptr + 0x440) = 0;
  *(undefined4 *)((long)__ptr + 0x500) = 0;
  *(undefined4 *)((long)__ptr + 0x5c0) = 0;
  *(undefined4 *)((long)__ptr + 0x680) = 0;
  *(undefined4 *)((long)__ptr + 0x740) = 0;
  *(undefined4 *)((long)__ptr + 0x800) = 0;
  *(undefined4 *)((long)__ptr + 0x8c0) = 0;
  *(undefined4 *)((long)__ptr + 0x980) = 0;
  *(undefined4 *)((long)__ptr + 0xa40) = 0;
  *(undefined4 *)((long)__ptr + 0xb00) = 0;
  *(undefined4 *)((long)__ptr + 0xbc0) = 0;
  *(undefined4 *)((long)__ptr + 0xc80) = 0;
  *(undefined4 *)((long)__ptr + 0xd40) = 0;
  *(undefined4 *)((long)__ptr + 0xe00) = 0;
  *(undefined4 *)((long)__ptr + 0xec0) = 0;
  *(undefined4 *)((long)__ptr + 0xf80) = 0;
  *(undefined4 *)((long)__ptr + 0x1040) = 0;
  *(undefined4 *)((long)__ptr + 0x1100) = 0;
  *(undefined4 *)((long)__ptr + 0x11c0) = 0;
  *(undefined4 *)((long)__ptr + 0x1280) = 0;
  *(undefined4 *)((long)__ptr + 0x1340) = 0;
  *(undefined4 *)((long)__ptr + 0x1400) = 0;
  *(undefined4 *)((long)__ptr + 0x14c0) = 0;
  *(undefined4 *)((long)__ptr + 0x1580) = 0;
  *(undefined4 *)((long)__ptr + 0x1640) = 0;
  *(undefined4 *)((long)__ptr + 0x1700) = 0;
  *(undefined4 *)((long)__ptr + 0x17c0) = 0;
  *(undefined4 *)((long)__ptr + 0x1880) = 0;
  *(undefined4 *)((long)__ptr + 0x1940) = 0;
  *(undefined4 *)((long)__ptr + 0x1a00) = 0;
  *(undefined4 *)((long)__ptr + 0x1ac0) = 0;
  *(undefined4 *)((long)__ptr + 0x1b80) = 0;
  *(undefined4 *)((long)__ptr + 0x1c40) = 0;
  *(undefined4 *)((long)__ptr + 0x1d00) = 0;
  *(undefined4 *)((long)__ptr + 0x1dc0) = 0;
  *(undefined4 *)((long)__ptr + 0x1e80) = 0;
  *(undefined4 *)((long)__ptr + 8000) = 0;
  *(undefined4 *)((long)__ptr + 0x2000) = 0;
  *(undefined4 *)((long)__ptr + 0x20c0) = 0;
  *(undefined4 *)((long)__ptr + 0x2180) = 0;
  *(undefined4 *)((long)__ptr + 0x2240) = 0;
  *(undefined4 *)((long)__ptr + 0x2300) = 0;
  *(undefined4 *)((long)__ptr + 0x23c0) = 0;
  *(undefined4 *)((long)__ptr + 0x2480) = 0;
  *(undefined4 *)((long)__ptr + 0x2540) = 0;
  *(undefined4 *)((long)__ptr + 0x2600) = 0;
  *(undefined4 *)((long)__ptr + 0x26c0) = 0;
  *(undefined4 *)((long)__ptr + 0x2780) = 0;
  *(undefined4 *)((long)__ptr + 0x2840) = 0;
  *(undefined4 *)((long)__ptr + 0x2900) = 0;
  *(undefined4 *)((long)__ptr + 0x29c0) = 0;
  *(undefined4 *)((long)__ptr + 0x2a80) = 0;
  *(undefined4 *)((long)__ptr + 0x2b40) = 0;
  *(undefined4 *)((long)__ptr + 0x2c00) = 0;
  *(undefined4 *)((long)__ptr + 0x2cc0) = 0;
  *(undefined4 *)((long)__ptr + 0x2d80) = 0;
  *(undefined4 *)((long)__ptr + 0x2e40) = 0;
  *(undefined4 *)((long)__ptr + 0x2f00) = 0;
  *(undefined4 *)((long)__ptr + 0x2fc0) = 0;
  *(long *)((long)__ptr + 0x10) = param_1 + 0x10;
  *piVar2 = (int)*(undefined8 *)piVar2 + 1;
  lVar1 = FUN_0192a550(0,__ptr,(undefined8 *)(param_2 + 0x20));
  if (lVar1 != 0) {
    free(__ptr);
    __ptr = *(void **)(param_2 + 0x20);
  }
  return __ptr;
}


// ==== 00f5ce60  FUN_00f5ce60  size=204

long FUN_00f5ce60(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + 0x20);
  if (lVar5 == 0) {
    lVar5 = (param_3 - *(long *)(param_2 + 0x28)) + -0x40;
    if (lVar5 != 0) {
      lVar2 = FUN_018f5418();
      if (((0 < lVar5) && (*(long *)(param_2 + 0x20) == 0)) &&
         (lVar3 = FUN_018f5418(), *(long *)(param_2 + 0x20) == 0)) {
        while (lVar4 = FUN_018f5418(), lVar4 < lVar2 + lVar5 * 1000) {
          lVar1 = lVar4;
          if (lVar3 <= lVar4) {
            lVar1 = lVar3;
          }
          if ((lVar1 + lVar5 * 1000 <= lVar4) ||
             (Yield(), lVar3 = lVar1, *(long *)(param_2 + 0x20) != 0)) break;
        }
      }
      if (*(long *)(param_2 + 0x20) != 0) {
        return *(long *)(param_2 + 0x20);
      }
    }
                    /* try { // try from 00f5cec4 to 00f5cecf has its CatchHandler @ 00f5cf2c */
    lVar5 = FUN_00f5ccd0(param_1,param_2);
  }
  return lVar5;
}


// ==== 00f5cf30  FUN_00f5cf30  size=48

undefined8 FUN_00f5cf30(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01910db8(0x1180,0x80);
                    /* try { // try from 00f5cf48 to 00f5cf4f has its CatchHandler @ 00f5cf60 */
  FUN_00f5cf78(uVar1,0x100000);
  return uVar1;
}


// ==== 00f5cf78  FUN_00f5cf78  size=304

void FUN_00f5cf78(size_t *param_1,uint param_2)

{
  int iVar1;
  size_t __len;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  iVar1 = param_2 + 0x1838;
  if (0xffffe7c5 < param_2) {
    iVar1 = -2;
  }
  param_1[0x20] = 0;
  param_1[0x30] = 0;
  param_1[0x40] = 0;
  param_1[0x50] = 0;
  param_1[0x60] = 0;
  param_1[0x70] = 0;
  param_1[0x80] = 0;
  param_1[0x90] = 0;
  param_1[0xa0] = 0;
  param_1[0xb0] = 0;
  param_1[0xc0] = 0;
  param_1[0xd0] = 0;
  param_1[0xe0] = 0;
  param_1[0xf0] = 0;
  param_1[0x100] = 0;
  param_1[0x110] = 0;
  param_1[0x120] = 0;
  param_1[0x130] = 0;
  param_1[0x140] = 0;
  param_1[0x150] = 0;
  param_1[0x160] = 0;
  param_1[0x170] = 0;
  param_1[0x180] = 0;
  param_1[400] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1b0] = 0;
  param_1[0x1c0] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1e0] = 0;
  *(int *)(param_1 + 1) = iVar1;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  param_1[0x1f0] = 0;
  param_1[0x200] = 0;
  param_1[0x210] = 0;
  param_1[0x220] = 0;
  lVar2 = sysconf(0x27);
  __len = ((ulong)(iVar1 + 1) * 0x18 - 1 & -lVar2) + lVar2;
  *param_1 = __len;
  pvVar3 = mmap((void *)0x0,__len,3,0x22,-1,0);
  param_1[0x10] = (size_t)pvVar3;
  if (pvVar3 != (void *)0xffffffffffffffff) {
    return;
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00f5d0a8  FUN_00f5d0a8  size=156

void FUN_00f5d0a8(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (param_2 != 0) goto joined_r0x00f5d100;
  do {
    param_2 = FUN_0192a490(0,1,param_1);
    if (param_2 == 0) {
      return;
    }
joined_r0x00f5d100:
    do {
      if (param_2 == 1) {
        DataMemoryBarrier(2,3);
        param_2 = *param_1;
        if (*param_1 == 1) {
          return;
        }
      }
      else {
        iVar2 = FUN_0192a490(param_2,1,param_1);
        bVar1 = iVar2 == param_2;
        param_2 = iVar2;
        if (bVar1) {
                    /* try { // try from 00f5d128 to 00f5d137 has its CatchHandler @ 00f5d144 */
          FUN_01609de8(param_1,0x7fffffff,0xffffffff);
          return;
        }
      }
    } while (param_2 != 0);
  } while( true );
}


// ==== 00f5d148  FUN_00f5d148  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00f5d148(ulong *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 *local_38;
  undefined8 local_28;
  
  do {
    while( true ) {
      uVar10 = *param_1;
      if ((uVar10 >> 0x22 & 1) == 0) break;
                    /* try { // try from 00f5d168 to 00f5d16b has its CatchHandler @ 00f5d3d0 */
      sched_yield();
    }
    bVar3 = (int)uVar10 == 0;
    uVar8 = (uint)(uVar10 >> 0x20) & 1;
    if (((uVar10 >> 0x20 & 1) != 0) || ((int)uVar10 == 0)) goto LAB_00f5d1a8;
    uVar5 = FUN_0192a580(uVar10,uVar10 + 0x7ffffffff,param_1);
  } while (uVar5 != uVar10);
  uVar8 = 0;
  bVar3 = false;
LAB_00f5d1a8:
  puVar2 = PTR_DAT_019a2bc8;
  if ((uVar8 == 0) && (!bVar3)) {
    return 1;
  }
  if (*(long *)PTR_DAT_019a2bc8 == 0) {
    thunk_FUN_01728c08(PTR_DAT_019a2bc8);
    uVar8 = FUN_00f5d74c();
    if (uVar8 != 0) goto LAB_00f5d1d0;
LAB_00f5d21c:
    puVar11 = (undefined8 *)0x0;
    lVar6 = *(long *)puVar2;
  }
  else {
    uVar8 = FUN_00f5d74c();
    if (uVar8 == 0) goto LAB_00f5d21c;
LAB_00f5d1d0:
    lVar6 = *(long *)puVar2;
    if (lVar6 == 0) {
      lVar6 = thunk_FUN_01728c08(PTR_DAT_019a2bc8);
    }
    puVar11 = (undefined8 *)(*(long *)(lVar6 + 0x80) + (ulong)uVar8 * 0x18);
    *(undefined4 *)(puVar11 + 1) = 0;
    *(undefined4 *)puVar11 = 0;
    lVar6 = *(long *)puVar2;
  }
  local_50 = CONCAT44(local_50._4_4_,1);
  local_38 = puVar11;
  if (lVar6 == 0) {
                    /* try { // try from 00f5d304 to 00f5d30f has its CatchHandler @ 00f5d3e8 */
    lVar6 = thunk_FUN_01728c08(PTR_DAT_019a2bc8);
  }
                    /* try { // try from 00f5d24c to 00f5d257 has its CatchHandler @ 00f5d3e8 */
  iVar4 = FUN_00f5d5e4(param_1,&local_50,
                       (int)((ulong)((long)puVar11 - *(long *)(lVar6 + 0x80)) >> 3) * -0x55555555);
  uVar1 = _UNK_004115a8;
  uVar9 = _DAT_004115a0;
  if (iVar4 == 0) {
    uStack_48 = _UNK_004115a8;
    local_50 = _DAT_004115a0;
    if (((int)*local_38 != 1) &&
       (uVar10 = FUN_00f5d950(local_38,param_2,&local_50), (uVar10 & 1) == 0)) {
                    /* try { // try from 00f5d33c to 00f5d343 has its CatchHandler @ 00f5d3e8 */
      uVar10 = FUN_00f5d40c(param_1,local_38);
      if ((uVar10 & 1) != 0) {
        uVar9 = 0;
        goto joined_r0x00f5d354;
      }
      uStack_48 = uVar1;
      local_50 = uVar9;
      local_28 = 0x7fffffffffffffff;
      if ((int)*local_38 != 1) {
        FUN_00f5d950(local_38,&local_28,&local_50);
      }
    }
    if (*(int *)(local_38 + 1) == -1) {
      plVar7 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00f5d368 to 00f5d373 has its CatchHandler @ 00f5d3d4 */
      FUN_019114c0(plVar7,"blocking wait() interrupted by semaphore shutdown");
      *plVar7 = (long)(PTR_DAT_019a2bd0 + 0x10);
                    /* try { // try from 00f5d384 to 00f5d39b has its CatchHandler @ 00f5d3e8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar7,PTR_DAT_019a2bd8,PTR_FUN_01999b00);
    }
  }
  else if (iVar4 == 2) {
    plVar7 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 00f5d270 to 00f5d27b has its CatchHandler @ 00f5d3d8 */
    FUN_019114c0(plVar7,"wait() would block but semaphore is shut down");
    *plVar7 = (long)(PTR_DAT_019a2bd0 + 0x10);
                    /* try { // try from 00f5d28c to 00f5d2a3 has its CatchHandler @ 00f5d3e8 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar7,PTR_DAT_019a2bd8,PTR_FUN_01999b00);
  }
  uVar9 = 1;
joined_r0x00f5d354:
  if (local_38 != (undefined8 *)0x0) {
                    /* try { // try from 00f5d2e4 to 00f5d2eb has its CatchHandler @ 00f5d3cc */
    local_38 = (undefined8 *)0x0;
    FUN_00f5dacc(&local_38);
  }
  return uVar9;
}


// ==== 00f5d40c  FUN_00f5d40c  size=468

undefined8 FUN_00f5d40c(ulong *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  puVar3 = PTR_DAT_019a2bc8;
  lVar6 = *(long *)PTR_DAT_019a2bc8;
  if (lVar6 == 0) {
    lVar6 = thunk_FUN_01728c08(PTR_DAT_019a2bc8);
  }
  uVar2 = (int)((ulong)(param_2 - *(long *)(lVar6 + 0x80)) >> 3) * -0x55555555;
  uVar4 = *param_1;
  do {
    while (uVar8 = uVar4, (uVar8 >> 0x22 & 1) != 0) {
                    /* try { // try from 00f5d47c to 00f5d47f has its CatchHandler @ 00f5d5e0 */
      sched_yield();
      uVar4 = *param_1;
    }
    if ((uVar8 >> 0x20 & 1) == 0) {
      return 0;
    }
    uVar4 = FUN_0192a520(uVar8,uVar8 | 0x400000000,param_1);
  } while (uVar4 != uVar8);
  uVar7 = (uint)uVar8;
  if (uVar7 == uVar2) {
    if (*(uint *)(param_2 + 8) == 0) {
      uVar4 = (uVar8 & 0xfffffffa00000000) + 0x800000000;
      uVar5 = 1;
    }
    else {
      uVar4 = (uVar8 & 0xfffffffb00000000 | (ulong)*(uint *)(param_2 + 8)) + 0x800000000;
      uVar5 = 1;
    }
    goto LAB_00f5d5a0;
  }
  lVar6 = *(long *)puVar3;
  if (lVar6 == 0) {
    lVar6 = thunk_FUN_01728c08(PTR_DAT_019a2bc8);
  }
  uVar1 = *(uint *)(*(long *)(lVar6 + 0x80) + (uVar8 & 0xffffffff) * 0x18 + 8);
  if (uVar1 == 0) {
LAB_00f5d53c:
    uVar5 = 0;
    if (uVar7 == 0) goto LAB_00f5d58c;
LAB_00f5d544:
    uVar4 = 0xfffffffbffffffff;
  }
  else {
    if (uVar1 == uVar2) {
      lVar6 = *(long *)(lVar6 + 0x80) + (uVar8 & 0xffffffff) * 0x18;
    }
    else {
      do {
        uVar4 = (ulong)uVar1;
        if (*(long *)puVar3 == 0) {
          lVar6 = thunk_FUN_01728c08(puVar3);
          lVar6 = *(long *)(lVar6 + 0x80);
          uVar1 = *(uint *)(lVar6 + uVar4 * 0x18 + 8);
        }
        else {
          lVar6 = *(long *)(*(long *)puVar3 + 0x80);
          uVar1 = *(uint *)(lVar6 + uVar4 * 0x18 + 8);
        }
        if (uVar1 == 0) goto LAB_00f5d53c;
      } while (uVar1 != uVar2);
      lVar6 = lVar6 + uVar4 * 0x18;
    }
    uVar5 = 1;
    *(undefined4 *)(lVar6 + 8) = *(undefined4 *)(param_2 + 8);
    if (uVar7 != 0) goto LAB_00f5d544;
LAB_00f5d58c:
    uVar4 = 0xfffffffa00000000;
  }
  uVar4 = (uVar8 & uVar4) + 0x800000000;
LAB_00f5d5a0:
  *param_1 = uVar4;
  return uVar5;
}


// ==== 00f5d5e4  FUN_00f5d5e4  size=352

undefined8 FUN_00f5d5e4(ulong *param_1,uint *param_2,uint param_3)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  
  puVar1 = PTR_DAT_019a2bc8;
  if (param_3 == 0) {
    do {
      while (uVar6 = *param_1, (uVar6 >> 0x22 & 1) != 0) {
                    /* try { // try from 00f5d6c4 to 00f5d6c7 has its CatchHandler @ 00f5d744 */
        sched_yield();
      }
      if ((uVar6 >> 0x20 & 1) != 0) {
        return 0;
      }
      uVar5 = (uint)uVar6;
      if (uVar5 == 0) {
        return 0;
      }
      if (*param_2 <= uVar5) {
        uVar5 = *param_2;
      }
      uVar2 = FUN_0192a580(uVar6,(uVar6 - uVar5) + 0x800000000,param_1);
    } while (uVar2 != uVar6);
LAB_00f5d70c:
    uVar4 = 1;
    *param_2 = *param_2 - uVar5;
  }
  else {
    do {
      while( true ) {
        while (uVar6 = *param_1, (uVar6 >> 0x22 & 1) != 0) {
                    /* try { // try from 00f5d61c to 00f5d61f has its CatchHandler @ 00f5d748 */
          sched_yield();
        }
        uVar5 = (uint)uVar6;
        if (((uVar6 >> 0x20 & 1) != 0) || (uVar5 == 0)) break;
        if (*param_2 <= uVar5) {
          uVar5 = *param_2;
        }
        uVar2 = FUN_0192a580(uVar6,(uVar6 - uVar5) + 0x800000000,param_1);
        if (uVar2 == uVar6) goto LAB_00f5d70c;
      }
      if ((uVar6 >> 0x21 & 1) != 0) {
        return 2;
      }
      lVar3 = *(long *)puVar1;
      if (lVar3 == 0) {
        lVar3 = thunk_FUN_01728c08(puVar1);
      }
      if ((uVar6 & 0x100000000) == 0) {
        uVar5 = 0;
      }
      *(uint *)(*(long *)(lVar3 + 0x80) + (ulong)param_3 * 0x18 + 8) = uVar5;
      uVar2 = FUN_0192a580(uVar6,uVar6 & 0xfffffff800000000 | (ulong)param_3 | 0x100000000,param_1);
    } while (uVar2 != uVar6);
    uVar4 = 0;
  }
  return uVar4;
}


// ==== 00f5d74c  FUN_00f5d74c  size=516

ulong FUN_00f5d74c(long param_1)

{
  uint uVar1;
  ulong *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint local_64;
  
  puVar3 = PTR_DAT_01998948;
  if (*(long *)(PTR_DAT_01998948 + 0x110) == 0) {
    FUN_0147c730(PTR_DAT_01998948,FUN_0073f498,PTR_FUN_01998960);
  }
  (**(code **)(puVar3 + 0x110))(&local_64,0,0);
  uVar7 = (ulong)local_64;
  local_64 = (uint)(uVar7 & 0xf);
  puVar2 = (ulong *)(param_1 + (ulong)(byte)puVar3[(uVar7 & 0xf) + 0x100] * 0x80 + 0x100);
  do {
    while (uVar7 = *puVar2, (int)uVar7 != 0) {
      uVar10 = FUN_0192a580(uVar7,uVar7 + 0xff00000000 & 0xffffffff00000000 |
                                  (ulong)*(uint *)(*(long *)(param_1 + 0x80) +
                                                   (uVar7 & 0xffffffff) * 0x18 + 0x10),puVar2);
      if (uVar10 == uVar7) {
LAB_00f5d8ec:
        *(undefined4 *)(*(long *)(param_1 + 0x80) + (uVar7 & 0xffffffff) * 0x18 + 0x10) = 0xffffffff
        ;
LAB_00f5d904:
        return uVar7 & 0xffffffff;
      }
    }
    do {
      uVar10 = *(ulong *)(param_1 + 0x1100);
      if ((int)uVar10 == 0) {
        if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 8)) {
          iVar4 = FUN_0192a7f0(1,param_1 + 0xc);
          uVar1 = iVar4 + 1;
          uVar7 = (ulong)uVar1;
          if (uVar1 <= *(uint *)(param_1 + 8)) {
            puVar8 = (undefined8 *)(*(long *)(param_1 + 0x80) + uVar7 * 0x18);
            *puVar8 = 0;
            puVar8[1] = 0;
            if (uVar1 == 0) goto LAB_00f5d904;
            goto LAB_00f5d8ec;
          }
        }
        uVar7 = 0;
        goto LAB_00f5d904;
      }
      uVar12 = uVar10 & 0xffffffff;
      uVar5 = FUN_0192a580(uVar10,uVar10 + 0x10000000000 & 0xffffffff00000000 |
                                  (ulong)*(uint *)(*(long *)(param_1 + 0x80) + uVar12 * 0x18 + 0x14)
                           ,param_1 + 0x1100);
    } while (uVar5 != uVar10);
    lVar11 = *(long *)(param_1 + 0x80);
    uVar5 = FUN_0192a580(uVar7,uVar7 + 0x10000000000 & 0xffffff0000000000 |
                               (ulong)*(uint *)(lVar11 + uVar12 * 0x18 + 0x10) | 0xc800000000,puVar2
                        );
    if (uVar5 == uVar7) {
      uVar7 = uVar10 & 0xffffffff;
      goto LAB_00f5d8ec;
    }
    do {
      lVar9 = *(long *)(param_1 + 0x1100);
      *(int *)(lVar11 + uVar12 * 0x18 + 0x14) = (int)lVar9;
      lVar6 = FUN_0192a580(lVar9,lVar9 + 0x10000000000U & 0xffffffff00000000 | uVar12);
    } while (lVar6 != lVar9);
  } while( true );
}


// ==== 00f5d950  FUN_00f5d950  size=376

ulong FUN_00f5d950(uint *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int local_34;
  long local_28;
  
  if (*param_3 < 1) {
LAB_00f5d9e4:
    uVar4 = (ulong)*param_1;
    do {
      puVar2 = (undefined8 *)PTR_DAT_019a2b28;
      if ((int)uVar4 != 0) {
LAB_00f5da34:
        do {
                    /* try { // try from 00f5da38 to 00f5da9f has its CatchHandler @ 00f5dac8 */
          uVar6 = FUN_00f55b9c(0x3f000000,&local_34,param_1,2,param_2,0xffffffff,*puVar2,0x400);
          iVar3 = local_34;
          if ((uVar6 & 1) == 0) {
            local_28 = *param_2;
            if (local_28 == 0x7fffffffffffffff) {
              iVar3 = FUN_01609e1c(param_1,2,0,0,0xffffffff);
            }
            else {
              iVar3 = FUN_01609e1c(param_1,2,0,&local_28,0xffffffff);
            }
          }
        } while ((iVar3 != 3) && ((int)*(undefined8 *)param_1 != 1));
        return (ulong)(iVar3 != 3);
      }
      uVar4 = FUN_0192a460(uVar4,2,param_1);
      puVar2 = (undefined8 *)PTR_DAT_019a2b28;
      if ((int)uVar4 == 0) goto LAB_00f5da34;
    } while ((int)uVar4 != 1);
  }
  else if (((int)*(undefined8 *)param_1 == 1) ||
          (uVar4 = FUN_018f5418(), uVar6 = uVar4, (int)*(undefined8 *)param_1 == 1)) {
    uVar4 = 1;
  }
  else {
    do {
      uVar5 = FUN_018f5418(uVar4);
      uVar4 = (ulong)((long)uVar5 < *param_2);
      if (*param_2 <= (long)uVar5) {
        return uVar4;
      }
      uVar1 = uVar5;
      if ((long)uVar6 <= (long)uVar5) {
        uVar1 = uVar6;
      }
      if ((long)(*param_3 + uVar1) <= (long)uVar5) goto LAB_00f5d9e4;
      Yield();
      uVar6 = uVar1;
    } while ((int)*(undefined8 *)param_1 != 1);
  }
  return uVar4;
}


// ==== 00f5dacc  FUN_00f5dacc  size=452

void FUN_00f5dacc(undefined8 param_1,long param_2)

{
  ulong *puVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  uint local_54;
  
  puVar2 = PTR_DAT_019a2bc8;
  lVar4 = *(long *)PTR_DAT_019a2bc8;
  if (lVar4 == 0) {
    lVar4 = thunk_FUN_01728c08(PTR_DAT_019a2bc8);
  }
  if (param_2 == 0) {
    uVar9 = 0;
    lVar4 = *(long *)puVar2;
  }
  else {
    uVar9 = (ulong)(uint)((int)((ulong)(param_2 - *(long *)(lVar4 + 0x80)) >> 3) * -0x55555555);
    lVar4 = *(long *)puVar2;
  }
  if (lVar4 == 0) {
    lVar4 = thunk_FUN_01728c08(PTR_DAT_019a2bc8);
  }
  puVar2 = PTR_DAT_01998948;
  if (*(long *)(PTR_DAT_01998948 + 0x110) == 0) {
    FUN_0147c730(PTR_DAT_01998948,FUN_0073f498,PTR_FUN_01998960);
  }
  (**(code **)(puVar2 + 0x110))(&local_54,0,0);
  uVar7 = (ulong)local_54;
  local_54 = (uint)(uVar7 & 0xf);
  lVar10 = *(long *)(lVar4 + 0x80);
  puVar1 = (ulong *)(lVar4 + (ulong)(byte)puVar2[(uVar7 & 0xf) + 0x100] * 0x80 + 0x100);
  uVar7 = *puVar1;
  do {
    while (*(int *)(lVar10 + uVar9 * 0x18 + 0x10) = (int)uVar7,
          (uVar7 & 0xff00000000) == 0xc800000000) {
      uVar5 = FUN_0192a580(uVar7,uVar7 + 0x10000000000 & 0xffffff0000000000,puVar1);
      bVar3 = uVar5 == uVar7;
      uVar7 = uVar5;
      if (bVar3) {
        do {
          lVar8 = *(long *)(lVar4 + 0x1100);
          *(int *)(lVar10 + uVar9 * 0x18 + 0x14) = (int)lVar8;
          lVar6 = FUN_0192a580(lVar8,lVar8 + 0x10000000000U & 0xffffffff00000000 | uVar9,
                               (long *)(lVar4 + 0x1100));
        } while (lVar6 != lVar8);
        return;
      }
    }
    uVar5 = FUN_0192a580(uVar7,uVar7 + 0x10100000000 & 0xffffffff00000000 | uVar9,puVar1);
    bVar3 = uVar5 != uVar7;
    uVar7 = uVar5;
  } while (bVar3);
  return;
}


// ==== 00f5dc90  FUN_00f5dc90  size=216

bool FUN_00f5dc90(undefined8 *param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  puVar5 = param_1;
  if (*param_3 < 1) {
LAB_00f5dd28:
    while ((bVar2 = (int)*param_1 == 1, !bVar2 &&
           ((*param_2 == 0x7fffffffffffffff || (lVar6 = FUN_018f5418(puVar5), lVar6 < *param_2)))))
    {
                    /* try { // try from 00f5dd24 to 00f5dd27 has its CatchHandler @ 00f5dd68 */
      uVar3 = sched_yield();
      puVar5 = (undefined8 *)(ulong)uVar3;
    }
  }
  else if (((int)*param_1 == 1) || (puVar4 = (undefined8 *)FUN_018f5418(), (int)*param_1 == 1)) {
    bVar2 = true;
  }
  else {
    do {
      puVar5 = (undefined8 *)FUN_018f5418();
      bVar2 = (long)puVar5 < *param_2;
      if (*param_2 <= (long)puVar5) {
        return bVar2;
      }
      puVar1 = puVar5;
      if ((long)puVar4 <= (long)puVar5) {
        puVar1 = puVar4;
      }
      if (*param_3 + (long)puVar1 <= (long)puVar5) goto LAB_00f5dd28;
      Yield();
      puVar4 = puVar1;
    } while ((int)*param_1 != 1);
  }
  return bVar2;
}


// ==== 00f5dd6c  FUN_00f5dd6c  size=320

void FUN_00f5dd6c(undefined8 *param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *local_68;
  undefined8 *puStack_60;
  undefined4 local_58;
  
  lVar6 = param_1[0x10];
  uVar5 = *(ulong *)(lVar6 + 0x28);
  puVar1 = PTR_DAT_019a2ba8;
  while (PTR_DAT_019a2ba8 = puVar1, uVar5 < param_2) {
    lVar4 = *(long *)(lVar6 + 0x20);
    if (lVar4 == 0) {
                    /* try { // try from 00f5ddf8 to 00f5de07 has its CatchHandler @ 00f5deb0 */
      lVar4 = FUN_00f5ccd0(param_1,lVar6);
    }
    FUN_0192a550(lVar6,lVar4,param_1 + 0x10);
    lVar6 = param_1[0x10];
    puVar1 = PTR_DAT_019a2ba8;
    uVar5 = *(ulong *)(lVar6 + 0x28);
  }
  uVar5 = ((undefined8 *)*param_1)[5];
  puVar2 = (undefined8 *)*param_1;
  while (uVar5 < param_2) {
    puVar7 = (undefined8 *)puVar2[4];
    puVar3 = (undefined8 *)FUN_0192a550(puVar2,puVar7,param_1);
    if (puVar3 == puVar2) {
      if ((undefined8 *)puVar2[1] != puVar2) {
        FUN_00f5c288(puVar2);
      }
      *puVar2 = FUN_00f5c300;
      puVar3 = puVar7;
      if ((puVar2[2] & 0xfffffffffffffffe) == 0) {
        local_58 = 1;
        puVar2[1] = 0;
        local_68 = puVar2;
        puStack_60 = puVar2;
        FUN_00f5aeb4(&local_68,puVar1);
      }
      else {
                    /* try { // try from 00f5de68 to 00f5de6f has its CatchHandler @ 00f5deac */
        FUN_00f5c864(puVar2[2] & 0xfffffffffffffffe,puVar2);
      }
    }
    puVar2 = puVar3;
    uVar5 = puVar3[5];
  }
  return;
}


// ==== 014ccc54  FUN_014ccc54  size=180

void FUN_014ccc54(char *param_1)

{
  undefined8 uVar1;
  size_t sVar2;
  undefined1 auStack_48 [23];
  byte local_31;
  undefined1 auStack_30 [16];
  undefined1 auStack_18 [8];
  
  FUN_018f55f4(auStack_18);
                    /* try { // try from 014ccc6c to 014ccc83 has its CatchHandler @ 014ccd28 */
  FUN_0187c8b8(auStack_30,"xplat/folly/Executor.cpp",0x1f,2);
                    /* try { // try from 014ccc84 to 014cccb7 has its CatchHandler @ 014ccd30 */
  uVar1 = FUN_0187c890(auStack_30);
  sVar2 = strlen(param_1);
  uVar1 = FUN_01910e40(uVar1,param_1,sVar2);
  uVar1 = FUN_01910e40(uVar1," threw unhandled ",0x11);
                    /* try { // try from 014cccbc to 014cccc7 has its CatchHandler @ 014ccd24 */
  FUN_015ab844(auStack_48,auStack_18);
                    /* try { // try from 014cccc8 to 014cccd3 has its CatchHandler @ 014ccd08 */
  FUN_00f56114(uVar1,auStack_48);
  if (0x3f < local_31) {
    FUN_006bae24(auStack_48);
  }
  FUN_0187c984(auStack_30);
  FUN_018f5594(auStack_18);
  return;
}


// ==== 014ccd4c  FUN_014ccd4c  size=56

void FUN_014ccd4c(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 014ccd60 to 014ccd6b has its CatchHandler @ 014ccd84 */
  FUN_019114c0(uVar1,"addWithPriority() is not implemented for this Executor");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 014ccd98  FUN_014ccd98  size=88

void FUN_014ccd98(void)

{
  undefined8 uVar1;
  undefined1 auStack_20 [16];
  
                    /* try { // try from 014ccda0 to 014ccdb3 has its CatchHandler @ 014ccdf8 */
  FUN_0187df2c(auStack_20,"xplat/folly/Executor.cpp",0x2c);
                    /* try { // try from 014ccdb4 to 014ccde7 has its CatchHandler @ 014ccdf0 */
  uVar1 = FUN_0187c890(auStack_20);
  uVar1 = FUN_01910e40(uVar1,"keepAliveRelease",0x10);
  uVar1 = FUN_01910e40(uVar1,"() should not be called for folly::Executor types ",0x32);
  FUN_00ec8128(uVar1,"which do not override keepAliveAcquire()");
                    /* WARNING: Subroutine does not return */
  FUN_0187dfc0(auStack_20);
}


// ==== 00f55d8c  FUN_00f55d8c  size=200

void FUN_00f55d8c(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_30 [16];
  undefined1 auStack_14 [4];
  
  lVar5 = *(long *)(param_1 + 8);
  uVar4 = (*(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x10)) - (long)auStack_14;
  uVar1 = FUN_00f56260(lVar5);
  uVar2 = uVar4;
  if (uVar4 <= uVar1) {
    uVar2 = uVar1;
  }
  *(ulong *)(lVar5 + 0xd0) = uVar2;
  if ((3 < *(int *)PTR_DAT_019aec18) &&
     ((PTR_DAT_019aec18 != PTR_DAT_019a2b30 ||
      (uVar2 = FUN_018803f0(&PTR_DAT_019aec18,PTR_DAT_019a2b38,"xplat/folly/fibers/Fiber.cpp",4),
      (uVar2 & 1) != 0)))) {
    FUN_0187c8a0(auStack_30,"xplat/folly/fibers/Fiber.cpp",0x82);
                    /* try { // try from 00f55e1c to 00f55e3b has its CatchHandler @ 00f55e54 */
    uVar3 = FUN_0187c890(auStack_30);
    uVar3 = FUN_01910e40(uVar3,"Stack usage: ",0xd);
    FUN_018f9328(uVar3,uVar4);
    FUN_0187c984(auStack_30);
  }
  return;
}


// ==== 00f55f28  FUN_00f55f28  size=336

void FUN_00f55f28(undefined8 *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  int local_3c;
  long local_38 [2];
  long local_28;
  
  puVar1 = (undefined4 *)*param_1;
  if (*(int *)param_1[1] != 5) {
    lVar4 = *(long *)(puVar1 + 2);
    FUN_018f55f4(&local_28);
    if (*(long *)(lVar4 + 0x1d0) != local_28) {
                    /* try { // try from 00f56004 to 00f56017 has its CatchHandler @ 00f56088 */
      FUN_0187df2c(local_38,"xplat/folly/fibers/Fiber.cpp",0xb9);
                    /* try { // try from 00f56018 to 00f5602f has its CatchHandler @ 00f56080 */
      uVar3 = FUN_0187c890(local_38);
      FUN_01910e40(uVar3,
                   "Check failed: fiberManager_.currentException_ == std::current_exception() ",0x4a
                  );
LAB_00f56030:
                    /* WARNING: Subroutine does not return */
      FUN_0187dfc0(local_38);
    }
    FUN_018f5594(&local_28);
    lVar4 = *(long *)(*(long *)(puVar1 + 2) + 0x1c8);
    local_38[0] = lVar4;
    local_3c = thunk_FUN_01921318();
    if (lVar4 == local_3c) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_00f5609c(local_38,&local_3c,
                              "fiberManager_.numUncaughtExceptions_ == uncaught_exceptions()");
      if (local_28 != 0) {
        FUN_0187df44(local_38,"xplat/folly/fibers/Fiber.cpp",0xba,&local_28);
                    /* try { // try from 00f5606c to 00f56073 has its CatchHandler @ 00f56078 */
        FUN_0187c890(local_38);
        goto LAB_00f56030;
      }
    }
  }
  if (*(char *)(puVar1 + 0xa0) != '\0') {
    lVar2 = FUN_018f5418();
    lVar4 = *(long *)(puVar1 + 0x3a);
    *(long *)(puVar1 + 0x3a) = lVar2;
    *(long *)(puVar1 + 0x3c) = (lVar2 - lVar4) + *(long *)(puVar1 + 0x3c);
  }
  *puVar1 = *(undefined4 *)param_1[1];
  FUN_00f55d8c(puVar1);
  *(undefined8 *)(*(long *)(puVar1 + 2) + 8) = 0;
  uVar3 = FUN_0167aae0(*(undefined8 *)(puVar1 + 0x1e),0);
  *(undefined8 *)(puVar1 + 0x1e) = uVar3;
  if (*(char *)(puVar1 + 0xa0) != '\0') {
    uVar3 = FUN_018f5418();
    *(undefined8 *)(puVar1 + 0x3a) = uVar3;
  }
  *puVar1 = 3;
  return;
}


// ==== 014a2dd8  FUN_014a2dd8  size=232

void FUN_014a2dd8(int *param_1,int param_2,byte param_3)

{
  undefined8 uVar1;
  int local_38 [4];
  long local_28;
  undefined4 local_14;
  
  *param_1 = param_2;
  *(byte *)(param_1 + 1) = param_3 & 1;
  local_14 = 0xffffffff;
  local_38[0] = param_2;
  if (param_2 == -2 || param_2 + 2 < 0 != SCARRY4(param_2,2)) {
                    /* try { // try from 014a2e34 to 014a2e47 has its CatchHandler @ 014a2ec0 */
    local_28 = FUN_014a3128(local_38,&local_14,"fd >= -1");
  }
  else {
    local_28 = 0;
  }
  if (local_28 == 0) {
    if ((param_2 != -1) || ((param_3 & 1) == 0)) {
      return;
    }
                    /* try { // try from 014a2e4c to 014a2e5f has its CatchHandler @ 014a2ed8 */
    FUN_0187df2c(local_38,"xplat/folly/File.cpp",0x25);
                    /* try { // try from 014a2e60 to 014a2e87 has its CatchHandler @ 014a2ed0 */
    uVar1 = FUN_0187c890(local_38);
    uVar1 = FUN_01910e40(uVar1,"Check failed: fd != -1 || !ownsFd ",0x22);
    FUN_01910e40(uVar1,"cannot own -1",0xd);
  }
  else {
                    /* try { // try from 014a2e90 to 014a2ea7 has its CatchHandler @ 014a2ecc */
    FUN_0187df44(local_38,"xplat/folly/File.cpp",0x24,&local_28);
                    /* try { // try from 014a2ea8 to 014a2ebb has its CatchHandler @ 014a2ec4 */
    uVar1 = FUN_0187c890(local_38);
    FUN_00ec8128(uVar1,"fd must be -1 or non-negative");
  }
                    /* WARNING: Subroutine does not return */
  FUN_0187dfc0(local_38);
}


// ==== 00f5ac44  FUN_00f5ac44  size=248

void FUN_00f5ac44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_30 [16];
  
  lVar1 = FUN_0192a880(1,PTR_DAT_019a2bb0);
  if (0x68db8bac710cb <
      ((ulong)(lVar1 * -0x2d77318fc504816f) >> 4 | lVar1 * -0x2d77318fc504816f << 0x3c)) {
    return;
  }
  FUN_0187c8b8(auStack_30,"xplat/folly/synchronization/HazptrDomain.h",0x2f5,1);
                    /* try { // try from 00f5acc4 to 00f5ad23 has its CatchHandler @ 00f5ad3c */
  uVar2 = FUN_0187c890(auStack_30);
  uVar2 = FUN_01910e40(uVar2,"Hazptr retired list too large:",0x1e);
  uVar2 = FUN_01910e40(uVar2," tag=",5);
  uVar2 = FUN_018f9328(uVar2,param_2);
  uVar2 = FUN_01910e40(uVar2," shard=",7);
  uVar2 = FUN_018f9328(uVar2,param_3);
  uVar2 = FUN_01910e40(uVar2," count=",7);
  FUN_018f8e88(uVar2,param_4);
  FUN_0187c984(auStack_30);
  return;
}


// ==== 00f5b4a4  FUN_00f5b4a4  size=164

void FUN_00f5b4a4(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_20 [16];
  
  lVar1 = FUN_0192a880(1,PTR_DAT_019a2bc0);
  if (0x68db8bac710cb <
      ((ulong)(lVar1 * -0x2d77318fc504816f) >> 4 | lVar1 * -0x2d77318fc504816f << 0x3c)) {
    return;
  }
  FUN_0187c8b8(auStack_20,"xplat/folly/synchronization/HazptrDomain.h",0x2ff,1);
                    /* try { // try from 00f5b514 to 00f5b533 has its CatchHandler @ 00f5b548 */
  uVar2 = FUN_0187c890(auStack_20);
  uVar2 = FUN_018f8e88(uVar2,param_2);
  FUN_01910e40(uVar2," request backlog for hazptr asynchronous reclamation executor",0x3d);
  FUN_0187c984(auStack_20);
  return;
}


// ==== 00f5c288  FUN_00f5c288  size=104

void FUN_00f5c288(long param_1)

{
  long local_20 [2];
  long local_8;
  
  if (*(long *)(param_1 + 8) != param_1) {
    local_20[0] = param_1;
                    /* try { // try from 00f5c2b0 to 00f5c2bf has its CatchHandler @ 00f5c2fc */
    local_8 = FUN_00f5ae44((long *)(param_1 + 8),local_20,"next_ == this");
    if (local_8 != 0) {
                    /* try { // try from 00f5c2c8 to 00f5c2df has its CatchHandler @ 00f5c2f8 */
      FUN_0187df44(local_20,"xplat/folly/synchronization/HazptrObj.h",0xb6,&local_8);
                    /* try { // try from 00f5c2e0 to 00f5c2e7 has its CatchHandler @ 00f5c2f0 */
      FUN_0187c890(local_20);
                    /* WARNING: Subroutine does not return */
      FUN_0187dfc0(local_20);
    }
  }
  return;
}


// ==== 014cb158  FUN_014cb158  size=276

void FUN_014cb158(short *param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  short local_48 [10];
  undefined2 local_34 [2];
  long local_18;
  
  local_48[0] = *param_1;
  local_34[0] = 0xa5a5;
  if (local_48[0] == -0x5a5b) {
    local_18 = 0;
  }
  else {
                    /* try { // try from 014cb22c to 014cb23f has its CatchHandler @ 014cb26c */
    local_18 = FUN_014cbfb8(local_48,local_34,
                            "storage->prefix.magic == static_cast<uint16_t>(kHeapMagic)");
  }
  if (local_18 != 0) {
                    /* try { // try from 014cb244 to 014cb25b has its CatchHandler @ 014cb278 */
    FUN_0187df44(local_48,"xplat/folly/io/IOBuf.cpp",0xe1,&local_18);
                    /* try { // try from 014cb25c to 014cb263 has its CatchHandler @ 014cb270 */
    FUN_0187c890(local_48);
                    /* WARNING: Subroutine does not return */
    FUN_0187dfc0(local_48);
  }
  uVar3 = (uint)(ushort)param_1[1] & (param_2 ^ 0xffffffff);
  local_18 = 0;
  if (uVar3 != 0) {
    uVar4 = (uint)(ushort)param_1[1];
    do {
      uVar1 = FUN_0192a430(uVar4,uVar3,param_1 + 1);
      if (uVar1 == (uVar4 & 0xffff)) {
        return;
      }
      uVar3 = uVar1 & ~param_2;
      uVar4 = uVar1;
    } while (uVar3 != 0);
  }
  uVar3 = *(uint *)(param_1 + 2);
  *param_1 = 0;
  if (uVar3 != 0) {
    if (PTR_io_buf_free_cb_019a5a00 != (undefined *)0x0) {
      io_buf_free_cb(param_1,(ulong)uVar3);
    }
    uVar2 = FUN_008f6e28();
    if ((uVar2 & 1) != 0) {
      sdallocx(param_1,(ulong)uVar3,0);
      return;
    }
  }
  free(param_1);
  return;
}


// ==== 01436cf0  FUN_01436cf0  size=580

void FUN_01436cf0(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  ulong local_38;
  uint local_28;
  uint local_24;
  undefined8 local_18;
  
  uVar3 = FUN_006ba7f8();
  if ((uVar3 & 1) == 0) {
    return;
  }
  if ((PTR_mallctl_01997be8 == (undefined *)0x0 || PTR_mallctlnametomib_01997bf0 == (undefined *)0x0
      ) || PTR_mallctlbymib_01997bf8 == (undefined *)0x0) {
    lVar4 = FUN_018f5390();
    lVar1 = DAT_01a15958;
    if (lVar4 / 1000 - DAT_01a15958 < 10000) {
      return;
    }
    lVar4 = FUN_0192a580(DAT_01a15958,lVar4 / 1000,&DAT_01a15958);
    if (lVar4 != lVar1) {
      return;
    }
    FUN_0187c8b8(auStack_40,"xplat/folly/detail/MemoryIdler.cpp",0x33,2);
                    /* try { // try from 01436db4 to 01436dcb has its CatchHandler @ 01436f20 */
    uVar5 = FUN_0187c890(auStack_40);
    FUN_01910e40(uVar5,"mallctl* weak link failed",0x19);
    FUN_0187c984(auStack_40);
    return;
  }
  mallctl("thread.tcache.flush",0,0,0,0);
  if (*PTR_DAT_019a5760 == '\0') {
    return;
  }
  local_48 = 3;
  uVar3 = FUN_006ba7f8();
  if ((uVar3 & 1) == 0) {
    iVar2 = FUN_006bafdc("mallctl: not using jemalloc");
LAB_01436ee4:
    FUN_0147a658("mallctl","opt.narenas",iVar2);
  }
  else {
    local_18 = 4;
    iVar2 = mallctl("opt.narenas",&local_24,&local_18,0,0);
    if (iVar2 != 0) goto LAB_01436ee4;
    uVar3 = FUN_006ba7f8();
    if ((uVar3 & 1) != 0) {
      local_18 = 4;
      iVar2 = mallctl("thread.arena",&local_28,&local_18,0,0);
      if (iVar2 == 0) {
                    /* try { // try from 01436e7c to 01436f1f has its CatchHandler @ 01436f34 */
        plVar6 = (long *)FUN_0147c55c();
        if ((ulong)local_24 <= (ulong)(*plVar6 * 2)) {
          return;
        }
        iVar2 = mallctlnametomib("arena.0.purge",auStack_40,&local_48);
        if (iVar2 != 0) {
          return;
        }
        local_38 = (ulong)local_28;
        mallctlbymib(auStack_40,local_48,0,0,0,0);
        return;
      }
      goto LAB_01436f08;
    }
  }
  iVar2 = FUN_006bafdc("mallctl: not using jemalloc");
LAB_01436f08:
  uVar5 = FUN_0147a658("mallctl","thread.arena",iVar2);
                    /* catch() { ... } // from try @ 01436db4 with catch @ 01436f20 */
  FUN_0187c984(auStack_40);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 0087c6d0  FUN_0087c6d0  size=80

void FUN_0087c6d0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(8);
  *plVar1 = (long)(PTR_DAT_0199a110 + 0x10);
                    /* try { // try from 0087c6f8 to 0087c70f has its CatchHandler @ 0087c720 */
  FUN_00935e48("Orb::setup()",0xc,0xffff);
  FUN_00878e18();
  *param_1 = plVar1;
  return;
}


// ==== 00878e18  FUN_00878e18  size=2224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00878e18(void)

{
  bool bVar1;
  long *plVar2;
  undefined *puVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined4 uVar8;
  void *__ptr;
  undefined8 local_b0;
  long *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  long *local_78;
  undefined8 local_70;
  long *local_68;
  byte local_60;
  undefined7 uStack_5f;
  char cStack_58;
  undefined7 uStack_57;
  undefined4 uStack_50;
  uint uStack_4c;
  long local_48;
  long *local_40;
  undefined8 local_30;
  long *local_28;
  
  if (((DAT_019bad30 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019bad30), iVar5 != 0)) {
    DAT_019bae60 = 0;
    DAT_019bae70 = (long *)0x0;
    DAT_019bae68 = 0;
    DAT_019bae80 = 0;
    DAT_019bae78 = 0;
    DAT_019bae90._0_4_ = 0;
    DAT_019bae88 = 0;
    DAT_019bae98._4_4_ = 0;
    DAT_019baea0 = 0;
    DAT_019bae90._4_4_ = 0;
    DAT_019bae98._0_4_ = 0;
    DAT_019baeb0 = 0;
    DAT_019baea8 = 0;
    DAT_019baec0._0_4_ = 0;
    DAT_019baeb8 = 0;
    DAT_019baec8._4_4_ = 0;
    DAT_019baed0 = 0;
    DAT_019baec0._4_4_ = 0;
    DAT_019baec8._0_4_ = 0;
    DAT_019baee0 = 0;
    DAT_019baed8 = 0;
    DAT_019baef0 = 0;
    DAT_019baee8 = 0;
    DAT_019baf00 = 0;
    DAT_019baef8 = (long *)0x0;
    DAT_019baf10 = 0;
    DAT_019baf08 = 0;
    DAT_019baf20 = (long *)0x0;
    DAT_019baf18 = 0;
    DAT_019baf30 = 0;
    DAT_019baf28 = 0;
    DAT_019baf40._0_4_ = 0;
    DAT_019baf38 = 0;
    DAT_019baf48._4_4_ = 0;
    DAT_019baf50 = 0;
    DAT_019baf40._4_4_ = 0;
    DAT_019baf48._0_4_ = 0;
    uRam00000000019baf70 = 0;
    _DAT_019baf68 = 0;
    uRam00000000019baf80 = 0;
    _DAT_019baf78 = 0;
    _DAT_019baf60 = 0;
    DAT_019baf58 = (long *)0x0;
    __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bad30);
  }
  FUN_01910b30(&DAT_019baf60);
  iVar5 = DAT_019bae60 + 1;
  bVar1 = DAT_019bae60 < 1;
  DAT_019bae60 = iVar5;
  plVar7 = DAT_019baf58;
  if (bVar1) {
                    /* try { // try from 00878e58 to 00878e6b has its CatchHandler @ 0087974c */
    FUN_00935e48("OrbDescriptor",0xd,0xffff);
    local_60 = 0x26;
    uStack_57 = (undefined7)s_OrbDescriptor__init_0037667a._8_8_;
    uStack_50 = CONCAT31(0x74696e,SUB81(s_OrbDescriptor__init_0037667a._8_8_,7));
    uStack_5f = (undefined7)s_OrbDescriptor__init_0037667a._0_8_;
    cStack_58 = SUB81(s_OrbDescriptor__init_0037667a._0_8_,7);
    uStack_4c = uStack_4c & 0xffffff00;
                    /* try { // try from 00878e94 to 00878e9f has its CatchHandler @ 00879734 */
    FUN_00997d48(&local_30,&local_60);
    plVar4 = local_28;
    DAT_019bae68 = local_30;
    plVar7 = DAT_019bae70;
    local_30 = 0;
    local_28 = (long *)0x0;
    DAT_019bae70 = plVar4;
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_28;
    if ((local_28 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT44(uStack_4c,uStack_50));
    }
    local_70 = DAT_019bae68;
    local_68 = DAT_019bae70;
    if (DAT_019bae70 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bae70 + 1);
    }
                    /* try { // try from 00878f3c to 00878f4b has its CatchHandler @ 008796fc */
    FUN_00879778(&local_60,&local_70,0x10);
    if (DAT_019bae78 != 0) {
      DAT_019bae80 = DAT_019bae78;
      if (CONCAT44(DAT_019bae90._4_4_,(undefined4)DAT_019bae90) == 0) {
                    /* try { // try from 00879578 to 00879593 has its CatchHandler @ 00879774 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 00878f74 to 00878f77 has its CatchHandler @ 00879774 */
      thunk_FUN_00a82a1c();
      DAT_019bae78 = 0;
      DAT_019bae80 = 0;
      DAT_019bae88 = 0;
    }
    plVar4 = local_40;
    lVar6 = local_48;
    plVar7 = (long *)CONCAT44(DAT_019bae98._4_4_,(undefined4)DAT_019bae98);
    local_48 = 0;
    local_40 = (long *)0x0;
    DAT_019bae90._0_4_ = (undefined4)lVar6;
    DAT_019bae90._4_4_ = (undefined4)((ulong)lVar6 >> 0x20);
    DAT_019bae98._0_4_ = SUB84(plVar4,0);
    DAT_019bae98._4_4_ = (undefined4)((ulong)plVar4 >> 0x20);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_40;
    DAT_019bae80 = CONCAT71(uStack_57,cStack_58);
    DAT_019bae78 = CONCAT71(uStack_5f,local_60);
    DAT_019bae88 = CONCAT44(uStack_4c,uStack_50);
    cStack_58 = 0;
    uStack_57 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_60 = 0;
    uStack_5f = 0;
    if ((local_40 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_40 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_68;
    if ((local_68 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    local_80 = DAT_019bae68;
    local_78 = DAT_019bae70;
    if (DAT_019bae70 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bae70 + 1);
    }
                    /* try { // try from 00879054 to 00879063 has its CatchHandler @ 008796f4 */
    FUN_008799c4(&local_60,&local_80,4000);
    if (DAT_019baea8 != 0) {
      DAT_019baeb0 = DAT_019baea8;
      if (CONCAT44(DAT_019baec0._4_4_,(undefined4)DAT_019baec0) == 0) {
                    /* try { // try from 00879594 to 008795af has its CatchHandler @ 00879770 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 0087908c to 0087908f has its CatchHandler @ 00879770 */
      thunk_FUN_00a82a1c();
      DAT_019baea8 = 0;
      DAT_019baeb0 = 0;
      DAT_019baeb8 = 0;
    }
    plVar4 = local_40;
    lVar6 = local_48;
    plVar7 = (long *)CONCAT44(DAT_019baec8._4_4_,(undefined4)DAT_019baec8);
    local_48 = 0;
    local_40 = (long *)0x0;
    DAT_019baec0._0_4_ = (undefined4)lVar6;
    DAT_019baec0._4_4_ = (undefined4)((ulong)lVar6 >> 0x20);
    DAT_019baec8._0_4_ = SUB84(plVar4,0);
    DAT_019baec8._4_4_ = (undefined4)((ulong)plVar4 >> 0x20);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_40;
    DAT_019baeb0 = CONCAT71(uStack_57,cStack_58);
    DAT_019baea8 = CONCAT71(uStack_5f,local_60);
    DAT_019baeb8 = CONCAT44(uStack_4c,uStack_50);
    cStack_58 = 0;
    uStack_57 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_60 = 0;
    uStack_5f = 0;
    if ((local_40 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_40 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_78;
    if ((local_78 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    local_90 = DAT_019bae68;
    local_88 = DAT_019bae70;
    if (DAT_019bae70 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bae70 + 1);
    }
                    /* try { // try from 0087916c to 0087917f has its CatchHandler @ 008796ec */
    FUN_00879af8(&local_60,&local_90,0x3e800);
    if (DAT_019baed8 != 0) {
      DAT_019baee0 = DAT_019baed8;
      if (DAT_019baef0 == 0) {
                    /* try { // try from 008795b0 to 008795cb has its CatchHandler @ 0087976c */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008791a8 to 008791ab has its CatchHandler @ 0087976c */
      thunk_FUN_00a82a1c();
      DAT_019baed8 = 0;
      DAT_019baee0 = 0;
      DAT_019baee8 = 0;
    }
    plVar4 = local_40;
    DAT_019baef0 = local_48;
    plVar7 = DAT_019baef8;
    local_48 = 0;
    local_40 = (long *)0x0;
    DAT_019baef8 = plVar4;
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_40;
    DAT_019baee0 = CONCAT71(uStack_57,cStack_58);
    DAT_019baed8 = CONCAT71(uStack_5f,local_60);
    DAT_019baee8 = CONCAT44(uStack_4c,uStack_50);
    cStack_58 = 0;
    uStack_57 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_60 = 0;
    uStack_5f = 0;
    if ((local_40 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_40 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_88;
    if ((local_88 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    local_a0 = DAT_019bae68;
    local_98 = DAT_019bae70;
    if (DAT_019bae70 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bae70 + 1);
    }
                    /* try { // try from 00879288 to 00879297 has its CatchHandler @ 008796e4 */
    FUN_00879af8(&local_60,&local_a0,8000);
    if (DAT_019baf00 != 0) {
      DAT_019baf08 = DAT_019baf00;
      if (DAT_019baf18 == 0) {
                    /* try { // try from 008795cc to 008795e7 has its CatchHandler @ 00879768 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008792c0 to 008792c3 has its CatchHandler @ 00879768 */
      thunk_FUN_00a82a1c();
      DAT_019baf00 = 0;
      DAT_019baf08 = 0;
      DAT_019baf10 = 0;
    }
    plVar4 = local_40;
    DAT_019baf18 = local_48;
    plVar7 = DAT_019baf20;
    local_48 = 0;
    local_40 = (long *)0x0;
    DAT_019baf20 = plVar4;
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_40;
    DAT_019baf08 = CONCAT71(uStack_57,cStack_58);
    DAT_019baf00 = CONCAT71(uStack_5f,local_60);
    DAT_019baf10 = CONCAT44(uStack_4c,uStack_50);
    cStack_58 = 0;
    uStack_57 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_60 = 0;
    uStack_5f = 0;
    if ((local_40 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_40 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_98;
    if ((local_98 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    local_b0 = DAT_019bae68;
    local_a8 = DAT_019bae70;
    if (DAT_019bae70 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bae70 + 1);
    }
                    /* try { // try from 008793a0 to 008793af has its CatchHandler @ 008796dc */
    FUN_00879c2c(&local_60,&local_b0,0x10);
    if (DAT_019baf28 != 0) {
      DAT_019baf30 = DAT_019baf28;
      if (CONCAT44(DAT_019baf40._4_4_,(undefined4)DAT_019baf40) == 0) {
                    /* try { // try from 008795e8 to 00879603 has its CatchHandler @ 00879764 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008793d8 to 008793db has its CatchHandler @ 00879764 */
      thunk_FUN_00a82a1c();
      DAT_019baf28 = 0;
      DAT_019baf30 = 0;
      DAT_019baf38 = 0;
    }
    plVar4 = local_40;
    lVar6 = local_48;
    plVar7 = (long *)CONCAT44(DAT_019baf48._4_4_,(undefined4)DAT_019baf48);
    local_48 = 0;
    local_40 = (long *)0x0;
    DAT_019baf40._0_4_ = (undefined4)lVar6;
    DAT_019baf40._4_4_ = (undefined4)((ulong)lVar6 >> 0x20);
    DAT_019baf48._0_4_ = SUB84(plVar4,0);
    DAT_019baf48._4_4_ = (undefined4)((ulong)plVar4 >> 0x20);
    if ((plVar7 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_40;
    DAT_019baf30 = CONCAT71(uStack_57,cStack_58);
    DAT_019baf28 = CONCAT71(uStack_5f,local_60);
    DAT_019baf38 = CONCAT44(uStack_4c,uStack_50);
    cStack_58 = 0;
    uStack_57 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_60 = 0;
    uStack_5f = 0;
    if ((local_40 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_40 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar7 = local_a8;
    if ((local_a8 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar6 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    if (*(int *)(PTR_DAT_0199a0e0 + 0x10) == -1) {
      uVar8 = 2;
    }
    else {
      uVar8 = *(undefined4 *)(PTR_DAT_0199a0e0 + 0x10);
    }
                    /* try { // try from 008794c0 to 008794c7 has its CatchHandler @ 008796d8 */
    plVar7 = (long *)FUN_0068b3fc(0x18);
                    /* try { // try from 008794cc to 008794d7 has its CatchHandler @ 008796c8 */
    FUN_0087a460(plVar7,uVar8,1);
    plVar4 = DAT_019baf58;
    puVar3 = PTR_DAT_0199a100;
    if (DAT_019baf58 != (long *)0x0) {
      __ptr = (void *)DAT_019baf58[2];
      plVar2 = DAT_019baf58 + 2;
      DAT_019baf58 = plVar7;
      *plVar2 = 0;
      *plVar4 = (long)(puVar3 + 0x10);
      if (__ptr != (void *)0x0) {
        plVar7 = *(long **)((long)__ptr + 0x18);
        *(undefined8 *)((long)__ptr + 0x18) = 0;
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 8))();
        }
        plVar7 = *(long **)((long)__ptr + 8);
        if ((plVar7 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
        free(__ptr);
      }
      free(plVar4);
      plVar7 = DAT_019baf58;
    }
  }
  DAT_019baf58 = plVar7;
  FUN_01910b6c(&DAT_019baf60);
  return;
}


// ==== 00ec7aac  FUN_00ec7aac  size=224

undefined4 FUN_00ec7aac(long param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  long *plVar5;
  undefined1 auStack_30 [16];
  
  bVar1 = *param_2;
  if (bVar1 < 2) {
    if (*(long *)(param_1 + 0x38) == 0) {
      plVar5 = (long *)(param_1 + 8);
      uVar4 = 1;
      if (bVar1 == 0) {
        uVar4 = 2;
      }
      if (*(undefined1 **)(param_1 + 0x10) == (undefined1 *)*plVar5) {
        uVar2 = 1;
        FUN_00eb8ab4(plVar5,uVar4,1);
      }
      else {
        *(undefined1 *)*plVar5 = uVar4;
        uVar2 = 1;
        *plVar5 = *plVar5 + 1;
      }
    }
    else {
      uVar2 = 1;
      if (bVar1 == 0) {
        uVar2 = 2;
      }
      uVar2 = FUN_00ec8670(param_1,*(long *)(param_1 + 0x38),*(undefined1 *)(param_1 + 0x40),
                           *(undefined2 *)(param_1 + 0x42),uVar2,*(undefined2 *)(param_1 + 0x68));
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    return uVar2;
  }
  FUN_0187df2c(auStack_30,"xplat/thrift/lib/cpp2/protocol/Protocol.h",0x8b);
                    /* try { // try from 00ec7b70 to 00ec7b83 has its CatchHandler @ 00ec7b8c */
  uVar3 = FUN_0187c890(auStack_30);
  FUN_00ec8128(uVar3,"invalid bool value");
                    /* WARNING: Subroutine does not return */
  FUN_0187dfc0(auStack_30);
}


// ==== 00f59700  FUN_00f59700  size=568

void FUN_00f59700(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined1 auStack_50 [16];
  
  plVar11 = (long *)*param_1;
  plVar12 = (long *)param_1[1];
  plVar10 = plVar11;
  if ((long)plVar12 - (long)plVar11 != 0) {
    uVar5 = *(ulong *)(*param_2 + 8);
    plVar9 = plVar12;
    uVar8 = (long)plVar12 - (long)plVar11 >> 4;
    do {
      while( true ) {
        uVar6 = uVar8 >> 1;
        plVar10 = plVar11 + uVar6 * 2;
        if (*(ulong *)(*plVar10 + 8) < uVar5) break;
        plVar2 = plVar11;
        if (*(ulong *)(*plVar10 + 8) <= uVar5) goto joined_r0x00f5986c;
        plVar9 = plVar10;
        uVar8 = uVar6;
        plVar10 = plVar11;
        if (uVar6 == 0) goto LAB_00f59780;
      }
      plVar11 = plVar10 + 2;
      uVar8 = uVar8 + ~uVar6;
      plVar10 = plVar11;
    } while (uVar8 != 0);
  }
LAB_00f59780:
  if (plVar11 == plVar12) {
    FUN_0187df2c(auStack_50,"xplat/folly/executors/ThreadPoolExecutor.h",0x108);
                    /* try { // try from 00f598e8 to 00f598ff has its CatchHandler @ 00f59940 */
    uVar4 = FUN_0187c890(auStack_50);
    FUN_01910e40(uVar4,"Check failed: itPair.first != vec_.end() ",0x29);
LAB_00f59930:
                    /* WARNING: Subroutine does not return */
    FUN_0187dfc0(auStack_50);
  }
  if (plVar11 + 2 != plVar10) {
    FUN_0187df2c(auStack_50,"xplat/folly/executors/ThreadPoolExecutor.h",0x109);
                    /* try { // try from 00f59918 to 00f5992f has its CatchHandler @ 00f59938 */
    uVar4 = FUN_0187c890(auStack_50);
    FUN_01910e40(uVar4,"Check failed: std::next(itPair.first) == itPair.second ",0x37);
    goto LAB_00f59930;
  }
  if (plVar12 != plVar10) {
    do {
      lVar3 = *plVar10;
      lVar1 = plVar10[1];
      *plVar10 = 0;
      plVar10[1] = 0;
      plVar9 = (long *)plVar11[1];
      *plVar11 = lVar3;
      plVar11[1] = lVar1;
      if ((plVar9 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar3 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      plVar10 = plVar10 + 2;
      plVar11 = plVar11 + 2;
    } while (plVar10 != plVar12);
    plVar12 = (long *)param_1[1];
    if (plVar12 == plVar11) goto LAB_00f597fc;
  }
  do {
    plVar10 = (long *)plVar12[-1];
    plVar12 = plVar12 + -2;
    if ((plVar10 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar3 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
  } while (plVar11 != plVar12);
LAB_00f597fc:
  param_1[1] = plVar11;
  lVar3 = FUN_00fd5b60(*param_2);
  param_1[3] = param_1[3] + lVar3;
  return;
joined_r0x00f5986c:
  while (plVar11 = plVar2, uVar6 != 0) {
    uVar8 = uVar6 >> 1;
    uVar6 = uVar6 + ~uVar8;
    plVar2 = plVar11 + uVar8 * 2 + 2;
    if (uVar5 <= *(ulong *)(plVar11[uVar8 * 2] + 8)) {
      uVar6 = uVar8;
      plVar2 = plVar11;
    }
  }
  plVar10 = plVar10 + 2;
  if ((long)plVar9 - (long)plVar10 != 0) {
    uVar8 = (long)plVar9 - (long)plVar10 >> 4;
    do {
      uVar7 = uVar8 >> 1;
      uVar6 = uVar8 + ~uVar7;
      uVar8 = uVar7;
      if (*(ulong *)(plVar10[uVar7 * 2] + 8) <= uVar5) {
        plVar10 = plVar10 + uVar7 * 2 + 2;
        uVar8 = uVar6;
      }
    } while (uVar8 != 0);
  }
  goto LAB_00f59780;
}


// ==== 00fd45d4  FUN_00fd45d4  size=968

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd45d4(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  uint uVar9;
  long *plVar10;
  void *pvVar11;
  undefined8 *puVar12;
  void *pvVar14;
  undefined4 local_54;
  long local_50;
  undefined8 uStack_48;
  long local_38;
  undefined8 *puVar13;
  
  lVar5 = *param_2;
  *param_1 = lVar5;
  *(long *)((long)param_1 + *(long *)(lVar5 + -0x48)) = param_2[3];
  lVar5 = param_1[0x2c];
  *(undefined1 *)(param_1 + 0x2c) = 1;
  if ((char)lVar5 == '\0') {
    uVar6 = param_1[4];
    plVar8 = (long *)(uVar6 & 0xfffffffffffffffc);
    if (plVar8 != (long *)0x0) {
      lVar5 = *(long *)(*plVar8 + -0x48);
      param_1[4] = 0;
      if ((uVar6 & 3) == 0) {
        (**(code **)(*(long *)((long)plVar8 + lVar5) + 0x30))();
      }
    }
    uStack_48 = _UNK_004115a8;
    local_50 = _DAT_004115a0;
    if ((int)param_1[3] != 1) {
      local_38 = 0x7fffffffffffffff;
      FUN_00fd3948(param_1 + 3,&local_38,&local_50);
    }
  }
  local_54 = 0;
  plVar8 = param_1 + 10;
  local_50 = param_1[0xb] - *plVar8 >> 4;
  if (param_1[0xb] - *plVar8 == 0) {
    local_38 = 0;
  }
  else {
                    /* try { // try from 00fd48ec to 00fd48ff has its CatchHandler @ 00fd49a0 */
    local_38 = FUN_00fd7088(&local_54,&local_50,"0 == threadList_.get().size()");
  }
  if (local_38 != 0) {
                    /* try { // try from 00fd4960 to 00fd4977 has its CatchHandler @ 00fd49ac */
    FUN_0187df44(&local_50,"xplat/folly/executors/ThreadPoolExecutor.cpp",0x41,&local_38);
                    /* try { // try from 00fd4978 to 00fd497f has its CatchHandler @ 00fd49a4 */
    FUN_0187c890(&local_50);
                    /* WARNING: Subroutine does not return */
    FUN_0187dfc0(&local_50);
  }
  FUN_01036f34(param_1 + 0x26);
  pvVar11 = (void *)param_1[0x23];
  if (pvVar11 != (void *)0x0) {
    pvVar14 = (void *)param_1[0x24];
    pvVar4 = pvVar11;
    if (pvVar14 != pvVar11) {
      do {
        plVar10 = *(long **)((long)pvVar14 + -8);
        pvVar14 = (void *)((long)pvVar14 + -0x10);
        if ((plVar10 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar5 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
      } while (pvVar11 != pvVar14);
      pvVar4 = (void *)param_1[0x23];
    }
    param_1[0x24] = (long)pvVar11;
    free(pvVar4);
  }
  plVar10 = (long *)param_1[0x22];
  if ((plVar10 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar5 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_01910a4c(plVar10);
  }
  param_1[0x10] = (long)(PTR_DAT_019a2de8 + 0x10);
  FUN_00fd674c(param_1 + 0x19);
  puVar1 = (undefined8 *)param_1[0x1b];
  puVar12 = (undefined8 *)param_1[0x1a];
  if ((undefined8 *)param_1[0x1a] != puVar1) {
    do {
      puVar13 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar13;
    } while (puVar1 != puVar13);
    lVar5 = param_1[0x1b] - param_1[0x1a];
    if (lVar5 != 0) {
      param_1[0x1b] = param_1[0x1b] + (lVar5 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  pvVar11 = (void *)param_1[0x19];
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  FUN_01910d74(param_1 + 0x14);
  uVar9 = *(uint *)(param_1 + 0xe);
                    /* try { // try from 00fd4988 to 00fd4993 has its CatchHandler @ 00fd499c */
  if ((0x7ff < uVar9) &&
     ((uVar3 = *(uint *)PTR_DAT_01997298, uVar3 != 0 ||
      (uVar3 = FUN_014371e4(PTR_DAT_01997298), uVar3 != 0)))) {
    puVar2 = PTR_DAT_019972a0;
    uVar6 = 0;
    uVar7 = (ulong)uVar3;
    do {
      if (*(ulong *)(puVar2 + (uVar6 & 0xfffffffc) * 8) == ((ulong)(param_1 + 0xe) | 1)) {
        *(undefined8 *)(puVar2 + (uVar6 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar9) break;
        uVar9 = uVar9 + 0x800;
      }
      uVar7 = uVar7 - 1;
      uVar6 = uVar6 + 4;
    } while (uVar7 != 0);
  }
  pvVar11 = (void *)*plVar8;
  if (pvVar11 != (void *)0x0) {
    pvVar14 = (void *)param_1[0xb];
    pvVar4 = pvVar11;
    if (pvVar14 != pvVar11) {
      do {
        plVar10 = *(long **)((long)pvVar14 + -8);
        pvVar14 = (void *)((long)pvVar14 + -0x10);
        if ((plVar10 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar5 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
      } while (pvVar11 != pvVar14);
      pvVar4 = (void *)*plVar8;
    }
    param_1[0xb] = (long)pvVar11;
    free(pvVar4);
  }
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    free((void *)param_1[9]);
  }
  plVar8 = (long *)param_1[6];
  if ((plVar8 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  lVar5 = param_2[1];
  *param_1 = lVar5;
  *(long *)((long)param_1 + *(long *)(lVar5 + -0x48)) = param_2[2];
  uVar6 = param_1[4];
  plVar8 = (long *)(uVar6 & 0xfffffffffffffffc);
  if (plVar8 != (long *)0x0) {
    lVar5 = *(long *)(*plVar8 + -0x48);
    param_1[4] = 0;
    if ((uVar6 & 3) == 0) {
      (**(code **)(*(long *)((long)plVar8 + lVar5) + 0x30))();
    }
  }
  plVar8 = (long *)param_1[2];
  if ((plVar8 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00fd4a04  FUN_00fd4a04  size=184

void FUN_00fd4a04(long param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(code **)(param_2 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    (**(code **)(param_1 + 0x38))(0,param_2,param_1);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = param_3;
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_4 + 0x30);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_4 + 0x38);
  *(code **)(param_4 + 0x30) = FUN_006b8aa0;
  *(undefined8 *)(param_4 + 0x38) = 0;
  if (*(code **)(param_1 + 0x88) != (code *)0x0) {
    (**(code **)(param_1 + 0x88))(0,param_4,param_1 + 0x50);
  }
                    /* try { // try from 00fd4a80 to 00fd4a83 has its CatchHandler @ 00fd4abc */
  puVar1 = (undefined8 *)FUN_01002a1c();
  *(undefined8 *)(param_1 + 0x90) = *puVar1;
  lVar3 = puVar1[1];
  *(long *)(param_1 + 0x98) = lVar3;
  if (lVar3 != 0) {
    FUN_0192a820(1,lVar3 + 8);
  }
  uVar2 = FUN_018f5418();
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  return;
}


// ==== 00fd4b08  FUN_00fd4b08  size=1100

void FUN_00fd4b08(undefined8 param_1,long *param_2,long **param_3)

{
  long **pplVar1;
  ulong *puVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  code *pcVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 local_150 [2];
  char local_140 [8];
  long local_138;
  long local_130;
  long *local_128;
  long local_120;
  uint local_114;
  undefined1 auStack_110 [48];
  code *local_e0;
  code *local_d8;
  long *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  code *local_a0;
  code *local_98;
  undefined1 auStack_90 [48];
  code *local_60;
  code *local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined1 *)(*param_2 + 0x18) = 0;
  lVar5 = FUN_018f5418();
  local_140[0] = '\0';
  local_120 = 0;
  local_128 = param_3[8];
  local_130 = 0;
  plVar10 = param_3[0x12];
  if (plVar10 != (long *)0x0) {
    local_120 = plVar10[10];
  }
  lVar12 = lVar5 - (long)local_128;
  local_138 = lVar12;
  FUN_01001f00(local_150,param_3 + 0x12);
  if (((long)param_3[9] < 1) || (lVar12 < (long)param_3[9] * 1000000)) {
    local_a0 = FUN_006b8aa0;
    local_98 = (code *)0x0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_c8 = 0;
    local_d0 = (long *)0x0;
    local_e0 = (code *)param_3[6];
    local_d8 = (code *)param_3[7];
    param_3[6] = (long *)FUN_006b8aa0;
    param_3[7] = (long *)0x0;
    if (local_d8 != (code *)0x0) {
      (*local_d8)(0,param_3,auStack_110);
      if ((code *)param_3[7] != (code *)0x0) {
        (*(code *)param_3[7])(1,param_3,0);
      }
    }
    if (param_3 != &local_d0) {
      if (local_98 != (code *)0x0) {
        (*local_98)(0,&local_d0,param_3);
      }
      param_3[7] = (long *)local_98;
      param_3[6] = (long *)local_a0;
    }
    local_a0 = FUN_006b8aa0;
    local_98 = (code *)0x0;
                    /* try { // try from 00fd4d10 to 00fd4d17 has its CatchHandler @ 00fd4f70 */
    (*local_e0)(auStack_110);
    if (local_d8 != (code *)0x0) {
      (*local_d8)(1,auStack_110,0);
    }
    if (local_98 != (code *)0x0) {
      (*local_98)(1,&local_d0,0);
    }
    if ((code *)param_3[0x11] != (code *)0x0) {
      (*(code *)param_3[0x11])(1,param_3 + 10,0);
    }
    param_3[0x10] = (long *)FUN_006b8aa0;
    param_3[0x11] = (long *)0x0;
  }
  else {
    if ((code *)param_3[7] != (code *)0x0) {
      (*(code *)param_3[7])(1,param_3,0);
    }
    param_3[6] = (long *)FUN_006b8aa0;
    param_3[7] = (long *)0x0;
    local_140[0] = '\x01';
    pcVar9 = (code *)param_3[0x11];
    if (pcVar9 != (code *)0x0) {
      local_a0 = FUN_006b8aa0;
      local_98 = (code *)0x0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_c8 = 0;
      local_d0 = (long *)0x0;
      local_60 = (code *)param_3[0x10];
      pplVar1 = param_3 + 10;
      param_3[0x10] = (long *)FUN_006b8aa0;
      param_3[0x11] = (long *)0x0;
      local_58 = pcVar9;
      (*pcVar9)(0,pplVar1,auStack_90);
      if ((code *)param_3[0x11] != (code *)0x0) {
        (*(code *)param_3[0x11])(1,pplVar1,0);
      }
      if (pplVar1 != &local_d0) {
        if (local_98 != (code *)0x0) {
          (*local_98)(0,&local_d0,pplVar1);
        }
        param_3[0x11] = (long *)local_98;
        param_3[0x10] = (long *)local_a0;
      }
      local_a0 = FUN_006b8aa0;
      local_98 = (code *)0x0;
                    /* try { // try from 00fd4c50 to 00fd4c57 has its CatchHandler @ 00fd4f54 */
      (*local_60)(auStack_90);
      if (local_58 != (code *)0x0) {
        (*local_58)(1,auStack_90,0);
      }
      if (local_98 != (code *)0x0) {
        (*local_98)(1,&local_d0,0);
      }
    }
  }
  FUN_00f562e0(local_150);
  if (local_140[0] == '\0') {
    local_130 = FUN_018f5418();
    local_130 = local_130 - lVar5;
  }
  *(undefined1 *)(*param_2 + 0x18) = 1;
  lVar5 = *param_2;
  uVar6 = FUN_018f5418();
  *(undefined8 *)(lVar5 + 0x20) = uVar6;
  lVar5 = *(long *)(*param_2 + 0x30);
  uVar4 = *(uint *)(lVar5 + 0x58);
  puVar2 = (ulong *)(lVar5 + 0x58);
  local_d0._0_4_ = uVar4;
  if (((uVar4 & 0xfffffa80) != 0) ||
     (local_d0._0_4_ = FUN_0192a4c0(uVar4,uVar4 + 0x800,puVar2), (uint)local_d0 != uVar4)) {
    FUN_0073f1d0(puVar2,&local_d0,0,local_150);
  }
  puVar11 = *(undefined8 **)(*param_2 + 0x30);
  local_d0 = (long *)0x0;
  local_150[0] = 0;
  local_114 = (uint)*puVar11;
                    /* try { // try from 00fd4e00 to 00fd4e13 has its CatchHandler @ 00fd4f94 */
  FUN_00f5754c(puVar11,&local_114,&local_d0,local_150);
  puVar7 = *(undefined1 **)(*local_d0 + (ulong)local_114 * 0x38);
  if (puVar7 == (undefined1 *)0x0) {
                    /* try { // try from 00fd4f10 to 00fd4f17 has its CatchHandler @ 00fd4f94 */
    puVar7 = (undefined1 *)FUN_00fd70f8(puVar11);
  }
  *puVar7 = 1;
  lVar12 = *(long *)(lVar5 + 0x48);
  for (lVar5 = *(long *)(lVar5 + 0x40); lVar5 != lVar12; lVar5 = lVar5 + 0x30) {
    plVar10 = *(long **)(lVar5 + 0x20);
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fd4f4c to 00fd4f4f has its CatchHandler @ 00fd5000 */
      FUN_0069f780();
    }
                    /* try { // try from 00fd4e54 to 00fd4e5b has its CatchHandler @ 00fd4ffc */
    (**(code **)(*plVar10 + 0x30))(plVar10,local_140);
  }
  puVar11 = *(undefined8 **)(*param_2 + 0x30);
  local_d0 = (long *)0x0;
  local_150[0] = 0;
  local_114 = (uint)*puVar11;
                    /* try { // try from 00fd4e80 to 00fd4e93 has its CatchHandler @ 00fd4f90 */
  FUN_00f5754c(puVar11,&local_114,&local_d0,local_150);
  puVar7 = *(undefined1 **)(*local_d0 + (ulong)local_114 * 0x38);
  if (puVar7 == (undefined1 *)0x0) {
                    /* try { // try from 00fd4f1c to 00fd4f23 has its CatchHandler @ 00fd4f90 */
    puVar7 = (undefined1 *)FUN_00fd70f8(puVar11);
  }
  *puVar7 = 0;
                    /* try { // try from 00fd4ec0 to 00fd4ec7 has its CatchHandler @ 00fd4f8c */
  if (((((*puVar2 & 0x300) == 0) || (uVar8 = FUN_01437120(puVar2), (uVar8 & 1) == 0)) &&
      (uVar4 = FUN_0192a7f0(0xfffff800,puVar2), (uVar4 & 0xfffff810) == 0x810)) &&
     (uVar4 = FUN_0192a8b0(0x10,puVar2), (uVar4 >> 4 & 1) != 0)) {
                    /* try { // try from 00fd4f38 to 00fd4f47 has its CatchHandler @ 00fd4f8c */
    FUN_01609de8(puVar2,0x7fffffff,0x10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fd501c  FUN_00fd501c  size=56

void FUN_00fd501c(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 00fd5030 to 00fd503b has its CatchHandler @ 00fd5054 */
  FUN_019114c0(uVar1,"add() with expiration is not implemented for this Executor");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00fd5720  FUN_00fd5720  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd5720(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 local_38;
  
  lVar2 = param_2 + 0x20;
  FUN_01910b30(lVar2);
  if (*(long *)(param_2 + 0x70) == 0) {
    do {
      FUN_01910b6c(lVar2);
      local_38 = 0x7fffffffffffffff;
      FUN_00f5d148(param_2 + 0x10,&local_38);
      FUN_01910b30(lVar2);
    } while (*(long *)(param_2 + 0x70) == 0);
  }
  puVar1 = (undefined8 *)
           (*(long *)(*(long *)(param_2 + 0x50) +
                     (*(ulong *)(param_2 + 0x68) >> 5 & 0x7fffffffffffff8)) +
           (*(ulong *)(param_2 + 0x68) & 0xff) * 0x10);
  uVar3 = puVar1[1];
  *param_1 = *puVar1;
  param_1[1] = uVar3;
  *puVar1 = 0;
  puVar1[1] = 0;
  plVar5 = *(long **)(*(long *)(*(long *)(param_2 + 0x50) +
                               (*(ulong *)(param_2 + 0x68) >> 5 & 0x7fffffffffffff8)) +
                      (*(ulong *)(param_2 + 0x68) & 0xff) * 0x10 + 8);
  if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  uVar6 = *(long *)(param_2 + 0x68) + _DAT_00410c60;
  *(long *)(param_2 + 0x70) = *(long *)(param_2 + 0x70) + _UNK_00410c68;
  *(ulong *)(param_2 + 0x68) = uVar6;
  if (0x1ff < uVar6) {
    free((void *)**(undefined8 **)(param_2 + 0x50));
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + 8;
    *(long *)(param_2 + 0x68) = *(long *)(param_2 + 0x68) + -0x100;
  }
  FUN_01910b6c(lVar2);
  return;
}


// ==== 00fd5848  FUN_00fd5848  size=612

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd5848(long *param_1)

{
  ulong *puVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined4 local_44;
  long local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar6 = param_1[0x2c];
  *(undefined1 *)(param_1 + 0x2c) = 1;
  if ((char)lVar6 == '\0') {
    uVar5 = param_1[4];
    plVar2 = (long *)(uVar5 & 0xfffffffffffffffc);
    if (plVar2 != (long *)0x0) {
      lVar6 = *(long *)(*plVar2 + -0x48);
      param_1[4] = 0;
      if ((uVar5 & 3) == 0) {
        (**(code **)(*(long *)((long)plVar2 + lVar6) + 0x30))();
      }
    }
    uStack_38 = _UNK_004115a8;
    local_40 = _DAT_004115a0;
    if ((int)param_1[3] != 1) {
      local_28 = 0x7fffffffffffffff;
      FUN_00fd3948(param_1 + 3,&local_28,&local_40);
    }
  }
  puVar1 = (ulong *)(param_1 + 0xe);
  uVar5 = *puVar1;
  uVar7 = (uint)uVar5;
  uVar3 = uVar7;
  if (((uVar5 & 0xfffffae0) != 0) ||
     (local_40._0_4_ = uVar7,
     uVar3 = FUN_0192a4c0(uVar5 & 0xffffffff,uVar7 & 0xffffffdf | 0x80,puVar1), uVar3 != uVar7)) {
    local_40._0_4_ = uVar3;
    FUN_006b83f0(puVar1,&local_40,0xe0,&local_28);
  }
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  lVar6 = param_1[0xb] - param_1[10] >> 4;
                    /* try { // try from 00fd5944 to 00fd594f has its CatchHandler @ 00fd5ac0 */
  (**(code **)(*param_1 + 0x58))(param_1,lVar6);
  lVar8 = param_1[0x2a];
  param_1[0x2a] = 0;
  uVar3 = FUN_0192a8b0(400,param_1 + 0xe);
                    /* try { // try from 00fd59e8 to 00fd59f7 has its CatchHandler @ 00fd5aac */
  if (((uVar3 & 0xf) != 0) &&
     ((((uVar3 & 0xf) != 0xc || (iVar4 = FUN_01609de8(puVar1,1,0xc), iVar4 < 1)) &&
      (uVar5 = FUN_0192a8b0(0xf,puVar1), (uVar5 & 0xf) != 0)))) {
                    /* try { // try from 00fd5a14 to 00fd5a23 has its CatchHandler @ 00fd5aac */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  FUN_00fd5664(param_1,lVar8 + lVar6);
  local_44 = 0;
  local_40 = param_1[0xb] - param_1[10] >> 4;
  if (param_1[0xb] - param_1[10] == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00fd7088(&local_44,&local_40,"0 == threadList_.get().size()");
    if (local_28 != 0) {
      FUN_0187df44(&local_40,"xplat/folly/executors/ThreadPoolExecutor.cpp",0xfc,&local_28);
                    /* try { // try from 00fd5a5c to 00fd5a63 has its CatchHandler @ 00fd5ab8 */
      FUN_0187c890(&local_40);
      goto LAB_00fd5aa4;
    }
  }
  local_44 = 0;
  FUN_01910b30(param_1 + 0x14);
  lVar6 = param_1[0x1e];
  FUN_01910b6c(param_1 + 0x14);
  if ((lVar6 == 0) ||
     (local_40 = lVar6, local_28 = FUN_00fd7088(&local_44,&local_40,"0 == stoppedThreads_.size()"),
     local_28 == 0)) {
    return;
  }
  FUN_0187df44(&local_40,"xplat/folly/executors/ThreadPoolExecutor.cpp",0xfd,&local_28);
                    /* try { // try from 00fd5a9c to 00fd5aa3 has its CatchHandler @ 00fd5ab0 */
  FUN_0187c890(&local_40);
LAB_00fd5aa4:
                    /* WARNING: Subroutine does not return */
  FUN_0187dfc0(&local_40);
}


// ==== 00fd5b2c  FUN_00fd5b2c  size=52

undefined8 FUN_00fd5b2c(long param_1)

{
  undefined8 uVar1;
  
  FUN_01910b30(param_1 + 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x70);
  FUN_01910b6c(param_1 + 0x20);
  return uVar1;
}


// ==== 00fd5b60  FUN_00fd5b60  size=96

long FUN_00fd5b60(long param_1)

{
  int iVar1;
  timespec local_20;
  clockid_t local_4;
  
  local_20.tv_nsec = 0;
  local_20.tv_sec = 0;
  iVar1 = pthread_getcpuclockid(*(pthread_t *)(param_1 + 0x10),&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  clock_gettime(local_4,&local_20);
  return local_20.tv_sec * 1000000000 + local_20.tv_nsec;
}


// ==== 00fd5bc0  FUN_00fd5bc0  size=472

undefined8 FUN_00fd5bc0(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  FUN_01910b30(param_1 + 0x20);
  lVar7 = *(long *)(param_1 + 0x50);
  lVar3 = *(long *)(param_1 + 0x58) - lVar7;
  uVar9 = 0;
  if (lVar3 != 0) {
    uVar9 = lVar3 * 0x20 - 1;
  }
  uVar6 = *(long *)(param_1 + 0x70) + *(long *)(param_1 + 0x68);
  if (uVar9 == uVar6) {
                    /* try { // try from 00fd5c14 to 00fd5c17 has its CatchHandler @ 00fd5d9c */
    FUN_00fd743c(param_1 + 0x48);
    lVar7 = *(long *)(param_1 + 0x50);
    uVar6 = *(long *)(param_1 + 0x68) + *(long *)(param_1 + 0x70);
  }
  puVar1 = (undefined8 *)
           (*(long *)(lVar7 + (uVar6 >> 5 & 0x7fffffffffffff8)) + (uVar6 & 0xff) * 0x10);
  *puVar1 = *param_2;
  puVar4 = PTR_DAT_019a2bc8;
  puVar1[1] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + 1;
  do {
    while( true ) {
      while (uVar9 = *(ulong *)(param_1 + 0x10), (uVar9 >> 0x22 & 1) != 0) {
                    /* try { // try from 00fd5c80 to 00fd5c83 has its CatchHandler @ 00fd5db0 */
        sched_yield();
      }
      if ((uVar9 >> 0x20 & 1) != 0) break;
      uVar6 = uVar9 + 0x800000001;
      if ((uVar6 & 0x100000000) != 0) {
        uVar6 = uVar6 & 0xfffffffe00000000 | 0xffffffff;
      }
      uVar6 = FUN_0192a580(uVar9,uVar6,param_1 + 0x10);
      if (uVar6 == uVar9) {
LAB_00fd5d5c:
        uVar8 = 0;
LAB_00fd5d60:
        FUN_01910b6c(param_1 + 0x20);
        return uVar8;
      }
    }
    lVar7 = *(long *)puVar4;
    if (lVar7 == 0) {
                    /* try { // try from 00fd5d08 to 00fd5d0f has its CatchHandler @ 00fd5d98 */
      lVar7 = thunk_FUN_01728c08(puVar4);
    }
    uVar2 = *(uint *)(*(long *)(lVar7 + 0x80) + (uVar9 & 0xffffffff) * 0x18 + 8);
    if (uVar2 == 0) {
      uVar6 = uVar9 & 0xfffffffa00000000;
    }
    else {
      uVar6 = uVar9 & 0xfffffffb00000000 | (ulong)uVar2;
    }
    uVar6 = FUN_0192a580(uVar9,uVar6 + 0x800000000,param_1 + 0x10);
  } while (uVar6 != uVar9);
  if ((int)uVar9 != 0) {
    lVar7 = *(long *)puVar4;
    if (lVar7 == 0) {
                    /* try { // try from 00fd5d88 to 00fd5d93 has its CatchHandler @ 00fd5d9c */
      lVar7 = thunk_FUN_01728c08(PTR_DAT_019a2bc8);
    }
    lVar7 = *(long *)(lVar7 + 0x80) + (uVar9 & 0xffffffff) * 0x18;
    uVar8 = 1;
    iVar5 = FUN_0192a490(0,1,lVar7);
    if (iVar5 != 0) {
      FUN_00f5d0a8(lVar7,iVar5);
      uVar8 = 1;
    }
    goto LAB_00fd5d60;
  }
  goto LAB_00fd5d5c;
}


// ==== 00fd5db4  FUN_00fd5db4  size=316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd5db4(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long local_38;
  
  lVar2 = param_2 + 0x20;
  do {
    FUN_01910b30(lVar2);
    if (*(long *)(param_2 + 0x70) != 0) {
      puVar1 = (undefined8 *)
               (*(long *)(*(long *)(param_2 + 0x50) +
                         (*(ulong *)(param_2 + 0x68) >> 5 & 0x7fffffffffffff8)) +
               (*(ulong *)(param_2 + 0x68) & 0xff) * 0x10);
      uVar3 = *puVar1;
      uVar4 = puVar1[1];
      *puVar1 = 0;
      puVar1[1] = 0;
      plVar7 = *(long **)(*(long *)(*(long *)(param_2 + 0x50) +
                                   (*(ulong *)(param_2 + 0x68) >> 5 & 0x7fffffffffffff8)) +
                          (*(ulong *)(param_2 + 0x68) & 0xff) * 0x10 + 8);
      if ((plVar7 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
      uVar5 = *(long *)(param_2 + 0x68) + _DAT_00410c60;
      *(long *)(param_2 + 0x70) = *(long *)(param_2 + 0x70) + _UNK_00410c68;
      *(ulong *)(param_2 + 0x68) = uVar5;
      if (0x1ff < uVar5) {
        free((void *)**(undefined8 **)(param_2 + 0x50));
        *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + 8;
        *(long *)(param_2 + 0x68) = *(long *)(param_2 + 0x68) + -0x100;
      }
      *param_1 = uVar3;
      param_1[1] = uVar4;
      *(undefined1 *)(param_1 + 2) = 1;
      FUN_01910b6c(lVar2);
      return;
    }
    FUN_01910b6c(lVar2);
    local_38 = FUN_018f5418();
    local_38 = local_38 + param_3 * 1000000;
    uVar5 = FUN_00f5d148(param_2 + 0x10,&local_38);
  } while ((uVar5 & 1) != 0);
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


// ==== 00fd5ef0  FUN_00fd5ef0  size=348

void FUN_00fd5ef0(long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 auStack_38 [4];
  uint local_34;
  
  puVar1 = (ulong *)(param_1 + 0x70);
  uVar8 = *puVar1;
  uVar7 = (uint)uVar8;
  uVar4 = uVar7;
  if (((uVar8 & 0xfffffae0) != 0) ||
     (local_34 = uVar7, uVar4 = FUN_0192a4c0(uVar8 & 0xffffffff,uVar7 & 0xffffffdf | 0x80,puVar1),
     uVar4 != uVar7)) {
    local_34 = uVar4;
    FUN_006b83f0(puVar1,&local_34,0xe0,auStack_38);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x120);
  if (puVar2 == *(undefined8 **)(param_1 + 0x128)) {
                    /* try { // try from 00fd5f90 to 00fd5f97 has its CatchHandler @ 00fd6050 */
    FUN_0079533c(param_1 + 0x118,param_2);
  }
  else {
    *puVar2 = *param_2;
    lVar6 = param_2[1];
    puVar2[1] = lVar6;
    if (lVar6 != 0) {
      FUN_0192a820(1,lVar6 + 8);
    }
    *(undefined8 **)(param_1 + 0x120) = puVar2 + 2;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x58);
  for (puVar2 = *(undefined8 **)(param_1 + 0x50); puVar2 != puVar3; puVar2 = puVar2 + 2) {
                    /* try { // try from 00fd5fb4 to 00fd5fb7 has its CatchHandler @ 00fd6054 */
    (**(code **)(*(long *)*param_2 + 0x10))((long *)*param_2,*puVar2);
  }
  uVar4 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00fd5fe0 to 00fd5fef has its CatchHandler @ 00fd604c */
  if (((uVar4 & 0xf) != 0) &&
     ((((uVar4 & 0xf) != 0xc || (iVar5 = FUN_01609de8(puVar1,1,0xc), iVar5 < 1)) &&
      (uVar8 = FUN_0192a8b0(0xf,puVar1), (uVar8 & 0xf) != 0)))) {
                    /* try { // try from 00fd600c to 00fd601b has its CatchHandler @ 00fd604c */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  while (*(ulong *)(param_1 + 0x148) < *(ulong *)(param_1 + 0x138)) {
    FUN_00fd645c(param_1);
  }
  return;
}


// ==== 00fd60c0  FUN_00fd60c0  size=476

void FUN_00fd60c0(long param_1,long *param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  ulong uVar11;
  long *plVar12;
  undefined1 auStack_38 [4];
  uint local_34;
  
  puVar1 = (ulong *)(param_1 + 0x70);
  uVar11 = *puVar1;
  uVar10 = (uint)uVar11;
  uVar5 = uVar10;
  if (((uVar11 & 0xfffffae0) != 0) ||
     (local_34 = uVar10, uVar5 = FUN_0192a4c0(uVar11 & 0xffffffff,uVar10 & 0xffffffdf | 0x80,puVar1)
     , uVar5 != uVar10)) {
    local_34 = uVar5;
    FUN_006b83f0(puVar1,&local_34,0xe0,auStack_38);
  }
  puVar3 = *(undefined8 **)(param_1 + 0x58);
  for (puVar2 = *(undefined8 **)(param_1 + 0x50); puVar2 != puVar3; puVar2 = puVar2 + 2) {
                    /* try { // try from 00fd6140 to 00fd6143 has its CatchHandler @ 00fd62a0 */
    (**(code **)(*(long *)*param_2 + 0x18))((long *)*param_2,*puVar2);
  }
  plVar12 = *(long **)(param_1 + 0x120);
  if (*(long **)(param_1 + 0x118) != plVar12) {
    plVar8 = *(long **)(param_1 + 0x118);
    while (plVar9 = plVar8 + 2, *plVar8 != *param_2) {
      plVar8 = plVar9;
      if (plVar12 == plVar9) goto LAB_00fd61ec;
    }
    if (plVar12 + -2 == plVar8) goto LAB_00fd621c;
    do {
      lVar7 = plVar8[2];
      lVar4 = plVar8[3];
      plVar9 = (long *)plVar8[1];
      plVar8[2] = 0;
      plVar8[3] = 0;
      *plVar8 = lVar7;
      plVar8[1] = lVar4;
      if ((plVar9 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar7 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      plVar8 = plVar8 + 2;
    } while (plVar12 + -2 != plVar8);
    plVar12 = *(long **)(param_1 + 0x120);
    if (plVar12 != plVar8) {
LAB_00fd621c:
      do {
        plVar9 = (long *)plVar12[-1];
        plVar12 = plVar12 + -2;
        if ((plVar9 != (long *)0x0) &&
           (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar7 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
      } while (plVar8 != plVar12);
    }
    *(long **)(param_1 + 0x120) = plVar8;
  }
LAB_00fd61ec:
  uVar5 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00fd625c to 00fd626b has its CatchHandler @ 00fd629c */
  if (((uVar5 & 0xf) != 0) &&
     ((((uVar5 & 0xf) != 0xc || (iVar6 = FUN_01609de8(puVar1,1,0xc), iVar6 < 1)) &&
      (uVar11 = FUN_0192a8b0(0xf,puVar1), (uVar11 & 0xf) != 0)))) {
                    /* try { // try from 00fd6288 to 00fd6297 has its CatchHandler @ 00fd629c */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  return;
}


// ==== 00fd630c  FUN_00fd630c  size=228

void FUN_00fd630c(long param_1)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auStack_28 [4];
  uint local_24;
  
  if (*(long *)(param_1 + 0x150) != 0) {
    puVar1 = (ulong *)(param_1 + 0x70);
    uVar5 = *puVar1;
    uVar4 = (uint)uVar5;
    uVar2 = uVar4;
    if (((uVar5 & 0xfffffae0) != 0) ||
       (local_24 = uVar4, uVar2 = FUN_0192a4c0(uVar5 & 0xffffffff,uVar4 & 0xffffffdf | 0x80,puVar1),
       uVar2 != uVar4)) {
      local_24 = uVar2;
      FUN_006b83f0(puVar1,&local_24,0xe0,auStack_28);
    }
    uVar6 = *(undefined8 *)(param_1 + 0x150);
    *(undefined8 *)(param_1 + 0x150) = 0;
    uVar2 = FUN_0192a8b0(400,param_1 + 0x70);
                    /* try { // try from 00fd63b0 to 00fd63bf has its CatchHandler @ 00fd63f0 */
    if (((uVar2 & 0xf) != 0) &&
       ((((uVar2 & 0xf) != 0xc || (iVar3 = FUN_01609de8(puVar1,1,0xc), iVar3 < 1)) &&
        (uVar5 = FUN_0192a8b0(0xf,puVar1), (uVar5 & 0xf) != 0)))) {
                    /* try { // try from 00fd63dc to 00fd63eb has its CatchHandler @ 00fd63f0 */
      FUN_01609de8(puVar1,0x7fffffff,0xf);
    }
    FUN_00fd5664(param_1,uVar6);
  }
  return;
}


// ==== 00fd63f4  FUN_00fd63f4  size=104

bool FUN_00fd63f4(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if ((ulong)param_1[0x28] < (ulong)param_1[0x29]) {
    param_1[0x29] = param_1[0x29] + -1;
    DataMemoryBarrier(2,3);
    lVar2 = (**(code **)(*param_1 + 0x68))();
    lVar1 = 0x150;
    if (lVar2 != 0) {
      lVar1 = 0x148;
    }
    *(long *)((long)param_1 + lVar1) = *(long *)((long)param_1 + lVar1) + 1;
    return lVar2 == 0;
  }
  return false;
}


// ==== 00fd645c  FUN_00fd645c  size=260

void FUN_00fd645c(long param_1)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 auStack_28 [4];
  uint local_24;
  
  FUN_00fd630c();
  DataMemoryBarrier(2,3);
  if (*(ulong *)(param_1 + 0x148) < *(ulong *)(param_1 + 0x138)) {
    puVar1 = (ulong *)(param_1 + 0x70);
    uVar5 = *puVar1;
    uVar4 = (uint)uVar5;
    uVar2 = uVar4;
    if (((uVar5 & 0xfffffae0) != 0) ||
       (local_24 = uVar4, uVar2 = FUN_0192a4c0(uVar5 & 0xffffffff,uVar4 & 0xffffffdf | 0x80,puVar1),
       uVar2 != uVar4)) {
      local_24 = uVar2;
      FUN_006b83f0(puVar1,&local_24,0xe0,auStack_28);
    }
    uVar5 = *(ulong *)(param_1 + 0x148);
    if (uVar5 < *(ulong *)(param_1 + 0x138)) {
                    /* try { // try from 00fd64e0 to 00fd64eb has its CatchHandler @ 00fd6564 */
      FUN_00fd5278(param_1,1);
      *(ulong *)(param_1 + 0x148) = uVar5 + 1;
    }
    uVar2 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00fd6520 to 00fd652f has its CatchHandler @ 00fd6560 */
    if (((uVar2 & 0xf) != 0) &&
       ((((uVar2 & 0xf) != 0xc || (iVar3 = FUN_01609de8(puVar1,1,0xc), iVar3 < 1)) &&
        (uVar5 = FUN_0192a8b0(0xf,puVar1), (uVar5 & 0xf) != 0)))) {
                    /* try { // try from 00fd654c to 00fd655b has its CatchHandler @ 00fd6560 */
      FUN_01609de8(puVar1,0x7fffffff,0xf);
    }
  }
  return;
}


// ==== 00fd65d0  FUN_00fd65d0  size=144

void FUN_00fd65d0(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *param_1 = (long)(PTR_DAT_019a2de8 + 0x10);
  FUN_00fd674c(param_1 + 9);
  puVar1 = (undefined8 *)param_1[0xb];
  puVar3 = (undefined8 *)param_1[10];
  if ((undefined8 *)param_1[10] != puVar1) {
    do {
      puVar4 = puVar3 + 1;
      free((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar1 != puVar4);
    lVar2 = param_1[0xb] - param_1[10];
    if (lVar2 != 0) {
      param_1[0xb] = param_1[0xb] + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  __ptr = (void *)param_1[9];
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  FUN_01910d74(param_1 + 4);
  free(param_1);
  return;
}


// ==== 00fd6660  FUN_00fd6660  size=116

undefined1 FUN_00fd6660(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 00fd6684 to 00fd668b has its CatchHandler @ 00fd66d4 */
  uVar2 = (**(code **)(*param_1 + 0x10))(param_1,&local_30);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar2;
}


// ==== 00fd6710  FUN_00fd6710  size=20

void FUN_00fd6710(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2de0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00fd6724  FUN_00fd6724  size=40

void FUN_00fd6724(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2de0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00fd674c  FUN_00fd674c  size=300

void FUN_00fd674c(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar6;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  if (puVar6 != puVar3) {
    uVar7 = *(ulong *)(param_1 + 0x20);
    plVar9 = (long *)((long)puVar3 + (uVar7 >> 5 & 0x7fffffffffffff8));
    lVar5 = *plVar9 + (uVar7 & 0xff) * 0x10;
    uVar7 = *(long *)(param_1 + 0x28) + uVar7;
    lVar1 = *(long *)((long)puVar3 + (uVar7 >> 5 & 0x7fffffffffffff8)) + (uVar7 & 0xff) * 0x10;
    if (lVar5 != lVar1) {
      do {
        plVar8 = *(long **)(lVar5 + 8);
        if ((plVar8 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar2 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
        lVar5 = lVar5 + 0x10;
        if (lVar5 - *plVar9 == 0x1000) {
          plVar9 = plVar9 + 1;
          lVar5 = *plVar9;
        }
      } while (lVar5 != lVar1);
      puVar3 = *(undefined8 **)(param_1 + 8);
      puVar6 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar5 = (long)puVar6 - (long)puVar3;
  while (uVar7 = lVar5 >> 3, 2 < uVar7) {
    free((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar3;
    lVar5 = *(long *)(param_1 + 0x10) - (long)puVar3;
  }
  if (uVar7 == 1) {
    uVar4 = 0x80;
  }
  else {
    if (uVar7 != 2) {
      return;
    }
    uVar4 = 0x100;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  return;
}


// ==== 00fd7088  FUN_00fd7088  size=92

undefined8 FUN_00fd7088(undefined4 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 local_18;
  
  FUN_0187dff4(&local_18,param_3);
                    /* try { // try from 00fd70ac to 00fd70c7 has its CatchHandler @ 00fd70e4 */
  FUN_018f8e88(local_18,*param_1);
  uVar1 = FUN_0187e130(&local_18);
  FUN_018f9328(uVar1,*param_2);
  uVar1 = FUN_0187e158(&local_18);
  FUN_0187e118(&local_18);
  return uVar1;
}


// ==== 00fd70f8  FUN_00fd70f8  size=68

undefined8 FUN_00fd70f8(long param_1)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x30) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x30) + 0x30))();
    FUN_00fd713c(param_1,uVar1);
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f780();
}


// ==== 00fd713c  FUN_00fd713c  size=388

void FUN_00fd713c(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  code *pcVar5;
  long lVar6;
  ulong local_50;
  long *local_48;
  uint local_34;
  
  local_48 = (long *)0x0;
  local_50 = 0;
  local_34 = (uint)*param_1;
                    /* try { // try from 00fd7164 to 00fd7207 has its CatchHandler @ 00fd72c8 */
  FUN_00f5754c(param_1,&local_34,&local_48,&local_50);
  uVar4 = (ulong)local_34;
  lVar6 = *local_48;
  plVar1 = *(long **)(lVar6 + uVar4 * 0x38);
  if (plVar1 != (long *)0x0) {
    if (*(char *)(lVar6 + uVar4 * 0x38 + 0x10) == '\0') {
      (**(code **)(lVar6 + uVar4 * 0x38 + 8))(plVar1,0);
    }
    else {
      local_50 = local_50 & 0xffffffff00000000;
      plVar2 = *(long **)(*(long *)(lVar6 + uVar4 * 0x38 + 8) + 0x20);
      local_48 = plVar1;
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fd72bc to 00fd72bf has its CatchHandler @ 00fd72c8 */
        FUN_0069f780();
      }
      (**(code **)(*plVar2 + 0x30))(plVar2,&local_48,&local_50);
    }
  }
  local_50 = 0;
  local_48 = (long *)0x0;
  local_34 = (uint)*param_1;
  FUN_00f5754c(param_1,&local_34,&local_48,&local_50);
  uVar4 = (ulong)local_34;
  lVar6 = *local_48;
  plVar1 = (long *)(lVar6 + uVar4 * 0x38);
  if (((char)plVar1[2] == '\0') ||
     (plVar2 = *(long **)(lVar6 + uVar4 * 0x38 + 8), plVar2 == (long *)0x0)) goto LAB_00fd7268;
  plVar3 = (long *)plVar2[4];
  if (plVar2 == plVar3) {
    pcVar5 = *(code **)(*plVar3 + 0x20);
LAB_00fd725c:
    (*pcVar5)();
  }
  else if (plVar3 != (long *)0x0) {
    pcVar5 = *(code **)(*plVar3 + 0x28);
    goto LAB_00fd725c;
  }
  free(plVar2);
LAB_00fd7268:
  *plVar1 = 0;
  plVar1[1] = 0;
  *(undefined1 *)(plVar1 + 2) = 0;
  if (param_2 != 0) {
                    /* try { // try from 00fd7280 to 00fd7287 has its CatchHandler @ 00fd72c0 */
    FUN_013fdfa8(lVar6 + uVar4 * 0x38 + 0x18,1);
    *plVar1 = param_2;
    *(code **)(lVar6 + uVar4 * 0x38 + 8) = FUN_00fd72e0;
    *(char *)(plVar1 + 2) = '\0';
  }
  return;
}


// ==== 00fd743c  FUN_00fd743c  size=416

void FUN_00fd743c(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x100) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00fd7510 to 00fd7517 has its CatchHandler @ 00fd75ec */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00fd7520 to 00fd752b has its CatchHandler @ 00fd75dc */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00fd7548 to 00fd7553 has its CatchHandler @ 00fd75f0 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x100;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 018fd148  _INIT_0  size=48

void _INIT_0(void)

{
  FUN_018fc59c(&DAT_01a6a1a0);
  __cxa_atexit(PTR_FUN_019aa228,&DAT_01a6a1a0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0100e158  _INIT_1  size=180

void _INIT_1(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_019a2ba8;
  *(undefined8 *)(PTR_DAT_019a2ba8 + 0x20) = 0;
  *(undefined8 *)(puVar1 + 0x28) = 0;
  *(undefined4 *)(puVar1 + 0x30) = 0;
  *(undefined8 *)(puVar1 + 0x38) = 0;
  *(undefined8 *)(puVar1 + 0x40) = 0;
  *(undefined4 *)(puVar1 + 0x48) = 0;
  *(undefined8 *)(puVar1 + 0x50) = 0;
  *(undefined8 *)(puVar1 + 0x58) = 0;
  *(undefined4 *)(puVar1 + 0x60) = 0;
  *(undefined8 *)(puVar1 + 0x68) = 0;
  *(undefined8 *)(puVar1 + 0x70) = 0;
  *(undefined4 *)(puVar1 + 0x78) = 0;
  *(undefined8 *)(puVar1 + 0x80) = 0;
  *(undefined8 *)(puVar1 + 0x88) = 0;
  *(undefined4 *)(puVar1 + 0x90) = 0;
  *(undefined4 *)(puVar1 + 0xa8) = 0;
  *(undefined8 *)(puVar1 + 0x98) = 0;
  *(undefined8 *)(puVar1 + 0xa0) = 0;
  *(undefined8 *)(puVar1 + 0xb0) = 0;
  *(undefined8 *)(puVar1 + 0xb8) = 0;
  *(undefined4 *)(puVar1 + 0xc0) = 0;
  *(undefined8 *)(puVar1 + 200) = 0;
  *(undefined8 *)(puVar1 + 0xd0) = 0;
  *(undefined4 *)(puVar1 + 0xd8) = 0;
  *(undefined8 *)(puVar1 + 0xe0) = 0;
  *(undefined8 *)(puVar1 + 0xe8) = 0;
  *(undefined4 *)(puVar1 + 0xf0) = 0;
  *(undefined8 *)(puVar1 + 0xf8) = 0;
  *(undefined8 *)(puVar1 + 0x100) = 0;
  *(undefined4 *)(puVar1 + 0x108) = 0;
  *(undefined8 *)(puVar1 + 0x110) = 0;
  *(undefined8 *)(puVar1 + 0x118) = 0;
  *(undefined4 *)(puVar1 + 0x120) = 0;
  *(undefined4 *)(puVar1 + 0x138) = 0;
  *(undefined8 *)(puVar1 + 0x128) = 0;
  *(undefined8 *)(puVar1 + 0x130) = 0;
  *(undefined8 *)(puVar1 + 0x140) = 0;
  *(undefined8 *)(puVar1 + 0x148) = 0;
  *(undefined4 *)(puVar1 + 0x150) = 0;
  *(undefined8 *)(puVar1 + 0x158) = 0;
  *(undefined8 *)(puVar1 + 0x160) = 0;
  *(undefined4 *)(puVar1 + 0x168) = 0;
  *(undefined8 *)(puVar1 + 0x170) = 0;
  *(undefined8 *)(puVar1 + 0x178) = 0;
  *(undefined4 *)(puVar1 + 0x180) = 0;
  *(undefined8 *)(puVar1 + 0x188) = 0;
  *(undefined8 *)(puVar1 + 400) = 0;
  *(undefined4 *)(puVar1 + 0x198) = 0;
  *(undefined4 *)(puVar1 + 0x1a0) = 0;
  *(undefined8 *)puVar1 = 0;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)(puVar1 + 0x17) = 0;
  *(undefined8 *)(puVar1 + 0x10) = 0;
  *(undefined8 *)(puVar1 + 0x1a8) = 0;
  *(undefined8 *)(puVar1 + 0x1b0) = 0;
  *(undefined4 *)(puVar1 + 0x1b8) = 0;
  __cxa_atexit(FUN_0100df40,puVar1,&PTR_LOOP_0192cc20);
  return;
}


// ==== 018053d4  _INIT_1055  size=68

void _INIT_1055(void)

{
  ulong uVar1;
  
  thunk_FUN_01849820(FUN_01804c70,0,"AdvancedBackend",0xf);
  uVar1 = thunk_FUN_018499c8();
  if ((uVar1 & 1) != 0) {
    return;
  }
  thunk_FUN_01849984(FUN_01805058,0);
  return;
}


// ==== 01805434  _INIT_1056  size=52

void _INIT_1056(void)

{
  DAT_01a52438 = 8;
  DAT_01a52439 = 0x5d54435b;
  DAT_01a5243d = 0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_01a52438,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0184714c  _INIT_1066  size=32

void _INIT_1066(void)

{
  DAT_01a545a0 = 0;
  DAT_01a545a8 = 0;
  __cxa_atexit(PTR_FUN_019a9ad0,&DAT_01a545a0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0186b04c  _INIT_1069  size=708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1069(void)

{
  DAT_01a54a41 = 0x54;
  DAT_01a54a68 = 0x1e;
  DAT_01a54a80 = 0x1e;
  DAT_01a54a98 = 0x1a;
  DAT_01a54ab0 = 0x1a;
  DAT_01a54ac8 = 0x16;
  DAT_01a54ae0 = 0x1c;
  DAT_01a54af8 = 0x1c;
  DAT_01a54b10 = 0x18;
  DAT_01a54b28 = 0x18;
  DAT_01a54a21 = s_DIRECTIVE_003b1d5f._0_8_;
  DAT_01a54a39 = s_DOC_START_003b0c82._0_8_;
  DAT_01a54a69._0_7_ = s_BLOCK_SEQ_START_003b0c53._0_7_;
  DAT_01a54a69._7_1_ = s_BLOCK_SEQ_START_003b0c53[7];
  uRam0000000001a54a71 = s_BLOCK_SEQ_START_003b0c53._8_7_;
  DAT_01a54a81._0_7_ = s_BLOCK_MAP_START_003b0c72._0_7_;
  DAT_01a54a81._7_1_ = s_BLOCK_MAP_START_003b0c72[7];
  uRam0000000001a54a89 = s_BLOCK_MAP_START_003b0c72._8_7_;
  DAT_01a54a99._0_5_ = s_BLOCK_SEQ_END_003b21bb._0_5_;
  DAT_01a54a99._5_3_ = s_BLOCK_SEQ_END_003b21bb._5_3_;
  uRam0000000001a54aa1 = s_BLOCK_SEQ_END_003b21bb._8_5_;
  DAT_01a54ab1._0_5_ = s_BLOCK_MAP_END_003b21d6._0_5_;
  DAT_01a54ab1._5_3_ = s_BLOCK_MAP_END_003b21d6._5_3_;
  uRam0000000001a54ab9 = s_BLOCK_MAP_END_003b21d6._8_5_;
  DAT_01a54ac9._0_7_ = (undefined7)s_BLOCK_ENTRY_003b04d4._0_8_;
  ram0x01a54ad0 = CONCAT31(0x595254,SUB81(s_BLOCK_ENTRY_003b04d4._0_8_,7));
  uRam0000000001a54ae9 = s_FLOW_SEQ_START_003b0c44._8_6_;
  DAT_01a54ae1._0_6_ = s_FLOW_SEQ_START_003b0c44._0_6_;
  DAT_01a54ae1._6_2_ = s_FLOW_SEQ_START_003b0c44._6_2_;
  DAT_01a54a20 = 0x12;
  DAT_01a54a38 = 0x12;
  DAT_01a54a50 = 0xe;
  uRam0000000001a54b01 = s_FLOW_MAP_START_003b0c63._8_6_;
  DAT_01a54b11 = s_FLOW_SEQ_END_003b21ae._0_8_;
  DAT_01a54af9._0_6_ = s_FLOW_MAP_START_003b0c63._0_6_;
  DAT_01a54af9._6_2_ = s_FLOW_MAP_START_003b0c63._6_2_;
  DAT_01a54a29 = 0x45;
  DAT_01a54a51 = 0x5f434f44;
  uRam0000000001a54a55 = 0x444e45;
  DAT_01a54a58 = 0;
  DAT_01a54a78._0_1_ = 0;
  DAT_01a54a90._0_1_ = 0;
  DAT_01a54aa6 = 0;
  DAT_01a54abe = 0;
  DAT_01a54ad4 = 0;
  DAT_01a54aef = 0;
  DAT_01a54b07 = 0;
  DAT_01a54b19 = 0x444e455f;
  DAT_01a54b1d = 0;
  DAT_01a54b31 = 0x444e455f;
  DAT_01a54b29 = s_FLOW_MAP_END_003b21c9._0_8_;
  DAT_01a54b40 = 0x20;
  DAT_01a54b35 = 0;
  uRam0000000001a54b49 = s_FLOW_MAP_COMPACT_003b0ed3._8_8_;
  _DAT_01a54b41 = s_FLOW_MAP_COMPACT_003b0ed3._0_8_;
  DAT_01a54b58 = 0x14;
  DAT_01a54b50._1_1_ = 0;
  DAT_01a54b61 = 0x5952;
  DAT_01a54b59 = s_FLOW_ENTRY_003b04c9._0_8_;
  DAT_01a54b63 = 0;
  DAT_01a54b70 = 6;
  DAT_01a54b71 = 0x59454b;
  DAT_01a54b88 = 10;
  DAT_01a54b89 = 0x554c4156;
  DAT_01a54b8d = 0x45;
  DAT_01a54ba0 = 0xc;
  DAT_01a54ba1 = 0x48434e41;
  DAT_01a54ba5 = 0x524f;
  DAT_01a54bb8 = 10;
  DAT_01a54ba7 = 0;
  DAT_01a54bb9 = 0x41494c41;
  DAT_01a54bbd = 0x53;
  DAT_01a54bd0 = 6;
  DAT_01a54bd1 = 0x4154;
  DAT_01a54bd3 = 0x47;
  DAT_01a54be8 = 0xc;
  DAT_01a54bd4 = 0;
  DAT_01a54bed = 0x5241;
  DAT_01a54be9 = 0x4c414353;
  DAT_01a54bef = 0;
  __cxa_atexit(FUN_0186ad78,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0186ca50  _INIT_1070  size=708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1070(void)

{
  DAT_01a54c21 = 0x54;
  DAT_01a54c48 = 0x1e;
  DAT_01a54c60 = 0x1e;
  DAT_01a54c78 = 0x1a;
  DAT_01a54c90 = 0x1a;
  DAT_01a54ca8 = 0x16;
  DAT_01a54cc0 = 0x1c;
  DAT_01a54cd8 = 0x1c;
  DAT_01a54cf0 = 0x18;
  DAT_01a54d08 = 0x18;
  DAT_01a54c01 = s_DIRECTIVE_003b1d5f._0_8_;
  DAT_01a54c19 = s_DOC_START_003b0c82._0_8_;
  DAT_01a54c49._0_7_ = s_BLOCK_SEQ_START_003b0c53._0_7_;
  DAT_01a54c49._7_1_ = s_BLOCK_SEQ_START_003b0c53[7];
  uRam0000000001a54c51 = s_BLOCK_SEQ_START_003b0c53._8_7_;
  DAT_01a54c61._0_7_ = s_BLOCK_MAP_START_003b0c72._0_7_;
  DAT_01a54c61._7_1_ = s_BLOCK_MAP_START_003b0c72[7];
  uRam0000000001a54c69 = s_BLOCK_MAP_START_003b0c72._8_7_;
  DAT_01a54c79._0_5_ = s_BLOCK_SEQ_END_003b21bb._0_5_;
  DAT_01a54c79._5_3_ = s_BLOCK_SEQ_END_003b21bb._5_3_;
  uRam0000000001a54c81 = s_BLOCK_SEQ_END_003b21bb._8_5_;
  DAT_01a54c91._0_5_ = s_BLOCK_MAP_END_003b21d6._0_5_;
  DAT_01a54c91._5_3_ = s_BLOCK_MAP_END_003b21d6._5_3_;
  uRam0000000001a54c99 = s_BLOCK_MAP_END_003b21d6._8_5_;
  DAT_01a54ca9._0_7_ = (undefined7)s_BLOCK_ENTRY_003b04d4._0_8_;
  ram0x01a54cb0 = CONCAT31(0x595254,SUB81(s_BLOCK_ENTRY_003b04d4._0_8_,7));
  uRam0000000001a54cc9 = s_FLOW_SEQ_START_003b0c44._8_6_;
  DAT_01a54cc1._0_6_ = s_FLOW_SEQ_START_003b0c44._0_6_;
  DAT_01a54cc1._6_2_ = s_FLOW_SEQ_START_003b0c44._6_2_;
  DAT_01a54c00 = 0x12;
  DAT_01a54c18 = 0x12;
  DAT_01a54c30 = 0xe;
  uRam0000000001a54ce1 = s_FLOW_MAP_START_003b0c63._8_6_;
  DAT_01a54cf1 = s_FLOW_SEQ_END_003b21ae._0_8_;
  DAT_01a54cd9._0_6_ = s_FLOW_MAP_START_003b0c63._0_6_;
  DAT_01a54cd9._6_2_ = s_FLOW_MAP_START_003b0c63._6_2_;
  DAT_01a54c09 = 0x45;
  DAT_01a54c31 = 0x5f434f44;
  uRam0000000001a54c35 = 0x444e45;
  DAT_01a54c38 = 0;
  DAT_01a54c58._0_1_ = 0;
  DAT_01a54c70._0_1_ = 0;
  DAT_01a54c86 = 0;
  DAT_01a54c9e = 0;
  DAT_01a54cb4 = 0;
  DAT_01a54ccf = 0;
  DAT_01a54ce7 = 0;
  DAT_01a54cf9 = 0x444e455f;
  DAT_01a54cfd = 0;
  DAT_01a54d11 = 0x444e455f;
  DAT_01a54d09 = s_FLOW_MAP_END_003b21c9._0_8_;
  DAT_01a54d20 = 0x20;
  DAT_01a54d15 = 0;
  uRam0000000001a54d29 = s_FLOW_MAP_COMPACT_003b0ed3._8_8_;
  _DAT_01a54d21 = s_FLOW_MAP_COMPACT_003b0ed3._0_8_;
  DAT_01a54d38 = 0x14;
  DAT_01a54d30._1_1_ = 0;
  DAT_01a54d41 = 0x5952;
  DAT_01a54d39 = s_FLOW_ENTRY_003b04c9._0_8_;
  DAT_01a54d43 = 0;
  DAT_01a54d50 = 6;
  DAT_01a54d51 = 0x59454b;
  DAT_01a54d68 = 10;
  DAT_01a54d69 = 0x554c4156;
  DAT_01a54d6d = 0x45;
  DAT_01a54d80 = 0xc;
  DAT_01a54d81 = 0x48434e41;
  DAT_01a54d85 = 0x524f;
  DAT_01a54d98 = 10;
  DAT_01a54d87 = 0;
  DAT_01a54d99 = 0x41494c41;
  DAT_01a54d9d = 0x53;
  DAT_01a54db0 = 6;
  DAT_01a54db1 = 0x4154;
  DAT_01a54db3 = 0x47;
  DAT_01a54dc8 = 0xc;
  DAT_01a54db4 = 0;
  DAT_01a54dcd = 0x5241;
  DAT_01a54dc9 = 0x4c414353;
  DAT_01a54dcf = 0;
  __cxa_atexit(FUN_0186c77c,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 01870958  _INIT_1071  size=708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1071(void)

{
  DAT_01a54f41 = 0x54;
  DAT_01a54f68 = 0x1e;
  DAT_01a54f80 = 0x1e;
  DAT_01a54f98 = 0x1a;
  DAT_01a54fb0 = 0x1a;
  DAT_01a54fc8 = 0x16;
  DAT_01a54fe0 = 0x1c;
  DAT_01a54ff8 = 0x1c;
  DAT_01a55010 = 0x18;
  DAT_01a55028 = 0x18;
  DAT_01a54f21 = s_DIRECTIVE_003b1d5f._0_8_;
  DAT_01a54f39 = s_DOC_START_003b0c82._0_8_;
  DAT_01a54f69._0_7_ = s_BLOCK_SEQ_START_003b0c53._0_7_;
  DAT_01a54f69._7_1_ = s_BLOCK_SEQ_START_003b0c53[7];
  uRam0000000001a54f71 = s_BLOCK_SEQ_START_003b0c53._8_7_;
  DAT_01a54f81._0_7_ = s_BLOCK_MAP_START_003b0c72._0_7_;
  DAT_01a54f81._7_1_ = s_BLOCK_MAP_START_003b0c72[7];
  uRam0000000001a54f89 = s_BLOCK_MAP_START_003b0c72._8_7_;
  DAT_01a54f99._0_5_ = s_BLOCK_SEQ_END_003b21bb._0_5_;
  DAT_01a54f99._5_3_ = s_BLOCK_SEQ_END_003b21bb._5_3_;
  uRam0000000001a54fa1 = s_BLOCK_SEQ_END_003b21bb._8_5_;
  DAT_01a54fb1._0_5_ = s_BLOCK_MAP_END_003b21d6._0_5_;
  DAT_01a54fb1._5_3_ = s_BLOCK_MAP_END_003b21d6._5_3_;
  uRam0000000001a54fb9 = s_BLOCK_MAP_END_003b21d6._8_5_;
  DAT_01a54fc9._0_7_ = (undefined7)s_BLOCK_ENTRY_003b04d4._0_8_;
  ram0x01a54fd0 = CONCAT31(0x595254,SUB81(s_BLOCK_ENTRY_003b04d4._0_8_,7));
  uRam0000000001a54fe9 = s_FLOW_SEQ_START_003b0c44._8_6_;
  DAT_01a54fe1._0_6_ = s_FLOW_SEQ_START_003b0c44._0_6_;
  DAT_01a54fe1._6_2_ = s_FLOW_SEQ_START_003b0c44._6_2_;
  DAT_01a54f20 = 0x12;
  DAT_01a54f38 = 0x12;
  DAT_01a54f50 = 0xe;
  uRam0000000001a55001 = s_FLOW_MAP_START_003b0c63._8_6_;
  DAT_01a55011 = s_FLOW_SEQ_END_003b21ae._0_8_;
  DAT_01a54ff9._0_6_ = s_FLOW_MAP_START_003b0c63._0_6_;
  DAT_01a54ff9._6_2_ = s_FLOW_MAP_START_003b0c63._6_2_;
  DAT_01a54f29 = 0x45;
  DAT_01a54f51 = 0x5f434f44;
  uRam0000000001a54f55 = 0x444e45;
  DAT_01a54f58 = 0;
  DAT_01a54f78._0_1_ = 0;
  DAT_01a54f90._0_1_ = 0;
  DAT_01a54fa6 = 0;
  DAT_01a54fbe = 0;
  DAT_01a54fd4 = 0;
  DAT_01a54fef = 0;
  DAT_01a55007 = 0;
  DAT_01a55019 = 0x444e455f;
  DAT_01a5501d = 0;
  DAT_01a55031 = 0x444e455f;
  DAT_01a55029 = s_FLOW_MAP_END_003b21c9._0_8_;
  DAT_01a55040 = 0x20;
  DAT_01a55035 = 0;
  uRam0000000001a55049 = s_FLOW_MAP_COMPACT_003b0ed3._8_8_;
  _DAT_01a55041 = s_FLOW_MAP_COMPACT_003b0ed3._0_8_;
  DAT_01a55058 = 0x14;
  DAT_01a55050._1_1_ = 0;
  DAT_01a55061 = 0x5952;
  DAT_01a55059 = s_FLOW_ENTRY_003b04c9._0_8_;
  DAT_01a55063 = 0;
  DAT_01a55070 = 6;
  DAT_01a55071 = 0x59454b;
  DAT_01a55088 = 10;
  DAT_01a55089 = 0x554c4156;
  DAT_01a5508d = 0x45;
  DAT_01a550a0 = 0xc;
  DAT_01a550a1 = 0x48434e41;
  DAT_01a550a5 = 0x524f;
  DAT_01a550b8 = 10;
  DAT_01a550a7 = 0;
  DAT_01a550b9 = 0x41494c41;
  DAT_01a550bd = 0x53;
  DAT_01a550d0 = 6;
  DAT_01a550d1 = 0x4154;
  DAT_01a550d3 = 0x47;
  DAT_01a550e8 = 0xc;
  DAT_01a550d4 = 0;
  DAT_01a550ed = 0x5241;
  DAT_01a550e9 = 0x4c414353;
  DAT_01a550ef = 0;
  __cxa_atexit(FUN_01870684,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 018767dc  _INIT_1072  size=708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1072(void)

{
  DAT_01a552b1 = 0x54;
  DAT_01a552d8 = 0x1e;
  DAT_01a552f0 = 0x1e;
  DAT_01a55308 = 0x1a;
  DAT_01a55320 = 0x1a;
  DAT_01a55338 = 0x16;
  DAT_01a55350 = 0x1c;
  DAT_01a55368 = 0x1c;
  DAT_01a55380 = 0x18;
  DAT_01a55398 = 0x18;
  DAT_01a55291 = s_DIRECTIVE_003b1d5f._0_8_;
  DAT_01a552a9 = s_DOC_START_003b0c82._0_8_;
  DAT_01a552d9._0_7_ = s_BLOCK_SEQ_START_003b0c53._0_7_;
  DAT_01a552d9._7_1_ = s_BLOCK_SEQ_START_003b0c53[7];
  uRam0000000001a552e1 = s_BLOCK_SEQ_START_003b0c53._8_7_;
  DAT_01a552f1._0_7_ = s_BLOCK_MAP_START_003b0c72._0_7_;
  DAT_01a552f1._7_1_ = s_BLOCK_MAP_START_003b0c72[7];
  uRam0000000001a552f9 = s_BLOCK_MAP_START_003b0c72._8_7_;
  DAT_01a55309._0_5_ = s_BLOCK_SEQ_END_003b21bb._0_5_;
  DAT_01a55309._5_3_ = s_BLOCK_SEQ_END_003b21bb._5_3_;
  uRam0000000001a55311 = s_BLOCK_SEQ_END_003b21bb._8_5_;
  DAT_01a55321._0_5_ = s_BLOCK_MAP_END_003b21d6._0_5_;
  DAT_01a55321._5_3_ = s_BLOCK_MAP_END_003b21d6._5_3_;
  uRam0000000001a55329 = s_BLOCK_MAP_END_003b21d6._8_5_;
  DAT_01a55339._0_7_ = (undefined7)s_BLOCK_ENTRY_003b04d4._0_8_;
  ram0x01a55340 = CONCAT31(0x595254,SUB81(s_BLOCK_ENTRY_003b04d4._0_8_,7));
  uRam0000000001a55359 = s_FLOW_SEQ_START_003b0c44._8_6_;
  DAT_01a55351._0_6_ = s_FLOW_SEQ_START_003b0c44._0_6_;
  DAT_01a55351._6_2_ = s_FLOW_SEQ_START_003b0c44._6_2_;
  DAT_01a55290 = 0x12;
  DAT_01a552a8 = 0x12;
  DAT_01a552c0 = 0xe;
  uRam0000000001a55371 = s_FLOW_MAP_START_003b0c63._8_6_;
  DAT_01a55381 = s_FLOW_SEQ_END_003b21ae._0_8_;
  DAT_01a55369._0_6_ = s_FLOW_MAP_START_003b0c63._0_6_;
  DAT_01a55369._6_2_ = s_FLOW_MAP_START_003b0c63._6_2_;
  DAT_01a55299 = 0x45;
  DAT_01a552c1 = 0x5f434f44;
  uRam0000000001a552c5 = 0x444e45;
  DAT_01a552c8 = 0;
  DAT_01a552e8 = 0;
  DAT_01a55300 = 0;
  DAT_01a55316 = 0;
  DAT_01a5532e = 0;
  DAT_01a55344 = 0;
  DAT_01a5535f = 0;
  DAT_01a55377 = 0;
  DAT_01a55389 = 0x444e455f;
  DAT_01a5538d = 0;
  DAT_01a553a1 = 0x444e455f;
  DAT_01a55399 = s_FLOW_MAP_END_003b21c9._0_8_;
  DAT_01a553b0 = 0x20;
  DAT_01a553a5 = 0;
  uRam0000000001a553b9 = s_FLOW_MAP_COMPACT_003b0ed3._8_8_;
  _DAT_01a553b1 = s_FLOW_MAP_COMPACT_003b0ed3._0_8_;
  DAT_01a553c8 = 0x14;
  DAT_01a553c0._1_1_ = 0;
  DAT_01a553d1 = 0x5952;
  DAT_01a553c9 = s_FLOW_ENTRY_003b04c9._0_8_;
  DAT_01a553d3 = 0;
  DAT_01a553e0 = 6;
  DAT_01a553e1 = 0x59454b;
  DAT_01a553f8 = 10;
  DAT_01a553f9 = 0x554c4156;
  DAT_01a553fd = 0x45;
  DAT_01a55410 = 0xc;
  DAT_01a55411 = 0x48434e41;
  DAT_01a55415 = 0x524f;
  DAT_01a55428 = 10;
  DAT_01a55417 = 0;
  DAT_01a55429 = 0x41494c41;
  DAT_01a5542d = 0x53;
  DAT_01a55440 = 6;
  DAT_01a55441 = 0x4154;
  DAT_01a55443 = 0x47;
  DAT_01a55458 = 0xc;
  DAT_01a55444 = 0;
  DAT_01a5545d = 0x5241;
  DAT_01a55459 = 0x4c414353;
  DAT_01a5545f = 0;
  __cxa_atexit(FUN_01876508,0,&PTR_LOOP_0192cc20);
  return;
}


