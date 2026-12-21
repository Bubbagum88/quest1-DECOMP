// rendering-gl part 8 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0037264a  FUN_0037264a  [none]
//   003726c4  FUN_003726c4  [none]
//   003728b8  FUN_003728b8  [none]
//   003728c2  FUN_003728c2  [none]
//   00372980  FUN_00372980  [none]
//   003729c4  FUN_003729c4  [none]
//   003729d4  FUN_003729d4  [none]
//   003729e4  FUN_003729e4  [none]
//   0037767c  FUN_0037767c  [none]
//   0037768e  FUN_0037768e  [none]
//   00377f1e  FUN_00377f1e  [none]
//   003cd270  FUN_003cd270  [none]
//   003cd27c  FUN_003cd27c  [none]
//   003cd338  FUN_003cd338  [none]
//   003cd4e0  FUN_003cd4e0  [none]
//   003cd52c  FUN_003cd52c  [none]
//   003cd536  FUN_003cd536  [none]
//   003cd57e  FUN_003cd57e  [none]
//   003cd5bc  FUN_003cd5bc  [none]
//   003cd5d6  FUN_003cd5d6  [none]
//   003cd62a  FUN_003cd62a  [none]
//   003cd6e4  FUN_003cd6e4  [none]
//   003cd768  FUN_003cd768  [none]
//   003cd7dc  FUN_003cd7dc  [none]
//   003cd828  FUN_003cd828  [none]
//   003cd84c  FUN_003cd84c  [none]
//   003cd862  FUN_003cd862  [none]
//   003cd962  FUN_003cd962  [none]
//   003cd97c  FUN_003cd97c  [none]
//   003cd9cc  FUN_003cd9cc  [none]
//   003cda08  FUN_003cda08  [none]
//   003cda4a  FUN_003cda4a  [none]
//   003cda54  FUN_003cda54  [none]
//   003cda60  FUN_003cda60  [none]
//   003cdd60  FUN_003cdd60  [none]
//   003ce070  FUN_003ce070  [none]
//   003ce380  FUN_003ce380  [none]
//   003ce3dc  FUN_003ce3dc  [none]
//   003ce3e8  FUN_003ce3e8  [none]
//   003ce3f0  FUN_003ce3f0  [none]
//   003ce580  FUN_003ce580  [none]
//   003ce6b0  FUN_003ce6b0  [none]
//   003ce6f8  FUN_003ce6f8  [none]
//   003ce782  FUN_003ce782  [none]
//   003ce81a  FUN_003ce81a  [none]
//   003ce8ee  FUN_003ce8ee  [none]
//   003ce9d0  FUN_003ce9d0  [none]
//   003ce9d8  FUN_003ce9d8  [none]
//   003ce9e4  FUN_003ce9e4  [none]
//   003ceadc  FUN_003ceadc  [none]
//   003cec90  FUN_003cec90  [none]
//   003ed1d4  FUN_003ed1d4  [none]
//   003ed1e2  FUN_003ed1e2  [none]
//   003ed1e6  FUN_003ed1e6  [none]
//   003ed1f0  FUN_003ed1f0  [none]
//   003ed1fa  FUN_003ed1fa  [none]
//   003ed21a  FUN_003ed21a  [none]
//   003ed2b8  FUN_003ed2b8  [none]
//   003f5e56  FUN_003f5e56  [none]
//   003f5e8a  FUN_003f5e8a  [none]
//   003f5ece  FUN_003f5ece  [none]
//   003f5fc0  FUN_003f5fc0  [none]
//   003f5ff6  FUN_003f5ff6  [none]
//   003f6070  FUN_003f6070  [none]
//   003f60ea  FUN_003f60ea  [none]
//   003f6124  FUN_003f6124  [none]
//   003f6174  FUN_003f6174  [none]
//   003f6290  FUN_003f6290  [none]
//   003f634c  FUN_003f634c  [none]
//   003f63b4  FUN_003f63b4  [none]
//   003f6410  FUN_003f6410  [none]
//   003f6564  FUN_003f6564  [none]
//   003f6750  FUN_003f6750  [none]
//   003fde84  FUN_003fde84  [none]
//   003feb30  FUN_003feb30  [none]
//   003fec6e  FUN_003fec6e  [none]
//   003fec74  FUN_003fec74  [none]
//   003fed9c  FUN_003fed9c  [none]
//   003feec0  FUN_003feec0  [none]
//   003feec4  FUN_003feec4  [none]
//   003ff038  FUN_003ff038  [none]
//   003ff208  FUN_003ff208  [none]
//   003ff270  FUN_003ff270  [none]
//   003ff600  FUN_003ff600  [none]
//   003ffbf8  FUN_003ffbf8  [none]
//   00400200  FUN_00400200  [none]
//   00400804  FUN_00400804  [none]
//   00400ad0  FUN_00400ad0  [none]
//   00400c60  FUN_00400c60  [none]
//   00400d14  FUN_00400d14  [none]
//   00400e64  FUN_00400e64  [none]
//   00401038  FUN_00401038  [none]

// ==== 0037264a  FUN_0037264a  size=122

void FUN_0037264a(float *param_1,float *param_2,int *param_3)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar3 = param_2[2];
  fVar5 = param_2[4];
  fVar4 = param_2[3];
  fVar7 = param_2[5];
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar6 = (float)VectorSignedToFloat(param_3[1] + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(*param_3 + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
  param_1[3] = fVar2 * fVar6 - fVar7 / fVar4;
  param_1[2] = fVar1 * fVar8 - fVar5 / fVar3;
  param_1[1] = fVar7 / fVar4 + fVar2 * fVar9;
  *param_1 = fVar5 / fVar3 + fVar1 * fVar10;
  return;
}


// ==== 003726c4  FUN_003726c4  size=20

int * FUN_003726c4(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)param_1[3] + 0x10))();
  }
  return param_1;
}


// ==== 003728b8  FUN_003728b8  size=10

void FUN_003728b8(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x003728c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,0);
  return;
}


// ==== 003728c2  FUN_003728c2  size=122

undefined4 * FUN_003728c2(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3,byte *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 local_20;
  undefined4 local_18;
  
  *param_1 = *param_2;
  iVar2 = param_2[1];
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  uVar6 = param_3[1];
  pbVar5 = (byte *)(param_1 + 6);
  *(undefined8 *)(param_1 + 2) = *param_3;
  *(undefined8 *)(param_1 + 4) = uVar6;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar5);
  uVar4 = *(uint *)(param_4 + 4);
  if ((*param_4 & 1) == 0) {
    uVar4 = (uint)(*param_4 >> 1);
  }
  if (uVar4 == 0) {
    FUN_001e8f1c(*param_2);
    std::__ndk1::to_string((int)&local_20);
    if ((*pbVar5 & 1) != 0) {
      __wrap__ZdlPv(param_1[8]);
    }
    param_1[8] = local_18;
    *(undefined8 *)pbVar5 = local_20;
    return param_1;
  }
  return param_1;
}


// ==== 00372980  FUN_00372980  size=68

int FUN_00372980(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x20));
  }
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      return param_1;
    }
  }
  return param_1;
}


// ==== 003729c4  FUN_003729c4  size=16

undefined4 FUN_003729c4(int *param_1)

{
  if (*param_1 != 0) {
    return *(undefined4 *)(*param_1 + 8);
  }
  return 0xffffffff;
}


// ==== 003729d4  FUN_003729d4  size=26

bool FUN_003729d4(int *param_1)

{
  if (*param_1 != 0) {
    return 0 < *(int *)(*param_1 + 8);
  }
  return false;
}


// ==== 003729e4  FUN_003729e4  size=182

void FUN_003729e4(float *param_1,int param_2,float param_3,float param_4,float param_5)

{
  float __sinx;
  float local_18;
  float fStack_14;
  
  if ((-1 < (int)((uint)(param_3 < 1e-12) << 0x1f)) && (param_2 != 0xe && param_2 != 1)) {
    __sinx = ((0.5 / param_3) * param_4 + (1.0 - 0.5 / param_3) * 0.5 + 0.25) * 6.283185;
    sincosf(__sinx,(float *)__sinx,&fStack_14);
    *param_1 = local_18;
    param_1[2] = fStack_14;
    param_1[1] = param_5 + param_5 + -1.0;
    return;
  }
  param_1[2] = 0.0;
  param_1[1] = param_5 + param_5 + -1.0;
  *param_1 = param_4 + param_4 + -1.0;
  return;
}


// ==== 0037767c  FUN_0037767c  size=18

void FUN_0037767c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 1) = 0x101;
  return;
}


// ==== 0037768e  FUN_0037768e  size=20

int FUN_0037768e(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 8);
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00377f1e  FUN_00377f1e  size=6

void FUN_00377f1e(int param_1)

{
  FUN_00377784(param_1 + 0xc);
  return;
}


// ==== 003cd270  FUN_003cd270  size=12

void FUN_003cd270(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x003cd27a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x14))(param_2,param_1);
  return;
}


// ==== 003cd27c  FUN_003cd27c  size=188

int FUN_003cd27c(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[0x41];
  if (uVar3 != 0) {
    uVar1 = uVar3 - (uVar3 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar3 - 1 & param_2;
    }
    else {
      uVar4 = param_2;
      if (uVar3 <= param_2) {
        FUN_0057a3fc(param_2,uVar3);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[0x40] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_1[1] == param_2) {
            if (param_1[2] == param_2) {
LAB_003cd332:
              return param_1[3];
            }
          }
          else if ((param_1[1] & uVar3 - 1) != uVar4) {
            return 0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar1 == param_2) {
            if (param_1[2] == param_2) goto LAB_003cd332;
          }
          else {
            if (uVar3 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar3);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) {
              return 0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return 0;
}


// ==== 003cd338  FUN_003cd338  size=114

void FUN_003cd338(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  FUN_003cd3ac(param_1 + 0xf4);
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  uVar1 = (**(code **)(*param_2 + 0xc))(param_2);
  iVar2 = 1 << (uVar1 & 0xff);
  uVar5 = FUN_003cda4a(iVar2,iVar2 >> 0x1f);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  lVar6 = FUN_003cc080(param_1 + 0xc0,uVar3,(int)uVar5,uVar3,1);
  bVar4 = lVar6 == 0;
  if (lVar6 != 0) {
    param_1 = *(int *)(param_1 + 0x14);
    bVar4 = param_1 == 0;
  }
  if (!bVar4) {
    do {
      if (((uint)lVar6 & ~*(uint *)(param_1 + 0xd0)) == 0 &&
          ((uint)((ulonglong)lVar6 >> 0x20) & ~*(uint *)(param_1 + 0xd4)) == 0) {
        return;
      }
      FUN_003cc080();
      param_1 = *(int *)(param_1 + 0x14);
    } while (param_1 != 0);
  }
  return;
}


// ==== 003cd4e0  FUN_003cd4e0  size=76

void FUN_003cd4e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_002fdd98(param_1 + 0xf4);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1), iVar2 != 0)) {
    (**(code **)(*piVar1 + 0x28))(piVar1,0xffffffff);
  }
  piVar1 = (int *)FUN_0020dbf0(param_1 + 0xf4);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1);
    if (iVar2 == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x003cd528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x30))(piVar1);
    return;
  }
  return;
}


// ==== 003cd52c  FUN_003cd52c  size=10

bool FUN_003cd52c(int param_1)

{
  return *(int *)(param_1 + 0x14) != 0;
}


// ==== 003cd536  FUN_003cd536  size=72

void FUN_003cd536(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  iVar1 = FUN_003cc7a0(param_1);
  piVar2 = *(int **)(iVar1 + 0x114);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
  }
  FUN_003cc988(*(undefined4 *)(param_1 + 0x14),param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_003ccac6(param_1);
  FUN_003ccb0c(param_1);
  FUN_003ccb52(param_1);
  FUN_003cca80(param_1);
  return;
}


// ==== 003cd57e  FUN_003cd57e  size=62

bool FUN_003cd57e(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xaa) != '\0') {
    return *(char *)(param_1 + 0xa9) != '\0';
  }
  iVar1 = 1;
  if (*(char *)(param_1 + 0xc) == '\0') {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_003cd57e();
    }
  }
  *(undefined1 *)(param_1 + 0xaa) = 1;
  *(char *)(param_1 + 0xa9) = (char)iVar1;
  return iVar1 != 0;
}


// ==== 003cd5bc  FUN_003cd5bc  size=26

bool FUN_003cd5bc(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      param_1 = *(int *)(param_1 + 0x14);
    } while (param_1 != 0 && param_1 != param_2);
    return param_1 != 0;
  }
  return true;
}


// ==== 003cd5d6  FUN_003cd5d6  size=84

void FUN_003cd5d6(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  piVar1 = *(int **)(param_2 + 0x10);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_001b683c();
  }
  (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
  piVar1 = *(int **)(param_1 + 0x18);
  while (piVar1 != (int *)(param_1 + 0x1c)) {
    FUN_003cd5d6(piVar1[4],param_2);
    piVar2 = (int *)piVar1[1];
    if ((int *)piVar1[1] == (int *)0x0) {
      piVar2 = piVar1 + 2;
      bVar4 = *(int **)*piVar2 != piVar1;
      piVar1 = (int *)*piVar2;
      if (bVar4) {
        do {
          iVar3 = *piVar2;
          piVar2 = (int *)(iVar3 + 8);
          piVar1 = (int *)*piVar2;
        } while (*piVar1 != iVar3);
      }
    }
    else {
      do {
        piVar1 = piVar2;
        piVar2 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
    }
  }
  return;
}


// ==== 003cd62a  FUN_003cd62a  size=184

void FUN_003cd62a(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  piVar6 = param_2 + 1;
  piVar7 = piVar6;
  if ((int *)*piVar6 != (int *)0x0) {
    piVar2 = (int *)*piVar6;
    piVar7 = param_2 + 1;
    do {
      while (piVar6 = piVar2, iVar1 = FUN_003cda08(param_2 + 2,*param_3,piVar6[4]), iVar1 != 0) {
        piVar2 = (int *)*piVar6;
        piVar7 = piVar6;
        if ((int *)*piVar6 == (int *)0x0) {
          iVar1 = *piVar6;
          goto joined_r0x003cd698;
        }
      }
      iVar1 = FUN_003cda08(param_2 + 2,piVar6[4],*param_3);
      piVar2 = (int *)0x0;
      if (iVar1 != 0) {
        piVar7 = piVar6 + 1;
        piVar2 = (int *)*piVar7;
      }
    } while (iVar1 != 0 && piVar2 != (int *)0x0);
  }
  iVar1 = *piVar7;
joined_r0x003cd698:
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = iVar1;
    return;
  }
  puVar3 = (undefined4 *)__wrap__Znwj(0x14);
  uVar4 = *param_4;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = piVar6;
  puVar3[4] = uVar4;
  *piVar7 = (int)puVar3;
  puVar5 = puVar3;
  if (*(int *)*param_2 != 0) {
    *param_2 = *(int *)*param_2;
    puVar5 = (undefined4 *)*piVar7;
  }
  FUN_001a706e(param_2[1],puVar5);
  param_2[2] = param_2[2] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)puVar3;
  return;
}


// ==== 003cd6e4  FUN_003cd6e4  size=98

undefined4 * FUN_003cd6e4(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_LAB_003cd794_1_0058d70c;
  piVar1 = (int *)param_2[4];
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if (param_2 == piVar1) {
      param_1[6] = param_1 + 2;
      (**(code **)(*(int *)param_2[4] + 0xc))((int *)param_2[4],param_1 + 2);
      piVar1 = (int *)param_3[4];
      goto joined_r0x003cd70e;
    }
    uVar2 = (**(code **)(*piVar1 + 8))();
  }
  param_1[6] = uVar2;
  piVar1 = (int *)param_3[4];
joined_r0x003cd70e:
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if (param_3 == piVar1) {
      param_1[0xc] = param_1 + 8;
      (**(code **)(*(int *)param_3[4] + 0xc))();
      return param_1;
    }
    uVar2 = (**(code **)(*piVar1 + 8))();
  }
  param_1[0xc] = uVar2;
  return param_1;
}


// ==== 003cd768  FUN_003cd768  size=22

void FUN_003cd768(int param_1)

{
                    /* WARNING: Subroutine does not return */
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    FUN_001b683c();
  }
                    /* WARNING: Could not recover jumptable at 0x003cd77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 0x18))();
  return;
}


// ==== 003cd7dc  FUN_003cd7dc  size=72

void FUN_003cd7dc(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0xc];
  *param_1 = &PTR_LAB_003cd794_1_0058d70c;
  if (param_1 + 8 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_003cd800:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_003cd800;
  }
  piVar1 = (int *)param_1[6];
  if (param_1 + 2 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto <EXTERNAL>___wrap__ZdlPv;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 003cd828  FUN_003cd828  size=30

void FUN_003cd828(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_003cd998_1_0058d738;
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[5] = 0x3f800000;
  return;
}


// ==== 003cd84c  FUN_003cd84c  size=22

void FUN_003cd84c(int param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined1 auStack_10 [8];
  
  local_14 = param_2;
  FUN_001c00e4(auStack_10,param_1 + 4,&local_14,&local_14);
  return;
}


// ==== 003cd862  FUN_003cd862  size=256

void FUN_003cd862(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  int *unaff_r4;
  uint uVar5;
  uint uVar6;
  int local_2c [3];
  
  uVar6 = *(uint *)(param_1 + 8);
  if (uVar6 != 0) {
    uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar4 = (param_2 * 0x5bd1e995 ^ (uint)(param_2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0x6f47a654;
    uVar4 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
    uVar4 = uVar4 ^ uVar4 >> 0xf;
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar5 = uVar6 - 1 & uVar4;
    }
    else {
      uVar5 = uVar4;
      if (uVar6 <= uVar4) {
        FUN_0057a3fc(uVar4,uVar6);
        uVar5 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*(int *)(param_1 + 4) + uVar5 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r4[1] == uVar4) {
            if (unaff_r4[2] == param_2) {
LAB_003cd944:
              FUN_001b55a4(local_2c,(int *)(param_1 + 4),unaff_r4);
              iVar1 = local_2c[0];
              local_2c[0] = 0;
              if (iVar1 != 0) {
                __wrap__ZdlPv();
              }
              return;
            }
          }
          else if ((unaff_r4[1] & uVar6 - 1) != uVar5) {
            return;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r4[1];
          if (uVar2 == uVar4) {
            if (unaff_r4[2] == param_2) goto LAB_003cd944;
          }
          else {
            if (uVar6 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar6);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar5) {
              return;
            }
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  return;
}


// ==== 003cd962  FUN_003cd962  size=26

void FUN_003cd962(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    (**(code **)(*(int *)piVar1[2] + 8))((int *)piVar1[2],param_2);
  }
  return;
}


// ==== 003cd97c  FUN_003cd97c  size=26

void FUN_003cd97c(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0xc); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    (**(code **)(*(int *)piVar1[2] + 0xc))((int *)piVar1[2],param_2);
  }
  return;
}


// ==== 003cd9cc  FUN_003cd9cc  size=54

void FUN_003cd9cc(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[3];
  *param_1 = &PTR_LAB_003cd998_1_0058d738;
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    __wrap__ZdlPv();
  }
  iVar2 = param_1[1];
  param_1[1] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 003cda08  FUN_003cda08  size=66

bool FUN_003cda08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_003cd080(param_2);
  iVar2 = FUN_003cd080(param_3);
  if (iVar1 == iVar2) {
    iVar1 = FUN_001e8f18(param_2);
    iVar2 = FUN_001e8f18(param_3);
  }
  else {
    iVar1 = FUN_003cd080(param_2);
    iVar2 = FUN_003cd080(param_3);
  }
  return iVar1 < iVar2;
}


// ==== 003cda4a  FUN_003cda4a  size=10

undefined8 FUN_003cda4a(uint param_1,int param_2)

{
  return CONCAT44(param_2 << 9 | param_1 >> 0x17,param_1 << 9);
}


// ==== 003cda54  FUN_003cda54  size=10

undefined8 FUN_003cda54(uint param_1,uint param_2)

{
  return CONCAT44(param_2 >> 9,param_1 >> 9 | param_2 << 0x17);
}


// ==== 003cda60  FUN_003cda60  size=714

void FUN_003cda60(undefined4 *param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  param_1[3] = 0;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = uVar4;
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[8] = 0;
  param_1[9] = uVar2;
  param_1[10] = uVar3;
  param_1[0xb] = uVar4;
  *(undefined8 *)(param_1 + 0x92) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x8d) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x8f) = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = uVar2;
  param_1[0xa3] = uVar3;
  param_1[0xa4] = uVar4;
  param_1[0x9e] = 0;
  param_1[0x9f] = uVar2;
  param_1[0xa0] = uVar3;
  param_1[0xa1] = uVar4;
  param_1[0xc] = 0;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[0xf] = uVar4;
  param_1[0x9a] = 0;
  param_1[0x9b] = uVar2;
  param_1[0x9c] = uVar3;
  param_1[0x9d] = uVar4;
  param_1[0x10] = 0;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar4;
  param_1[0x96] = 0;
  param_1[0x97] = uVar2;
  param_1[0x98] = uVar3;
  param_1[0x99] = uVar4;
  param_1[0x13] = 0;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar3;
  param_1[0x16] = uVar4;
  param_1[0xb5] = 0;
  param_1[0xb6] = uVar2;
  param_1[0xb7] = uVar3;
  param_1[0xb8] = uVar4;
  param_1[0x27] = 0;
  param_1[0x28] = uVar2;
  param_1[0x29] = uVar3;
  param_1[0x2a] = uVar4;
  param_1[0xb0] = 0;
  param_1[0xb1] = uVar2;
  param_1[0xb2] = uVar3;
  param_1[0xb3] = uVar4;
  param_1[0x22] = 0;
  param_1[0x23] = uVar2;
  param_1[0x24] = uVar3;
  param_1[0x25] = uVar4;
  param_1[0xab] = 0;
  param_1[0xac] = uVar2;
  param_1[0xad] = uVar3;
  param_1[0xae] = uVar4;
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  param_1[0x20] = uVar4;
  param_1[0xc5] = 0;
  param_1[0xc6] = uVar2;
  param_1[199] = uVar3;
  param_1[200] = uVar4;
  param_1[0x37] = 0;
  param_1[0x38] = uVar2;
  param_1[0x39] = uVar3;
  param_1[0x3a] = uVar4;
  param_1[0xc0] = 0;
  param_1[0xc1] = uVar2;
  param_1[0xc2] = uVar3;
  param_1[0xc3] = uVar4;
  param_1[0x32] = 0;
  param_1[0x33] = uVar2;
  param_1[0x34] = uVar3;
  param_1[0x35] = uVar4;
  param_1[0xbb] = 0;
  param_1[0xbc] = uVar2;
  param_1[0xbd] = uVar3;
  param_1[0xbe] = uVar4;
  param_1[0x2d] = 0;
  param_1[0x2e] = uVar2;
  param_1[0x2f] = uVar3;
  param_1[0x30] = uVar4;
  param_1[0xd5] = 0;
  param_1[0xd6] = uVar2;
  param_1[0xd7] = uVar3;
  param_1[0xd8] = uVar4;
  param_1[0x3d] = 0;
  param_1[0x3e] = uVar2;
  param_1[0x3f] = uVar3;
  param_1[0x40] = uVar4;
  param_1[0xd0] = 0;
  param_1[0xd1] = uVar2;
  param_1[0xd2] = uVar3;
  param_1[0xd3] = uVar4;
  param_1[0x42] = 0;
  param_1[0x43] = uVar2;
  param_1[0x44] = uVar3;
  param_1[0x45] = uVar4;
  param_1[0xcb] = 0;
  param_1[0xcc] = uVar2;
  param_1[0xcd] = uVar3;
  param_1[0xce] = uVar4;
  param_1[0x47] = 0;
  param_1[0x48] = uVar2;
  param_1[0x49] = uVar3;
  param_1[0x4a] = uVar4;
  param_1[0xea] = *(undefined4 *)auVar1;
  param_1[0xeb] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  param_1[0xec] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[0xed] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  param_1[0x4d] = 0;
  param_1[0x4e] = uVar2;
  param_1[0x4f] = uVar3;
  param_1[0x50] = uVar4;
  param_1[0xe5] = 0;
  param_1[0xe6] = uVar2;
  param_1[0xe7] = uVar3;
  param_1[0xe8] = uVar4;
  param_1[0x52] = 0;
  param_1[0x53] = uVar2;
  param_1[0x54] = uVar3;
  param_1[0x55] = uVar4;
  param_1[0xe0] = 0;
  param_1[0xe1] = uVar2;
  param_1[0xe2] = uVar3;
  param_1[0xe3] = uVar4;
  param_1[0x57] = 0;
  param_1[0x58] = uVar2;
  param_1[0x59] = uVar3;
  param_1[0x5a] = uVar4;
  param_1[0xdb] = 0;
  param_1[0xdc] = uVar2;
  param_1[0xdd] = uVar3;
  param_1[0xde] = uVar4;
  param_1[0x67] = 0;
  param_1[0x68] = uVar2;
  param_1[0x69] = uVar3;
  param_1[0x6a] = uVar4;
  param_1[0xfd] = 0;
  param_1[0xfe] = uVar2;
  param_1[0xff] = uVar3;
  param_1[0x100] = uVar4;
  param_1[0x62] = 0;
  param_1[99] = uVar2;
  param_1[100] = uVar3;
  param_1[0x65] = uVar4;
  param_1[0xf8] = 0;
  param_1[0xf9] = uVar2;
  param_1[0xfa] = uVar3;
  param_1[0xfb] = uVar4;
  param_1[0x5d] = 0;
  param_1[0x5e] = uVar2;
  param_1[0x5f] = uVar3;
  param_1[0x60] = uVar4;
  param_1[0xf7] = 0x3f800000;
  param_1[0x77] = 0;
  param_1[0x78] = uVar2;
  param_1[0x79] = uVar3;
  param_1[0x7a] = uVar4;
  param_1[0x102] = 0;
  param_1[0x103] = uVar2;
  param_1[0x104] = uVar3;
  param_1[0x105] = uVar4;
  param_1[0x72] = 0;
  param_1[0x73] = uVar2;
  param_1[0x74] = uVar3;
  param_1[0x75] = uVar4;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x122) = 0x3f8000003f800000;
  param_1[0x6d] = 0;
  param_1[0x6e] = uVar2;
  param_1[0x6f] = uVar3;
  param_1[0x70] = uVar4;
  *(undefined8 *)(param_1 + 0x11b) = 0;
  *(undefined8 *)(param_1 + 0x11d) = 0x3f8000003f800000;
  param_1[0x88] = 0;
  param_1[0x89] = uVar2;
  param_1[0x8a] = uVar3;
  param_1[0x8b] = uVar4;
  *(undefined8 *)(param_1 + 0x117) = 0;
  *(undefined8 *)(param_1 + 0x119) = 0x3f8000003f800000;
  param_1[0x84] = 0;
  param_1[0x85] = uVar2;
  param_1[0x86] = uVar3;
  param_1[0x87] = uVar4;
  param_1[0x112] = 0;
  param_1[0x113] = uVar2;
  param_1[0x114] = uVar3;
  param_1[0x115] = uVar4;
  param_1[0x80] = 0;
  param_1[0x81] = uVar2;
  param_1[0x82] = uVar3;
  param_1[0x83] = uVar4;
  param_1[0x10d] = 0;
  param_1[0x10e] = uVar2;
  param_1[0x10f] = uVar3;
  param_1[0x110] = uVar4;
  param_1[0x7c] = 0;
  param_1[0x7d] = uVar2;
  param_1[0x7e] = uVar3;
  param_1[0x7f] = uVar4;
  param_1[0x108] = 0;
  param_1[0x109] = uVar2;
  param_1[0x10a] = uVar3;
  param_1[0x10b] = uVar4;
  param_1[0x126] = 0;
  param_1[7] = 0x3f800000;
  param_1[0x2b] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  param_1[0x3b] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  param_1[0x31] = 0x3f800000;
  param_1[0x2c] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  param_1[0x41] = 0x3f800000;
  param_1[0x5b] = 0x3f800000;
  param_1[0x3c] = 0x3f800000;
  param_1[0x56] = 0x3f800000;
  param_1[0x51] = 0x3f800000;
  param_1[0x6b] = 0x3f800000;
  param_1[0x4b] = 0x3f800000;
  param_1[0x4c] = 0x3f800000;
  param_1[0x66] = 0x3f800000;
  param_1[0x61] = 0x3f800000;
  param_1[0x7b] = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  param_1[0x76] = 0x3f800000;
  param_1[0x71] = 0x3f800000;
  param_1[0x6c] = 0x3f800000;
  param_1[0x8c] = 0;
  param_1[0xb9] = 0x3f800000;
  param_1[0xb4] = 0x3f800000;
  param_1[0xaf] = 0x3f800000;
  param_1[0xc9] = 0x3f800000;
  param_1[0xaa] = 0x3f800000;
  param_1[0xc4] = 0x3f800000;
  param_1[0xbf] = 0x3f800000;
  param_1[0xd9] = 0x3f800000;
  param_1[0xba] = 0x3f800000;
  param_1[0xd4] = 0x3f800000;
  param_1[0xcf] = 0x3f800000;
  param_1[0xe9] = 0x3f800000;
  param_1[0xca] = 0x3f800000;
  param_1[0xe4] = 0x3f800000;
  param_1[0xdf] = 0x3f800000;
  param_1[0x106] = 0x3f800000;
  *(undefined2 *)(param_1 + 0xf4) = 0;
  param_1[0xee] = 0x3f800000;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xda] = 0x3f800000;
  param_1[0x101] = 0x3f800000;
  param_1[0xfc] = 0x3f800000;
  param_1[0x116] = 0x3f800000;
  param_1[0x111] = 0x3f800000;
  param_1[0x10c] = 0x3f800000;
  param_1[0x129] = 0;
  param_1[0x11f] = 0;
  param_1[0x107] = 0x3f800000;
  param_1[0x124] = 0xffffffff;
  param_1[0x125] = 0;
  *(undefined4 *)((int)param_1 + 0x49d) = 0;
  *(undefined4 *)((int)param_1 + 0x499) = 0;
  return;
}


// ==== 003cdd60  FUN_003cdd60  size=732

void FUN_003cdd60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  param_1[3] = 0;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = uVar4;
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[8] = 0;
  param_1[9] = uVar2;
  param_1[10] = uVar3;
  param_1[0xb] = uVar4;
  param_1[0xc] = 0;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[0xf] = uVar4;
  param_1[0x10] = 0;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar4;
  param_1[0x13] = 0;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar3;
  param_1[0x16] = uVar4;
  param_1[0x27] = 0;
  param_1[0x28] = uVar2;
  param_1[0x29] = uVar3;
  param_1[0x2a] = uVar4;
  param_1[0x22] = 0;
  param_1[0x23] = uVar2;
  param_1[0x24] = uVar3;
  param_1[0x25] = uVar4;
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  param_1[0x20] = uVar4;
  param_1[0x37] = 0;
  param_1[0x38] = uVar2;
  param_1[0x39] = uVar3;
  param_1[0x3a] = uVar4;
  param_1[0x32] = 0;
  param_1[0x33] = uVar2;
  param_1[0x34] = uVar3;
  param_1[0x35] = uVar4;
  param_1[0x2d] = 0;
  param_1[0x2e] = uVar2;
  param_1[0x2f] = uVar3;
  param_1[0x30] = uVar4;
  param_1[0x3d] = 0;
  param_1[0x3e] = uVar2;
  param_1[0x3f] = uVar3;
  param_1[0x40] = uVar4;
  param_1[0x42] = 0;
  param_1[0x43] = uVar2;
  param_1[0x44] = uVar3;
  param_1[0x45] = uVar4;
  param_1[0x47] = 0;
  param_1[0x48] = uVar2;
  param_1[0x49] = uVar3;
  param_1[0x4a] = uVar4;
  param_1[0x4d] = 0;
  param_1[0x4e] = uVar2;
  param_1[0x4f] = uVar3;
  param_1[0x50] = uVar4;
  param_1[0x52] = 0;
  param_1[0x53] = uVar2;
  param_1[0x54] = uVar3;
  param_1[0x55] = uVar4;
  param_1[0x57] = 0;
  param_1[0x58] = uVar2;
  param_1[0x59] = uVar3;
  param_1[0x5a] = uVar4;
  param_1[0x67] = 0;
  param_1[0x68] = uVar2;
  param_1[0x69] = uVar3;
  param_1[0x6a] = uVar4;
  param_1[0x62] = 0;
  param_1[99] = uVar2;
  param_1[100] = uVar3;
  param_1[0x65] = uVar4;
  param_1[0x5d] = 0;
  param_1[0x5e] = uVar2;
  param_1[0x5f] = uVar3;
  param_1[0x60] = uVar4;
  param_1[0x77] = 0;
  param_1[0x78] = uVar2;
  param_1[0x79] = uVar3;
  param_1[0x7a] = uVar4;
  param_1[0x72] = 0;
  param_1[0x73] = uVar2;
  param_1[0x74] = uVar3;
  param_1[0x75] = uVar4;
  param_1[0x6d] = 0;
  param_1[0x6e] = uVar2;
  param_1[0x6f] = uVar3;
  param_1[0x70] = uVar4;
  param_1[0x88] = 0;
  param_1[0x89] = uVar2;
  param_1[0x8a] = uVar3;
  param_1[0x8b] = uVar4;
  param_1[0x84] = 0;
  param_1[0x85] = uVar2;
  param_1[0x86] = uVar3;
  param_1[0x87] = uVar4;
  param_1[0x80] = 0;
  param_1[0x81] = uVar2;
  param_1[0x82] = uVar3;
  param_1[0x83] = uVar4;
  param_1[0x7c] = 0;
  param_1[0x7d] = uVar2;
  param_1[0x7e] = uVar3;
  param_1[0x7f] = uVar4;
  *(undefined8 *)(param_1 + 0x92) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x8d) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x8f) = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = uVar2;
  param_1[0xa3] = uVar3;
  param_1[0xa4] = uVar4;
  param_1[0x9e] = 0;
  param_1[0x9f] = uVar2;
  param_1[0xa0] = uVar3;
  param_1[0xa1] = uVar4;
  param_1[0x9a] = 0;
  param_1[0x9b] = uVar2;
  param_1[0x9c] = uVar3;
  param_1[0x9d] = uVar4;
  param_1[0x96] = 0;
  param_1[0x97] = uVar2;
  param_1[0x98] = uVar3;
  param_1[0x99] = uVar4;
  param_1[0xb5] = 0;
  param_1[0xb6] = uVar2;
  param_1[0xb7] = uVar3;
  param_1[0xb8] = uVar4;
  param_1[0xb0] = 0;
  param_1[0xb1] = uVar2;
  param_1[0xb2] = uVar3;
  param_1[0xb3] = uVar4;
  param_1[0xab] = 0;
  param_1[0xac] = uVar2;
  param_1[0xad] = uVar3;
  param_1[0xae] = uVar4;
  param_1[0xc5] = 0;
  param_1[0xc6] = uVar2;
  param_1[199] = uVar3;
  param_1[200] = uVar4;
  param_1[0xc0] = 0;
  param_1[0xc1] = uVar2;
  param_1[0xc2] = uVar3;
  param_1[0xc3] = uVar4;
  param_1[0xbb] = 0;
  param_1[0xbc] = uVar2;
  param_1[0xbd] = uVar3;
  param_1[0xbe] = uVar4;
  param_1[0xd5] = 0;
  param_1[0xd6] = uVar2;
  param_1[0xd7] = uVar3;
  param_1[0xd8] = uVar4;
  param_1[0xd0] = 0;
  param_1[0xd1] = uVar2;
  param_1[0xd2] = uVar3;
  param_1[0xd3] = uVar4;
  param_1[0xcb] = 0;
  param_1[0xcc] = uVar2;
  param_1[0xcd] = uVar3;
  param_1[0xce] = uVar4;
  param_1[0xea] = *(undefined4 *)auVar1;
  param_1[0xeb] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  param_1[0xec] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[0xed] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  param_1[0xe5] = 0;
  param_1[0xe6] = uVar2;
  param_1[0xe7] = uVar3;
  param_1[0xe8] = uVar4;
  param_1[0xe0] = 0;
  param_1[0xe1] = uVar2;
  param_1[0xe2] = uVar3;
  param_1[0xe3] = uVar4;
  param_1[0xdb] = 0;
  param_1[0xdc] = uVar2;
  param_1[0xdd] = uVar3;
  param_1[0xde] = uVar4;
  param_1[0xfd] = 0;
  param_1[0xfe] = uVar2;
  param_1[0xff] = uVar3;
  param_1[0x100] = uVar4;
  param_1[0xf8] = 0;
  param_1[0xf9] = uVar2;
  param_1[0xfa] = uVar3;
  param_1[0xfb] = uVar4;
  param_1[0xf7] = 0x3f800000;
  param_1[0x126] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = uVar2;
  param_1[0x104] = uVar3;
  param_1[0x105] = uVar4;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x122) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x11b) = 0;
  *(undefined8 *)(param_1 + 0x11d) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x117) = 0;
  *(undefined8 *)(param_1 + 0x119) = 0x3f8000003f800000;
  param_1[0x112] = 0;
  param_1[0x113] = uVar2;
  param_1[0x114] = uVar3;
  param_1[0x115] = uVar4;
  param_1[0x10d] = 0;
  param_1[0x10e] = uVar2;
  param_1[0x10f] = uVar3;
  param_1[0x110] = uVar4;
  param_1[0x108] = 0;
  param_1[0x109] = uVar2;
  param_1[0x10a] = uVar3;
  param_1[0x10b] = uVar4;
  param_1[7] = 0x3f800000;
  param_1[0x2b] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  param_1[0x3b] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  param_1[0x31] = 0x3f800000;
  param_1[0x2c] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  param_1[0x41] = 0x3f800000;
  param_1[0x5b] = 0x3f800000;
  param_1[0x3c] = 0x3f800000;
  param_1[0x56] = 0x3f800000;
  param_1[0x51] = 0x3f800000;
  param_1[0x6b] = 0x3f800000;
  param_1[0x4b] = 0x3f800000;
  param_1[0x4c] = 0x3f800000;
  param_1[0x66] = 0x3f800000;
  param_1[0x61] = 0x3f800000;
  param_1[0x7b] = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  param_1[0x76] = 0x3f800000;
  param_1[0x71] = 0x3f800000;
  param_1[0x6c] = 0x3f800000;
  param_1[0x8c] = 0;
  param_1[0xb9] = 0x3f800000;
  param_1[0xb4] = 0x3f800000;
  param_1[0xaf] = 0x3f800000;
  param_1[0xc9] = 0x3f800000;
  param_1[0xaa] = 0x3f800000;
  param_1[0xc4] = 0x3f800000;
  param_1[0xbf] = 0x3f800000;
  param_1[0xd9] = 0x3f800000;
  param_1[0xba] = 0x3f800000;
  param_1[0xd4] = 0x3f800000;
  param_1[0xcf] = 0x3f800000;
  param_1[0xe9] = 0x3f800000;
  param_1[0xca] = 0x3f800000;
  param_1[0xe4] = 0x3f800000;
  param_1[0xdf] = 0x3f800000;
  param_1[0x106] = 0x3f800000;
  *(undefined2 *)(param_1 + 0xf4) = 0;
  param_1[0xee] = 0x3f800000;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xda] = 0x3f800000;
  param_1[0x101] = 0x3f800000;
  param_1[0xfc] = 0x3f800000;
  param_1[0x116] = 0x3f800000;
  param_1[0x111] = 0x3f800000;
  param_1[0x10c] = 0x3f800000;
  param_1[0x129] = 0;
  param_1[0x11f] = 0;
  param_1[0x107] = 0x3f800000;
  param_1[0x124] = 0xffffffff;
  param_1[0x125] = 0;
  *(undefined4 *)((int)param_1 + 0x49d) = 0;
  *(undefined4 *)((int)param_1 + 0x499) = 0;
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_3;
  return;
}


// ==== 003ce070  FUN_003ce070  size=728

void FUN_003ce070(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  param_1[3] = 0;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = uVar4;
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[8] = 0;
  param_1[9] = uVar2;
  param_1[10] = uVar3;
  param_1[0xb] = uVar4;
  *(undefined8 *)(param_1 + 0x92) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x8d) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x8f) = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = uVar2;
  param_1[0xa3] = uVar3;
  param_1[0xa4] = uVar4;
  param_1[0x9e] = 0;
  param_1[0x9f] = uVar2;
  param_1[0xa0] = uVar3;
  param_1[0xa1] = uVar4;
  param_1[0xc] = 0;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[0xf] = uVar4;
  param_1[0x9a] = 0;
  param_1[0x9b] = uVar2;
  param_1[0x9c] = uVar3;
  param_1[0x9d] = uVar4;
  param_1[0x10] = 0;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar4;
  param_1[0x96] = 0;
  param_1[0x97] = uVar2;
  param_1[0x98] = uVar3;
  param_1[0x99] = uVar4;
  param_1[0x13] = 0;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar3;
  param_1[0x16] = uVar4;
  param_1[0xb5] = 0;
  param_1[0xb6] = uVar2;
  param_1[0xb7] = uVar3;
  param_1[0xb8] = uVar4;
  param_1[0x27] = 0;
  param_1[0x28] = uVar2;
  param_1[0x29] = uVar3;
  param_1[0x2a] = uVar4;
  param_1[0xb0] = 0;
  param_1[0xb1] = uVar2;
  param_1[0xb2] = uVar3;
  param_1[0xb3] = uVar4;
  param_1[0x22] = 0;
  param_1[0x23] = uVar2;
  param_1[0x24] = uVar3;
  param_1[0x25] = uVar4;
  param_1[0xab] = 0;
  param_1[0xac] = uVar2;
  param_1[0xad] = uVar3;
  param_1[0xae] = uVar4;
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar2;
  param_1[0x1f] = uVar3;
  param_1[0x20] = uVar4;
  param_1[0xc5] = 0;
  param_1[0xc6] = uVar2;
  param_1[199] = uVar3;
  param_1[200] = uVar4;
  param_1[0x37] = 0;
  param_1[0x38] = uVar2;
  param_1[0x39] = uVar3;
  param_1[0x3a] = uVar4;
  param_1[0xc0] = 0;
  param_1[0xc1] = uVar2;
  param_1[0xc2] = uVar3;
  param_1[0xc3] = uVar4;
  param_1[0x32] = 0;
  param_1[0x33] = uVar2;
  param_1[0x34] = uVar3;
  param_1[0x35] = uVar4;
  param_1[0xbb] = 0;
  param_1[0xbc] = uVar2;
  param_1[0xbd] = uVar3;
  param_1[0xbe] = uVar4;
  param_1[0x2d] = 0;
  param_1[0x2e] = uVar2;
  param_1[0x2f] = uVar3;
  param_1[0x30] = uVar4;
  param_1[0xd5] = 0;
  param_1[0xd6] = uVar2;
  param_1[0xd7] = uVar3;
  param_1[0xd8] = uVar4;
  param_1[0x3d] = 0;
  param_1[0x3e] = uVar2;
  param_1[0x3f] = uVar3;
  param_1[0x40] = uVar4;
  param_1[0xd0] = 0;
  param_1[0xd1] = uVar2;
  param_1[0xd2] = uVar3;
  param_1[0xd3] = uVar4;
  param_1[0x42] = 0;
  param_1[0x43] = uVar2;
  param_1[0x44] = uVar3;
  param_1[0x45] = uVar4;
  param_1[0xcb] = 0;
  param_1[0xcc] = uVar2;
  param_1[0xcd] = uVar3;
  param_1[0xce] = uVar4;
  param_1[0x47] = 0;
  param_1[0x48] = uVar2;
  param_1[0x49] = uVar3;
  param_1[0x4a] = uVar4;
  param_1[0xea] = *(undefined4 *)auVar1;
  param_1[0xeb] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  param_1[0xec] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[0xed] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  param_1[0x4d] = 0;
  param_1[0x4e] = uVar2;
  param_1[0x4f] = uVar3;
  param_1[0x50] = uVar4;
  param_1[0xe5] = 0;
  param_1[0xe6] = uVar2;
  param_1[0xe7] = uVar3;
  param_1[0xe8] = uVar4;
  param_1[0x52] = 0;
  param_1[0x53] = uVar2;
  param_1[0x54] = uVar3;
  param_1[0x55] = uVar4;
  param_1[0xe0] = 0;
  param_1[0xe1] = uVar2;
  param_1[0xe2] = uVar3;
  param_1[0xe3] = uVar4;
  param_1[0x57] = 0;
  param_1[0x58] = uVar2;
  param_1[0x59] = uVar3;
  param_1[0x5a] = uVar4;
  param_1[0xdb] = 0;
  param_1[0xdc] = uVar2;
  param_1[0xdd] = uVar3;
  param_1[0xde] = uVar4;
  param_1[0x67] = 0;
  param_1[0x68] = uVar2;
  param_1[0x69] = uVar3;
  param_1[0x6a] = uVar4;
  param_1[0xfd] = 0;
  param_1[0xfe] = uVar2;
  param_1[0xff] = uVar3;
  param_1[0x100] = uVar4;
  param_1[0x62] = 0;
  param_1[99] = uVar2;
  param_1[100] = uVar3;
  param_1[0x65] = uVar4;
  param_1[0xf8] = 0;
  param_1[0xf9] = uVar2;
  param_1[0xfa] = uVar3;
  param_1[0xfb] = uVar4;
  param_1[0x5d] = 0;
  param_1[0x5e] = uVar2;
  param_1[0x5f] = uVar3;
  param_1[0x60] = uVar4;
  param_1[0xf7] = 0x3f800000;
  param_1[0x77] = 0;
  param_1[0x78] = uVar2;
  param_1[0x79] = uVar3;
  param_1[0x7a] = uVar4;
  param_1[0x102] = 0;
  param_1[0x103] = uVar2;
  param_1[0x104] = uVar3;
  param_1[0x105] = uVar4;
  param_1[0x72] = 0;
  param_1[0x73] = uVar2;
  param_1[0x74] = uVar3;
  param_1[0x75] = uVar4;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x122) = 0x3f8000003f800000;
  param_1[0x6d] = 0;
  param_1[0x6e] = uVar2;
  param_1[0x6f] = uVar3;
  param_1[0x70] = uVar4;
  *(undefined8 *)(param_1 + 0x11b) = 0;
  *(undefined8 *)(param_1 + 0x11d) = 0x3f8000003f800000;
  param_1[0x88] = 0;
  param_1[0x89] = uVar2;
  param_1[0x8a] = uVar3;
  param_1[0x8b] = uVar4;
  *(undefined8 *)(param_1 + 0x117) = 0;
  *(undefined8 *)(param_1 + 0x119) = 0x3f8000003f800000;
  param_1[0x84] = 0;
  param_1[0x85] = uVar2;
  param_1[0x86] = uVar3;
  param_1[0x87] = uVar4;
  param_1[0x112] = 0;
  param_1[0x113] = uVar2;
  param_1[0x114] = uVar3;
  param_1[0x115] = uVar4;
  param_1[0x80] = 0;
  param_1[0x81] = uVar2;
  param_1[0x82] = uVar3;
  param_1[0x83] = uVar4;
  param_1[0x10d] = 0;
  param_1[0x10e] = uVar2;
  param_1[0x10f] = uVar3;
  param_1[0x110] = uVar4;
  param_1[0x7c] = 0;
  param_1[0x7d] = uVar2;
  param_1[0x7e] = uVar3;
  param_1[0x7f] = uVar4;
  param_1[0x108] = 0;
  param_1[0x109] = uVar2;
  param_1[0x10a] = uVar3;
  param_1[0x10b] = uVar4;
  param_1[0x126] = 0;
  param_1[7] = 0x3f800000;
  param_1[0x2b] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  param_1[0x3b] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  param_1[0x31] = 0x3f800000;
  param_1[0x2c] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  param_1[0x41] = 0x3f800000;
  param_1[0x5b] = 0x3f800000;
  param_1[0x3c] = 0x3f800000;
  param_1[0x56] = 0x3f800000;
  param_1[0x51] = 0x3f800000;
  param_1[0x6b] = 0x3f800000;
  param_1[0x4b] = 0x3f800000;
  param_1[0x4c] = 0x3f800000;
  param_1[0x66] = 0x3f800000;
  param_1[0x61] = 0x3f800000;
  param_1[0x7b] = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  param_1[0x76] = 0x3f800000;
  param_1[0x71] = 0x3f800000;
  param_1[0x6c] = 0x3f800000;
  param_1[0x8c] = 0;
  param_1[0xb9] = 0x3f800000;
  param_1[0xb4] = 0x3f800000;
  param_1[0xaf] = 0x3f800000;
  param_1[0xc9] = 0x3f800000;
  param_1[0xaa] = 0x3f800000;
  param_1[0xc4] = 0x3f800000;
  param_1[0xbf] = 0x3f800000;
  param_1[0xd9] = 0x3f800000;
  param_1[0xba] = 0x3f800000;
  param_1[0xd4] = 0x3f800000;
  param_1[0xcf] = 0x3f800000;
  param_1[0xe9] = 0x3f800000;
  param_1[0xca] = 0x3f800000;
  param_1[0xe4] = 0x3f800000;
  param_1[0xdf] = 0x3f800000;
  param_1[0x106] = 0x3f800000;
  *(undefined2 *)(param_1 + 0xf4) = 0;
  param_1[0xee] = 0x3f800000;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xda] = 0x3f800000;
  param_1[0x101] = 0x3f800000;
  param_1[0xfc] = 0x3f800000;
  param_1[0x116] = 0x3f800000;
  param_1[0x111] = 0x3f800000;
  param_1[0x10c] = 0x3f800000;
  param_1[0x129] = 0;
  param_1[0x11f] = 0;
  param_1[0x107] = 0x3f800000;
  param_1[0x124] = 0xffffffff;
  param_1[0x125] = 0;
  *(undefined4 *)((int)param_1 + 0x49d) = 0;
  *(undefined4 *)((int)param_1 + 0x499) = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}


// ==== 003ce380  FUN_003ce380  size=86

void FUN_003ce380(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar3 = DAT_00687160;
  uVar2 = DAT_00687150;
  uVar1 = DAT_00687148;
  param_1[2] = DAT_00687158;
  param_1[3] = uVar3;
  uVar5 = DAT_00687180;
  uVar4 = DAT_00687170;
  uVar3 = DAT_00687168;
  param_1[6] = DAT_00687178;
  param_1[7] = uVar5;
  param_1[4] = uVar3;
  param_1[5] = uVar4;
  uVar7 = *param_2;
  uVar9 = param_2[1];
  *param_1 = uVar1;
  param_1[1] = uVar2;
  uVar8 = param_2[2];
  uVar6 = param_2[3];
  *(undefined4 *)param_1 = uVar7;
  *(undefined4 *)(param_1 + 1) = uVar8;
  *(undefined4 *)((int)param_1 + 0x14) = uVar9;
  *(undefined4 *)(param_1 + 3) = uVar6;
  return;
}


// ==== 003ce3dc  FUN_003ce3dc  size=12

void FUN_003ce3dc(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x494) = param_2 | *(uint *)(param_1 + 0x494);
  return;
}


// ==== 003ce3e8  FUN_003ce3e8  size=6

void FUN_003ce3e8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x498) = param_2;
  return;
}


// ==== 003ce3f0  FUN_003ce3f0  size=350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ce3f0(int param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,uint param_5
                 )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  *(undefined4 *)(param_1 + 0x490) = 0;
  uVar10 = param_2[1];
  uVar13 = param_2[4];
  uVar14 = param_2[5];
  uVar11 = param_2[2];
  uVar12 = param_2[3];
  uVar15 = param_2[6];
  uVar16 = param_2[7];
  *(undefined8 *)(param_1 + 0x70) = *param_2;
  *(undefined8 *)(param_1 + 0x78) = uVar10;
  *(undefined8 *)(param_1 + 0x80) = uVar11;
  *(undefined8 *)(param_1 + 0x88) = uVar12;
  *(undefined8 *)(param_1 + 0x90) = uVar13;
  *(undefined8 *)(param_1 + 0x98) = uVar14;
  *(undefined8 *)(param_1 + 0xa0) = uVar15;
  *(undefined8 *)(param_1 + 0xa8) = uVar16;
  *(uint *)(param_1 + 0x3d8) = param_5;
  *(undefined4 *)(param_1 + 0x3a8) = param_3;
  *(undefined4 *)(param_1 + 0x3ac) = param_4;
  if (param_5 < 8) {
    uVar4 = *(undefined4 *)(&DAT_000d5348 + param_5 * 4);
    uVar7 = *(undefined4 *)(&DAT_000d5388 + param_5 * 4);
    uVar3 = *(undefined4 *)(&DAT_000d5328 + param_5 * 4);
    uVar9 = *(undefined4 *)(&DAT_000d5248 + param_5 * 4);
    uVar6 = *(undefined4 *)(&DAT_000d52c8 + param_5 * 4);
    uVar5 = *(undefined4 *)(&DAT_000d5188 + param_5 * 4);
    uVar8 = *(undefined4 *)(&DAT_000d5228 + param_5 * 4);
    *(undefined4 *)(param_1 + 0x45c) = 0;
    *(undefined4 *)(param_1 + 0x460) = 0;
    *(undefined4 *)(param_1 + 0x46c) = uVar3;
    *(undefined4 *)(param_1 + 0x470) = uVar6;
    *(undefined4 *)(param_1 + 0x474) = uVar9;
    *(undefined4 *)(param_1 + 0x478) = uVar7;
    *(undefined4 *)(param_1 + 0x464) = uVar9;
    *(undefined4 *)(param_1 + 0x468) = uVar7;
  }
  else {
    uVar4 = 0;
    uVar5 = uVar4;
    uVar6 = uVar4;
    uVar7 = uVar4;
    uVar8 = uVar4;
  }
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = uVar7;
  uVar10 = ram0x0068716c;
  *(undefined8 *)(param_1 + 0x3f8) = ram0x00687164;
  *(undefined8 *)(param_1 + 0x400) = uVar10;
  uVar13 = ram0x0068717c;
  uVar12 = ram0x00687174;
  uVar11 = ram0x0068716c;
  uVar10 = ram0x00687164;
  *(undefined8 *)(param_1 + 0x408) = ram0x00687174;
  *(undefined8 *)(param_1 + 0x410) = uVar13;
  uVar3 = DAT_00687148._4_4_;
  *(undefined8 *)(param_1 + 0x438) = uVar10;
  *(undefined8 *)(param_1 + 0x440) = uVar11;
  uVar2 = DAT_00687180._4_4_;
  uVar1 = (undefined4)DAT_00687158;
  uVar9 = DAT_00687150._4_4_;
  *(undefined4 *)(param_1 + 0x3e4) = uVar8;
  *(undefined4 *)(param_1 + 0x3dc) = uVar5;
  *(undefined4 *)(param_1 + 1000) = uVar9;
  *(undefined4 *)(param_1 + 0x3ec) = uVar1;
  *(undefined8 *)(param_1 + 0x448) = uVar12;
  *(undefined8 *)(param_1 + 0x450) = uVar13;
  *(undefined4 *)(param_1 + 0x3e0) = uVar3;
  *(undefined4 *)(param_1 + 0x418) = uVar2;
  *(undefined4 *)(param_1 + 0x458) = uVar2;
  *(undefined4 *)(param_1 + 0x428) = uVar9;
  *(undefined4 *)(param_1 + 0x42c) = uVar1;
  *(undefined4 *)(param_1 + 0x430) = uVar7;
  *(undefined4 *)(param_1 + 0x434) = uVar6;
  *(undefined4 *)(param_1 + 0x41c) = uVar5;
  *(undefined4 *)(param_1 + 0x420) = uVar3;
  *(undefined4 *)(param_1 + 0x424) = uVar4;
  return;
}


// ==== 003ce580  FUN_003ce580  size=284

void FUN_003ce580(int param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *(undefined4 *)(param_1 + 0x3ac) = param_2;
  *(undefined4 *)(param_1 + 0x490) = 1;
  uVar2 = param_3[4];
  uVar3 = param_3[5];
  uVar4 = param_3[6];
  uVar5 = param_3[7];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  uVar1 = param_3[1];
  *(undefined8 *)(param_1 + 0x170) = *param_3;
  *(undefined8 *)(param_1 + 0x178) = uVar1;
  *(undefined8 *)(param_1 + 0x180) = uVar6;
  *(undefined8 *)(param_1 + 0x188) = uVar7;
  *(undefined8 *)(param_1 + 400) = uVar2;
  *(undefined8 *)(param_1 + 0x198) = uVar3;
  *(undefined8 *)(param_1 + 0x1a0) = uVar4;
  *(undefined8 *)(param_1 + 0x1a8) = uVar5;
  uVar3 = param_4[6];
  uVar4 = param_4[7];
  uVar5 = param_4[4];
  uVar6 = param_4[5];
  uVar7 = param_4[2];
  uVar8 = param_4[3];
  uVar1 = *param_4;
  uVar2 = param_4[1];
  *(undefined8 *)(param_1 + 0x45c) = 0;
  *(undefined8 *)(param_1 + 0x464) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x3dc) = uVar1;
  *(undefined8 *)(param_1 + 0x3e4) = uVar2;
  *(undefined8 *)(param_1 + 0x3ec) = uVar7;
  *(undefined8 *)(param_1 + 0x3f4) = uVar8;
  *(undefined8 *)(param_1 + 0x3fc) = uVar5;
  *(undefined8 *)(param_1 + 0x404) = uVar6;
  *(undefined8 *)(param_1 + 0x40c) = uVar3;
  *(undefined8 *)(param_1 + 0x414) = uVar4;
  uVar3 = param_3[0xc];
  uVar4 = param_3[0xd];
  uVar5 = param_3[0xe];
  uVar6 = param_3[0xf];
  uVar7 = param_3[9];
  uVar1 = param_3[10];
  uVar2 = param_3[0xb];
  *(undefined8 *)(param_1 + 0x1b0) = param_3[8];
  *(undefined8 *)(param_1 + 0x1b8) = uVar7;
  *(undefined8 *)(param_1 + 0x1c0) = uVar1;
  *(undefined8 *)(param_1 + 0x1c8) = uVar2;
  *(undefined8 *)(param_1 + 0x1d0) = uVar3;
  *(undefined8 *)(param_1 + 0x1d8) = uVar4;
  *(undefined8 *)(param_1 + 0x1e0) = uVar5;
  *(undefined8 *)(param_1 + 0x1e8) = uVar6;
  uVar3 = param_4[0xe];
  uVar4 = param_4[0xf];
  uVar5 = param_4[0xc];
  uVar6 = param_4[0xd];
  uVar7 = param_4[8];
  uVar8 = param_4[9];
  uVar1 = param_4[10];
  uVar2 = param_4[0xb];
  *(undefined8 *)(param_1 + 0x46c) = 0;
  *(undefined8 *)(param_1 + 0x474) = 0x3f8000003f800000;
  *(undefined8 *)(param_1 + 0x41c) = uVar7;
  *(undefined8 *)(param_1 + 0x424) = uVar8;
  *(undefined8 *)(param_1 + 0x42c) = uVar1;
  *(undefined8 *)(param_1 + 0x434) = uVar2;
  *(undefined8 *)(param_1 + 0x43c) = uVar5;
  *(undefined8 *)(param_1 + 0x444) = uVar6;
  *(undefined8 *)(param_1 + 0x44c) = uVar3;
  *(undefined8 *)(param_1 + 0x454) = uVar4;
  return;
}


// ==== 003ce6b0  FUN_003ce6b0  size=72

void FUN_003ce6b0(int param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(param_1 + 0x490) = 2;
  uVar1 = param_2[1];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  *(undefined8 *)(param_1 + 0x70) = *param_2;
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  *(undefined8 *)(param_1 + 0x88) = uVar3;
  *(undefined4 *)(param_1 + 0x3ac) = param_3;
  *(undefined8 *)(param_1 + 0x90) = uVar4;
  *(undefined8 *)(param_1 + 0x98) = uVar5;
  *(undefined8 *)(param_1 + 0xa0) = uVar6;
  *(undefined8 *)(param_1 + 0xa8) = uVar7;
  return;
}


// ==== 003ce6f8  FUN_003ce6f8  size=138

void FUN_003ce6f8(int param_1,undefined8 *param_2,undefined8 *param_3,void *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(param_1 + 0x490) = 4;
  uVar1 = param_2[1];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined8 *)(param_1 + 0xb0) = *param_2;
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  *(undefined8 *)(param_1 + 0xc0) = uVar2;
  *(undefined8 *)(param_1 + 200) = uVar3;
  *(undefined8 *)(param_1 + 0xd0) = uVar4;
  *(undefined8 *)(param_1 + 0xd8) = uVar5;
  *(undefined8 *)(param_1 + 0xe0) = uVar6;
  *(undefined8 *)(param_1 + 0xe8) = uVar7;
  uVar1 = param_3[1];
  uVar6 = param_3[6];
  uVar7 = param_3[7];
  uVar4 = param_3[4];
  uVar5 = param_3[5];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *(undefined8 *)(param_1 + 0xf0) = *param_3;
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  *(undefined8 *)(param_1 + 0x100) = uVar2;
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(undefined8 *)(param_1 + 0x110) = uVar4;
  *(undefined8 *)(param_1 + 0x118) = uVar5;
  *(undefined8 *)(param_1 + 0x120) = uVar6;
  *(undefined8 *)(param_1 + 0x128) = uVar7;
  memcpy((void *)(param_1 + 0x10),param_4,0x60);
  return;
}


// ==== 003ce782  FUN_003ce782  size=152

void FUN_003ce782(int param_1,undefined8 *param_2,undefined8 *param_3,void *param_4,
                 undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(param_1 + 0x490) = 8;
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar1 = param_2[1];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  *(undefined8 *)(param_1 + 0xb0) = *param_2;
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  *(undefined8 *)(param_1 + 0xc0) = uVar2;
  *(undefined8 *)(param_1 + 200) = uVar3;
  *(undefined8 *)(param_1 + 0xd0) = uVar4;
  *(undefined8 *)(param_1 + 0xd8) = uVar5;
  *(undefined8 *)(param_1 + 0xe0) = uVar6;
  *(undefined8 *)(param_1 + 0xe8) = uVar7;
  uVar1 = param_3[1];
  uVar6 = param_3[6];
  uVar7 = param_3[7];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  uVar4 = param_3[4];
  uVar5 = param_3[5];
  *(undefined8 *)(param_1 + 0xf0) = *param_3;
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  *(undefined8 *)(param_1 + 0x100) = uVar2;
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(undefined8 *)(param_1 + 0x110) = uVar4;
  *(undefined8 *)(param_1 + 0x118) = uVar5;
  *(undefined8 *)(param_1 + 0x120) = uVar6;
  *(undefined8 *)(param_1 + 0x128) = uVar7;
  memcpy((void *)(param_1 + 0x10),param_4,0x60);
  *(undefined4 *)(param_1 + 0x3d4) = param_5;
  return;
}


// ==== 003ce81a  FUN_003ce81a  size=212

void FUN_003ce81a(int param_1,undefined8 *param_2,undefined8 *param_3,void *param_4,
                 undefined4 param_5,undefined4 param_6,undefined8 *param_7,undefined4 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(param_1 + 0x490) = 9;
  uVar1 = param_2[1];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined8 *)(param_1 + 0xb0) = *param_2;
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  *(undefined8 *)(param_1 + 0xc0) = uVar2;
  *(undefined8 *)(param_1 + 200) = uVar3;
  *(undefined8 *)(param_1 + 0xd0) = uVar4;
  *(undefined8 *)(param_1 + 0xd8) = uVar5;
  *(undefined8 *)(param_1 + 0xe0) = uVar6;
  *(undefined8 *)(param_1 + 0xe8) = uVar7;
  uVar1 = param_3[1];
  uVar6 = param_3[6];
  uVar7 = param_3[7];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  uVar4 = param_3[4];
  uVar5 = param_3[5];
  *(undefined8 *)(param_1 + 0xf0) = *param_3;
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  *(undefined8 *)(param_1 + 0x100) = uVar2;
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(undefined8 *)(param_1 + 0x110) = uVar4;
  *(undefined8 *)(param_1 + 0x118) = uVar5;
  *(undefined8 *)(param_1 + 0x120) = uVar6;
  *(undefined8 *)(param_1 + 0x128) = uVar7;
  memcpy((void *)(param_1 + 0x10),param_4,0x60);
  *(undefined4 *)(param_1 + 0x3a8) = param_5;
  *(undefined4 *)(param_1 + 0x3ac) = param_6;
  uVar1 = param_7[1];
  uVar6 = param_7[6];
  uVar7 = param_7[7];
  uVar4 = param_7[4];
  uVar5 = param_7[5];
  uVar2 = param_7[2];
  uVar3 = param_7[3];
  *(undefined8 *)(param_1 + 0x130) = *param_7;
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  *(undefined8 *)(param_1 + 0x140) = uVar2;
  *(undefined8 *)(param_1 + 0x148) = uVar3;
  *(undefined8 *)(param_1 + 0x150) = uVar4;
  *(undefined8 *)(param_1 + 0x158) = uVar5;
  *(undefined4 *)(param_1 + 0x3d4) = param_8;
  *(undefined8 *)(param_1 + 0x160) = uVar6;
  *(undefined8 *)(param_1 + 0x168) = uVar7;
  return;
}


// ==== 003ce8ee  FUN_003ce8ee  size=226

void FUN_003ce8ee(int param_1,undefined8 *param_2,undefined8 *param_3,void *param_4,
                 undefined4 param_5,undefined4 param_6,undefined8 *param_7,undefined1 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(param_1 + 0x490) = 10;
  uVar1 = param_2[1];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined8 *)(param_1 + 0xb0) = *param_2;
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  *(undefined8 *)(param_1 + 0xc0) = uVar2;
  *(undefined8 *)(param_1 + 200) = uVar3;
  *(undefined8 *)(param_1 + 0xd0) = uVar4;
  *(undefined8 *)(param_1 + 0xd8) = uVar5;
  *(undefined8 *)(param_1 + 0xe0) = uVar6;
  *(undefined8 *)(param_1 + 0xe8) = uVar7;
  uVar1 = param_3[1];
  uVar6 = param_3[6];
  uVar7 = param_3[7];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  uVar4 = param_3[4];
  uVar5 = param_3[5];
  *(undefined8 *)(param_1 + 0xf0) = *param_3;
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  *(undefined8 *)(param_1 + 0x100) = uVar2;
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(undefined8 *)(param_1 + 0x110) = uVar4;
  *(undefined8 *)(param_1 + 0x118) = uVar5;
  *(undefined8 *)(param_1 + 0x120) = uVar6;
  *(undefined8 *)(param_1 + 0x128) = uVar7;
  memcpy((void *)(param_1 + 0x10),param_4,0x60);
  *(undefined4 *)(param_1 + 0x3a8) = param_5;
  *(undefined4 *)(param_1 + 0x3ac) = param_6;
  uVar1 = param_7[1];
  uVar6 = param_7[6];
  uVar7 = param_7[7];
  uVar2 = param_7[2];
  uVar3 = param_7[3];
  uVar4 = param_7[4];
  uVar5 = param_7[5];
  *(undefined8 *)(param_1 + 0x130) = *param_7;
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  *(undefined8 *)(param_1 + 0x140) = uVar2;
  *(undefined8 *)(param_1 + 0x148) = uVar3;
  *(undefined8 *)(param_1 + 0x150) = uVar4;
  *(undefined8 *)(param_1 + 0x158) = uVar5;
  *(undefined1 *)(param_1 + 0x3d0) = param_8;
  *(undefined4 *)(param_1 + 0x3d4) = param_11;
  *(undefined4 *)(param_1 + 0x3b0) = param_9;
  *(undefined4 *)(param_1 + 0x3b4) = param_10;
  *(undefined8 *)(param_1 + 0x160) = uVar6;
  *(undefined8 *)(param_1 + 0x168) = uVar7;
  return;
}


// ==== 003ce9d0  FUN_003ce9d0  size=8

void FUN_003ce9d0(int param_1)

{
  *(undefined4 *)(param_1 + 0x490) = 0xd;
  return;
}


// ==== 003ce9d8  FUN_003ce9d8  size=12

void FUN_003ce9d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x3bc) = param_2;
  *(undefined4 *)(param_1 + 0x3c0) = param_3;
  *(undefined4 *)(param_1 + 0x490) = 0xe;
  return;
}


// ==== 003ce9e4  FUN_003ce9e4  size=248

void FUN_003ce9e4(int param_1,void *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(param_1 + 0x490) = 0xb;
  memcpy((void *)(param_1 + 0x10),param_2,0x60);
  *(undefined4 *)(param_1 + 0x47c) = param_3;
  *(undefined4 *)(param_1 + 0x3a8) = param_4;
  *(undefined4 *)(param_1 + 0x3ac) = param_5;
  uVar1 = *param_6;
  uVar2 = param_6[1];
  uVar3 = param_6[5];
  uVar4 = param_6[2];
  uVar5 = param_6[3];
  uVar6 = param_6[6];
  uVar7 = param_6[7];
  *(undefined8 *)(param_1 + 0x150) = param_6[4];
  *(undefined8 *)(param_1 + 0x158) = uVar3;
  *(undefined8 *)(param_1 + 0x140) = uVar4;
  *(undefined8 *)(param_1 + 0x148) = uVar5;
  *(undefined8 *)(param_1 + 0x130) = uVar1;
  *(undefined8 *)(param_1 + 0x138) = uVar2;
  *(undefined8 *)(param_1 + 0x160) = uVar6;
  *(undefined8 *)(param_1 + 0x168) = uVar7;
  uVar1 = param_7[4];
  uVar2 = param_7[5];
  uVar7 = param_7[7];
  uVar3 = param_7[2];
  uVar4 = param_7[3];
  uVar5 = *param_7;
  uVar6 = param_7[1];
  *(undefined8 *)(param_1 + 0x40c) = param_7[6];
  *(undefined8 *)(param_1 + 0x414) = uVar7;
  *(undefined8 *)(param_1 + 0x3fc) = uVar1;
  *(undefined8 *)(param_1 + 0x404) = uVar2;
  *(undefined8 *)(param_1 + 0x3ec) = uVar3;
  *(undefined8 *)(param_1 + 0x3f4) = uVar4;
  *(undefined8 *)(param_1 + 0x3dc) = uVar5;
  *(undefined8 *)(param_1 + 0x3e4) = uVar6;
  uVar1 = param_8[1];
  *(undefined8 *)(param_1 + 0x45c) = *param_8;
  *(undefined8 *)(param_1 + 0x464) = uVar1;
  uVar1 = param_7[0xb];
  uVar2 = param_7[0xe];
  uVar3 = param_7[0xf];
  uVar6 = param_7[0xc];
  uVar7 = param_7[0xd];
  uVar4 = param_7[8];
  uVar5 = param_7[9];
  *(undefined8 *)(param_1 + 0x42c) = param_7[10];
  *(undefined8 *)(param_1 + 0x434) = uVar1;
  *(undefined8 *)(param_1 + 0x43c) = uVar6;
  *(undefined8 *)(param_1 + 0x444) = uVar7;
  *(undefined8 *)(param_1 + 0x44c) = uVar2;
  *(undefined8 *)(param_1 + 0x454) = uVar3;
  *(undefined8 *)(param_1 + 0x41c) = uVar4;
  *(undefined8 *)(param_1 + 0x424) = uVar5;
  uVar1 = param_8[3];
  *(undefined8 *)(param_1 + 0x46c) = param_8[2];
  *(undefined8 *)(param_1 + 0x474) = uVar1;
  return;
}


// ==== 003ceadc  FUN_003ceadc  size=294

void FUN_003ceadc(int param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(param_1 + 0x3a8) = param_2;
  *(undefined4 *)(param_1 + 0x3ac) = param_3;
  *(undefined4 *)(param_1 + 0x490) = 0xc;
  uVar1 = param_4[4];
  uVar2 = param_4[5];
  uVar7 = param_4[7];
  uVar3 = param_4[2];
  uVar4 = param_4[3];
  uVar5 = *param_4;
  uVar6 = param_4[1];
  *(undefined8 *)(param_1 + 0x1a0) = param_4[6];
  *(undefined8 *)(param_1 + 0x1a8) = uVar7;
  *(undefined8 *)(param_1 + 400) = uVar1;
  *(undefined8 *)(param_1 + 0x198) = uVar2;
  *(undefined8 *)(param_1 + 0x180) = uVar3;
  *(undefined8 *)(param_1 + 0x188) = uVar4;
  *(undefined8 *)(param_1 + 0x170) = uVar5;
  *(undefined8 *)(param_1 + 0x178) = uVar6;
  uVar1 = param_5[4];
  uVar2 = param_5[5];
  uVar7 = param_5[7];
  uVar3 = param_5[2];
  uVar4 = param_5[3];
  uVar5 = *param_5;
  uVar6 = param_5[1];
  *(undefined8 *)(param_1 + 0x40c) = param_5[6];
  *(undefined8 *)(param_1 + 0x414) = uVar7;
  *(undefined8 *)(param_1 + 0x3fc) = uVar1;
  *(undefined8 *)(param_1 + 0x404) = uVar2;
  *(undefined8 *)(param_1 + 0x3ec) = uVar3;
  *(undefined8 *)(param_1 + 0x3f4) = uVar4;
  *(undefined8 *)(param_1 + 0x3dc) = uVar5;
  *(undefined8 *)(param_1 + 0x3e4) = uVar6;
  uVar1 = param_6[1];
  *(undefined8 *)(param_1 + 0x45c) = *param_6;
  *(undefined8 *)(param_1 + 0x464) = uVar1;
  uVar3 = param_4[10];
  uVar4 = param_4[0xb];
  uVar5 = param_4[8];
  uVar6 = param_4[9];
  uVar7 = param_4[0xf];
  uVar1 = param_4[0xc];
  uVar2 = param_4[0xd];
  *(undefined8 *)(param_1 + 0x1e0) = param_4[0xe];
  *(undefined8 *)(param_1 + 0x1e8) = uVar7;
  *(undefined8 *)(param_1 + 0x1d0) = uVar1;
  *(undefined8 *)(param_1 + 0x1d8) = uVar2;
  *(undefined8 *)(param_1 + 0x1c0) = uVar3;
  *(undefined8 *)(param_1 + 0x1c8) = uVar4;
  *(undefined8 *)(param_1 + 0x1b0) = uVar5;
  *(undefined8 *)(param_1 + 0x1b8) = uVar6;
  uVar1 = param_5[0xc];
  uVar2 = param_5[0xd];
  uVar5 = param_5[8];
  uVar6 = param_5[9];
  uVar7 = param_5[0xf];
  uVar3 = param_5[10];
  uVar4 = param_5[0xb];
  *(undefined8 *)(param_1 + 0x44c) = param_5[0xe];
  *(undefined8 *)(param_1 + 0x454) = uVar7;
  *(undefined8 *)(param_1 + 0x43c) = uVar1;
  *(undefined8 *)(param_1 + 0x444) = uVar2;
  *(undefined8 *)(param_1 + 0x42c) = uVar3;
  *(undefined8 *)(param_1 + 0x434) = uVar4;
  *(undefined8 *)(param_1 + 0x41c) = uVar5;
  *(undefined8 *)(param_1 + 0x424) = uVar6;
  uVar1 = param_6[3];
  *(undefined8 *)(param_1 + 0x46c) = param_6[2];
  *(undefined8 *)(param_1 + 0x474) = uVar1;
  return;
}


// ==== 003cec90  FUN_003cec90  size=360

void FUN_003cec90(undefined4 *param_1,int param_2,float *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  puVar5 = (undefined8 *)(param_1 + 0x20);
  if (((*param_3 == 0.0) && (param_3[1] == 0.0)) && (param_3[2] == 1.0)) {
    bVar1 = param_3[3] != 1.0;
  }
  else {
    bVar1 = true;
  }
  uVar6 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xb] = 0;
  param_1[0xc] = uVar7;
  param_1[0xd] = uVar8;
  param_1[0xe] = uVar9;
  param_1[6] = 0;
  param_1[7] = uVar7;
  param_1[8] = uVar8;
  param_1[9] = uVar9;
  param_1[1] = 0;
  param_1[2] = uVar7;
  param_1[3] = uVar8;
  param_1[4] = uVar9;
  param_1[0xf] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  *puVar5 = 0;
  *(undefined8 *)(param_1 + 0x22) = 0x3f8000003f800000;
  uVar3 = 0;
  if (bVar1) {
    uVar3 = 0x10;
  }
  if (param_2 != 0) {
    uVar3 = 0x10;
  }
  param_1[0x28] = uVar3;
  if (param_2 == 1) {
    FUN_003cee10(uVar3,param_3,0,param_1,puVar5);
    param_1[0x10] = 0x3f800000;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x26) = 0x3f8000003f800000;
    param_1[0x1b] = uVar6;
    param_1[0x1c] = uVar7;
    param_1[0x1d] = uVar8;
    param_1[0x1e] = uVar9;
    param_1[0x16] = uVar6;
    param_1[0x17] = uVar7;
    param_1[0x18] = uVar8;
    param_1[0x19] = uVar9;
    param_1[0x1f] = 0x3f800000;
    param_1[0x1a] = 0x3f800000;
    param_1[0x15] = 0x3f800000;
    param_1[0x11] = uVar6;
    param_1[0x12] = uVar7;
    param_1[0x13] = uVar8;
    param_1[0x14] = uVar9;
    FUN_003cee10(param_1 + 0x11,param_3,1,param_1 + 0x10,param_1 + 0x24);
  }
  else {
    if (param_2 == 2) {
      FUN_003cef28(uVar3,param_3,0,param_1,puVar5);
    }
    else if (bVar1) {
      FUN_003cf060(uVar3,param_3,param_1);
    }
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2 = param_1 + 0x10;
    *puVar2 = 0x3f800000;
    param_1[0x1f] = 0x3f800000;
    param_1[0x1a] = 0x3f800000;
    param_1[0x15] = 0x3f800000;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x26) = 0x3f8000003f800000;
    param_1[0x1b] = 0;
    param_1[0x1c] = uVar6;
    param_1[0x1d] = uVar7;
    param_1[0x1e] = uVar8;
    param_1[0x16] = 0;
    param_1[0x17] = uVar6;
    param_1[0x18] = uVar7;
    param_1[0x19] = uVar8;
    puVar4 = param_1 + 0x11;
    *puVar4 = 0;
    param_1[0x12] = uVar6;
    param_1[0x13] = uVar7;
    param_1[0x14] = uVar8;
    if (param_2 == 2) {
      FUN_003cef28(puVar4,param_3,1,puVar2,param_1 + 0x24);
      return;
    }
    if (bVar1) {
      FUN_003cf060(puVar4,param_3,puVar2);
      return;
    }
  }
  return;
}


// ==== 003ed1d4  FUN_003ed1d4  size=14

void FUN_003ed1d4(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x20004) = 0;
  return;
}


// ==== 003ed1e2  FUN_003ed1e2  size=4

int FUN_003ed1e2(int param_1)

{
  return param_1 + 1;
}


// ==== 003ed1e6  FUN_003ed1e6  size=10

undefined4 FUN_003ed1e6(int param_1)

{
  return *(undefined4 *)((int)&__DT_REL[0xdaf].r_offset + param_1);
}


// ==== 003ed1f0  FUN_003ed1f0  size=10

undefined4 FUN_003ed1f0(void)

{
  return 0x1ffff;
}


// ==== 003ed1fa  FUN_003ed1fa  size=32

bool FUN_003ed1fa(byte *param_1)

{
  int iVar1;
  byte *__file;
  stat sStack_70;
  
  __file = *(byte **)(param_1 + 8);
  if ((*param_1 & 1) == 0) {
    __file = param_1 + 1;
  }
  iVar1 = stat((char *)__file,&sStack_70);
  return iVar1 == 0;
}


// ==== 003ed21a  FUN_003ed21a  size=138

undefined4 FUN_003ed21a(undefined4 param_1,undefined4 *param_2,size_t *param_3)

{
  int __fd;
  int iVar1;
  void *__buf;
  size_t sVar2;
  stat sStack_88;
  
  *param_2 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  __fd = __open_2(param_1,0);
  iVar1 = fstat(__fd,&sStack_88);
  if (iVar1 != 0) {
    return 0;
  }
  if ((int)(uint)(sStack_88.st_blksize == 0) <= sStack_88.st_blocks) {
    *param_3 = sStack_88.st_blksize;
    param_3[1] = sStack_88.st_blocks;
    __buf = malloc(sStack_88.st_blksize);
    *param_2 = __buf;
    sVar2 = read(__fd,__buf,*param_3);
    close(__fd);
    if (sStack_88.st_blocks == (int)sVar2 >> 0x1f && sStack_88.st_blksize == sVar2) {
      return 1;
    }
    free((void *)*param_2);
    *param_2 = 0;
    *param_3 = 0;
    param_3[1] = 0;
    return 0;
  }
  return 0;
}


// ==== 003ed2b8  FUN_003ed2b8  size=110

int * FUN_003ed2b8(int *param_1,void *param_2,uint param_3,undefined4 param_4,int param_5,
                  int param_6)

{
  uint uVar1;
  undefined1 *__dest;
  int local_28;
  int iStack_24;
  
  if (0xffffffef < param_3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (param_3 < 0xb) {
    __dest = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(param_3 << 1);
    if (param_3 == 0) goto LAB_003ed2fe;
  }
  else {
    uVar1 = param_3 + 0x10 & 0xfffffff0;
    __dest = (undefined1 *)__wrap__Znwj(uVar1);
    *param_1 = uVar1 + 1;
    param_1[1] = param_3;
    param_1[2] = (int)__dest;
  }
  memcpy(__dest,param_2,param_3);
LAB_003ed2fe:
  __dest[param_3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = param_5;
  param_1[7] = param_6;
  std::__ndk1::chrono::steady_clock::now();
  param_1[4] = local_28;
  param_1[5] = iStack_24;
  return param_1;
}


// ==== 003f5e56  FUN_003f5e56  size=52

int * FUN_003f5e56(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar2 = param_1[1];
    iVar1 = iVar3;
    if (iVar2 != iVar3) {
      do {
        iVar2 = iVar2 + -0x48;
        FUN_003f634c(param_1 + 2,iVar2);
      } while (iVar3 != iVar2);
      iVar1 = *param_1;
    }
    param_1[1] = iVar3;
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 003f5e8a  FUN_003f5e8a  size=68

int * FUN_003f5e8a(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar3 = param_1[1];
    iVar1 = iVar2;
    if (iVar3 != iVar2) {
      do {
        if ((*(byte *)(iVar3 + -0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -4));
        }
        if ((*(byte *)(iVar3 + -0x9c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x94));
        }
        iVar3 = iVar3 + -0x9c;
      } while (iVar2 != iVar3);
      iVar1 = *param_1;
    }
    param_1[1] = iVar2;
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 003f5ece  FUN_003f5ece  size=54

undefined4 * FUN_003f5ece(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[1];
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0x14;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0xc));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = (byte *)*param_1;
    }
    param_1[1] = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  return param_1;
}


// ==== 003f5fc0  FUN_003f5fc0  size=54

undefined4 * FUN_003f5fc0(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[1];
    pbVar2 = pbVar3;
    if (pbVar1 != pbVar3) {
      do {
        pbVar2 = pbVar1 + -0x20;
        if ((*pbVar2 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0x18));
        }
        pbVar1 = pbVar2;
      } while (pbVar3 != pbVar2);
      pbVar2 = (byte *)*param_1;
    }
    param_1[1] = pbVar3;
    __wrap__ZdlPv(pbVar2);
  }
  return param_1;
}


// ==== 003f5ff6  FUN_003f5ff6  size=68

int * FUN_003f5ff6(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar3 = param_1[1];
    iVar1 = iVar2;
    if (iVar3 != iVar2) {
      do {
        if (*(int *)(iVar3 + -0x18) != 0) {
          *(int *)(iVar3 + -0x14) = *(int *)(iVar3 + -0x18);
          __wrap__ZdlPv();
        }
        if ((*(byte *)(iVar3 + -0x24) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x1c));
        }
        iVar3 = iVar3 + -0x24;
      } while (iVar2 != iVar3);
      iVar1 = *param_1;
    }
    param_1[1] = iVar2;
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}


// ==== 003f6070  FUN_003f6070  size=122

void FUN_003f6070(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar3 = *(int *)(param_1 + 0x78);
  iVar4 = *(int *)(param_1 + 0x7c);
  if (iVar4 != iVar3) {
    uVar8 = 0;
    do {
      iVar6 = iVar3 + uVar8 * 0x48;
      piVar1 = (int *)(iVar6 + 0xc);
      iVar5 = *piVar1;
      piVar2 = (int *)(iVar6 + 0x10);
      if (*piVar2 != iVar5) {
        uVar7 = 0;
        iVar3 = 0x10;
        do {
          FUN_004c7e96(iVar5 + iVar3);
          iVar5 = *piVar1;
          iVar3 = iVar3 + 0x6a4;
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)((*piVar2 - iVar5 >> 2) * 0x65cc3299));
        iVar3 = *(int *)(param_1 + 0x78);
        iVar4 = *(int *)(param_1 + 0x7c);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)((iVar4 - iVar3 >> 3) * 0x38e38e39));
  }
  return;
}


// ==== 003f60ea  FUN_003f60ea  size=58

int FUN_003f60ea(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_r12;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  if (iVar1 != -1) {
    in_r12 = *(int *)(param_2 + 0x30) + iVar1 * 0x20;
    iVar2 = *(int *)(in_r12 + 0xc);
  }
  if ((iVar1 != -1 && iVar2 != -1) &&
     (iVar1 = *(int *)(param_2 + 0x24) + iVar2 * 0x24, iVar2 = *(int *)(iVar1 + 0xc),
     iVar2 != *(int *)(iVar1 + 0x10))) {
    return *(int *)(param_1 + 0x10) + iVar2 + *(int *)(in_r12 + 0x10);
  }
  return 0;
}


// ==== 003f6124  FUN_003f6124  size=80

void FUN_003f6124(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  *(undefined4 *)(param_1 + 0xa4) = param_16;
  *(undefined4 *)(param_1 + 0x9c) = param_14;
  *(undefined4 *)(param_1 + 0xa8) = param_17;
  *(undefined4 *)(param_1 + 0xa0) = param_15;
  *(undefined4 *)(param_1 + 0x98) = param_13;
  *(undefined4 *)(param_1 + 0x8c) = param_10;
  *(undefined4 *)(param_1 + 0x90) = param_11;
  *(undefined4 *)(param_1 + 0x94) = param_12;
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  *(undefined4 *)(param_1 + 0x70) = param_3;
  *(undefined4 *)(param_1 + 0x74) = param_4;
  *(undefined4 *)(param_1 + 0x78) = param_5;
  *(undefined4 *)(param_1 + 0x7c) = param_6;
  *(undefined4 *)(param_1 + 0x80) = param_7;
  *(undefined4 *)(param_1 + 0x84) = param_8;
  *(undefined4 *)(param_1 + 0x88) = param_9;
  return;
}


// ==== 003f6174  FUN_003f6174  size=282

void FUN_003f6174(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (*(int *)(param_1 + 0x4c) < 0) {
    *(undefined8 *)(param_1 + 0xdc) = *(undefined8 *)(param_1 + 0x9c);
    *(undefined8 *)(param_1 + 0xe4) = *(undefined8 *)(param_1 + 0xa4);
    *(undefined8 *)(param_1 + 0xcc) = *(undefined8 *)(param_1 + 0x8c);
    *(undefined8 *)(param_1 + 0xd4) = *(undefined8 *)(param_1 + 0x94);
    *(undefined8 *)(param_1 + 0xbc) = *(undefined8 *)(param_1 + 0x7c);
    *(undefined8 *)(param_1 + 0xc4) = *(undefined8 *)(param_1 + 0x84);
    *(undefined8 *)(param_1 + 0xac) = *(undefined8 *)(param_1 + 0x6c);
    *(undefined8 *)(param_1 + 0xb4) = *(undefined8 *)(param_1 + 0x74);
    iVar1 = *(int *)(param_1 + 0x40);
    if (*(int *)(param_1 + 0x44) == iVar1) {
      return;
    }
  }
  else {
    iVar1 = *(int *)(param_2 + 0x84) + *(int *)(param_1 + 0x4c) * 0xf0;
    local_98 = *(undefined8 *)(iVar1 + 0xac);
    uStack_90 = *(undefined8 *)(iVar1 + 0xb4);
    local_68 = *(undefined8 *)(iVar1 + 0xdc);
    uStack_60 = *(undefined8 *)(iVar1 + 0xe4);
    local_78 = *(undefined8 *)(iVar1 + 0xcc);
    uStack_70 = *(undefined8 *)(iVar1 + 0xd4);
    local_88 = *(undefined8 *)(iVar1 + 0xbc);
    uStack_80 = *(undefined8 *)(iVar1 + 0xc4);
    FUN_001a6c6c(&local_58,&local_98,param_1 + 0x6c);
    *(undefined8 *)(param_1 + 0xac) = local_58;
    *(undefined8 *)(param_1 + 0xb4) = uStack_50;
    *(undefined8 *)(param_1 + 0xbc) = local_48;
    *(undefined8 *)(param_1 + 0xc4) = uStack_40;
    *(undefined8 *)(param_1 + 0xcc) = local_38;
    *(undefined8 *)(param_1 + 0xd4) = uStack_30;
    *(undefined8 *)(param_1 + 0xdc) = local_28;
    *(undefined8 *)(param_1 + 0xe4) = uStack_20;
    iVar1 = *(int *)(param_1 + 0x40);
    if (*(int *)(param_1 + 0x44) == iVar1) {
      return;
    }
  }
  uVar2 = 0;
  do {
    FUN_003f6174(*(int *)(param_2 + 0x84) + *(int *)(iVar1 + uVar2 * 4) * 0xf0,param_2);
    iVar1 = *(int *)(param_1 + 0x40);
    uVar2 = uVar2 + 1;
  } while (uVar2 < (uint)(*(int *)(param_1 + 0x44) - iVar1 >> 2));
  return;
}


// ==== 003f6290  FUN_003f6290  size=184

void FUN_003f6290(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int in_r12;
  int iVar6;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  *param_1 = param_3;
  iVar5 = *(int *)(param_3 + 0x18);
  param_1[5] = iVar5;
  iVar4 = *(int *)(param_3 + 0xc);
  bVar7 = iVar4 != -1;
  if (bVar7) {
    in_r12 = *(int *)(param_2 + 0x30) + iVar4 * 0x20;
    iVar4 = *(int *)(in_r12 + 0xc);
  }
  if ((bVar7 && iVar4 != -1) &&
     (iVar4 = *(int *)(param_2 + 0x24) + iVar4 * 0x24, iVar6 = *(int *)(iVar4 + 0xc),
     iVar6 != *(int *)(iVar4 + 0x10))) {
    pfVar3 = (float *)(*(int *)(in_r12 + 0x10) + iVar6 + *(int *)(param_3 + 0x10));
    param_1[4] = (int)pfVar3;
    if (iVar6 != 0) {
      fVar8 = *pfVar3;
      param_1[1] = (int)fVar8;
      fVar10 = pfVar3[iVar5 + -1];
      fVar9 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      param_1[2] = (int)fVar10;
      fVar9 = (fVar10 - fVar8) / fVar9;
      param_1[3] = (int)(1.0 / fVar9);
      if (0 < iVar5) {
        iVar4 = 0;
        do {
          fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar10 = ABS(*pfVar3 - (fVar8 + fVar9 * fVar10));
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < 0.0001) << 0x1f |
                  (uint)(fVar10 == 0.0001) << 0x1e;
          in_fpscr = uVar1 | (uint)NAN(fVar10) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            param_1[3] = 0;
            return;
          }
          iVar4 = iVar4 + 1;
          pfVar3 = pfVar3 + 1;
        } while (iVar5 != iVar4);
      }
    }
    return;
  }
  param_1[4] = 0;
  return;
}


// ==== 003f634c  FUN_003f634c  size=104

void FUN_003f634c(undefined4 param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*(int *)(param_2 + 0x18) != 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x18);
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 != 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    iVar3 = iVar2;
    if (iVar1 != iVar2) {
      iVar3 = iVar2 - iVar1;
      pbVar4 = (byte *)(iVar1 + -0x6a0);
      do {
        if (*(int *)(pbVar4 + 0x40) != 0) {
          *(int *)(pbVar4 + 0x44) = *(int *)(pbVar4 + 0x40);
          __wrap__ZdlPv();
        }
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar4 + 8));
        }
        iVar3 = iVar3 + 0x6a4;
        pbVar4 = pbVar4 + -0x6a4;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param_2 + 0xc);
    }
    *(int *)(param_2 + 0x10) = iVar2;
    __wrap__ZdlPv(iVar3);
  }
  if ((*param_2 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(*(undefined4 *)(param_2 + 8));
  return;
}


// ==== 003f63b4  FUN_003f63b4  size=90

void FUN_003f63b4(undefined4 param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_2 + 0x60);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_2 + 100);
    iVar1 = iVar2;
    if (iVar3 != iVar2) {
      do {
        if ((*(byte *)(iVar3 + -100) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar3 + -0x5c));
        }
        iVar3 = iVar3 + -0x68;
      } while (iVar2 != iVar3);
      iVar1 = *(int *)(param_2 + 0x60);
    }
    *(int *)(param_2 + 100) = iVar2;
    __wrap__ZdlPv(iVar1);
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x40);
    __wrap__ZdlPv();
  }
  if ((param_2[0xc] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_2 + 0x14));
  }
  if ((*param_2 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(*(undefined4 *)(param_2 + 8));
  return;
}


// ==== 003f6410  FUN_003f6410  size=302

void FUN_003f6410(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  size_t sVar2;
  void *__dest;
  char *pcVar3;
  uint uVar4;
  size_t sVar5;
  size_t __n;
  basic_string *pbVar6;
  undefined4 local_58;
  uint uStack_54;
  void *local_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  void *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  uint local_34;
  uint uStack_30;
  void *local_2c;
  undefined4 uStack_28;
  
  uStack_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_40 = (void *)0x0;
  local_34 = 0;
  sVar2 = strlen(param_2);
  sVar5 = sVar2;
  do {
    __n = sVar2;
    if ((((int)sVar5 < 1) || (cVar1 = param_2[sVar5 - 1], cVar1 == '\\')) || (cVar1 == '/')) break;
    sVar5 = sVar5 - 1;
    __n = sVar5;
  } while (cVar1 != '.');
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_58 = CONCAT31(local_58._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_58 + 1);
    if (__n == 0) goto LAB_003f6498;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar4);
    local_58 = uVar4 | 1;
    uStack_54 = __n;
    local_50 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_003f6498:
  *(undefined1 *)((int)__dest + __n) = 0;
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  local_48 = CONCAT44(uStack_54,local_58);
  local_40 = local_50;
  FUN_004cadf0(&local_58,param_2,param_3,param_4,&local_3c,&uStack_38);
  local_34 = local_58;
  uStack_30 = uStack_54;
  local_2c = local_50;
  uStack_28 = uStack_4c;
  pcVar3 = strstr(param_2,"_c.");
  if (pcVar3 != (char *)0x0) {
    FUN_004cb700(local_34,uStack_30,local_2c,uStack_28);
  }
  pbVar6 = *(basic_string **)(param_1 + 0x4c);
  if (pbVar6 == *(basic_string **)(param_1 + 0x50)) {
    FUN_003f6750(param_1 + 0x48,&local_48);
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar6);
    *(undefined4 *)(pbVar6 + 0xc) = local_3c;
    *(undefined4 *)(pbVar6 + 0x10) = uStack_38;
    *(uint *)(pbVar6 + 0x14) = local_34;
    *(uint *)(pbVar6 + 0x18) = uStack_30;
    *(ulonglong *)(pbVar6 + 0x1c) = CONCAT44(uStack_28,local_2c);
    *(basic_string **)(param_1 + 0x4c) = pbVar6 + 0x24;
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  return;
}


// ==== 003f6564  FUN_003f6564  size=2466

/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * FUN_003f6564(char *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  basic_string *pbVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  undefined4 uVar22;
  void *pvVar23;
  undefined4 uVar24;
  byte local_154;
  char acStack_153 [3];
  uint local_150;
  char *local_14c;
  byte local_148 [8];
  uint uStack_140;
  byte local_130;
  undefined1 uStack_12f;
  undefined2 uStack_12e;
  uint uStack_12c;
  int local_128;
  undefined8 local_120;
  int local_118;
  void *local_114;
  void *pvStack_110;
  int local_10c;
  void *local_108;
  uint local_104;
  byte local_f8;
  undefined1 auStack_f7 [7];
  undefined1 *local_f0;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [8];
  char *local_58;
  char *pcStack_54;
  undefined4 local_50;
  int *piStack_4c;
  int *local_48;
  uint uStack_44;
  uint local_40;
  undefined *local_3c;
  undefined1 *puStack_38;
  undefined1 *local_34;
  undefined1 *puStack_30;
  undefined1 *local_2c;
  undefined1 *puStack_28;
  
  pcVar2 = strstr(param_1,".glb");
  if (pcVar2 == (char *)0x0) {
    local_50 = 0xffffffff;
    local_2c = &LAB_003f670c_1;
    puStack_28 = &LAB_003f6748_1;
    local_34 = &LAB_003f6700_1;
    puStack_30 = &LAB_003f6704_1;
    local_3c = &DAT_003f66d1;
    puStack_38 = &LAB_003f66d2_1;
    piStack_4c = param_2;
    local_48 = param_2;
    uStack_44 = param_3;
    local_40 = param_3;
    iVar14 = FUN_004cc23c(param_1,&local_3c);
    if (iVar14 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile.cpp",
                   "could not open file %s",param_1);
      return (byte *)0x0;
    }
    FUN_0053d4e8(&local_3c,"LoadZippedModelFile");
    pbVar3 = (byte *)__wrap__Znwj(0xd4);
    FUN_003f57fc();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)pbVar3);
    pcVar2 = strstr(param_1,".gltf.ovrscene");
    if (pcVar2 == (char *)0x0) {
      local_58 = "strstr(fileName, \".gltf.ovrscene\") != nullptr";
      pcStack_54 = param_1;
      FUN_004fdb80("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile.cpp",
                   "%s:%d: Invariant failure (%s).Invalid scene format, expected .gltf.ovrscene, got %s. Check caller."
                   ,"arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile.cpp",0x4b);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_58 = (char *)param_3;
    pcStack_54 = (char *)param_4;
    iVar14 = FUN_003fd240(pbVar3,iVar14,param_1,param_2);
    if (iVar14 == 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile.cpp",
                   "Error: failed to load %s",param_1);
      FUN_003f5824(pbVar3);
      __wrap__ZdlPv();
      pbVar3 = (byte *)0x0;
    }
    FUN_0053d514(&local_3c);
    return pbVar3;
  }
  FUN_0053d4e8(&local_3c,"Loading glTF GLB File");
  FUN_004fdb38("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp","loading model %s",
               param_1);
  pbVar3 = (byte *)__wrap__Znwj(0xd4);
  FUN_003f57fc();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)pbVar3);
  if (param_3 < 0xc) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                 "Error: could not load glb gltfHeader");
  }
  else {
    iVar14 = *param_2;
    iVar15 = param_2[1];
    uVar19 = param_2[2];
    if (iVar14 != 0x46546c67) {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                   "Error: invalid glb gltfHeader magic: %i",iVar14);
    }
    if (iVar15 != 2) {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                   "Error: invalid glb gltfHeader version: %i",iVar15);
    }
    bVar21 = iVar15 == 2;
    if (uVar19 == param_3) {
      if ((bVar21 && iVar14 == 0x46546c67) && 8 < param_3 - 0xc) {
        iVar15 = param_2[3];
        iVar14 = param_2[4];
        if (iVar14 != 0x4e4f534a) {
          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                       "Error: glb first chunk not JSON");
        }
        FUN_00500af4(auStack_60);
        piVar4 = (int *)FUN_00500d38(auStack_60);
        FUN_00502154(auStack_78,0);
        FUN_00502154(auStack_90,0);
        FUN_005021c4(auStack_a8,0xffffffff);
        if (iVar14 == 0x4e4f534a) {
          piVar10 = param_2 + 5;
          local_120 = 0;
          local_118 = 0;
          iVar14 = (**(code **)(*piVar4 + 8))
                             (piVar4,piVar10,(int)piVar10 + iVar15,auStack_78,&local_120);
          if (iVar14 == 0) {
            if ((*pbVar3 & 1) == 0) {
              pbVar12 = pbVar3 + 1;
            }
            else {
              pbVar12 = *(byte **)(pbVar3 + 8);
            }
            iVar17 = local_118;
            if ((local_120 & 1) == 0) {
              iVar17 = (int)&local_120 + 1;
            }
            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                         "LoadModelFile_glB: Error Parsing JSON %s : %s",pbVar12,iVar17);
          }
          if ((local_120 & 1) != 0) {
            __wrap__ZdlPv(local_118);
          }
          if (iVar14 != 0) {
            uVar19 = (param_3 - 0x14) - iVar15;
            if (uVar19 < 9) {
              FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                           "Not enough data remaining to parse glB buffer");
            }
            else if (*(int *)((int)param_2 + iVar15 + 0x18) == 0x4e4942) {
              uVar19 = uVar19 - 8;
              uVar16 = *(uint *)((int)param_2 + iVar15 + 0x14);
              if (uVar16 <= uVar19) {
                if (uVar16 < uVar19) {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: glb binary chunk length less then remaining buffer");
                }
                FUN_0050260e(auStack_c0,auStack_78);
                iVar14 = FUN_00504458(auStack_c0);
                if (iVar14 != 0) {
                  FUN_005053f4(auStack_d8,auStack_c0,"buffers",auStack_90);
                  iVar14 = FUN_0050444c(auStack_d8);
                  if (iVar14 != 0) {
                    FUN_00505bfc(auStack_e0,auStack_d8);
                    uVar9 = 0;
                    pvVar8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    iVar14 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    pvVar23 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    bVar21 = true;
                    while( true ) {
                      FUN_00505c22(&local_120,auStack_d8);
                      bVar1 = FUN_00501cd2(auStack_e0,&local_120);
                      if (((bVar1 ^ 1) & bVar21) != 1) break;
                      iVar17 = *(int *)(pbVar3 + 0x24);
                      iVar20 = *(int *)(pbVar3 + 0x28);
                      if (iVar20 != iVar17) {
                        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                     ,"Error: glB file contains more then one buffer");
                      }
                      uVar5 = FUN_00501ca4(auStack_e0);
                      FUN_0050260e(&local_f8,uVar5);
                      iVar6 = FUN_00504458(&local_f8);
                      if (iVar6 == 1 && iVar20 == iVar17) {
                        local_120 = CONCAT44(pvVar8,uVar9);
                        local_104 = 0x1401;
                        local_118 = iVar14;
                        local_114 = pvVar23;
                        pvStack_110 = pvVar8;
                        local_10c = iVar14;
                        local_108 = pvVar23;
                        FUN_005053f4(local_148,&local_f8,"name",auStack_90);
                        FUN_00502c3c(&local_130,local_148);
                        uVar5 = FUN_005027f0(local_148);
                        FUN_005053f4(uVar5,&local_f8,"uri",auStack_90);
                        FUN_00502c3c(&local_154,local_148);
                        uVar5 = FUN_005027f0(local_148);
                        FUN_005053f4(uVar5,&local_f8,"byteLength",auStack_a8);
                        local_108 = (void *)FUN_00502e28(local_148);
                        FUN_005027f0(local_148);
                        uVar19 = local_150;
                        if ((local_154 & 1) == 0) {
                          uVar19 = (uint)(local_154 >> 1);
                        }
                        if (uVar19 != 0) {
                          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                       ,"Loading buffers with an uri currently unsupported in glb");
                        }
                        bVar21 = local_108 <= uVar16;
                        if (!bVar21) {
                          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                       ,"%d byteLength > bufferLength loading gltfBuffer %d");
                        }
                        bVar21 = bVar21 && uVar19 == 0;
                        uVar13 = (int)pvStack_110 - (int)local_114;
                        uVar19 = (int)local_108 + 4U & 0xfffffffc;
                        if (uVar13 < uVar19) {
                          FUN_001b7db2(&local_114,uVar19 - uVar13);
                        }
                        else if (uVar19 < uVar13) {
                          pvStack_110 = (void *)(uVar19 + (int)local_114);
                        }
                        memcpy(local_114,(void *)(iVar15 + 0x1c + (int)param_2),(size_t)local_108);
                        *(undefined1 *)((int)local_114 + (int)local_108) = 0;
                        uVar19 = uStack_12c;
                        if ((local_130 & 1) == 0) {
                          uVar19 = (uint)(local_130 >> 1);
                        }
                        if (uVar19 == 0) {
                          uStack_140 = uStack_140 & 0xffffff;
                          local_148[0] = 0x14;
                        }
                        else {
                          std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::basic_string(local_148);
                        }
                        std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                     *)&local_120,local_148);
                        if ((local_148[0] & 1) != 0) {
                          __wrap__ZdlPv(uStack_140);
                        }
                        iVar17 = *(int *)(pbVar3 + 0x28);
                        if (iVar17 == *(int *)(pbVar3 + 0x2c)) {
                          FUN_004013a8(pbVar3 + 0x24,
                                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                        *)&local_120);
                        }
                        else {
                          FUN_00401510(pbVar3 + 0x2c,iVar17,
                                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                        *)&local_120);
                          *(int *)(pbVar3 + 0x28) = iVar17 + 0x24;
                        }
                        if ((local_154 & 1) != 0) {
                          __wrap__ZdlPv(local_14c);
                        }
                        if ((local_130 & 1) != 0) {
                          __wrap__ZdlPv(local_128);
                        }
                        if (local_114 != (void *)0x0) {
                          pvStack_110 = local_114;
                          __wrap__ZdlPv();
                        }
                        if ((local_120 & 1) != 0) {
                          __wrap__ZdlPv(local_118);
                        }
                      }
                      else {
                        bVar21 = iVar20 == iVar17;
                      }
                      FUN_00501caa(auStack_e0);
                      FUN_005027f0(&local_f8);
                    }
                    FUN_005027f0(auStack_d8);
                    if (bVar21 != false) goto LAB_003fe48e;
LAB_003fe8e8:
                    FUN_005027f0(auStack_c0);
                    goto LAB_003fe152;
                  }
                  FUN_005027f0(auStack_d8);
LAB_003fe48e:
                  FUN_005053f4(auStack_d8,auStack_c0,"bufferViews",auStack_90);
                  iVar14 = FUN_0050444c(auStack_d8);
                  if (iVar14 == 0) {
                    FUN_005027f0(auStack_d8);
                  }
                  else {
                    FUN_00505bfc(&local_154,auStack_d8);
                    uVar9 = 0;
                    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    uVar19 = 1;
                    while( true ) {
                      FUN_00505c22(&local_120,auStack_d8);
                      uVar16 = FUN_00501cd2(&local_154,&local_120);
                      if (((uVar16 ^ 1) & uVar19) != 1) break;
                      uVar7 = FUN_00501ca4(&local_154);
                      FUN_0050260e(&local_f8,uVar7);
                      iVar14 = FUN_00504458(&local_f8);
                      if (iVar14 == 0) {
                        uVar19 = 1;
                      }
                      else {
                        local_120 = 0;
                        local_118 = 0;
                        local_114 = (void *)0xffffffff;
                        pvStack_110 = (void *)uVar9;
                        local_10c = uVar5;
                        local_108 = (void *)uVar22;
                        local_104 = uVar24;
                        FUN_005053f4(local_148,&local_f8,"name",auStack_90);
                        FUN_00502c3c(&local_130,local_148);
                        if ((local_120 & 1) != 0) {
                          __wrap__ZdlPv(local_118);
                        }
                        local_120 = CONCAT44(uStack_12c,
                                             CONCAT22(uStack_12e,CONCAT11(uStack_12f,local_130)));
                        local_118 = local_128;
                        local_130 = 0;
                        uStack_12f = 0;
                        uVar7 = FUN_005027f0(local_148);
                        FUN_005053f4(uVar7,&local_f8,"buffer",auStack_90);
                        pvVar8 = (void *)FUN_00502e28(local_148);
                        uVar7 = FUN_005027f0(local_148);
                        FUN_005053f4(uVar7,&local_f8,"byteOffset",auStack_90);
                        pvStack_110 = (void *)FUN_00502e28(local_148);
                        uVar7 = FUN_005027f0(local_148);
                        FUN_005053f4(uVar7,&local_f8,"byteLength",auStack_90);
                        local_10c = FUN_00502e28(local_148);
                        uVar7 = FUN_005027f0(local_148);
                        FUN_005053f4(uVar7,&local_f8,"byteStride",auStack_90);
                        local_108 = (void *)FUN_00502e28(local_148);
                        uVar7 = FUN_005027f0(local_148);
                        FUN_005053f4(uVar7,&local_f8,"target",auStack_90);
                        local_104 = FUN_00502e28(local_148);
                        FUN_005027f0(local_148);
                        if (((int)pvVar8 < 0) ||
                           ((*(int *)(pbVar3 + 0x28) - *(int *)(pbVar3 + 0x24) >> 2) * 0x38e38e39 <=
                            (int)pvVar8)) {
                          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                       ,"Error: Invalid buffer Index in gltfBufferView");
                          uVar19 = 0;
                        }
                        else {
                          uVar19 = 1;
                        }
                        if (0xff < local_108) {
                          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                       ,"Error: Invalid byeStride in gltfBufferView");
                          uVar19 = 0;
                        }
                        if (0x7fffffff < local_104) {
                          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                       ,"Error: Invalid target in gltfBufferView");
                          uVar19 = 0;
                        }
                        pbVar18 = *(basic_string **)(pbVar3 + 0x34);
                        local_114 = pvVar8;
                        if (pbVar18 == *(basic_string **)(pbVar3 + 0x38)) {
                          FUN_00401598(pbVar3 + 0x30,&local_120);
                        }
                        else {
                          std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::basic_string(pbVar18);
                          *(ulonglong *)(pbVar18 + 0xc) = CONCAT44(pvStack_110,local_114);
                          *(ulonglong *)(pbVar18 + 0x14) = CONCAT44(local_108,local_10c);
                          *(uint *)(pbVar18 + 0x1c) = local_104;
                          *(basic_string **)(pbVar3 + 0x34) = pbVar18 + 0x20;
                        }
                        if ((local_120 & 1) != 0) {
                          __wrap__ZdlPv(local_118);
                        }
                      }
                      FUN_00501caa(&local_154);
                      FUN_005027f0(&local_f8);
                    }
                    FUN_005027f0(auStack_d8);
                    if (uVar19 == 0) goto LAB_003fe8e8;
                  }
                  FUN_005053f4(&local_120,auStack_c0,"images",auStack_90);
                  iVar14 = FUN_0050444c(&local_120);
                  if (iVar14 != 0) {
                    FUN_00505bfc(auStack_e0,&local_120);
                    while( true ) {
                      FUN_00505c22(auStack_d8,&local_120);
                      iVar14 = FUN_00501cd2(auStack_e0,auStack_d8);
                      if (iVar14 != 0) break;
                      uVar9 = FUN_00501ca4(auStack_e0);
                      FUN_0050260e(auStack_d8,uVar9);
                      iVar14 = FUN_00504458(auStack_d8);
                      if (iVar14 != 0) {
                        FUN_005053f4(&local_f8,auStack_d8,"name",auStack_90);
                        FUN_00502c3c(local_148,&local_f8);
                        uVar9 = FUN_005027f0(&local_f8);
                        FUN_005053f4(uVar9,auStack_d8,"uri",auStack_90);
                        FUN_00502c3c(&local_130,&local_f8);
                        uVar9 = FUN_005027f0(&local_f8);
                        FUN_005053f4(uVar9,auStack_d8,"mimeType",auStack_90);
                        FUN_00502c3c(&local_154,&local_f8);
                        uVar9 = FUN_005027f0(&local_f8);
                        FUN_005053f4(uVar9,auStack_d8,"bufferView",auStack_a8);
                        iVar14 = FUN_00502e28(&local_f8);
                        FUN_005027f0(&local_f8);
                        if ((iVar14 < 0) ||
                           (*(int *)(pbVar3 + 0x34) - *(int *)(pbVar3 + 0x30) >> 5 <= iVar14)) {
                          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                       ,
                                       "Loading images from other than bufferView currently unsupported in glB, loading default image"
                                      );
                          FUN_003f6410(pbVar3,"DefaultImage",0,0);
                        }
                        else {
                          iVar14 = *(int *)(pbVar3 + 0x30) + iVar14 * 0x20;
                          iVar15 = *(int *)(iVar14 + 0x10);
                          uVar9 = *(undefined4 *)(iVar14 + 0x14);
                          iVar14 = *(int *)(*(int *)(pbVar3 + 0x24) + *(int *)(iVar14 + 0xc) * 0x24
                                           + 0xc);
                          std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::basic_string(&local_f8);
                          pcVar2 = local_14c;
                          if ((local_154 & 1) == 0) {
                            pcVar2 = acStack_153;
                          }
                          pcVar2 = strrchr(pcVar2,0x2f);
                          if (pcVar2 != (char *)0x0) {
                            std::__ndk1::
                            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::append((char *)&local_f8);
                            std::__ndk1::
                            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            ::append((char *)&local_f8);
                          }
                          puVar11 = local_f0;
                          if ((local_f8 & 1) == 0) {
                            puVar11 = auStack_f7;
                          }
                          FUN_003f6410(pbVar3,puVar11,iVar14 + iVar15,uVar9);
                          if ((local_f8 & 1) != 0) {
                            __wrap__ZdlPv(local_f0);
                          }
                        }
                        if ((local_154 & 1) != 0) {
                          __wrap__ZdlPv(local_14c);
                        }
                        if ((local_130 & 1) != 0) {
                          __wrap__ZdlPv(local_128);
                        }
                        if ((local_148[0] & 1) != 0) {
                          __wrap__ZdlPv(uStack_140);
                        }
                      }
                      FUN_005027f0(auStack_d8);
                      FUN_00501caa(auStack_e0);
                    }
                  }
                  FUN_005027f0(&local_120);
                }
                FUN_005027f0(auStack_c0);
                iVar14 = FUN_003f6890(pbVar3,piVar10,param_4,0);
                FUN_005027f0(auStack_a8);
                FUN_005027f0(auStack_90);
                FUN_005027f0(auStack_78);
                FUN_00500cf0(auStack_60);
                if (iVar14 != 0) goto LAB_003fe178;
                goto LAB_003fe16a;
              }
              FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                           "Error: glb binary chunk length greater then remaining buffer");
            }
            else {
              FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                           "Error: glb second chunk not binary");
            }
          }
        }
LAB_003fe152:
        FUN_005027f0(auStack_a8);
        FUN_005027f0(auStack_90);
        FUN_005027f0(auStack_78);
        FUN_00500cf0(auStack_60);
      }
      else if (bVar21 && iVar14 == 0x46546c67) goto LAB_003fe178;
    }
    else {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                   "Error: invalid glb gltfHeader length");
    }
  }
LAB_003fe16a:
  FUN_003f5824(pbVar3);
  __wrap__ZdlPv();
  pbVar3 = (byte *)0x0;
LAB_003fe178:
  FUN_0053d514(&local_3c);
  return pbVar3;
}


// ==== 003f6750  FUN_003f6750  size=288

void FUN_003f6750(int *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar8 = iVar2 * 0x38e38e39 + 1;
  if (0x71c71c7 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar4 = param_1[2] - *param_1 >> 2;
  if (uVar8 <= (uint)(iVar4 * 0x71c71c72)) {
    uVar8 = iVar4 * 0x71c71c72;
  }
  if (0x38e38e2 < (uint)(iVar4 * 0x38e38e39)) {
    uVar8 = 0x71c71c7;
  }
  if (uVar8 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x71c71c7 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar4 = __wrap__Znwj(uVar8 * 0x24);
  }
  iVar2 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)(iVar4 + iVar2 * 4));
  uVar10 = *(undefined8 *)(param_2 + 0x14);
  iVar4 = iVar4 + uVar8 * 0x24;
  pbVar7 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  uVar9 = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(iVar2 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(iVar2 + 0x14) = uVar10;
  iVar6 = iVar2 + 0x24;
  *(undefined8 *)(iVar2 + 0x1c) = uVar9;
  if (pbVar5 == pbVar7) {
    *param_1 = iVar2;
    param_1[1] = iVar6;
    param_1[2] = iVar4;
  }
  else {
    do {
      uVar9 = *(undefined8 *)(pbVar5 + -0x24);
      *(undefined4 *)(iVar2 + -0x1c) = *(undefined4 *)(pbVar5 + -0x1c);
      *(undefined8 *)(iVar2 + -0x24) = uVar9;
      pbVar1 = pbVar5 + -8;
      uVar9 = *(undefined8 *)(pbVar5 + -0x18);
      uVar10 = *(undefined8 *)(pbVar5 + -0x10);
      pbVar5[-0xffffffff00000024] = 0;
      pbVar5[-0xffffffff00000023] = 0;
      pbVar5[-0xffffffff00000022] = 0;
      pbVar5[-0xffffffff00000021] = 0;
      pbVar5[-0xffffffff00000020] = 0;
      pbVar5[-0xffffffff0000001f] = 0;
      pbVar5[-0xffffffff0000001e] = 0;
      pbVar5[-0xffffffff0000001d] = 0;
      pbVar5[-0xffffffff0000001c] = 0;
      pbVar5[-0xffffffff0000001b] = 0;
      pbVar5[-0xffffffff0000001a] = 0;
      pbVar5[-0xffffffff00000019] = 0;
      pbVar5 = pbVar5 + -0x24;
      *(undefined8 *)(iVar2 + -8) = *(undefined8 *)pbVar1;
      iVar3 = iVar2 + -0x24;
      *(undefined8 *)(iVar2 + -0x18) = uVar9;
      *(undefined8 *)(iVar2 + -0x10) = uVar10;
      iVar2 = iVar3;
    } while (pbVar7 != pbVar5);
    pbVar7 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    *param_1 = iVar3;
    param_1[1] = iVar6;
    param_1[2] = iVar4;
    while (pbVar1 = pbVar5, pbVar1 != pbVar7) {
      pbVar5 = pbVar1 + -0x24;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0x1c));
      }
    }
  }
  if (pbVar7 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar7);
  return;
}


// ==== 003fde84  FUN_003fde84  size=218

void FUN_003fde84(byte *param_1,char *param_2)

{
  size_t __n;
  void *__dest;
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  size_t local_20;
  void *local_1c;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_24 = CONCAT31(local_24._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_24 + 1);
    if (__n != 0) goto LAB_003fded2;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar1);
    local_24 = uVar1 | 1;
    local_20 = __n;
    local_1c = __dest;
LAB_003fded2:
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar1 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind
                    ((char)&local_24,0x2e);
  if (uVar1 != 0xffffffff) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_30,(uint)&local_24,uVar1,(allocator *)0xffffffff);
    if ((*param_1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 8) = local_28;
    *(undefined8 *)param_1 = local_30;
  }
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    pbVar5 = pbVar3 + (*param_1 >> 1);
    if (pbVar3 == pbVar5) goto LAB_003fdf44;
  }
  else {
    pbVar3 = *(byte **)(param_1 + 8);
    pbVar5 = pbVar3 + *(int *)(param_1 + 4);
    if (pbVar3 == pbVar5) goto LAB_003fdf44;
  }
  do {
    iVar2 = tolower((uint)*pbVar3);
    pbVar4 = pbVar3 + 1;
    *pbVar3 = (byte)iVar2;
    pbVar3 = pbVar4;
  } while (pbVar5 != pbVar4);
LAB_003fdf44:
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return;
}


// ==== 003feb30  FUN_003feb30  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003feb30(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  basic_string *pbVar4;
  basic_string *pbVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar3 = iVar1 * -0x6eb3e453 + 1;
  if (0xdd67c8 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - *param_1 >> 3;
  if (uVar3 <= (uint)(iVar2 * 0x2298375a)) {
    uVar3 = iVar2 * 0x2298375a;
  }
  if (0x6eb3e3 < (uint)(iVar2 * -0x6eb3e453)) {
    uVar3 = 0xdd67c8;
  }
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    if (0xdd67c8 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240(FUN_003fec6e + 0x3fec5a);
    }
    iVar2 = __wrap__Znwj(uVar3 * 0x128);
  }
  pbVar4 = (basic_string *)(iVar1 * 8 + iVar2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar4);
  iVar2 = uVar3 * 0x128 + iVar2;
  memcpy(pbVar4 + 0xc,(void *)(param_2 + 0xc),0x119);
  iVar6 = *param_1;
  iVar1 = param_1[1];
  pbVar5 = pbVar4 + 0x128;
  if (iVar1 == iVar6) {
    *param_1 = (int)pbVar4;
    param_1[1] = (int)pbVar5;
    param_1[2] = iVar2;
  }
  else {
    do {
      uVar7 = *(undefined8 *)(iVar1 + -0x128);
      *(undefined4 *)(pbVar4 + -0x120) = *(undefined4 *)(iVar1 + -0x120);
      *(undefined8 *)(pbVar4 + -0x128) = uVar7;
      *(undefined4 *)(iVar1 + -0x124) = 0;
      *(undefined4 *)(iVar1 + -0x120) = 0;
      *(undefined4 *)(iVar1 + -0x128) = 0;
      memcpy(pbVar4 + -0x11c,(void *)(iVar1 + -0x11c),0x119);
      iVar1 = iVar1 + -0x128;
      pbVar4 = pbVar4 + -0x128;
    } while (iVar6 != iVar1);
    iVar6 = *param_1;
    iVar1 = param_1[1];
    *param_1 = (int)pbVar4;
    param_1[1] = (int)pbVar5;
    param_1[2] = iVar2;
    for (; iVar1 != iVar6; iVar1 = iVar1 + -0x128) {
      if ((*(byte *)(iVar1 + -0x128) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + -0x120));
      }
    }
  }
  if (iVar6 != 0) {
    __wrap__ZdlPv(iVar6);
    return;
  }
  return;
}


// ==== 003fec6e  FUN_003fec6e  size=152

/* WARNING: Control flow encountered bad instruction data */

void FUN_003fec6e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int *unaff_r4;
  int unaff_r5;
  byte *pbVar4;
  byte *pbVar5;
  int unaff_r8;
  undefined8 uVar6;
  
  if (param_2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = *(undefined8 *)(unaff_r8 + 0x14);
  pbVar4 = (byte *)*unaff_r4;
  pbVar3 = (byte *)unaff_r4[1];
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(unaff_r8 + 0xc);
  *(undefined8 *)(param_1 + 0x14) = uVar6;
  iVar2 = param_1 + 0x1c;
  if (pbVar3 == pbVar4) {
    *unaff_r4 = param_1;
    unaff_r4[1] = iVar2;
    unaff_r4[2] = unaff_r5;
  }
  else {
    do {
      uVar6 = *(undefined8 *)(pbVar3 + -0x1c);
      *(undefined4 *)(param_1 + -0x14) = *(undefined4 *)(pbVar3 + -0x14);
      pbVar5 = pbVar3 + -0x10;
      *(undefined8 *)(param_1 + -0x1c) = uVar6;
      uVar6 = *(undefined8 *)(pbVar3 + -8);
      iVar1 = param_1 + -0x1c;
      pbVar3[-0xffffffff0000001c] = 0;
      pbVar3[-0xffffffff0000001b] = 0;
      pbVar3[-0xffffffff0000001a] = 0;
      pbVar3[-0xffffffff00000019] = 0;
      pbVar3[-0xffffffff00000018] = 0;
      pbVar3[-0xffffffff00000017] = 0;
      pbVar3[-0xffffffff00000016] = 0;
      pbVar3[-0xffffffff00000015] = 0;
      pbVar3[-0xffffffff00000014] = 0;
      pbVar3[-0xffffffff00000013] = 0;
      pbVar3[-0xffffffff00000012] = 0;
      pbVar3[-0xffffffff00000011] = 0;
      pbVar3 = pbVar3 + -0x1c;
      *(undefined8 *)(param_1 + -0x10) = *(undefined8 *)pbVar5;
      *(undefined8 *)(param_1 + -8) = uVar6;
      param_1 = iVar1;
    } while (pbVar4 != pbVar3);
    pbVar4 = (byte *)*unaff_r4;
    pbVar3 = (byte *)unaff_r4[1];
    *unaff_r4 = iVar1;
    unaff_r4[1] = iVar2;
    unaff_r4[2] = unaff_r5;
    while (pbVar5 = pbVar3, pbVar5 != pbVar4) {
      pbVar3 = pbVar5 + -0x1c;
      if ((*pbVar3 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -0x14));
      }
    }
  }
  if (pbVar4 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar4);
  return;
}


// ==== 003fec74  FUN_003fec74  size=122

void FUN_003fec74(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 uVar9;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar8 = iVar1 * -0x49249249 + 1;
  if (0x9249249 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar8 <= (uint)(iVar3 * 0x6db6db6e)) {
    uVar8 = iVar3 * 0x6db6db6e;
  }
  if (0x4924923 < (uint)(iVar3 * -0x49249249)) {
    uVar8 = 0x9249249;
  }
  if (uVar8 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x9249249 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar8 * 0x1c);
  }
  iVar1 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)(iVar3 + iVar1 * 4));
  uVar9 = *(undefined8 *)(param_2 + 0x14);
  iVar3 = iVar3 + uVar8 * 0x1c;
  pbVar6 = (byte *)*param_1;
  pbVar5 = (byte *)param_1[1];
  *(undefined8 *)(iVar1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(iVar1 + 0x14) = uVar9;
  iVar4 = iVar1 + 0x1c;
  if (pbVar5 == pbVar6) {
    *param_1 = iVar1;
    param_1[1] = iVar4;
    param_1[2] = iVar3;
  }
  else {
    do {
      uVar9 = *(undefined8 *)(pbVar5 + -0x1c);
      *(undefined4 *)(iVar1 + -0x14) = *(undefined4 *)(pbVar5 + -0x14);
      pbVar7 = pbVar5 + -0x10;
      *(undefined8 *)(iVar1 + -0x1c) = uVar9;
      uVar9 = *(undefined8 *)(pbVar5 + -8);
      iVar2 = iVar1 + -0x1c;
      pbVar5[-0xffffffff0000001c] = 0;
      pbVar5[-0xffffffff0000001b] = 0;
      pbVar5[-0xffffffff0000001a] = 0;
      pbVar5[-0xffffffff00000019] = 0;
      pbVar5[-0xffffffff00000018] = 0;
      pbVar5[-0xffffffff00000017] = 0;
      pbVar5[-0xffffffff00000016] = 0;
      pbVar5[-0xffffffff00000015] = 0;
      pbVar5[-0xffffffff00000014] = 0;
      pbVar5[-0xffffffff00000013] = 0;
      pbVar5[-0xffffffff00000012] = 0;
      pbVar5[-0xffffffff00000011] = 0;
      pbVar5 = pbVar5 + -0x1c;
      *(undefined8 *)(iVar1 + -0x10) = *(undefined8 *)pbVar7;
      *(undefined8 *)(iVar1 + -8) = uVar9;
      iVar1 = iVar2;
    } while (pbVar6 != pbVar5);
    pbVar6 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    *param_1 = iVar2;
    param_1[1] = iVar4;
    param_1[2] = iVar3;
    while (pbVar7 = pbVar5, pbVar7 != pbVar6) {
      pbVar5 = pbVar7 + -0x1c;
      if ((*pbVar5 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar7 + -0x14));
      }
    }
  }
  if (pbVar6 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar6);
  return;
}


// ==== 003fed9c  FUN_003fed9c  size=274

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fed9c(int *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined8 uVar12;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  uVar7 = iVar2 * -0x33333333 + 1;
  if (0xccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar7 <= (uint)(iVar3 * -0x66666666)) {
    uVar7 = iVar3 * -0x66666666;
  }
  if (0x6666665 < (uint)(iVar3 * -0x33333333)) {
    uVar7 = 0xccccccc;
  }
  if (uVar7 == 0) {
    iVar3 = 0;
  }
  else {
    if (0xccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240(_FUN_003feec0 + 0x3feeac);
    }
    iVar3 = __wrap__Znwj(uVar7 * 0x14);
  }
  iVar2 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string *)(iVar3 + iVar2 * 4));
  uVar8 = *(undefined4 *)(param_2 + 0x10);
  iVar3 = iVar3 + uVar7 * 0x14;
  pbVar6 = (byte *)*param_1;
  pbVar11 = (byte *)param_1[1];
  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar2 + 0x10) = uVar8;
  if (pbVar11 == pbVar6) {
    *param_1 = iVar2;
    param_1[1] = iVar2 + 0x14;
    param_1[2] = iVar3;
  }
  else {
    iVar9 = 0;
    do {
      iVar5 = iVar2 + iVar9;
      iVar10 = iVar9 + -0x14;
      uVar12 = *(undefined8 *)(pbVar11 + iVar9 + -0x14);
      *(undefined4 *)(iVar5 + -0xc) = *(undefined4 *)(pbVar11 + iVar9 + -0xc);
      *(undefined8 *)(iVar5 + -0x14) = uVar12;
      uVar8 = *(undefined4 *)(pbVar11 + iVar9 + -8);
      uVar4 = *(undefined4 *)(pbVar11 + iVar9 + -4);
      pbVar1 = pbVar11 + iVar9 + -0x14;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar11 + iVar9 + -0x10;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1 = pbVar11 + iVar9 + -0xc;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      *(undefined4 *)(iVar5 + -8) = uVar8;
      *(undefined4 *)(iVar5 + -4) = uVar4;
      iVar9 = iVar10;
    } while ((int)pbVar6 - (int)pbVar11 != iVar10);
    pbVar6 = (byte *)*param_1;
    pbVar11 = (byte *)param_1[1];
    *param_1 = iVar2 + iVar10;
    param_1[1] = iVar2 + 0x14;
    param_1[2] = iVar3;
    while (pbVar1 = pbVar11, pbVar1 != pbVar6) {
      pbVar11 = pbVar1 + -0x14;
      if ((*pbVar11 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -0xc));
      }
    }
  }
  if (pbVar6 == (byte *)0x0) {
    return;
  }
  __wrap__ZdlPv(pbVar6);
  return;
}


// ==== 003feec0  FUN_003feec0  size=2

/* WARNING: Control flow encountered bad instruction data */

void FUN_003feec0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  basic_string *pbVar5;
  int unaff_r7;
  int iVar6;
  basic_string *pbVar7;
  int *unaff_r10;
  undefined8 uVar8;
  
  if (unaff_r7 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = param_1 * param_3 + 1;
  if (0x1a41a41 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  uVar2 = param_3 * (unaff_r10[2] - param_2 >> 2);
  if (uVar3 <= uVar2 * 2) {
    uVar3 = uVar2 * 2;
  }
  if (0xd20d1f < uVar2) {
    uVar3 = 0x1a41a41;
  }
  if (uVar3 == 0) {
    iVar1 = 0;
  }
  else {
    if (0x1a41a41 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar1 = __wrap__Znwj(uVar3 * 0x9c);
  }
  pbVar5 = (basic_string *)(param_1 * param_3 * 0x9c + iVar1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar5);
  memcpy(pbVar5 + 0xc,(void *)0xc,0x82);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar5 + 0x90);
  iVar1 = uVar3 * 0x9c + iVar1;
  iVar4 = *unaff_r10;
  iVar6 = unaff_r10[1];
  pbVar7 = pbVar5 + 0x9c;
  if (iVar6 == iVar4) {
    *unaff_r10 = (int)pbVar5;
    unaff_r10[1] = (int)pbVar7;
    unaff_r10[2] = iVar1;
  }
  else {
    do {
      uVar8 = *(undefined8 *)(iVar6 + -0x9c);
      *(undefined4 *)(pbVar5 + -0x94) = *(undefined4 *)(iVar6 + -0x94);
      *(undefined8 *)(pbVar5 + -0x9c) = uVar8;
      *(undefined4 *)(iVar6 + -0x9c) = 0;
      *(undefined4 *)(iVar6 + -0x98) = 0;
      *(undefined4 *)(iVar6 + -0x94) = 0;
      memcpy(pbVar5 + -0x90,(void *)(iVar6 + -0x90),0x82);
      uVar8 = *(undefined8 *)(iVar6 + -0xc);
      *(undefined4 *)(pbVar5 + -4) = *(undefined4 *)(iVar6 + -4);
      *(undefined8 *)(pbVar5 + -0xc) = uVar8;
      pbVar5 = pbVar5 + -0x9c;
      *(undefined4 *)(iVar6 + -0xc) = 0;
      *(undefined4 *)(iVar6 + -8) = 0;
      *(undefined4 *)(iVar6 + -4) = 0;
      iVar6 = iVar6 + -0x9c;
    } while (iVar4 != iVar6);
    iVar4 = *unaff_r10;
    iVar6 = unaff_r10[1];
    *unaff_r10 = (int)pbVar5;
    unaff_r10[1] = (int)pbVar7;
    unaff_r10[2] = iVar1;
    for (; iVar6 != iVar4; iVar6 = iVar6 + -0x9c) {
      if ((*(byte *)(iVar6 + -0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -4));
      }
      if ((*(byte *)(iVar6 + -0x9c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar6 + -0x94));
      }
    }
  }
  if (iVar4 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar4);
  return;
}


// ==== 003feec4  FUN_003feec4  size=324

void FUN_003feec4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  basic_string *pbVar4;
  int iVar5;
  basic_string *pbVar6;
  undefined8 uVar7;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar3 = iVar1 * -0x69069069 + 1;
  if (0x1a41a41 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - *param_1 >> 2;
  if (uVar3 <= (uint)(iVar2 * 0x2df2df2e)) {
    uVar3 = iVar2 * 0x2df2df2e;
  }
  if (0xd20d1f < (uint)(iVar2 * -0x69069069)) {
    uVar3 = 0x1a41a41;
  }
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x1a41a41 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar3 * 0x9c);
  }
  pbVar4 = (basic_string *)(iVar1 * 4 + iVar2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar4);
  memcpy(pbVar4 + 0xc,(void *)(param_2 + 0xc),0x82);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar4 + 0x90);
  iVar2 = uVar3 * 0x9c + iVar2;
  iVar1 = *param_1;
  iVar5 = param_1[1];
  pbVar6 = pbVar4 + 0x9c;
  if (iVar5 == iVar1) {
    *param_1 = (int)pbVar4;
    param_1[1] = (int)pbVar6;
    param_1[2] = iVar2;
  }
  else {
    do {
      uVar7 = *(undefined8 *)(iVar5 + -0x9c);
      *(undefined4 *)(pbVar4 + -0x94) = *(undefined4 *)(iVar5 + -0x94);
      *(undefined8 *)(pbVar4 + -0x9c) = uVar7;
      *(undefined4 *)(iVar5 + -0x9c) = 0;
      *(undefined4 *)(iVar5 + -0x98) = 0;
      *(undefined4 *)(iVar5 + -0x94) = 0;
      memcpy(pbVar4 + -0x90,(void *)(iVar5 + -0x90),0x82);
      uVar7 = *(undefined8 *)(iVar5 + -0xc);
      *(undefined4 *)(pbVar4 + -4) = *(undefined4 *)(iVar5 + -4);
      *(undefined8 *)(pbVar4 + -0xc) = uVar7;
      pbVar4 = pbVar4 + -0x9c;
      *(undefined4 *)(iVar5 + -0xc) = 0;
      *(undefined4 *)(iVar5 + -8) = 0;
      *(undefined4 *)(iVar5 + -4) = 0;
      iVar5 = iVar5 + -0x9c;
    } while (iVar1 != iVar5);
    iVar1 = *param_1;
    iVar5 = param_1[1];
    *param_1 = (int)pbVar4;
    param_1[1] = (int)pbVar6;
    param_1[2] = iVar2;
    for (; iVar5 != iVar1; iVar5 = iVar5 + -0x9c) {
      if ((*(byte *)(iVar5 + -0xc) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar5 + -4));
      }
      if ((*(byte *)(iVar5 + -0x9c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x94));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 003ff038  FUN_003ff038  size=406

void FUN_003ff038(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  basic_string *pbVar8;
  uint uVar9;
  undefined8 uVar10;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar9 = iVar1 * -0x33333333 + 1;
  if (0x6666666 < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 3;
  if (uVar9 <= (uint)(iVar3 * -0x66666666)) {
    uVar9 = iVar3 * -0x66666666;
  }
  if (0x3333332 < (uint)(iVar3 * -0x33333333)) {
    uVar9 = 0x6666666;
  }
  if (uVar9 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x6666666 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar9 * 0x28);
  }
  pbVar8 = (basic_string *)(iVar3 + iVar1 * 8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar8);
  *(undefined4 *)(pbVar8 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  FUN_001b0b7c(pbVar8 + 0x10,param_2 + 0x10);
  FUN_003ff208(pbVar8 + 0x1c,param_2 + 0x1c);
  iVar1 = *param_1;
  iVar5 = param_1[1];
  iVar3 = iVar3 + uVar9 * 0x28;
  if (iVar5 == iVar1) {
    *param_1 = (int)pbVar8;
    param_1[1] = (int)(pbVar8 + 0x28);
    param_1[2] = iVar3;
  }
  else {
    iVar6 = 0;
    do {
      iVar2 = iVar5 + iVar6;
      iVar7 = iVar6 + -0x28;
      uVar10 = *(undefined8 *)(iVar2 + -0x28);
      *(undefined4 *)(pbVar8 + iVar6 + -0x20) = *(undefined4 *)(iVar2 + -0x20);
      *(undefined8 *)(pbVar8 + iVar6 + -0x28) = uVar10;
      uVar4 = *(undefined4 *)(iVar2 + -0x1c);
      *(undefined4 *)(iVar2 + -0x28) = 0;
      *(undefined4 *)(iVar2 + -0x24) = 0;
      *(undefined4 *)(iVar2 + -0x20) = 0;
      *(undefined4 *)(pbVar8 + iVar6 + -0x14) = 0;
      *(undefined4 *)(pbVar8 + iVar6 + -0x10) = 0;
      *(undefined4 *)(pbVar8 + iVar6 + -0x1c) = uVar4;
      *(undefined4 *)(pbVar8 + iVar6 + -0x18) = 0;
      *(undefined4 *)(pbVar8 + iVar6 + -0x18) = *(undefined4 *)(iVar2 + -0x18);
      *(undefined4 *)(pbVar8 + iVar6 + -0x14) = *(undefined4 *)(iVar2 + -0x14);
      *(undefined4 *)(pbVar8 + iVar6 + -0x10) = *(undefined4 *)(iVar2 + -0x10);
      *(undefined4 *)(iVar2 + -0x18) = 0;
      *(undefined4 *)(iVar2 + -0x14) = 0;
      *(undefined4 *)(iVar2 + -0x10) = 0;
      *(undefined4 *)(pbVar8 + iVar6 + -4) = 0;
      *(undefined4 *)(pbVar8 + iVar6 + -0xc) = 0;
      *(undefined4 *)(pbVar8 + iVar6 + -8) = 0;
      *(undefined4 *)(pbVar8 + iVar6 + -0xc) = *(undefined4 *)(iVar2 + -0xc);
      *(undefined4 *)(pbVar8 + iVar6 + -8) = *(undefined4 *)(iVar2 + -8);
      *(undefined4 *)(pbVar8 + iVar6 + -4) = *(undefined4 *)(iVar2 + -4);
      *(undefined4 *)(iVar2 + -0xc) = 0;
      *(undefined4 *)(iVar2 + -8) = 0;
      *(undefined4 *)(iVar2 + -4) = 0;
      iVar6 = iVar7;
    } while (iVar1 - iVar5 != iVar7);
    iVar1 = *param_1;
    iVar5 = param_1[1];
    *param_1 = (int)(pbVar8 + iVar7);
    param_1[1] = (int)(pbVar8 + 0x28);
    param_1[2] = iVar3;
    for (; iVar5 != iVar1; iVar5 = iVar5 + -0x28) {
      if (*(int *)(iVar5 + -0xc) != 0) {
        *(int *)(iVar5 + -8) = *(int *)(iVar5 + -0xc);
        __wrap__ZdlPv();
      }
      if (*(int *)(iVar5 + -0x18) != 0) {
        *(int *)(iVar5 + -0x14) = *(int *)(iVar5 + -0x18);
        __wrap__ZdlPv();
      }
      if ((*(byte *)(iVar5 + -0x28) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x20));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 003ff208  FUN_003ff208  size=84

undefined4 * FUN_003ff208(undefined4 *param_1,int *param_2)

{
  void *__dest;
  size_t __n;
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = param_2[1] - *param_2;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj(iVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + (iVar1 >> 6) * 0x40);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 003ff270  FUN_003ff270  size=872

void FUN_003ff270(int *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  puVar14 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar14 >> 4) * -0x11111111)) {
    puVar11 = puVar14;
    if (param_2 != 0) {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar11 = puVar14 + param_2 * 0x3c;
      do {
        puVar14[8] = 0;
        puVar14[0xe] = 0x3f800000;
        puVar14[0xf] = 0x3f800000;
        puVar14[4] = 0;
        puVar14[5] = uVar1;
        puVar14[6] = uVar2;
        puVar14[7] = uVar3;
        *(undefined8 *)(puVar14 + 9) = 0x3f800000;
        *(undefined8 *)(puVar14 + 0xb) = 0;
        puVar14[0x16] = 0;
        puVar14[0x17] = uVar1;
        puVar14[0x18] = uVar2;
        puVar14[0x19] = uVar3;
        *puVar14 = 0;
        puVar14[1] = uVar1;
        puVar14[2] = uVar2;
        puVar14[3] = uVar3;
        puVar14[0xd] = 0x3f800000;
        puVar14[0x10] = 0;
        puVar14[0x11] = 0;
        puVar14[0x12] = 0;
        puVar14[0x13] = 0xffffffff;
        puVar14[0x14] = 0xffffffff;
        puVar14[0x15] = 0xffffffff;
        puVar14[0x1a] = 0;
        uVar7 = DAT_00687180;
        uVar6 = DAT_00687178;
        uVar5 = DAT_00687170;
        uVar4 = DAT_00687160;
        uVar20 = DAT_00687158;
        uVar19 = DAT_00687150;
        uVar18 = DAT_00687148;
        *(undefined8 *)(puVar14 + 0x23) = DAT_00687168;
        *(undefined8 *)(puVar14 + 0x25) = uVar5;
        *(undefined8 *)(puVar14 + 0x1f) = uVar20;
        *(undefined8 *)(puVar14 + 0x21) = uVar4;
        *(undefined8 *)(puVar14 + 0x1b) = uVar18;
        *(undefined8 *)(puVar14 + 0x1d) = uVar19;
        *(undefined8 *)(puVar14 + 0x27) = uVar6;
        *(undefined8 *)(puVar14 + 0x29) = uVar7;
        uVar7 = DAT_00687180;
        uVar6 = DAT_00687178;
        uVar5 = DAT_00687170;
        uVar4 = DAT_00687168;
        uVar20 = DAT_00687160;
        uVar19 = DAT_00687158;
        uVar18 = DAT_00687150;
        *(undefined8 *)(puVar14 + 0x2b) = DAT_00687148;
        *(undefined8 *)(puVar14 + 0x2d) = uVar18;
        *(undefined8 *)(puVar14 + 0x2f) = uVar19;
        *(undefined8 *)(puVar14 + 0x31) = uVar20;
        *(undefined8 *)(puVar14 + 0x33) = uVar4;
        *(undefined8 *)(puVar14 + 0x35) = uVar5;
        puVar16 = puVar14 + 0x3c;
        *(undefined8 *)(puVar14 + 0x37) = uVar6;
        *(undefined8 *)(puVar14 + 0x39) = uVar7;
        puVar14 = puVar16;
      } while (puVar16 != puVar11);
    }
    param_1[1] = (int)puVar11;
    return;
  }
  iVar15 = (int)puVar14 - *param_1 >> 4;
  uVar10 = iVar15 * -0x11111111 + param_2;
  if (0x1111111 < uVar10) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar8 = param_1[2] - *param_1 >> 4;
  if (uVar10 <= (uint)(iVar8 * -0x22222222)) {
    uVar10 = iVar8 * -0x22222222;
  }
  if (0x888887 < (uint)(iVar8 * -0x11111111)) {
    uVar10 = 0x1111111;
  }
  if (uVar10 == 0) {
    iVar8 = 0;
  }
  else {
    if (0x1111111 < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar8 = __wrap__Znwj(uVar10 * 0xf0);
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = (undefined4 *)(iVar8 + iVar15 * 0x10);
  puVar16 = puVar11 + param_2 * 0x3c;
  puVar14 = puVar11;
  do {
    puVar14[8] = 0;
    puVar14[0xe] = 0x3f800000;
    puVar14[0xf] = 0x3f800000;
    puVar14[4] = 0;
    puVar14[5] = uVar1;
    puVar14[6] = uVar2;
    puVar14[7] = uVar3;
    *(undefined8 *)(puVar14 + 9) = 0x3f800000;
    *(undefined8 *)(puVar14 + 0xb) = 0;
    puVar14[0x16] = 0;
    puVar14[0x17] = uVar1;
    puVar14[0x18] = uVar2;
    puVar14[0x19] = uVar3;
    *puVar14 = 0;
    puVar14[1] = uVar1;
    puVar14[2] = uVar2;
    puVar14[3] = uVar3;
    puVar14[0xd] = 0x3f800000;
    puVar14[0x10] = 0;
    puVar14[0x11] = 0;
    puVar14[0x12] = 0;
    puVar14[0x13] = 0xffffffff;
    puVar14[0x14] = 0xffffffff;
    puVar14[0x15] = 0xffffffff;
    puVar14[0x1a] = 0;
    uVar7 = DAT_00687180;
    uVar6 = DAT_00687178;
    uVar5 = DAT_00687170;
    uVar4 = DAT_00687168;
    uVar20 = DAT_00687160;
    uVar19 = DAT_00687150;
    uVar18 = DAT_00687148;
    *(undefined8 *)(puVar14 + 0x1f) = DAT_00687158;
    *(undefined8 *)(puVar14 + 0x21) = uVar20;
    *(undefined8 *)(puVar14 + 0x1b) = uVar18;
    *(undefined8 *)(puVar14 + 0x1d) = uVar19;
    *(undefined8 *)(puVar14 + 0x23) = uVar4;
    *(undefined8 *)(puVar14 + 0x25) = uVar5;
    *(undefined8 *)(puVar14 + 0x27) = uVar6;
    *(undefined8 *)(puVar14 + 0x29) = uVar7;
    uVar7 = DAT_00687180;
    uVar6 = DAT_00687178;
    uVar5 = DAT_00687170;
    uVar4 = DAT_00687168;
    uVar20 = DAT_00687160;
    uVar19 = DAT_00687158;
    uVar18 = DAT_00687150;
    *(undefined8 *)(puVar14 + 0x2b) = DAT_00687148;
    *(undefined8 *)(puVar14 + 0x2d) = uVar18;
    *(undefined8 *)(puVar14 + 0x2f) = uVar19;
    *(undefined8 *)(puVar14 + 0x31) = uVar20;
    *(undefined8 *)(puVar14 + 0x33) = uVar4;
    *(undefined8 *)(puVar14 + 0x35) = uVar5;
    puVar12 = puVar14 + 0x3c;
    *(undefined8 *)(puVar14 + 0x37) = uVar6;
    *(undefined8 *)(puVar14 + 0x39) = uVar7;
    puVar14 = puVar12;
  } while (puVar12 != puVar16);
  iVar15 = *param_1;
  iVar17 = param_1[1];
  iVar8 = iVar8 + uVar10 * 0xf0;
  if (iVar17 == iVar15) {
    *param_1 = (int)puVar11;
    param_1[1] = (int)puVar16;
    param_1[2] = iVar8;
  }
  else {
    iVar13 = 0;
    do {
      iVar9 = iVar17 + iVar13;
      uVar18 = *(undefined8 *)(iVar9 + -0xf0);
      *(undefined4 *)((int)puVar11 + iVar13 + -0xe8) = *(undefined4 *)(iVar9 + -0xe8);
      *(undefined8 *)((int)puVar11 + iVar13 + -0xf0) = uVar18;
      uVar18 = *(undefined8 *)(iVar9 + -0xe4);
      *(undefined4 *)(iVar9 + -0xf0) = 0;
      *(undefined4 *)(iVar9 + -0xec) = 0;
      *(undefined4 *)(iVar9 + -0xe8) = 0;
      *(undefined4 *)((int)puVar11 + iVar13 + -0xdc) = *(undefined4 *)(iVar9 + -0xdc);
      *(undefined8 *)((int)puVar11 + iVar13 + -0xe4) = uVar18;
      uVar18 = *(undefined8 *)(iVar9 + -0xd8);
      uVar19 = *(undefined8 *)(iVar9 + -0xd0);
      uVar1 = *(undefined4 *)(iVar9 + -0xc4);
      uVar2 = *(undefined4 *)(iVar9 + -0xc0);
      uVar3 = *(undefined4 *)(iVar9 + -0xbc);
      uVar20 = *(undefined8 *)(iVar9 + -0xb8);
      *(undefined4 *)(iVar9 + -0xe4) = 0;
      *(undefined4 *)(iVar9 + -0xe0) = 0;
      *(undefined4 *)(iVar9 + -0xdc) = 0;
      *(undefined4 *)((int)puVar11 + iVar13 + -200) = *(undefined4 *)(iVar9 + -200);
      *(undefined4 *)((int)puVar11 + iVar13 + -0xc4) = uVar1;
      *(undefined4 *)((int)puVar11 + iVar13 + -0xc0) = uVar2;
      *(undefined4 *)((int)puVar11 + iVar13 + -0xbc) = uVar3;
      *(undefined4 *)((int)puVar11 + iVar13 + -0xb0) = 0;
      *(undefined4 *)((int)puVar11 + iVar13 + -0xac) = 0;
      *(undefined4 *)((int)puVar11 + iVar13 + -0xa8) = 0;
      *(undefined8 *)((int)puVar11 + iVar13 + -0xd8) = uVar18;
      *(undefined8 *)((int)puVar11 + iVar13 + -0xd0) = uVar19;
      *(undefined8 *)((int)puVar11 + iVar13 + -0xb8) = uVar20;
      *(undefined4 *)((int)puVar11 + iVar13 + -0xb0) = *(undefined4 *)(iVar9 + -0xb0);
      *(undefined4 *)((int)puVar11 + iVar13 + -0xac) = *(undefined4 *)(iVar9 + -0xac);
      *(undefined4 *)((int)puVar11 + iVar13 + -0xa8) = *(undefined4 *)(iVar9 + -0xa8);
      uVar18 = *(undefined8 *)(iVar9 + -0xa4);
      uVar19 = *(undefined8 *)(iVar9 + -0x9c);
      *(undefined4 *)(iVar9 + -0xb0) = 0;
      *(undefined4 *)(iVar9 + -0xac) = 0;
      *(undefined4 *)(iVar9 + -0xa8) = 0;
      *(undefined4 *)((int)puVar11 + iVar13 + -0x94) = *(undefined4 *)(iVar9 + -0x94);
      *(undefined4 *)((int)puVar11 + iVar13 + -0x90) = 0;
      *(undefined4 *)((int)puVar11 + iVar13 + -0x8c) = 0;
      *(undefined4 *)((int)puVar11 + iVar13 + -0x88) = 0;
      *(undefined8 *)((int)puVar11 + iVar13 + -0xa4) = uVar18;
      *(undefined8 *)((int)puVar11 + iVar13 + -0x9c) = uVar19;
      *(undefined4 *)((int)puVar11 + iVar13 + -0x90) = *(undefined4 *)(iVar9 + -0x90);
      *(undefined4 *)((int)puVar11 + iVar13 + -0x8c) = *(undefined4 *)(iVar9 + -0x8c);
      *(undefined4 *)((int)puVar11 + iVar13 + -0x88) = *(undefined4 *)(iVar9 + -0x88);
      *(undefined4 *)(iVar9 + -0x90) = 0;
      *(undefined4 *)(iVar9 + -0x8c) = 0;
      *(undefined4 *)(iVar9 + -0x88) = 0;
      memcpy((void *)((int)puVar11 + iVar13 + -0x84),(void *)(iVar9 + -0x84),0x80);
      iVar13 = iVar13 + -0xf0;
    } while (iVar15 - iVar17 != iVar13);
    iVar15 = *param_1;
    iVar17 = param_1[1];
    *param_1 = (int)puVar11 + iVar13;
    param_1[1] = (int)puVar16;
    param_1[2] = iVar8;
    while (iVar17 != iVar15) {
      iVar17 = iVar17 + -0xf0;
      FUN_003f63b4(param_1 + 2,iVar17);
    }
  }
  if (iVar15 != 0) {
    __wrap__ZdlPv(iVar15);
    return;
  }
  return;
}


// ==== 003ff600  FUN_003ff600  size=1418

bool FUN_003ff600(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  size_t sVar12;
  float *__src;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  void *__dest;
  size_t __n;
  float *pfVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  uint in_fpscr;
  float fVar23;
  byte bVar24;
  short sVar25;
  double dVar26;
  int local_44;
  
  if (param_3 < 0) {
    return true;
  }
  iVar4 = *(int *)(param_2 + 0x3c);
  iVar13 = param_3 * 0x128 + iVar4;
  iVar11 = (*(int *)(param_2 + 0x40) - iVar4 >> 3) * -0x6eb3e453;
  uVar5 = *(uint *)(iVar13 + 0x18);
  iVar16 = 0;
  bVar2 = iVar11 - param_3 != 0 && param_3 <= iVar11;
  bVar3 = uVar5 == param_6 && bVar2;
  if (0x7fffffff < param_6) {
    bVar3 = bVar2;
  }
  iVar11 = *(int *)(iVar13 + 0x1c);
  if (iVar11 != param_4) {
    bVar3 = false;
  }
  piVar1 = (int *)(iVar13 + 0x14);
  iVar22 = *(int *)(param_2 + 0x30) + *(int *)(iVar13 + 0xc) * 0x20;
  if (*piVar1 - 0x1400U < 7) {
    iVar16 = *(int *)(&DAT_000ffe0c + (*piVar1 - 0x1400U) * 4);
  }
  bVar2 = true;
  iVar14 = iVar11;
  switch(iVar11) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    iVar11 = 4;
    bVar2 = true;
    iVar14 = 4;
    break;
  case 6:
    iVar11 = 9;
    bVar2 = true;
    iVar14 = 9;
    break;
  case 7:
    iVar11 = 0x10;
    bVar2 = true;
    iVar14 = 0x10;
    break;
  default:
    iVar14 = 0;
    bVar2 = false;
    iVar11 = 1;
  }
  __n = iVar14 * iVar16;
  uVar19 = param_5 - 0x1400;
  sVar12 = *(size_t *)(iVar22 + 0x18);
  if ((int)*(size_t *)(iVar22 + 0x18) < 1) {
    sVar12 = __n;
  }
  if (uVar19 < 7) {
    iVar18 = *(int *)(&DAT_000ffe0c + uVar19 * 4);
  }
  else {
    iVar18 = 0;
  }
  if (param_4 - 1U < 7) {
    local_44 = *(int *)(&DAT_000ffe28 + (param_4 - 1U) * 4);
  }
  else {
    local_44 = 0;
  }
  iVar4 = *(int *)(iVar22 + 0x10) + *(int *)(param_3 * 0x128 + iVar4 + 0x10);
  iVar22 = *(int *)(param_2 + 0x24) + *(int *)(iVar22 + 0xc) * 0x24;
  if (*(uint *)(iVar22 + 0x18) < sVar12 * uVar5 + iVar4) {
    bVar3 = false;
  }
  if (bVar3) {
    uVar8 = param_1[1] - *param_1;
    uVar15 = 0;
    if (param_7 != 0) {
      uVar15 = uVar8;
    }
    uVar7 = uVar15 + uVar5;
    if (uVar8 < uVar7) {
      FUN_001b7db2(param_1,uVar7 - uVar8);
    }
    else if (uVar7 < uVar8) {
      param_1[1] = uVar7 + *param_1;
    }
    iVar9 = *piVar1;
    uVar8 = *(uint *)(iVar13 + 0x18);
    __src = (float *)(*(int *)(iVar22 + 0xc) + iVar4);
    if (iVar9 == param_5) {
      __dest = (void *)*param_1;
      if (sVar12 == __n) {
        memcpy((void *)((int)__dest + uVar15),__src,sVar12 * uVar5);
      }
      else if (0 < (int)uVar8) {
        do {
          memcpy(__dest,__src,__n);
          __dest = (void *)((int)__dest + __n);
          uVar8 = uVar8 - 1;
          __src = (float *)((int)__src + sVar12);
        } while (uVar8 != 0);
      }
    }
    else if (param_5 == 0x1406) {
      pfVar17 = (float *)*param_1;
      switch(iVar9) {
      case 0x1400:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 127.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar17 = fVar23;
              pfVar17 = pfVar17 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
        break;
      default:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(byte *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar17 = fVar23 / 255.0;
              pfVar17 = pfVar17 + 1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
        break;
      case 0x1402:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 32767.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar17 = fVar23;
              pfVar17 = pfVar17 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
        break;
      case 0x1403:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(ushort *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar17 = fVar23 / 65535.0;
              pfVar17 = pfVar17 + 1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
        break;
      case 0x1405:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              dVar26 = (double)VectorUnsignedToFloat(*__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar17 = (float)(dVar26 / 4294967295.0);
              pfVar17 = pfVar17 + 1;
              __src = __src + 1;
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
      }
    }
    else {
      pfVar17 = (float *)*param_1;
      if (iVar9 == 0x1406) {
        if (0 < (int)uVar8) {
          uVar5 = 0;
          do {
            pfVar6 = pfVar17;
            pfVar10 = __src;
            iVar4 = iVar11;
            if (bVar2) {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)pfVar10,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 127.0;
                  goto LAB_003ff8f4;
                default:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(byte *)pfVar10,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 255.0;
                  break;
                case 0x1402:
                  fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)pfVar10,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 32767.0;
LAB_003ff8f4:
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar23 < -1.0) {
                    fVar23 = -1.0;
                  }
                  break;
                case 0x1403:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(ushort *)pfVar10,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 65535.0;
                  break;
                case 0x1405:
                  dVar26 = (double)VectorUnsignedToFloat(*pfVar10,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = (float)(dVar26 / 4294967295.0);
                  break;
                case 0x1406:
                  fVar23 = *pfVar10;
                }
                if (uVar19 < 7) {
                  switch(&switchD_003ff942::switchdataD_003ff946 +
                         (uint)*(byte *)(param_5 + 0x3fe546) * 2) {
                  case (byte *)0x3ff954:
                    fVar23 = (float)((uint)(0.0 < fVar23) * (int)fVar23);
                  case (byte *)0x3ff94e:
                    *pfVar6 = fVar23;
                    goto LAB_003ff89c;
                  case (byte *)0x3ff95a:
                    bVar24 = (byte)(int)(fVar23 * 128.0);
                    goto LAB_003ff96c;
                  case (byte *)0x3ff964:
                    goto switchD_003ff942_caseD_3ff964;
                  case (byte *)0x3ff974:
                    sVar25 = (short)(int)fVar23;
                    break;
                  case (byte *)0x3ff97a:
                    sVar25 = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
                  }
                  *(short *)pfVar6 = sVar25;
                }
                else {
switchD_003ff942_caseD_3ff964:
                  bVar24 = (0.0 < fVar23 * 255.0) * (char)(int)(fVar23 * 255.0);
LAB_003ff96c:
                  *(byte *)pfVar6 = bVar24;
                }
LAB_003ff89c:
                pfVar10 = (float *)((int)pfVar10 + iVar16);
                pfVar6 = (float *)((int)pfVar6 + iVar18);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            pfVar17 = (float *)((int)pfVar17 + local_44 * iVar18);
            uVar5 = uVar5 + 1;
            __src = (float *)((int)__src + sVar12);
          } while (uVar5 != uVar8);
        }
      }
      else if (0 < (int)uVar8) {
        uVar5 = 0;
        do {
          if (bVar2) {
            pfVar6 = __src;
            iVar4 = iVar11;
            pfVar10 = pfVar17;
            if (param_5 == 0x1400) {
              do {
                switch(*piVar1) {
                default:
                  bVar24 = *(byte *)pfVar6;
                  break;
                case 0x1405:
                  bVar24 = SUB41(*pfVar6,0);
                }
                *(byte *)pfVar10 = bVar24;
                iVar4 = iVar4 + -1;
                pfVar6 = (float *)((int)pfVar6 + iVar16);
                pfVar10 = (float *)((int)pfVar10 + iVar18);
              } while (iVar4 != 0);
            }
            else {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar20 = (float)(int)(char)*(byte *)pfVar6;
                  fVar21 = (float)(uint)*(byte *)pfVar6;
                  fVar23 = fVar20;
                  if (param_5 != 0x1402) goto LAB_003ffa7e;
                  goto LAB_003ffa52;
                default:
                  fVar23 = (float)(uint)*(byte *)pfVar6;
                  fVar20 = fVar23;
                  break;
                case 0x1402:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar20 = (float)(int)(short)*(ushort *)pfVar6;
                  break;
                case 0x1403:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar20 = fVar23;
                  break;
                case 0x1405:
                  fVar23 = *pfVar6;
                  fVar20 = fVar23;
                }
                fVar21 = fVar20;
                if (param_5 == 0x1402) {
LAB_003ffa52:
                  *(short *)pfVar10 = SUB42(fVar23,0);
                }
                else {
LAB_003ffa7e:
                  if (param_5 == 0x1403) {
                    *(byte *)pfVar10 = SUB41(fVar23,0);
                  }
                  else if (param_5 == 0x1405) {
                    *pfVar10 = fVar20;
                  }
                  else {
                    *(byte *)pfVar10 = SUB41(fVar21,0);
                  }
                }
                pfVar6 = (float *)((int)pfVar6 + iVar16);
                pfVar10 = (float *)((int)pfVar10 + iVar18);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          uVar5 = uVar5 + 1;
          __src = (float *)((int)__src + sVar12);
          pfVar17 = (float *)((int)pfVar17 + local_44 * iVar18);
        } while (uVar5 != uVar8);
      }
    }
  }
  return bVar3;
}


// ==== 003ffbf8  FUN_003ffbf8  size=1432

bool FUN_003ffbf8(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  size_t sVar10;
  float *__src;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  void *__dest;
  size_t __n;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  int iVar19;
  uint uVar20;
  float fVar21;
  int iVar22;
  uint in_fpscr;
  float fVar23;
  byte bVar24;
  short sVar25;
  double dVar26;
  int local_48;
  
  if (param_3 < 0) {
    return true;
  }
  iVar4 = *(int *)(param_2 + 0x3c);
  iVar11 = param_3 * 0x128 + iVar4;
  iVar9 = (*(int *)(param_2 + 0x40) - iVar4 >> 3) * -0x6eb3e453;
  uVar5 = *(uint *)(iVar11 + 0x18);
  iVar15 = 0;
  bVar2 = iVar9 - param_3 != 0 && param_3 <= iVar9;
  bVar3 = uVar5 == param_6 && bVar2;
  if (0x7fffffff < param_6) {
    bVar3 = bVar2;
  }
  iVar9 = *(int *)(iVar11 + 0x1c);
  if (iVar9 != param_4) {
    bVar3 = false;
  }
  piVar1 = (int *)(iVar11 + 0x14);
  iVar12 = *(int *)(param_2 + 0x30) + *(int *)(iVar11 + 0xc) * 0x20;
  if (*piVar1 - 0x1400U < 7) {
    iVar15 = *(int *)(&DAT_000ffe0c + (*piVar1 - 0x1400U) * 4);
  }
  bVar2 = true;
  iVar22 = iVar9;
  switch(iVar9) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    iVar9 = 4;
    bVar2 = true;
    iVar22 = 4;
    break;
  case 6:
    iVar9 = 9;
    bVar2 = true;
    iVar22 = 9;
    break;
  case 7:
    iVar9 = 0x10;
    bVar2 = true;
    iVar22 = 0x10;
    break;
  default:
    iVar22 = 0;
    bVar2 = false;
    iVar9 = 1;
  }
  __n = iVar22 * iVar15;
  uVar17 = param_5 - 0x1400;
  sVar10 = *(size_t *)(iVar12 + 0x18);
  if ((int)*(size_t *)(iVar12 + 0x18) < 1) {
    sVar10 = __n;
  }
  if (uVar17 < 7) {
    iVar19 = *(int *)(&DAT_000ffe0c + uVar17 * 4);
  }
  else {
    iVar19 = 0;
  }
  if (param_4 - 1U < 7) {
    local_48 = *(int *)(&DAT_000ffe28 + (param_4 - 1U) * 4);
  }
  else {
    local_48 = 0;
  }
  iVar13 = *(int *)(iVar12 + 0x10) + *(int *)(param_3 * 0x128 + iVar4 + 0x10);
  iVar4 = *(int *)(param_2 + 0x24) + *(int *)(iVar12 + 0xc) * 0x24;
  if (*(uint *)(iVar4 + 0x18) < sVar10 * uVar5 + iVar13) {
    bVar3 = false;
  }
  if (bVar3) {
    uVar20 = param_1[1] - *param_1 >> 1;
    uVar14 = 0;
    if (param_7 != 0) {
      uVar14 = uVar20;
    }
    uVar7 = uVar14 + uVar5;
    if (uVar20 < uVar7) {
      FUN_001e0de0(param_1,uVar7 - uVar20);
    }
    else if (uVar7 < uVar20) {
      param_1[1] = *param_1 + uVar7 * 2;
    }
    iVar12 = *piVar1;
    uVar20 = *(uint *)(iVar11 + 0x18);
    __src = (float *)(iVar13 + *(int *)(iVar4 + 0xc));
    if (iVar12 == param_5) {
      if (sVar10 == __n) {
        memcpy((void *)(*param_1 + uVar14 * 2),__src,sVar10 * uVar5);
      }
      else if (0 < (int)uVar20) {
        __dest = (void *)*param_1;
        do {
          memcpy(__dest,__src,__n);
          __dest = (void *)((int)__dest + __n);
          uVar20 = uVar20 - 1;
          __src = (float *)((int)__src + sVar10);
        } while (uVar20 != 0);
      }
    }
    else if (param_5 == 0x1406) {
      pfVar16 = (float *)*param_1;
      switch(iVar12) {
      case 0x1400:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 127.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar16 = fVar23;
              pfVar16 = pfVar16 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      default:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(byte *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = fVar23 / 255.0;
              pfVar16 = pfVar16 + 1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1402:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 32767.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar16 = fVar23;
              pfVar16 = pfVar16 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1403:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(ushort *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = fVar23 / 65535.0;
              pfVar16 = pfVar16 + 1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1405:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              dVar26 = (double)VectorUnsignedToFloat(*__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = (float)(dVar26 / 4294967295.0);
              pfVar16 = pfVar16 + 1;
              __src = __src + 1;
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
      }
    }
    else {
      pfVar16 = (float *)*param_1;
      if (iVar12 == 0x1406) {
        if (0 < (int)uVar20) {
          uVar5 = 0;
          do {
            pfVar6 = pfVar16;
            pfVar8 = __src;
            iVar4 = iVar9;
            if (bVar2) {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)pfVar8,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 127.0;
                  goto LAB_003ffefa;
                default:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(byte *)pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 255.0;
                  break;
                case 0x1402:
                  fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)pfVar8,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 32767.0;
LAB_003ffefa:
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar23 < -1.0) {
                    fVar23 = -1.0;
                  }
                  break;
                case 0x1403:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(ushort *)pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 65535.0;
                  break;
                case 0x1405:
                  dVar26 = (double)VectorUnsignedToFloat(*pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = (float)(dVar26 / 4294967295.0);
                  break;
                case 0x1406:
                  fVar23 = *pfVar8;
                }
                if (uVar17 < 7) {
                  switch(&switchD_003fff48::switchdataD_003fff4c +
                         (uint)*(byte *)(param_5 + 0x3feb4c) * 2) {
                  case (byte *)0x3fff5a:
                    fVar23 = (float)((uint)(0.0 < fVar23) * (int)fVar23);
                  case (byte *)0x3fff54:
                    *pfVar6 = fVar23;
                    goto LAB_003ffea2;
                  case (byte *)0x3fff60:
                    bVar24 = (byte)(int)(fVar23 * 128.0);
                    goto LAB_003fff72;
                  case (byte *)0x3fff6a:
                    goto switchD_003fff48_caseD_3fff6a;
                  case (byte *)0x3fff7a:
                    sVar25 = (short)(int)fVar23;
                    break;
                  case (byte *)0x3fff80:
                    sVar25 = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
                  }
                  *(short *)pfVar6 = sVar25;
                }
                else {
switchD_003fff48_caseD_3fff6a:
                  bVar24 = (0.0 < fVar23 * 255.0) * (char)(int)(fVar23 * 255.0);
LAB_003fff72:
                  *(byte *)pfVar6 = bVar24;
                }
LAB_003ffea2:
                pfVar8 = (float *)((int)pfVar8 + iVar15);
                pfVar6 = (float *)((int)pfVar6 + iVar19);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            pfVar16 = (float *)((int)pfVar16 + local_48 * iVar19);
            uVar5 = uVar5 + 1;
            __src = (float *)((int)__src + sVar10);
          } while (uVar5 != uVar20);
        }
      }
      else if (0 < (int)uVar20) {
        uVar5 = 0;
        do {
          if (bVar2) {
            pfVar6 = __src;
            iVar4 = iVar9;
            pfVar8 = pfVar16;
            if (param_5 == 0x1400) {
              do {
                switch(*piVar1) {
                default:
                  bVar24 = *(byte *)pfVar6;
                  break;
                case 0x1405:
                  bVar24 = SUB41(*pfVar6,0);
                }
                *(byte *)pfVar8 = bVar24;
                iVar4 = iVar4 + -1;
                pfVar6 = (float *)((int)pfVar6 + iVar15);
                pfVar8 = (float *)((int)pfVar8 + iVar19);
              } while (iVar4 != 0);
            }
            else {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar18 = (float)(int)(char)*(byte *)pfVar6;
                  fVar21 = (float)(uint)*(byte *)pfVar6;
                  fVar23 = fVar18;
                  if (param_5 != 0x1402) goto LAB_00400086;
                  goto LAB_0040005a;
                default:
                  fVar23 = (float)(uint)*(byte *)pfVar6;
                  fVar18 = fVar23;
                  break;
                case 0x1402:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar18 = (float)(int)(short)*(ushort *)pfVar6;
                  break;
                case 0x1403:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar18 = fVar23;
                  break;
                case 0x1405:
                  fVar23 = *pfVar6;
                  fVar18 = fVar23;
                }
                fVar21 = fVar18;
                if (param_5 == 0x1402) {
LAB_0040005a:
                  *(short *)pfVar8 = SUB42(fVar23,0);
                }
                else {
LAB_00400086:
                  if (param_5 == 0x1403) {
                    *(byte *)pfVar8 = SUB41(fVar23,0);
                  }
                  else if (param_5 == 0x1405) {
                    *pfVar8 = fVar18;
                  }
                  else {
                    *(byte *)pfVar8 = SUB41(fVar21,0);
                  }
                }
                pfVar6 = (float *)((int)pfVar6 + iVar15);
                pfVar8 = (float *)((int)pfVar8 + iVar19);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          uVar5 = uVar5 + 1;
          __src = (float *)((int)__src + sVar10);
          pfVar16 = (float *)((int)pfVar16 + local_48 * iVar19);
        } while (uVar5 != uVar20);
      }
    }
  }
  return bVar3;
}


// ==== 00400200  FUN_00400200  size=1432

bool FUN_00400200(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  size_t sVar10;
  float *__src;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  void *__dest;
  size_t __n;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  int iVar19;
  uint uVar20;
  float fVar21;
  int iVar22;
  uint in_fpscr;
  float fVar23;
  byte bVar24;
  short sVar25;
  double dVar26;
  int local_48;
  
  if (param_3 < 0) {
    return true;
  }
  iVar4 = *(int *)(param_2 + 0x3c);
  iVar11 = param_3 * 0x128 + iVar4;
  iVar9 = (*(int *)(param_2 + 0x40) - iVar4 >> 3) * -0x6eb3e453;
  uVar5 = *(uint *)(iVar11 + 0x18);
  iVar15 = 0;
  bVar2 = iVar9 - param_3 != 0 && param_3 <= iVar9;
  bVar3 = uVar5 == param_6 && bVar2;
  if (0x7fffffff < param_6) {
    bVar3 = bVar2;
  }
  iVar9 = *(int *)(iVar11 + 0x1c);
  if (iVar9 != param_4) {
    bVar3 = false;
  }
  piVar1 = (int *)(iVar11 + 0x14);
  iVar12 = *(int *)(param_2 + 0x30) + *(int *)(iVar11 + 0xc) * 0x20;
  if (*piVar1 - 0x1400U < 7) {
    iVar15 = *(int *)(&DAT_000ffe0c + (*piVar1 - 0x1400U) * 4);
  }
  bVar2 = true;
  iVar22 = iVar9;
  switch(iVar9) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    iVar9 = 4;
    bVar2 = true;
    iVar22 = 4;
    break;
  case 6:
    iVar9 = 9;
    bVar2 = true;
    iVar22 = 9;
    break;
  case 7:
    iVar9 = 0x10;
    bVar2 = true;
    iVar22 = 0x10;
    break;
  default:
    iVar22 = 0;
    bVar2 = false;
    iVar9 = 1;
  }
  __n = iVar22 * iVar15;
  uVar17 = param_5 - 0x1400;
  sVar10 = *(size_t *)(iVar12 + 0x18);
  if ((int)*(size_t *)(iVar12 + 0x18) < 1) {
    sVar10 = __n;
  }
  if (uVar17 < 7) {
    iVar19 = *(int *)(&DAT_000ffe0c + uVar17 * 4);
  }
  else {
    iVar19 = 0;
  }
  if (param_4 - 1U < 7) {
    local_48 = *(int *)(&DAT_000ffe28 + (param_4 - 1U) * 4);
  }
  else {
    local_48 = 0;
  }
  iVar13 = *(int *)(iVar12 + 0x10) + *(int *)(param_3 * 0x128 + iVar4 + 0x10);
  iVar4 = *(int *)(param_2 + 0x24) + *(int *)(iVar12 + 0xc) * 0x24;
  if (*(uint *)(iVar4 + 0x18) < sVar10 * uVar5 + iVar13) {
    bVar3 = false;
  }
  if (bVar3) {
    uVar20 = param_1[1] - *param_1 >> 2;
    uVar14 = 0;
    if (param_7 != 0) {
      uVar14 = uVar20;
    }
    uVar7 = uVar14 + uVar5;
    if (uVar20 < uVar7) {
      FUN_00263bb0(param_1,uVar7 - uVar20);
    }
    else if (uVar7 < uVar20) {
      param_1[1] = *param_1 + uVar7 * 4;
    }
    iVar12 = *piVar1;
    uVar20 = *(uint *)(iVar11 + 0x18);
    __src = (float *)(iVar13 + *(int *)(iVar4 + 0xc));
    if (iVar12 == param_5) {
      if (sVar10 == __n) {
        memcpy((void *)(*param_1 + uVar14 * 4),__src,sVar10 * uVar5);
      }
      else if (0 < (int)uVar20) {
        __dest = (void *)*param_1;
        do {
          memcpy(__dest,__src,__n);
          __dest = (void *)((int)__dest + __n);
          uVar20 = uVar20 - 1;
          __src = (float *)((int)__src + sVar10);
        } while (uVar20 != 0);
      }
    }
    else if (param_5 == 0x1406) {
      pfVar16 = (float *)*param_1;
      switch(iVar12) {
      case 0x1400:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 127.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar16 = fVar23;
              pfVar16 = pfVar16 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      default:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(byte *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = fVar23 / 255.0;
              pfVar16 = pfVar16 + 1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1402:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 32767.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar16 = fVar23;
              pfVar16 = pfVar16 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1403:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(ushort *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = fVar23 / 65535.0;
              pfVar16 = pfVar16 + 1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
        break;
      case 0x1405:
        if (0 < (int)uVar20 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar9;
          pfVar6 = pfVar16;
          pfVar8 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              dVar26 = (double)VectorUnsignedToFloat(*__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar16 = (float)(dVar26 / 4294967295.0);
              pfVar16 = pfVar16 + 1;
              __src = __src + 1;
            } while (iVar4 != 0);
            pfVar16 = pfVar6 + iVar22;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar8 + sVar10);
            iVar4 = iVar9;
            pfVar6 = pfVar16;
            pfVar8 = __src;
          } while (uVar5 != uVar20);
        }
      }
    }
    else {
      pfVar16 = (float *)*param_1;
      if (iVar12 == 0x1406) {
        if (0 < (int)uVar20) {
          uVar5 = 0;
          do {
            pfVar6 = pfVar16;
            pfVar8 = __src;
            iVar4 = iVar9;
            if (bVar2) {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)pfVar8,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 127.0;
                  goto LAB_00400502;
                default:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(byte *)pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 255.0;
                  break;
                case 0x1402:
                  fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)pfVar8,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 32767.0;
LAB_00400502:
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar23 < -1.0) {
                    fVar23 = -1.0;
                  }
                  break;
                case 0x1403:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(ushort *)pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 65535.0;
                  break;
                case 0x1405:
                  dVar26 = (double)VectorUnsignedToFloat(*pfVar8,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = (float)(dVar26 / 4294967295.0);
                  break;
                case 0x1406:
                  fVar23 = *pfVar8;
                }
                if (uVar17 < 7) {
                  switch(&switchD_00400550::switchdataD_00400554 +
                         (uint)*(byte *)(param_5 + 0x3ff154) * 2) {
                  case (byte *)0x400562:
                    fVar23 = (float)((uint)(0.0 < fVar23) * (int)fVar23);
                  case (byte *)0x40055c:
                    *pfVar6 = fVar23;
                    goto LAB_004004aa;
                  case (byte *)0x400568:
                    bVar24 = (byte)(int)(fVar23 * 128.0);
                    goto LAB_0040057a;
                  case (byte *)0x400572:
                    goto switchD_00400550_caseD_400572;
                  case (byte *)0x400582:
                    sVar25 = (short)(int)fVar23;
                    break;
                  case (byte *)0x400588:
                    sVar25 = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
                  }
                  *(short *)pfVar6 = sVar25;
                }
                else {
switchD_00400550_caseD_400572:
                  bVar24 = (0.0 < fVar23 * 255.0) * (char)(int)(fVar23 * 255.0);
LAB_0040057a:
                  *(byte *)pfVar6 = bVar24;
                }
LAB_004004aa:
                pfVar8 = (float *)((int)pfVar8 + iVar15);
                pfVar6 = (float *)((int)pfVar6 + iVar19);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            pfVar16 = (float *)((int)pfVar16 + local_48 * iVar19);
            uVar5 = uVar5 + 1;
            __src = (float *)((int)__src + sVar10);
          } while (uVar5 != uVar20);
        }
      }
      else if (0 < (int)uVar20) {
        uVar5 = 0;
        do {
          if (bVar2) {
            pfVar6 = __src;
            iVar4 = iVar9;
            pfVar8 = pfVar16;
            if (param_5 == 0x1400) {
              do {
                switch(*piVar1) {
                default:
                  bVar24 = *(byte *)pfVar6;
                  break;
                case 0x1405:
                  bVar24 = SUB41(*pfVar6,0);
                }
                *(byte *)pfVar8 = bVar24;
                iVar4 = iVar4 + -1;
                pfVar6 = (float *)((int)pfVar6 + iVar15);
                pfVar8 = (float *)((int)pfVar8 + iVar19);
              } while (iVar4 != 0);
            }
            else {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar18 = (float)(int)(char)*(byte *)pfVar6;
                  fVar21 = (float)(uint)*(byte *)pfVar6;
                  fVar23 = fVar18;
                  if (param_5 != 0x1402) goto LAB_0040068e;
                  goto LAB_00400662;
                default:
                  fVar23 = (float)(uint)*(byte *)pfVar6;
                  fVar18 = fVar23;
                  break;
                case 0x1402:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar18 = (float)(int)(short)*(ushort *)pfVar6;
                  break;
                case 0x1403:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar18 = fVar23;
                  break;
                case 0x1405:
                  fVar23 = *pfVar6;
                  fVar18 = fVar23;
                }
                fVar21 = fVar18;
                if (param_5 == 0x1402) {
LAB_00400662:
                  *(short *)pfVar8 = SUB42(fVar23,0);
                }
                else {
LAB_0040068e:
                  if (param_5 == 0x1403) {
                    *(byte *)pfVar8 = SUB41(fVar23,0);
                  }
                  else if (param_5 == 0x1405) {
                    *pfVar8 = fVar18;
                  }
                  else {
                    *(byte *)pfVar8 = SUB41(fVar21,0);
                  }
                }
                pfVar6 = (float *)((int)pfVar6 + iVar15);
                pfVar8 = (float *)((int)pfVar8 + iVar19);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          uVar5 = uVar5 + 1;
          __src = (float *)((int)__src + sVar10);
          pfVar16 = (float *)((int)pfVar16 + local_48 * iVar19);
        } while (uVar5 != uVar20);
      }
    }
  }
  return bVar3;
}


// ==== 00400804  FUN_00400804  size=672

void FUN_00400804(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *extraout_r1;
  int *extraout_r1_00;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  puVar9 = (undefined *)(iVar1 * 0x65cc3299 + 1);
  if (&UNK_00268cf3 < puVar9) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (puVar9 <= (undefined *)(iVar3 * -0x34679ace)) {
    puVar9 = (undefined *)(iVar3 * -0x34679ace);
  }
  if (&UNK_00134678 < (undefined *)(iVar3 * 0x65cc3299)) {
    puVar9 = &UNK_00268cf3;
  }
  if (puVar9 == (undefined *)0x0) {
    iVar3 = 0;
  }
  else {
    if (&UNK_00268cf3 < puVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj((int)puVar9 * 0x6a4);
  }
  puVar8 = (undefined4 *)(iVar1 * 4 + iVar3);
  *puVar8 = *param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(puVar8 + 1));
  uVar11 = *(undefined8 *)(param_2 + 0xc);
  uVar12 = *(undefined8 *)(param_2 + 0xe);
  uVar13 = *(undefined8 *)(param_2 + 8);
  uVar14 = *(undefined8 *)(param_2 + 10);
  uVar15 = *(undefined8 *)(param_2 + 4);
  uVar16 = *(undefined8 *)(param_2 + 6);
  puVar8[0x10] = param_2[0x10];
  *(undefined8 *)(puVar8 + 0xc) = uVar11;
  *(undefined8 *)(puVar8 + 0xe) = uVar12;
  *(undefined8 *)(puVar8 + 8) = uVar13;
  *(undefined8 *)(puVar8 + 10) = uVar14;
  *(undefined8 *)(puVar8 + 4) = uVar15;
  *(undefined8 *)(puVar8 + 6) = uVar16;
  FUN_0029c1b0(puVar8 + 0x11,param_2 + 0x11);
  iVar6 = iVar1 * 4 + iVar3;
  iVar3 = (int)puVar9 * 0x6a4 + iVar3;
  memcpy((void *)(iVar6 + 0x50),param_2 + 0x14,0x5fc);
  memcpy((void *)(iVar6 + 0x64c),param_2 + 0x193,0x58);
  iVar7 = *param_1;
  iVar1 = param_1[1];
  if (iVar1 == iVar7) {
    *param_1 = (int)puVar8;
    param_1[1] = (int)(puVar8 + 0x1a9);
    param_1[2] = iVar3;
  }
  else {
    iVar10 = 0;
    do {
      puVar5 = (undefined8 *)(iVar6 + -0x6a0 + iVar10);
      *(undefined4 *)(iVar6 + -0x6a4 + iVar10) = *(undefined4 *)(iVar1 + -0x6a4 + iVar10);
      puVar2 = (undefined8 *)(iVar1 + -0x6a0 + iVar10);
      uVar11 = *puVar2;
      *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar2 + 1);
      *puVar5 = uVar11;
      puVar5 = (undefined8 *)(iVar1 + -0x694 + iVar10);
      *(undefined4 *)((int)puVar2 + 4) = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      uVar11 = puVar5[4];
      uVar12 = puVar5[5];
      puVar2 = (undefined8 *)(iVar6 + -0x694 + iVar10);
      uVar15 = puVar5[2];
      uVar16 = puVar5[3];
      uVar13 = *puVar5;
      uVar14 = puVar5[1];
      *(undefined4 *)(iVar1 + -0x6a0 + iVar10) = 0;
      puVar2[4] = uVar11;
      puVar2[5] = uVar12;
      uVar4 = *(undefined4 *)(puVar5 + 6);
      *puVar2 = uVar13;
      puVar2[1] = uVar14;
      *(undefined4 *)(puVar2 + 6) = uVar4;
      puVar2[2] = uVar15;
      puVar2[3] = uVar16;
      *(undefined4 *)(iVar6 + -0x660 + iVar10) = 0;
      *(undefined4 *)(iVar6 + -0x65c + iVar10) = 0;
      *(undefined4 *)(iVar6 + -0x658 + iVar10) = 0;
      *(undefined4 *)(iVar6 + -0x660 + iVar10) = *(undefined4 *)(iVar1 + -0x660 + iVar10);
      *(undefined4 *)(iVar6 + -0x65c + iVar10) = *(undefined4 *)(iVar1 + -0x65c + iVar10);
      *(undefined4 *)(iVar6 + -0x658 + iVar10) = *(undefined4 *)(iVar1 + -0x658 + iVar10);
      *(undefined4 *)(iVar1 + -0x65c + iVar10) = 0;
      *(undefined4 *)(iVar1 + -0x658 + iVar10) = 0;
      *(undefined4 *)(iVar1 + -0x660 + iVar10) = 0;
      memcpy((void *)(iVar6 + -0x654 + iVar10),(void *)(iVar1 + -0x654 + iVar10),0x5fc);
      memcpy((void *)((int)puVar8 + iVar10 + -0x58),(void *)(iVar1 + iVar10 + -0x58),0x58);
      iVar10 = iVar10 + -0x6a4;
    } while (iVar7 - iVar1 != iVar10);
    iVar7 = *param_1;
    iVar1 = param_1[1];
    *param_1 = (int)puVar8 + iVar10;
    param_1[1] = (int)(puVar8 + 0x1a9);
    param_1[2] = iVar3;
    for (; iVar1 != iVar7; iVar1 = iVar1 + -0x6a4) {
      iVar3 = *(int *)(iVar1 + -0x660);
      if (iVar3 != 0) {
        param_1 = (int *)(iVar1 + -0x6a0);
      }
      if (iVar3 != 0) {
        param_1[0x11] = iVar3;
        __wrap__ZdlPv();
        param_1 = extraout_r1;
      }
      if ((*(byte *)(iVar1 + -0x6a0) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar1 + -0x698));
        param_1 = extraout_r1_00;
      }
    }
  }
  if (iVar7 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar7);
  return;
}


// ==== 00400ad0  FUN_00400ad0  size=378

void FUN_00400ad0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar8 = iVar1 * 0x38e38e39 + 1;
  if (0x38e38e3 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 3;
  if (uVar8 <= (uint)(iVar3 * 0x71c71c72)) {
    uVar8 = iVar3 * 0x71c71c72;
  }
  if (0x1c71c70 < (uint)(iVar3 * 0x38e38e39)) {
    uVar8 = 0x38e38e3;
  }
  if (uVar8 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x38e38e3 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar8 * 0x48);
  }
  iVar2 = FUN_00400c60(iVar3 + iVar1 * 8,param_2);
  iVar3 = iVar3 + uVar8 * 0x48;
  iVar1 = *param_1;
  iVar6 = param_1[1];
  if (iVar6 == iVar1) {
    *param_1 = iVar2;
    param_1[1] = iVar2 + 0x48;
    param_1[2] = iVar3;
  }
  else {
    iVar4 = 0;
    do {
      iVar7 = iVar6 + iVar4;
      iVar5 = iVar2 + iVar4;
      iVar4 = iVar4 + -0x48;
      uVar9 = *(undefined8 *)(iVar7 + -0x48);
      *(undefined4 *)(iVar5 + -0x40) = *(undefined4 *)(iVar7 + -0x40);
      *(undefined8 *)(iVar5 + -0x48) = uVar9;
      *(undefined4 *)(iVar7 + -0x48) = 0;
      *(undefined4 *)(iVar7 + -0x44) = 0;
      *(undefined4 *)(iVar7 + -0x40) = 0;
      *(undefined4 *)(iVar5 + -0x34) = 0;
      *(undefined4 *)(iVar5 + -0x3c) = 0;
      *(undefined4 *)(iVar5 + -0x38) = 0;
      *(undefined4 *)(iVar5 + -0x3c) = *(undefined4 *)(iVar7 + -0x3c);
      *(undefined4 *)(iVar5 + -0x38) = *(undefined4 *)(iVar7 + -0x38);
      *(undefined4 *)(iVar5 + -0x34) = *(undefined4 *)(iVar7 + -0x34);
      *(undefined4 *)(iVar7 + -0x3c) = 0;
      *(undefined4 *)(iVar7 + -0x38) = 0;
      *(undefined4 *)(iVar7 + -0x34) = 0;
      *(undefined4 *)(iVar5 + -0x28) = 0;
      *(undefined4 *)(iVar5 + -0x30) = 0;
      *(undefined4 *)(iVar5 + -0x2c) = 0;
      *(undefined4 *)(iVar5 + -0x30) = *(undefined4 *)(iVar7 + -0x30);
      *(undefined4 *)(iVar5 + -0x2c) = *(undefined4 *)(iVar7 + -0x2c);
      *(undefined4 *)(iVar5 + -0x28) = *(undefined4 *)(iVar7 + -0x28);
      uVar9 = *(undefined8 *)(iVar7 + -0x14);
      uVar10 = *(undefined8 *)(iVar7 + -0xc);
      *(undefined4 *)(iVar7 + -0x30) = 0;
      *(undefined4 *)(iVar7 + -0x2c) = 0;
      *(undefined4 *)(iVar7 + -0x28) = 0;
      uVar11 = *(undefined8 *)(iVar7 + -0x24);
      uVar12 = *(undefined8 *)(iVar7 + -0x1c);
      *(undefined4 *)(iVar5 + -4) = *(undefined4 *)(iVar7 + -4);
      *(undefined8 *)(iVar5 + -0x14) = uVar9;
      *(undefined8 *)(iVar5 + -0xc) = uVar10;
      *(undefined8 *)(iVar5 + -0x24) = uVar11;
      *(undefined8 *)(iVar5 + -0x1c) = uVar12;
    } while (iVar1 - iVar6 != iVar4);
    iVar1 = *param_1;
    iVar6 = param_1[1];
    *param_1 = iVar2 + iVar4;
    param_1[1] = iVar2 + 0x48;
    param_1[2] = iVar3;
    while (iVar6 != iVar1) {
      iVar6 = iVar6 + -0x48;
      FUN_003f634c(param_1 + 2,iVar6);
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


// ==== 00400c60  FUN_00400c60  size=84

basic_string * FUN_00400c60(basic_string *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(param_1);
  FUN_00400d14(iVar1 + 0xc,param_2 + 0xc);
  FUN_001b0b7c(param_1 + 0x18,param_2 + 0x18);
  uVar2 = *(undefined8 *)(param_2 + 0x34);
  uVar3 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x24);
  uVar5 = *(undefined8 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x34) = uVar2;
  *(undefined8 *)(param_1 + 0x3c) = uVar3;
  *(undefined8 *)(param_1 + 0x24) = uVar4;
  *(undefined8 *)(param_1 + 0x2c) = uVar5;
  return param_1;
}


// ==== 00400d14  FUN_00400d14  size=232

int * FUN_00400d14(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 2;
    if (&UNK_00268cf3 < (undefined *)(iVar2 * 0x65cc3299)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar1 = __wrap__Znwj();
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar2 * 4 + iVar1;
    puVar6 = (undefined4 *)*param_2;
    puVar5 = (undefined4 *)param_2[1];
    if (puVar6 != puVar5) {
      iVar2 = 0;
      do {
        puVar4 = (undefined4 *)((int)puVar6 + iVar2);
        puVar3 = (undefined4 *)(iVar1 + iVar2);
        *puVar3 = *puVar4;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(puVar3 + 1));
        uVar7 = *(undefined8 *)(puVar4 + 0xc);
        uVar8 = *(undefined8 *)(puVar4 + 0xe);
        uVar9 = *(undefined8 *)(puVar4 + 8);
        uVar10 = *(undefined8 *)(puVar4 + 10);
        uVar11 = *(undefined8 *)(puVar4 + 4);
        uVar12 = *(undefined8 *)(puVar4 + 6);
        puVar3[0x10] = puVar4[0x10];
        *(undefined8 *)(puVar3 + 0xc) = uVar7;
        *(undefined8 *)(puVar3 + 0xe) = uVar8;
        *(undefined8 *)(puVar3 + 8) = uVar9;
        *(undefined8 *)(puVar3 + 10) = uVar10;
        *(undefined8 *)(puVar3 + 4) = uVar11;
        *(undefined8 *)(puVar3 + 6) = uVar12;
        FUN_0029c1b0(puVar3 + 0x11,puVar4 + 0x11);
        memcpy(puVar3 + 0x14,puVar4 + 0x14,0x5fc);
        memcpy(puVar3 + 0x193,puVar4 + 0x193,0x58);
        iVar2 = iVar2 + 0x6a4;
      } while (puVar4 + 0x1a9 != puVar5);
      iVar1 = iVar1 + iVar2;
    }
    param_1[1] = iVar1;
  }
  return param_1;
}


// ==== 00400e64  FUN_00400e64  size=464

void FUN_00400e64(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  
  puVar1 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar1 >> 2) * -0x45d1745d)) {
    puVar2 = puVar1;
    if (param_2 != 0) {
      puVar2 = puVar1 + param_2 * 0xb;
      do {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar13 = puVar1 + 0xb;
        puVar1[5] = 0;
        puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar1 = puVar13;
      } while (puVar13 != puVar2);
    }
    param_1[1] = (int)puVar2;
    return;
  }
  iVar7 = (int)puVar1 - *param_1 >> 2;
  uVar9 = iVar7 * -0x45d1745d + param_2;
  if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar9 <= (uint)(iVar3 * 0x745d1746)) {
    uVar9 = iVar3 * 0x745d1746;
  }
  if (0x2e8ba2d < (uint)(iVar3 * -0x45d1745d)) {
    uVar9 = 0x5d1745d;
  }
  if (uVar9 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x5d1745d < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar9 * 0x2c);
  }
  puVar13 = (undefined4 *)(iVar7 * 4 + iVar3);
  puVar2 = puVar13 + param_2 * 0xb;
  puVar1 = puVar13;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar4 = puVar1 + 0xb;
    puVar1[5] = 0;
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1 = puVar4;
  } while (puVar4 != puVar2);
  iVar3 = uVar9 * 0x2c + iVar3;
  iVar7 = *param_1;
  iVar5 = param_1[1];
  if (iVar5 == iVar7) {
    *param_1 = (int)puVar13;
    param_1[1] = (int)puVar2;
    param_1[2] = iVar3;
  }
  else {
    iVar10 = 0;
    do {
      iVar12 = iVar5 + iVar10;
      iVar11 = iVar10 + -0x2c;
      uVar6 = *(undefined4 *)(iVar12 + -0x2c);
      uVar8 = *(undefined4 *)(iVar12 + -0x28);
      *(undefined4 *)((int)puVar13 + iVar10 + -0x24) = *(undefined4 *)(iVar12 + -0x24);
      *(undefined4 *)((int)puVar13 + iVar10 + -0x2c) = uVar6;
      *(undefined4 *)((int)puVar13 + iVar10 + -0x28) = uVar8;
      uVar6 = *(undefined4 *)(iVar12 + -0x20);
      uVar8 = *(undefined4 *)(iVar12 + -0x1c);
      *(undefined4 *)(iVar12 + -0x2c) = 0;
      *(undefined4 *)(iVar12 + -0x28) = 0;
      *(undefined4 *)(iVar12 + -0x24) = 0;
      *(undefined4 *)((int)puVar13 + iVar10 + -0x18) = 0;
      *(undefined4 *)((int)puVar13 + iVar10 + -0x14) = 0;
      *(undefined4 *)((int)puVar13 + iVar10 + -0x20) = uVar6;
      *(undefined4 *)((int)puVar13 + iVar10 + -0x1c) = uVar8;
      *(undefined4 *)((int)puVar13 + iVar10 + -0x10) = 0;
      *(undefined4 *)((int)puVar13 + iVar10 + -0x18) = *(undefined4 *)(iVar12 + -0x18);
      *(undefined4 *)((int)puVar13 + iVar10 + -0x14) = *(undefined4 *)(iVar12 + -0x14);
      *(undefined4 *)((int)puVar13 + iVar10 + -0x10) = *(undefined4 *)(iVar12 + -0x10);
      *(undefined4 *)(iVar12 + -0x18) = 0;
      *(undefined4 *)(iVar12 + -0x14) = 0;
      *(undefined4 *)(iVar12 + -0x10) = 0;
      *(undefined4 *)((int)puVar13 + iVar10 + -4) = 0;
      *(undefined4 *)((int)puVar13 + iVar10 + -0xc) = 0;
      *(undefined4 *)((int)puVar13 + iVar10 + -8) = 0;
      *(undefined4 *)((int)puVar13 + iVar10 + -0xc) = *(undefined4 *)(iVar12 + -0xc);
      *(undefined4 *)((int)puVar13 + iVar10 + -8) = *(undefined4 *)(iVar12 + -8);
      *(undefined4 *)((int)puVar13 + iVar10 + -4) = *(undefined4 *)(iVar12 + -4);
      *(undefined4 *)(iVar12 + -0xc) = 0;
      *(undefined4 *)(iVar12 + -8) = 0;
      *(undefined4 *)(iVar12 + -4) = 0;
      iVar10 = iVar11;
    } while (iVar7 - iVar5 != iVar11);
    iVar7 = *param_1;
    iVar5 = param_1[1];
    *param_1 = (int)puVar13 + iVar11;
    param_1[1] = (int)puVar2;
    param_1[2] = iVar3;
    for (; iVar5 != iVar7; iVar5 = iVar5 + -0x2c) {
      if (*(int *)(iVar5 + -0xc) != 0) {
        *(int *)(iVar5 + -8) = *(int *)(iVar5 + -0xc);
        __wrap__ZdlPv();
      }
      if (*(int *)(iVar5 + -0x18) != 0) {
        *(int *)(iVar5 + -0x14) = *(int *)(iVar5 + -0x18);
        __wrap__ZdlPv();
      }
      if ((*(byte *)(iVar5 + -0x2c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x24));
      }
    }
  }
  if (iVar7 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar7);
  return;
}


// ==== 00401038  FUN_00401038  size=344

void FUN_00401038(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  basic_string *pbVar7;
  uint uVar8;
  undefined8 uVar9;
  
  iVar1 = param_1[1] - *param_1 >> 2;
  uVar8 = iVar1 * -0x49249249 + 1;
  if (0x9249249 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar8 <= (uint)(iVar3 * 0x6db6db6e)) {
    uVar8 = iVar3 * 0x6db6db6e;
  }
  if (0x4924923 < (uint)(iVar3 * -0x49249249)) {
    uVar8 = 0x9249249;
  }
  if (uVar8 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x9249249 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar8 * 0x1c);
  }
  pbVar7 = (basic_string *)(iVar3 + iVar1 * 4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar7);
  FUN_001b0b7c(pbVar7 + 0xc,param_2 + 0xc);
  iVar1 = *param_1;
  iVar4 = param_1[1];
  iVar3 = iVar3 + uVar8 * 0x1c;
  pbVar7[0x18] = *(undefined1 *)(param_2 + 0x18);
  if (iVar4 == iVar1) {
    *param_1 = (int)pbVar7;
    param_1[1] = (int)(pbVar7 + 0x1c);
    param_1[2] = iVar3;
  }
  else {
    iVar5 = 0;
    do {
      iVar2 = iVar4 + iVar5;
      iVar6 = iVar5 + -0x1c;
      uVar9 = *(undefined8 *)(iVar2 + -0x1c);
      *(undefined4 *)(pbVar7 + iVar5 + -0x14) = *(undefined4 *)(iVar2 + -0x14);
      *(undefined8 *)(pbVar7 + iVar5 + -0x1c) = uVar9;
      *(undefined4 *)(iVar2 + -0x1c) = 0;
      *(undefined4 *)(iVar2 + -0x18) = 0;
      *(undefined4 *)(iVar2 + -0x14) = 0;
      *(undefined4 *)(pbVar7 + iVar5 + -8) = 0;
      *(undefined4 *)(pbVar7 + iVar5 + -0x10) = 0;
      *(undefined4 *)(pbVar7 + iVar5 + -0xc) = 0;
      *(undefined4 *)(pbVar7 + iVar5 + -0x10) = *(undefined4 *)(iVar2 + -0x10);
      *(undefined4 *)(pbVar7 + iVar5 + -0xc) = *(undefined4 *)(iVar2 + -0xc);
      *(undefined4 *)(pbVar7 + iVar5 + -8) = *(undefined4 *)(iVar2 + -8);
      *(undefined4 *)(iVar2 + -0x10) = 0;
      *(undefined4 *)(iVar2 + -0xc) = 0;
      *(undefined4 *)(iVar2 + -8) = 0;
      pbVar7[iVar5 + -4] = *(undefined1 *)(iVar2 + -4);
      iVar5 = iVar6;
    } while (iVar1 - iVar4 != iVar6);
    iVar1 = *param_1;
    iVar4 = param_1[1];
    *param_1 = (int)(pbVar7 + iVar6);
    param_1[1] = (int)(pbVar7 + 0x1c);
    param_1[2] = iVar3;
    for (; iVar4 != iVar1; iVar4 = iVar4 + -0x1c) {
      if (*(int *)(iVar4 + -0x10) != 0) {
        *(int *)(iVar4 + -0xc) = *(int *)(iVar4 + -0x10);
        __wrap__ZdlPv();
      }
      if ((*(byte *)(iVar4 + -0x1c) & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(iVar4 + -0x14));
      }
    }
  }
  if (iVar1 == 0) {
    return;
  }
  __wrap__ZdlPv(iVar1);
  return;
}


