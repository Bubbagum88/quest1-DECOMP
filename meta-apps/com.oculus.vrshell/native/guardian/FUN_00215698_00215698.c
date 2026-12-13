// libshell.so  00215698  depth=1
// calls FUN_0037c2d4
// calls FUN_0037d3e8

int FUN_00215698(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  pbVar2 = (byte *)FUN_002a264a();
  uVar3 = *(uint *)(pbVar2 + 4);
  bVar1 = *pbVar2;
  uVar5 = uVar3;
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  if (uVar5 == 6) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar2,0,(char *)0xffffffff,DAT_0021573c + 0x2156c4);
    if (iVar4 == 0) {
      iVar4 = __wrap__Znwj(100,param_2,param_3);
      FUN_0037c2d4(iVar4,param_1,param_2);
      *(undefined4 *)(iVar4 + 0x5c) = 2;
      *(undefined1 *)(iVar4 + 0x33) = 1;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)(iVar4 + 8));
      *(undefined1 *)(iVar4 + 0x54) = 1;
      return iVar4;
    }
    bVar1 = *pbVar2;
    uVar3 = *(uint *)(pbVar2 + 4);
  }
  uVar5 = (uint)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar5 = uVar3;
  }
  if (uVar5 == 9) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)pbVar2,0,(char *)0xffffffff,DAT_00215740 + 0x2156ee);
    if (iVar4 == 0) {
      iVar4 = FUN_0037d3e8(param_1,param_2,param_3,param_4,unaff_r7,unaff_lr);
      *(undefined1 *)(iVar4 + 0x4a) = 1;
      *(undefined1 *)(iVar4 + 0x23) = 1;
      return iVar4;
    }
  }
  iVar4 = FUN_0037d3e8(param_1,param_2,param_3,param_4);
  return iVar4;
}

