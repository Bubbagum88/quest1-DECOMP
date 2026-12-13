// libguardian.so  002e0fb4  depth=1
// calls FUN_002d12e8

void FUN_002e0fb4(undefined8 param_1,int *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [16];
  void *local_70;
  char *local_68;
  char *pcStack_60;
  byte local_58;
  undefined7 uStack_57;
  void *local_48;
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_68 = "path";
  pcStack_60 = "";
  if (*param_2 == 5) {
    FUN_002e4584(&local_58,param_2 + 2,&local_68);
    if (((local_40 == '\0') || (lVar3 = CONCAT71(uStack_57,local_58), lVar3 == 0)) ||
       (*(int *)(lVar3 + 0x40) != 6)) goto LAB_002e1030;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_80,(basic_string *)(lVar3 + 0x48));
  }
  else {
LAB_002e1030:
    FUN_002ca5f0(local_80,&DAT_0022122c);
  }
  local_68 = "increment";
  pcStack_60 = "";
  pvVar1 = (void *)((ulong)local_80 | 1);
  if (((byte)local_80[0] & 1) != 0) {
    pvVar1 = local_70;
  }
  if (*param_2 == 5) {
    FUN_002e4584(&local_58,param_2 + 2,&local_68);
    if (((local_40 != '\0') && (lVar3 = CONCAT71(uStack_57,local_58), lVar3 != 0)) &&
       (*(int *)(lVar3 + 0x40) == 2)) {
      bVar4 = *(char *)(lVar3 + 0x48) != '\0';
      goto LAB_002e10b4;
    }
  }
  bVar4 = false;
LAB_002e10b4:
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(&local_58,pvVar1);
  FUN_002d12e8(uVar5,&local_58,bVar4);
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

