// libguardian.so  00300cf0  depth=0
// refs "shell_dialog_guardian_setup"

void FUN_00300cf0(undefined8 param_1,long *param_2,undefined4 param_3,basic_string *param_4)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  byte local_a8 [8];
  ulong local_a0;
  char *local_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_60,"shell_dialog_guardian_setup");
  uVar4 = (**(code **)(*param_2 + 0x68))(param_2,param_3);
  FUN_002ca5f0(local_78,uVar4);
  std::__ndk1::operator+((__ndk1 *)"?dialogName=",(char *)local_78,param_4);
  if ((long *)param_2[0x24] != param_2 + 0x25) {
    plVar8 = (long *)param_2[0x24];
    do {
      (**(code **)(*(long *)plVar8[4] + 0x18))(local_a8,(long *)plVar8[4],param_3);
      uVar1 = (ulong)(local_a8[0] >> 1);
      pcVar3 = (char *)((ulong)local_a8 | 1);
      if ((local_a8[0] & 1) != 0) {
        uVar1 = local_a0;
        pcVar3 = local_98;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_90,pcVar3,uVar1);
      if ((local_a8[0] & 1) != 0) {
        operator_delete(local_98);
      }
      plVar5 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar5 = plVar8 + 2;
        plVar6 = (long *)*plVar5;
        if ((long *)*plVar6 != plVar8) {
          do {
            lVar7 = *plVar5;
            plVar5 = (long *)(lVar7 + 0x10);
            plVar6 = (long *)*plVar5;
          } while (*plVar6 != lVar7);
        }
      }
      else {
        do {
          plVar6 = plVar5;
          plVar5 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      plVar8 = plVar6;
    } while (plVar6 != param_2 + 0x25);
  }
  FUN_002d5cc0(param_1,local_60,local_90);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

