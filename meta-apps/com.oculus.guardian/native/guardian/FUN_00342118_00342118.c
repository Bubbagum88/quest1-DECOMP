// libguardian.so  00342118  depth=1
// calls FUN_00341d00

void FUN_00342118(long param_1,byte param_2)

{
  FUN_00341d00(param_1,"intrusion_detection_has_seen_nux",param_2 & 1);
  *(byte *)(param_1 + 0x35) = param_2 & 1;
  return;
}

