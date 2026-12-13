// libguardian.so  002e4074  depth=1
// calls FUN_002e41f4
// calls FUN_002ebe10

void FUN_002e4074(long param_1)

{
  long lVar1;
  byte *pbVar2;
  ulong *puVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x100));
  if (*(long *)(param_1 + 0xf8) != 0) {
    uVar4 = *(ulong *)(param_1 + 0xf0);
    lVar6 = *(long *)(*(long *)(param_1 + 0xd8) + (uVar4 / 0xaa) * 8);
    FUN_002ca5f0(local_78,"ProcessJsonCmd");
    uVar4 = uVar4 % 0xaa;
    pbVar5 = (byte *)(lVar6 + uVar4 * 0x18);
    lVar6 = lVar6 + uVar4 * 0x18;
    uVar4 = (ulong)(*pbVar5 >> 1);
    pbVar2 = pbVar5 + 1;
    if ((*pbVar5 & 1) != 0) {
      uVar4 = *(ulong *)(lVar6 + 8);
      pbVar2 = *(byte **)(lVar6 + 0x10);
    }
    puVar3 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_78,(char *)pbVar2,uVar4);
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    FUN_002ebe10("JsonCmd",&local_60);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    FUN_002e41f4(param_1,pbVar5);
    FUN_002e73b4(param_1 + 0xd0);
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x100));
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

