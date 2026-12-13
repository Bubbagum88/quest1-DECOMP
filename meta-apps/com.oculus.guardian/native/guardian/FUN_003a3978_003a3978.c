// libguardian.so  003a3978  depth=1
// calls FUN_003a39b8
// calls Init

void FUN_003a3978(long param_1,_JavaVM *param_2,_jobject *param_3,byte param_4)

{
  if (*(GuardianOpenXrMgr **)(param_1 + 0x68) != (GuardianOpenXrMgr *)0x0) {
    OVR::Guardian::GuardianOpenXrMgr::Init
              (*(GuardianOpenXrMgr **)(param_1 + 0x68),param_2,param_3,*(void **)(param_1 + 0x28),
               *(void **)(param_1 + 0x30),*(void **)(param_1 + 0x38),
               (basic_string *)(param_1 + 0x40),(bool)(param_4 & 1));
  }
  FUN_003a39b8(param_1);
  return;
}

