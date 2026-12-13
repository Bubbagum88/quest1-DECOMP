// libguardian.so  00383958  depth=1
// calls FUN_0038399c
// calls FUN_00383a20
// calls FUN_00383ba0

void FUN_00383958(long *param_1)

{
  FUN_0038399c();
  FUN_00383a20(param_1);
  FUN_00383af0(param_1);
  FUN_00383ba0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00383998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}

