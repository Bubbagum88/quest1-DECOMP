// libshell.so  002e59a0  depth=0
// refs "GuardianEnvironment: failed deleting entity %s for Guardian"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp"

void FUN_002e59a0(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  size_t __n;
  undefined8 uVar9;
  byte local_28 [8];
  undefined4 local_20;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_28);
  iVar2 = FUN_002e492c(param_1,local_28);
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  if (iVar2 == 0) {
    return;
  }
  iVar6 = *param_1;
  iVar2 = FUN_002e65ac(iVar6 + 0xa0,param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_002e664e(*(undefined4 *)(iVar6 + 0xb4),*(undefined4 *)(iVar6 + 0xb8),param_2);
    if (*(int *)(iVar6 + 0xb8) == iVar2) {
      if ((*param_2 & 1) == 0) {
        param_2 = param_2 + 1;
      }
      else {
        param_2 = *(byte **)(param_2 + 8);
      }
      FUN_004fdb5c(DAT_002e5aec + 0x2e5abc,DAT_002e5af0 + 0x2e5abe,param_2);
      return;
    }
    FUN_0019533c((undefined4 *)(iVar6 + 0xb4));
  }
  pbVar7 = (byte *)param_1[3];
  pbVar5 = (byte *)param_1[4];
  if (pbVar7 != pbVar5) {
    __n = *(size_t *)(param_2 + 4);
    pbVar8 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      pbVar8 = param_2 + 1;
      __n = (size_t)(*param_2 >> 1);
    }
    if (__n != 0) {
      do {
        bVar1 = *pbVar7;
        uVar4 = *(uint *)(pbVar7 + 4);
        if ((bVar1 & 1) == 0) {
          uVar4 = (uint)(bVar1 >> 1);
        }
        if (uVar4 == __n) {
          if ((bVar1 & 1) == 0) {
            uVar4 = 0;
            while (pbVar7[uVar4 + 1] == pbVar8[uVar4]) {
              uVar4 = uVar4 + 1;
              if (bVar1 >> 1 == uVar4) goto LAB_002e5a6a;
            }
          }
          else {
            iVar2 = memcmp(*(void **)(pbVar7 + 8),pbVar8,__n);
            if (iVar2 == 0) goto LAB_002e5a6a;
          }
        }
        pbVar7 = pbVar7 + 0xc;
        if (pbVar7 == pbVar5) {
          return;
        }
      } while( true );
    }
    while( true ) {
      uVar4 = *(uint *)(pbVar7 + 4);
      if ((*pbVar7 & 1) == 0) {
        uVar4 = (uint)(*pbVar7 >> 1);
      }
      if (uVar4 == 0) break;
      pbVar7 = pbVar7 + 0xc;
      if (pbVar7 == pbVar5) {
        return;
      }
    }
  }
LAB_002e5a6a:
  if (pbVar7 == pbVar5) {
    return;
  }
  pbVar8 = pbVar7;
  if (pbVar7 + 0xc != pbVar5) {
    do {
      if ((*pbVar7 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 8));
      }
      uVar9 = *(undefined8 *)(pbVar7 + 0xc);
      pbVar8 = pbVar7 + 0xc;
      *(undefined4 *)(pbVar7 + 8) = *(undefined4 *)(pbVar7 + 0x14);
      pbVar3 = pbVar7 + 0x18;
      pbVar7[0xc] = 0;
      pbVar7[0xd] = 0;
      *(undefined8 *)pbVar7 = uVar9;
      pbVar7 = pbVar8;
    } while (pbVar3 != pbVar5);
    pbVar5 = (byte *)param_1[4];
    if (pbVar5 == pbVar8) goto LAB_002e5ae0;
  }
  do {
    pbVar7 = pbVar5 + -0xc;
    if ((*pbVar7 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -4));
    }
    pbVar5 = pbVar7;
  } while (pbVar8 != pbVar7);
LAB_002e5ae0:
  param_1[4] = (int)pbVar8;
  return;
}

