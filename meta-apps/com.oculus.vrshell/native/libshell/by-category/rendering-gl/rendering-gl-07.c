// rendering-gl part 7 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002e3104  FUN_002e3104  [none]
//   002e328c  FUN_002e328c  [none]
//   0031f6ac  FUN_0031f6ac  [none]
//   0031f6b8  FUN_0031f6b8  [none]
//   0031f6c4  FUN_0031f6c4  [none]
//   0031f708  FUN_0031f708  [none]
//   0031f738  FUN_0031f738  [none]
//   0031f760  FUN_0031f760  [none]
//   0031f8e0  FUN_0031f8e0  [none]
//   0031f8e6  FUN_0031f8e6  [none]
//   0031f8ec  FUN_0031f8ec  [none]
//   0031f8f2  FUN_0031f8f2  [none]
//   0031f9d4  FUN_0031f9d4  [none]
//   0031fa44  FUN_0031fa44  [none]
//   0031fab8  FUN_0031fab8  [none]
//   0031fb28  FUN_0031fb28  [none]
//   0031fb9c  FUN_0031fb9c  [none]
//   0031fc10  FUN_0031fc10  [none]
//   0031fc88  FUN_0031fc88  [none]
//   0031fcfc  FUN_0031fcfc  [none]
//   0031fd74  FUN_0031fd74  [none]
//   0035387c  FUN_0035387c  [none]
//   003539b4  FUN_003539b4  [none]
//   00353ad8  FUN_00353ad8  [none]
//   00353c0c  FUN_00353c0c  [none]
//   00353e08  FUN_00353e08  [none]
//   0035432c  FUN_0035432c  [none]
//   00354478  FUN_00354478  [none]
//   00358412  FUN_00358412  [none]
//   0035849c  FUN_0035849c  [none]
//   003584a2  FUN_003584a2  [none]
//   003584b8  FUN_003584b8  [none]
//   003584e0  FUN_003584e0  [none]
//   003589ec  FUN_003589ec  [none]
//   00358bfc  FUN_00358bfc  [none]
//   00358cc0  FUN_00358cc0  [none]
//   00358ccc  FUN_00358ccc  [none]
//   00358cd8  FUN_00358cd8  [none]
//   00358cf2  FUN_00358cf2  [none]
//   00358d06  FUN_00358d06  [none]
//   00358d26  FUN_00358d26  [none]
//   00358d38  FUN_00358d38  [none]
//   003590e8  FUN_003590e8  [none]
//   0035918c  FUN_0035918c  [none]
//   0035a828  FUN_0035a828  [none]
//   0035ab54  FUN_0035ab54  [none]
//   0035ac88  FUN_0035ac88  [none]
//   0035aff4  FUN_0035aff4  [none]
//   0035b0bc  FUN_0035b0bc  [none]
//   0035b1b8  FUN_0035b1b8  [none]
//   0035b72c  FUN_0035b72c  [none]
//   00365310  FUN_00365310  [none]
//   00365410  FUN_00365410  [none]
//   00365540  FUN_00365540  [none]
//   003658e4  FUN_003658e4  [none]
//   00365b0a  FUN_00365b0a  [none]
//   00365c58  FUN_00365c58  [none]
//   00367700  FUN_00367700  [none]
//   00367a00  FUN_00367a00  [none]
//   00367d10  FUN_00367d10  [none]
//   00368376  FUN_00368376  [none]
//   0036838e  FUN_0036838e  [none]
//   003683ae  FUN_003683ae  [none]
//   003683c0  FUN_003683c0  [none]
//   00368680  FUN_00368680  [none]
//   0036887c  FUN_0036887c  [none]
//   00368920  FUN_00368920  [none]
//   003690e8  FUN_003690e8  [none]
//   00369204  FUN_00369204  [none]
//   00369390  FUN_00369390  [none]
//   0036939c  FUN_0036939c  [none]
//   003697f0  FUN_003697f0  [none]
//   00369920  FUN_00369920  [none]
//   003699b0  FUN_003699b0  [none]
//   00369a30  FUN_00369a30  [none]
//   00369b6c  FUN_00369b6c  [none]
//   00369bc4  FUN_00369bc4  [none]
//   00369c1c  FUN_00369c1c  [none]
//   00369c22  FUN_00369c22  [none]
//   00369c32  FUN_00369c32  [none]
//   00369c42  FUN_00369c42  [none]
//   00369c58  FUN_00369c58  [none]
//   00369c6c  FUN_00369c6c  [none]
//   00369c72  FUN_00369c72  [none]
//   00369c98  FUN_00369c98  [none]
//   0036a3a0  FUN_0036a3a0  [none]
//   0036a584  FUN_0036a584  [none]
//   0036a62c  FUN_0036a62c  [none]
//   0036a6e0  FUN_0036a6e0  [none]
//   0036b024  FUN_0036b024  [none]
//   0036b190  FUN_0036b190  [none]
//   0036b34c  FUN_0036b34c  [none]
//   0036b374  FUN_0036b374  [none]
//   0036b39c  FUN_0036b39c  [none]
//   0036c74c  FUN_0036c74c  [none]
//   0036c79c  FUN_0036c79c  [none]
//   0036c7f4  FUN_0036c7f4  [none]
//   0036caa0  FUN_0036caa0  [none]
//   0036cb58  FUN_0036cb58  [none]
//   0036cb88  FUN_0036cb88  [none]
//   0037256c  FUN_0037256c  [none]
//   003725c0  FUN_003725c0  [none]
//   0037260c  FUN_0037260c  [none]
//   00372638  FUN_00372638  [none]

// ==== 002e3104  FUN_002e3104  size=292

undefined4 FUN_002e3104(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d0ea8();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e31f2;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002e31f2:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e328c  FUN_002e328c  size=142

undefined4 FUN_002e328c(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *__s2;
  int *piVar5;
  byte *__s1;
  uint uVar6;
  
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 != (int *)0x0) {
    uVar6 = *(uint *)(param_2 + 4);
    __s1 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar6 = (uint)(*param_2 >> 1);
    }
    do {
      bVar1 = *(byte *)(piVar5 + 4);
      uVar4 = piVar5[5];
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
      }
      uVar3 = uVar6;
      if (uVar4 < uVar6) {
        uVar3 = uVar4;
      }
      if (uVar3 == 0) {
        if (uVar6 < uVar4) goto LAB_002e32b4;
LAB_002e3306:
        if (uVar6 <= uVar4) {
          return 1;
        }
LAB_002e32b2:
        piVar5 = piVar5 + 1;
      }
      else {
        __s2 = (void *)piVar5[6];
        if ((bVar1 & 1) == 0) {
          __s2 = (void *)((int)piVar5 + 0x11);
        }
        iVar2 = memcmp(__s1,__s2,uVar3);
        if (iVar2 == 0) {
          if (uVar4 <= uVar6) goto LAB_002e32f8;
        }
        else if (-1 < iVar2) {
LAB_002e32f8:
          uVar3 = memcmp(__s2,__s1,uVar3);
          if (uVar3 == 0) goto LAB_002e3306;
          if (uVar3 < 0x80000000) {
            return 1;
          }
          goto LAB_002e32b2;
        }
      }
LAB_002e32b4:
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return 0;
}


// ==== 0031f6ac  FUN_0031f6ac  size=12

void FUN_0031f6ac(int param_1)

{
  FUN_002666b0(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0xb4));
  return;
}


// ==== 0031f6b8  FUN_0031f6b8  size=12

void FUN_0031f6b8(int param_1)

{
  FUN_002666b0(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0xb8));
  return;
}


// ==== 0031f6c4  FUN_0031f6c4  size=34

void FUN_0031f6c4(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x10);
  uVar2 = *(undefined8 *)(param_1 + 4);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined8 *)(puVar1 + 1) = uVar2;
  *puVar1 = &PTR_FUN_0019220e_1_00587fa0;
  return;
}


// ==== 0031f708  FUN_0031f708  size=32

int FUN_0031f708(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk16__bindIM11LoadingViewFvhffEJPS1_RKNS_12placeholders4__phILi1EEERKNS6_ILi2EEERKNS6_ILi3EEEEEE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk16__bindIM11LoadingViewFvhffEJPS1_RKNS_12placeholders4__phILi1EEERKNS6_ILi2EEERKNS6_ILi3EEEEEE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 0031f738  FUN_0031f738  size=34

int FUN_0031f738(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI11LayerImage2E27__shared_ptr_default_deleteIS1_S1_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI11LayerImage2E27__shared_ptr_default_deleteIS1_S1_EE"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 0031f760  FUN_0031f760  size=252

undefined4 *
FUN_0031f760(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 *param_11,undefined4 *param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 *param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int *local_30;
  uint local_2c [3];
  
  local_30 = (int *)*param_16;
  *param_16 = 0;
  local_2c[2] = 0x3f67e7e8;
  local_2c[1] = 0x3ec8c8c9;
  local_2c[0] = 0x3d989899;
  FUN_0031ac50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               local_2c,&local_30);
  piVar1 = local_30;
  bVar4 = local_30 != (int *)0x0;
  local_30 = (int *)0x0;
  if (bVar4) {
    (**(code **)(*piVar1 + 4))();
  }
  param_1[0xb] = &PTR_FUN_0031fc88_1_00588114;
  param_1[7] = &PTR_FUN_002bea08_1_005880c0;
  param_1[8] = &PTR_FUN_0031fb9c_1_005880e8;
  *param_1 = &PTR_FUN_0031f9d4_1_00588014;
  param_1[4] = &PTR_FUN_0031fab8_1_00588084;
  uVar3 = *param_11;
  *param_11 = 0;
  param_1[0x6e] = uVar3;
  uVar3 = __wrap__Znwj(0x118);
  FUN_001cd554(local_2c,param_4,"ResizeHandle");
  FUN_003cc488(uVar3,local_2c);
  param_1[0x6f] = uVar3;
  if ((local_2c[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c[2]);
  }
  uVar3 = *param_12;
  uVar2 = param_12[1];
  param_1[0x74] = param_15;
  param_1[0x70] = uVar3;
  param_1[0x71] = uVar2;
  param_1[0x72] = param_13;
  param_1[0x73] = param_14;
  FUN_0031ca82(param_1,0x3f800000);
  return param_1;
}


// ==== 0031f8e0  FUN_0031f8e0  size=6

undefined4 FUN_0031f8e0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1b8);
}


// ==== 0031f8e6  FUN_0031f8e6  size=6

undefined4 FUN_0031f8e6(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1bc);
}


// ==== 0031f8ec  FUN_0031f8ec  size=6

int FUN_0031f8ec(int param_1)

{
  return param_1 + 0x1c0;
}


// ==== 0031f8f2  FUN_0031f8f2  size=226

undefined4 FUN_0031f8f2(int param_1,float *param_2,int *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*(int *)(param_1 + 0x1c8) != 1) {
    uVar3 = FUN_001b2496();
    return uVar3;
  }
  iVar5 = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x1d0);
  iVar4 = 4;
  uVar1 = in_fpscr & 0xfffffff;
  if (0.0 < *(float *)(param_1 + 0x1c0)) {
    iVar4 = 0xc;
  }
  fVar6 = (float)VectorSignedToFloat(param_5[3] + param_4[1] + *param_3 + param_4[3] + param_5[1],
                                     (byte)(uVar1 >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(iVar5 + *(int *)((int)param_4 + iVar4) +
                                     *(int *)((int)param_5 + iVar4),(byte)(uVar1 >> 0x16) & 3);
  fVar7 = *param_2;
  if (*(float *)(param_1 + 0x1c0) < 0.0) {
    fVar7 = 1.0 - *param_2;
  }
  uVar1 = uVar1 | (uint)(fVar7 == fVar8 / fVar6) << 0x1e | (uint)(fVar8 / fVar6 <= fVar7) << 0x1d;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 5 & 1) && !(bool)(bVar2 >> 6)) {
    fVar6 = (float)VectorSignedToFloat(*param_4 + iVar5 + *param_5,(byte)(uVar1 >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(*param_3 + (*param_5 + *param_4) * 2,
                                       (byte)(uVar1 >> 0x16) & 3);
    fVar7 = param_2[1];
    if ((int)((uint)(*(float *)(param_1 + 0x1c4) < 0.0) << 0x1f) < 0) {
      fVar7 = 1.0 - param_2[1];
    }
    if (fVar6 / fVar8 < fVar7) {
      return 0;
    }
  }
  return 1;
}


// ==== 0031f9d4  FUN_0031f9d4  size=106

void FUN_0031f9d4(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x6f];
  param_1[0x6f] = 0;
  param_1[0xb] = &PTR_FUN_0031fc88_1_00588114;
  param_1[7] = &PTR_FUN_002bea08_1_005880c0;
  param_1[8] = &PTR_FUN_0031fb9c_1_005880e8;
  param_1[4] = &PTR_FUN_0031fab8_1_00588084;
  *param_1 = &PTR_FUN_0031f9d4_1_00588014;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x6e];
  param_1[0x6e] = 0;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  FUN_0031b22c(param_1);
  return;
}


// ==== 0031fa44  FUN_0031fa44  size=110

void FUN_0031fa44(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x6f];
  param_1[0x6f] = 0;
  param_1[0xb] = &PTR_FUN_0031fc88_1_00588114;
  param_1[7] = &PTR_FUN_002bea08_1_005880c0;
  param_1[8] = &PTR_FUN_0031fb9c_1_005880e8;
  param_1[4] = &PTR_FUN_0031fab8_1_00588084;
  *param_1 = &PTR_FUN_0031f9d4_1_00588014;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x6e];
  param_1[0x6e] = 0;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  FUN_0031b22c(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 0031fab8  FUN_0031fab8  size=108

void FUN_0031fab8(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x6b];
  param_1[0x6b] = 0;
  param_1[7] = &PTR_FUN_0031fc88_1_00588114;
  param_1[3] = &PTR_FUN_002bea08_1_005880c0;
  param_1[4] = &PTR_FUN_0031fb9c_1_005880e8;
  *param_1 = &PTR_FUN_0031fab8_1_00588084;
  param_1[-4] = &PTR_FUN_0031f9d4_1_00588014;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x6a];
  param_1[0x6a] = 0;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  FUN_0031b22c(param_1 + -4);
  return;
}


// ==== 0031fb28  FUN_0031fb28  size=112

void FUN_0031fb28(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x6b];
  param_1[0x6b] = 0;
  param_1[7] = &PTR_FUN_0031fc88_1_00588114;
  param_1[3] = &PTR_FUN_002bea08_1_005880c0;
  param_1[4] = &PTR_FUN_0031fb9c_1_005880e8;
  *param_1 = &PTR_FUN_0031fab8_1_00588084;
  param_1[-4] = &PTR_FUN_0031f9d4_1_00588014;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x6a];
  param_1[0x6a] = 0;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  FUN_0031b22c(param_1 + -4);
  __wrap__ZdlPv();
  return;
}


// ==== 0031fb9c  FUN_0031fb9c  size=112

void FUN_0031fb9c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x67];
  param_1[0x67] = 0;
  param_1[3] = &PTR_FUN_0031fc88_1_00588114;
  *param_1 = &PTR_FUN_0031fb9c_1_005880e8;
  param_1[-1] = &PTR_FUN_002bea08_1_005880c0;
  param_1[-4] = &PTR_FUN_0031fab8_1_00588084;
  param_1[-8] = &PTR_FUN_0031f9d4_1_00588014;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x66];
  param_1[0x66] = 0;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  FUN_0031b22c(param_1 + -8);
  return;
}


// ==== 0031fc10  FUN_0031fc10  size=116

void FUN_0031fc10(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x67];
  param_1[0x67] = 0;
  param_1[3] = &PTR_FUN_0031fc88_1_00588114;
  *param_1 = &PTR_FUN_0031fb9c_1_005880e8;
  param_1[-1] = &PTR_FUN_002bea08_1_005880c0;
  param_1[-4] = &PTR_FUN_0031fab8_1_00588084;
  param_1[-8] = &PTR_FUN_0031f9d4_1_00588014;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0x66];
  param_1[0x66] = 0;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  FUN_0031b22c(param_1 + -8);
  __wrap__ZdlPv();
  return;
}


// ==== 0031fc88  FUN_0031fc88  size=110

void FUN_0031fc88(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[100];
  param_1[100] = 0;
  *param_1 = &PTR_FUN_0031fc88_1_00588114;
  param_1[-4] = &PTR_FUN_002bea08_1_005880c0;
  param_1[-3] = &PTR_FUN_0031fb9c_1_005880e8;
  param_1[-7] = &PTR_FUN_0031fab8_1_00588084;
  param_1[-0xb] = &PTR_FUN_0031f9d4_1_00588014;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[99];
  param_1[99] = 0;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  FUN_0031b22c(param_1 + -0xb);
  return;
}


// ==== 0031fcfc  FUN_0031fcfc  size=114

void FUN_0031fcfc(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[100];
  param_1[100] = 0;
  *param_1 = &PTR_FUN_0031fc88_1_00588114;
  param_1[-4] = &PTR_FUN_002bea08_1_005880c0;
  param_1[-3] = &PTR_FUN_0031fb9c_1_005880e8;
  param_1[-7] = &PTR_FUN_0031fab8_1_00588084;
  param_1[-0xb] = &PTR_FUN_0031f9d4_1_00588014;
  if (iVar1 != 0) {
    FUN_003cc684();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[99];
  param_1[99] = 0;
  if (iVar1 != 0) {
    FUN_001a4f26(iVar1 + 0x34,*(undefined4 *)(iVar1 + 0x38));
    FUN_001a4f26(iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x2c));
    __wrap__ZdlPv(iVar1);
  }
  FUN_0031b22c(param_1 + -0xb);
  __wrap__ZdlPv();
  return;
}


// ==== 0031fd74  FUN_0031fd74  size=318

/* WARNING: Removing unreachable block (ram,0x0031fe1c) */

undefined4 *
FUN_0031fd74(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7,undefined4 *param_8,
            undefined1 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[0xb] = param_2;
  param_1[0xc] = param_3;
  param_1[0xd] = param_4;
  *param_1 = &DAT_0058814c;
  param_1[1] = 0;
  param_1[4] = &PTR_FUN_003201d0_1_00588180;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0xe));
  uVar3 = param_7[1];
  param_1[0x11] = *param_7;
  param_1[0x12] = uVar3;
  uVar3 = *param_8;
  uVar1 = param_8[1];
  uVar2 = param_8[2];
  uVar4 = param_8[3];
  *(undefined1 *)(param_1 + 0x17) = param_9;
  param_1[0x13] = uVar3;
  param_1[0x14] = uVar1;
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar4;
  uVar3 = __wrap__Znwj(0x118);
  FUN_003cc488(uVar3);
  param_1[0x18] = uVar3;
  uVar3 = __wrap__Znwj(0x44);
  FUN_00377d80();
  param_1[0x19] = uVar3;
  uVar4 = __wrap__Znwj(0x160);
  FUN_00376d90(uVar4,param_6);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x2a] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  param_1[0x20] = 0x3f800000;
  param_1[0x1a] = uVar4;
  param_1[0x1b] = 0x3f800000;
  param_1[0x2b] = 0;
  param_1[0x2c] = uVar3;
  param_1[0x2d] = uVar1;
  param_1[0x2e] = uVar2;
  param_1[0x26] = 0;
  param_1[0x27] = uVar3;
  param_1[0x28] = uVar1;
  param_1[0x29] = uVar2;
  param_1[0x21] = 0;
  param_1[0x22] = uVar3;
  param_1[0x23] = uVar1;
  param_1[0x24] = uVar2;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar3;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar2;
  FUN_0037310c(uVar4,param_8);
  FUN_00377f18(param_1[0x19],param_1[0x1a]);
  FUN_0031ff3c(param_1);
  FUN_0031ffcc(param_1);
  FUN_003cd338(param_1[0x18],param_1);
  FUN_003cd338(param_1[0x18],param_1 + 4);
  return param_1;
}


// ==== 0035387c  FUN_0035387c  size=170

void FUN_0035387c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined **local_bc [2];
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 *local_ac;
  undefined **local_a8;
  undefined1 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [124];
  int local_1c;
  
  local_ac = &local_a8;
  local_1c = (int)__stack_chk_guard;
  local_bc[0] = &PTR_FUN_0027b6c4_1_00584aa0;
  local_9c = 0x78;
  local_a0 = 0;
  local_c8 = param_8;
  local_d0 = param_7;
  local_d8 = param_6;
  local_e0 = param_5;
  local_b4 = 0;
  uStack_b0 = 0;
  local_a8 = &PTR_FUN_0027b20c_1_00584a80;
  local_a4 = auStack_98;
  FUN_0027b2a0(local_bc,param_3,param_4,0xaaaa,0xaaaa,0,&local_e0,0,0);
  thunk_FUN_00483864(param_2,*param_1,param_1[1],local_a4,local_a0);
  local_a8 = &PTR_FUN_0027b20c_1_00584a80;
  if (local_a4 != auStack_98) {
    __wrap__ZdlPv();
  }
  if ((int)__stack_chk_guard != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003539b4  FUN_003539b4  size=252

void FUN_003539b4(undefined8 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 local_260;
  ulonglong local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined1 auStack_234 [4];
  undefined **local_230;
  undefined1 *local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 auStack_220 [504];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  local_228 = 0;
  local_224 = 500;
  local_230 = &PTR_FUN_0027b20c_1_00584ad8;
  local_22c = auStack_220;
  FUN_00353ad8(&local_230,param_2,param_3[6]);
  uVar3 = local_228;
  puVar2 = local_22c;
  iVar5 = *(int *)(param_1 + 2);
  bVar6 = iVar5 == 0;
  if (bVar6) {
    iVar5 = *(int *)((int)param_1 + 0x1c);
  }
  if (bVar6 && iVar5 == 0) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(&local_260,"invalid type specifier");
    }
    FUN_00282450(*param_3,local_22c,local_228,param_1);
  }
  else {
    local_260 = *param_1;
    local_258 = param_1[1];
    uVar7 = param_1[2];
    local_248 = param_1[3];
    local_250._0_4_ = (undefined4)uVar7;
    local_240 = param_1[4];
    local_250._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar1 = local_250._4_4_;
    uVar4 = (undefined4)local_250;
    local_250 = uVar7;
    FUN_00283114(&local_260,uVar4,uVar1,(undefined4)local_248,param_3);
    FUN_00283198((int)&local_260 + 4,local_248._4_4_,(undefined4)local_240,local_240._4_4_,param_3);
    if ((local_258 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00508b38(auStack_234,"invalid type specifier");
    }
    FUN_00282450(*param_3,puVar2,uVar3,&local_260);
  }
  local_230 = &PTR_FUN_0027b20c_1_00584ad8;
  if (local_22c != auStack_220) {
    __wrap__ZdlPv();
  }
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28);
  }
  return;
}


// ==== 00353ad8  FUN_00353ad8  size=248

/* WARNING: Type propagation algorithm not settling */

void FUN_00353ad8(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  locale alStack_a8 [4];
  locale alStack_a4 [4];
  code *local_a0 [5];
  undefined4 auStack_8c [14];
  undefined4 local_54;
  undefined4 local_50;
  undefined **local_4c [8];
  undefined4 *local_2c;
  int local_28;
  locale alStack_24 [4];
  locale alStack_20 [4];
  
  local_28 = param_3;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf();
  local_4c[0] = &PTR__basic_streambuf_00584af0;
  local_a0[1] = connect;
  local_a0[0] = _exit;
  local_2c = param_1;
  std::__ndk1::ios_base::init(local_a0 + 1);
  local_50 = 0xffffffff;
  local_54 = 0;
  if (param_3 != 0) {
    iVar2 = *(int *)(local_a0[0] + -0xc);
    FUN_00509c3c(alStack_a8,&local_28);
    std::__ndk1::ios_base::getloc();
    std::__ndk1::ios_base::imbue(alStack_20);
    std::__ndk1::locale::~locale(alStack_20);
    piVar4 = *(int **)((int)auStack_8c + iVar2 + 4);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4,alStack_a8);
      std::__ndk1::locale::locale(alStack_24,(locale *)(piVar4 + 1));
      std::__ndk1::locale::operator=((locale *)(piVar4 + 1),alStack_a8);
      std::__ndk1::locale::~locale(alStack_24);
    }
    std::__ndk1::locale::~locale(alStack_a4);
    std::__ndk1::locale::~locale(alStack_a8);
  }
  FUN_00353c0c(local_a0,param_2);
  iVar2 = *(int *)(local_a0[0] + -0xc);
  *(undefined4 *)((int)auStack_8c + iVar2) = 5;
  std::__ndk1::ios_base::clear(iVar2 + (int)local_a0);
  uVar3 = param_1[2];
  uVar1 = param_1[3];
  if (uVar1 < uVar3) {
    (**(code **)*param_1)(param_1,uVar3);
    uVar1 = param_1[3];
  }
  if (uVar1 < uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)local_a0);
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_4c);
  return;
}


// ==== 00353c0c  FUN_00353c0c  size=314

undefined4 FUN_00353c0c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  ushort local_c8 [4];
  undefined4 local_c0;
  ushort local_bc [4];
  undefined4 local_b4;
  ushort local_b0 [4];
  undefined4 local_a8;
  ushort local_a4 [4];
  undefined4 local_9c;
  ushort local_98;
  undefined1 local_96;
  undefined4 local_90;
  ushort local_8c;
  undefined1 local_8a;
  undefined4 local_84;
  byte local_80 [8];
  undefined4 local_78;
  byte local_74;
  undefined4 local_6c;
  byte local_68;
  undefined4 local_60;
  byte local_5c;
  undefined4 local_54;
  byte local_50;
  undefined4 local_48;
  byte local_44;
  undefined4 local_3c;
  byte local_38;
  undefined4 local_30;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_20 = *(undefined8 *)*param_2;
  uStack_18 = ((undefined8 *)*param_2)[1];
  local_8c = 0x2002;
  local_8a = 0;
  local_96 = 0;
  local_98 = 0xa02;
  local_a4[0] = 0;
  local_b0[0] = 0;
  local_bc[0] = 0;
  local_c8[0] = 0;
  FUN_0035432c(local_80,0xffffffff,0,&local_8c,&local_98,local_a4,local_b0,local_bc,local_c8,0x20);
  uVar1 = FUN_00353e08(param_1,&local_20,local_80);
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  if ((local_5c & 1) != 0) {
    __wrap__ZdlPv(local_54);
  }
  if ((local_68 & 1) != 0) {
    __wrap__ZdlPv(local_60);
  }
  if ((local_74 & 1) != 0) {
    __wrap__ZdlPv(local_6c);
  }
  if ((local_80[0] & 1) != 0) {
    __wrap__ZdlPv(local_78);
  }
  if ((local_c8[0] & 1) != 0) {
    __wrap__ZdlPv(local_c0);
  }
  if ((local_bc[0] & 1) != 0) {
    __wrap__ZdlPv(local_b4);
  }
  if ((local_b0[0] & 1) != 0) {
    __wrap__ZdlPv(local_a8);
  }
  if ((local_a4[0] & 1) != 0) {
    __wrap__ZdlPv(local_9c);
  }
  if ((local_98 & 1) != 0) {
    __wrap__ZdlPv(local_90);
  }
  if ((local_8c & 1) != 0) {
    __wrap__ZdlPv(local_84);
  }
  return uVar1;
}


// ==== 00353e08  FUN_00353e08  size=1212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_ostream * FUN_00353e08(basic_ostream *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  float fVar12;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 local_e0;
  byte local_c0;
  uint local_bc;
  undefined4 uStack_b8;
  int local_b4 [2];
  undefined4 local_ac;
  code *local_a8 [8];
  byte local_88;
  undefined4 local_80;
  basic_ios<char,std::__ndk1::char_traits<char>> abStack_74 [80];
  
  iVar4 = *(int *)(param_3 + 0x58);
  if (iVar4 + 1U < 2) {
    local_e0 = 0;
    bVar3 = true;
    bVar1 = param_3[0x5c];
  }
  else {
    if (iVar4 == -2) {
      iVar4 = 6;
    }
    local_e0 = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8);
    *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8) = iVar4;
    bVar3 = false;
    bVar1 = param_3[0x5c];
  }
  if ((bVar1 & 1) == 0) {
    FUN_001969b0((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4,0x18);
    uVar10 = ___get_deleter;
    iVar4 = std::__ndk1::
            basic_stringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            VTT;
    uVar7 = ___call_once;
    fVar12 = (float)std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                              ((basic_ios *)
                               ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4 +
                               *(int *)(local_b4[0] + -0xc)));
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_ac,fVar12);
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    str();
    if ((local_c0 & 1) == 0) {
      uVar9 = (uint)(local_c0 >> 1);
    }
    else {
      __wrap__ZdlPv(uStack_b8);
      uVar9 = local_bc & ~((int)local_bc >> 0x1f);
    }
    local_b4[0] = iVar4;
    *(undefined4 *)
     ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4 + *(int *)(iVar4 + -0xc)) =
         uVar10;
    local_ac = uVar7;
    local_a8[0] = abort;
    if ((local_88 & 1) != 0) {
      __wrap__ZdlPv(local_80);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
    std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
              ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_74);
    FUN_001969b0((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4,0x18);
    fVar12 = (float)std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                              ((basic_ios *)
                               ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4 +
                               *(int *)(local_b4[0] + -0xc)));
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_ac,fVar12);
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    str();
    if ((local_c0 & 1) == 0) {
      if (uVar9 < local_c0 >> 1) {
        uVar9 = (uint)(local_c0 >> 1);
      }
    }
    else {
      __wrap__ZdlPv(uStack_b8);
      if ((int)uVar9 < (int)local_bc) {
        uVar9 = local_bc;
      }
    }
    local_b4[0] = iVar4;
    *(undefined4 *)
     ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4 + *(int *)(iVar4 + -0xc)) =
         uVar10;
    local_ac = uVar7;
    local_a8[0] = abort;
    if ((local_88 & 1) != 0) {
      __wrap__ZdlPv(local_80);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
    std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
              ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_74);
    FUN_001969b0((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4,0x18);
    fVar12 = (float)std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                              ((basic_ios *)
                               ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4 +
                               *(int *)(local_b4[0] + -0xc)));
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_ac,fVar12);
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    str();
    if ((local_c0 & 1) == 0) {
      if ((int)uVar9 < (int)(uint)(local_c0 >> 1)) {
        uVar9 = (uint)(local_c0 >> 1);
      }
    }
    else {
      __wrap__ZdlPv(uStack_b8);
      if ((int)uVar9 < (int)local_bc) {
        uVar9 = local_bc;
      }
    }
    local_b4[0] = iVar4;
    *(undefined4 *)
     ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4 + *(int *)(iVar4 + -0xc)) =
         uVar10;
    local_ac = uVar7;
    local_a8[0] = abort;
    if ((local_88 & 1) != 0) {
      __wrap__ZdlPv(local_80);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
    std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
              ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_74);
    FUN_001969b0((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4,0x18);
    fVar12 = (float)std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
                              ((basic_ios *)
                               ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4 +
                               *(int *)(local_b4[0] + -0xc)));
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_ac,fVar12);
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    str();
    if ((local_c0 & 1) == 0) {
      if ((int)uVar9 < (int)(uint)(local_c0 >> 1)) {
        uVar9 = (uint)(local_c0 >> 1);
      }
    }
    else {
      __wrap__ZdlPv(uStack_b8);
      if ((int)uVar9 < (int)local_bc) {
        uVar9 = local_bc;
      }
    }
    local_b4[0] = iVar4;
    *(undefined4 *)
     ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4 + *(int *)(iVar4 + -0xc)) =
         uVar10;
    local_ac = uVar7;
    local_a8[0] = abort;
    if ((local_88 & 1) != 0) {
      __wrap__ZdlPv(local_80);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
    std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
              ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_b4);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios(abStack_74);
  }
  else {
    uVar9 = 0;
  }
  iVar4 = *(int *)(*(int *)param_1 + -0xc);
  iVar11 = *(int *)(param_1 + iVar4 + 0x4c);
  uVar10 = *(undefined4 *)(param_1 + iVar4 + 0xc);
  if (iVar11 == -1) {
    std::__ndk1::ios_base::getloc();
    piVar5 = (int *)std::__ndk1::locale::use_facet((id *)local_b4);
    iVar11 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    std::__ndk1::locale::~locale((locale *)local_b4);
    *(int *)(param_1 + iVar4 + 0x4c) = iVar11;
  }
  uVar8 = *(uint *)(param_3 + 4);
  pbVar6 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar6 = param_3 + 1;
    uVar8 = (uint)(*param_3 >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pbVar6,uVar8);
  uVar8 = *(uint *)(param_3 + 0x1c);
  pbVar6 = *(byte **)(param_3 + 0x20);
  if ((param_3[0x18] & 1) == 0) {
    pbVar6 = param_3 + 0x19;
    uVar8 = (uint)(param_3[0x18] >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pbVar6,uVar8);
  pbVar6 = param_3 + 0x49;
  if (uVar9 == 0) {
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,extraout_s0);
    uVar8 = *(uint *)(param_3 + 0x4c);
    pbVar2 = *(byte **)(param_3 + 0x50);
    if ((param_3[0x48] & 1) == 0) {
      uVar8 = (uint)(param_3[0x48] >> 1);
      pbVar2 = pbVar6;
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pbVar2,uVar8);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,extraout_s0_03);
    uVar8 = *(uint *)(param_3 + 0x4c);
    pbVar2 = *(byte **)(param_3 + 0x50);
    if ((param_3[0x48] & 1) == 0) {
      uVar8 = (uint)(param_3[0x48] >> 1);
      pbVar2 = pbVar6;
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pbVar2,uVar8);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,extraout_s0_04);
    uVar8 = *(uint *)(param_3 + 0x4c);
    pbVar2 = *(byte **)(param_3 + 0x50);
    if ((param_3[0x48] & 1) == 0) {
      uVar8 = (uint)(param_3[0x48] >> 1);
      pbVar2 = pbVar6;
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pbVar2,uVar8);
    fVar12 = extraout_s0_05;
  }
  else {
    *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x4c) = (int)(char)param_3[0x54];
    *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) = uVar9;
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,extraout_s0);
    uVar8 = *(uint *)(param_3 + 0x4c);
    pbVar2 = *(byte **)(param_3 + 0x50);
    if ((param_3[0x48] & 1) == 0) {
      uVar8 = (uint)(param_3[0x48] >> 1);
      pbVar2 = pbVar6;
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pbVar2,uVar8);
    *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x4c) = (int)(char)param_3[0x54];
    *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) = uVar9;
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,extraout_s0_00);
    uVar8 = *(uint *)(param_3 + 0x4c);
    pbVar2 = *(byte **)(param_3 + 0x50);
    if ((param_3[0x48] & 1) == 0) {
      uVar8 = (uint)(param_3[0x48] >> 1);
      pbVar2 = pbVar6;
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pbVar2,uVar8);
    *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x4c) = (int)(char)param_3[0x54];
    *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) = uVar9;
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,extraout_s0_01);
    uVar8 = *(uint *)(param_3 + 0x4c);
    pbVar2 = *(byte **)(param_3 + 0x50);
    if ((param_3[0x48] & 1) == 0) {
      uVar8 = (uint)(param_3[0x48] >> 1);
      pbVar2 = pbVar6;
    }
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (param_1,(char *)pbVar2,uVar8);
    *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x4c) = (int)(char)param_3[0x54];
    *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) = uVar9;
    fVar12 = extraout_s0_02;
  }
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1,fVar12);
  uVar8 = *(uint *)(param_3 + 0x28);
  pbVar6 = *(byte **)(param_3 + 0x2c);
  if ((param_3[0x24] & 1) == 0) {
    pbVar6 = param_3 + 0x25;
    uVar8 = (uint)(param_3[0x24] >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pbVar6,uVar8);
  uVar8 = *(uint *)(param_3 + 0x10);
  pbVar6 = *(byte **)(param_3 + 0x14);
  if ((param_3[0xc] & 1) == 0) {
    pbVar6 = param_3 + 0xd;
    uVar8 = (uint)(param_3[0xc] >> 1);
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,(char *)pbVar6,uVar8);
  if (!bVar3) {
    *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 8) = local_e0;
  }
  if (uVar9 != 0) {
    *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x4c) = (int)(char)iVar11;
    *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) = uVar10;
  }
  return param_1;
}


// ==== 0035432c  FUN_0035432c  size=168

basic_string * FUN_0035432c(basic_string *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 in_stack_00000014;
  
  iVar1 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(param_1);
  pbVar4 = (byte *)(iVar1 + 0xc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x24);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x30);
  *(undefined2 *)(param_1 + 0x3c) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x48);
  param_1[0x54] = in_stack_00000014;
  *(undefined4 *)(param_1 + 0x58) = param_2;
  *(uint *)(param_1 + 0x5c) = param_3;
  if ((param_3 & 1) == 0) {
    if ((*pbVar4 & 1) == 0) {
      uVar3 = (uint)(*pbVar4 >> 1);
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x10);
    }
    for (; 0 < (int)uVar3; uVar3 = uVar3 - 1) {
      iVar2 = iVar1 + 0xd;
      if ((*pbVar4 & 1) != 0) {
        iVar2 = *(int *)(param_1 + 0x14);
      }
      if (*(char *)(iVar2 + uVar3 + -1) == '\n') {
        return param_1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back((char)(param_1 + 0x3c));
    }
  }
  return param_1;
}


// ==== 00354478  FUN_00354478  size=38

void FUN_00354478(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00354450_1_00589b28;
  xrDestroySpace(param_1[4],param_1[5]);
  xrDestroySpace(param_1[6],param_1[7]);
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 00358412  FUN_00358412  size=52

undefined4 FUN_00358412(undefined4 *param_1)

{
  pthread_key_t *ppVar1;
  __thread_struct *this;
  void *__pointer;
  
  ppVar1 = (pthread_key_t *)std::__ndk1::__thread_local_data();
  __pointer = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  (*(code *)param_1[1])(param_1[2]);
  this = (__thread_struct *)*param_1;
  *param_1 = 0;
  if (this != (__thread_struct *)0x0) {
    std::__ndk1::__thread_struct::~__thread_struct(this);
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_1);
  return 0;
}


// ==== 0035849c  FUN_0035849c  size=6

void FUN_0035849c(int param_1)

{
  FUN_003590b8(param_1 + 0xc);
  return;
}


// ==== 003584a2  FUN_003584a2  size=22

void FUN_003584a2(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_003590b8();
    __wrap__ZdlPv();
    return;
  }
  return;
}


// ==== 003584b8  FUN_003584b8  size=34

int FUN_003584b8(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrIN12VrPanoLoader14PipelineBufferEE27__shared_ptr_default_deleteIS2_S2_EE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "NSt6__ndk110shared_ptrIN12VrPanoLoader14PipelineBufferEE27__shared_ptr_default_deleteIS2_S2_EE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 003584e0  FUN_003584e0  size=16

void FUN_003584e0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  return;
}


// ==== 003589ec  FUN_003589ec  size=18

void FUN_003589ec(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)param_1 + 9) = 0;
  *(undefined4 *)((int)param_1 + 0xd) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)param_1 + 0x11) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)param_1 + 0x15) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}


// ==== 00358bfc  FUN_00358bfc  size=56

int FUN_00358bfc(int param_1,undefined4 param_2)

{
  FUN_0035b1b8();
  FUN_0035b1b8(param_1 + 0x20,param_2);
  FUN_0035b1b8(param_1 + 0x40,param_2);
  FUN_0035b1b8(param_1 + 0x60,param_2);
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return param_1;
}


// ==== 00358cc0  FUN_00358cc0  size=12

bool FUN_00358cc0(int param_1)

{
  return *(int *)(param_1 + 0x84) == 0;
}


// ==== 00358ccc  FUN_00358ccc  size=22

bool FUN_00358ccc(int param_1)

{
  return *(int *)(param_1 + *(int *)(param_1 + 0x84) * 0x40 + 0x18) == 0;
}


// ==== 00358cd8  FUN_00358cd8  size=26

void FUN_00358cd8(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x80) == '\0') {
    param_2 = 0;
  }
  FUN_00265e36(param_1 + *(int *)(param_1 + 0x84) * 0x40 + param_2 * 0x20);
  return;
}


// ==== 00358cf2  FUN_00358cf2  size=20

void FUN_00358cf2(int param_1,undefined1 param_2)

{
  *(uint *)(param_1 + 0x84) = (uint)(*(int *)(param_1 + 0x84) == 0);
  *(undefined1 *)(param_1 + 0x80) = param_2;
  return;
}


// ==== 00358d06  FUN_00358d06  size=32

undefined4 * FUN_00358d06(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x18);
  puVar1[4] = 0;
  *param_1 = puVar1;
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[5] = 0;
  return param_1;
}


// ==== 00358d26  FUN_00358d26  size=18

int * FUN_00358d26(int *param_1)

{
  if (*param_1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00358d38  FUN_00358d38  size=62

undefined4 * FUN_00358d38(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0x18);
  *param_1 = puVar1;
  param_2 = (undefined4 *)*param_2;
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[4] = param_2[4];
  puVar1[5] = param_2[5];
  return param_1;
}


// ==== 003590e8  FUN_003590e8  size=106

undefined4 FUN_003590e8(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_18;
  int *piStack_14;
  
  uVar2 = __wrap__Znwj(0x30);
  local_18 = *param_2;
  piVar5 = (int *)param_2[1];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  piStack_14 = piVar5;
  FUN_0035918c(uVar2,param_1,&local_18);
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
      return uVar2;
    }
  }
  return uVar2;
}


// ==== 0035918c  FUN_0035918c  size=202

undefined4 * FUN_0035918c(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  bool bVar1;
  size_t __n;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  void *__dest;
  
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = &DAT_00589be8;
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (void *)((int)param_1 + 0x25);
    *(char *)(param_1 + 9) = (char)(__n << 1);
    if (__n == 0) goto LAB_003591f0;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar6);
    param_1[9] = uVar6 | 1;
    param_1[10] = __n;
    param_1[0xb] = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_003591f0:
  *(undefined1 *)((int)__dest + __n) = 0;
  uVar4 = *param_3;
  iVar2 = param_3[1];
  if (iVar2 != 0) {
    piVar5 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  piVar5 = (int *)param_1[2];
  param_1[1] = uVar4;
  param_1[2] = iVar2;
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)((int)param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  return param_1;
}


// ==== 0035a828  FUN_0035a828  size=812

void * FUN_0035a828(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  short sVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  void *pvVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  char cVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int extraout_r1;
  int extraout_r1_00;
  int iVar41;
  int iVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  void *local_a0;
  
  iVar46 = 1;
  if (1 < param_4 / 2) {
    iVar46 = param_4 / 2;
  }
  *param_1 = iVar46;
  iVar46 = 1;
  if (1 < param_5 / 2) {
    iVar46 = param_5 / 2;
  }
  *param_2 = iVar46;
  iVar48 = *param_1;
  pvVar31 = malloc(iVar46 * iVar48 * 4);
  if (0 < iVar48) {
    iVar41 = 0;
    iVar38 = 1;
    iVar58 = param_3;
    local_a0 = pvVar31;
    do {
      iVar50 = iVar38;
      if (iVar38 < param_5) {
        iVar50 = param_5;
      }
      iVar39 = 0;
      if (iVar41 != 0) {
        iVar39 = iVar41 * 2 + -1;
      }
      iVar56 = 0;
      iVar39 = iVar39 * param_4;
      iVar42 = iVar41 * 2 + 1;
      iVar40 = param_4 * iVar41 * 2;
      iVar55 = 3;
      if (iVar42 <= param_5) {
        iVar42 = param_5;
      }
      iVar32 = param_3 + param_4 * iVar50 * 4;
      iVar33 = param_3 + iVar39 * 4;
      iVar50 = iVar48;
      iVar54 = 1;
      do {
        FUN_00579ee0(param_4 + -1 + iVar56,param_4);
        FUN_00579ee0(iVar56 + 1,param_4);
        iVar59 = param_3 + (iVar39 + extraout_r1_00) * 4;
        iVar47 = param_3 + (iVar39 + extraout_r1) * 4;
        bVar21 = *(byte *)(iVar59 + 3);
        uVar43 = (uint)*(byte *)(iVar33 + iVar55);
        bVar14 = *(byte *)(iVar47 + 3);
        iVar44 = iVar40 + extraout_r1;
        iVar34 = iVar40 + extraout_r1_00;
        iVar45 = param_3 + iVar44 * 4;
        bVar15 = *(byte *)(iVar45 + 3);
        bVar22 = *(byte *)(iVar58 + iVar55);
        iVar57 = param_3 + iVar34 * 4;
        iVar51 = iVar42 * param_4 + extraout_r1;
        iVar35 = iVar42 * param_4 + extraout_r1_00;
        iVar49 = param_3 + iVar51 * 4;
        iVar36 = param_3 + iVar35 * 4;
        iVar53 = (uint)bVar15 + (uint)bVar21 + uVar43 + bVar14 + (uint)bVar22 +
                 (uint)*(byte *)(iVar57 + 3) + (uint)*(byte *)(iVar49 + 3) +
                 (uint)*(byte *)(iVar32 + iVar55) + (uint)*(byte *)(iVar36 + 3);
        if (iVar53 == 0) {
          uVar28 = 0;
          uVar29 = 0;
          uVar30 = 0;
          cVar37 = '\0';
        }
        else {
          iVar52 = iVar33 + iVar56 * 4;
          bVar1 = *(byte *)(iVar52 + 1);
          bVar2 = *(byte *)(iVar52 + 2);
          bVar3 = *(byte *)(iVar47 + 1);
          bVar4 = *(byte *)(iVar47 + 2);
          bVar16 = *(byte *)(iVar59 + 1);
          bVar17 = *(byte *)(iVar59 + 2);
          bVar5 = *(byte *)(iVar45 + 1);
          bVar6 = *(byte *)(iVar45 + 2);
          bVar18 = *(byte *)(iVar57 + 1);
          iVar45 = iVar58 + iVar56 * 4;
          bVar7 = *(byte *)(iVar45 + 2);
          bVar19 = *(byte *)(iVar45 + 1);
          bVar20 = *(byte *)(iVar57 + 2);
          uVar24 = (ushort)*(byte *)(iVar57 + 3);
          bVar8 = *(byte *)(iVar49 + 1);
          bVar9 = *(byte *)(iVar49 + 2);
          uVar25 = (ushort)*(byte *)(iVar49 + 3);
          iVar45 = iVar32 + iVar56 * 4;
          bVar10 = *(byte *)(iVar45 + 1);
          uVar26 = (ushort)*(byte *)(iVar32 + iVar55);
          bVar11 = *(byte *)(iVar45 + 2);
          uVar23 = (ushort)*(byte *)(iVar36 + 3);
          bVar12 = *(byte *)(iVar36 + 1);
          bVar13 = *(byte *)(iVar36 + 2);
          iVar36 = iVar53 + -1;
          uVar28 = FUN_00579970(iVar36 + (int)(short)uVar23 *
                                         (int)(short)(ushort)*(byte *)(param_3 + iVar35 * 4) +
                                         (int)(short)uVar26 *
                                         (int)(short)(ushort)*(byte *)(iVar32 + iVar55 + -3) +
                                         (int)(short)uVar25 *
                                         (int)(short)(ushort)*(byte *)(param_3 + iVar51 * 4) +
                                         (int)(short)uVar24 *
                                         (int)(short)(ushort)*(byte *)(param_3 + iVar34 * 4) +
                                         (int)(short)(ushort)bVar22 *
                                         (int)(short)(ushort)*(byte *)(iVar58 + iVar55 + -3) +
                                         (int)(short)(ushort)bVar15 *
                                         (int)(short)(ushort)*(byte *)(param_3 + iVar44 * 4) +
                                         (int)(short)(ushort)bVar21 *
                                         (int)(short)(ushort)*(byte *)(param_3 +
                                                                      (iVar39 + extraout_r1_00) * 4)
                                         + (int)(short)(ushort)bVar14 *
                                           (int)(short)(ushort)*(byte *)(param_3 +
                                                                        (iVar39 + extraout_r1) * 4)
                                           + uVar43 * *(byte *)(iVar33 + iVar55 + -3),iVar53);
          uVar29 = FUN_00579970(iVar36 + (int)(short)(ushort)bVar12 * (int)(short)uVar23 +
                                         (int)(short)(ushort)bVar10 * (int)(short)uVar26 +
                                         (int)(short)(ushort)bVar8 * (int)(short)uVar25 +
                                         (int)(short)(ushort)bVar18 * (int)(short)uVar24 +
                                         (int)(short)(ushort)bVar19 * (int)(short)(ushort)bVar22 +
                                         (int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar15 +
                                         (int)(short)(ushort)bVar16 * (int)(short)(ushort)bVar21 +
                                         (int)(short)(ushort)bVar3 * (int)(short)(ushort)bVar14 +
                                         uVar43 * bVar1,iVar53);
          uVar30 = FUN_00579970(iVar36 + (int)(short)(ushort)bVar13 * (int)(short)uVar23 +
                                         (int)(short)(ushort)bVar11 * (int)(short)uVar26 +
                                         (int)(short)(ushort)bVar9 * (int)(short)uVar25 +
                                         (int)(short)(ushort)bVar20 * (int)(short)uVar24 +
                                         (int)(short)(ushort)bVar7 * (int)(short)(ushort)bVar22 +
                                         (int)(short)(ushort)bVar6 * (int)(short)(ushort)bVar15 +
                                         (int)(short)(ushort)bVar17 * (int)(short)(ushort)bVar21 +
                                         (int)(short)(ushort)bVar4 * (int)(short)(ushort)bVar14 +
                                         bVar2 * uVar43,iVar53);
          sVar27 = (short)iVar53 + 8;
          cVar37 = ((char)((int)sVar27 / 9) + (char)(sVar27 >> 7)) -
                   (char)((longlong)(int)sVar27 * 0x38e38e39 >> 0x3f);
        }
        iVar55 = iVar55 + 8;
        iVar34 = iVar56 * 2;
        *(undefined1 *)((int)local_a0 + iVar56 * 2) = uVar28;
        iVar56 = iVar56 + 2;
        iVar50 = iVar50 + -1;
        *(undefined1 *)((int)local_a0 + iVar54) = uVar29;
        *(undefined1 *)((int)local_a0 + iVar34 + 2) = uVar30;
        *(char *)((int)local_a0 + iVar54 + 2) = cVar37;
        iVar54 = iVar54 + 4;
      } while (iVar50 != 0);
      local_a0 = (void *)((int)local_a0 + iVar48 * 4);
      iVar41 = iVar41 + 1;
      iVar58 = iVar58 + param_4 * 8;
      iVar38 = iVar38 + 2;
    } while (iVar41 != iVar46);
  }
  return pvVar31;
}


// ==== 0035ab54  FUN_0035ab54  size=306

uint FUN_0035ab54(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  
  uVar20 = param_3;
  if (0 < (int)param_3) {
    uVar20 = param_2;
  }
  uVar13 = param_3;
  if (0 < (int)uVar20) {
    uVar13 = 0;
    do {
      iVar19 = uVar13 * param_2;
      uVar20 = uVar13 >> 1;
      uVar13 = uVar13 + 1;
      uVar24 = 0;
      do {
        while( true ) {
          iVar21 = uVar24 + iVar19;
          iVar23 = param_1 + iVar21 * 4;
          if (*(char *)(iVar23 + 3) == '\0') break;
          uVar24 = uVar24 + 1;
          if (uVar24 == param_2) goto LAB_0035ab76;
        }
        FUN_00579ee0(uVar20,param_6);
        FUN_00579ee0(uVar24 >> 1,param_5);
        iVar14 = extraout_r1 * param_5 + extraout_r1_00;
        uVar24 = uVar24 + 1;
        FUN_00579ee0(uVar24 >> 1,param_5);
        iVar25 = extraout_r1 * param_5 + extraout_r1_01;
        FUN_00579ee0(uVar13 >> 1,param_6);
        iVar15 = extraout_r1_02 * param_5 + extraout_r1_00;
        iVar17 = extraout_r1_02 * param_5 + extraout_r1_01;
        iVar22 = param_4 + iVar25 * 4;
        iVar16 = param_4 + iVar15 * 4;
        iVar18 = param_4 + iVar17 * 4;
        bVar10 = *(byte *)(iVar16 + 2);
        bVar1 = *(byte *)(iVar18 + 1);
        bVar2 = *(byte *)(iVar18 + 2);
        bVar3 = *(byte *)(iVar18 + 3);
        bVar4 = *(byte *)(iVar16 + 1);
        bVar5 = *(byte *)(iVar16 + 3);
        iVar16 = param_4 + iVar14 * 4;
        bVar11 = *(byte *)(iVar16 + 1);
        bVar6 = *(byte *)(iVar16 + 2);
        bVar12 = *(byte *)(iVar16 + 3);
        bVar7 = *(byte *)(iVar22 + 2);
        bVar8 = *(byte *)(iVar22 + 1);
        bVar9 = *(byte *)(iVar22 + 3);
        *(char *)(param_1 + iVar21 * 4) =
             (char)((uint)*(byte *)(param_4 + iVar14 * 4) + (uint)*(byte *)(param_4 + iVar25 * 4) +
                    (uint)*(byte *)(param_4 + iVar15 * 4) + (uint)*(byte *)(param_4 + iVar17 * 4) >>
                   2);
        *(char *)(iVar23 + 2) = (char)((uint)bVar7 + (uint)bVar6 + (uint)bVar10 + (uint)bVar2 >> 2);
        *(char *)(iVar23 + 1) = (char)((uint)bVar11 + (uint)bVar8 + (uint)bVar4 + (uint)bVar1 >> 2);
        *(char *)(iVar23 + 3) = (char)((uint)bVar12 + (uint)bVar9 + (uint)bVar5 + (uint)bVar3 >> 2);
      } while (uVar24 != param_2);
LAB_0035ab76:
    } while (uVar13 != param_3);
  }
  return uVar13;
}


// ==== 0035ac88  FUN_0035ac88  size=718

void FUN_0035ac88(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint local_58;
  undefined4 *local_4c;
  code *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *piStack_30;
  int local_2c;
  int iStack_28;
  
  local_34 = (int *)0x0;
  piStack_30 = (int *)0x0;
  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_2c = param_3;
  iStack_28 = param_2;
  local_4c = (undefined4 *)__wrap__Znwj(0xc);
  *local_4c = param_1;
  local_4c[1] = param_2;
  local_4c[2] = param_3;
  FUN_0035aff4(&local_44,&local_4c);
  puVar4 = local_4c;
  local_4c = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    __wrap__ZdlPv();
  }
  if (param_2 != 1 || param_3 != 1) {
    bVar3 = true;
    do {
      if (bVar3) {
        iVar6 = 1;
        if (1 < param_3 / 2) {
          iVar6 = param_3 / 2;
        }
        iVar7 = 1;
        if (1 < param_2 / 2) {
          iVar7 = param_2 / 2;
        }
        local_2c = iVar6;
        iStack_28 = iVar7;
        puVar4 = malloc(iVar7 * 4 * iVar6);
        iVar10 = 0;
        puVar5 = puVar4;
        iVar13 = iVar7;
        puVar15 = param_1;
        puVar14 = puVar4;
        do {
          do {
            iVar13 = iVar13 + -1;
            *puVar5 = *param_1;
            puVar5 = puVar5 + 1;
            param_1 = param_1 + 2;
          } while (iVar13 != 0);
          iVar10 = iVar10 + 1;
          puVar5 = puVar14 + iVar7;
          param_1 = puVar15 + param_2 * 2;
          iVar13 = iVar7;
          puVar15 = param_1;
          puVar14 = puVar5;
        } while (iVar10 != iVar6);
      }
      else {
        puVar4 = (undefined4 *)FUN_0035a828(&iStack_28,&local_2c,param_1,param_2,param_3);
      }
      local_48 = free;
      if (local_34 < piStack_30) {
        local_4c = (undefined4 *)0x0;
        *local_34 = (int)puVar4;
        local_34[1] = (int)free;
        local_34 = local_34 + 2;
      }
      else {
        local_4c = puVar4;
        FUN_0035b0bc(&local_38,&local_4c);
      }
      puVar5 = local_4c;
      local_4c = (undefined4 *)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        (*local_48)();
      }
      puVar5 = (undefined4 *)__wrap__Znwj(0xc);
      param_2 = iStack_28;
      param_3 = local_2c;
      *puVar5 = puVar4;
      puVar5[1] = iStack_28;
      puVar5[2] = local_2c;
      if (local_40 < local_3c) {
        local_4c = (undefined4 *)0x0;
        *local_40 = (int)puVar5;
        local_40 = local_40 + 1;
      }
      else {
        local_4c = puVar5;
        FUN_0035aff4(&local_44,&local_4c);
      }
      puVar5 = local_4c;
      local_4c = (undefined4 *)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        __wrap__ZdlPv();
      }
      if ((param_4 != (undefined4 *)0x0) && (iVar6 = (**(code **)*param_4)(param_4), iVar6 == 1))
      goto LAB_0035ae68;
      bVar3 = false;
      param_1 = puVar4;
    } while (param_2 != 1 || param_3 != 1);
  }
  if (8 < (int)local_40 - (int)local_44) {
    iVar6 = (int)local_40 - (int)local_44 >> 2;
    if (param_4 != (undefined4 *)0x0) {
      while( true ) {
        puVar4 = (undefined4 *)local_44[iVar6 + -2];
        puVar5 = (undefined4 *)local_44[iVar6 + -1];
        FUN_0035ab54(*puVar4,puVar4[1],puVar4[2],*puVar5,puVar5[1],puVar5[2]);
        iVar7 = (**(code **)*param_4)(param_4);
        if (iVar7 == 1) break;
        if (iVar6 + -2 < 2) goto LAB_0035ae4c;
        iVar6 = iVar6 + -1;
      }
      goto LAB_0035ae68;
    }
    while( true ) {
      puVar4 = (undefined4 *)local_44[iVar6 + -2];
      puVar5 = (undefined4 *)local_44[iVar6 + -1];
      FUN_0035ab54(*puVar4,puVar4[1],puVar4[2],*puVar5,puVar5[1],puVar5[2]);
      if (iVar6 + -2 < 2) break;
      iVar6 = iVar6 + -1;
    }
  }
LAB_0035ae4c:
  if (local_40 != local_44) {
    puVar4 = (undefined4 *)*local_44;
    uVar8 = puVar4[1];
    uVar12 = uVar8;
    if (0 < (int)uVar8) {
      uVar12 = puVar4[2];
      local_58 = uVar12;
    }
    if (0 < (int)uVar12) {
      piVar11 = (int *)local_44[1];
      puVar16 = (undefined1 *)*puVar4;
      iVar7 = *piVar11;
      iVar6 = piVar11[1];
      uVar12 = 0;
      iVar13 = piVar11[2];
      do {
        uVar12 = uVar12 + 1;
        uVar18 = 1;
        puVar17 = puVar16;
        do {
          if (puVar17[3] == '\0') {
            FUN_00579ee0(uVar18 >> 1,iVar6);
            FUN_00579ee0(uVar12 >> 1,iVar13);
            iVar10 = extraout_r1_00 * iVar6 + extraout_r1;
            iVar9 = iVar7 + iVar10 * 4;
            *puVar17 = *(undefined1 *)(iVar7 + iVar10 * 4);
            puVar17[1] = *(undefined1 *)(iVar9 + 1);
            puVar17[2] = *(undefined1 *)(iVar9 + 2);
            puVar17[3] = *(undefined1 *)(iVar9 + 3);
          }
          uVar18 = uVar18 + 1;
          puVar17 = puVar17 + 4;
        } while (uVar18 - uVar8 != 1);
        puVar16 = puVar16 + uVar8 * 4;
      } while (uVar12 != local_58);
    }
  }
LAB_0035ae68:
  piVar2 = local_44;
  piVar11 = local_40;
  if (local_44 != (int *)0x0) {
    while (piVar11 != piVar2) {
      piVar11 = piVar11 + -1;
      iVar6 = *piVar11;
      *piVar11 = 0;
      if (iVar6 != 0) {
        __wrap__ZdlPv();
      }
    }
    local_40 = piVar2;
    __wrap__ZdlPv(local_44);
  }
  piVar2 = local_38;
  piVar11 = local_34;
  if (local_38 != (int *)0x0) {
    while (piVar1 = piVar11, piVar1 != piVar2) {
      piVar11 = piVar1 + -2;
      iVar6 = *piVar11;
      *piVar11 = 0;
      if (iVar6 != 0) {
        (*(code *)piVar1[-1])();
      }
    }
    local_34 = piVar2;
    __wrap__ZdlPv(local_38);
  }
  return;
}


// ==== 0035aff4  FUN_0035aff4  size=194

void FUN_0035aff4(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = param_1[1] - *param_1 >> 2;
  uVar7 = iVar8 + 1;
  if (0x3fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - *param_1;
  uVar1 = iVar2 >> 1;
  if (uVar7 <= uVar1) {
    uVar7 = uVar1;
  }
  if (0x1ffffffe < (uint)(iVar2 >> 2)) {
    uVar7 = 0x3fffffff;
  }
  if (uVar7 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x3fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar7 << 2);
  }
  iVar9 = *param_2;
  piVar4 = (int *)(iVar2 + iVar8 * 4);
  *param_2 = 0;
  piVar6 = (int *)*param_1;
  piVar5 = (int *)param_1[1];
  iVar2 = iVar2 + uVar7 * 4;
  piVar3 = piVar4 + 1;
  *piVar4 = iVar9;
  if (piVar5 == piVar6) {
    *param_1 = (int)piVar4;
    param_1[1] = (int)piVar3;
    param_1[2] = iVar2;
  }
  else {
    do {
      piVar5 = piVar5 + -1;
      iVar8 = *piVar5;
      *piVar5 = 0;
      piVar4 = piVar4 + -1;
      *piVar4 = iVar8;
    } while (piVar6 != piVar5);
    piVar6 = (int *)*param_1;
    piVar5 = (int *)param_1[1];
    *param_1 = (int)piVar4;
    param_1[1] = (int)piVar3;
    param_1[2] = iVar2;
    while (piVar5 != piVar6) {
      piVar5 = piVar5 + -1;
      iVar8 = *piVar5;
      *piVar5 = 0;
      if (iVar8 != 0) {
        __wrap__ZdlPv();
      }
    }
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
  __wrap__ZdlPv(piVar6);
  return;
}


// ==== 0035b0bc  FUN_0035b0bc  size=242

void FUN_0035b0bc(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar4 = param_1[1] - *param_1 >> 3;
  uVar8 = iVar4 + 1;
  if (0x1fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1;
  uVar1 = iVar3 >> 2;
  if (uVar8 <= uVar1) {
    uVar8 = uVar1;
  }
  if (0xffffffe < (uint)(iVar3 >> 3)) {
    uVar8 = 0x1fffffff;
  }
  if (uVar8 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x1fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar8 << 3);
  }
  uVar5 = param_2[1];
  *(undefined4 *)(iVar3 + iVar4 * 8) = *param_2;
  iVar4 = iVar3 + iVar4 * 8;
  iVar3 = iVar3 + uVar8 * 8;
  *param_2 = 0;
  *(undefined4 *)(iVar4 + 4) = uVar5;
  piVar7 = (int *)*param_1;
  piVar6 = (int *)param_1[1];
  if (piVar6 == piVar7) {
    *param_1 = iVar4;
    param_1[1] = iVar4 + 8;
    param_1[2] = iVar3;
  }
  else {
    iVar9 = 0;
    do {
      iVar10 = iVar9 + -8;
      uVar5 = *(undefined4 *)((int)piVar6 + iVar9 + -8);
      *(undefined4 *)((int)piVar6 + iVar9 + -8) = 0;
      *(undefined4 *)(iVar4 + iVar9 + -8) = uVar5;
      *(undefined4 *)(iVar4 + iVar9 + -4) = *(undefined4 *)((int)piVar6 + iVar9 + -4);
      iVar9 = iVar10;
    } while ((int)piVar7 - (int)piVar6 != iVar10);
    piVar7 = (int *)*param_1;
    piVar6 = (int *)param_1[1];
    *param_1 = iVar4 + iVar10;
    param_1[1] = iVar4 + 8;
    param_1[2] = iVar3;
    while (piVar2 = piVar6, piVar2 != piVar7) {
      piVar6 = piVar2 + -2;
      iVar4 = *piVar6;
      *piVar6 = 0;
      if (iVar4 != 0) {
        (*(code *)piVar2[-1])();
      }
    }
  }
  if (piVar7 == (int *)0x0) {
    return;
  }
  __wrap__ZdlPv(piVar7);
  return;
}


// ==== 0035b1b8  FUN_0035b1b8  size=12

void FUN_0035b1b8(undefined4 *param_1,undefined4 param_2)

{
  param_1[4] = param_2;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = 0;
  return;
}


// ==== 0035b72c  FUN_0035b72c  size=18

void FUN_0035b72c(int *param_1)

{
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0035b73c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))(param_1,0);
    return;
  }
  return;
}


// ==== 00365310  FUN_00365310  size=234

undefined4 *
FUN_00365310(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined1 param_10,undefined1 param_11)

{
  *(undefined1 *)(param_1 + 0x44) = 0xc;
  *(undefined1 *)(param_1 + 0x41) = 0xc;
  *(undefined1 *)(param_1 + 0x3e) = 0xc;
  *(undefined1 *)(param_1 + 0x3b) = 0xc;
  *(undefined1 *)(param_1 + 0x38) = 0xc;
  *(undefined1 *)(param_1 + 0x35) = 0xc;
  *(undefined1 *)(param_1 + 0x32) = 0xc;
  *(undefined1 *)(param_1 + 0x2f) = 0xc;
  *(undefined1 *)(param_1 + 0x2c) = 0xc;
  *(undefined1 *)(param_1 + 0x29) = 0xc;
  *(undefined1 *)(param_1 + 0x26) = 0xc;
  *(undefined1 *)(param_1 + 0x23) = 0xc;
  *(undefined1 *)(param_1 + 0x20) = 0xc;
  *(undefined1 *)(param_1 + 0x1d) = 0xc;
  *(undefined1 *)(param_1 + 0x1a) = 0xc;
  *(undefined1 *)(param_1 + 0x17) = 0xc;
  *(undefined1 *)(param_1 + 0x14) = 0xc;
  *(undefined1 *)(param_1 + 0x11) = 0xc;
  *(undefined1 *)(param_1 + 0xe) = 0xc;
  param_1[0x42] = 0xffffffff;
  param_1[0x43] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x3c] = 0xffffffff;
  param_1[0x3d] = 0xffffffff;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0xffffffff;
  param_1[0x36] = 0xffffffff;
  param_1[0x37] = 0xffffffff;
  param_1[0x33] = 0xffffffff;
  param_1[0x34] = 0xffffffff;
  param_1[0x30] = 0xffffffff;
  param_1[0x31] = 0xffffffff;
  param_1[0x2d] = 0xffffffff;
  param_1[0x2e] = 0xffffffff;
  param_1[0x2a] = 0xffffffff;
  param_1[0x2b] = 0xffffffff;
  param_1[0x27] = 0xffffffff;
  param_1[0x28] = 0xffffffff;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0xffffffff;
  param_1[0x21] = 0xffffffff;
  param_1[0x22] = 0xffffffff;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  param_1[0x1c] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x22) = param_11;
  *param_1 = 0;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = param_5;
  param_1[5] = param_6;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined8 *)(param_1 + 9) = 0;
  *(undefined8 *)(param_1 + 0xb) = 0xffffffff00000000;
  *(undefined1 *)((int)param_1 + 0x21) = param_10;
  *(undefined1 *)(param_1 + 8) = param_9;
  param_1[6] = param_7;
  param_1[7] = param_8;
  FUN_0057a3e8(param_1 + 0x48,0x28,0xff);
  return param_1;
}


// ==== 00365410  FUN_00365410  size=38

void FUN_00365410(void)

{
  int *piVar1;
  
  piVar1 = (int *)DAT_006cef44;
  while (piVar1 != (int *)0x0) {
    FUN_004c8e80(piVar1 + 9);
    piVar1[9] = 0;
    piVar1 = (int *)*piVar1;
  }
  DAT_006cef44 = 0;
  return;
}


// ==== 00365540  FUN_00365540  size=514

int FUN_00365540(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_0057a3f4(param_1,0xb8);
  *(undefined4 *)(param_1 + 0xb8) = param_3;
  puVar1 = (undefined4 *)__wrap__Znwj(0x140);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0xcc) = param_2;
  puVar1[10] = 0x3f800000;
  puVar1[0xb] = 0;
  puVar1[0xc] = uVar2;
  puVar1[0xd] = uVar4;
  puVar1[0xe] = uVar5;
  puVar1[6] = 0;
  puVar1[7] = uVar2;
  puVar1[8] = uVar4;
  puVar1[9] = uVar5;
  puVar1[1] = 0;
  puVar1[2] = uVar2;
  puVar1[3] = uVar4;
  puVar1[4] = uVar5;
  puVar1[0x1b] = 0;
  puVar1[0x1c] = uVar2;
  puVar1[0x1d] = uVar4;
  puVar1[0x1e] = uVar5;
  puVar1[0x16] = 0;
  puVar1[0x17] = uVar2;
  puVar1[0x18] = uVar4;
  puVar1[0x19] = uVar5;
  puVar1[0x11] = 0;
  puVar1[0x12] = uVar2;
  puVar1[0x13] = uVar4;
  puVar1[0x14] = uVar5;
  puVar1[0x2b] = 0;
  puVar1[0x2c] = uVar2;
  puVar1[0x2d] = uVar4;
  puVar1[0x2e] = uVar5;
  puVar1[0x26] = 0;
  puVar1[0x27] = uVar2;
  puVar1[0x28] = uVar4;
  puVar1[0x29] = uVar5;
  puVar1[0x21] = 0;
  puVar1[0x22] = uVar2;
  puVar1[0x23] = uVar4;
  puVar1[0x24] = uVar5;
  puVar1[0x31] = 0;
  puVar1[0x32] = uVar2;
  puVar1[0x33] = uVar4;
  puVar1[0x34] = uVar5;
  puVar1[0x36] = 0;
  puVar1[0x37] = uVar2;
  puVar1[0x38] = uVar4;
  puVar1[0x39] = uVar5;
  puVar1[0x3b] = 0;
  puVar1[0x3c] = uVar2;
  puVar1[0x3d] = uVar4;
  puVar1[0x3e] = uVar5;
  puVar1[0x41] = 0;
  puVar1[0x42] = uVar2;
  puVar1[0x43] = uVar4;
  puVar1[0x44] = uVar5;
  puVar1[0x46] = 0;
  puVar1[0x47] = uVar2;
  puVar1[0x48] = uVar4;
  puVar1[0x49] = uVar5;
  puVar1[5] = 0x3f800000;
  *puVar1 = 0x3f800000;
  puVar1[0x1a] = 0x3f800000;
  puVar1[0x15] = 0x3f800000;
  puVar1[0x2f] = 0x3f800000;
  puVar1[0xf] = 0x3f800000;
  puVar1[0x10] = 0x3f800000;
  puVar1[0x2a] = 0x3f800000;
  puVar1[0x25] = 0x3f800000;
  puVar1[0x3f] = 0x3f800000;
  puVar1[0x1f] = 0x3f800000;
  puVar1[0x20] = 0x3f800000;
  puVar1[0x35] = 0x3f800000;
  puVar1[0x3a] = 0x3f800000;
  puVar1[0x4f] = 0x3f800000;
  puVar1[0x30] = 0x3f800000;
  puVar1[0x4a] = 0x3f800000;
  puVar1[0x45] = 0x3f800000;
  puVar1[0x40] = 0x3f800000;
  puVar1[0x4b] = 0;
  puVar1[0x4c] = uVar2;
  puVar1[0x4d] = uVar4;
  puVar1[0x4e] = uVar5;
  *(undefined4 **)(param_1 + 0xbc) = puVar1;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  uVar2 = __wrap__Znwj(0x18);
  FUN_00370a64(uVar2,param_2);
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  uVar3 = __wrap__Znwj(0x164);
  FUN_00370b6c();
  uVar2 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0xd4) = uVar3;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0xe2) = 0;
  *(undefined4 *)(param_1 + 0xde) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = uVar4;
  *(undefined4 *)(param_1 + 0xf0) = uVar5;
  *(undefined4 *)(param_1 + 0xf4) = uVar6;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = uVar4;
  *(undefined4 *)(param_1 + 0x100) = uVar5;
  *(undefined4 *)(param_1 + 0x104) = uVar6;
  *(undefined4 *)(param_1 + 0x14d) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  *(undefined4 *)(param_1 + 0x110) = uVar5;
  *(undefined4 *)(param_1 + 0x114) = uVar6;
  *(undefined4 *)(param_1 + 0x149) = 0;
  *(undefined8 *)(param_1 + 0x11c) = 4;
  *(undefined8 *)(param_1 + 0x124) = 0x140300000000;
  *(undefined4 *)(param_1 + 300) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x130) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x134) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x138) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x13c) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x140) = 0xff7fffff;
  FUN_001d35d0(param_1 + 0x154);
  *(undefined4 *)(param_1 + 0x748) = 0;
  *(undefined4 *)(param_1 + 0x78c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x778) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x764) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x750) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x74c) = 0;
  *(undefined4 *)(param_1 + 0x790) = uVar2;
  *(undefined4 *)(param_1 + 0x794) = uVar4;
  *(undefined4 *)(param_1 + 0x798) = uVar5;
  *(undefined4 *)(param_1 + 0x79c) = uVar6;
  *(undefined4 *)(param_1 + 0x77c) = uVar2;
  *(undefined4 *)(param_1 + 0x780) = uVar4;
  *(undefined4 *)(param_1 + 0x784) = uVar5;
  *(undefined4 *)(param_1 + 0x788) = uVar6;
  *(undefined4 *)(param_1 + 0x768) = uVar2;
  *(undefined4 *)(param_1 + 0x76c) = uVar4;
  *(undefined4 *)(param_1 + 0x770) = uVar5;
  *(undefined4 *)(param_1 + 0x774) = uVar6;
  *(undefined4 *)(param_1 + 0x754) = uVar2;
  *(undefined4 *)(param_1 + 0x758) = uVar4;
  *(undefined4 *)(param_1 + 0x75c) = uVar5;
  *(undefined4 *)(param_1 + 0x760) = uVar6;
  *(undefined4 *)(param_1 + 0x7a0) = uVar2;
  *(undefined4 *)(param_1 + 0x7a4) = uVar4;
  *(undefined4 *)(param_1 + 0x7a8) = uVar5;
  *(undefined4 *)(param_1 + 0x7ac) = uVar6;
  *(undefined4 *)(param_1 + 0x7b0) = uVar2;
  *(undefined4 *)(param_1 + 0x7b4) = uVar4;
  *(undefined4 *)(param_1 + 0x7b8) = uVar5;
  *(undefined4 *)(param_1 + 0x7bc) = uVar6;
  *(undefined4 *)(param_1 + 0x7c0) = uVar2;
  *(undefined4 *)(param_1 + 0x7c4) = uVar4;
  *(undefined4 *)(param_1 + 0x7c8) = uVar5;
  *(undefined4 *)(param_1 + 0x7cc) = uVar6;
  *(undefined4 *)(param_1 + 2000) = uVar2;
  *(undefined4 *)(param_1 + 0x7d4) = uVar4;
  *(undefined4 *)(param_1 + 0x7d8) = uVar5;
  *(undefined4 *)(param_1 + 0x7dc) = uVar6;
  *(undefined4 *)(param_1 + 0x7e0) = uVar2;
  *(undefined4 *)(param_1 + 0x7e4) = uVar4;
  *(undefined4 *)(param_1 + 0x7e8) = uVar5;
  *(undefined4 *)(param_1 + 0x7ec) = uVar6;
  *(undefined4 *)(param_1 + 0x7f0) = uVar2;
  *(undefined4 *)(param_1 + 0x7f4) = uVar4;
  *(undefined4 *)(param_1 + 0x7f8) = uVar5;
  *(undefined4 *)(param_1 + 0x7fc) = uVar6;
  *(undefined4 *)(param_1 + 0x800) = 0;
  *(undefined4 *)(param_1 + 0x804) = 0;
  return param_1;
}


// ==== 003658e4  FUN_003658e4  size=550

int FUN_003658e4(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x7f4);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 0x7f8);
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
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
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = *(int *)(param_1 + 0x7f4);
    }
    *(int *)(param_1 + 0x7f8) = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  iVar5 = *(int *)(param_1 + 0x7e8);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 0x7ec);
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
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
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = *(int *)(param_1 + 0x7e8);
    }
    *(int *)(param_1 + 0x7ec) = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  FUN_00365b0a(param_1 + 0x7a8);
  if (*(int *)(param_1 + 0x144) != 0) {
    *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x144);
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0x104) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x10c));
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xf8);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xec);
    __wrap__ZdlPv();
  }
  iVar5 = *(int *)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  if (iVar5 != 0) {
    FUN_00370958();
    __wrap__ZdlPv();
  }
  iVar5 = *(int *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if (iVar5 != 0) {
    FUN_0019220e();
    __wrap__ZdlPv();
  }
  iVar5 = *(int *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if (iVar5 != 0) {
    FUN_00370a80();
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc0);
    __wrap__ZdlPv();
  }
  iVar5 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (iVar5 != 0) {
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xac);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa0);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x94);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x88);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x7c);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x70);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 100) != 0) {
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 100);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x58);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x4c);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x40);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x34);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x28);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x1c);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x10);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 4) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00365b0a  FUN_00365b0a  size=332

int FUN_00365b0a(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 0x30);
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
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
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = *(int *)(param_1 + 0x2c);
    }
    *(int *)(param_1 + 0x30) = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  iVar5 = *(int *)(param_1 + 0x20);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 0x24);
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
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
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = *(int *)(param_1 + 0x20);
    }
    *(int *)(param_1 + 0x24) = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 0x14);
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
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
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x14) = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 != 0) {
    iVar6 = *(int *)(param_1 + 8);
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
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
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 8) = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  return param_1;
}


// ==== 00365c58  FUN_00365c58  size=242

void FUN_00365c58(int param_1)

{
  undefined4 uVar1;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  
  FUN_00370c52(*(undefined4 *)(param_1 + 0xd4));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((char *)(param_1 + 0x104));
  FUN_004c82b0(&local_140,1,1,0);
  *(undefined8 *)(param_1 + 0x130) = local_120;
  *(undefined8 *)(param_1 + 0x138) = uStack_118;
  *(undefined8 *)(param_1 + 0x120) = local_130;
  *(undefined8 *)(param_1 + 0x128) = uStack_128;
  *(undefined8 *)(param_1 + 0x110) = local_140;
  *(undefined8 *)(param_1 + 0x118) = uStack_138;
  *(undefined4 *)(param_1 + 0x140) = local_110;
  if (*(int *)(param_1 + 0x144) != 0) {
    *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x144);
    __wrap__ZdlPv();
  }
  *(undefined4 *)(param_1 + 0x144) = local_10c;
  *(undefined4 *)(param_1 + 0x148) = uStack_108;
  *(undefined4 *)(param_1 + 0x14c) = uStack_104;
  FUN_004c8840(&local_140,0,DAT_00594b10,0,DAT_00594b14,&DAT_00594b08,1,300,1,0,1);
  memcpy((void *)(param_1 + 0x154),&local_140,0x124);
  *(int *)(param_1 + 0x2b4) = param_1 + 0x798;
  *(undefined4 *)(param_1 + 0x29c) = 1;
  *(char **)(param_1 + 0x790) = (char *)(param_1 + 0x104);
  *(undefined1 *)(param_1 + 0x2a7) = 0;
  *(undefined2 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0x303;
  uVar1 = eglGetCurrentDisplay();
  *(undefined4 *)(param_1 + 0x800) = uVar1;
  return;
}


// ==== 00367700  FUN_00367700  size=768

void FUN_00367700(uint *param_1,uint *param_2,undefined4 param_3,uint param_4,uint *param_5,
                 int param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  bool bVar15;
  undefined8 uVar16;
  
  if (1 < param_4) {
    if (param_4 == 2) {
      if ((*(char *)((int)param_2 + -2) != '\0') == (*(char *)((int)param_1 + 6) != '\0')) {
        uVar2 = param_2[-2];
        if (uVar2 != 0xffffffff) {
          uVar6 = *param_1;
          if (uVar6 == 0xffffffff) {
LAB_003679c2:
            uVar2 = *param_1;
            uVar6 = param_1[1];
            uVar9 = param_2[-1];
            *param_1 = param_2[-2];
            param_1[1] = uVar9;
            param_2[-2] = uVar2;
            param_2[-1] = uVar6;
            return;
          }
          if (*(char *)((int)param_2 + -2) == '\0') {
            if (uVar2 < uVar6) goto LAB_003679c2;
          }
          else if (uVar6 < uVar2) goto LAB_003679c2;
        }
      }
      else if (*(char *)((int)param_1 + 6) != '\0') goto LAB_003679c2;
    }
    else if ((int)param_4 < 0x81) {
      puVar5 = param_1;
      if (param_1 != param_2) {
        puVar5 = param_1 + 2;
      }
      if (param_1 != param_2 && puVar5 != param_2) {
        iVar11 = 0;
LAB_0036775e:
        uVar2 = *puVar5;
        uVar6 = puVar5[1];
        puVar10 = param_1;
        if (puVar5 != param_1) {
          uVar9 = uVar6 & 0xff0000;
          if (uVar2 == 0xffffffff) {
            iVar3 = iVar11;
            puVar10 = puVar5;
            if (uVar9 == 0) {
              do {
                iVar12 = (int)param_1 + iVar3;
                if (*(char *)(iVar12 + 6) == '\0') goto LAB_003677f8;
                iVar4 = iVar3 + -8;
                *(undefined4 *)(iVar12 + 8) = *(undefined4 *)((int)param_1 + iVar3);
                *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar12 + 4);
                iVar3 = iVar4;
                puVar10 = param_1;
              } while (iVar4 != -8);
            }
          }
          else {
            iVar3 = iVar11;
            puVar8 = puVar5;
            if (uVar9 == 0) {
              do {
                if (((*(char *)((int)param_1 + iVar3 + 6) == '\0') &&
                    (*(uint *)((int)param_1 + iVar3) != 0xffffffff)) &&
                   (*(uint *)((int)param_1 + iVar3) <= uVar2)) {
                  puVar10 = (uint *)((int)param_1 + iVar3 + 8);
                  break;
                }
                iVar12 = iVar3 + -8;
                *(undefined4 *)((int)param_1 + iVar3 + 8) = *(undefined4 *)((int)param_1 + iVar3);
                *(undefined4 *)((int)param_1 + iVar3 + 0xc) =
                     *(undefined4 *)((int)param_1 + iVar3 + 4);
                iVar3 = iVar12;
              } while (iVar12 != -8);
            }
            else {
              do {
                iVar12 = (int)param_1 + iVar3;
                if (*(char *)(iVar12 + 6) == '\0') goto LAB_003677f8;
                if ((*(uint *)((int)param_1 + iVar3) != 0xffffffff) &&
                   (puVar10 = puVar8, uVar2 <= *(uint *)((int)param_1 + iVar3))) break;
                puVar8 = puVar8 + -2;
                puVar1 = (undefined4 *)((int)param_1 + iVar3);
                iVar3 = iVar3 + -8;
                *(undefined4 *)(iVar12 + 8) = *puVar1;
                *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar12 + 4);
                puVar10 = param_1;
              } while (iVar3 != -8);
            }
          }
        }
        goto LAB_00367752;
      }
    }
    else {
      uVar2 = param_4 >> 1;
      puVar5 = param_1 + uVar2 * 2;
      if (param_6 < (int)param_4) {
        FUN_00367700(param_1,puVar5,param_3,uVar2,param_5,param_6);
        FUN_00367700(puVar5,param_2,param_3,param_4 - uVar2,param_5,param_6);
        FUN_00367d10(param_1,puVar5,param_2,param_3,uVar2,param_4 - uVar2,param_5,param_6);
        return;
      }
      FUN_00367a00(param_1,puVar5,param_3,uVar2,param_5);
      puVar8 = param_5 + uVar2 * 2;
      FUN_00367a00(puVar5,param_2,param_3,param_4 - uVar2,puVar8);
      puVar10 = param_5 + param_4 * 2;
      puVar5 = puVar8;
      do {
        puVar7 = param_1;
        if (puVar5 == puVar10) {
          if (param_5 == puVar8) {
            return;
          }
          uVar2 = (int)puVar8 + (-8 - (int)param_5);
          if (uVar2 >> 3 != 0) {
            puVar5 = (uint *)((int)param_5 + (uVar2 & 0xfffffff8) + 8);
            bVar15 = puVar7 < puVar5;
            if (bVar15) {
              puVar5 = (uint *)((int)puVar7 + (uVar2 & 0xfffffff8) + 8);
            }
            if (!bVar15 || puVar5 <= param_5) {
              uVar9 = (uVar2 >> 3) + 1;
              uVar6 = uVar9 & 0xfffffffe;
              iVar11 = 0;
              uVar2 = uVar6;
              do {
                puVar13 = (undefined8 *)((int)param_5 + iVar11);
                uVar2 = uVar2 - 2;
                uVar16 = puVar13[1];
                puVar14 = (undefined8 *)((int)puVar7 + iVar11);
                iVar11 = iVar11 + 0x10;
                *puVar14 = *puVar13;
                puVar14[1] = uVar16;
              } while (uVar2 != 0);
              param_5 = param_5 + uVar6 * 2;
              puVar7 = (uint *)((int)puVar7 + (uVar9 * 8 & 0xfffffff7));
              if (uVar9 == uVar6) {
                return;
              }
            }
          }
          do {
            uVar2 = *param_5;
            uVar6 = param_5[1];
            param_5 = param_5 + 2;
            *puVar7 = uVar2;
            puVar7[1] = uVar6;
            puVar7 = puVar7 + 2;
          } while (puVar8 != param_5);
          return;
        }
        if ((*(char *)((int)puVar5 + 6) != '\0') == (*(char *)((int)param_5 + 6) != '\0')) {
          uVar2 = *puVar5;
          if (uVar2 == 0xffffffff) goto LAB_0036789a;
          uVar6 = *param_5;
          if (uVar6 != 0xffffffff) {
            if (*(char *)((int)puVar5 + 6) == '\0') {
              if (uVar6 <= uVar2) goto LAB_0036789a;
            }
            else if (uVar2 <= uVar6) goto LAB_0036789a;
          }
LAB_003678e4:
          uVar2 = *puVar5;
          uVar6 = puVar5[1];
          puVar5 = puVar5 + 2;
          *puVar7 = uVar2;
          puVar7[1] = uVar6;
        }
        else {
          if (*(char *)((int)param_5 + 6) != '\0') goto LAB_003678e4;
LAB_0036789a:
          uVar2 = *param_5;
          uVar6 = param_5[1];
          param_5 = param_5 + 2;
          *puVar7 = uVar2;
          puVar7[1] = uVar6;
        }
        param_1 = puVar7 + 2;
      } while (param_5 != puVar8);
      puVar7 = puVar7 + 2;
      if (puVar5 != puVar10) {
        uVar2 = (int)puVar10 + (-8 - (int)puVar5);
        if (uVar2 >> 3 != 0) {
          puVar8 = (uint *)((int)puVar5 + (uVar2 & 0xfffffff8) + 8);
          bVar15 = puVar7 < puVar8;
          if (bVar15) {
            puVar8 = (uint *)((int)puVar7 + (uVar2 & 0xfffffff8) + 8);
          }
          if (!bVar15 || puVar8 <= puVar5) {
            uVar9 = (uVar2 >> 3) + 1;
            uVar6 = uVar9 & 0xfffffffe;
            iVar11 = 0;
            uVar2 = uVar6;
            do {
              puVar13 = (undefined8 *)((int)puVar5 + iVar11);
              uVar2 = uVar2 - 2;
              uVar16 = puVar13[1];
              puVar14 = (undefined8 *)((int)puVar7 + iVar11);
              iVar11 = iVar11 + 0x10;
              *puVar14 = *puVar13;
              puVar14[1] = uVar16;
            } while (uVar2 != 0);
            puVar7 = (uint *)((uVar9 * 8 & 0xfffffff7) + (int)puVar7);
            puVar5 = puVar5 + uVar6 * 2;
            if (uVar9 == uVar6) {
              return;
            }
          }
        }
        do {
          uVar2 = *puVar5;
          uVar6 = puVar5[1];
          puVar5 = puVar5 + 2;
          *puVar7 = uVar2;
          puVar7[1] = uVar6;
          puVar7 = puVar7 + 2;
        } while (puVar10 != puVar5);
      }
    }
  }
  return;
LAB_003677f8:
  puVar10 = (uint *)(iVar12 + 8);
LAB_00367752:
  puVar5 = puVar5 + 2;
  iVar11 = iVar11 + 8;
  *puVar10 = uVar2;
  puVar10[1] = uVar6;
  if (puVar5 == param_2) {
    return;
  }
  goto LAB_0036775e;
}


// ==== 00367a00  FUN_00367a00  size=784

void FUN_00367a00(uint *param_1,uint *param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  
  if (param_4 != 0) {
    if (param_4 == 2) {
      if ((*(char *)((int)param_2 - 2) != '\0') == (*(char *)((int)param_1 + 6) != '\0')) {
        uVar2 = param_2[-2];
        if (uVar2 != 0xffffffff) {
          uVar6 = *param_1;
          if (uVar6 == 0xffffffff) {
LAB_00367b4a:
            uVar2 = param_2[-1];
            *param_5 = param_2[-2];
            param_5[1] = uVar2;
            uVar2 = *param_1;
            param_5[3] = param_1[1];
            param_5[2] = uVar2;
            return;
          }
          if (*(char *)((int)param_2 - 2) == '\0') {
            if (uVar2 < uVar6) goto LAB_00367b4a;
          }
          else if (uVar6 < uVar2) goto LAB_00367b4a;
        }
      }
      else if (*(char *)((int)param_1 + 6) != '\0') goto LAB_00367b4a;
      uVar2 = param_1[1];
      *param_5 = *param_1;
      param_5[1] = uVar2;
      uVar2 = param_2[-2];
      param_5[3] = param_2[-1];
      param_5[2] = uVar2;
      return;
    }
    if (param_4 == 1) {
      uVar2 = param_1[1];
      *param_5 = *param_1;
      param_5[1] = uVar2;
    }
    else if ((int)param_4 < 9) {
      if (param_1 != param_2) {
        uVar2 = param_1[1];
        *param_5 = *param_1;
        param_5[1] = uVar2;
        if (param_1 + 2 != param_2) {
          iVar11 = 0;
          puVar3 = param_1 + 2;
          puVar5 = param_5;
          do {
            puVar4 = puVar3;
            puVar10 = puVar5 + 2;
            puVar3 = puVar10;
            if ((*(char *)((int)param_1 + 0xe) != '\0') == (*(char *)((int)puVar5 + 6) != '\0')) {
              uVar2 = *puVar4;
              if (uVar2 != 0xffffffff) {
                uVar6 = *puVar5;
                if (uVar6 == 0xffffffff) {
LAB_00367ac8:
                  puVar5[2] = *puVar5;
                  puVar5[3] = puVar5[1];
                  iVar1 = iVar11;
                  puVar3 = param_5;
                  if (puVar5 != param_5) {
                    do {
                      uVar2 = puVar5[-2];
                      puVar3 = puVar5;
                      if ((*(char *)((int)param_1 + 0xe) != '\0') ==
                          (*(char *)((int)puVar5 + -2) != '\0')) {
                        uVar6 = *puVar4;
                        if (uVar6 == 0xffffffff) break;
                        if (uVar2 != 0xffffffff) {
                          if (*(char *)((int)param_1 + 0xe) == '\0') {
                            if (uVar2 <= uVar6) break;
                          }
                          else if (uVar6 <= uVar2) break;
                        }
                      }
                      else if (*(char *)((int)puVar5 + -2) == '\0') break;
                      iVar1 = iVar1 + 8;
                      *puVar5 = puVar5[-2];
                      puVar5[1] = puVar5[-1];
                      puVar5 = puVar5 + -2;
                      puVar3 = param_5;
                    } while (iVar1 != 0);
                  }
                }
                else if (*(char *)((int)param_1 + 0xe) == '\0') {
                  if (uVar2 < uVar6) goto LAB_00367ac8;
                }
                else if (uVar6 < uVar2) goto LAB_00367ac8;
              }
            }
            else if (*(char *)((int)puVar5 + 6) != '\0') goto LAB_00367ac8;
            uVar2 = puVar4[1];
            iVar11 = iVar11 + -8;
            *puVar3 = *puVar4;
            puVar3[1] = uVar2;
            puVar3 = puVar4 + 2;
            param_1 = puVar4;
            puVar5 = puVar10;
          } while (puVar4 + 2 != param_2);
        }
      }
    }
    else {
      uVar2 = param_4 >> 1;
      puVar5 = param_1 + uVar2 * 2;
      FUN_00367700(param_1,puVar5,param_3,uVar2,param_5,uVar2);
      iVar11 = param_4 - (param_4 >> 1);
      FUN_00367700(puVar5,param_2,param_3,iVar11,param_5 + uVar2 * 2,iVar11);
      puVar3 = puVar5;
      do {
        puVar4 = param_5;
        if (puVar3 == param_2) {
          if (param_1 == puVar5) {
            return;
          }
          uVar2 = (int)puVar5 + (-8 - (int)param_1);
          if (uVar2 >> 3 != 0) {
            puVar3 = (uint *)((int)param_1 + (uVar2 & 0xfffffff8) + 8);
            bVar12 = puVar4 < puVar3;
            if (bVar12) {
              puVar3 = (uint *)((int)puVar4 + (uVar2 & 0xfffffff8) + 8);
            }
            if (!bVar12 || puVar3 <= param_1) {
              uVar6 = (uVar2 >> 3) + 1;
              uVar9 = uVar6 & 0xfffffffe;
              iVar11 = 0;
              uVar2 = uVar9;
              do {
                puVar7 = (undefined8 *)((int)param_1 + iVar11);
                uVar2 = uVar2 - 2;
                uVar13 = puVar7[1];
                puVar8 = (undefined8 *)((int)puVar4 + iVar11);
                iVar11 = iVar11 + 0x10;
                *puVar8 = *puVar7;
                puVar8[1] = uVar13;
              } while (uVar2 != 0);
              param_1 = param_1 + uVar9 * 2;
              puVar4 = (uint *)((int)puVar4 + (uVar6 * 8 & 0xfffffff7));
              if (uVar6 == uVar9) {
                return;
              }
            }
          }
          do {
            uVar2 = *param_1;
            uVar6 = param_1[1];
            param_1 = param_1 + 2;
            *puVar4 = uVar2;
            puVar4[1] = uVar6;
            puVar4 = puVar4 + 2;
          } while (puVar5 != param_1);
          return;
        }
        if ((*(char *)((int)puVar3 + 6) != '\0') == (*(char *)((int)param_1 + 6) != '\0')) {
          uVar2 = *puVar3;
          if (uVar2 == 0xffffffff) goto LAB_00367b96;
          uVar6 = *param_1;
          if (uVar6 != 0xffffffff) {
            if (*(char *)((int)puVar3 + 6) == '\0') {
              if (uVar6 <= uVar2) goto LAB_00367b96;
            }
            else if (uVar2 <= uVar6) goto LAB_00367b96;
          }
LAB_00367be6:
          uVar2 = *puVar3;
          uVar6 = puVar3[1];
          puVar3 = puVar3 + 2;
          *puVar4 = uVar2;
          puVar4[1] = uVar6;
        }
        else {
          if (*(char *)((int)param_1 + 6) != '\0') goto LAB_00367be6;
LAB_00367b96:
          uVar2 = *param_1;
          uVar6 = param_1[1];
          param_1 = param_1 + 2;
          *puVar4 = uVar2;
          puVar4[1] = uVar6;
        }
        param_5 = puVar4 + 2;
      } while (param_1 != puVar5);
      puVar4 = puVar4 + 2;
      if (puVar3 != param_2) {
        uVar2 = (int)param_2 + (-8 - (int)puVar3);
        if (uVar2 >> 3 != 0) {
          puVar5 = (uint *)((int)puVar3 + (uVar2 & 0xfffffff8) + 8);
          bVar12 = puVar4 < puVar5;
          if (bVar12) {
            puVar5 = (uint *)((int)puVar4 + (uVar2 & 0xfffffff8) + 8);
          }
          if (!bVar12 || puVar5 <= puVar3) {
            uVar6 = (uVar2 >> 3) + 1;
            uVar9 = uVar6 & 0xfffffffe;
            iVar11 = 0;
            uVar2 = uVar9;
            do {
              puVar7 = (undefined8 *)((int)puVar3 + iVar11);
              uVar2 = uVar2 - 2;
              uVar13 = puVar7[1];
              puVar8 = (undefined8 *)((int)puVar4 + iVar11);
              iVar11 = iVar11 + 0x10;
              *puVar8 = *puVar7;
              puVar8[1] = uVar13;
            } while (uVar2 != 0);
            puVar3 = puVar3 + uVar9 * 2;
            puVar4 = (uint *)((int)puVar4 + (uVar6 * 8 & 0xfffffff7));
            if (uVar6 == uVar9) {
              return;
            }
          }
        }
        do {
          uVar2 = *puVar3;
          uVar6 = puVar3[1];
          puVar3 = puVar3 + 2;
          *puVar4 = uVar2;
          puVar4[1] = uVar6;
          puVar4 = puVar4 + 2;
        } while (param_2 != puVar3);
      }
    }
  }
  return;
}


// ==== 00367d10  FUN_00367d10  size=1638

/* WARNING: Type propagation algorithm not settling */

void FUN_00367d10(uint *param_1,uint *param_2,uint *param_3,undefined4 param_4,int param_5,
                 int param_6,uint *param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  uint *puVar10;
  uint *puVar11;
  size_t sVar12;
  uint *puVar13;
  undefined8 *puVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  undefined8 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  while( true ) {
    if (param_6 == 0) {
      return;
    }
    iVar8 = param_6 - param_8;
    iVar1 = param_6;
    if (param_8 < param_6) {
      iVar8 = param_5 - param_8;
      iVar1 = param_5;
    }
    if (iVar1 == param_8 || iVar8 < 0 != SBORROW4(iVar1,param_8)) break;
    if (param_5 == 0) {
      return;
    }
    uVar3 = *param_2;
    if (uVar3 == 0xffffffff) {
      while ((*(char *)((int)param_1 + 6) == '\0' || (*(char *)((int)param_2 + 6) != '\0'))) {
        param_5 = param_5 + -1;
        param_1 = param_1 + 2;
        if (param_5 == 0) {
          return;
        }
      }
    }
    else if (*(char *)((int)param_2 + 6) == '\0') {
      while (((*(char *)((int)param_1 + 6) == '\0' && (*param_1 != 0xffffffff)) &&
             (*param_1 <= uVar3))) {
        param_1 = param_1 + 2;
        param_5 = param_5 + -1;
        if (param_5 == 0) {
          return;
        }
      }
    }
    else {
      while ((*(char *)((int)param_1 + 6) == '\0' ||
             ((*param_1 != 0xffffffff && (uVar3 <= *param_1))))) {
        param_1 = param_1 + 2;
        param_5 = param_5 + -1;
        if (param_5 == 0) {
          return;
        }
      }
    }
    if (param_5 < param_6) {
      iVar1 = param_6 / 2;
      puVar10 = param_2 + iVar1 * 2;
      puVar13 = param_1;
      if ((int)param_2 - (int)param_1 != 0) {
        uVar19 = param_2[iVar1 * 2];
        uVar3 = (int)param_2 - (int)param_1 >> 3;
        if (uVar19 == 0xffffffff) {
          if (*(char *)((int)puVar10 + 6) == '\0') {
            do {
              uVar19 = uVar3 >> 1;
              bVar21 = *(char *)((int)puVar13 + uVar19 * 8 + 6) == '\0';
              if (bVar21) {
                puVar13 = puVar13 + uVar19 * 2 + 2;
              }
              if (bVar21) {
                uVar19 = uVar3 + ~(uVar3 >> 1);
              }
              uVar3 = uVar19;
            } while (uVar3 != 0);
          }
          else {
            do {
              uVar19 = ~(uVar3 >> 1) + uVar3;
              puVar13 = puVar13 + (uVar3 & 0xfffffffe) + 2;
              uVar3 = uVar19;
            } while (uVar19 != 0);
          }
        }
        else if (*(char *)((int)puVar10 + 6) == '\0') {
          do {
            uVar4 = uVar3 >> 1;
            uVar5 = uVar4;
            if (((*(char *)((int)puVar13 + uVar4 * 8 + 6) == '\0') &&
                (puVar13[uVar4 * 2] != 0xffffffff)) && (puVar13[uVar4 * 2] <= uVar19)) {
              uVar5 = ~uVar4 + uVar3;
              puVar13 = puVar13 + uVar4 * 2 + 2;
            }
            uVar3 = uVar5;
          } while (uVar5 != 0);
        }
        else {
          do {
            uVar5 = uVar3 >> 1;
            if ((*(char *)((int)puVar13 + uVar5 * 8 + 6) == '\0') ||
               ((puVar13[uVar5 * 2] != 0xffffffff && (uVar19 <= puVar13[uVar5 * 2])))) {
              puVar13 = puVar13 + uVar5 * 2 + 2;
              uVar5 = ~uVar5 + uVar3;
            }
            uVar3 = uVar5;
          } while (uVar5 != 0);
        }
      }
      iVar8 = (int)puVar13 - (int)param_1 >> 3;
    }
    else {
      if (param_5 == 1) {
        uVar3 = *param_1;
        uVar19 = param_1[1];
        uVar5 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar5;
        *param_2 = uVar3;
        param_2[1] = uVar19;
        return;
      }
      iVar8 = param_5 / 2;
      puVar13 = param_1 + iVar8 * 2;
      puVar10 = param_2;
      if ((int)param_3 - (int)param_2 != 0) {
        uVar3 = (int)param_3 - (int)param_2 >> 3;
        uVar19 = param_1[iVar8 * 2];
        if (uVar19 == 0xffffffff) {
          if (*(char *)((int)puVar13 + 6) == '\0') {
            do {
              uVar19 = uVar3 >> 1;
              puVar18 = puVar10 + uVar19 * 2;
              bVar21 = *(char *)((int)puVar10 + uVar19 * 8 + 6) == '\0';
              if (*puVar18 != 0xffffffff && bVar21) {
                puVar10 = puVar10 + uVar19 * 2 + 2;
              }
              uVar19 = ~(uVar3 >> 1) + uVar3;
              if (*puVar18 == 0xffffffff || !bVar21) {
                uVar19 = uVar3 >> 1;
              }
              uVar3 = uVar19;
            } while (uVar3 != 0);
          }
          else {
            do {
              uVar19 = uVar3 >> 1;
              puVar18 = puVar10 + uVar19 * 2;
              bVar21 = *(char *)((int)puVar10 + uVar19 * 8 + 6) == '\0';
              if (*puVar18 != 0xffffffff || bVar21) {
                puVar10 = puVar10 + uVar19 * 2 + 2;
              }
              uVar19 = ~(uVar3 >> 1) + uVar3;
              if (*puVar18 == 0xffffffff && !bVar21) {
                uVar19 = uVar3 >> 1;
              }
              uVar3 = uVar19;
            } while (uVar3 != 0);
          }
        }
        else if (*(char *)((int)puVar13 + 6) == '\0') {
          do {
            uVar5 = uVar3 >> 1;
            puVar18 = puVar10 + uVar5 * 2;
            bVar21 = *(char *)((int)puVar10 + uVar5 * 8 + 6) == '\0';
            if (*puVar18 < uVar19 && bVar21) {
              puVar10 = puVar10 + uVar5 * 2 + 2;
            }
            if (*puVar18 < uVar19 && bVar21) {
              uVar5 = uVar3 + ~(uVar3 >> 1);
            }
            uVar3 = uVar5;
          } while (uVar3 != 0);
        }
        else {
          do {
            uVar5 = uVar3 >> 1;
            if ((*(char *)((int)puVar10 + uVar5 * 8 + 6) == '\0') ||
               ((puVar10[uVar5 * 2] != 0xffffffff && (uVar19 < puVar10[uVar5 * 2])))) {
              puVar10 = puVar10 + uVar5 * 2 + 2;
              uVar5 = ~uVar5 + uVar3;
            }
            uVar3 = uVar5;
          } while (uVar5 != 0);
        }
      }
      iVar1 = (int)puVar10 - (int)param_2 >> 3;
    }
    puVar18 = puVar10;
    if ((puVar13 != param_2) && (puVar18 = puVar13, param_2 != puVar10)) {
      if (puVar13 + 2 == param_2) {
        uVar19 = *puVar13;
        uVar3 = puVar13[1];
        sVar12 = (int)puVar10 - (int)param_2;
        if (sVar12 != 0) {
          memmove(puVar13,param_2,sVar12);
        }
        *(uint *)((int)puVar13 + sVar12) = uVar19;
        ((uint *)(sVar12 + (int)puVar13))[1] = uVar3;
        puVar18 = (uint *)(sVar12 + (int)puVar13);
      }
      else if (param_2 + 2 == puVar10) {
        uVar3 = puVar10[-2];
        sVar12 = (int)(puVar10 + -2) - (int)puVar13;
        uVar19 = puVar10[-1];
        puVar18 = puVar10;
        if (sVar12 != 0) {
          puVar18 = (uint *)((int)puVar10 - sVar12);
          memmove(puVar18,puVar13,sVar12);
        }
        *puVar13 = uVar3;
        puVar13[1] = uVar19;
      }
      else {
        iVar16 = (int)param_2 - (int)puVar13 >> 3;
        iVar17 = (int)puVar10 - (int)param_2 >> 3;
        iVar7 = iVar16;
        iVar2 = iVar17;
        if (iVar16 == iVar17) {
          uVar3 = ((int)param_2 - (int)puVar13) - 8;
          puVar6 = param_2;
          puVar11 = puVar13;
          puVar18 = param_2;
          if ((uVar3 >> 3 != 0) &&
             (((uint *)((int)param_2 + (uVar3 & 0xfffffff8) + 8) <= puVar13 ||
              ((uint *)((int)puVar13 + (uVar3 & 0xfffffff8) + 8) <= param_2)))) {
            iVar17 = 0;
            uVar19 = (uVar3 >> 3) + 1;
            uVar5 = uVar19 & 0xfffffffe;
            puVar11 = puVar13 + uVar5 * 2;
            uVar3 = uVar5;
            do {
              puVar14 = (undefined8 *)((int)param_2 + iVar17);
              puVar20 = (undefined8 *)((int)puVar13 + iVar17);
              uVar22 = puVar14[1];
              uVar3 = uVar3 - 2;
              iVar17 = iVar17 + 0x10;
              uVar23 = *puVar20;
              uVar24 = puVar20[1];
              *puVar20 = *puVar14;
              puVar20[1] = uVar22;
              *puVar14 = uVar23;
              puVar14[1] = uVar24;
            } while (uVar3 != 0);
            puVar6 = param_2 + uVar5 * 2;
            if (uVar19 == uVar5) goto LAB_003680b6;
          }
          do {
            uVar5 = *puVar11;
            uVar19 = puVar11[1];
            uVar3 = puVar6[1];
            *puVar11 = *puVar6;
            puVar11[1] = uVar3;
            puVar11 = puVar11 + 2;
            *puVar6 = uVar5;
            puVar6[1] = uVar19;
            puVar6 = puVar6 + 2;
          } while (param_2 != puVar11);
        }
        else {
          do {
            iVar9 = iVar2;
            FUN_00579ee0(iVar7);
            iVar7 = iVar9;
            iVar2 = extraout_r1;
          } while (extraout_r1 != 0);
          if (iVar9 != 0) {
            puVar18 = puVar13 + iVar9 * 2;
            do {
              puVar6 = puVar18 + -2;
              uVar3 = *puVar6;
              uVar19 = puVar18[-1];
              puVar18 = puVar6;
              puVar11 = puVar6 + iVar16 * 2;
              do {
                puVar15 = puVar11;
                uVar5 = puVar15[1];
                *puVar18 = *puVar15;
                puVar18[1] = uVar5;
                iVar7 = (int)puVar10 - (int)puVar15 >> 3;
                puVar11 = puVar13 + (iVar16 - iVar7) * 2;
                if (iVar16 < iVar7) {
                  puVar11 = puVar15 + iVar16 * 2;
                }
                puVar18 = puVar15;
              } while (puVar11 != puVar6);
              *puVar15 = uVar3;
              puVar15[1] = uVar19;
              puVar18 = puVar6;
            } while (puVar6 != puVar13);
          }
          puVar18 = puVar13 + iVar17 * 2;
        }
      }
    }
LAB_003680b6:
    param_6 = param_6 - iVar1;
    param_5 = param_5 - iVar8;
    if (iVar1 + iVar8 < param_6 + param_5) {
      FUN_00367d10(param_1,puVar13,puVar18,param_4,iVar8,iVar1,param_7,param_8);
      param_2 = puVar10;
      param_1 = puVar18;
    }
    else {
      FUN_00367d10(puVar18,puVar10,param_3,param_4,param_5,param_6,param_7,param_8);
      param_3 = puVar18;
      param_2 = puVar13;
      param_6 = iVar1;
      param_5 = iVar8;
    }
  }
  if (param_6 < param_5) {
    if (param_2 == param_3) {
      return;
    }
    uVar3 = (int)param_3 + (-8 - (int)param_2);
    puVar13 = param_7;
    puVar10 = param_2;
    if ((uVar3 >> 3 != 0) &&
       ((iVar8 = (uVar3 & 0xfffffff8) + 8, (uint *)((int)param_2 + iVar8) <= param_7 ||
        ((uint *)(iVar8 + (int)param_7) <= param_2)))) {
      uVar5 = (uVar3 >> 3) + 1;
      uVar19 = uVar5 & 0xfffffffe;
      puVar18 = param_7 + uVar19 * 2;
      puVar10 = param_2 + uVar19 * 2;
      puVar6 = param_2;
      uVar3 = uVar19;
      do {
        uVar22 = *(undefined8 *)puVar6;
        uVar23 = *(undefined8 *)(puVar6 + 2);
        puVar6 = puVar6 + 4;
        uVar3 = uVar3 - 2;
        *(undefined8 *)puVar13 = uVar22;
        *(undefined8 *)(puVar13 + 2) = uVar23;
        puVar13 = puVar13 + 4;
      } while (uVar3 != 0);
      puVar13 = puVar18;
      if (uVar5 == uVar19) goto LAB_00368196;
    }
    do {
      uVar3 = *puVar10;
      uVar19 = puVar10[1];
      puVar10 = puVar10 + 2;
      puVar18 = puVar13 + 2;
      *puVar13 = uVar3;
      puVar13[1] = uVar19;
      puVar13 = puVar18;
    } while (param_3 != puVar10);
LAB_00368196:
    if (puVar18 == param_7) {
      return;
    }
    do {
      if (param_2 == param_1) {
        uVar3 = (int)puVar18 + (-8 - (int)param_7);
        if (uVar3 >> 3 != 0) {
          puVar13 = (uint *)~(uVar3 >> 3);
          iVar8 = (int)puVar13 * 2;
          if (param_3 + iVar8 < puVar18) {
            puVar13 = puVar18 + (int)puVar13 * 2;
          }
          if (param_3 + iVar8 >= puVar18 || param_3 <= puVar13) {
            uVar19 = (uVar3 >> 3) + 1;
            uVar5 = uVar19 & 0xfffffffe;
            iVar8 = -0x10;
            uVar3 = uVar5;
            do {
              puVar14 = (undefined8 *)((int)puVar18 + iVar8);
              uVar3 = uVar3 - 2;
              uVar22 = puVar14[1];
              puVar20 = (undefined8 *)((int)param_3 + iVar8);
              iVar8 = iVar8 + -0x10;
              *puVar20 = *puVar14;
              puVar20[1] = uVar22;
            } while (uVar3 != 0);
            puVar18 = puVar18 + uVar5 * -2;
            param_3 = param_3 + uVar5 * -2;
            if (uVar19 == uVar5) {
              return;
            }
          }
        }
        do {
          puVar13 = puVar18 + -2;
          uVar3 = puVar18[-1];
          param_3[-2] = *puVar13;
          param_3[-1] = uVar3;
          puVar18 = puVar13;
          param_3 = param_3 + -2;
        } while (param_7 != puVar13);
        return;
      }
      puVar13 = puVar18 + -2;
      uVar19 = *puVar13;
      puVar10 = param_2 + -2;
      uVar3 = *puVar10;
      puVar6 = puVar10;
      if ((*(char *)((int)param_2 + -2) != '\0') == (*(char *)((int)puVar18 + -2) != '\0')) {
        if (uVar19 == 0xffffffff) goto LAB_0036819c;
        if (uVar3 != 0xffffffff) {
          if (*(char *)((int)puVar18 + -2) == '\0') {
            if (uVar3 <= uVar19) goto LAB_0036819c;
          }
          else if (uVar19 <= uVar3) goto LAB_0036819c;
        }
      }
      else {
        if (*(char *)((int)param_2 + -2) != '\0') goto LAB_003681a2;
LAB_0036819c:
        puVar18 = puVar13;
        puVar10 = param_2;
        puVar6 = puVar13;
      }
LAB_003681a2:
      uVar3 = puVar6[1];
      param_3[-2] = *puVar6;
      param_3[-1] = uVar3;
      param_2 = puVar10;
      param_3 = param_3 + -2;
      if (puVar18 == param_7) {
        return;
      }
    } while( true );
  }
  if (param_1 == param_2) {
    return;
  }
  uVar3 = (int)param_2 + (-8 - (int)param_1);
  puVar13 = param_7;
  puVar10 = param_1;
  if ((uVar3 >> 3 != 0) &&
     ((iVar8 = (uVar3 & 0xfffffff8) + 8, (uint *)((int)param_1 + iVar8) <= param_7 ||
      ((uint *)(iVar8 + (int)param_7) <= param_1)))) {
    uVar5 = (uVar3 >> 3) + 1;
    uVar19 = uVar5 & 0xfffffffe;
    puVar6 = param_7 + uVar19 * 2;
    puVar10 = param_1 + uVar19 * 2;
    puVar18 = param_1;
    uVar3 = uVar19;
    do {
      uVar22 = *(undefined8 *)puVar18;
      uVar23 = *(undefined8 *)(puVar18 + 2);
      puVar18 = puVar18 + 4;
      uVar3 = uVar3 - 2;
      *(undefined8 *)puVar13 = uVar22;
      *(undefined8 *)(puVar13 + 2) = uVar23;
      puVar13 = puVar13 + 4;
    } while (uVar3 != 0);
    puVar13 = puVar6;
    if (uVar5 == uVar19) goto joined_r0x00368276;
  }
  do {
    uVar3 = *puVar10;
    uVar19 = puVar10[1];
    puVar10 = puVar10 + 2;
    puVar6 = puVar13 + 2;
    *puVar13 = uVar3;
    puVar13[1] = uVar19;
    puVar13 = puVar6;
  } while (param_2 != puVar10);
joined_r0x00368276:
  if (puVar6 == param_7) {
    return;
  }
  do {
    if (param_2 == param_3) {
      if ((int)puVar6 - (int)param_7 == 0) {
        return;
      }
      memmove(param_1,param_7,(int)puVar6 - (int)param_7);
      return;
    }
    if ((*(char *)((int)param_2 + 6) != '\0') == (*(char *)((int)param_7 + 6) != '\0')) {
      uVar3 = *param_2;
      if (uVar3 == 0xffffffff) break;
      uVar19 = *param_7;
      if (uVar19 != 0xffffffff) {
        if (*(char *)((int)param_2 + 6) == '\0') {
          if (uVar19 <= uVar3) break;
        }
        else if (uVar3 <= uVar19) break;
      }
    }
    else if (*(char *)((int)param_7 + 6) == '\0') break;
    uVar3 = *param_2;
    uVar19 = param_2[1];
    param_2 = param_2 + 2;
    *param_1 = uVar3;
    param_1[1] = uVar19;
    param_1 = param_1 + 2;
    if (param_7 == puVar6) {
      return;
    }
  } while( true );
  uVar3 = *param_7;
  uVar19 = param_7[1];
  param_7 = param_7 + 2;
  *param_1 = uVar3;
  param_1[1] = uVar19;
  param_1 = param_1 + 2;
  goto joined_r0x00368276;
}


// ==== 00368376  FUN_00368376  size=24

int * FUN_00368376(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    FUN_003726c4();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 0036838e  FUN_0036838e  size=32

int * FUN_0036838e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_003726e0(param_1,param_3,param_4,param_5);
  if (iVar1 != 0) {
    piVar2 = (int *)__wrap__Znwj(4);
    *piVar2 = iVar1;
    return piVar2;
  }
  return (int *)0x0;
}


// ==== 003683ae  FUN_003683ae  size=6

void FUN_003683ae(undefined4 *param_1)

{
  FUN_003728b8(*param_1);
  return;
}


// ==== 003683c0  FUN_003683c0  size=502

uint * FUN_003683c0(uint *param_1,uint param_2,undefined1 param_3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  *(undefined1 *)(param_1 + 3) = param_3;
  param_1[2] = param_2;
  param_1[4] = 0x3ed1eb85;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  puVar5 = (undefined8 *)__wrap__Znwj(0x124);
  *(undefined1 *)((int)puVar5 + 0xec) = 0xc;
  *(undefined4 *)((int)puVar5 + 0xe4) = 0xffffffff;
  *(undefined4 *)(puVar5 + 0x1d) = 0xffffffff;
  *(undefined1 *)(puVar5 + 0x1c) = 0xc;
  *(undefined4 *)(puVar5 + 0x1b) = 0xffffffff;
  *(undefined4 *)((int)puVar5 + 0xdc) = 0xffffffff;
  *(undefined1 *)((int)puVar5 + 0xd4) = 0xc;
  *(undefined4 *)((int)puVar5 + 0xcc) = 0xffffffff;
  *(undefined4 *)(puVar5 + 0x1a) = 0xffffffff;
  *(undefined1 *)(puVar5 + 0x19) = 0xc;
  *(undefined4 *)(puVar5 + 0x18) = 0xffffffff;
  *(undefined4 *)((int)puVar5 + 0xc4) = 0xffffffff;
  *(undefined1 *)((int)puVar5 + 0xbc) = 0xc;
  *(undefined4 *)((int)puVar5 + 0xb4) = 0xffffffff;
  *(undefined4 *)(puVar5 + 0x17) = 0xffffffff;
  *(undefined1 *)(puVar5 + 0x16) = 0xc;
  *(undefined4 *)(puVar5 + 0x15) = 0xffffffff;
  *(undefined4 *)((int)puVar5 + 0xac) = 0xffffffff;
  *(undefined1 *)((int)puVar5 + 0xa4) = 0xc;
  *(undefined4 *)((int)puVar5 + 0x9c) = 0xffffffff;
  *(undefined4 *)(puVar5 + 0x14) = 0xffffffff;
  *(undefined1 *)(puVar5 + 0x13) = 0xc;
  *(undefined4 *)(puVar5 + 0x12) = 0xffffffff;
  *(undefined4 *)((int)puVar5 + 0x94) = 0xffffffff;
  *(undefined1 *)((int)puVar5 + 0x8c) = 0xc;
  *(undefined4 *)((int)puVar5 + 0x84) = 0xffffffff;
  *(undefined4 *)(puVar5 + 0x11) = 0xffffffff;
  *(undefined1 *)(puVar5 + 0x10) = 0xc;
  *(undefined4 *)(puVar5 + 0xf) = 0xffffffff;
  *(undefined4 *)((int)puVar5 + 0x7c) = 0xffffffff;
  *(undefined1 *)((int)puVar5 + 0x74) = 0xc;
  *(undefined4 *)((int)puVar5 + 0x6c) = 0xffffffff;
  *(undefined4 *)(puVar5 + 0xe) = 0xffffffff;
  *(undefined1 *)(puVar5 + 0xd) = 0xc;
  *(undefined4 *)(puVar5 + 0xc) = 0xffffffff;
  *(undefined4 *)((int)puVar5 + 100) = 0xffffffff;
  *(undefined1 *)((int)puVar5 + 0x5c) = 0xc;
  *(undefined4 *)((int)puVar5 + 0x54) = 0xffffffff;
  *(undefined4 *)(puVar5 + 0xb) = 0xffffffff;
  *(undefined1 *)(puVar5 + 10) = 0xc;
  *(undefined4 *)(puVar5 + 9) = 0xffffffff;
  *(undefined4 *)((int)puVar5 + 0x4c) = 0xffffffff;
  *(undefined1 *)((int)puVar5 + 0x44) = 0xc;
  *(undefined4 *)((int)puVar5 + 0x3c) = 0xffffffff;
  *(undefined4 *)(puVar5 + 8) = 0xffffffff;
  *(undefined1 *)(puVar5 + 7) = 0xc;
  *(undefined4 *)(puVar5 + 6) = 0xffffffff;
  *(undefined4 *)((int)puVar5 + 0x34) = 0xffffffff;
  *(undefined1 *)((int)puVar5 + 0x2c) = 0xc;
  *(undefined4 *)((int)puVar5 + 0x24) = 0xffffffff;
  *(undefined4 *)(puVar5 + 5) = 0xffffffff;
  *(undefined1 *)(puVar5 + 4) = 0xc;
  *(undefined1 *)((int)puVar5 + 0x14) = 0xc;
  *(undefined4 *)(puVar5 + 3) = 0xffffffff;
  *(undefined4 *)((int)puVar5 + 0x1c) = 0xffffffff;
  *(undefined4 *)(puVar5 + 2) = 0xffffffff;
  *puVar5 = 0;
  puVar5[1] = 0xffffffff00000000;
  *(undefined4 *)(puVar5 + 0x1e) = 0;
  *(undefined4 *)((int)puVar5 + 0xf4) = 0;
  FUN_0057a3e8((int)puVar5 + 0xfc,0x28,0xff);
  param_1[8] = (uint)puVar5;
  puVar5 = (undefined8 *)__wrap__Znwj(0x40);
  *(undefined4 *)(puVar5 + 3) = 0x1403;
  *(undefined4 *)(puVar5 + 2) = 0;
  *(undefined4 *)((int)puVar5 + 0x14) = 0;
  *(undefined4 *)((int)puVar5 + 0x34) = 0;
  *(undefined4 *)(puVar5 + 7) = 0;
  *puVar5 = 0;
  puVar5[1] = 0x400000000;
  param_1[9] = (uint)puVar5;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)((int)puVar5 + 0x3c) = 0;
  *(undefined4 *)((int)puVar5 + 0x1c) = 0x7f7fffff;
  *(undefined4 *)(puVar5 + 4) = 0x7f7fffff;
  *(undefined4 *)((int)puVar5 + 0x24) = 0x7f7fffff;
  *(undefined4 *)(puVar5 + 5) = 0xff7fffff;
  *(undefined4 *)((int)puVar5 + 0x2c) = 0xff7fffff;
  *(undefined4 *)(puVar5 + 6) = 0xff7fffff;
  puVar6 = (undefined4 *)__wrap__Znwj(0x648);
  *(undefined8 *)(puVar6 + 6) = 4;
  *(undefined8 *)(puVar6 + 8) = 0x140300000000;
  *puVar6 = 0;
  puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6[0x10] = 0;
  puVar6[0x11] = 0;
  puVar6[4] = 0;
  puVar6[10] = 0x7f7fffff;
  puVar6[0xb] = 0x7f7fffff;
  puVar6[0xc] = 0x7f7fffff;
  puVar6[0xd] = 0xff7fffff;
  puVar6[0xe] = 0xff7fffff;
  puVar6[0xf] = 0xff7fffff;
  *(undefined4 *)((int)puVar6 + 0x49) = 0;
  *(undefined4 *)((int)puVar6 + 0x45) = 0;
  puVar6[5] = 0;
  FUN_001d35d0(puVar6 + 0x14);
  param_1[0xd] = (uint)puVar6;
  puVar6[0x191] = 0;
  puVar6 = (undefined4 *)__wrap__Znwj(0x4c);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6[0xc] = 0;
  puVar6[0xd] = uVar2;
  puVar6[0xe] = uVar3;
  puVar6[0xf] = uVar4;
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  *puVar6 = 0;
  puVar6[0xb] = 0x3f800000;
  puVar6[6] = 0x3f800000;
  puVar6[0x10] = 0x3f800000;
  puVar6[0x11] = 0;
  puVar6[0x12] = 0;
  puVar6[1] = 0x3f800000;
  param_1[0xe] = (uint)puVar6;
  *param_1 = DAT_00594b18;
  param_1[1] = DAT_00594b1c;
  bVar7 = 0xfffffffe < DAT_00594b18;
  DAT_00594b18 = DAT_00594b18 + 1;
  puVar6[2] = 0;
  puVar6[3] = uVar2;
  puVar6[4] = uVar3;
  puVar6[5] = uVar4;
  DAT_00594b1c = DAT_00594b1c + bVar7;
  puVar6[7] = 0;
  puVar6[8] = uVar2;
  puVar6[9] = uVar3;
  puVar6[10] = uVar4;
  param_1[0xf] = *(uint *)auVar1;
  param_1[0x10] = *(uint *)(auVar1 + (undefined1  [16])0x4);
  param_1[0x11] = *(uint *)(auVar1 + (undefined1  [16])0x8);
  param_1[0x12] = *(uint *)(auVar1 + (undefined1  [16])0xc);
  return param_1;
}


// ==== 00368680  FUN_00368680  size=460

void FUN_00368680(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    pcVar2 = 
    "\n  precision mediump float;\n  precision mediump sampler2D;\n\n  in vec2 oTexCoord;\n\n  uniform sampler2D circleTexture;\n  uniform vec4 UniformColor;\n\n  void main()\n  {\n    fragColor = UniformColor * texture(circleTexture, oTexCoord);\n  }\n"
    ;
    pcVar5 = 
    "\n  precision highp float;\n\n  in vec4 Position;\n  in vec2 TexCoord;\n\n  out vec2 oTexCoord;\n\n  void main()\n  {\n    gl_Position = TransformVertex(Position);\n    oTexCoord = TexCoord;\n  }\n"
    ;
    puVar4 = &DAT_00594b20;
    uVar7 = 2;
  }
  else {
    pcVar2 = 
    "\n  precision mediump float;\n\n  // 0.06 is the thickness of half the ring and an arbitrary value that seems correct\n  const float outerHalfWidth = 0.025;\n  const float innerHalfWidth = 0.01;\n  const vec3 blueColor = vec3(0.192, 0.357, 0.937);\n\n  in highp vec2 oTexCoord;\n\n  // value between 0 and 1 representing the circle radius as a percentage of the quad half width\n  uniform float Radius;\n  uniform float InnerAlpha;\n  uniform float FinalAlpha;\n  uniform float BlueTransition;\n\n  // an inverse exponential where y=1.0 at x=0.0 and y=0.0 at x=1.0 and where the derivative\n  // at x=0 is -10 and the derivative at x=1 is -0.1\n  float gradientCurve(float x) {\n    return 0.121 / (clamp(x, 0.0, 1.0) + 0.11) - 0.11;\n  }\n\n  void main()\n  {\n    highp vec2 distanceVector = oTexCoord * 2.0 - 1.0;\n    highp float distance = length(distanceVector);\n\n    // the outer ring is black\n    // calculate the distance change delta value to be used in the antialias calculation\n    float outerRingCenter = Radius - outerHalfWidth;\n    float outerRingStart = Radius - outerHalfWidth * 2.0;\n    float outerRingDelta = 1.0 - abs(distance - outerRingCenter) / outerHalfWidth;\n\n    // the inner ring is white\n    // calculate the distance change delta value to be used in the antialias calculation\n    float whiteRingCenter = Radius - outerHalfWidth * 2.0 - innerHalfWidth;\n    float whiteRingStart = Radius - outerHalfWidth * 2.0 - innerHalfWidth * 2.0;\n    // clamp the inner ring value so it starts in the middle of the outer black ring\n    float innerWhiteClamp = 1.0 - step(outerRingCenter, distance);\n    float innerWhiteDelta = distance - whiteRingStart;\n\n    // the inside of the circle is a gradient\n    // clamp the inner gradient color so it starts in the middle of the inner white ring\n    float innerAlphaClamp = 1.0 - step(whiteRingCenter, distance);\n    // clamp this value now because we scale the input between 0 and whiteRingStart,\n    // but clamp the output between 0 and whiteRingCenter, which isnt sufficient, but\n    // the bleed is needed to ..." /* TRUNCATED STRING LITERAL */
    ;
    pcVar5 = 
    "\n  precision highp float;\n\n  in vec4 Position;\n  in vec2 TexCoord;\n\n  out vec2 oTexCoord;\n\n  void main()\n  {\n    gl_Position = TransformVertex( Position );\n    oTexCoord = TexCoord;\n  }\n"
    ;
    puVar4 = &DAT_00589fe0;
    uVar7 = 4;
  }
  FUN_004c8840(&local_140,0,pcVar5,0,pcVar2,puVar4,uVar7,300,1,0,1);
  memcpy(*(void **)(param_1 + 0x20),&local_140,0x124);
  FUN_004c82b0(&local_140,1,1,0);
  puVar8 = *(undefined8 **)(param_1 + 0x24);
  puVar8[4] = local_120;
  puVar8[5] = uStack_118;
  *(undefined4 *)(puVar8 + 6) = local_110;
  *puVar8 = local_140;
  puVar8[1] = uStack_138;
  puVar8[2] = local_130;
  puVar8[3] = uStack_128;
  if (*(int *)((int)puVar8 + 0x34) != 0) {
    *(int *)(puVar8 + 7) = *(int *)((int)puVar8 + 0x34);
    __wrap__ZdlPv();
    *(undefined4 *)((int)puVar8 + 0x34) = 0;
    *(undefined4 *)(puVar8 + 7) = 0;
    *(undefined4 *)((int)puVar8 + 0x3c) = 0;
  }
  *(undefined4 *)((int)puVar8 + 0x34) = local_10c;
  *(undefined4 *)(puVar8 + 7) = local_108;
  *(undefined4 *)((int)puVar8 + 0x3c) = local_104;
  cVar1 = *(char *)(param_1 + 0xc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(*(char **)(param_1 + 0x34));
  puVar6 = *(undefined8 **)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x34);
  uVar10 = puVar6[2];
  uVar11 = puVar6[3];
  uVar12 = puVar6[4];
  uVar13 = puVar6[5];
  puVar8 = (undefined8 *)(iVar3 + 0xc);
  uVar9 = puVar6[1];
  *puVar8 = *puVar6;
  *(undefined8 *)(iVar3 + 0x14) = uVar9;
  uVar7 = *(undefined4 *)(puVar6 + 6);
  *(undefined8 *)(iVar3 + 0x2c) = uVar12;
  *(undefined8 *)(iVar3 + 0x34) = uVar13;
  *(undefined8 *)(iVar3 + 0x1c) = uVar10;
  *(undefined8 *)(iVar3 + 0x24) = uVar11;
  *(undefined4 *)(iVar3 + 0x3c) = uVar7;
  if (cVar1 == '\0') {
    if (puVar8 != puVar6) {
      FUN_001b5064(iVar3 + 0x40,*(undefined4 *)((int)puVar6 + 0x34),*(undefined4 *)(puVar6 + 7));
    }
    iVar3 = *(int *)(param_1 + 0x34);
    memcpy((void *)(iVar3 + 0x50),*(void **)(param_1 + 0x20),0x124);
    *(undefined4 *)(iVar3 + 0x53c) = 0xde1;
    *(int *)(iVar3 + 0x1d4) = param_1 + 0x3c;
    *(int *)(iVar3 + 0x1b0) = iVar3 + 0x538;
    *(undefined4 *)(iVar3 + 0x538) = 0;
    *(undefined1 *)(iVar3 + 0x1c0) = 0;
    *(undefined2 *)(iVar3 + 0x1a2) = 1;
  }
  else {
    if (puVar8 != puVar6) {
      FUN_001b5064(iVar3 + 0x40,*(undefined4 *)((int)puVar6 + 0x34),*(undefined4 *)(puVar6 + 7));
    }
    iVar3 = *(int *)(param_1 + 0x34);
    memcpy((void *)(iVar3 + 0x50),*(void **)(param_1 + 0x20),0x124);
    *(int *)(iVar3 + 0x21c) = param_1 + 0x1c;
    *(int *)(iVar3 + 0x1f8) = param_1 + 0x18;
    *(int *)(iVar3 + 0x1d4) = param_1 + 0x14;
    *(int *)(iVar3 + 0x1b0) = param_1 + 0x10;
    *(undefined2 *)(iVar3 + 0x1a2) = 1;
    *(undefined1 *)(iVar3 + 0x19c) = 0;
  }
  *(undefined4 *)(iVar3 + 0x184) = 1;
  *(undefined8 *)(iVar3 + 0x174) = 0x30200008006;
  *(undefined8 *)(iVar3 + 0x17c) = 0x100000303;
  *(undefined4 *)(iVar3 + 0x198) = 2;
  *(undefined1 *)(iVar3 + 0x19d) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x44) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x48) = 1;
  return;
}


// ==== 0036887c  FUN_0036887c  size=116

int FUN_0036887c(int param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  
  piVar1 = (int *)(param_1 + 0x24);
  FUN_004c8250(*piVar1);
  FUN_004c8e80(*(undefined4 *)(param_1 + 0x20));
  iVar2 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  pbVar3 = *(byte **)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (pbVar3 != (byte *)0x0) {
    if (*(int *)(pbVar3 + 0x40) != 0) {
      *(int *)(pbVar3 + 0x44) = *(int *)(pbVar3 + 0x40);
      __wrap__ZdlPv();
    }
    if ((*pbVar3 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar3 + 8));
    }
    __wrap__ZdlPv(pbVar3);
  }
  iVar2 = *piVar1;
  *piVar1 = 0;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x34) != 0) {
      *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x34);
      __wrap__ZdlPv();
    }
    __wrap__ZdlPv(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00368920  FUN_00368920  size=1914

void FUN_00368920(undefined4 param_1,float param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5,int param_6,float param_7,float *param_8,float *param_9,int param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 float param_15,undefined4 param_16,undefined4 param_17,float *param_18,
                 float param_19)

{
  float *__sinx;
  float *__sinx_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 local_240;
  float local_23c;
  undefined4 local_238;
  float local_234;
  float local_230;
  float local_22c;
  undefined4 local_228;
  float local_224;
  float fStack_220;
  undefined8 uStack_21c;
  undefined8 local_214;
  undefined4 local_20c;
  float local_208;
  float local_204;
  undefined4 local_200;
  float local_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined4 uStack_1f0;
  undefined4 local_1ec;
  float local_1e8;
  undefined4 local_1e4;
  float fStack_1e0;
  undefined8 uStack_1dc;
  ulonglong local_1d4;
  float fStack_1cc;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  float local_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined4 uStack_1b0;
  undefined4 local_1ac;
  float local_1a8;
  float local_1a4;
  float fStack_1a0;
  float local_19c;
  undefined4 uStack_198;
  float local_194;
  float local_190;
  float fStack_18c;
  float fStack_188;
  undefined4 uStack_184;
  float local_180;
  float local_17c;
  float fStack_178;
  float fStack_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  float local_164;
  float fStack_160;
  float local_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  float local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined1 auStack_128 [64];
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  undefined4 local_6c;
  
  fVar7 = 1.0;
  fVar18 = *param_8;
  fVar19 = param_8[1];
  fVar20 = param_8[2];
  fVar24 = *param_9;
  fVar22 = param_9[2];
  fVar5 = *(float *)(param_6 + 0x2c) +
          fVar18 * *(float *)(param_6 + 0x20) + fVar19 * *(float *)(param_6 + 0x24) +
          fVar20 * *(float *)(param_6 + 0x28);
  fVar21 = (1.0 / (*(float *)(param_6 + 0x3c) +
                  *(float *)(param_6 + 0x30) * fVar18 + *(float *)(param_6 + 0x34) * fVar19 +
                  *(float *)(param_6 + 0x38) * fVar20)) * fVar5;
  atan2f(fVar5,param_2);
  fVar5 = param_9[1];
  if (*(char *)(param_3 + 3) == '\0') {
    if (param_7 <= 0.0) {
      return;
    }
    if (param_10 < 1) {
      return;
    }
    fVar9 = *param_18;
    fVar14 = param_18[3];
    fVar15 = fVar9 * 0.0;
    fVar11 = param_18[1];
    fVar17 = fVar14 * 0.0;
    fVar13 = param_18[2];
    fVar8 = fVar11 * 0.0;
    fVar12 = fVar13 * 0.0;
    fVar6 = ((fVar17 - fVar15) - fVar11) - fVar12;
    fVar10 = (fVar17 + fVar15 + fVar8) - fVar13;
    fVar16 = fVar12 + fVar8 + (fVar14 - fVar15);
    fVar12 = fVar12 + ((fVar17 + fVar9) - fVar8);
    fVar15 = (fVar14 * fVar16 + (fVar13 * fVar10 - fVar11 * fVar6)) - fVar9 * fVar12;
    fVar9 = fVar14 * fVar12 + fVar9 * fVar16 + (-(fVar11 * fVar10) - fVar13 * fVar6);
    fVar8 = SQRT(fVar22 * fVar22 + fVar24 * fVar24 + fVar5 * fVar5);
    fVar6 = SQRT(fVar9 * fVar9 + fVar15 * fVar15 + 0.0);
    if (fVar8 != 0.0) {
      fVar8 = 1.0 / fVar8;
    }
    fStack_94 = 1.0;
    if (fVar6 != 0.0) {
      fVar6 = 1.0 / fVar6;
    }
    fVar15 = fVar15 * fVar6;
    local_90 = fVar5 * fVar8;
    fVar5 = fVar6 * 0.0;
    local_a0 = fVar24 * fVar8;
    fVar22 = fVar22 * fVar8;
    fVar9 = fVar9 * fVar6;
    fVar24 = fVar22 * fVar9 + local_a0 * fVar5 + local_90 * fVar15;
    if (((int)((uint)(fVar24 < -0.9999) << 0x1f) < 0) || (0.9999 < fVar24)) {
      local_a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_90 = 0.0;
      fStack_a4 = 0.0;
      local_a8 = fStack_94;
      fStack_8c = local_a0;
      local_88 = local_9c;
      fStack_84 = local_98;
      local_78 = local_a0;
      fStack_74 = local_9c;
      fStack_70 = local_98;
    }
    else {
      local_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_98 = local_a0 * fVar9 - fVar22 * fVar5;
      local_a8 = fVar22 * fVar15 - local_90 * fVar9;
      local_88 = local_90 * fVar5 - local_a0 * fVar15;
      fVar7 = SQRT(local_88 * local_88 + local_a8 * local_a8 + local_98 * local_98);
      if (fVar7 != 0.0) {
        fVar7 = 1.0 / fVar7;
      }
      local_88 = local_88 * fVar7;
      local_a8 = local_a8 * fVar7;
      local_98 = local_98 * fVar7;
      fStack_8c = 0.0;
      local_9c = 0.0;
      fStack_84 = local_a0 * local_98 - local_90 * local_a8;
      fStack_a4 = local_90 * local_88 - fVar22 * local_98;
      fStack_94 = fVar22 * local_a8 - local_a0 * local_88;
      fVar7 = fVar22;
    }
    uStack_7c = 0;
    fVar5 = 0.0;
    fVar22 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    fVar24 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_190 = 0.0;
    local_1a4 = 0.0;
    local_1bc = 0.0;
    local_1e8 = param_7 * 0.05 * ABS(fVar21);
    local_1e4 = 0;
    uStack_1dc = CONCAT44(uVar3,fVar24);
    local_6c = 0x3f800000;
    local_180 = 1.0;
    local_16c = 0x3f800000;
    local_194 = 1.0;
    local_1a8 = 1.0;
    fStack_178 = 0.0;
    fStack_174 = 0.0;
    local_170 = 0;
    local_1ac = 0x3f800000;
    local_1d4 = (ulonglong)(uint)local_1e8;
    fStack_1e0 = fVar22;
    fStack_1cc = fVar22;
    local_1c8 = fVar24;
    local_1c4 = uVar3;
    local_1c0 = local_1e8;
    fStack_1b8 = fVar22;
    fStack_1b4 = fVar24;
    uStack_1b0 = uVar3;
    fStack_1a0 = fVar22;
    local_19c = fVar18;
    uStack_198 = uVar3;
    fStack_18c = fVar19;
    fStack_188 = fVar24;
    uStack_184 = uVar3;
    local_17c = fVar20;
    local_80 = fVar7;
    FUN_001a6c6c(&local_168);
    fVar7 = (float)FUN_001a6c6c(auStack_128,&local_168,&local_a8);
    sincosf(fVar7,(float *)0x40490fda,&local_23c);
    local_208 = -local_23c;
    local_1ec = 0x3f800000;
    uStack_21c = 0;
    local_214 = 0x3f800000;
    local_200 = local_240;
    local_204 = 0.0;
    local_20c = 0;
    fStack_220 = local_23c;
    local_224 = 0.0;
    local_228 = local_240;
    local_1fc = fVar5;
    fStack_1f8 = fVar22;
    fStack_1f4 = fVar24;
    uStack_1f0 = uVar3;
    FUN_001a6c6c(&local_e8,auStack_128);
    if (param_5 != 0) {
      puVar4 = *(undefined4 **)(param_5 + 0xd8);
      if (puVar4 < *(undefined4 **)(param_5 + 0xdc)) {
        uVar3 = 0;
        uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *puVar4 = 0xffffffff;
        puVar4[1] = 0xffffffff;
        puVar4[2] = 0xffffffff;
        puVar4[3] = 0;
        puVar4[0x1c] = 0;
        puVar4[0x1d] = 0;
        puVar4[0x14] = 0;
        puVar4[0x15] = uVar23;
        puVar4[0x16] = uVar25;
        puVar4[0x17] = uVar26;
        puVar4[0x10] = 0;
        puVar4[0x11] = uVar23;
        puVar4[0x12] = uVar25;
        puVar4[0x13] = uVar26;
        puVar4[0xc] = 0;
        puVar4[0xd] = uVar23;
        puVar4[0xe] = uVar25;
        puVar4[0xf] = uVar26;
        puVar4[8] = 0;
        puVar4[9] = uVar23;
        puVar4[10] = uVar25;
        puVar4[0xb] = uVar26;
        puVar4[0x18] = 0;
        puVar4[0x19] = uVar23;
        puVar4[0x1a] = uVar25;
        puVar4[0x1b] = uVar26;
        puVar4[4] = 0;
        puVar4[5] = uVar23;
        puVar4[6] = uVar25;
        puVar4[7] = uVar26;
        FUN_003dd968();
        puVar4[0x18] = uVar3;
        puVar4[0x19] = uVar23;
        puVar4[0x1a] = uVar25;
        puVar4[0x1b] = uVar26;
        puVar2 = puVar4 + 0x1e;
        puVar4[0x1c] = 0;
        *(undefined4 **)(param_5 + 0xd8) = puVar2;
      }
      else {
        FUN_003690e8(param_5 + 0xd4);
        puVar2 = *(undefined4 **)(param_5 + 0xd8);
      }
      uVar3 = param_3[1];
      puVar2[-0x1e] = *param_3;
      puVar2[-0x1d] = uVar3;
      puVar2[-0x1c] = param_3[2];
      puVar2[-0x1b] = 0;
      *(undefined8 *)(puVar2 + -0x12) = local_c8;
      *(undefined8 *)(puVar2 + -0x10) = uStack_c0;
      *(undefined8 *)(puVar2 + -0x16) = local_d8;
      *(undefined8 *)(puVar2 + -0x14) = uStack_d0;
      puVar2[-0x1a] = local_e8;
      puVar2[-0x19] = uStack_e4;
      puVar2[-0x18] = uStack_e0;
      puVar2[-0x17] = uStack_dc;
      puVar2[-10] = param_11;
      puVar2[-9] = param_12;
      puVar2[-8] = param_13;
      puVar2[-7] = param_14;
      puVar2[-6] = param_10;
      goto LAB_003690a2;
    }
    param_3[0x11] = param_13;
    iVar1 = param_3[0xe];
    param_3[0x12] = param_14;
    param_3[0xf] = param_11;
    param_3[0x10] = param_12;
    *(undefined8 *)(iVar1 + 0x34) = local_b8;
    *(undefined8 *)(iVar1 + 0x3c) = uStack_b0;
    *(undefined8 *)(iVar1 + 0x24) = local_c8;
    *(undefined8 *)(iVar1 + 0x2c) = uStack_c0;
    *(undefined8 *)(iVar1 + 0x14) = local_d8;
    *(undefined8 *)(iVar1 + 0x1c) = uStack_d0;
    *(undefined4 *)(iVar1 + 4) = local_e8;
    *(undefined4 *)(iVar1 + 8) = uStack_e4;
    *(undefined4 *)(iVar1 + 0xc) = uStack_e0;
    *(undefined4 *)(iVar1 + 0x10) = uStack_dc;
    *(int *)(param_3[0xd] + 0x538) = param_10;
    uVar3 = param_3[0xe];
  }
  else {
    fVar7 = 0.0;
    fVar5 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    fVar22 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fVar21 = fVar21 * 0.8 + param_19 * -0.19999999;
    fVar24 = fVar21 * 0.05;
    asinf(fVar21);
    local_140 = 0x3f800000;
    local_12c = 0x3f800000;
    local_154 = 0x3f800000;
    local_168 = 0x3f800000;
    local_138 = 0;
    uStack_134 = 0;
    local_130 = 0;
    local_16c = 0x3f800000;
    local_1a8 = fVar24;
    local_1a4 = fVar7;
    fStack_1a0 = fVar5;
    local_19c = fVar22;
    uStack_198 = uVar3;
    local_194 = fVar24;
    local_190 = fVar7;
    fStack_18c = fVar5;
    fStack_188 = fVar22;
    uStack_184 = uVar3;
    local_180 = fVar24;
    local_17c = fVar7;
    fStack_178 = fVar5;
    fStack_174 = fVar22;
    local_170 = uVar3;
    local_164 = fVar7;
    fStack_160 = fVar5;
    local_15c = fVar18;
    uStack_158 = uVar3;
    local_150 = fVar7;
    fStack_14c = fVar19;
    fStack_148 = fVar22;
    uStack_144 = uVar3;
    local_13c = fVar20;
    fVar18 = (float)FUN_001a6c6c(auStack_128,&local_168,&local_1a8);
    sincosf(fVar18,__sinx,&local_22c);
    local_1c8 = -local_22c;
    uStack_1dc = 0;
    local_1d4 = 0x3f800000;
    local_1ac = 0x3f800000;
    local_1c0 = local_230;
    local_1c4 = 0;
    fStack_1cc = 0.0;
    fStack_1e0 = local_22c;
    local_1e4 = 0;
    local_1e8 = local_230;
    local_1bc = fVar7;
    fStack_1b8 = fVar5;
    fStack_1b4 = fVar22;
    uStack_1b0 = uVar3;
    fVar18 = (float)FUN_001a6c6c(&local_e8,auStack_128);
    sincosf(fVar18,__sinx_00,&local_234);
    local_204 = -local_234;
    uStack_21c = CONCAT44(uVar3,fVar22);
    local_1ec = 0x3f800000;
    local_200 = local_238;
    local_20c = 0;
    local_208 = 0.0;
    local_214 = CONCAT44(local_234,local_238);
    local_228 = 0x3f800000;
    local_224 = fVar7;
    fStack_220 = fVar5;
    local_1fc = fVar7;
    fStack_1f8 = fVar5;
    fStack_1f4 = fVar22;
    uStack_1f0 = uVar3;
    FUN_001a6c6c(&local_a8,&local_e8);
    if (param_15 <= 0.0) {
      return;
    }
    if (param_5 != 0) {
      puVar4 = *(undefined4 **)(param_5 + 0xd8);
      if (puVar4 < *(undefined4 **)(param_5 + 0xdc)) {
        uVar3 = 0;
        uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *puVar4 = 0xffffffff;
        puVar4[1] = 0xffffffff;
        puVar4[2] = 0xffffffff;
        puVar4[3] = 0;
        puVar4[0x1c] = 0;
        puVar4[0x1d] = 0;
        puVar4[0x14] = 0;
        puVar4[0x15] = uVar23;
        puVar4[0x16] = uVar25;
        puVar4[0x17] = uVar26;
        puVar4[0x10] = 0;
        puVar4[0x11] = uVar23;
        puVar4[0x12] = uVar25;
        puVar4[0x13] = uVar26;
        puVar4[0xc] = 0;
        puVar4[0xd] = uVar23;
        puVar4[0xe] = uVar25;
        puVar4[0xf] = uVar26;
        puVar4[8] = 0;
        puVar4[9] = uVar23;
        puVar4[10] = uVar25;
        puVar4[0xb] = uVar26;
        puVar4[0x18] = 0;
        puVar4[0x19] = uVar23;
        puVar4[0x1a] = uVar25;
        puVar4[0x1b] = uVar26;
        puVar4[4] = 0;
        puVar4[5] = uVar23;
        puVar4[6] = uVar25;
        puVar4[7] = uVar26;
        FUN_003dd968();
        puVar4[0x18] = uVar3;
        puVar4[0x19] = uVar23;
        puVar4[0x1a] = uVar25;
        puVar4[0x1b] = uVar26;
        puVar2 = puVar4 + 0x1e;
        puVar4[0x1c] = 0;
        *(undefined4 **)(param_5 + 0xd8) = puVar2;
      }
      else {
        FUN_003690e8(param_5 + 0xd4);
        puVar2 = *(undefined4 **)(param_5 + 0xd8);
      }
      uVar3 = param_3[1];
      puVar2[-0x1e] = *param_3;
      puVar2[-0x1d] = uVar3;
      puVar2[-0x1c] = param_3[2];
      puVar2[-0x1b] = 2;
      local_b8 = CONCAT44(fStack_74,local_78);
      uStack_b0 = CONCAT44(local_6c,fStack_70);
      *(ulonglong *)(puVar2 + -0x12) = CONCAT44(fStack_84,local_88);
      *(ulonglong *)(puVar2 + -0x10) = CONCAT44(uStack_7c,local_80);
      *(ulonglong *)(puVar2 + -0x16) = CONCAT44(fStack_94,local_98);
      *(ulonglong *)(puVar2 + -0x14) = CONCAT44(fStack_8c,local_90);
      puVar2[-0x1a] = local_a8;
      puVar2[-0x19] = fStack_a4;
      puVar2[-0x18] = local_a0;
      puVar2[-0x17] = local_9c;
      puVar2[-5] = param_15;
      puVar2[-4] = param_16;
      puVar2[-3] = param_7;
      puVar2[-2] = param_17;
LAB_003690a2:
      *(undefined8 *)(puVar2 + -0xe) = local_b8;
      *(undefined8 *)(puVar2 + -0xc) = uStack_b0;
      return;
    }
    iVar1 = param_3[0xe];
    param_3[4] = param_15;
    param_3[5] = param_16;
    param_3[6] = param_7;
    param_3[7] = param_17;
    *(ulonglong *)(iVar1 + 0x34) = CONCAT44(fStack_74,local_78);
    *(ulonglong *)(iVar1 + 0x3c) = CONCAT44(local_6c,fStack_70);
    *(ulonglong *)(iVar1 + 0x24) = CONCAT44(fStack_84,local_88);
    *(ulonglong *)(iVar1 + 0x2c) = CONCAT44(uStack_7c,local_80);
    *(ulonglong *)(iVar1 + 0x14) = CONCAT44(fStack_94,local_98);
    *(ulonglong *)(iVar1 + 0x1c) = CONCAT44(fStack_8c,local_90);
    *(float *)(iVar1 + 4) = local_a8;
    *(float *)(iVar1 + 8) = fStack_a4;
    *(float *)(iVar1 + 0xc) = local_a0;
    *(float *)(iVar1 + 0x10) = local_9c;
    uVar3 = param_3[0xe];
  }
  FUN_00366f40(param_4,uVar3);
  return;
}


// ==== 003690e8  FUN_003690e8  size=266

void FUN_003690e8(int *param_1)

{
  int iVar1;
  int iVar2;
  void *__src;
  size_t __n;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar3 = iVar1 * -0x11111111 + 1;
  if (0x2222222 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - *param_1 >> 3;
  if (uVar3 <= (uint)(iVar2 * -0x22222222)) {
    uVar3 = iVar2 * -0x22222222;
  }
  if (0x1111110 < (uint)(iVar2 * -0x11111111)) {
    uVar3 = 0x2222222;
  }
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x2222222 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar3 * 0x78);
  }
  uVar5 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = iVar2 + iVar1 * 8;
  *(undefined4 *)(iVar2 + iVar1 * 8) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x70) = 0;
  *(undefined4 *)(iVar4 + 0x74) = 0;
  *(undefined4 *)(iVar4 + 0x50) = 0;
  *(undefined4 *)(iVar4 + 0x54) = uVar6;
  *(undefined4 *)(iVar4 + 0x58) = uVar7;
  *(undefined4 *)(iVar4 + 0x5c) = uVar8;
  *(undefined4 *)(iVar4 + 0x40) = 0;
  *(undefined4 *)(iVar4 + 0x44) = uVar6;
  *(undefined4 *)(iVar4 + 0x48) = uVar7;
  *(undefined4 *)(iVar4 + 0x4c) = uVar8;
  *(undefined4 *)(iVar4 + 0x30) = 0;
  *(undefined4 *)(iVar4 + 0x34) = uVar6;
  *(undefined4 *)(iVar4 + 0x38) = uVar7;
  *(undefined4 *)(iVar4 + 0x3c) = uVar8;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x20) = 0;
  *(undefined4 *)(iVar4 + 0x24) = uVar6;
  *(undefined4 *)(iVar4 + 0x28) = uVar7;
  *(undefined4 *)(iVar4 + 0x2c) = uVar8;
  *(undefined4 *)(iVar4 + 4) = 0xffffffff;
  *(undefined4 *)(iVar4 + 8) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x60) = 0;
  *(undefined4 *)(iVar4 + 100) = uVar6;
  *(undefined4 *)(iVar4 + 0x68) = uVar7;
  *(undefined4 *)(iVar4 + 0x6c) = uVar8;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  *(undefined4 *)(iVar4 + 0x14) = uVar6;
  *(undefined4 *)(iVar4 + 0x18) = uVar7;
  *(undefined4 *)(iVar4 + 0x1c) = uVar8;
  FUN_003dd968();
  __src = (void *)*param_1;
  iVar1 = param_1[1];
  *(undefined4 *)(iVar4 + 0x60) = uVar5;
  *(undefined4 *)(iVar4 + 100) = uVar6;
  *(undefined4 *)(iVar4 + 0x68) = uVar7;
  *(undefined4 *)(iVar4 + 0x6c) = uVar8;
  __n = iVar1 - (int)__src;
  *(undefined4 *)(iVar4 + 0x70) = 0;
  if (0 < (int)__n) {
    memcpy((void *)(iVar4 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)(iVar4 - __n);
  param_1[1] = iVar4 + 0x78;
  param_1[2] = iVar2 + uVar3 * 0x78;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 00369204  FUN_00369204  size=14

void FUN_00369204(int param_1)

{
  undefined4 in_stack_00000000;
  
                    /* WARNING: Could not recover jumptable at 0x0036920e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_00369212 + (uint)(byte)(&DAT_00369212)[*(int *)(param_1 + 8)] * 2))
            (param_1,in_stack_00000000);
  return;
}


// ==== 00369390  FUN_00369390  size=12

bool FUN_00369390(int param_1)

{
  return *(int *)(param_1 + 8) == 3;
}


// ==== 0036939c  FUN_0036939c  size=12

bool FUN_0036939c(int param_1)

{
  return *(int *)(param_1 + 8) == 2;
}


// ==== 003697f0  FUN_003697f0  size=86

undefined4 * FUN_003697f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_003697f0_1_0058a028;
  if (param_1[7] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x10))();
  }
  if (param_1[8] != 0) {
    (**(code **)(*(int *)param_1[6] + 0x10))();
  }
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_00369624_1_0058a008;
  if (param_1[5] != 0) {
    glDeleteFramebuffers(0);
    if (param_1[5] != 0) {
      __wrap__ZdaPv();
    }
    param_1[5] = 0;
  }
  return param_1;
}


// ==== 00369920  FUN_00369920  size=86

void FUN_00369920(int param_1)

{
  int *piVar1;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_34 = 0x100000000;
    uStack_2c = 0x300000002;
    local_44 = 0x100000001;
    uStack_3c = 0x200000002;
    local_20 = 0;
    local_24 = 0x3f800000;
    (**(code **)(*piVar1 + 0x24))(piVar1,&local_44);
    local_44 = 0;
    uStack_3c = 0x100000001;
    (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(*(int **)(param_1 + 0x20),&local_44);
  }
  return;
}


// ==== 003699b0  FUN_003699b0  size=86

void FUN_003699b0(int param_1,undefined8 *param_2)

{
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0x100000000;
  uStack_2c = 0x300000002;
  local_44 = 0x100000001;
  uStack_3c = 0x200000002;
  local_20 = 0;
  local_24 = 0x3f800000;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))(*(int **)(param_1 + 0x1c),&local_44);
  local_34 = *param_2;
  uStack_2c = param_2[1];
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x20))(*(int **)(param_1 + 0x1c),&local_44);
  return;
}


// ==== 00369a30  FUN_00369a30  size=202

undefined4 *
FUN_00369a30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,void *param_14,undefined4 *param_15,undefined4 param_16,
            undefined1 param_17,undefined4 param_18)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 5));
  param_1[0xd] = param_13;
  param_1[8] = param_8;
  param_1[9] = param_9;
  param_1[10] = param_10;
  param_1[0xb] = param_11;
  param_1[0xc] = param_12;
  memcpy(param_1 + 0xe,param_14,0x60);
  *(undefined1 *)((int)param_1 + 0xad) = param_17;
  param_1[0x26] = 0;
  param_1[0x27] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x28] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 1;
  FUN_003cda60(param_1 + 0x2c);
  uVar1 = *param_15;
  uVar2 = param_15[1];
  uVar3 = param_15[2];
  uVar4 = param_15[3];
  uVar5 = *(undefined8 *)(param_15 + 0xc);
  uVar6 = *(undefined8 *)(param_15 + 0xe);
  uVar7 = *(undefined8 *)(param_15 + 4);
  uVar8 = *(undefined8 *)(param_15 + 6);
  uVar9 = *(undefined8 *)(param_15 + 8);
  uVar10 = *(undefined8 *)(param_15 + 10);
  param_1[0x16a] = param_16;
  param_1[0x156] = uVar1;
  param_1[0x157] = uVar2;
  param_1[0x158] = uVar3;
  param_1[0x159] = uVar4;
  *(undefined8 *)(param_1 + 0x162) = uVar5;
  *(undefined8 *)(param_1 + 0x164) = uVar6;
  *(undefined8 *)(param_1 + 0x15e) = uVar9;
  *(undefined8 *)(param_1 + 0x160) = uVar10;
  *(undefined8 *)(param_1 + 0x15a) = uVar7;
  *(undefined8 *)(param_1 + 0x15c) = uVar8;
  *(undefined1 *)(param_1 + 0x166) = 0;
  param_1[0x167] = 0x3f800000;
  param_1[0x168] = 0x3f800000;
  param_1[0x169] = 0;
  param_1[0x16b] = param_18;
  return param_1;
}


// ==== 00369b6c  FUN_00369b6c  size=88

void FUN_00369b6c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = *param_2;
  iVar3 = param_2[1];
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = *(int **)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa0) = uVar5;
  *(int *)(param_1 + 0xa4) = iVar3;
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
      return;
    }
    return;
  }
  return;
}


// ==== 00369bc4  FUN_00369bc4  size=88

void FUN_00369bc4(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = *param_2;
  iVar3 = param_2[1];
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  piVar4 = *(int **)(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x98) = uVar5;
  *(int *)(param_1 + 0x9c) = iVar3;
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
      return;
    }
    return;
  }
  return;
}


// ==== 00369c1c  FUN_00369c1c  size=6

void FUN_00369c1c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5b0) = param_2;
  return;
}


// ==== 00369c22  FUN_00369c22  size=16

void FUN_00369c22(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x59c) = param_2;
  *(undefined4 *)(param_1 + 0x5a0) = param_3;
  *(undefined4 *)(param_1 + 0xa8) = 1;
  return;
}


// ==== 00369c32  FUN_00369c32  size=16

void FUN_00369c32(int param_1,undefined1 param_2,undefined4 param_3)

{
  *(undefined1 *)(param_1 + 0x598) = param_2;
  *(undefined4 *)(param_1 + 0x59c) = param_3;
  *(undefined4 *)(param_1 + 0xa8) = 2;
  return;
}


// ==== 00369c42  FUN_00369c42  size=22

void FUN_00369c42(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x59c) = param_3;
  *(undefined4 *)(param_1 + 0xa8) = 3;
  *(undefined4 *)(param_1 + 0x5a0) = param_4;
  *(undefined4 *)(param_1 + 0x5a4) = param_2;
  return;
}


// ==== 00369c58  FUN_00369c58  size=20

void FUN_00369c58(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x598) = param_2;
  *(undefined4 *)(param_1 + 0xa8) = 4;
  *(undefined4 *)(param_1 + 0x5a0) = param_4;
  *(undefined4 *)(param_1 + 0x5a4) = param_3;
  return;
}


// ==== 00369c6c  FUN_00369c6c  size=6

void FUN_00369c6c(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xac) = param_2;
  return;
}


// ==== 00369c72  FUN_00369c72  size=38

void * FUN_00369c72(int param_1)

{
  undefined1 auStack_4b8 [1192];
  
  FUN_003cdd60(auStack_4b8);
  memcpy((void *)(param_1 + 0xb0),auStack_4b8,0x4a8);
  return (void *)(param_1 + 0xb0);
}


// ==== 00369c98  FUN_00369c98  size=1684

void FUN_00369c98(undefined4 *param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *extraout_r1;
  int *piVar6;
  undefined4 uVar7;
  int *extraout_r1_00;
  int iVar8;
  int iVar9;
  undefined4 unaff_r4;
  void *__dest;
  undefined4 uVar10;
  bool bVar11;
  uint in_fpscr;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 local_2bc;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  int local_298;
  undefined4 local_290;
  int local_28c;
  undefined4 local_288;
  uint local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined1 local_26c;
  undefined4 local_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 local_1f4;
  undefined8 uStack_1ec;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined8 local_1c4;
  undefined8 uStack_1bc;
  undefined8 local_1b4;
  undefined8 uStack_1ac;
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined8 local_194;
  undefined8 uStack_18c;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined8 local_174;
  undefined8 uStack_16c;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [60];
  undefined4 local_118;
  undefined4 *local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined4 local_c0;
  undefined4 local_bc;
  uint uStack_b8;
  undefined8 local_b4;
  undefined8 local_ac;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 local_84;
  longlong local_7c;
  uint local_74;
  float local_70;
  undefined4 local_6c;
  int local_68;
  uint uStack_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  float local_54;
  uint uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 uStack_28;
  
  iVar5 = param_1[2];
  cVar1 = '\0';
  if (iVar5 != 0) {
    cVar1 = *(char *)(iVar5 + 0x118);
  }
  if (iVar5 != 0 && cVar1 != '\0') {
    _uStack_28 = CONCAT44(unaff_r4,uStack_28);
    local_208 = 2;
    uVar10 = 0;
    local_26c = 0;
    FUN_003dd968(&local_1f4);
    FUN_003dd968(&local_1a4);
    FUN_003dd968(auStack_154);
    FUN_003dd968(&local_104);
    FUN_003dd968(&local_b4);
    local_290 = param_1[3];
    local_40._4_4_ = param_1[4];
    local_54 = 0.0;
    local_38 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
    local_30 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                        *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
    local_58 = 0x3f800000;
    local_68 = 0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_38,(basic_string *)(param_1 + 5));
    local_68 = param_1[0x122];
    local_28c = 4;
    local_288 = 0;
    local_5c = 0;
    if (6 < local_68 - 1U) {
      local_68 = 0;
    }
    if (param_1[10] - 1 < 0xe) {
      uVar10 = *(undefined4 *)(&DAT_000eb500 + (param_1[10] - 1) * 4);
    }
    local_280 = param_1[0x116];
    local_b4 = *(undefined8 *)(param_1 + 0x156);
    local_ac = *(undefined8 *)(param_1 + 0x158);
    uStack_a4 = param_1[0x15a];
    uStack_a0 = param_1[0x15b];
    uStack_9c = param_1[0x15c];
    local_98 = param_1[0x15d];
    local_94 = param_1[0x15e];
    uStack_90 = param_1[0x15f];
    uStack_8c = param_1[0x160];
    uStack_88 = param_1[0x161];
    local_84 = *(undefined8 *)(param_1 + 0x162);
    local_7c = *(longlong *)(param_1 + 0x164);
    iVar5 = param_1[0xb];
    local_44 = param_1[8];
    local_40 = CONCAT44(local_40._4_4_,param_1[9]);
    uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_32c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 1;
    if (iVar5 != 1) {
      local_60 = (uint)(iVar5 == 2) << 1;
    }
    local_284 = param_1[0x151];
    local_30c = 0;
    local_320 = 0;
    uStack_334 = 0;
    local_2cc = 0;
    local_30 = CONCAT44(param_1[0x155],(undefined4)local_30);
    local_2e0 = 0;
    iVar9 = param_1[0x150];
    local_2b8 = 0;
    uStack_2b0 = 0x3f8000003f800000;
    local_274 = param_1[0x117];
    uStack_2f4 = 0;
    local_2a8 = 0;
    uStack_2a0 = 0x3f8000003f800000;
    local_310 = 0x3f800000;
    local_2fc = 0x3f800000;
    uStack_324 = 0x3f800000;
    local_2bc = 0x3f800000;
    local_338 = 0x3f800000;
    local_2d0 = 0x3f800000;
    uStack_2e4 = 0x3f800000;
    local_298 = 0;
    local_2f8 = 0x3f800000;
    uStack_31c = uStack_330;
    local_318 = uStack_32c;
    uStack_314 = local_328;
    uStack_308 = uStack_330;
    uStack_304 = uStack_32c;
    uStack_300 = local_328;
    uStack_2f0 = uStack_330;
    uStack_2ec = uStack_32c;
    local_2e8 = local_328;
    uStack_2dc = uStack_330;
    local_2d8 = uStack_32c;
    uStack_2d4 = local_328;
    uStack_2c8 = uStack_330;
    uStack_2c4 = uStack_32c;
    uStack_2c0 = local_328;
    local_27c = local_280;
    local_278 = local_280;
    uStack_64 = uVar10;
    if (iVar9 == 8) {
      FUN_003cf3e0(&local_338);
    }
    else if (iVar9 == 9) {
      FUN_003cec90(&local_338,param_1[0x121],param_1 + 0x14c);
    }
    else if (iVar9 == 10) {
      FUN_003cf140(&local_338,param_1[10] == 3,param_1[0xc],param_1[0xd],iVar5,param_1 + 0x14c,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_38);
    }
    else {
      local_2b8 = *(undefined8 *)(param_1 + 0x143);
      uStack_2b0 = *(undefined8 *)(param_1 + 0x145);
      local_2a8 = *(undefined8 *)(param_1 + 0x147);
      uStack_2a0 = *(undefined8 *)(param_1 + 0x149);
      memcpy(&local_338,param_1 + 0x123,0x80);
    }
    iVar5 = param_1[0x2c];
    if (iVar5 == 0) {
      local_200 = 0;
      uStack_1fc = 0;
    }
    else {
      local_200 = *(undefined4 *)(iVar5 + 8);
      uStack_1fc = *(undefined4 *)(iVar5 + 0xc);
    }
    local_174 = CONCAT44(uStack_304,uStack_308);
    uStack_16c = CONCAT44(local_2fc,uStack_300);
    local_194 = CONCAT44(uStack_324,local_328);
    uStack_18c = CONCAT44(uStack_31c,local_320);
    local_184 = local_318;
    uStack_180 = uStack_314;
    uStack_17c = local_310;
    uStack_178 = local_30c;
    local_1b4 = local_2b8;
    uStack_1ac = uStack_2b0;
    local_1a4 = local_338;
    uStack_1a0 = uStack_334;
    uStack_19c = uStack_330;
    uStack_198 = uStack_32c;
    iVar5 = param_1[0x2d];
    uStack_1f8 = param_1[0x2e];
    if (iVar5 == 0) {
      local_160 = 0;
      local_15c = 0;
    }
    else {
      local_160 = *(undefined4 *)(iVar5 + 8);
      local_15c = *(undefined4 *)(iVar5 + 0xc);
    }
    local_f4 = CONCAT44(uStack_2e4,local_2e8);
    uStack_ec = CONCAT44(uStack_2dc,local_2e0);
    local_104 = CONCAT44(uStack_2f4,local_2f8);
    uStack_fc = CONCAT44(uStack_2ec,uStack_2f0);
    local_d4 = CONCAT44(uStack_2c4,uStack_2c8);
    uStack_cc = CONCAT44(local_2bc,uStack_2c0);
    uStack_158 = param_1[0x2f];
    local_e4 = local_2d8;
    uStack_e0 = uStack_2d4;
    uStack_dc = local_2d0;
    uStack_d8 = local_2cc;
    local_114 = (undefined4 *)(undefined4)local_2a8;
    uStack_110 = local_2a8._4_4_;
    uStack_10c = (undefined4)uStack_2a0;
    uStack_108 = uStack_2a0._4_4_;
    if (local_298 << 0x1b < 0) {
      local_284 = local_284 | 0x10;
    }
    if (local_298 << 0xb < 0) {
      local_284 = local_284 | 0x100000;
    }
    local_1c4 = *(undefined8 *)(param_1 + 0x54);
    uStack_1bc = *(undefined8 *)(param_1 + 0x56);
    local_1d4 = param_1[0x50];
    uStack_1d0 = param_1[0x51];
    uStack_1cc = param_1[0x52];
    uStack_1c8 = param_1[0x53];
    local_1e4 = param_1[0x4c];
    uStack_1e0 = param_1[0x4d];
    uStack_1dc = param_1[0x4e];
    uStack_1d8 = param_1[0x4f];
    local_1f4 = *(undefined8 *)(param_1 + 0x48);
    uStack_1ec = *(undefined8 *)(param_1 + 0x4a);
    local_208 = 2;
    if (*(char *)(param_1 + 0x2b) != '\0') {
      uVar10 = 0;
      switch(param_1[0x150]) {
      case 0:
        uVar10 = 4;
        break;
      case 8:
      case 9:
        uVar10 = 1;
        break;
      case 10:
        uVar10 = 2;
        break;
      case 0xffffffff:
        goto switchD_0036a232_caseD_ffffffff;
      }
      iVar5 = param_1[0x152];
      local_28c = iVar5;
      if (iVar5 != 2) {
        local_28c = 3;
      }
      local_288 = uVar10;
      if (iVar5 == 10) {
        local_28c = 9;
      }
    }
switchD_0036a232_caseD_ffffffff:
    local_6c = param_1[0xd];
    local_48 = param_1[0x16b];
    local_58 = param_1[0x168];
    local_70 = 0.5 / (float)param_1[0xc];
    uStack_50 = 0;
    local_5c = 0;
    if (param_1[0x2a] - 1 < 4) {
      local_5c = param_1[0x2a];
    }
    local_54 = 1.0 - (float)param_1[0x169];
    local_74 = (uint)(param_1[10] == 3);
    iVar5 = FUN_001a832c(param_1[0x16a]);
    local_4c = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar5 != 0) {
      uVar10 = FUN_00265e36(param_1[0x16a]);
      switch(uVar10) {
      case 0:
        uStack_50 = 0xf;
        break;
      case 1:
        uStack_50 = 9;
        break;
      case 2:
        uStack_50 = 6;
        break;
      case 3:
        uStack_50 = 3;
        break;
      case 4:
        uStack_50 = 0xc;
      }
    }
    iVar5 = param_1[2];
    __dest = *(void **)(iVar5 + 0x6c);
    local_26c = (undefined1)param_1[0x16c];
    if (__dest == *(void **)(iVar5 + 0x70)) {
      FUN_002c7710(iVar5 + 0x68,&local_290);
      iVar9 = *(int *)(iVar5 + 0x6c);
    }
    else {
      memcpy(__dest,&local_290,600);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)((int)__dest + 600));
      *(undefined4 *)((int)__dest + 0x264) = local_30._4_4_;
      iVar9 = (int)__dest + 0x268;
      *(int *)(iVar5 + 0x6c) = iVar9;
    }
    iVar8 = *(int *)(iVar5 + 300);
    *(int *)(iVar5 + 300) = iVar8 + 1;
    *(int *)(iVar9 + -0x248) = iVar8;
    if ((local_38 & 1) != 0) {
      __wrap__ZdlPv((undefined4)local_30);
    }
    return;
  }
  if (param_1[0x26] != 0) {
    FUN_0036a81c(param_1[0x26],*param_1);
  }
  piVar6 = param_1 + 0x28;
  if (*piVar6 != 0) {
    FUN_0036742c(*param_1);
    piVar6 = extraout_r1;
  }
  bVar11 = *(char *)(param_1 + 0x2b) == '\0';
  iVar5 = 0;
  if (!bVar11) {
    iVar5 = param_1[0x150];
    piVar6 = (int *)(iVar5 + 1);
    bVar11 = piVar6 == (int *)0x0;
  }
  if (bVar11) goto LAB_00369df0;
  uStack_b8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_94 = 0;
  local_bc = 0;
  local_b4 = CONCAT44(uStack_9c,uStack_a0);
  local_54 = 0.0;
  local_68 = 0;
  local_7c = (ulonglong)uStack_b8 << 0x20;
  local_40 = 0;
  local_38 = 0x3f8000003f800000;
  local_30 = 0;
  _uStack_28 = 0x3f8000003f800000;
  local_98 = 0x3f800000;
  local_ac = 0x3f800000;
  local_44 = 0x3f800000;
  local_c0 = 0x3f800000;
  local_58 = 0x3f800000;
  local_6c = 0x3f800000;
  local_84 = 0x3f8000003f800000;
  local_5c = uStack_9c;
  uStack_a4 = uStack_b8;
  uStack_90 = uStack_b8;
  uStack_8c = uStack_a0;
  uStack_88 = uStack_9c;
  local_74 = uStack_a0;
  local_70 = (float)uStack_9c;
  uStack_64 = uStack_b8;
  local_60 = uStack_a0;
  uStack_50 = uStack_b8;
  local_4c = uStack_a0;
  local_48 = uStack_9c;
  if (iVar5 == 9) {
    FUN_003cec90(&local_c0,param_1[0x121],param_1 + 0x14c);
LAB_00369d84:
    uVar3 = _uStack_28;
    uVar2 = (ulonglong)_uStack_28 >> 0x20;
    param_1[0x147] = (undefined4)local_30;
    param_1[0x148] = local_30._4_4_;
    param_1[0x149] = uStack_28;
    param_1[0x14a] = (int)uVar2;
    param_1[0x143] = (undefined4)local_40;
    param_1[0x144] = local_40._4_4_;
    param_1[0x145] = (undefined4)local_38;
    param_1[0x146] = local_38._4_4_;
    _uStack_28 = uVar3;
    memcpy(param_1 + 0x123,&local_c0,0x80);
  }
  else if (iVar5 == 10) {
    local_114 = param_1 + 0x14c;
    local_118 = param_1[0xb];
    FUN_003cf140(&local_c0,param_1[10] == 3,param_1[0xc],param_1[0xd]);
    goto LAB_00369d84;
  }
  uStack_110 = 0;
  uStack_10c = 0;
  (**(code **)(*(int *)param_1[1] + 0xc))((int *)param_1[1],param_1 + 0x2c,&uStack_110,&uStack_10c);
  if (param_1[0x16c] == 1) {
    FUN_00366c94(*param_1,0xc,&uStack_110);
    uVar10 = *param_1;
    uVar7 = 0xc;
  }
  else {
    FUN_00366c94(*param_1,param_1[0x152],&uStack_110);
    uVar7 = param_1[0x152];
    uVar10 = *param_1;
  }
  FUN_00366c94(uVar10,uVar7,&uStack_10c);
  piVar6 = extraout_r1_00;
LAB_00369df0:
  iVar5 = param_1[0x2a];
  if (iVar5 != 0) {
    piVar6 = (int *)param_1[0x26];
  }
  if (iVar5 != 0 && piVar6 != (int *)0x0) {
    uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_7c = 0;
    uStack_90 = 0;
    uStack_a4 = 0;
    uStack_b8 = 0;
    local_b4 = CONCAT44(uStack_9c,uStack_a0);
    local_84 = CONCAT44(0x3f800000,local_98);
    local_94 = 0x3f800000;
    local_ac = CONCAT44(0x3f800000,local_98);
    local_c0 = 0;
    local_bc = 0x3f800000;
    uStack_8c = uStack_a0;
    uStack_88 = uStack_9c;
    if (iVar5 - 1U < 4) {
      puVar4 = param_1 + 0x167;
      switch(iVar5) {
      case 1:
        local_118 = param_1[0x168];
        FUN_0036aab0(&uStack_110,piVar6,param_1 + 0x156,*puVar4);
        break;
      case 2:
        local_114 = (undefined4 *)(uint)*(byte *)(param_1 + 0xb);
        local_118 = *puVar4;
        FUN_0036b190(&uStack_110,piVar6,param_1 + 0x156,*(undefined1 *)(param_1 + 0x166));
        break;
      case 3:
        local_118 = *puVar4;
        local_114 = (undefined4 *)param_1[0x168];
        FUN_0036ae60(&uStack_110,piVar6,param_1 + 0x156,param_1[0x169]);
        break;
      case 4:
        local_114 = (undefined4 *)param_1[0x168];
        local_118 = param_1[0x169];
        FUN_0036b024(&uStack_110,piVar6,param_1 + 0x156,*(undefined1 *)(param_1 + 0x166));
      }
      memcpy(&local_c0,&uStack_110,0x4c);
    }
    if ((*(char *)((int)param_1 + 0xad) != '\0') && ((param_1[0x2a] | 2) == 3)) {
      FUN_00366f38(*param_1);
    }
    FUN_00366f40(*param_1,&local_c0);
    return;
  }
  return;
}


// ==== 0036a3a0  FUN_0036a3a0  size=280

undefined4 *
FUN_0036a3a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 *param_8,
            undefined4 *param_9,undefined4 param_10,int param_11,int param_12,undefined1 param_13)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  
  param_1[2] = 0;
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = &PTR_FUN_0036a584_1_0058a05c;
  param_1[1] = param_2;
  uVar4 = __wrap__Znwj(0x64c);
  FUN_0036caa0();
  param_1[6] = uVar4;
  puVar5 = (undefined4 *)__wrap__Znwj(0x10);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  param_1[0xc] = param_7;
  param_1[7] = puVar5;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  uVar9 = param_8[1];
  param_1[0xd] = *param_8;
  param_1[0xe] = uVar9;
  uVar9 = param_9[1];
  uVar2 = param_9[2];
  uVar3 = param_9[3];
  param_1[0xf] = *param_9;
  param_1[0x10] = uVar9;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = uVar4;
  param_1[8] = param_3;
  param_1[9] = param_4;
  *(undefined1 *)(param_1 + 0x13) = param_13;
  *puVar5 = &PTR____shared_weak_count_0058a080;
  pcVar6 = (char *)FUN_001b9ecc(uVar4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar6);
  if (param_11 != 0 || param_12 != 0) {
    uVar9 = __wrap__Znwj(0x40);
    FUN_0036cbbc(uVar9,param_1[1],param_1[8],param_1[9],param_5);
    puVar5 = (undefined4 *)__wrap__Znwj(0x10);
    piVar10 = (int *)param_1[3];
    param_1[2] = uVar9;
    param_1[3] = puVar5;
    puVar5[2] = 0;
    puVar5[3] = uVar9;
    *puVar5 = &PTR____shared_weak_count_0058a0a8;
    puVar5[1] = 0;
    if (piVar10 != (int *)0x0) {
      piVar7 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar8 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        std::__ndk1::__shared_weak_count::__release_weak();
        return param_1;
      }
    }
  }
  return param_1;
}


// ==== 0036a584  FUN_0036a584  size=164

undefined4 * FUN_0036a584(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[7];
  *param_1 = &PTR_FUN_0036a584_1_0058a05c;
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
      piVar4 = (int *)param_1[5];
      goto joined_r0x0036a5f2;
    }
  }
  piVar4 = (int *)param_1[5];
joined_r0x0036a5f2:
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
    }
  }
  piVar4 = (int *)param_1[3];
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


// ==== 0036a62c  FUN_0036a62c  size=176

void FUN_0036a62c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[7];
  *param_1 = &PTR_FUN_0036a584_1_0058a05c;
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
      piVar4 = (int *)param_1[5];
      goto joined_r0x0036a69a;
    }
  }
  piVar4 = (int *)param_1[5];
joined_r0x0036a69a:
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
    }
  }
  piVar4 = (int *)param_1[3];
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
    }
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0036a6e0  FUN_0036a6e0  size=280

void FUN_0036a6e0(int param_1,int param_2,int param_3,int param_4,undefined1 param_5,
                 undefined4 param_6,undefined4 *param_7,undefined8 *param_8,int param_9,int param_10
                 )

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  if (param_9 == 0 && param_10 == 0) {
    piVar6 = *(int **)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (piVar6 == (int *)0x0) goto LAB_0036a7c4;
    piVar5 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) goto LAB_0036a7c4;
    (**(code **)(*piVar6 + 8))(piVar6);
  }
  else {
    if ((((*(int *)(param_1 + 8) != 0) && (iVar2 = FUN_002ffdd8(), iVar2 == param_2)) &&
        (iVar2 = FUN_00208e2c(*(undefined4 *)(param_1 + 8)), iVar2 == param_3)) &&
       ((iVar2 = FUN_002bea08(*(undefined4 *)(param_1 + 8)), iVar2 == param_4 &&
        (lVar8 = FUN_0036d034(*(undefined4 *)(param_1 + 8)), lVar8 == CONCAT44(param_10,param_9)))))
    goto LAB_0036a7c4;
    uVar3 = __wrap__Znwj(0x40);
    FUN_0036cbbc(uVar3,*(undefined4 *)(param_1 + 4),param_2,param_3,param_4);
    puVar4 = (undefined4 *)__wrap__Znwj(0x10);
    piVar6 = *(int **)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 **)(param_1 + 0xc) = puVar4;
    puVar4[2] = 0;
    puVar4[3] = uVar3;
    *puVar4 = &PTR____shared_weak_count_0058a0a8;
    puVar4[1] = 0;
    if (piVar6 == (int *)0x0) goto LAB_0036a7c4;
    piVar5 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) goto LAB_0036a7c4;
    (**(code **)(*piVar6 + 8))(piVar6);
  }
  std::__ndk1::__shared_weak_count::__release_weak();
LAB_0036a7c4:
  *(undefined4 *)(param_1 + 0x30) = param_6;
  *(undefined1 *)(param_1 + 0x2c) = param_5;
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 0x24) = param_3;
  *(int *)(param_1 + 0x28) = param_4;
  uVar3 = param_7[1];
  *(undefined4 *)(param_1 + 0x34) = *param_7;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar7 = param_8[1];
  *(undefined8 *)(param_1 + 0x3c) = *param_8;
  *(undefined8 *)(param_1 + 0x44) = uVar7;
  return;
}


// ==== 0036b024  FUN_0036b024  size=350

void FUN_0036b024(undefined4 *param_1,int param_2,undefined8 *param_3,char param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_630;
  undefined8 uStack_628;
  
  iVar1 = FUN_001b9ecc(*(undefined4 *)(param_2 + 0x18));
  FUN_001d35d0(&local_630);
  memcpy((void *)(iVar1 + 0x50),&local_630,0x5f4);
  *(undefined4 *)(iVar1 + 0x198) = 1;
  *(undefined1 *)(iVar1 + 0x1a3) = 0;
  *(undefined4 *)(iVar1 + 0x178) = 0x302;
  *(undefined4 *)(iVar1 + 0x17c) = 0x303;
  FUN_0036acc4(param_2);
  pcVar2 = (char *)FUN_001b9ecc(*(undefined4 *)(param_2 + 0x18));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar2);
  pcVar2[0x534] = '\0';
  pcVar2[0x535] = '\0';
  pcVar2[0x536] = '\0';
  pcVar2[0x537] = '\0';
  pcVar2[0x174] = '\x06';
  pcVar2[0x175] = -0x80;
  pcVar2[0x176] = '\0';
  pcVar2[0x177] = '\0';
  pcVar2[0x178] = '\x03';
  pcVar2[0x179] = '\x03';
  pcVar2[0x17a] = '\0';
  pcVar2[0x17b] = '\0';
  pcVar2[0x19d] = param_4;
  pcVar2[0x17c] = '\x02';
  pcVar2[0x17d] = '\x03';
  pcVar2[0x17e] = '\0';
  pcVar2[0x17f] = '\0';
  if (*(int *)(param_2 + 8) == 0) {
    FUN_003654bc(&local_630,&DAT_006cf468);
    memcpy(pcVar2 + 0x50,&local_630,0x124);
  }
  else {
    FUN_003654bc(&local_630,&DAT_006cf5b0);
    memcpy(pcVar2 + 0x50,&local_630,0x124);
    uVar3 = FUN_0036d03a(*(undefined4 *)(param_2 + 8));
    FUN_004c98e8(&local_630,uVar3,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
    pcVar2[0x534] = '\x01';
    pcVar2[0x535] = '\0';
    pcVar2[0x536] = '\0';
    pcVar2[0x537] = '\0';
    *(undefined8 *)(pcVar2 + 0x538) = local_630;
    *(undefined8 *)(pcVar2 + 0x540) = uStack_628;
  }
  *(undefined4 *)(pcVar2 + 0x440) = param_5;
  *(undefined4 *)(pcVar2 + 0x3f4) = *(undefined4 *)(pcVar2 + 0x80);
  *(undefined4 *)(pcVar2 + 0x3f8) = *(undefined4 *)(pcVar2 + 0x8c);
  pcVar2[0x434] = '\0';
  pcVar2[0x435] = '\0';
  pcVar2[0x436] = '\0';
  pcVar2[0x437] = '\0';
  pcVar2[0x438] = '\0';
  pcVar2[0x439] = '\0';
  pcVar2[0x43a] = '\0';
  pcVar2[0x43b] = '\0';
  pcVar2[0x43c] = '\0';
  pcVar2[0x43d] = '\0';
  pcVar2[0x43e] = '\0';
  pcVar2[0x43f] = '\0';
  *(undefined4 *)(pcVar2 + 0x450) = param_6;
  pcVar2[0x444] = '\0';
  pcVar2[0x445] = '\0';
  pcVar2[0x446] = '\0';
  pcVar2[0x447] = '\0';
  pcVar2[0x448] = '\0';
  pcVar2[0x449] = '\0';
  pcVar2[0x44a] = '\0';
  pcVar2[1099] = '\0';
  pcVar2[0x44c] = '\0';
  pcVar2[0x44d] = '\0';
  pcVar2[0x44e] = '\0';
  pcVar2[0x44f] = '\0';
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  uVar7 = param_3[4];
  uVar8 = param_3[5];
  *(undefined8 *)(param_1 + 1) = *param_3;
  *(undefined8 *)(param_1 + 3) = uVar4;
  *(undefined8 *)(param_1 + 5) = uVar5;
  *(undefined8 *)(param_1 + 7) = uVar6;
  *(undefined8 *)(param_1 + 9) = uVar7;
  *(undefined8 *)(param_1 + 0xb) = uVar8;
  uVar4 = param_3[6];
  uVar5 = param_3[7];
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0xd) = uVar4;
  *(undefined8 *)(param_1 + 0xf) = uVar5;
  param_1[0x11] = pcVar2;
  param_1[0x12] = 0;
  return;
}


// ==== 0036b190  FUN_0036b190  size=416

void FUN_0036b190(undefined4 *param_1,int param_2,undefined8 *param_3,char param_4,
                 undefined4 param_5,uint param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_628;
  undefined8 uStack_620;
  
  iVar1 = FUN_001b9ecc(*(undefined4 *)(param_2 + 0x18));
  FUN_001d35d0(&local_628);
  memcpy((void *)(iVar1 + 0x50),&local_628,0x5f4);
  *(undefined4 *)(iVar1 + 0x198) = 1;
  *(undefined4 *)(iVar1 + 0x178) = 0x302;
  *(undefined4 *)(iVar1 + 0x17c) = 0x303;
  *(undefined1 *)(iVar1 + 0x1a3) = 0;
  FUN_0036acc4(param_2);
  pcVar2 = (char *)FUN_001b9ecc(*(undefined4 *)(param_2 + 0x18));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar2);
  pcVar2[0x17c] = '\x02';
  pcVar2[0x17d] = '\x03';
  pcVar2[0x17e] = '\0';
  pcVar2[0x17f] = '\0';
  pcVar2[0x19d] = param_4;
  pcVar6 = pcVar2 + 0x434;
  pcVar2[0x174] = '\x06';
  pcVar2[0x175] = -0x80;
  pcVar2[0x176] = '\0';
  pcVar2[0x177] = '\0';
  pcVar2[0x178] = '\0';
  pcVar2[0x179] = '\0';
  pcVar2[0x17a] = '\0';
  pcVar2[0x17b] = '\0';
  if (*(int *)(param_2 + 8) == 0) {
    FUN_003654bc(&local_628,&DAT_006cf1d8);
    memcpy(pcVar2 + 0x50,&local_628,0x124);
    uVar3 = *(undefined4 *)(pcVar2 + 0x80);
    pcVar2[0x534] = '\0';
    pcVar2[0x535] = '\0';
    pcVar2[0x536] = '\0';
    pcVar2[0x537] = '\0';
    *(undefined4 *)(pcVar2 + 0x440) = param_5;
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar2[0x438] = '\0';
    pcVar2[0x439] = '\0';
    pcVar2[0x43a] = '\0';
    pcVar2[0x43b] = '\0';
    pcVar2[0x43c] = '\0';
    pcVar2[0x43d] = '\0';
    pcVar2[0x43e] = '\0';
    pcVar2[0x43f] = '\0';
    *(undefined4 *)(pcVar2 + 0x3f4) = uVar3;
  }
  else {
    FUN_003654bc(&local_628,&DAT_006cf090);
    memcpy(pcVar2 + 0x50,&local_628,0x124);
    uVar3 = FUN_0036d03a(*(undefined4 *)(param_2 + 8));
    FUN_004c98e8(&local_628,uVar3,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
    pcVar2[0x534] = '\x01';
    pcVar2[0x535] = '\0';
    pcVar2[0x536] = '\0';
    pcVar2[0x537] = '\0';
    *(undefined4 *)(pcVar2 + 0x3f4) = *(undefined4 *)(pcVar2 + 0x80);
    *(undefined8 *)(pcVar2 + 0x538) = local_628;
    *(undefined8 *)(pcVar2 + 0x540) = uStack_620;
    if (param_6 < 3) {
      iVar1 = (int)(char)param_6;
      uVar3 = *(undefined4 *)(&DAT_000eb820 + iVar1 * 4);
      uVar4 = *(undefined4 *)(&DAT_000eb808 + iVar1 * 4);
      uVar5 = *(undefined4 *)(&DAT_000eb814 + iVar1 * 4);
      *(undefined4 *)pcVar6 = *(undefined4 *)(&DAT_000eb7fc + iVar1 * 4);
      *(undefined4 *)(pcVar2 + 0x438) = uVar4;
      *(undefined4 *)(pcVar2 + 0x43c) = uVar5;
      *(undefined4 *)(pcVar2 + 0x440) = uVar3;
    }
    *(undefined4 *)(pcVar2 + 0x450) = param_5;
    pcVar2[0x444] = '\0';
    pcVar2[0x445] = '\0';
    pcVar2[0x446] = '\0';
    pcVar2[0x447] = '\0';
    pcVar2[0x448] = '\0';
    pcVar2[0x449] = '\0';
    pcVar2[0x44a] = '\0';
    pcVar2[1099] = '\0';
    pcVar2[0x44c] = '\0';
    pcVar2[0x44d] = '\0';
    pcVar2[0x44e] = '\0';
    pcVar2[0x44f] = '\0';
    *(undefined4 *)(pcVar2 + 0x3f8) = *(undefined4 *)(pcVar2 + 0x8c);
  }
  uVar7 = *param_3;
  uVar8 = param_3[1];
  uVar9 = param_3[4];
  uVar10 = param_3[5];
  *param_1 = 0;
  param_1[0x11] = pcVar2;
  param_1[0x12] = 0;
  uVar11 = param_3[2];
  uVar12 = param_3[3];
  *(undefined8 *)(param_1 + 1) = uVar7;
  *(undefined8 *)(param_1 + 3) = uVar8;
  *(undefined8 *)(param_1 + 5) = uVar11;
  *(undefined8 *)(param_1 + 7) = uVar12;
  *(undefined8 *)(param_1 + 9) = uVar9;
  *(undefined8 *)(param_1 + 0xb) = uVar10;
  uVar7 = param_3[7];
  *(undefined8 *)(param_1 + 0xd) = param_3[6];
  *(undefined8 *)(param_1 + 0xf) = uVar7;
  return;
}


// ==== 0036b34c  FUN_0036b34c  size=34

int FUN_0036b34c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI23LayerSurfaceDefResourceE27__shared_ptr_default_deleteIS1_S1_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI23LayerSurfaceDefResourceE27__shared_ptr_default_deleteIS1_S1_EE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 0036b374  FUN_0036b374  size=34

int FUN_0036b374(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI22LayerSwapChainResourceE27__shared_ptr_default_deleteIS1_S1_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI22LayerSwapChainResourceE27__shared_ptr_default_deleteIS1_S1_EE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 0036b39c  FUN_0036b39c  size=34

int FUN_0036b39c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI21LayerGeometryResourceE27__shared_ptr_default_deleteIS1_S1_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI21LayerGeometryResourceE27__shared_ptr_default_deleteIS1_S1_EE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 0036c74c  FUN_0036c74c  size=54

undefined4 * FUN_0036c74c(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0036c74c_1_0058a0f8;
  FUN_004c8250(param_1 + 10);
  if (param_1[0x17] != 0) {
    param_1[0x18] = param_1[0x17];
    __wrap__ZdlPv();
  }
  iVar1 = param_1[5];
  param_1[5] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 0036c79c  FUN_0036c79c  size=60

void FUN_0036c79c(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0036c74c_1_0058a0f8;
  FUN_004c8250(param_1 + 10);
  if (param_1[0x17] != 0) {
    param_1[0x18] = param_1[0x17];
    __wrap__ZdlPv();
  }
  iVar1 = param_1[5];
  param_1[5] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0036c7f4  FUN_0036c7f4  size=666

void FUN_0036c7f4(float param_1,float param_2,float *param_3,int *param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float unaff_s28;
  float unaff_s30;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  if (param_8 == 3) {
    fVar6 = 1.0 - param_2;
    fVar4 = 1.0 - param_1;
  }
  else {
    fVar4 = param_1;
    if (param_8 == 2) {
      fVar6 = 1.0 - param_2;
    }
    else {
      fVar6 = param_2;
      if (param_8 == 1) {
        fVar4 = 1.0 - param_1;
      }
    }
  }
  *(float *)(*param_4 + param_5 * 0xc) = fVar4 + fVar4 + -1.0;
  *(float *)(*param_4 + param_5 * 0xc + 4) = fVar6 + fVar6 + -1.0;
  *(undefined4 *)(*param_4 + param_5 * 0xc + 8) = 0;
  *(float *)(param_4[0xf] + param_5 * 8) = *param_3 + fVar4 * param_3[2];
  *(float *)(param_4[0xf] + param_5 * 8 + 4) = param_3[1] + (1.0 - fVar6) * param_3[3];
  if (param_6 <= param_7) {
    param_7 = param_7 - param_6;
    fVar6 = (float)VectorSignedToFloat(param_7,(byte)(in_fpscr >> 0x16) & 3);
    if (param_8 == 0) {
      iVar2 = param_6 << 3;
      param_6 = param_6 * 0xc;
      iVar3 = 0;
      do {
        fVar4 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar4 = (fVar4 / fVar6) * 1.5707963;
        sincosf(fVar4,(float *)fVar4,&local_74);
        iVar3 = iVar3 + 1;
        fVar4 = (1.0 - local_78) * param_1;
        fVar5 = (1.0 - local_74) * param_2;
        *(float *)(*param_4 + param_6) = fVar4 + fVar4 + -1.0;
        *(float *)(*param_4 + param_6 + 4) = fVar5 + fVar5 + -1.0;
        iVar1 = *param_4 + param_6;
        param_6 = param_6 + 0xc;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(float *)(param_4[0xf] + iVar2) = *param_3 + fVar4 * param_3[2];
        iVar1 = param_4[0xf] + iVar2;
        iVar2 = iVar2 + 8;
        *(float *)(iVar1 + 4) = param_3[1] + (1.0 - fVar5) * param_3[3];
      } while (param_7 + 1 != iVar3);
    }
    else {
      iVar2 = param_6 << 3;
      param_6 = param_6 * 0xc;
      iVar3 = 0;
      do {
        fVar4 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar4 = (fVar4 / fVar6) * 1.5707963;
        sincosf(fVar4,(float *)fVar4,&local_6c);
        fVar4 = (1.0 - local_6c) * param_2;
        fVar5 = (1.0 - local_70) * param_1;
        if (param_8 == 3) {
          unaff_s28 = 1.0 - fVar4;
          unaff_s30 = 1.0 - fVar5;
        }
        else if (param_8 == 2) {
          unaff_s30 = fVar5;
          unaff_s28 = 1.0 - fVar4;
        }
        else if (param_8 == 1) {
          unaff_s30 = 1.0 - fVar5;
          unaff_s28 = fVar4;
        }
        iVar3 = iVar3 + 1;
        *(float *)(*param_4 + param_6) = unaff_s30 + unaff_s30 + -1.0;
        *(float *)(*param_4 + param_6 + 4) = unaff_s28 + unaff_s28 + -1.0;
        iVar1 = *param_4 + param_6;
        param_6 = param_6 + 0xc;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(float *)(param_4[0xf] + iVar2) = *param_3 + unaff_s30 * param_3[2];
        iVar1 = param_4[0xf] + iVar2;
        iVar2 = iVar2 + 8;
        *(float *)(iVar1 + 4) = param_3[1] + (1.0 - unaff_s28) * param_3[3];
      } while (param_7 + 1 != iVar3);
    }
  }
  return;
}


// ==== 0036caa0  FUN_0036caa0  size=122

undefined4 * FUN_0036caa0(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)((int)param_1 + 0x4d) = 0;
  *(undefined8 *)(param_1 + 7) = 4;
  *(undefined8 *)(param_1 + 9) = 0x140300000000;
  *(undefined4 *)((int)param_1 + 0x49) = 0;
  *param_1 = &PTR_FUN_0036cb58_1_0058a114;
  param_1[0xb] = 0x7f7fffff;
  param_1[0xc] = 0x7f7fffff;
  param_1[0xd] = 0x7f7fffff;
  param_1[0xe] = 0xff7fffff;
  param_1[0xf] = 0xff7fffff;
  param_1[0x10] = 0xff7fffff;
  FUN_001d35d0(param_1 + 0x15);
  param_1[0x192] = 0;
  return param_1;
}


// ==== 0036cb58  FUN_0036cb58  size=42

undefined4 * FUN_0036cb58(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0036cb58_1_0058a114;
  if (param_1[0x11] != 0) {
    param_1[0x12] = param_1[0x11];
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    __wrap__ZdlPv(param_1[3]);
  }
  return param_1;
}


// ==== 0036cb88  FUN_0036cb88  size=48

void FUN_0036cb88(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0036cb58_1_0058a114;
  if (param_1[0x11] != 0) {
    param_1[0x12] = param_1[0x11];
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    __wrap__ZdlPv(param_1[3]);
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0037256c  FUN_0037256c  size=50

undefined4 * FUN_0037256c(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0037256c_1_0058a2d4;
  if ((0 < (int)param_1[2]) && (param_1[1] != 0)) {
    FUN_002bfd6a();
  }
  iVar1 = param_1[3];
  param_1[3] = 0;
  if (iVar1 != 0) {
    FUN_003726c4();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 003725c0  FUN_003725c0  size=56

void FUN_003725c0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0037256c_1_0058a2d4;
  if ((0 < (int)param_1[2]) && (param_1[1] != 0)) {
    FUN_002bfd6a();
  }
  iVar1 = param_1[3];
  param_1[3] = 0;
  if (iVar1 != 0) {
    FUN_003726c4();
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 0037260c  FUN_0037260c  size=44

void FUN_0037260c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = param_3[1];
  fVar2 = *param_3;
  fVar1 = param_2[1];
  param_1[2] = *param_2;
  param_1[3] = fVar1;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  *param_1 = 1.0 / fVar2;
  param_1[1] = 1.0 / fVar3;
  return;
}


// ==== 00372638  FUN_00372638  size=18

void FUN_00372638(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  uVar1 = param_3[1];
  *(undefined4 *)(param_1 + 2) = *param_3;
  *(undefined4 *)((int)param_1 + 0x14) = uVar1;
  return;
}


