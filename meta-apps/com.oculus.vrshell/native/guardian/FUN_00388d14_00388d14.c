// libshell.so  00388d14  depth=0
// refs "persist.oculus.guardian_disable"

void FUN_00388d14(void)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  char local_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar2 = *(int **)(DAT_00388d80 + 0x388d22);
  local_c = *piVar2;
  local_28 = 0;
  local_38 = 0;
  local_48 = 0;
  local_58 = 0;
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_1c = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  uStack_24 = uStack_64;
  uStack_20 = uStack_60;
  uStack_18 = uStack_64;
  uStack_14 = uStack_60;
  uStack_10 = uStack_5c;
  iVar1 = __system_property_get(DAT_00388d84 + 0x388d2a);
  if (iVar1 < 1) {
    bVar3 = true;
  }
  else {
    iVar1 = atoi(local_68);
    bVar3 = iVar1 != 1;
  }
  if (*piVar2 == local_c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}

