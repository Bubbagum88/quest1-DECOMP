// libguardian.so  003570ac  depth=1
// calls FUN_00353568
// calls FUN_003dec5c

void FUN_003570ac(long param_1)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar3 + 0x60))(plVar3,0x58,7);
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = (ulong)(*(byte *)(lVar4 + 0x158) >> 1);
  if ((*(byte *)(lVar4 + 0x158) & 1) != 0) {
    uVar1 = *(ulong *)(lVar4 + 0x160);
  }
  if ((uVar1 == 0x20) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar4 + 0x158),0,0xffffffffffffffff,"roomCaptureEditEducationContinue",
                      0x20), iVar2 == 0)) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"selectFurnishingType");
  }
  FUN_00353568(*(undefined8 *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x00357148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x238))();
  return;
}

