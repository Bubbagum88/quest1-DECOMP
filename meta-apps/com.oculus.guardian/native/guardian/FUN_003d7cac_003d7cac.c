// libguardian.so  003d7cac  depth=1
// calls FUN_003dec5c

void FUN_003d7cac(long param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 0xf8) + 0x2d0))();
                    /* try { // try from 003d7ccc to 004d7cf7 has its CatchHandler @ 003d7d44 */
  if (((uVar1 & 1) != 0) && (uVar1 = FUN_003d7d00(param_1), (uVar1 & 1) != 0)) {
    FUN_003dec5c(param_1,"sceneRecoveryStateMachineEnd");
    return;
  }
                    /* try { // try from 003d7cf8 to 004d7d63 has its CatchHandler @ 003d7c18 */
  return;
}

