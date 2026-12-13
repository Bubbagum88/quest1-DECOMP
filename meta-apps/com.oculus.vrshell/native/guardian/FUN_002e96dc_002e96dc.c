// libshell.so  002e96dc  depth=1
// calls FUN_002d551c

void FUN_002e96dc(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  bool bVar19;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 auStack_28 [4];
  
  FUN_0053d4e8(auStack_28,DAT_002e9a54 + 0x2e96f2);
  FUN_002e9b80(param_1);
  uVar1 = FUN_0025e054(param_2);
  FUN_0029e5ac(uVar1,*(undefined4 *)(param_2 + 0xbc));
  iVar2 = param_1;
  if (*(int **)(param_2 + 0x10) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x48))();
  }
  (**(code **)(*param_4 + 0x30))(param_4,iVar2);
  FUN_003793f8(param_2);
  if (*(int **)(param_2 + 0x10) == (int *)0x0) {
    uVar1 = *(undefined4 *)(param_2 + 0xb4);
    uVar3 = FUN_002ffdd8(param_2);
    uVar4 = FUN_0025e054(param_2);
    uVar5 = *(undefined4 *)(param_2 + 0xa8);
    uVar6 = *(undefined4 *)(param_2 + 0xac);
    uVar7 = *(undefined4 *)(param_2 + 0xb0);
    uVar8 = FUN_002eb438(param_2);
    uVar9 = FUN_003793f0(param_2);
    uVar10 = FUN_0029b11e(param_2);
    uVar11 = FUN_0029fa6e(param_2);
    uVar12 = FUN_003793f4(param_2);
    uVar13 = FUN_00208e2c(param_2);
    uVar14 = FUN_002bea08(param_2);
    uVar17 = FUN_001b249a(param_2);
    FUN_002ea0a0(param_1,param_4,uVar1,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,
                 uVar12,uVar13,uVar14,uVar17);
    bVar19 = false;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x30))();
    uVar17 = *(undefined4 *)(param_2 + 0xb4);
    bVar19 = iVar2 != 2;
    piVar18 = *(int **)(param_2 + 0x10);
    uVar1 = FUN_002ffdd8(param_2);
    uVar3 = FUN_0025e054(param_2);
    uVar4 = *(undefined4 *)(param_2 + 0xa8);
    uVar5 = *(undefined4 *)(param_2 + 0xac);
    uVar6 = *(undefined4 *)(param_2 + 0xb0);
    uVar7 = FUN_002eb438(param_2);
    uVar8 = FUN_003793f0(param_2);
    uVar9 = FUN_0029b11e(param_2);
    uVar10 = FUN_0029fa6e(param_2);
    uVar11 = FUN_003793f4(param_2);
    uVar12 = FUN_00208e2c(param_2);
    uVar13 = FUN_002bea08(param_2);
    uVar14 = FUN_001b249a(param_2);
    (**(code **)(*piVar18 + 0x4c))
              (piVar18,param_4,uVar17,uVar1,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,
               uVar12,uVar13,uVar14);
    iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x48))();
    memcpy((void *)(param_1 + 4),(void *)(iVar2 + 4),0xb4);
    *(undefined1 *)(param_1 + 0xb8) = *(undefined1 *)(iVar2 + 0xb8);
    if (iVar2 != param_1) {
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(iVar2 + 0xcc);
      FUN_002e8c64(param_1 + 0xbc,*(undefined4 *)(iVar2 + 0xc4),0);
    }
    memcpy((void *)(param_1 + 0xd0),(void *)(iVar2 + 0xd0),0x94);
  }
  local_2c = 0;
  local_30 = param_3;
  iVar2 = FUN_003796dc(param_2);
  local_2c = iVar2 == 1;
  FUN_003ed880(*(undefined4 *)(param_2 + 0xbc),&local_30);
  (**(code **)*param_4)(param_4,param_5,param_1);
  uVar1 = FUN_002ffdd8(param_2);
  uVar4 = *(undefined4 *)(param_2 + 0xb4);
  uVar3 = FUN_002ea658(param_1);
  FUN_002b03d6(uVar1,uVar4,uVar3);
  FUN_002ffdd8(param_2);
  uVar15 = FUN_002b425c();
  if (((*(int **)(param_2 + 0x10) == (int *)0x0) ||
      (iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x28))(), iVar2 == 0)) ||
     (iVar2 = (**(code **)(*param_4 + 0x38))(), iVar2 != 0)) {
    uVar16 = 0;
  }
  else {
    FUN_002ffdd8(param_2);
    uVar16 = FUN_002b4202();
    uVar16 = uVar16 ^ 1 | uVar15;
  }
  uVar1 = FUN_00208e2c(param_2);
  FUN_0029fa6e(param_2);
  uVar3 = FUN_002f20ec();
  FUN_002bea08(param_2);
  uVar4 = FUN_002d5ba4();
  FUN_0029fa6e(param_2);
  uVar5 = FUN_002f2d3c();
  FUN_0029fa6e(param_2);
  uVar6 = FUN_002f238e();
  uVar7 = FUN_002ea65e(param_1);
  uVar8 = FUN_002ea67a(param_1);
  FUN_002b74bc(uVar1,uVar3,uVar16,uVar4,bVar19,uVar15,uVar5,uVar6,uVar7,uVar8,
               *(undefined4 *)(param_2 + 0xb8));
  uVar1 = FUN_002eb438(param_2);
  FUN_002af520(uVar1,*(undefined4 *)(param_2 + 0xb4),bVar19,*(undefined4 *)(param_2 + 0xb8));
  uVar1 = FUN_00230048(param_2);
  FUN_002afdd8(uVar1,*(undefined4 *)(param_2 + 0xb4),bVar19,*(undefined4 *)(param_2 + 0xb8));
  piVar18 = *(int **)(param_2 + 0x10);
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 0x38))(piVar18,param_4,param_5,*(undefined4 *)(param_2 + 0xb8));
  }
  uVar1 = FUN_002bea08(param_2);
  local_34[0] = FUN_002ea668(param_1);
  uVar3 = FUN_002ea66e(param_1);
  FUN_002d551c(uVar1,local_34,uVar3);
  uVar1 = FUN_0025e054(param_2);
  FUN_0029e6f4(uVar1,param_5,bVar19,param_1);
  uVar1 = FUN_001b249a(param_2);
  FUN_002fcda8(uVar1,param_1);
  uVar1 = FUN_0029fa6e(param_2);
  FUN_002f0000(uVar1,param_5,param_1);
  FUN_0053d514(auStack_28);
  return;
}

