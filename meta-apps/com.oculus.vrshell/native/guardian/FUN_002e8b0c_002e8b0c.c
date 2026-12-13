// libshell.so  002e8b0c  depth=1
// calls FUN_002e7b98
// calls FUN_002e903c

void FUN_002e8b0c(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  size_t __n;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  bool bVar9;
  
  if (param_2[0xd] == 0) {
    bVar1 = *param_2;
    bVar2 = *(byte *)(param_1 + 0xc4);
    uVar3 = *(uint *)(param_2 + 4);
    bVar8 = bVar1 & 1;
    __n = *(size_t *)(param_1 + 200);
    if ((bVar1 & 1) == 0) {
      uVar3 = (uint)(bVar1 >> 1);
    }
    if ((bVar2 & 1) == 0) {
      __n = (size_t)(bVar2 >> 1);
    }
    if (__n == uVar3) {
      pbVar5 = *(byte **)(param_2 + 8);
      pbVar7 = (byte *)(param_1 + 0xc5);
      if ((bVar1 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
      if ((bVar2 & 1) == 0) {
        if (__n != 0) {
          uVar3 = (uint)(bVar2 >> 1);
          do {
            bVar1 = *pbVar5;
            bVar2 = *pbVar7;
            if (bVar2 != bVar1) break;
            pbVar5 = pbVar5 + 1;
            pbVar7 = pbVar7 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
          bVar9 = bVar2 != bVar1;
          goto LAB_002e8b94;
        }
      }
      else if (__n != 0) {
        iVar6 = memcmp(*(void **)(param_1 + 0xcc),pbVar5,__n);
        bVar9 = iVar6 != 0;
        goto LAB_002e8b94;
      }
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
  }
  else {
    bVar9 = false;
    bVar8 = *param_2 & 1;
  }
LAB_002e8b94:
  pbVar5 = *(byte **)(param_2 + 8);
  if (bVar8 == 0) {
    pbVar5 = param_2 + 1;
  }
  FUN_004fdb38(DAT_002e8c2c + 0x2e8ba4,DAT_002e8c30 + 0x2e8bac,pbVar5,bVar9,param_3);
  if ((bVar9 != false) && (param_3 == 0)) {
    FUN_004fdb38(DAT_002e8c34 + 0x2e8bba,DAT_002e8c38 + 0x2e8bbc);
    uVar4 = 6;
    if (param_2[0xc] == 0) {
      uVar4 = 4;
    }
    FUN_002e8324(param_1,uVar4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0xc4),param_2);
    if ((*(byte *)(param_1 + 0xc4) & 1) == 0) {
      iVar6 = param_1 + 0xc5;
    }
    else {
      iVar6 = *(int *)(param_1 + 0xcc);
    }
    FUN_004fdb38(DAT_002e8c3c + 0x2e8bf0,DAT_002e8c40 + 0x2e8bf2,iVar6);
  }
  uVar4 = FUN_002f82ce(param_1);
  FUN_002e95b6(uVar4,param_2,bVar9);
  uVar4 = FUN_003797aa(param_1);
  FUN_002e7b98(uVar4,param_2,bVar9);
  uVar4 = FUN_003031e4(param_1);
  FUN_002e903c(uVar4,param_2,bVar9);
  FUN_003793f8(param_1);
  return;
}

