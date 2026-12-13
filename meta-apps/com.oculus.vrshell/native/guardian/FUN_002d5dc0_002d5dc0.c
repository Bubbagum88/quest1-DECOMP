// libshell.so  002d5dc0  depth=1
// calls FUN_002e61a8

void FUN_002d5dc0(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *__s2;
  size_t __n;
  byte *pbVar5;
  undefined4 uVar6;
  byte local_24 [8];
  undefined4 local_1c;
  
  bVar2 = *(byte *)(param_1 + 0x132c);
  uVar3 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  __n = *(size_t *)(param_1 + 0x1330);
  if ((bVar2 & 1) == 0) {
    __n = (size_t)(bVar2 >> 1);
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = (uint)(bVar1 >> 1);
  }
  if (__n != uVar3) {
LAB_002d5e2c:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x132c),param_2);
    uVar6 = *(undefined4 *)(param_1 + 0x12ac);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_24);
    FUN_002e61a8(uVar6,local_24);
    if ((local_24[0] & 1) != 0) {
      __wrap__ZdlPv(local_1c);
    }
    return;
  }
  __s2 = *(byte **)(param_2 + 8);
  pbVar5 = (byte *)(param_1 + 0x132d);
  if ((bVar1 & 1) == 0) {
    __s2 = param_2 + 1;
  }
  if ((bVar2 & 1) == 0) {
    if (__n != 0) {
      uVar3 = (uint)(bVar2 >> 1);
      do {
        if (*pbVar5 != *__s2) goto LAB_002d5e2c;
        __s2 = __s2 + 1;
        pbVar5 = pbVar5 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  else if ((__n != 0) && (iVar4 = memcmp(*(void **)(param_1 + 0x1334),__s2,__n), iVar4 != 0))
  goto LAB_002d5e2c;
  return;
}

