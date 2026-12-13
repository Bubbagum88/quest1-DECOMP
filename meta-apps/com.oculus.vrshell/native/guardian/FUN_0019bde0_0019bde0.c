// libshell.so  0019bde0  depth=2
// calls FUN_0019f3a0

void FUN_0019bde0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auStack_1cc [4];
  undefined4 local_1c8;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_7c [4];
  int local_78;
  int local_74;
  int local_54;
  
  piVar10 = *(int **)(DAT_0019c064 + 0x19bdf4);
  local_54 = *piVar10;
  FUN_0053d4e8(auStack_7c,DAT_0019c068 + 0x19be04);
  FUN_00342530(*(undefined4 *)(param_1 + 0x618));
  if (*(char *)(param_1 + 0x600) != '\0') {
    FUN_0019e4d0(&local_78,param_1);
    FUN_00213aec(auStack_1cc,&local_78);
    if (local_78 != 0) {
      local_74 = local_78;
      __wrap__ZdlPv();
    }
    FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    iVar3 = FUN_002f20de();
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0032cfb0();
    }
    FUN_0034256c(*(undefined4 *)(param_1 + 0x618),*(undefined4 *)(param_1 + 0x5f8),uVar4,auStack_1cc
                );
    FUN_001a4f26(auStack_1cc,local_1c8);
  }
  FUN_0034340c(&local_78,*(undefined4 *)(param_1 + 0x618));
  glBlendEquation(0x8006);
  FUN_0019e474(param_1);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x34))(*(int **)(param_1 + 0x1c),param_1 + 0x2c);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))
                    (*(int **)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x18));
  if (iVar3 == 0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x2c))
                      (*(int **)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x18));
    if (iVar3 != 0) {
      FUN_0019c06c(param_1);
    }
  }
  else {
    FUN_0019cf00(param_1);
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x30))();
  if (iVar3 == 0) {
    iVar3 = FUN_004fd6ac(*(undefined4 *)(param_1 + 0x40));
    if (iVar3 == 0) {
      FUN_004fd960(*(undefined4 *)(param_1 + 0x40));
    }
  }
  else {
    iVar3 = FUN_00217492(*(undefined4 *)(param_1 + 0x660));
    if (iVar3 != 0) {
      FUN_0019e5b0(param_1);
    }
    FUN_003ed7a8(*(undefined4 *)(param_1 + 0x644));
    FUN_0019e34c(param_1);
    uVar13 = FUN_00303190(*(undefined4 *)(param_1 + 0xa0));
    if ((int)uVar13 != 0) {
      FUN_0024c82c(*(undefined4 *)(param_1 + 0x38),(int)((ulonglong)uVar13 >> 0x20),
                   SUB84((double)*(float *)(param_1 + 0x5f8),0),
                   (int)((ulonglong)(double)*(float *)(param_1 + 0x5f8) >> 0x20),
                   *(undefined8 *)(param_1 + 0x5f0));
    }
    local_80 = 0;
    local_88 = 0;
    local_84 = 0;
    local_8c = 0;
    FUN_001cd8f0(*(undefined4 *)(param_1 + 200),&local_80,&local_84);
    FUN_001cd958(*(undefined4 *)(param_1 + 200),&local_88,&local_8c);
    uVar2 = local_80;
    uVar1 = local_84;
    uVar9 = local_88;
    uVar4 = local_8c;
    uVar11 = *(undefined4 *)(param_1 + 0xbc);
    uVar12 = *(undefined4 *)(param_1 + 0x5f8);
    uVar5 = FUN_0035e1ba(*(undefined4 *)(param_1 + 0x638));
    uVar8 = *(undefined4 *)(param_1 + 0x1f0);
    uVar7 = *(undefined4 *)(param_1 + 500);
    uVar6 = FUN_00388aa8();
    FUN_003f0080(uVar11,param_1 + 0x488,uVar12,uVar2,uVar1,uVar9,uVar4,uVar5,uVar8,uVar7,uVar6);
    FUN_003efe84(auStack_1cc,*(undefined4 *)(param_1 + 0xbc));
    FUN_003662e0(*(undefined4 *)(param_1 + 0x84),auStack_1cc);
    uVar13 = *(undefined8 *)(param_1 + 0x5f0);
    FUN_0019f3a0(param_1,*(undefined4 *)(param_1 + 0x5f8),(int)uVar13,
                 (int)((ulonglong)uVar13 >> 0x20));
    FUN_0032faac(*(undefined4 *)(param_1 + 0x70));
    FUN_00300c08(*(undefined4 *)(param_1 + 0x74),param_1 + 0x78,*(undefined4 *)(param_1 + 0x48));
    FUN_002bf946(*(undefined4 *)(param_1 + 0x634));
    uVar9 = *(undefined4 *)(param_1 + 0x84);
    uVar4 = FUN_00381d1a(*(undefined4 *)(param_1 + 0x630));
    uVar4 = FUN_003663f0(uVar9,uVar4);
    FUN_002bf968(*(undefined4 *)(param_1 + 0x634));
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))
              (*(int **)(param_1 + 0x1c),param_1 + 0x488,uVar4);
    FUN_002bfbbc(*(undefined4 *)(param_1 + 0x634));
    FUN_00366b90(*(undefined4 *)(param_1 + 0x84));
  }
  FUN_00340e18(&local_78);
  FUN_0053d514(auStack_7c);
  if (*piVar10 != local_54) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

