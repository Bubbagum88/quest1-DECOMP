// libshell.so  002e7a68  depth=0
// calls FUN_002d7c54
// calls FUN_002d7e7c
// calls FUN_002d8ca8
// refs "OverlayGuardianFlow::ParseShellUri IsRequestingActivation() = %i"
// refs "OverlayGuardianFlow::ParseShellUri shellGuardianState = %i"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/FlowControl/OverlayGuardianFlow.cpp"

int FUN_002e7a68(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  ushort local_2c [4];
  undefined4 local_24;
  byte local_20 [10];
  undefined2 uStack_16;
  
  uVar1 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  if (uVar1 < 2) {
    bVar3 = 0;
  }
  else {
    bVar3 = *(byte *)(param_1 + 0x20) ^ 1;
  }
  iVar4 = DAT_002e7b38 + 0x2e7a8e;
  FUN_004fdb38(iVar4,DAT_002e7b3c + 0x2e7a90,bVar3);
  uVar2 = FUN_002d7c54(*(undefined4 *)(param_1 + 0x14));
  FUN_004fdb38(iVar4,DAT_002e7b40 + 0x2e7aa4,uVar2);
  FUN_002d7e7c(*(undefined4 *)(param_1 + 0x14));
  iVar4 = FUN_002d8ca8(*(undefined4 *)(param_1 + 0x14),param_2,param_3);
  if (iVar4 != 0) {
    local_20[5] = 100;
    local_20[6] = 0x69;
    local_20[7] = 0x61;
    local_20[8] = 0x6e;
    local_20[0] = 0x10;
    local_20[1] = 0x47;
    local_20[2] = 0x75;
    local_20[3] = 0x61;
    local_20[4] = 0x72;
    local_20[9] = 0;
    local_2c[0] = 0;
    FUN_00344470(*(undefined4 *)(param_1 + 0x1c),local_20,param_2,local_2c,param_3);
    if ((local_2c[0] & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    if ((local_20[0] & 1) != 0) {
      __wrap__ZdlPv(CONCAT22(uStack_16,CONCAT11(local_20[9],local_20[8])));
    }
  }
  return iVar4;
}

