// libshell.so  001aab74  depth=2
// calls FUN_00378b60

void FUN_001aab74(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ISwapChainApi *pIVar4;
  bool extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 extraout_r3;
  int *piVar13;
  undefined4 uVar14;
  AppJava_ *pAVar15;
  undefined4 uVar16;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  int local_58;
  int local_54;
  int *local_48;
  int local_40;
  int local_3c;
  int *local_30;
  int local_28;
  
  piVar1 = *(int **)(DAT_001aad70 + 0x1aab82);
  local_28 = *piVar1;
  FUN_004fdb38(DAT_001aad74 + 0x1aab8e,DAT_001aad78 + 0x1aab92);
  uVar5 = *(undefined4 *)(param_1 + 0x70);
  uVar6 = *(undefined4 *)(param_1 + 0x7c);
  uVar7 = *(undefined4 *)(param_1 + 0x94);
  uVar9 = *(undefined4 *)(param_1 + 0xa4);
  uVar10 = *(undefined4 *)(param_1 + 0xa8);
  uVar11 = *(undefined4 *)(param_1 + 0xac);
  uVar12 = *(undefined4 *)(param_1 + 0x9c);
  uVar16 = *(undefined4 *)(param_1 + 0xb4);
  uVar14 = *(undefined4 *)(param_1 + 200);
  uVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x94))();
  uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x98))();
  FUN_00378b60(uVar7,uVar11,uVar6,uVar9,uVar16,uVar5,uVar10,uVar12,uVar14,param_1 + 0x50,uVar2,uVar3
               ,param_1 + 100,*(undefined4 *)(param_1 + 0x74),1,*(undefined4 *)(param_1 + 0xa0),
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x38),0,
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0xc0),0,
               *(undefined4 *)(param_1 + 0xd4));
  FUN_004c9188(&local_70,0,3,8,8,8,0,0,0x3102,0);
  *(undefined4 *)(param_1 + 0x158) = local_60;
  *(undefined8 *)(param_1 + 0x148) = local_70;
  *(undefined8 *)(param_1 + 0x150) = uStack_68;
  FUN_004cb734(0);
  FUN_004c9150(1);
  piVar13 = *(int **)(param_1 + 8);
  uVar2 = FUN_0037c198(*(undefined4 *)(param_1 + 0xc0));
  (**(code **)(*piVar13 + 0x10))(piVar13,(undefined8 *)(param_1 + 0x148),uVar2,1);
  FUN_00365c58(*(undefined4 *)(param_1 + 0x78));
  uVar2 = *(undefined4 *)(param_1 + 0x9c);
  pAVar15 = *(AppJava_ **)(param_1 + 0xcc);
  pIVar4 = (ISwapChainApi *)FUN_0038fbd8(*(undefined4 *)(param_1 + 0x3c));
  (**(code **)(**(int **)(param_1 + 8) + 0x94))();
  FUN_00381d58(*(undefined4 *)(param_1 + 0x70));
  ShellVideoPlayer::OneTimeInit
            (pAVar15,(ShellConfig *)(param_1 + 0x13c),CONCAT44(extraout_r3,uVar2),pIVar4,extraout_r1
            );
  FUN_001cb362(*(undefined4 *)(param_1 + 0x80));
  FUN_001ad884(param_1);
  local_40 = DAT_001aad7c + 0x1aacf0;
  local_58 = DAT_001aad80 + 0x1aacf6;
  local_54 = param_1;
  local_48 = &local_58;
  local_3c = param_1;
  local_30 = &local_40;
  FUN_0026f9ec(*(undefined4 *)(param_1 + 0x18),&local_40,&local_58);
  if (&local_58 == local_48) {
    pcVar8 = *(code **)(*local_48 + 0x10);
LAB_001aad14:
    (*pcVar8)();
  }
  else if (local_48 != (int *)0x0) {
    pcVar8 = *(code **)(*local_48 + 0x14);
    goto LAB_001aad14;
  }
  if (&local_40 == local_30) {
    pcVar8 = *(code **)(*local_30 + 0x10);
  }
  else {
    if (local_30 == (int *)0x0) goto LAB_001aad2a;
    pcVar8 = *(code **)(*local_30 + 0x14);
  }
  (*pcVar8)();
LAB_001aad2a:
  if (*piVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

