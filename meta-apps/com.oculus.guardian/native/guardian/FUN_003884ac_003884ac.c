// libguardian.so  003884ac  depth=1
// calls FUN_00387300
// calls FUN_00388648

void FUN_003884ac(undefined1 *param_1,long param_2,long *param_3,long *param_4)

{
  char cVar1;
  char cVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_68 [32];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *param_1 = *(undefined1 *)(param_2 + 0xe3);
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 4) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  if ((ulong)((param_4[1] - *param_4 >> 2) * -0x5555555555555555) < 2) {
    FUN_002db334(param_4,2);
  }
  puVar4 = (undefined4 *)*param_3;
  if ((ulong)((param_3[1] - (long)puVar4 >> 2) * -0x5555555555555555) < 2) {
    FUN_002db334(param_3,2);
    puVar4 = (undefined4 *)*param_3;
  }
  cVar1 = *(char *)(param_2 + 0xe4);
  cVar2 = *(char *)(param_2 + 0xe3);
  if ((cVar1 == '\0') || (cVar2 != '\0')) {
    if ((cVar1 == '\0') || (cVar2 == '\0')) {
      if ((cVar1 == '\0') && (cVar2 != '\0')) {
        FUN_00388648(auStack_68,param_2,param_1,param_3,param_4);
        *param_1 = 0;
      }
    }
    else {
      FUN_00388648(auStack_68,param_2,param_1,param_3,param_4);
      FUN_00387300(param_2,param_3);
    }
  }
  else {
    puVar6 = (undefined4 *)*param_4;
    if (*(char *)(param_2 + 0xdc) == '\0') {
      if (*(char *)(param_2 + 0xdd) == '\0') {
        uVar7 = 0;
        uVar8 = 0;
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(param_2 + 0x8c);
        uVar8 = *(undefined4 *)(param_2 + 0x90);
        uVar7 = *(undefined4 *)(param_2 + 0x94);
      }
    }
    else {
      uVar9 = *(undefined4 *)(param_2 + 0x74);
      uVar8 = *(undefined4 *)(param_2 + 0x78);
      uVar7 = *(undefined4 *)(param_2 + 0x7c);
    }
    *puVar6 = uVar9;
    puVar6[1] = uVar8;
    puVar6[2] = uVar7;
    puVar6[3] = uVar9;
    puVar6[4] = uVar8;
    puVar6[5] = uVar7;
    *puVar4 = uVar9;
    puVar4[1] = uVar8;
    puVar4[2] = uVar7;
    puVar4[3] = uVar9;
    puVar4[4] = uVar8;
    puVar4[5] = uVar7;
    *param_1 = 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

