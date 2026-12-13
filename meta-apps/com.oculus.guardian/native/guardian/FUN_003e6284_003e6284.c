// libguardian.so  003e6284  depth=1
// calls FUN_003dec5c

void FUN_003e6284(long param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar6;
  ulong uVar7;
  undefined4 uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
                    /* try { // try from 003e62b0 to 004e62b3 has its CatchHandler @ 003e62d4 */
                    /* try { // try from 003e62b4 to 004e62f3 has its CatchHandler @ 003e6260 */
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  uVar4 = (**(code **)(*plVar6 + 0x60))(plVar6);
  lVar10 = *(long *)(param_1 + 8);
                    /* catch() { ... } // from try @ 003e62b0 with catch @ 003e62d4 */
  uVar8 = 0x40;
  if ((uVar4 & 1) == 0) {
    uVar8 = 0xd;
  }
  if ((uVar2 & 0x100000) != 0) {
    uVar8 = 0x26;
  }
  (**(code **)(**(long **)(lVar10 + 0xf0) + 0x60))(*(long **)(lVar10 + 0xf0),uVar8,0xb);
  if ((uVar2 >> 8 & 1) == 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"verifiedEvent");
    uVar5 = 1;
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x108);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 0x28);
LAB_003e6328:
                    /* WARNING: Could not recover jumptable at 0x003e6334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar6,uVar5);
    return;
  }
  bVar1 = *(byte *)(lVar10 + 0x118);
  uVar7 = *(ulong *)(lVar10 + 0x120);
  uVar9 = (ulong)(bVar1 >> 1);
  uVar4 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar7;
  }
  if (uVar4 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar10 + 0x118),0,0xffffffffffffffff,"forceSetup",10);
    if (iVar3 == 0) {
      uVar5 = 0;
      plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 200);
      goto LAB_003e6328;
    }
    bVar1 = *(byte *)(lVar10 + 0x118);
    uVar7 = *(ulong *)(lVar10 + 0x120);
    uVar9 = (ulong)(bVar1 >> 1);
  }
  if ((bVar1 & 1) != 0) {
    uVar9 = uVar7;
  }
  if ((uVar9 == 7) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar10 + 0x118),0,0xffffffffffffffff,"confirm",7), iVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x003e63fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0xa0))();
    return;
  }
  return;
}

