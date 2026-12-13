// libguardian.so  00342240  depth=1
// calls FUN_00341d00

void FUN_00342240(long param_1,byte param_2)

{
  FUN_00341d00(param_1 + -8,"intrusion_detection_has_seen_nux",param_2 & 1);
  *(byte *)(param_1 + 0x2d) = param_2 & 1;
  return;
}

