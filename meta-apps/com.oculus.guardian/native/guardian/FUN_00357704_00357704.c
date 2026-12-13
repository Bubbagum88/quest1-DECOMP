// libguardian.so  00357704  depth=1
// calls FUN_003dec5c

void FUN_00357704(long param_1)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 8);
  uVar3 = (ulong)(*(byte *)(lVar5 + 0x158) >> 1);
  if ((*(byte *)(lVar5 + 0x158) & 1) != 0) {
    uVar3 = *(ulong *)(lVar5 + 0x160);
  }
  if (uVar3 == 0x1f) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar5 + 0x158),0,0xffffffffffffffff,"sceneRecoveryBackoutRealignment",
                       0x1f);
    if (iVar2 != 0) {
      lVar5 = *(long *)(param_1 + 8);
      goto LAB_00357758;
    }
    pcVar4 = "sceneRecoveryBackoutRealignment";
  }
  else {
LAB_00357758:
    uVar3 = (**(code **)(**(long **)(lVar5 + 0x130) + 0x3c0))();
    if ((uVar3 & 1) != 0) goto LAB_00357788;
    pcVar4 = "sceneRecoveryEnd";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar4);
LAB_00357788:
  lVar5 = *(long *)(param_1 + 8);
  bVar1 = (**(code **)(**(long **)(lVar5 + 0x148) + 0x78))();
  *(byte *)(lVar5 + 0x2b9) = bVar1 & 1;
                    /* WARNING: Could not recover jumptable at 0x003577bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x238))();
  return;
}

