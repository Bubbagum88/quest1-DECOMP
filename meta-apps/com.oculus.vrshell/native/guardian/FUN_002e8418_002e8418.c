// libshell.so  002e8418  depth=0
// calls FUN_002e8638
// refs "ShellControl::BroadcastIntent::Guardian"

void FUN_002e8418(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte local_7c [8];
  uint local_74;
  byte local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  FUN_0053d2a4(&local_20,DAT_002e8610 + 0x2e8428,param_2);
  uVar1 = FUN_00210ff8(&local_20);
  switch(uVar1) {
  case 5:
    FUN_004fdb38(DAT_002e8624 + 0x2e845c,DAT_002e8628 + 0x2e845e);
    break;
  default:
    puVar2 = local_18;
    if ((local_20 & 1) == 0) {
      puVar2 = auStack_1f;
    }
    FUN_004fdb38(DAT_002e8630 + 0x2e851a,DAT_002e8634 + 0x2e8522,puVar2);
    break;
  case 7:
    FUN_004fdb38(DAT_002e861c + 0x2e846a,DAT_002e8620 + 0x2e846c);
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
    goto LAB_002e85ae;
  case 8:
    FUN_004fdb38(DAT_002e8614 + 0x2e8492,DAT_002e8618 + 0x2e8494);
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
    goto LAB_002e85ae;
  case 0xc:
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
    goto LAB_002e85ae;
  case 0xd:
    FUN_003797a0(param_1);
    FUN_002e94ce();
    uVar1 = FUN_002eb438(param_1);
    FUN_002af708(uVar1,param_2);
    break;
  case 0xe:
    FUN_003797a0(param_1);
    FUN_002e94ce();
    uVar1 = FUN_00230048(param_1);
    FUN_002af708(uVar1,param_2);
    break;
  case 0x12:
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    uVar1 = FUN_00208e2c(param_1);
    local_7c[0] = 0xe;
    local_7c[1] = 0x6f;
    local_7c[2] = 0x76;
    local_7c[3] = 0x65;
    local_7c[4] = 0x72;
    local_7c[5] = 0x6c;
    local_7c[6] = 0x61;
    local_7c[7] = 0x79;
    local_74 = local_74 & 0xffffff00;
    FUN_00211ef4(uVar3,uVar1,param_2,local_7c);
    goto LAB_002e8578;
  case 0x13:
    FUN_0053d2a4(local_7c,DAT_002e862c + 0x2e8566,param_2);
    uVar1 = FUN_00208e2c(param_1);
    FUN_002b7d4c(uVar1,local_7c);
LAB_002e8578:
    if ((local_7c[0] & 1) != 0) {
      __wrap__ZdlPv(local_74);
    }
    break;
  case 0x14:
    FUN_003797a0(param_1);
    FUN_002e94ce();
    break;
  case 0x15:
    FUN_002663b6(local_7c);
    FUN_002e8638(param_1,param_2,&local_20,param_3,local_7c,1);
LAB_002e85ae:
    FUN_00265de8(local_7c);
    break;
  case 0x16:
    uVar1 = FUN_002f84ec(param_1);
    FUN_00339fcc(uVar1,param_2);
  }
  FUN_003793f8(param_1);
  if ((local_20 & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  return;
}

