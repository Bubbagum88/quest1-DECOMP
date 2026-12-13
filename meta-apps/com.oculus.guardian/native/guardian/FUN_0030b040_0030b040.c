// libguardian.so  0030b040  depth=0
// calls FUN_0030aee8
// refs "GuardianGatekeeperAndSysPropMgr"

void FUN_0030b040(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2)

{
  void *pvVar1;
  long lVar2;
  char *pcVar3;
  void *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined4 local_8c;
  char *local_88 [2];
  void *local_78;
  undefined4 local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  __ptr = calloc(1,0x20);
  if (__ptr != (void *)0x0) {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
    FUN_002ff0c4(__ptr,0);
    *(undefined4 *)((long)__ptr + 0x10) = 7;
  }
  lVar4 = FUN_002feb18(__ptr,"GuardianGatekeeperAndSysPropMgr");
  if (lVar4 != 0) {
    FUN_002ff0c4(lVar4,0);
    *(undefined4 *)(lVar4 + 0x10) = 7;
  }
  if (DAT_0052af88 != (long *)0x0) {
    plVar7 = DAT_0052af88;
    do {
      uVar5 = (**(code **)(*param_2 + 0x58))(param_2,(int)plVar7[2]);
      FUN_0030aee8(local_88,param_2,plVar7 + 3,1);
      pvVar1 = (void *)((ulong)local_88 | 1);
      if (((ulong)local_88[0] & 1) != 0) {
        pvVar1 = local_78;
      }
      lVar6 = FUN_002feb18(lVar4,pvVar1);
      if (lVar6 != 0) {
        FUN_002ff0c4(lVar6,0);
        pcVar3 = "IsContextPriorityExtensionPresent: true";
        if ((uVar5 & 1) == 0) {
          pcVar3 = "IsContextPriorityExtensionPresent: false";
        }
        *(undefined4 *)(lVar6 + 0x10) = 2;
        *(char **)(lVar6 + 8) = pcVar3 + 0x23;
      }
      if (((ulong)local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
  }
  local_88[0] = (char *)0x0;
  local_8c = 0;
  if (__ptr != (void *)0x0) {
    local_88[0] = (char *)0x0;
    local_8c = 0;
    local_6c = 0;
    FUN_002ff1dc(__ptr,0,local_88,&local_8c,&local_6c,0,1);
    local_8c = local_6c;
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(param_1,local_88[0]);
  free(local_88[0]);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

