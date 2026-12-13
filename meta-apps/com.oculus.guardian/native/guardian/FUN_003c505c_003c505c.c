// libguardian.so  003c505c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp"

void FUN_003c505c(undefined8 *param_1,long param_2,byte *param_3)

{
  long lVar1;
  long lVar2;
  allocator *paVar3;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  basic_string local_60 [16];
  void *local_50;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_3 & 1) == 0) {
    pbVar6 = param_3 + 1;
    uVar4 = (ulong)(*param_3 >> 1);
  }
  else {
    uVar4 = *(ulong *)(param_3 + 8);
    pbVar6 = *(byte **)(param_3 + 0x10);
  }
  lVar5 = uVar4 << 0x20;
  do {
    if (uVar4 == 0) {
      paVar3 = (allocator *)0xffffffffffffffff;
      goto LAB_003c50cc;
    }
    lVar2 = uVar4 - 1;
    lVar5 = lVar5 + -0x100000000;
    uVar4 = uVar4 - 1;
  } while (pbVar6[lVar2] != 0x2f);
  paVar3 = (allocator *)(lVar5 >> 0x20);
LAB_003c50cc:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_60,(ulong)param_3,0,paVar3);
  lVar5 = FUN_003c5f88(param_2 + 0x28,local_60);
  if (param_2 + 0x30 == lVar5) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                 "Transform Node parent not found. Node may have already been removed.");
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    local_40 = local_60;
    lVar5 = FUN_003c6498(param_2 + 0x28,local_60,&DAT_0024b333,&local_40,auStack_48);
    *param_1 = *(undefined8 *)(lVar5 + 0x38);
    lVar5 = *(long *)(lVar5 + 0x40);
    param_1[1] = lVar5;
    if (lVar5 != 0) {
      FUN_00506170(1,lVar5 + 8);
    }
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

