// libguardian.so  002e0c6c  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"
// refs "guardianSetConfigParam: param: %d val: %f"

void FUN_002e0c6c(long param_1,int *param_2)

{
  long lVar1;
  undefined4 uVar2;
  float fVar3;
  char *local_78;
  char *pcStack_70;
  long local_68 [3];
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_78 = "param";
  pcStack_70 = "";
  if ((((*param_2 == 5) && (FUN_002e4584(local_68,param_2 + 2,&local_78), local_50 != '\0')) &&
      (local_68[0] != 0)) && (*(int *)(local_68[0] + 0x40) == 4)) {
    uVar2 = *(undefined4 *)(local_68[0] + 0x48);
  }
  else {
    uVar2 = 0xffffffff;
  }
  local_78 = "val";
  pcStack_70 = "";
  if (((*param_2 == 5) && (FUN_002e4584(local_68,param_2 + 2,&local_78), local_50 != '\0')) &&
     (local_68[0] != 0)) {
    fVar3 = -1.0;
    if (*(int *)(local_68[0] + 0x40) == 3) {
      fVar3 = (float)*(double *)(local_68[0] + 0x48);
    }
  }
  else {
    fVar3 = -1.0;
  }
  (**(code **)(**(long **)(param_1 + 0x128) + 0xb0))(fVar3,*(long **)(param_1 + 0x128),uVar2);
  FUN_002d140c((double)fVar3,4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "guardianSetConfigParam: param: %d val: %f",uVar2);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

