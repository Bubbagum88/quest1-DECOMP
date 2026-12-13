// libguardian.so  003f0bf8  depth=0
// refs "GuardianSDKServer Client Disconnected %i, %s, %s"

void FUN_003f0bf8(undefined8 param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = (long)param_2 + 9;
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    lVar1 = *(long *)(param_2 + 6);
  }
  lVar2 = (long)param_2 + 0x21;
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    lVar2 = *(long *)(param_2 + 0xc);
  }
  __android_log_print(4,"REFLECT [RUNTIMEIPC]","GuardianSDKServer Client Disconnected %i, %s, %s",
                      *param_2,lVar1,lVar2);
  return;
}

