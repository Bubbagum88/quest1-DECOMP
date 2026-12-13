// libguardian.so  003464ec  depth=1
// calls FUN_00305538
// calls FUN_0033f99c
// calls FUN_003463d4
// calls FUN_003cc4b0

void FUN_003464ec(long param_1)

{
  long lVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_70 [56];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  bVar2 = *(long *)(param_1 + 0x1a7b8) != 0;
  uVar3 = 1;
  if (!bVar2) {
    uVar3 = 2;
  }
  *(bool *)(param_1 + 0x1a7ac) = bVar2;
  *(undefined4 *)(param_1 + 0x1a7a8) = uVar3;
  FUN_0030a2c4();
  FUN_002dca64(*(undefined1 *)(param_1 + 0x1a7ac));
  FUN_003463d4(param_1);
  glGenBuffers(1,param_1 + 0x1a91c);
  glBindBuffer(0x8a11,*(undefined4 *)(param_1 + 0x1a91c));
  glBufferData(0x8a11,0x100,0,0x88e4);
  glBindBuffer(0x8a11,0);
  glLineWidth(0x40800000);
  local_80 = 0x3f0000003f000000;
  local_78 = 0x3f000000;
  FUN_002db3c8(auStack_70,0x3f800000,&local_80,0xffffffff);
  FUN_002da8c4(param_1 + 0x1a840,auStack_70);
  FUN_002da95c(auStack_70);
  uVar3 = FUN_003c294c(0x20,0x20);
  *(undefined4 *)(param_1 + 0x1a920) = uVar3;
  FUN_00305538(param_1 + 0x20);
  FUN_00305900(param_1 + 0x20);
  FUN_003cc4b0(param_1 + 0xda8);
  FUN_003cc4b0(param_1 + 0x11f0);
  (**(code **)(**(long **)(param_1 + 0x1900) + 0x18))();
  FUN_0033f99c(*(undefined8 *)(param_1 + 0x1638),120000,40000);
  FUN_002cd988(param_1 + 0x1780);
  *(undefined8 *)(param_1 + 0x1a878) = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

