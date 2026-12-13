// libguardian.so  002e1160  depth=0
// refs "Guardian Setting: %s Value: %s"
// refs "Guardian Setting: Not allow to set the setting: %s"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002e1160(long param_1,int *param_2)

{
  char *__s1;
  char *pcVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  char *local_a8;
  char *pcStack_a0;
  char *local_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  char *local_80;
  char *local_78;
  char *pcStack_70;
  byte local_68;
  undefined7 uStack_67;
  void *local_58;
  char local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_a8 = "name";
  pcStack_a0 = "";
  if (*param_2 == 5) {
    FUN_002e4584(&local_68,param_2 + 2,&local_a8);
    if (((local_50 == '\0') || (lVar6 = CONCAT71(uStack_67,local_68), lVar6 == 0)) ||
       (*(int *)(lVar6 + 0x40) != 6)) goto LAB_002e11e4;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_90,(basic_string *)(lVar6 + 0x48));
  }
  else {
LAB_002e11e4:
    FUN_002ca5f0(local_90,&DAT_0022122c);
  }
  local_78 = "action";
  pcStack_70 = "";
  __s1 = (char *)((ulong)local_90 | 1);
  if (((byte)local_90[0] & 1) != 0) {
    __s1 = local_80;
  }
  if (*param_2 == 5) {
    FUN_002e4584(&local_68,param_2 + 2,&local_78);
    if (((local_50 != '\0') && (lVar6 = CONCAT71(uStack_67,local_68), lVar6 != 0)) &&
       (*(int *)(lVar6 + 0x40) == 6)) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_a8,(basic_string *)(lVar6 + 0x48));
      goto LAB_002e1274;
    }
  }
  FUN_002ca5f0(&local_a8,"status");
LAB_002e1274:
  local_78 = "val";
  pcStack_70 = "";
  pcVar1 = (char *)((ulong)&local_a8 | 1);
  if (((ulong)local_a8 & 1) != 0) {
    pcVar1 = local_98;
  }
  if (((*param_2 == 5) && (FUN_002e4584(&local_68,param_2 + 2,&local_78), local_50 != '\0')) &&
     ((lVar6 = CONCAT71(uStack_67,local_68), lVar6 != 0 && (*(int *)(lVar6 + 0x40) == 2)))) {
    bVar3 = *(char *)(lVar6 + 0x48) != '\0';
  }
  else {
    bVar3 = false;
  }
  iVar4 = strcmp(__s1,"none");
  if (iVar4 != 0) {
    iVar4 = strcmp(pcVar1,"set");
    if (iVar4 == 0) {
      FUN_002ca5f0(&local_68,__s1);
      lVar6 = FUN_002e5dcc(param_1 + 0xa8,&local_68);
      if ((local_68 & 1) != 0) {
        operator_delete(local_58);
      }
      if (lVar6 == 0) {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                     "Guardian Setting: Not allow to set the setting: %s",__s1);
      }
      else {
        (**(code **)(**(long **)(param_1 + 0x1a0) + 0x88))(*(long **)(param_1 + 0x1a0),bVar3);
      }
    }
    else {
      iVar4 = strcmp(pcVar1,"status");
      if (iVar4 == 0) {
        uVar5 = (**(code **)(**(long **)(param_1 + 0x1a0) + 0x38))();
        pcVar1 = "True";
        if ((uVar5 & 1) == 0) {
          pcVar1 = "False";
        }
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                     "Guardian Setting: %s Value: %s",__s1,pcVar1);
      }
    }
  }
  if (((ulong)local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

