// libguardian.so  002da570  depth=1
// calls FUN_003dec5c

void FUN_002da570(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(0x3f800000,plVar1,7,0,0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(0x3f800000,plVar1,7,1,0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(DAT_002334b0,plVar1,7,3,0);
  if (*(char *)(*(long *)(param_1 + 8) + 0x110) != '\0') {
    return;
  }
  FUN_003dec5c(*(long *)(param_1 + 8),"stopForceShow");
  return;
}

