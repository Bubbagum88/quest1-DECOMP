// libshell.so  00208530  depth=2
// calls FUN_00205bd0

void FUN_00208530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_5 + 0x40);
  uVar2 = __wrap__Znwj(0x2a8);
  FUN_00205bd0(uVar2,param_3,param_4,*(undefined4 *)(param_5 + 0x3c),cVar1 == '\0',param_6);
  *param_1 = uVar2;
  return;
}

