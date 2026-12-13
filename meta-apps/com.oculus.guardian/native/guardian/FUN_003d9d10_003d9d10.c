// libguardian.so  003d9d10  depth=1
// calls FUN_003dec5c

void FUN_003d9d10(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x420))(plVar1,0);
  uVar2 = FUN_003d9b38(*(undefined8 *)(param_1 + 8));
                    /* try { // try from 003d9d40 to 004d9d6f has its CatchHandler @ 003d9d88 */
  if ((uVar2 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"spaceSwitchTriggerEvent");
    return;
  }
  return;
}

