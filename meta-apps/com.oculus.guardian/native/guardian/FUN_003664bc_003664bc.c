// libguardian.so  003664bc  depth=1
// calls FUN_0036667c
// calls FUN_00366c9c

void FUN_003664bc(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_88 [24];
  undefined4 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar1 = *(undefined1 *)(param_2 + 0xdf);
  uVar2 = *(undefined1 *)(param_2 + 0xe0);
  uVar3 = *(undefined1 *)(param_2 + 0xe1);
  uVar4 = *(undefined1 *)(param_2 + 0x56);
  (**(code **)(*param_1 + 0x98))();
  FUN_0036667c(param_1,param_2,param_2 + 0x1c,param_2 + 0x38,uVar1,uVar2,uVar3,param_2 + 0x74,
               param_2 + 0x8c,uVar4);
  if ((ulong)((param_1[0x6c] - param_1[0x6b] >> 2) * -0x5555555555555555) <
      (ulong)(long)*(int *)((long)param_1 + 0x32c)) {
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  else {
    FUN_00366c9c(auStack_88,param_1,param_2);
    uVar5 = (**(code **)(*(long *)param_1[2] + 400))
                      ((long *)param_1[2],*(undefined4 *)((long)param_1 + 0x3ec),auStack_88,local_70
                      );
    if ((uVar5 & 1) == 0) {
      if ((DAT_00526b08 & 0xc) != 0) {
        FUN_00333f78(&PTR_s_GuardianSceneRecoveryMgr_00526af8,4,
                     "{}: Failed to realign a room entity data",0x28,"HandleWallDrawing",0x11);
      }
    }
    else {
      FUN_003670e4(param_1,*(undefined4 *)((long)param_1 + 0x3ec));
      (**(code **)(*(long *)param_1[0x70] + 0x50))(0x3f000000);
      (**(code **)(*(long *)param_1[0x70] + 0x58))(DAT_00233620);
    }
    FUN_002d2030(auStack_88);
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  if (lVar6 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

