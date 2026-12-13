// libguardian.so  003e425c  depth=2
// calls FUN_003e409c

void FUN_003e425c(long param_1)

{
  undefined4 uVar1;
  long *plVar2;
  
                    /* try { // try from 003e426c to 004e4277 has its CatchHandler @ 003e42c8 */
  uVar1 = FUN_003e3ee4(*(undefined8 *)(param_1 + 8),0x11);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x100);
                    /* try { // try from 003e428c to 004e4297 has its CatchHandler @ 003e42cc */
  (**(code **)(*plVar2 + 0x60))(plVar2,uVar1,0xd);
                    /* try { // try from 003e4298 to 004e42df has its CatchHandler @ 003e41f4 */
  FUN_003e409c(param_1,"lost");
  return;
}

