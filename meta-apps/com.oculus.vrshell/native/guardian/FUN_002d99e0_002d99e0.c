// libshell.so  002d99e0  depth=0
// refs "com.oculus.guardian"
// refs "com.oculus.vrguardianservice"
// refs "com.oculus.vrguardianservice.VrGuardianService"
// refs "com.oculus.vrguardianservice.VrGuardianUserService"
// refs "guardianserver"

bool FUN_002d99e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    local_2c = 0x26;
    local_28 = param_2;
    uStack_24 = param_3;
    local_20 = param_4;
    iVar1 = FUN_0047cad0(&local_2c);
    *(bool *)(param_1 + 0xc) = iVar1 == 0;
    if (iVar1 != 0) {
      return false;
    }
  }
  iVar1 = DAT_002d9b74 + 0x2d99fe;
  FUN_0047cc88(iVar1,DAT_002d9b78 + 0x2d9a00);
  FUN_0047cc88(iVar1,DAT_002d9b7c + 0x2d9a0c);
  iVar1 = FUN_00272f9c(param_1,param_2,param_3,param_4,iVar1,DAT_002d9b80 + 0x2d9a1a,
                       DAT_002d9b84 + 0x2d9a20);
  if (iVar1 != 0) {
    FUN_002d9b88(param_1 + 0x80,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0xb0,*(undefined4 *)(param_1 + 8));
    FUN_002d9c58(param_1 + 0xd4,*(undefined4 *)(param_1 + 8));
    FUN_002d9c58(param_1 + 500,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x314,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x338,*(undefined4 *)(param_1 + 8));
    FUN_002732e4(param_1 + 0x35c,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x388,*(undefined4 *)(param_1 + 8));
    FUN_002d9ccc(param_1 + 0x3ac,*(undefined4 *)(param_1 + 8));
    FUN_002d9d38(param_1 + 0x410,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x45c,*(undefined4 *)(param_1 + 8));
    FUN_002732e4(param_1 + 0x480,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x4ac,*(undefined4 *)(param_1 + 8));
    FUN_002d9da4(param_1 + 0x4d0,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x550,*(undefined4 *)(param_1 + 8));
    FUN_002d9e10(param_1 + 0x574,*(undefined4 *)(param_1 + 8));
    FUN_002d9e10(param_1 + 0x69c,*(undefined4 *)(param_1 + 8));
    FUN_002d9e10(param_1 + 0x7c4,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x8ec,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x910,*(undefined4 *)(param_1 + 8));
    FUN_002d9e84(param_1 + 0x934,*(undefined4 *)(param_1 + 8));
    FUN_002d9b88(param_1 + 0x1154,*(undefined4 *)(param_1 + 8));
    FUN_002d9ef8(param_1 + 0x1184,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x120c,*(undefined4 *)(param_1 + 8));
    FUN_002d9bf0(param_1 + 0x1230,*(undefined4 *)(param_1 + 8));
  }
  return iVar1 != 0;
}

