// libguardian.so  0030b690  depth=1
// calls FUN_0030b4f0

void FUN_0030b690(long param_1,undefined4 param_2)

{
  mutex *this;
  char cVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  byte local_68 [16];
  void *local_58;
  undefined4 local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_4c = param_2;
  lVar4 = FUN_002f75b0(param_1 + 0xc0,&local_4c);
  if (lVar4 == 0) {
    lVar4 = FUN_002f75b0(param_1 + 0xe8,&local_4c);
    if (lVar4 == 0) {
      this = (mutex *)(param_1 + 0x160);
      std::__ndk1::mutex::lock(this);
      lVar4 = FUN_002f75b0(param_1 + 0x138,&local_4c);
      if (((lVar4 == 0) || (lVar4 = FUN_002f75b0(&DAT_0052af78,&local_4c), lVar4 == 0)) ||
         (*(long *)(lVar4 + 0x28) == 0)) {
        std::__ndk1::mutex::unlock(this);
      }
      else {
        FUN_002ca5f0(local_68);
        plVar5 = *(long **)(param_1 + 0x198);
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 8))(plVar5,local_68);
        }
        if ((local_68[0] & 1) != 0) {
          operator_delete(local_58);
        }
        FUN_0030d1f8(param_1 + 0x138,&local_4c);
        FUN_0030b4f0(param_1);
        lVar4 = FUN_002f75b0(param_1 + 0xe8,&local_4c);
        std::__ndk1::mutex::unlock(this);
        if (lVar4 != 0) goto LAB_0030b6ec;
      }
      bVar3 = false;
      goto LAB_0030b6f8;
    }
LAB_0030b6ec:
    cVar1 = *(char *)(lVar4 + 0x14);
  }
  else {
    cVar1 = *(char *)(lVar4 + 0x14);
  }
  bVar3 = cVar1 != '\0';
LAB_0030b6f8:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}

