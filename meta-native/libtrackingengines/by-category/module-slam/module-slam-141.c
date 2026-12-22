// module-slam part 141 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d7d81c  FUN_00d7d81c  [none]
//   00d7da00  FUN_00d7da00  [none]
//   00d7dbbc  FUN_00d7dbbc  [none]
//   00d7dbe0  FUN_00d7dbe0  [none]
//   00d7dbf4  FUN_00d7dbf4  [none]
//   00d7dbfc  FUN_00d7dbfc  [none]
//   00d7dc44  FUN_00d7dc44  [none]
//   00d7dc50  FUN_00d7dc50  [none]
//   00d7e348  FUN_00d7e348  [none]
//   00d7e36c  FUN_00d7e36c  [none]
//   00d7e380  FUN_00d7e380  [none]
//   00d7e38c  FUN_00d7e38c  [none]
//   00d7e3d4  FUN_00d7e3d4  [none]
//   00d7e3e0  FUN_00d7e3e0  [none]
//   00d7e530  FUN_00d7e530  [none]
//   00d7e7ec  FUN_00d7e7ec  [none]
//   00d7e98c  FUN_00d7e98c  [none]
//   00d7ebec  FUN_00d7ebec  [none]
//   00d7ec10  FUN_00d7ec10  [none]
//   00d7ec24  FUN_00d7ec24  [none]
//   00d7ecbc  FUN_00d7ecbc  [none]
//   00d7ed04  FUN_00d7ed04  [none]
//   00d7ed10  FUN_00d7ed10  [none]
//   00d7ee04  FUN_00d7ee04  [none]
//   00d7f1e8  FUN_00d7f1e8  [none]
//   00d7f20c  FUN_00d7f20c  [none]
//   00d7f220  FUN_00d7f220  [none]
//   00d7f25c  FUN_00d7f25c  [none]
//   00d7f2a4  FUN_00d7f2a4  [none]
//   00d7f54c  FUN_00d7f54c  [none]
//   00d7f740  FUN_00d7f740  [none]
//   00d7fac0  FUN_00d7fac0  [none]
//   00d7fdec  FUN_00d7fdec  [none]
//   00d8015c  FUN_00d8015c  [none]
//   00d80410  FUN_00d80410  [none]
//   00d80688  FUN_00d80688  [none]
//   00d809f8  FUN_00d809f8  [none]
//   00d80cd4  FUN_00d80cd4  [none]
//   00d80cf8  FUN_00d80cf8  [none]
//   00d80d0c  FUN_00d80d0c  [none]
//   00d80d14  FUN_00d80d14  [none]
//   00d80d5c  FUN_00d80d5c  [none]
//   00d80d68  FUN_00d80d68  [none]
//   00d80e98  FUN_00d80e98  [none]
//   00d81220  FUN_00d81220  [none]
//   00d81a74  FUN_00d81a74  [none]
//   00d81a98  FUN_00d81a98  [none]
//   00d81aac  FUN_00d81aac  [none]
//   00d81ab8  FUN_00d81ab8  [none]
//   00d81b00  FUN_00d81b00  [none]
//   00d81b0c  FUN_00d81b0c  [none]
//   00d81c88  FUN_00d81c88  [none]
//   00d81d7c  FUN_00d81d7c  [none]
//   00d82094  FUN_00d82094  [none]
//   00d82198  FUN_00d82198  [none]
//   00d82368  FUN_00d82368  [none]
//   00d824c8  FUN_00d824c8  [none]
//   00d825f0  FUN_00d825f0  [none]
//   00d82614  FUN_00d82614  [none]
//   00d82628  FUN_00d82628  [none]
//   00d82630  FUN_00d82630  [none]
//   00d82678  FUN_00d82678  [none]
//   00d82684  FUN_00d82684  [none]
//   00d82748  FUN_00d82748  [none]
//   00d8283c  FUN_00d8283c  [none]
//   00d82988  FUN_00d82988  [none]
//   00d82d6c  FUN_00d82d6c  [none]
//   00d82d90  FUN_00d82d90  [none]
//   00d82da4  FUN_00d82da4  [none]
//   00d82de0  FUN_00d82de0  [none]
//   00d82e28  FUN_00d82e28  [none]
//   00d82f5c  FUN_00d82f5c  [none]
//   00d83064  FUN_00d83064  [none]
//   00d83184  FUN_00d83184  [none]
//   00d83508  FUN_00d83508  [none]
//   00d83730  FUN_00d83730  [none]
//   00d838ec  FUN_00d838ec  [none]
//   00d839c0  FUN_00d839c0  [none]
//   00d839e4  FUN_00d839e4  [none]
//   00d839f8  FUN_00d839f8  [none]
//   00d83a00  FUN_00d83a00  [none]
//   00d83a48  FUN_00d83a48  [none]
//   00d83a54  FUN_00d83a54  [none]
//   00d84190  FUN_00d84190  [none]
//   00d841b4  FUN_00d841b4  [none]
//   00d841c8  FUN_00d841c8  [none]
//   00d841d4  FUN_00d841d4  [none]
//   00d8421c  FUN_00d8421c  [none]
//   00d84228  FUN_00d84228  [none]
//   00d84364  FUN_00d84364  [none]
//   00d84548  FUN_00d84548  [none]
//   00d848c4  FUN_00d848c4  [none]
//   00d8491c  FUN_00d8491c  [none]
//   00d849b4  FUN_00d849b4  [none]
//   00d84b5c  FUN_00d84b5c  [none]
//   00d84b70  FUN_00d84b70  [none]
//   00d84c00  FUN_00d84c00  [none]
//   00d84c8c  FUN_00d84c8c  [none]
//   00d84d3c  FUN_00d84d3c  [none]
//   00d84d48  FUN_00d84d48  [none]
//   00d84e00  FUN_00d84e00  [none]
//   00d84e28  FUN_00d84e28  [none]
//   00d84e84  FUN_00d84e84  [none]
//   00d84fa0  FUN_00d84fa0  [none]
//   00d85100  FUN_00d85100  [none]
//   00d85148  FUN_00d85148  [none]
//   00d852f0  FUN_00d852f0  [none]
//   00d85304  FUN_00d85304  [none]
//   00d85394  FUN_00d85394  [none]
//   00d85410  FUN_00d85410  [none]
//   00d854c4  FUN_00d854c4  [none]
//   00d854d0  FUN_00d854d0  [none]
//   00d85588  FUN_00d85588  [none]
//   00d855b0  FUN_00d855b0  [none]
//   00d8560c  FUN_00d8560c  [none]
//   00d85730  FUN_00d85730  [none]
//   00d85748  FUN_00d85748  [none]
//   00d85a84  FUN_00d85a84  [none]
//   00d85b58  FUN_00d85b58  [none]
//   00d85d3c  FUN_00d85d3c  [none]
//   00d85f44  FUN_00d85f44  [none]
//   00d85f6c  FUN_00d85f6c  [none]
//   00d862d4  FUN_00d862d4  [none]
//   00d863a8  FUN_00d863a8  [none]
//   00d8656c  FUN_00d8656c  [none]
//   00d86754  FUN_00d86754  [none]
//   00d8679c  FUN_00d8679c  [none]
//   00d86948  FUN_00d86948  [none]
//   00d86a18  FUN_00d86a18  [none]
//   00d86aec  FUN_00d86aec  [none]
//   00d86e70  FUN_00d86e70  [none]
//   00d86e94  FUN_00d86e94  [none]
//   00d86ea8  FUN_00d86ea8  [none]
//   00d86f3c  FUN_00d86f3c  [none]
//   00d86f84  FUN_00d86f84  [none]
//   00d86f90  FUN_00d86f90  [none]
//   00d87098  FUN_00d87098  [none]
//   00d87264  FUN_00d87264  [none]
//   00d87be0  FUN_00d87be0  [none]
//   00d87c04  FUN_00d87c04  [none]
//   00d87c18  FUN_00d87c18  [none]
//   00d87c24  FUN_00d87c24  [none]
//   00d87c6c  FUN_00d87c6c  [none]
//   00d87c78  FUN_00d87c78  [none]
//   00d87df0  FUN_00d87df0  [none]

// ==== 00d7d81c  FUN_00d7d81c  size=484

void FUN_00d7d81c(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  int local_78;
  int iStack_74;
  
  iStack_74 = (**(code **)(*param_2 + 0x80))(param_2);
  local_78 = (int)(short)iStack_74;
  iStack_74 = iStack_74 >> 0x10;
  FUN_00d0f4fc(&local_b8,param_2);
  uVar5 = local_b8[4];
  puVar4 = (undefined8 *)local_b8[3];
  uVar3 = local_b8[6];
  uVar2 = local_b8[5];
  uVar6 = *local_b8;
  uVar7 = local_b8[1];
  uVar8 = local_b8[2];
  uVar9 = local_b8[7];
  free(local_b8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_b8 = puVar4;
  uStack_b0 = uVar5;
  local_a8 = uVar2;
  uStack_a0 = uVar3;
  local_98 = uVar9;
  uStack_90 = uVar7;
  local_88 = uVar8;
  uStack_80 = uVar6;
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_78,4);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_78 | 4,4);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&uStack_80,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&uStack_90,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_88,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_b8,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&uStack_b0,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_a8,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&uStack_a0,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_98,8);
  return;
}


// ==== 00d7da00  FUN_00d7da00  size=416

undefined4 FUN_00d7da00(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong extraout_x1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a0c30 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0c30), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a0c38 = 0xb6333a8cb7b014af;
    FUN_01921464(PTR_DAT_019a0c30);
  }
  puVar2 = PTR_DAT_019a0c38;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0c38,PTR_DAT_019a0c38);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ebf0), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199eb98), puVar1 = PTR_DAT_0199eba0, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar2;
  local_2c = 0;
                    /* try { // try from 00d7da74 to 00d7da8b has its CatchHandler @ 00d7dba4 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 00d7daac to 00d7dab7 has its CatchHandler @ 00d7dba0 */
    FUN_00d4532c(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20) +
                  0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d7dbbc  FUN_00d7dbbc  size=36

void FUN_00d7dbbc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0c18 + 0x10);
  return;
}


// ==== 00d7dbe0  FUN_00d7dbe0  size=20

void FUN_00d7dbe0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0c18 + 0x10);
  return;
}


// ==== 00d7dbf4  FUN_00d7dbf4  size=8

void FUN_00d7dbf4(long param_1)

{
  FUN_00d7dc50(param_1 + 8);
  return;
}


// ==== 00d7dbfc  FUN_00d7dbfc  size=72

long FUN_00d7dbfc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0c40) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0c40),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7dc44  FUN_00d7dc44  size=12

undefined * FUN_00d7dc44(void)

{
  return PTR_PTR_019a0c48;
}


// ==== 00d7dc50  FUN_00d7dc50  size=260

void FUN_00d7dc50(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d7d3ec(lVar3);
  lVar2 = FUN_00d75eec(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20)
                                       + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    uStack_28 = 1;
    FUN_00d45a84(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&uStack_28,1);
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) + 0x20
                                 ) + 0x20) + 0x20);
    uVar1 = FUN_00d7da00();
    FUN_00d7d81c(uVar4,lVar2,uVar1);
    return;
  }
  uStack_28 = 0;
  FUN_00d45a84(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&uStack_28,1);
  return;
}


// ==== 00d7e348  FUN_00d7e348  size=36

void FUN_00d7e348(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0c50 + 0x10);
  return;
}


// ==== 00d7e36c  FUN_00d7e36c  size=20

void FUN_00d7e36c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0c50 + 0x10);
  return;
}


// ==== 00d7e380  FUN_00d7e380  size=12

void FUN_00d7e380(long param_1,undefined8 *param_2)

{
  FUN_00d7e3e0(param_1 + 8,*param_2);
  return;
}


// ==== 00d7e38c  FUN_00d7e38c  size=72

long FUN_00d7e38c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0c60) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0c60),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7e3d4  FUN_00d7e3d4  size=12

undefined * FUN_00d7e3d4(void)

{
  return PTR_PTR_019a0c68;
}


// ==== 00d7e3e0  FUN_00d7e3e0  size=272

void FUN_00d7e3e0(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
                    /* try { // try from 00d7e420 to 00d7e423 has its CatchHandler @ 00d7e4f4 */
  FUN_00d7e530(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_38);
                    /* try { // try from 00d7e424 to 00d7e433 has its CatchHandler @ 00d7e4f0 */
  FUN_00d772d0(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d7e530  FUN_00d7e530  size=584

void FUN_00d7e530(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_50,4);
  if ((int)local_50 < 0) {
    plVar5 = (long *)FUN_0068b3fc(0xb0);
    plVar5[1] = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[2] = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    plVar5[0x11] = 0;
    plVar5[0x10] = 0;
    plVar5[0x13] = 0;
    plVar5[0x12] = 0;
    plVar5[0x15] = 0;
    plVar5[0x14] = 0;
    puVar1 = PTR_DAT_019a0b50;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d7e624 to 00d7e62b has its CatchHandler @ 00d7e7a8 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0b58;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d7e66c to 00d7e683 has its CatchHandler @ 00d7e778 */
    lVar4 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar6 + 1);
    plVar7 = *(long **)(lVar4 + 0x20);
    *(long **)(lVar4 + 0x18) = plVar5;
    *(long **)(lVar4 + 0x20) = plVar6;
    if ((plVar7 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 != 0)
       ) {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00d7e6e4 to 00d7e6fb has its CatchHandler @ 00d7e7b8 */
    uVar3 = FUN_00d7e7ec(lVar4);
    FUN_00d7e98c(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d47114(&local_60,param_1,local_50);
    plVar5 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar6 = (long *)*param_2;
    plVar7 = (long *)plVar6[1];
    *plVar6 = (long)puVar2;
    plVar6[1] = (long)plVar5;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar4 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00d7e7ec  FUN_00d7e7ec  size=416

undefined4 FUN_00d7e7ec(long param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a0c70 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0c70), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a0c78 = 0xb6333a8cb7b014af;
    FUN_01921464(PTR_DAT_019a0c70);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a0c78;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar4 = uVar5 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar5 <= uVar3) {
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar3 / uVar5;
        }
        uVar4 = uVar3 - uVar4 * uVar5;
      }
    }
    plVar6 = *(long **)(*(long *)(param_1 + 0xa0) + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar3) {
            if (plVar6[2] == uVar3) {
LAB_00d7e924:
              return (int)plVar6[3];
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar4) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar3) {
            if (plVar6[2] == uVar3) goto LAB_00d7e924;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar1 * uVar5;
            }
            if (uVar7 != uVar4) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0c78,PTR_DAT_019a0c78,&local_14);
  return local_14;
}


// ==== 00d7e98c  FUN_00d7e98c  size=580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7e98c(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0 [2];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  ushort local_180 [2];
  int local_17c;
  undefined8 *local_178;
  undefined8 uStack_170;
  long local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  uint local_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00ce9510(0,0,param_3,"PlanarCamModel");
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_180,4);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),
               (ulong)local_180 | 4,4);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_188,8);
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&local_1a0,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),
               (ulong)&local_1a0 | 8,8);
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&local_1d0,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),
               (ulong)&local_1d0 | 8,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&uStack_1c0,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&uStack_1b8,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_1b0,8);
  local_f8 = (uint)local_180[0] | local_17c << 0x10;
  local_150 = local_188;
  uStack_140 = uStack_198;
  local_148 = local_1a0;
  local_110 = PTR_DAT_019a0b50 + 0x10;
  uStack_130 = uStack_1c8;
  local_138 = local_1d0;
  local_160 = 0;
  uStack_158 = 0;
  uStack_120 = uStack_1b8;
  local_128 = uStack_1c0;
  uStack_100 = _UNK_00413868;
  local_108 = _DAT_00413860;
  local_118 = local_1b0[0];
  local_f0 = 0;
  uStack_170 = 8;
                    /* try { // try from 00d7eb54 to 00d7eb5f has its CatchHandler @ 00d7ebd0 */
  local_178 = &local_150;
  FUN_00d77aec(&local_110,&local_178);
  puVar2 = (undefined8 *)((ulong)&local_110 | 8);
  if (local_160 != 0) {
    free(*(void **)(local_160 + -8));
  }
  uVar6 = puVar2[1];
  uVar5 = *puVar2;
  uVar4 = puVar2[2];
  *(undefined8 *)(param_2 + 0x20) = puVar2[3];
  *(undefined8 *)(param_2 + 0x18) = uVar4;
  *(undefined8 *)(param_2 + 0x10) = uVar6;
  *(undefined8 *)(param_2 + 8) = uVar5;
  *(undefined8 *)(param_2 + 0x38) = uStack_d8;
  *(undefined8 *)(param_2 + 0x30) = local_e0;
  *(undefined8 *)(param_2 + 0x48) = uStack_c8;
  *(undefined8 *)(param_2 + 0x40) = uStack_d0;
  *(undefined8 *)(param_2 + 0x58) = uStack_b8;
  *(undefined8 *)(param_2 + 0x50) = local_c0;
  *(undefined8 *)(param_2 + 0x68) = uStack_a8;
  *(undefined8 *)(param_2 + 0x60) = uStack_b0;
  *(undefined8 *)(param_2 + 0x78) = uStack_98;
  *(undefined8 *)(param_2 + 0x70) = local_a0;
  *(undefined8 *)(param_2 + 0x88) = uStack_88;
  *(undefined8 *)(param_2 + 0x80) = uStack_90;
  *(undefined8 *)(param_2 + 0x98) = uStack_78;
  *(undefined8 *)(param_2 + 0x90) = local_80;
  *(undefined8 *)(param_2 + 0xa8) = uStack_68;
  *(undefined8 *)(param_2 + 0xa0) = uStack_70;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d7ebec  FUN_00d7ebec  size=36

void FUN_00d7ebec(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0c58 + 0x10);
  return;
}


// ==== 00d7ec10  FUN_00d7ec10  size=20

void FUN_00d7ec10(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0c58 + 0x10);
  return;
}


// ==== 00d7ec24  FUN_00d7ec24  size=120

void FUN_00d7ec24(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  void **ppvStack_28;
  void *local_18;
  
  local_18 = (void *)0x0;
  ppvStack_28 = &local_18;
                    /* try { // try from 00d7ec64 to 00d7ec67 has its CatchHandler @ 00d7eca0 */
  FUN_00d7ed10(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x20) + 0x20) + 0x20),&ppvStack_28
              );
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d7ec70 to 00d7ec77 has its CatchHandler @ 00d7ec9c */
  uVar2 = FUN_00d7a42c(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d7ecbc  FUN_00d7ecbc  size=72

long FUN_00d7ecbc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0c80) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0c80),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7ed04  FUN_00d7ed04  size=12

undefined * FUN_00d7ed04(void)

{
  return PTR_PTR_019a0c88;
}


// ==== 00d7ed10  FUN_00d7ed10  size=224

void FUN_00d7ed10(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  void *__ptr;
  long lVar4;
  char local_24 [4];
  
  FUN_00d47ed0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,local_24,1);
  if (local_24[0] == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0xb0);
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    plVar3[0x11] = 0;
    plVar3[0x10] = 0;
    plVar3[0x13] = 0;
    plVar3[0x12] = 0;
    plVar3[0x15] = 0;
    plVar3[0x14] = 0;
    puVar1 = PTR_DAT_019a0b50;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00d7eda0 to 00d7edb7 has its CatchHandler @ 00d7edf0 */
    uVar2 = FUN_00d7e7ec(lVar4);
    FUN_00d7e98c(*(undefined8 *)(lVar4 + 0x20),plVar3,uVar2);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d7ee04  FUN_00d7ee04  size=788

void FUN_00d7ee04(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f4f0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f4e8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f4e8), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f500,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4e8);
  }
  __s2 = PTR_s_N10perception17PlanarCameraModel_019a0ae0;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d7f0a4;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception17PlanarCameraModel_019a0ae0);
      if (iVar4 == 0) goto LAB_00d7f0a4;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0c90 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d7eef0:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d7eef0;
  }
  local_120[0] = PTR_DAT_019a0c98 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d7ef40:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d7ef40;
  }
  local_120[0] = PTR_PTR_019a0af8;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d7ef8c to 00d7ef8f has its CatchHandler @ 00d7f11c */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d7efd0 to 00d7efd3 has its CatchHandler @ 00d7f118 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d7efd4 to 00d7efeb has its CatchHandler @ 00d7f120 */
  FUN_00d4da68(PTR_DAT_0199f4f0,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d7f014:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d7f014;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d7f044:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d7f044;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d7f074:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d7f074;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d7f0a4;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d7f0a4:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d7f1e8  FUN_00d7f1e8  size=36

void FUN_00d7f1e8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0c90 + 0x10);
  return;
}


// ==== 00d7f20c  FUN_00d7f20c  size=20

void FUN_00d7f20c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0c90 + 0x10);
  return;
}


// ==== 00d7f220  FUN_00d7f220  size=60

void FUN_00d7f220(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d7f2b0(uVar1);
  uVar2 = FUN_00d75eec(uVar2,param_4);
  FUN_00d7f54c(uVar1,uVar2);
  return;
}


// ==== 00d7f25c  FUN_00d7f25c  size=72

long FUN_00d7f25c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0ca0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0ca0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d7f2a4  FUN_00d7f2a4  size=12

undefined * FUN_00d7f2a4(void)

{
  return PTR_PTR_019a0ca8;
}


// ==== 00d7f54c  FUN_00d7f54c  size=392

void FUN_00d7f54c(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  local_30 = param_2;
                    /* try { // try from 00d7f5d0 to 00d7f5f3 has its CatchHandler @ 00d7f6d4 */
  FUN_00d48b2c(uVar7);
  FUN_00d7f740(uVar7);
  FUN_00d7fac0(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&puStack_48);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar1 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar4 - (lVar1 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  plVar3 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  plVar3 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 00d7f740  FUN_00d7f740  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7f740(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x70);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a0cb0;
  uStack_48 = _UNK_00412ba8;
  local_50 = _DAT_00412ba0;
  *(undefined1 *)((long)local_40 + 0x6a) = 0;
  uVar21 = *(undefined8 *)(puVar4 + 0x62);
  uVar20 = *(undefined8 *)(puVar4 + 0x5a);
  uVar24 = *(undefined8 *)(puVar4 + 0x40);
  uVar23 = *(undefined8 *)(puVar4 + 0x58);
  uVar22 = *(undefined8 *)(puVar4 + 0x50);
  uVar26 = *(undefined8 *)(puVar4 + 8);
  uVar25 = *(undefined8 *)puVar4;
  uVar19 = *(undefined8 *)(puVar4 + 0x18);
  uVar18 = *(undefined8 *)(puVar4 + 0x10);
  local_40[9] = *(undefined8 *)(puVar4 + 0x48);
  local_40[8] = uVar24;
  local_40[0xb] = uVar23;
  local_40[10] = uVar22;
  *(undefined8 *)((long)local_40 + 0x62) = uVar21;
  *(undefined8 *)((long)local_40 + 0x5a) = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x28);
  uVar22 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 0x38);
  uVar20 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar26;
  *local_40 = uVar25;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[5] = uVar23;
  local_40[4] = uVar22;
  local_40[7] = uVar21;
  local_40[6] = uVar20;
                    /* try { // try from 00d7f7a8 to 00d7f7b3 has its CatchHandler @ 00d7faa4 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d7f840 to 00d7f947 has its CatchHandler @ 00d7fa90 */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d7f8d4;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d7f8b4:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d7fa60:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00d7f8b4;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d7f8b4;
      goto LAB_00d7fa60;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d7f8d4:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d7fac0  FUN_00d7fac0  size=752

void FUN_00d7fac0(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  long local_68;
  long *local_60;
  uint local_54;
  long local_50;
  uint local_48;
  long local_38;
  
  plVar9 = (long *)*param_2;
  lVar4 = *plVar9;
  local_60 = (long *)plVar9[1];
  local_68 = lVar4;
  if (local_60 != (long *)0x0) {
    FUN_0192a820(1,local_60 + 1);
  }
  local_38 = lVar4;
  if (lVar4 == 0) {
    uVar10 = 0;
    plVar1 = local_60;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d7fb44 to 00d7fb97 has its CatchHandler @ 00d7fdb0 */
      FUN_0079533c(param_1 + 0x78,&local_68);
    }
    else {
      *plVar1 = lVar4;
      plVar1[1] = (long)local_60;
      if (local_60 != (long *)0x0) {
        FUN_0192a820(1,local_60 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar4 = FUN_0075212c(param_1 + 0x50,&local_38);
    if (lVar4 == 0) {
      uVar10 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar10 + 1;
      local_50 = local_38;
      local_48 = uVar10;
      FUN_00d39de8(param_1 + 0x50,&local_50,&local_50);
      uVar10 = uVar10 | 0x80000000;
      plVar1 = local_60;
    }
    else {
      uVar10 = *(uint *)(lVar4 + 0x18);
      plVar1 = local_60;
    }
  }
  local_60 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "id";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar8 = *(undefined8 *)(lVar4 + 0x20);
  local_54 = uVar10;
  FUN_00d48b2c(uVar8);
  FUN_00d48f14(uVar8);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_54);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar7 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
  if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  if ((int)local_54 < 0) {
    lVar7 = *plVar9;
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar4 = *(long *)(lVar4 + 0x20);
    uVar8 = *(undefined8 *)(lVar4 + 0x20);
    FUN_00d48b2c(uVar8);
    FUN_00d7fdec(uVar8);
    uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    uVar3 = FUN_00d80410();
    FUN_00d8015c(uVar8,lVar7,uVar3);
    lVar5 = *(long *)(lVar4 + 0x20);
    lVar7 = *(long *)(lVar5 + 0x101a8);
    lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
    lVar4 = 0;
    if (lVar2 != 0) {
      lVar4 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
    if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
      *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
    }
  }
  return;
}


// ==== 00d7fdec  FUN_00d7fdec  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7fdec(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar21 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 8);
  uVar20 = *(undefined8 *)PTR_s_N10perception17PlanarCameraModel_019a0ae0;
  uVar19 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0ae0 + 0x20);
  uStack_48 = _UNK_0040eef8;
  local_50 = _DAT_0040eef0;
  *(undefined1 *)(local_40 + 5) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[4] = uVar5;
                    /* try { // try from 00d7fe44 to 00d7fe4f has its CatchHandler @ 00d80140 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar4 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d7fedc to 00d7ffe3 has its CatchHandler @ 00d8012c */
      lVar4 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar4 + ((ulong)(uint)-(int)lVar4 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar4 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar4;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d7ff70;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d7ff50:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d800fc:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00d7ff50;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar5 = puVar9[-2];
      uVar19 = puVar9[1];
      uVar18 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar5;
      puVar14[1] = uVar19;
      *puVar14 = uVar18;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d7ff50;
      goto LAB_00d800fc;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d7ff70:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar5 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar18;
  puVar14[1] = uVar5;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar4 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar4 + 0x48);
    plVar11 = (long *)(*(long *)(lVar4 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar4 + 0x48) = puVar14;
  puVar14[4] = lVar4;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d8015c  FUN_00d8015c  size=692

void FUN_00d8015c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  int local_50;
  int iStack_4c;
  int *local_48;
  
  iStack_4c = (**(code **)(*param_2 + 0x80))(param_2);
  local_50 = (int)(short)iStack_4c;
  iStack_4c = iStack_4c >> 0x10;
  FUN_00d0f4fc(&local_90,param_2);
  uVar9 = local_90[4];
  puVar8 = (undefined8 *)local_90[3];
  uVar7 = local_90[6];
  uVar6 = local_90[5];
  uVar10 = *local_90;
  uVar11 = local_90[1];
  uVar12 = local_90[2];
  uVar13 = local_90[7];
  free(local_90);
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  local_90 = puVar8;
  uStack_88 = uVar9;
  uStack_80 = uVar6;
  uStack_78 = uVar7;
  local_70 = uVar13;
  uStack_68 = uVar11;
  local_60 = uVar12;
  uStack_58 = uVar10;
  FUN_00d48b2c(uVar4);
  FUN_00d4b2d0(uVar4);
  local_48 = &local_50;
  FUN_00d4b640(&local_48,*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20));
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&uStack_58);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d65d5c(uVar4);
  FUN_00d660cc(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&uStack_68);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d80688(uVar4);
  FUN_00d809f8(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_90);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00d80410  FUN_00d80410  size=604

undefined4 FUN_00d80410(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong extraout_x1;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a0cb8 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a0cb8), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a0cc0 = 0xb6333a8cb7b014af;
    FUN_01921464(PTR_DAT_019a0cb8);
  }
  puVar4 = PTR_DAT_019a0cc0;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0cc0,PTR_DAT_019a0cc0);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar3 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar4;
  local_2c = 0;
                    /* try { // try from 00d80484 to 00d8049b has its CatchHandler @ 00d8066c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "cereal_class_version";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00d80504 to 00d80523 has its CatchHandler @ 00d80670 */
    FUN_00d48b2c(uVar10);
    FUN_00d48f14(uVar10);
    FUN_00d49640(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_30);
    lVar8 = *(long *)(lVar7 + 0x20);
    lVar1 = *(long *)(lVar8 + 0x101a8);
    lVar2 = *(long *)(lVar8 + 0x10190) - *(long *)(lVar8 + 0x10188);
    lVar7 = 0;
    if (lVar2 != 0) {
      lVar7 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar8 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar7 - (lVar1 + *(long *)(lVar8 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar8 + 0x10190) + -8));
      *(long *)(lVar8 + 0x10190) = *(long *)(lVar8 + 0x10190) + -8;
    }
  }
  uVar5 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar5;
}


// ==== 00d80688  FUN_00d80688  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d80688(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar21 = *(undefined8 *)(PTR_s_N4TooN6VectorILi5EdNS_8Internal5_019a0cc8 + 8);
  uVar20 = *(undefined8 *)PTR_s_N4TooN6VectorILi5EdNS_8Internal5_019a0cc8;
  uVar19 = *(undefined8 *)(PTR_s_N4TooN6VectorILi5EdNS_8Internal5_019a0cc8 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N4TooN6VectorILi5EdNS_8Internal5_019a0cc8 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N4TooN6VectorILi5EdNS_8Internal5_019a0cc8 + 0x20);
  uStack_48 = _UNK_0040eef8;
  local_50 = _DAT_0040eef0;
  *(undefined1 *)(local_40 + 5) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[4] = uVar5;
                    /* try { // try from 00d806e0 to 00d806eb has its CatchHandler @ 00d809dc */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar4 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d80778 to 00d8087f has its CatchHandler @ 00d809c8 */
      lVar4 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar4 + ((ulong)(uint)-(int)lVar4 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar4 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar4;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d8080c;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d807ec:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d80998:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00d807ec;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar5 = puVar9[-2];
      uVar19 = puVar9[1];
      uVar18 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar5;
      puVar14[1] = uVar19;
      *puVar14 = uVar18;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d807ec;
      goto LAB_00d80998;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d8080c:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar5 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar18;
  puVar14[1] = uVar5;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar4 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar4 + 0x48);
    plVar11 = (long *)(*(long *)(lVar4 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar4 + 0x48) = puVar14;
  puVar14[4] = lVar4;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d809f8  FUN_00d809f8  size=732

void FUN_00d809f8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),param_2);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),param_2 + 8);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),param_2 + 0x10);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),param_2 + 0x18);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),param_2 + 0x20);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00d80cd4  FUN_00d80cd4  size=36

void FUN_00d80cd4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0c98 + 0x10);
  return;
}


// ==== 00d80cf8  FUN_00d80cf8  size=20

void FUN_00d80cf8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0c98 + 0x10);
  return;
}


// ==== 00d80d0c  FUN_00d80d0c  size=8

void FUN_00d80d0c(long param_1)

{
  FUN_00d80d68(param_1 + 8);
  return;
}


// ==== 00d80d14  FUN_00d80d14  size=72

long FUN_00d80d14(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0cd0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0cd0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d80d5c  FUN_00d80d5c  size=12

undefined * FUN_00d80d5c(void)

{
  return PTR_PTR_019a0cd8;
}


// ==== 00d80d68  FUN_00d80d68  size=304

void FUN_00d80d68(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *local_40;
  undefined8 local_38;
  
  lVar5 = *param_2;
  uVar6 = *param_3;
  FUN_00d7f2b0(lVar5);
  local_38 = FUN_00d75eec(uVar6,param_4);
  local_40 = &local_38;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar5 + 0x101a8) + *(long *)(lVar5 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar5 + 0x10188) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar5 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d80e98(uVar6);
  FUN_00d81220(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_40);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00d80e98  FUN_00d80e98  size=856

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d80e98(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x90);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a0ce0;
  uStack_48 = _UNK_004158a8;
  local_50 = _DAT_004158a0;
  *(undefined1 *)(local_40 + 0x11) = 0;
  uVar23 = *(undefined8 *)(puVar4 + 0x60);
  uVar22 = *(undefined8 *)(puVar4 + 0x78);
  uVar21 = *(undefined8 *)(puVar4 + 0x70);
  uVar20 = *(undefined8 *)(puVar4 + 8);
  uVar19 = *(undefined8 *)puVar4;
  uVar26 = *(undefined8 *)(puVar4 + 0x18);
  uVar25 = *(undefined8 *)(puVar4 + 0x10);
  uVar6 = *(undefined8 *)(puVar4 + 0x80);
  local_40[0xd] = *(undefined8 *)(puVar4 + 0x68);
  local_40[0xc] = uVar23;
  local_40[0xf] = uVar22;
  local_40[0xe] = uVar21;
  uVar24 = *(undefined8 *)(puVar4 + 0x28);
  uVar23 = *(undefined8 *)(puVar4 + 0x20);
  uVar22 = *(undefined8 *)(puVar4 + 0x38);
  uVar21 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar20;
  *local_40 = uVar19;
  local_40[3] = uVar26;
  local_40[2] = uVar25;
  uVar26 = *(undefined8 *)(puVar4 + 0x48);
  uVar25 = *(undefined8 *)(puVar4 + 0x40);
  uVar20 = *(undefined8 *)(puVar4 + 0x58);
  uVar19 = *(undefined8 *)(puVar4 + 0x50);
  local_40[0x10] = uVar6;
  local_40[5] = uVar24;
  local_40[4] = uVar23;
  local_40[7] = uVar22;
  local_40[6] = uVar21;
  local_40[9] = uVar26;
  local_40[8] = uVar25;
  local_40[0xb] = uVar20;
  local_40[10] = uVar19;
                    /* try { // try from 00d80f08 to 00d80f13 has its CatchHandler @ 00d81204 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar17 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar17 = local_60;
  }
  uVar18 = uVar17 + 1;
  if (uVar17 == 0xffffffffffffffff) {
    uVar18 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar18);
      uVar18 = uVar18 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar10 = *(undefined8 **)(param_1 + 0x168);
  uVar17 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar10 < (undefined8 *)(uVar17 + uVar18)) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    lVar14 = uVar18 + 0x16;
    if (uVar18 < 0x10001) {
      lVar14 = 0x10016;
    }
    if (pcVar7 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar14);
    }
    else {
                    /* try { // try from 00d80fa0 to 00d810a7 has its CatchHandler @ 00d811f0 */
      lVar5 = (*pcVar7)(lVar14);
    }
    puVar10 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar10 = (undefined8 *)(lVar5 + lVar14);
    uVar17 = (long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar10;
  }
  lVar14 = uVar17 + uVar18;
  *(long *)(param_1 + 0x160) = lVar14;
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00d81034;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00d81014:
    lVar14 = uVar18 - uVar8;
    puVar9 = (undefined1 *)((long)pvVar2 + uVar8);
    puVar16 = (undefined1 *)(uVar17 + uVar8);
    do {
      lVar14 = lVar14 + -1;
      *puVar16 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar14 != 0);
  }
  else if (uVar18 < 0x20) {
    uVar13 = 0;
LAB_00d811c0:
    uVar8 = uVar18 & 0xfffffffffffffff8;
    lVar14 = uVar13 - uVar8;
    puVar10 = (undefined8 *)((long)pvVar2 + uVar13);
    puVar15 = (undefined8 *)(uVar17 + uVar13);
    do {
      lVar14 = lVar14 + 8;
      *puVar15 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar14 != 0);
    if (uVar18 != uVar8) goto LAB_00d81014;
  }
  else {
    uVar8 = uVar18 & 0xffffffffffffffe0;
    puVar10 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar15 = (undefined8 *)(uVar17 + 0x10);
    uVar13 = uVar8;
    do {
      puVar3 = puVar10 + -1;
      uVar6 = puVar10[-2];
      uVar20 = puVar10[1];
      uVar19 = *puVar10;
      puVar10 = puVar10 + 4;
      uVar13 = uVar13 - 0x20;
      puVar15[-1] = *puVar3;
      puVar15[-2] = uVar6;
      puVar15[1] = uVar20;
      *puVar15 = uVar19;
      puVar15 = puVar15 + 4;
    } while (uVar13 != 0);
    if (uVar18 != uVar8) {
      uVar13 = uVar8;
      if ((uVar18 & 0x18) == 0) goto LAB_00d81014;
      goto LAB_00d811c0;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00d81034:
  uVar18 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar18 / 0xaa) * 8) +
                   (uVar18 % 0xaa) * 0x18);
  puVar15 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
  if (puVar10 < puVar15 + 7) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    if (pcVar7 == (code *)0x0) {
      lVar14 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar14 = (*pcVar7)(0x10016);
    }
    puVar10 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar15 = (undefined8 *)((long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7));
    *(long *)(param_1 + 0x158) = lVar14;
    *(long *)(param_1 + 0x168) = lVar14 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar6 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar15 + 7;
  puVar15[4] = 0;
  *puVar15 = "type";
  puVar15[2] = uVar19;
  puVar15[1] = uVar6;
  if (uVar17 != 0) {
    lVar14 = 0;
    do {
      lVar11 = lVar14;
      lVar14 = lVar11 + 1;
    } while (*(char *)(uVar17 + lVar11) != '\0');
    puVar15[1] = uVar17;
    puVar15[3] = lVar11;
  }
  plVar12 = (long *)(lVar5 + 0x40);
  if (*plVar12 == 0) {
    puVar15[5] = 0;
  }
  else {
    puVar15[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar12 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar12 = (long)puVar15;
  *(undefined8 **)(lVar5 + 0x48) = puVar15;
  puVar15[4] = lVar5;
  puVar15[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d81220  FUN_00d81220  size=608

void FUN_00d81220(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined4 local_38;
  undefined4 local_34;
  
  plVar7 = (long *)*param_2;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *plVar7;
  uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
            0x10) = "valid";
  lVar2 = *(long *)(lVar2 + 0x20);
  uVar6 = *(undefined8 *)(lVar2 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4d6b0(uVar6);
  uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
  if (lVar8 == 0) {
    local_38 = 0;
    FUN_00d49640(uVar6,&local_38);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  else {
    local_34 = 1;
    FUN_00d49640(uVar6,&local_34);
    lVar3 = *(long *)(lVar2 + 0x20);
    lVar8 = *(long *)(lVar3 + 0x101a8);
    lVar4 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
    lVar2 = 0;
    if (lVar4 != 0) {
      lVar2 = (lVar4 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar3 + 0x101a8) = lVar8 + -1;
    if (0x153 < (lVar2 - (lVar8 + *(long *)(lVar3 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
      *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
    }
    lVar8 = *plVar7;
    lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar2 = *(long *)(lVar2 + 0x20);
    uVar6 = *(undefined8 *)(lVar2 + 0x20);
    FUN_00d48b2c(uVar6);
    FUN_00d7fdec(uVar6);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
    uVar1 = FUN_00d80410();
    FUN_00d8015c(uVar6,lVar8,uVar1);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  if (0x153 < lVar2 + 1U) {
    free(*(void **)(lVar8 + -8));
    plVar7[1] = plVar7[1] + -8;
  }
  return;
}


// ==== 00d81a74  FUN_00d81a74  size=36

void FUN_00d81a74(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0ce8 + 0x10);
  return;
}


// ==== 00d81a98  FUN_00d81a98  size=20

void FUN_00d81a98(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0ce8 + 0x10);
  return;
}


// ==== 00d81aac  FUN_00d81aac  size=12

void FUN_00d81aac(long param_1,undefined8 *param_2)

{
  FUN_00d81b0c(param_1 + 8,*param_2);
  return;
}


// ==== 00d81ab8  FUN_00d81ab8  size=72

long FUN_00d81ab8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0cf8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0cf8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d81b00  FUN_00d81b00  size=12

undefined * FUN_00d81b00(void)

{
  return PTR_PTR_019a0d00;
}


// ==== 00d81b0c  FUN_00d81b0c  size=316

void FUN_00d81b0c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
  lVar3 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00d81b78 to 00d81b7b has its CatchHandler @ 00d81c4c */
  FUN_00d81c88(lVar3,&local_38);
                    /* try { // try from 00d81b7c to 00d81b8b has its CatchHandler @ 00d81c48 */
  FUN_00d772d0(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar5 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d81c88  FUN_00d81c88  size=244

void FUN_00d81c88(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00d81d7c(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d81d7c  FUN_00d81d7c  size=672

void FUN_00d81d7c(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "id";
  FUN_00d4f044(lVar3,&local_50);
  if ((int)local_50 < 0) {
    plVar4 = (long *)FUN_0068b3fc(0xb0);
    plVar4[1] = 0;
    *plVar4 = 0;
    plVar4[3] = 0;
    plVar4[2] = 0;
    plVar4[5] = 0;
    plVar4[4] = 0;
    plVar4[7] = 0;
    plVar4[6] = 0;
    plVar4[9] = 0;
    plVar4[8] = 0;
    plVar4[0xb] = 0;
    plVar4[10] = 0;
    plVar4[0xd] = 0;
    plVar4[0xc] = 0;
    plVar4[0xf] = 0;
    plVar4[0xe] = 0;
    plVar4[0x11] = 0;
    plVar4[0x10] = 0;
    plVar4[0x13] = 0;
    plVar4[0x12] = 0;
    plVar4[0x15] = 0;
    plVar4[0x14] = 0;
    puVar1 = PTR_DAT_019a0b50;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *plVar4 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d81ea0 to 00d81ea7 has its CatchHandler @ 00d82080 */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0b58;
    plVar8 = plVar5 + 1;
    *plVar8 = 0;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d81ee8 to 00d81eff has its CatchHandler @ 00d82024 */
    lVar3 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar5 + 1);
    plVar7 = *(long **)(lVar3 + 0x20);
    *(long **)(lVar3 + 0x18) = plVar4;
    *(long **)(lVar3 + 0x20) = plVar5;
    if ((plVar7 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 != 0)
       ) {
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
               (uVar6 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d81f98 to 00d81f9f has its CatchHandler @ 00d8201c */
    FUN_00d82094(lVar3,plVar4);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar4;
    param_2[1] = plVar5;
  }
  else {
    FUN_00d4ee44(&local_60,param_1,local_50);
    plVar4 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar5 = (long *)*param_2;
    plVar7 = (long *)plVar5[1];
    *plVar5 = (long)puVar2;
    plVar5[1] = (long)plVar4;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar3 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00d82094  FUN_00d82094  size=260

void FUN_00d82094(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar10 = *(long *)(param_1 + 0x20);
  uVar4 = FUN_00d82198(lVar10);
  FUN_00d82368(*(undefined8 *)(lVar10 + 0x20),param_2,uVar4);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar2 = *(long *)(lVar5 + 0x10190);
  lVar3 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar2 + -1;
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar10 - (lVar2 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar10 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar10 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar10 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(*(long *)(lVar10 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d82198  FUN_00d82198  size=464

undefined4 FUN_00d82198(long param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a0d08 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0d08), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a0d10 = 0xb6333a8cb7b014af;
    FUN_01921464(PTR_DAT_019a0d08);
  }
  uVar6 = *(ulong *)(param_1 + 0xa8);
  if (uVar6 != 0) {
    uVar4 = *(ulong *)PTR_DAT_019a0d10;
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar8 < 2) {
      uVar5 = uVar6 - 1 & uVar4;
    }
    else {
      uVar5 = uVar4;
      if (uVar6 <= uVar4) {
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar4 / uVar6;
        }
        uVar5 = uVar4 - uVar5 * uVar6;
      }
    }
    plVar7 = *(long **)(*(long *)(param_1 + 0xa0) + uVar5 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar4) {
            if (plVar7[2] == uVar4) {
LAB_00d82300:
              return (int)plVar7[3];
            }
          }
          else if ((plVar7[1] & uVar6 - 1) != uVar5) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar4) {
            if (plVar7[2] == uVar4) goto LAB_00d82300;
          }
          else {
            if (uVar6 <= uVar8) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar8 / uVar6;
              }
              uVar8 = uVar8 - uVar1 * uVar6;
            }
            if (uVar8 != uVar5) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "cereal_class_version";
  FUN_00d4f044(lVar3,&local_14);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0d10,PTR_DAT_019a0d10,&local_14);
  return local_14;
}


// ==== 00d82368  FUN_00d82368  size=324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d82368(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_168;
  ushort local_160 [2];
  int local_15c;
  undefined8 *local_158;
  undefined8 uStack_150;
  long local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  uint local_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00ce9510(0,0,param_3,"PlanarCamModel");
  FUN_00d4f5c4(*(undefined8 *)(param_1 + 0x20),local_160);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),&local_168);
  FUN_00d67de4(*(undefined8 *)(param_1 + 0x20),&local_180);
  FUN_00d824c8(*(undefined8 *)(param_1 + 0x20),&local_1b0);
  local_d8 = (uint)local_160[0] | local_15c << 0x10;
  local_130 = local_168;
  uStack_120 = uStack_178;
  local_128 = local_180;
  uStack_e0 = _UNK_00413868;
  local_e8 = _DAT_00413860;
  local_f0 = PTR_DAT_019a0b50 + 0x10;
  local_140 = 0;
  uStack_138 = 0;
  uStack_110 = uStack_1a8;
  local_118 = local_1b0;
  uStack_100 = uStack_198;
  local_108 = uStack_1a0;
  local_f8 = local_190;
  local_d0 = 0;
  uStack_150 = 8;
                    /* try { // try from 00d82438 to 00d82443 has its CatchHandler @ 00d824ac */
  local_158 = &local_130;
  FUN_00d77aec(&local_f0,&local_158);
  puVar2 = (undefined8 *)((ulong)&local_f0 | 8);
  if (local_140 != 0) {
    free(*(void **)(local_140 + -8));
  }
  uVar5 = puVar2[1];
  uVar4 = *puVar2;
  uVar3 = puVar2[2];
  *(undefined8 *)(param_2 + 0x20) = puVar2[3];
  *(undefined8 *)(param_2 + 0x18) = uVar3;
  *(undefined8 *)(param_2 + 0x10) = uVar5;
  *(undefined8 *)(param_2 + 8) = uVar4;
  *(undefined8 *)(param_2 + 0x38) = uStack_b8;
  *(undefined8 *)(param_2 + 0x30) = local_c0;
  *(undefined8 *)(param_2 + 0x48) = uStack_a8;
  *(undefined8 *)(param_2 + 0x40) = uStack_b0;
  *(undefined8 *)(param_2 + 0x58) = uStack_98;
  *(undefined8 *)(param_2 + 0x50) = local_a0;
  *(undefined8 *)(param_2 + 0x68) = uStack_88;
  *(undefined8 *)(param_2 + 0x60) = uStack_90;
  *(undefined8 *)(param_2 + 0x78) = uStack_78;
  *(undefined8 *)(param_2 + 0x70) = local_80;
  *(undefined8 *)(param_2 + 0x88) = uStack_68;
  *(undefined8 *)(param_2 + 0x80) = uStack_70;
  *(undefined8 *)(param_2 + 0x98) = uStack_58;
  *(undefined8 *)(param_2 + 0x90) = local_60;
  *(undefined8 *)(param_2 + 0xa8) = uStack_48;
  *(undefined8 *)(param_2 + 0xa0) = uStack_50;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d824c8  FUN_00d824c8  size=296

void FUN_00d824c8(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 8);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x10);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x18);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x20);
  lVar4 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar4 + 0x10170);
  lVar5 = *plVar1;
  lVar8 = *(long *)(lVar4 + 0x10188);
  lVar2 = *(long *)(lVar4 + 0x10190);
  lVar3 = *(long *)(lVar4 + 0x10178) - lVar5;
  lVar6 = lVar2 + -1;
  lVar9 = 0;
  if (lVar3 != 0) {
    lVar9 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar4 + 0x10190) = lVar6;
  if (0xff < (lVar9 - (lVar2 + lVar8)) + 1U) {
    free(*(void **)(*(long *)(lVar4 + 0x10178) + -8));
    lVar5 = *plVar1;
    lVar8 = *(long *)(lVar4 + 0x10188);
    lVar6 = *(long *)(lVar4 + 0x10190);
    *(long *)(lVar4 + 0x10178) = *(long *)(lVar4 + 0x10178) + -8;
  }
  uVar7 = (lVar8 + lVar6) - 1;
  lVar5 = *(long *)(lVar5 + (uVar7 >> 4 & 0xffffffffffffff8));
  uVar7 = uVar7 & 0x7f;
  lVar9 = lVar5 + uVar7 * 0x20;
  lVar8 = *(long *)(lVar9 + 0x10);
  if (lVar8 != 0) {
    *(long *)(lVar9 + 0x10) = lVar8 + -1;
    *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(*(long *)(lVar9 + 8) + 0x58);
    uVar7 = (*(long *)(lVar4 + 0x10190) + *(long *)(lVar4 + 0x10188)) - 1;
    lVar5 = *(long *)(*plVar1 + (uVar7 >> 4 & 0xffffffffffffff8));
    uVar7 = uVar7 & 0x7f;
  }
  *(undefined8 *)(lVar5 + uVar7 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d825f0  FUN_00d825f0  size=36

void FUN_00d825f0(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0cf0 + 0x10);
  return;
}


// ==== 00d82614  FUN_00d82614  size=20

void FUN_00d82614(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0cf0 + 0x10);
  return;
}


// ==== 00d82628  FUN_00d82628  size=8

void FUN_00d82628(long param_1)

{
  FUN_00d82684(param_1 + 8);
  return;
}


// ==== 00d82630  FUN_00d82630  size=72

long FUN_00d82630(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0d18) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0d18),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d82678  FUN_00d82678  size=12

undefined * FUN_00d82678(void)

{
  return PTR_PTR_019a0d20;
}


// ==== 00d82684  FUN_00d82684  size=164

void FUN_00d82684(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  void **ppvStack_28;
  void *local_18;
  
  local_18 = (void *)0x0;
  ppvStack_28 = &local_18;
  lVar2 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00d826f0 to 00d826f3 has its CatchHandler @ 00d8272c */
  FUN_00d82748(lVar2,&ppvStack_28);
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d826fc to 00d82703 has its CatchHandler @ 00d82728 */
  uVar3 = FUN_00d7a42c(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar3;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d82748  FUN_00d82748  size=244

void FUN_00d82748(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00d8283c(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d8283c  FUN_00d8283c  size=312

void FUN_00d8283c(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  void *__ptr;
  ulong uVar4;
  char local_24 [4];
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "valid";
  FUN_00d50250(lVar2,local_24);
  if (local_24[0] == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0xb0);
    puVar1 = PTR_DAT_019a0b50;
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    plVar3[0x11] = 0;
    plVar3[0x10] = 0;
    plVar3[0x13] = 0;
    plVar3[0x12] = 0;
    plVar3[0x15] = 0;
    plVar3[0x14] = 0;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
               (uVar4 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d82934 to 00d8293b has its CatchHandler @ 00d82974 */
    FUN_00d82094(lVar2,plVar3);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d82988  FUN_00d82988  size=788

void FUN_00d82988(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f310;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f308 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f308), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f320,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f308);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0d28;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d82c28;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0d28);
      if (iVar4 == 0) goto LAB_00d82c28;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0d30 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d82a74:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d82a74;
  }
  local_120[0] = PTR_DAT_019a0d38 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d82ac4:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d82ac4;
  }
  local_120[0] = PTR_PTR_019a0d40;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d82b10 to 00d82b13 has its CatchHandler @ 00d82ca0 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d82b54 to 00d82b57 has its CatchHandler @ 00d82c9c */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d82b58 to 00d82b6f has its CatchHandler @ 00d82ca4 */
  FUN_00d3a6dc(PTR_DAT_0199f310,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d82b98:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d82b98;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d82bc8:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d82bc8;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d82bf8:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d82bf8;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d82c28;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d82c28:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d82d6c  FUN_00d82d6c  size=36

void FUN_00d82d6c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0d30 + 0x10);
  return;
}


// ==== 00d82d90  FUN_00d82d90  size=20

void FUN_00d82d90(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0d30 + 0x10);
  return;
}


// ==== 00d82da4  FUN_00d82da4  size=60

void FUN_00d82da4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d82e34(uVar1);
  uVar2 = FUN_00d82f5c(uVar2,param_4);
  FUN_00d83064(uVar1,uVar2);
  return;
}


// ==== 00d82de0  FUN_00d82de0  size=72

long FUN_00d82de0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0d48) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0d48),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d82e28  FUN_00d82e28  size=12

undefined * FUN_00d82e28(void)

{
  return PTR_PTR_019a0d50;
}


// ==== 00d82f5c  FUN_00d82f5c  size=264

undefined8 FUN_00d82f5c(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0d40;
  local_38 = param_2;
  local_28 = param_2;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199eb70), puVar2 = PTR_DAT_0199eb78, iVar3 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined **)(puVar2 + 0x28) = puVar2 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar4 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_28);
  if (lVar4 == 0) {
    FUN_00d83184(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d83184(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x18); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    param_1 = (**(code **)(*(long *)*puVar5 + 0x10))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d83064  FUN_00d83064  size=180

/* WARNING: Removing unreachable block (ram,0x00d830d0) */
/* WARNING: Removing unreachable block (ram,0x00d830f0) */

void FUN_00d83064(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_18;
  
  local_28 = (long *)0x0;
  local_18 = &local_30;
                    /* try { // try from 00d83090 to 00d83097 has its CatchHandler @ 00d83118 */
  local_30 = param_2;
  FUN_00d83508(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_18);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00d83184  FUN_00d83184  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d83184(long *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  size_t __n;
  undefined8 *puVar4;
  ulong *puVar5;
  char *__s;
  void *__dest;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar3 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d831c0 to 00d831fb has its CatchHandler @ 00d834ec */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d8321c;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d8321c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d83220 to 00d8322b has its CatchHandler @ 00d834cc */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d8322c to 00d8323f has its CatchHandler @ 00d834a8 */
  puVar4 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to save a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar4[2];
  uStack_b8 = puVar4[1];
  local_c0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d83258 to 00d83267 has its CatchHandler @ 00d83484 */
  puVar4 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar4[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d83280 to 00d83287 has its CatchHandler @ 00d83460 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x70);
  puVar2 = PTR_s_N10perception19CameraModelTempla_019a0d28;
  uStack_58 = _UNK_00411538;
  local_60 = _DAT_00411530;
  *(undefined1 *)((long)local_50 + 0x6b) = 0;
  uVar13 = *(undefined8 *)(puVar2 + 0x40);
  uVar12 = *(undefined8 *)(puVar2 + 0x58);
  uVar11 = *(undefined8 *)(puVar2 + 0x50);
  uVar10 = *(undefined8 *)(puVar2 + 99);
  uVar9 = *(undefined8 *)(puVar2 + 0x5b);
  uVar16 = *(undefined8 *)(puVar2 + 8);
  uVar15 = *(undefined8 *)puVar2;
  uVar8 = *(undefined8 *)(puVar2 + 0x18);
  uVar7 = *(undefined8 *)(puVar2 + 0x10);
  local_50[9] = *(undefined8 *)(puVar2 + 0x48);
  local_50[8] = uVar13;
  local_50[0xb] = uVar12;
  local_50[10] = uVar11;
  uVar14 = *(undefined8 *)(puVar2 + 0x28);
  uVar13 = *(undefined8 *)(puVar2 + 0x20);
  uVar12 = *(undefined8 *)(puVar2 + 0x38);
  uVar11 = *(undefined8 *)(puVar2 + 0x30);
  *(undefined8 *)((long)local_50 + 99) = uVar10;
  *(undefined8 *)((long)local_50 + 0x5b) = uVar9;
  local_50[1] = uVar16;
  *local_50 = uVar15;
  local_50[3] = uVar8;
  local_50[2] = uVar7;
  local_50[5] = uVar14;
  local_50[4] = uVar13;
  local_50[7] = uVar12;
  local_50[6] = uVar11;
                    /* try { // try from 00d832c8 to 00d832d3 has its CatchHandler @ 00d8342c */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar6 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d83304 to 00d8330b has its CatchHandler @ 00d83408 */
  puVar4 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar4[2];
  uStack_78 = puVar4[1];
  local_80 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d83324 to 00d83333 has its CatchHandler @ 00d833e4 */
  puVar5 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d83350 to 00d83387 has its CatchHandler @ 00d83388 */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d83508  FUN_00d83508  size=492

void FUN_00d83508(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  uint local_84;
  undefined8 *local_80;
  long *local_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_28;
  
  plVar5 = (long *)*param_2;
  puVar1 = (undefined8 *)*plVar5;
  local_78 = (long *)plVar5[1];
  local_80 = puVar1;
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  local_28 = puVar1;
  if (puVar1 == (undefined8 *)0x0) {
    uVar7 = 0;
    plVar2 = local_78;
  }
  else {
    plVar2 = *(long **)(param_1 + 0x80);
    if (plVar2 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d83588 to 00d835db has its CatchHandler @ 00d836f4 */
      FUN_0079533c(param_1 + 0x78,&local_80);
    }
    else {
      *plVar2 = (long)puVar1;
      plVar2[1] = (long)local_78;
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar2 + 2;
    }
    lVar4 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar4 == 0) {
      uVar7 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar7 + 1;
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar7);
      local_70 = local_28;
      FUN_00d39de8(param_1 + 0x50,&local_70,&local_70);
      uVar7 = uVar7 | 0x80000000;
      plVar2 = local_78;
    }
    else {
      uVar7 = *(uint *)(lVar4 + 0x18);
      plVar2 = local_78;
    }
  }
  local_78 = plVar2;
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  local_84 = uVar7;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_84,4);
  if ((int)local_84 < 0) {
    plVar5 = (long *)*plVar5;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    FUN_00d83730();
    iVar3 = (**(code **)(*plVar5 + 0x80))(plVar5);
    local_28 = (undefined8 *)CONCAT44(iVar3 >> 0x10,(int)(short)iVar3);
    FUN_00d0f4fc(&local_80,plVar5);
    uStack_68 = local_80[1];
    local_70 = (undefined8 *)*local_80;
    uStack_58 = local_80[3];
    uStack_60 = local_80[2];
    uStack_48 = local_80[5];
    local_50 = local_80[4];
    uStack_38 = local_80[7];
    uStack_40 = local_80[6];
    free(local_80);
    lVar4 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),&local_28,4);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_28 | 4,4);
    FUN_00d838ec(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),&local_70);
  }
  return;
}


// ==== 00d83730  FUN_00d83730  size=420

undefined4 FUN_00d83730(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong extraout_x1;
  byte *pbVar8;
  ulong uVar9;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a0d58 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a0d58), iVar6 != 0)) {
    pbVar8 = PTR_s_N10perception19CameraModelTempla_019a0d28;
    uVar5 = 0x1505;
    do {
      uVar9 = uVar5;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      uVar5 = uVar9 * 0x21 ^ (ulong)bVar1;
    } while ((ulong)bVar1 != 0);
    *(ulong *)PTR_DAT_019a0d60 = uVar9;
    FUN_01921464(PTR_DAT_019a0d58);
  }
  puVar3 = PTR_DAT_019a0d60;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0d60,PTR_DAT_019a0d60);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar2 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar3;
  local_2c = 0;
                    /* try { // try from 00d837a4 to 00d837db has its CatchHandler @ 00d838d4 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar4 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar4;
}


// ==== 00d838ec  FUN_00d838ec  size=212

void FUN_00d838ec(long param_1,long param_2)

{
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30,8)
  ;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38,8)
  ;
  return;
}


// ==== 00d839c0  FUN_00d839c0  size=36

void FUN_00d839c0(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0d38 + 0x10);
  return;
}


// ==== 00d839e4  FUN_00d839e4  size=20

void FUN_00d839e4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0d38 + 0x10);
  return;
}


// ==== 00d839f8  FUN_00d839f8  size=8

void FUN_00d839f8(long param_1)

{
  FUN_00d83a54(param_1 + 8);
  return;
}


// ==== 00d83a00  FUN_00d83a00  size=72

long FUN_00d83a00(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0d68) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0d68),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d83a48  FUN_00d83a48  size=12

undefined * FUN_00d83a48(void)

{
  return PTR_PTR_019a0d70;
}


// ==== 00d83a54  FUN_00d83a54  size=324

void FUN_00d83a54(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *local_80 [2];
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  int local_28;
  int iStack_24;
  
  lVar2 = *param_2;
  uVar3 = *param_3;
  FUN_00d82e34(lVar2);
  plVar1 = (long *)FUN_00d82f5c(uVar3,param_4);
  lVar2 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
  if (plVar1 != (long *)0x0) {
    local_70 = CONCAT71(local_70._1_7_,1);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_70,1);
    lVar4 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
    FUN_00d83730();
    iStack_24 = (**(code **)(*plVar1 + 0x80))(plVar1);
    local_28 = (int)(short)iStack_24;
    iStack_24 = iStack_24 >> 0x10;
    FUN_00d0f4fc(local_80,plVar1);
    lStack_68 = local_80[0][1];
    local_70 = *local_80[0];
    lStack_58 = local_80[0][3];
    lStack_60 = local_80[0][2];
    lStack_48 = local_80[0][5];
    local_50 = local_80[0][4];
    lStack_38 = local_80[0][7];
    lStack_40 = local_80[0][6];
    free(local_80[0]);
    lVar2 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_28,4);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_28 | 4,4);
    FUN_00d838ec(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),&local_70);
    return;
  }
  local_70 = (ulong)local_70._1_7_ << 8;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_70,1);
  return;
}


// ==== 00d84190  FUN_00d84190  size=36

void FUN_00d84190(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0d78 + 0x10);
  return;
}


// ==== 00d841b4  FUN_00d841b4  size=20

void FUN_00d841b4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0d78 + 0x10);
  return;
}


// ==== 00d841c8  FUN_00d841c8  size=12

void FUN_00d841c8(long param_1,undefined8 *param_2)

{
  FUN_00d84228(param_1 + 8,*param_2);
  return;
}


// ==== 00d841d4  FUN_00d841d4  size=72

long FUN_00d841d4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0d88) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0d88),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8421c  FUN_00d8421c  size=12

undefined * FUN_00d8421c(void)

{
  return PTR_PTR_019a0d90;
}


// ==== 00d84228  FUN_00d84228  size=252

void FUN_00d84228(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 *local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_40 = &local_30;
  local_30 = 0;
                    /* try { // try from 00d84250 to 00d84257 has its CatchHandler @ 00d84328 */
  FUN_00d84548(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_40);
                    /* try { // try from 00d84258 to 00d84267 has its CatchHandler @ 00d84324 */
  FUN_00d84364(&local_40,&local_30,param_4);
  plVar2 = local_38;
  puVar1 = local_40;
  local_40 = (undefined8 *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = (long)puVar1;
  param_3[1] = (long)plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d84364  FUN_00d84364  size=424

void FUN_00d84364(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  undefined *local_28;
  
  local_28 = PTR_PTR_019a0d40;
  local_48 = param_3;
  local_38 = param_3;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb70), puVar3 = PTR_DAT_0199eb78, iVar6 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar3 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    *(undefined8 *)(puVar3 + 0x38) = 0;
    *(undefined **)(puVar3 + 0x28) = puVar3 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar7 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_48);
  if (lVar7 == 0) {
    FUN_00d86aec(&local_38);
  }
  lVar7 = FUN_00d39b0c(lVar7 + 0x18,&local_28);
  if (lVar7 == 0) {
    FUN_00d86aec(&local_38);
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  puVar1 = *(undefined8 **)(lVar7 + 0x18);
  puVar9 = *(undefined8 **)(lVar7 + 0x20);
joined_r0x00d843fc:
  do {
    if (puVar9 == puVar1) {
      return;
    }
    puVar9 = puVar9 + -1;
                    /* try { // try from 00d84428 to 00d84433 has its CatchHandler @ 00d8450c */
    (**(code **)(*(long *)*puVar9 + 0x20))(&local_48,(long *)*puVar9,param_1);
    plVar5 = local_40;
    uVar4 = local_48;
    plVar8 = (long *)param_1[1];
    local_48 = 0;
    local_40 = (long *)0x0;
    *param_1 = uVar4;
    param_1[1] = plVar5;
    if ((plVar8 == (long *)0x0) || (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 != 0)
       ) goto LAB_00d84458;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  } while (local_40 == (long *)0x0);
  goto LAB_00d84460;
LAB_00d84458:
  if (local_40 != (long *)0x0) {
LAB_00d84460:
    plVar5 = local_40;
    lVar7 = FUN_0192a880(0xffffffffffffffff,local_40 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  goto joined_r0x00d843fc;
}


// ==== 00d84548  FUN_00d84548  size=776

void FUN_00d84548(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  int local_184;
  undefined8 local_180;
  undefined1 auStack_128 [64];
  ushort local_e8 [2];
  int local_e4;
  undefined8 *local_e0;
  long *local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_184,4);
  if (local_184 < 0) {
    plVar6 = (long *)FUN_0068b3fc(0x70);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[3] = 0;
    plVar6[2] = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    puVar2 = PTR_DAT_019a0d98;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    *plVar6 = (long)(puVar2 + 0x10);
                    /* try { // try from 00d84648 to 00d8464f has its CatchHandler @ 00d84880 */
    plVar7 = (long *)FUN_0068b3fc(0x20);
    puVar2 = PTR_DAT_019a0da0;
    plVar9 = plVar7 + 1;
    *plVar9 = 0;
    *plVar7 = (long)(puVar2 + 0x10);
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    FUN_0192a820(1,plVar9);
    local_e0 = &local_180;
    local_180 = (undefined1 *)(CONCAT44(local_180._4_4_,local_184) & 0xffffffff7fffffff);
                    /* try { // try from 00d84690 to 00d846a7 has its CatchHandler @ 00d84850 */
    lVar5 = FUN_00d40bb8(param_1 + 0x50,&local_180,&DAT_00466da8,&local_e0,auStack_128);
    FUN_0192a820(1,plVar7 + 1);
    plVar8 = *(long **)(lVar5 + 0x20);
    *(long **)(lVar5 + 0x18) = plVar6;
    *(long **)(lVar5 + 0x20) = plVar7;
    if ((plVar8 == (long *)0x0) || (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 != 0)
       ) {
      lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9);
    }
    else {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
      lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9);
    }
    if (lVar5 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    lVar5 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d84700 to 00d8479b has its CatchHandler @ 00d84890 */
    uVar4 = FUN_00d8679c(lVar5);
    lVar5 = *(long *)(lVar5 + 0x20);
    FUN_00ce9510(0,0,uVar4,"RadTanCamModel");
    lVar10 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),local_e8,4);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),
                 (ulong)local_e8 | 4,4);
    FUN_00d86a18(*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20),auStack_128);
    local_180 = auStack_128;
    FUN_00d86948(&local_e0,local_e4 << 0x10 | (uint)local_e8[0],&local_180);
    plVar6[2] = lStack_d0;
    plVar6[1] = (long)local_d8;
    plVar6[4] = lStack_c0;
    plVar6[3] = local_c8;
    plVar6[7] = lStack_a8;
    plVar6[6] = local_b0;
    plVar6[9] = lStack_98;
    plVar6[8] = lStack_a0;
    plVar6[0xb] = lStack_88;
    plVar6[10] = local_90;
    plVar6[0xd] = lStack_78;
    plVar6[0xc] = lStack_80;
    param_2 = (undefined8 *)*param_2;
    plVar9 = (long *)param_2[1];
    *param_2 = plVar6;
    param_2[1] = plVar7;
  }
  else {
    FUN_00d3b588(&local_e0,param_1,local_184);
    plVar6 = local_d8;
    puVar3 = local_e0;
    if (local_d8 != (long *)0x0) {
      FUN_0192a820(1,local_d8 + 1);
    }
    plVar7 = (long *)*param_2;
    plVar8 = (long *)plVar7[1];
    *plVar7 = (long)puVar3;
    plVar7[1] = (long)plVar6;
    plVar9 = local_d8;
    if ((plVar8 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), plVar9 = local_d8, lVar5 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
      plVar9 = local_d8;
    }
  }
  if ((plVar9 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d848c4  FUN_00d848c4  size=88

void FUN_00d848c4(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  plVar2 = (long *)FUN_0068b3fc(0x70);
  puVar1 = PTR_DAT_019a0d98;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar6 = *(long *)(param_2 + 0x58);
  lVar5 = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x68);
  lVar3 = *(long *)(param_2 + 0x60);
  lVar8 = *(long *)(param_2 + 0x38);
  lVar7 = *(long *)(param_2 + 0x30);
  lVar10 = *(long *)(param_2 + 0x48);
  lVar9 = *(long *)(param_2 + 0x40);
  *param_1 = plVar2;
  plVar2[0xb] = lVar6;
  plVar2[10] = lVar5;
  plVar2[0xd] = lVar4;
  plVar2[0xc] = lVar3;
  plVar2[7] = lVar8;
  plVar2[6] = lVar7;
  plVar2[9] = lVar10;
  plVar2[8] = lVar9;
  return;
}


// ==== 00d8491c  FUN_00d8491c  size=124

void FUN_00d8491c(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 00d8495c to 00d8496b has its CatchHandler @ 00d84998 */
  local_40[0] = auStack_68;
  FUN_00d84fa0(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00d849b4  FUN_00d849b4  size=316

void FUN_00d849b4(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_RadialTangentialK4_019a0da8);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d84a38;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_RadialTangentialK4_019a0da8,__n);
LAB_00d84a38:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d84a44 to 00d84a4b has its CatchHandler @ 00d84b40 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 00d84a58 to 00d84a67 has its CatchHandler @ 00d84b30 */
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 00d84a74 to 00d84a83 has its CatchHandler @ 00d84b20 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 10;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 4;
                    /* try { // try from 00d84a9c to 00d84ab3 has its CatchHandler @ 00d84af0 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d84b5c  FUN_00d84b5c  size=20

void FUN_00d84b5c(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x30;
  param_1[1] = 8;
  return;
}


// ==== 00d84b70  FUN_00d84b70  size=116

void FUN_00d84b70(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00d84b90 to 00d84b97 has its CatchHandler @ 00d84be4 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d84c00  FUN_00d84c00  size=140

void FUN_00d84c00(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 8) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[7] = (long)pdVar1[1];
    param_1[6] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[9] = (long)pdVar1[3];
    param_1[8] = (long)dVar3;
    dVar3 = pdVar1[4];
    param_1[0xb] = (long)pdVar1[5];
    param_1[10] = (long)dVar3;
    dVar3 = pdVar1[6];
    param_1[0xd] = (long)pdVar1[7];
    param_1[0xc] = (long)dVar3;
                    /* WARNING: Could not recover jumptable at 0x00d84c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 00d84c8c  FUN_00d84c8c  size=176

void FUN_00d84c8c(double param_1,long *param_2)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)((double)(int)(short)iVar1 * param_1) & 0xffffU |
             (int)((double)(iVar1 >> 0x10) * param_1) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  dVar2 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar2 / param_1,param_2);
  auVar3 = NEON_fmov(0x3fe0000000000000,8);
  auVar4 = NEON_fmov(0xbfe0000000000000,8);
  param_2[7] = (long)((double)param_2[7] * param_1);
  param_2[6] = (long)((double)param_2[6] * param_1);
  param_2[9] = (long)(auVar4._8_8_ + ((double)param_2[9] + auVar3._8_8_) * param_1);
  param_2[8] = (long)(auVar4._0_8_ + ((double)param_2[8] + auVar3._0_8_) * param_1);
  return;
}


// ==== 00d84d3c  FUN_00d84d3c  size=12

void FUN_00d84d3c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  param_1[1] = *(undefined8 *)(param_2 + 0x48);
  *param_1 = uVar1;
  return;
}


// ==== 00d84d48  FUN_00d84d48  size=184

undefined8 FUN_00d84d48(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 <= 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d85f6c(&local_50,param_2,param_1 + 6,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 00d84e00  FUN_00d84e00  size=40

void FUN_00d84e00(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d85f6c(param_2,param_1 + 0x30,plVar1,plVar2);
  return;
}


// ==== 00d84e28  FUN_00d84e28  size=92

void FUN_00d84e28(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  double dStack_18;
  
  local_20 = (*(double *)*param_3 - *(double *)(param_2 + 0x40)) / *(double *)(param_2 + 0x30);
  dStack_18 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x48)) / *(double *)(param_2 + 0x38);
  FUN_00d863a8(&local_30,&local_20,(double *)(param_2 + 0x30),0);
  param_1[2] = 0x3ff0000000000000;
  param_1[1] = uStack_28;
  *param_1 = local_30;
  return;
}


// ==== 00d84e84  FUN_00d84e84  size=284

undefined8 FUN_00d84e84(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  double local_40;
  double dStack_38;
  
  pdVar6 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar10 = *pdVar6;
  if ((((dVar10 < 0.0) || (dVar7 = pdVar6[1], dVar7 < 0.0)) ||
      ((double)((short)iVar2 + -1) < dVar10)) || ((double)((iVar2 >> 0x10) + -1) < dVar7)) {
    uVar3 = 0;
  }
  else {
    auVar13 = NEON_fmov(0x3ff0000000000000,8);
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    dVar10 = auVar13._0_8_ / (double)param_1[6];
    dVar7 = auVar13._8_8_ / (double)param_1[7];
    local_40 = dVar10 * (*(double *)*param_2 - (double)param_1[8]);
    dStack_38 = dVar7 * (((double *)*param_2)[1] - (double)param_1[9]);
    FUN_00d8656c(&local_50,&local_40,param_1 + 6,plVar1);
    if (plVar1 != (long *)0x0) {
      pdVar6 = (double *)*plVar1;
      lVar5 = plVar1[2];
      dVar9 = pdVar6[1];
      dVar8 = *pdVar6;
      dVar12 = (pdVar6 + lVar5)[1];
      dVar11 = pdVar6[lVar5];
      pdVar6[1] = dVar9 * dVar10 + dVar12 * 0.0;
      *pdVar6 = dVar8 * dVar10 + dVar11 * 0.0;
      (pdVar6 + lVar5)[1] = dVar9 * 0.0 + dVar12 * dVar7;
      pdVar6[lVar5] = dVar8 * 0.0 + dVar11 * dVar7;
    }
    puVar4 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar4[1] = uStack_48;
    *puVar4 = local_50;
  }
  return uVar3;
}


// ==== 00d84fa0  FUN_00d84fa0  size=308

void FUN_00d84fa0(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  long *plVar4;
  double *pdVar5;
  float local_80;
  float local_7c;
  float local_78;
  undefined8 local_74;
  undefined8 uStack_6c;
  float local_64;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)FUN_0068b3fc(0x40);
  uVar2 = *param_2;
  pdVar5 = *(double **)*param_3;
  local_58 = &local_80;
  local_80 = (float)*pdVar5;
  local_7c = (float)pdVar5[1];
  local_78 = (float)pdVar5[2];
  uStack_6c = CONCAT44((float)pdVar5[6],(float)pdVar5[5]);
  local_74 = CONCAT44((float)pdVar5[4],(float)pdVar5[3]);
  dVar3 = pdVar5[7];
  puVar1 = PTR_DAT_019a0db0 + 0x10;
  plVar4[1] = DAT_00418ba0;
  *(undefined4 *)(plVar4 + 2) = uVar2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)puVar1;
  local_64 = (float)dVar3;
  uStack_50 = 8;
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 00d85054 to 00d8507b has its CatchHandler @ 00d850d4 */
  FUN_00d85730(plVar4 + 4,&local_58,auStack_28);
  (**(code **)(*plVar4 + 0x98))(1.0 / *(float *)(plVar4 + 4),plVar4);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 00d85094 to 00d850bb has its CatchHandler @ 00d850ec */
  (**(code **)(*plVar4 + 0xa8))(0x7f7fffff,plVar4);
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  *param_1 = plVar4;
  return;
}


// ==== 00d85100  FUN_00d85100  size=72

void FUN_00d85100(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x40);
  puVar1 = PTR_DAT_019a0db0;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar6 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar3 = *(long *)(param_2 + 0x30);
  *param_1 = plVar2;
  plVar2[5] = lVar6;
  plVar2[4] = lVar5;
  plVar2[7] = lVar4;
  plVar2[6] = lVar3;
  return;
}


// ==== 00d85148  FUN_00d85148  size=316

void FUN_00d85148(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_b0;
  undefined8 uStack_a8;
  long local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined1 *local_80 [3];
  undefined1 auStack_68 [8];
  undefined1 *local_60 [3];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_RadialTangentialK4_019a0da8);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d851cc;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_RadialTangentialK4_019a0da8,__n);
LAB_00d851cc:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d851d8 to 00d851df has its CatchHandler @ 00d852d4 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 00d851ec to 00d851fb has its CatchHandler @ 00d852c4 */
  (**(code **)(*param_2 + 200))(auStack_68,param_2);
                    /* try { // try from 00d85208 to 00d85217 has its CatchHandler @ 00d852b4 */
  local_60[0] = auStack_68;
  (**(code **)(*param_2 + 0xc0))(auStack_88,param_2);
  local_b0 = param_2 + 6;
  local_98 = 0;
  uStack_90 = 0;
  uStack_a8 = 4;
                    /* try { // try from 00d85230 to 00d85247 has its CatchHandler @ 00d85284 */
  local_80[0] = auStack_88;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_80,&local_b0);
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d852f0  FUN_00d852f0  size=20

void FUN_00d852f0(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x20;
  param_1[1] = 8;
  return;
}


// ==== 00d85304  FUN_00d85304  size=116

void FUN_00d85304(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00d85324 to 00d8532b has its CatchHandler @ 00d85378 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d85394  FUN_00d85394  size=124

void FUN_00d85394(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 8) {
    param_2 = (long *)*param_2;
    lVar1 = *param_2;
    param_1[5] = param_2[1];
    param_1[4] = lVar1;
    lVar2 = param_2[2];
    param_1[7] = param_2[3];
    param_1[6] = lVar2;
                    /* WARNING: Could not recover jumptable at 0x00d853d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 00d85410  FUN_00d85410  size=180

void FUN_00d85410(float param_1,long *param_2)

{
  int iVar1;
  float fVar2;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)(param_1 * (float)(int)(short)iVar1) & 0xffffU |
             (int)(param_1 * (float)(iVar1 >> 0x10)) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  fVar2 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar2 / param_1,param_2);
  param_2[4] = CONCAT44((float)((ulong)param_2[4] >> 0x20) * param_1,(float)param_2[4] * param_1);
  param_2[5] = CONCAT44(((float)((ulong)param_2[5] >> 0x20) + 0.5) * param_1 + -0.5,
                        ((float)param_2[5] + 0.5) * param_1 + -0.5);
  return;
}


// ==== 00d854c4  FUN_00d854c4  size=12

void FUN_00d854c4(undefined8 *param_1,long param_2)

{
  *param_1 = *(undefined8 *)(param_2 + 0x28);
  return;
}


// ==== 00d854d0  FUN_00d854d0  size=184

undefined8 FUN_00d854d0(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 <= 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d85748(&local_38,param_2,param_1 + 4,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 00d85588  FUN_00d85588  size=40

void FUN_00d85588(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d85748(param_2,param_1 + 0x20,plVar1,plVar2);
  return;
}


// ==== 00d855b0  FUN_00d855b0  size=92

void FUN_00d855b0(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  local_18 = CONCAT44(((float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_2 + 0x28) >> 0x20)) /
                      (float)((ulong)uVar1 >> 0x20),
                      ((float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x28)) /
                      (float)uVar1);
  FUN_00d85b58(&local_20,&local_18,(undefined8 *)(param_2 + 0x20),0);
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  *param_1 = local_20;
  return;
}


// ==== 00d8560c  FUN_00d8560c  size=292

undefined8 FUN_00d8560c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  
  pfVar6 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar11 = *pfVar6;
  if ((((fVar11 < 0.0) || (fVar7 = pfVar6[1], fVar7 < 0.0)) || ((float)((short)iVar2 + -1) < fVar11)
      ) || ((float)((iVar2 >> 0x10) + -1) < fVar7)) {
    uVar3 = 0;
  }
  else {
    lVar9 = param_1[4];
    uVar3 = NEON_fmov(0x3f800000,4);
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    fVar11 = (float)uVar3 / (float)lVar9;
    fVar7 = (float)((ulong)uVar3 >> 0x20) / (float)((ulong)lVar9 >> 0x20);
    local_38 = CONCAT44(fVar7 * ((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                                (float)((ulong)param_1[5] >> 0x20)),
                        fVar11 * ((float)*(undefined8 *)*param_2 - (float)param_1[5]));
    FUN_00d85d3c(&local_40,&local_38,param_1 + 4,plVar1);
    if (plVar1 != (long *)0x0) {
      lVar9 = plVar1[2];
      puVar5 = (undefined8 *)*plVar1;
      uVar3 = *(undefined8 *)((long)puVar5 + lVar9 * 4);
      fVar8 = (float)uVar3;
      fVar10 = (float)((ulong)uVar3 >> 0x20);
      fVar12 = (float)*puVar5;
      fVar13 = (float)((ulong)*puVar5 >> 0x20);
      *puVar5 = CONCAT44(fVar10 * 0.0 + fVar13 * fVar11,fVar8 * 0.0 + fVar12 * fVar11);
      *(ulong *)((long)puVar5 + lVar9 * 4) =
           CONCAT44(fVar10 * fVar7 + fVar13 * 0.0,fVar8 * fVar7 + fVar12 * 0.0);
    }
    puVar4 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar4 = local_40;
    puVar4[1] = local_3c;
  }
  return uVar3;
}


// ==== 00d85730  FUN_00d85730  size=24

void FUN_00d85730(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  return;
}


// ==== 00d85748  FUN_00d85748  size=828

void FUN_00d85748(undefined8 *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_38;
  float fStack_34;
  
  uVar6 = *(undefined8 *)*param_2;
  fVar3 = 1.0 / *(float *)((undefined8 *)*param_2 + 1);
  local_38 = (float)uVar6 * fVar3;
  fStack_34 = (float)((ulong)uVar6 >> 0x20) * fVar3;
  pfVar1 = (float *)0x0;
  if (param_4 != (long *)0x0) {
    pfVar1 = &local_50;
  }
  FUN_00d85a84(&local_58,&local_38,param_3,pfVar1);
  if (param_4 != (long *)0x0) {
    fVar4 = *param_3;
    fVar5 = param_3[1];
    fVar7 = fVar3 * fVar4;
    *(float *)*param_4 = fVar7 * local_50;
    *(float *)(*param_4 + param_4[2] * 4) = fVar7 * local_48;
    *(float *)(*param_4 + param_4[2] * 8) =
         fVar3 * -(fVar3 * fVar4) *
         (*(float *)*param_2 + local_50 * ((float *)*param_2)[1] * local_48);
    fVar4 = fVar3 * fVar5;
    *(float *)(*param_4 + 4) = fVar4 * local_4c;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar4 * local_44;
    *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
         fVar3 * -(fVar3 * fVar5) *
         (*(float *)*param_2 + local_4c * ((float *)*param_2)[1] * local_44);
  }
  if (param_5 != (long *)0x0) {
    fVar4 = *param_3;
    fVar3 = param_3[1];
    *(float *)*param_5 = local_58;
    fVar5 = local_38 * local_38;
    fVar8 = fStack_34 * fStack_34;
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0;
    fVar9 = fVar5 + fVar8;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc) = 0;
    *(float *)(*param_5 + param_5[3] * 0x10) = local_38 * fVar9;
    *(float *)(*param_5 + param_5[3] * 0x14) = local_38 * fVar9 * fVar9;
    fVar7 = local_38 * fStack_34 + local_38 * fStack_34;
    *(float *)(*param_5 + param_5[3] * 0x18) = fVar7;
    *(float *)(*param_5 + param_5[3] * 0x1c) = fVar5 + fVar5 + fVar9;
    *(undefined4 *)(*param_5 + 4) = 0;
    *(float *)(*param_5 + param_5[3] * 4 + 4) = fStack_54;
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc + 4) = 0x3f800000;
    *(float *)(*param_5 + (param_5[3] << 4 | 4U)) = fStack_34 * fVar9;
    *(float *)(*param_5 + param_5[3] * 0x14 + 4) = fStack_34 * fVar9 * fVar9;
    *(float *)(*param_5 + (param_5[3] * 0x18 | 4U)) = fVar9 + fVar8 + fVar8;
    *(float *)(*param_5 + param_5[3] * 0x1c + 4) = fVar7;
    lVar2 = param_5[3];
    pfVar1 = (float *)(*param_5 + lVar2 * 0x10);
    *pfVar1 = fVar4 * *pfVar1;
    pfVar1[lVar2] = fVar4 * pfVar1[lVar2];
    pfVar1[lVar2 * 2] = fVar4 * pfVar1[lVar2 * 2];
    pfVar1[lVar2 * 3] = fVar4 * pfVar1[lVar2 * 3];
    lVar2 = param_5[3];
    pfVar1 = (float *)(*param_5 + lVar2 * 0x10 + 4);
    *pfVar1 = fVar3 * *pfVar1;
    pfVar1[lVar2] = fVar3 * pfVar1[lVar2];
    pfVar1[lVar2 * 2] = fVar3 * pfVar1[lVar2 * 2];
    pfVar1[lVar2 * 3] = fVar3 * pfVar1[lVar2 * 3];
  }
  *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20) +
                      (float)((ulong)*(undefined8 *)param_3 >> 0x20) * fStack_54,
                      (float)*(undefined8 *)(param_3 + 2) + (float)*(undefined8 *)param_3 * local_58
                     );
  return;
}


// ==== 00d85a84  FUN_00d85a84  size=212

void FUN_00d85a84(float *param_1,float *param_2,long param_3,float *param_4)

{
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
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar10 = *(float *)(param_3 + 0x10);
  fVar6 = *(float *)(param_3 + 0x18);
  fVar8 = *(float *)(param_3 + 0x1c);
  fVar3 = fVar1 * fVar1;
  fVar4 = fVar2 * fVar2;
  fVar13 = fVar3 + fVar4;
  fVar12 = *(float *)(param_3 + 0x14) * fVar13;
  fVar11 = fVar13 * (fVar10 + fVar12);
  fVar5 = fVar2 * fVar1;
  fVar7 = fVar6 + fVar6;
  fVar9 = fVar8 + fVar8;
  *param_1 = fVar3 + fVar3 + fVar13 + fVar8 * (fVar5 + fVar7 * fVar11 * fVar1) + fVar1;
  param_1[1] = fVar6 + (fVar13 + fVar4 + fVar4) * (fVar5 + fVar9 * fVar11 * fVar2) + fVar2;
  if (param_4 != (float *)0x0) {
    fVar10 = fVar10 + fVar10;
    fVar12 = fVar12 * 4.0;
    fVar5 = fVar2 + fVar9 * (fVar7 + fVar1 * (fVar5 + (fVar5 + fVar10 * fVar5 * fVar12) * 0.0));
    *param_4 = fVar8 * 6.0 +
               fVar1 * (fVar2 + fVar7 * (fVar3 + (fVar3 + fVar12 * (fVar3 + fVar10 * (fVar11 + 1.0))
                                                 ) * 0.0));
    param_4[1] = fVar5;
    param_4[2] = fVar5;
    param_4[3] = fVar2 + fVar6 * 6.0 *
                         (fVar9 + fVar1 * (fVar4 + (fVar4 + fVar12 * (fVar4 + fVar10 * (fVar11 + 1.0
                                                                                       ))) * 0.0));
  }
  return;
}


// ==== 00d85b58  FUN_00d85b58  size=484

void FUN_00d85b58(float *param_1,undefined8 *param_2,long param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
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
  float fVar23;
  
  uVar4 = *param_2;
  iVar2 = 0x31;
  *(undefined8 *)param_1 = uVar4;
  fVar5 = *(float *)(param_3 + 0x10);
  fVar6 = *(float *)(param_3 + 0x14);
  fVar7 = *(float *)(param_3 + 0x18);
  fVar8 = *(float *)(param_3 + 0x1c);
  fVar9 = *(float *)((long)param_2 + 4);
  fVar3 = (float)uVar4;
  fVar11 = (float)((ulong)uVar4 >> 0x20);
  fVar13 = fVar7 + fVar7;
  fVar14 = fVar8 + fVar8;
  fVar15 = fVar5 + fVar5;
  while( true ) {
    fVar1 = (float)uVar4;
    fVar16 = fVar1 * fVar1;
    fVar18 = fVar11 * fVar11;
    fVar20 = fVar18 + fVar16;
    fVar10 = fVar6 * fVar20;
    fVar12 = (float)((ulong)uVar4 >> 0x20);
    fVar21 = fVar20 * (fVar5 + fVar10);
    fVar19 = fVar11 * fVar1;
    fVar10 = fVar10 * 4.0;
    fVar17 = fVar11 + fVar14 * (fVar13 + fVar1 * (fVar19 + (fVar19 + fVar15 * fVar19 * fVar10) * 0.0
                                                 ));
    fVar22 = fVar3 - (fVar16 + fVar16 + fVar20 + fVar8 * (fVar19 + fVar13 * fVar21 * fVar1) + fVar1)
    ;
    fVar23 = fVar9 - (fVar7 + (fVar18 + fVar18 + fVar20) * (fVar19 + fVar14 * fVar21 * fVar12) +
                     fVar12);
    fVar16 = fVar8 * 6.0 +
             fVar1 * (fVar11 + fVar13 * (fVar16 + (fVar16 + fVar10 * (fVar16 + fVar15 * (fVar21 + 
                                                  1.0))) * 0.0));
    fVar18 = fVar11 + fVar7 * 6.0 *
                      (fVar14 + fVar1 * (fVar18 + (fVar18 + fVar10 * (fVar18 + fVar15 * (fVar21 + 
                                                  1.0))) * 0.0));
    fVar19 = fVar17 * fVar17;
    fVar10 = fVar16 * fVar16 + fVar19;
    fVar11 = fVar16 + fVar17 * fVar17 * fVar18;
    fVar20 = 1.0 / (fVar19 + fVar19 * (fVar16 * fVar16 * fVar18 * fVar18 -
                                      fVar18 * (fVar16 + fVar16) * fVar19));
    fVar12 = fVar11 * fVar20;
    fVar21 = (1.0 / fVar10) * fVar11 * fVar11 + fVar20 * (1.0 / fVar10);
    fVar11 = param_1[1] +
             fVar22 + (fVar17 * fVar10 * fVar20 - fVar16 * fVar12) *
                      fVar23 * (fVar18 * fVar10 * fVar20 - fVar17 * fVar12);
    *param_1 = fVar1 + fVar22 + (fVar16 * fVar21 - fVar17 * fVar12) *
                                fVar23 * (fVar17 * fVar21 - fVar18 * fVar12);
    param_1[1] = fVar11;
    if ((fVar22 + fVar22 * fVar23 * fVar23 < 9.9999994e-11) || (iVar2 == 0)) break;
    uVar4 = *(undefined8 *)param_1;
    iVar2 = iVar2 + -1;
  }
  if (param_4 != (float *)0x0) {
    fVar11 = 1.0 / (fVar16 * fVar18 - fVar19);
    *param_4 = fVar18 * fVar11;
    param_4[1] = fVar11 * -fVar17;
    param_4[2] = fVar11 * -fVar17;
    param_4[3] = fVar11 * fVar16;
  }
  return;
}


// ==== 00d85d3c  FUN_00d85d3c  size=520

void FUN_00d85d3c(float *param_1,undefined8 *param_2,long param_3,long *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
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
  float fVar23;
  
  uVar4 = *param_2;
  iVar2 = 0x31;
  *(undefined8 *)param_1 = uVar4;
  fVar5 = *(float *)(param_3 + 0x10);
  fVar6 = *(float *)(param_3 + 0x14);
  fVar7 = *(float *)(param_3 + 0x18);
  fVar8 = *(float *)(param_3 + 0x1c);
  fVar9 = *(float *)((long)param_2 + 4);
  fVar3 = (float)uVar4;
  fVar11 = (float)((ulong)uVar4 >> 0x20);
  fVar13 = fVar7 + fVar7;
  fVar14 = fVar8 + fVar8;
  fVar15 = fVar5 + fVar5;
  while( true ) {
    fVar1 = (float)uVar4;
    fVar16 = fVar1 * fVar1;
    fVar18 = fVar11 * fVar11;
    fVar20 = fVar18 + fVar16;
    fVar10 = fVar6 * fVar20;
    fVar12 = (float)((ulong)uVar4 >> 0x20);
    fVar21 = fVar20 * (fVar5 + fVar10);
    fVar19 = fVar11 * fVar1;
    fVar10 = fVar10 * 4.0;
    fVar17 = fVar11 + fVar14 * (fVar13 + fVar1 * (fVar19 + (fVar19 + fVar15 * fVar19 * fVar10) * 0.0
                                                 ));
    fVar22 = fVar3 - (fVar16 + fVar16 + fVar20 + fVar8 * (fVar19 + fVar13 * fVar21 * fVar1) + fVar1)
    ;
    fVar23 = fVar9 - (fVar7 + (fVar18 + fVar18 + fVar20) * (fVar19 + fVar14 * fVar21 * fVar12) +
                     fVar12);
    fVar16 = fVar8 * 6.0 +
             fVar1 * (fVar11 + fVar13 * (fVar16 + (fVar16 + fVar10 * (fVar16 + fVar15 * (fVar21 + 
                                                  1.0))) * 0.0));
    fVar18 = fVar11 + fVar7 * 6.0 *
                      (fVar14 + fVar1 * (fVar18 + (fVar18 + fVar10 * (fVar18 + fVar15 * (fVar21 + 
                                                  1.0))) * 0.0));
    fVar19 = fVar17 * fVar17;
    fVar10 = fVar16 * fVar16 + fVar19;
    fVar11 = fVar16 + fVar17 * fVar17 * fVar18;
    fVar20 = 1.0 / (fVar19 + fVar19 * (fVar16 * fVar16 * fVar18 * fVar18 -
                                      fVar18 * (fVar16 + fVar16) * fVar19));
    fVar12 = fVar11 * fVar20;
    fVar21 = (1.0 / fVar10) * fVar11 * fVar11 + fVar20 * (1.0 / fVar10);
    fVar11 = param_1[1] +
             fVar22 + (fVar17 * fVar10 * fVar20 - fVar16 * fVar12) *
                      fVar23 * (fVar18 * fVar10 * fVar20 - fVar17 * fVar12);
    *param_1 = fVar1 + fVar22 + (fVar16 * fVar21 - fVar17 * fVar12) *
                                fVar23 * (fVar17 * fVar21 - fVar18 * fVar12);
    param_1[1] = fVar11;
    if ((fVar22 + fVar22 * fVar23 * fVar23 < 9.9999994e-11) || (iVar2 == 0)) break;
    uVar4 = *(undefined8 *)param_1;
    iVar2 = iVar2 + -1;
  }
  if (param_4 != (long *)0x0) {
    fVar11 = 1.0 / (fVar16 * fVar18 - fVar19);
    *(float *)*param_4 = fVar18 * fVar11;
    *(float *)(*param_4 + 4) = fVar11 * -fVar17;
    *(float *)(*param_4 + param_4[2] * 4) = fVar11 * -fVar17;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar11 * fVar16;
  }
  return;
}


// ==== 00d85f44  FUN_00d85f44  size=40

void FUN_00d85f44(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  uVar2 = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[6] = uVar2;
  return;
}


// ==== 00d85f6c  FUN_00d85f6c  size=872

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d85f6c(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  long local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  long local_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double dStack_a8;
  undefined1 auStack_a0 [8];
  long *local_98;
  double *pdStack_90;
  undefined1 *local_88;
  long *local_80;
  long alStack_78 [2];
  long local_68;
  double local_60 [2];
  
  pdVar3 = (double *)*param_2;
  dVar4 = 1.0 / pdVar3[2];
  local_b0 = *pdVar3 * dVar4;
  dStack_a8 = pdVar3[1] * dVar4;
  pdVar3 = (double *)0x0;
  if (param_4 != (long *)0x0) {
    pdVar3 = &local_d0;
  }
  FUN_00d862d4(&local_e0,&local_b0,param_3,pdVar3);
  if (param_4 != (long *)0x0) {
    dVar5 = *param_3;
    dVar6 = param_3[1];
    dVar7 = dVar4 * dVar5;
    *(double *)*param_4 = dVar7 * local_d0;
    *(double *)(*param_4 + param_4[2] * 8) = dVar7 * local_c0;
    *(double *)(*param_4 + param_4[2] * 0x10) =
         dVar4 * -(dVar4 * dVar5) *
         (((double *)*param_2)[1] * local_c0 + local_d0 * *(double *)*param_2);
    dVar5 = dVar4 * dVar6;
    *(double *)(*param_4 + 8) = dVar5 * local_c8;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar5 * local_b8;
    *(double *)(*param_4 + (param_4[2] << 4 | 8U)) =
         dVar4 * -(dVar4 * dVar6) *
         (((double *)*param_2)[1] * local_b8 + local_c8 * *(double *)*param_2);
  }
  if (param_5 != (long *)0x0) {
    local_60[0] = *param_3;
    dVar8 = param_3[1];
    *(double *)*param_5 = local_e0;
    dVar4 = local_b0 * local_b0;
    dVar6 = dStack_a8 * dStack_a8;
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0;
    dVar7 = dVar4 + dVar6;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18) = 0;
    *(double *)(*param_5 + param_5[3] * 0x20) = local_b0 * dVar7;
    *(double *)(*param_5 + param_5[3] * 0x28) = local_b0 * dVar7 * dVar7;
    dVar5 = local_b0 * dStack_a8 + local_b0 * dStack_a8;
    *(double *)(*param_5 + param_5[3] * 0x30) = dVar5;
    *(double *)(*param_5 + param_5[3] * 0x38) = dVar4 + dVar4 + dVar7;
    *(undefined8 *)(*param_5 + 8) = 0;
    *(double *)(*param_5 + param_5[3] * 8 + 8) = dStack_d8;
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18 + 8) = 0x3ff0000000000000;
    *(double *)(*param_5 + (param_5[3] << 5 | 8U)) = dStack_a8 * dVar7;
    uVar2 = _UNK_00414158;
    uVar1 = _DAT_00414150;
    *(double *)(*param_5 + param_5[3] * 0x28 + 8) = dStack_a8 * dVar7 * dVar7;
    *(double *)(*param_5 + (param_5[3] * 0x30 | 8U)) = dVar7 + dVar6 + dVar6;
    uStack_f0 = _UNK_00416fb8;
    local_f8 = _DAT_00416fb0;
    *(double *)(*param_5 + param_5[3] * 0x38 + 8) = dVar5;
    local_e8 = param_5[3];
    uStack_108 = uVar2;
    local_110 = uVar1;
    local_118 = *param_5 + local_e8 * 0x20;
    local_100 = param_5;
    local_98 = alStack_78;
    pdStack_90 = local_60;
    local_88 = auStack_a0;
    local_80 = &local_118;
    alStack_78[0] = local_118;
    local_68 = local_e8;
    FUN_00a53b54(&local_98);
    local_e8 = param_5[3];
    local_118 = *param_5 + local_e8 * 0x20 + 8;
    uStack_108 = uVar2;
    local_110 = uVar1;
    uStack_f0 = uVar2;
    local_f8 = uVar1;
    local_100 = param_5;
    local_98 = alStack_78;
    pdStack_90 = local_60;
    local_88 = auStack_a0;
    local_80 = &local_118;
    alStack_78[0] = local_118;
    local_68 = local_e8;
    local_60[0] = dVar8;
    FUN_00a53b54(&local_98);
  }
  dVar4 = *param_3;
  dVar5 = param_3[2];
  param_1[1] = param_3[3] + param_3[1] * dStack_d8;
  *param_1 = dVar5 + dVar4 * local_e0;
  return;
}


// ==== 00d862d4  FUN_00d862d4  size=212

void FUN_00d862d4(double *param_1,double *param_2,long param_3,double *param_4)

{
  undefined1 (*pauVar1) [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  double dVar15;
  
  dVar2 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = dVar2;
  dVar3 = param_2[1];
  dVar2 = *param_2;
  dVar11 = *(double *)(param_3 + 0x20);
  pauVar1 = (undefined1 (*) [16])(param_3 + 0x30);
  dVar5 = *(double *)(param_3 + 0x38);
  dVar4 = *(double *)*pauVar1;
  dVar9 = dVar2 * dVar2;
  dVar10 = dVar3 * dVar3;
  dVar15 = dVar9 + dVar10;
  dVar13 = *(double *)(param_3 + 0x28) * dVar15;
  dVar12 = dVar15 * (dVar11 + dVar13);
  dVar8 = dVar2 * dVar3;
  dVar6 = dVar4 + dVar4;
  dVar7 = dVar5 + dVar5;
  auVar14 = NEON_ext(*pauVar1,*pauVar1,8,1);
  param_1[1] = param_1[1] +
               param_1[1] * dVar12 + dVar7 * dVar8 + (dVar10 + dVar10 + dVar15) * auVar14._8_8_;
  *param_1 = *param_1 + *param_1 * dVar12 + dVar6 * dVar8 + (dVar9 + dVar9 + dVar15) * auVar14._0_8_
  ;
  if (param_4 != (double *)0x0) {
    dVar11 = dVar11 + dVar11;
    dVar13 = dVar13 * 4.0;
    dVar8 = dVar2 * dVar6 + dVar8 * dVar13 + dVar11 * dVar8 + dVar8 * 0.0 + dVar3 * dVar7;
    *param_4 = dVar12 + 1.0 + dVar11 * dVar9 + dVar13 * dVar9 + dVar9 * 0.0 + dVar3 * dVar6 +
               dVar5 * 6.0 * dVar2;
    param_4[1] = dVar8;
    param_4[2] = dVar8;
    param_4[3] = dVar12 + 1.0 + dVar11 * dVar10 + dVar13 * dVar10 + dVar10 * 0.0 + dVar2 * dVar7 +
                 dVar4 * 6.0 * dVar3;
  }
  return;
}


// ==== 00d863a8  FUN_00d863a8  size=452

void FUN_00d863a8(double *param_1,double *param_2,long param_3,double *param_4)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  dVar3 = DAT_00417e10;
  dVar4 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = dVar4;
  dVar4 = *(double *)(param_3 + 0x20);
  dVar5 = *(double *)(param_3 + 0x30);
  dVar6 = *(double *)(param_3 + 0x38);
  dVar8 = *param_1;
  dVar7 = param_1[1];
  dVar9 = dVar5 + dVar5;
  dVar10 = dVar6 + dVar6;
  dVar11 = dVar4 + dVar4;
  iVar2 = 0x31;
  do {
    dVar12 = dVar8 * dVar8;
    dVar13 = dVar7 * dVar7;
    dVar16 = dVar12 + dVar13;
    dVar20 = *(double *)(param_3 + 0x28) * dVar16;
    dVar15 = dVar8 * dVar7;
    dVar21 = dVar20 * 4.0;
    dVar17 = dVar16 * (dVar4 + dVar20);
    dVar20 = dVar15 * dVar21 + dVar11 * dVar15 + dVar15 * 0.0 + dVar9 * dVar8 + dVar10 * dVar7;
    dVar14 = dVar17 + 1.0 + dVar11 * dVar12 + dVar21 * dVar12 + dVar12 * 0.0 + dVar9 * dVar7 +
             dVar6 * 6.0 * dVar8;
    dVar18 = dVar20 * dVar20;
    dVar21 = dVar17 + 1.0 + dVar11 * dVar13 + dVar21 * dVar13 + dVar13 * 0.0 + dVar10 * dVar8 +
             dVar5 * 6.0 * dVar7;
    dVar19 = param_2[1] -
             (dVar7 + dVar7 * dVar17 + dVar10 * dVar15 + (dVar16 + dVar13 + dVar13) * dVar5);
    dVar17 = *param_2 -
             (dVar8 + dVar8 * dVar17 + dVar9 * dVar15 + dVar6 * (dVar12 + dVar12 + dVar16));
    dVar16 = dVar14 * dVar14 + dVar18;
    dVar13 = dVar20 * dVar21 + dVar20 * dVar14;
    dVar12 = 1.0 / ((dVar14 * dVar14 * dVar21 * dVar21 - dVar21 * (dVar14 + dVar14) * dVar18) +
                   dVar18 * dVar18);
    dVar15 = dVar13 * dVar12;
    dVar13 = 1.0 / dVar16 + dVar12 * (1.0 / dVar16) * dVar13 * dVar13;
    dVar8 = dVar8 + dVar19 * (dVar20 * dVar13 - dVar21 * dVar15) +
                    (dVar14 * dVar13 - dVar20 * dVar15) * dVar17;
    dVar7 = dVar7 + dVar19 * (dVar21 * dVar16 * dVar12 - dVar20 * dVar15) +
                    (dVar20 * dVar16 * dVar12 - dVar14 * dVar15) * dVar17;
    if (dVar19 * dVar19 + dVar17 * dVar17 < dVar3) break;
    bVar1 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  *param_1 = dVar8;
  param_1[1] = dVar7;
  if (param_4 != (double *)0x0) {
    dVar3 = 1.0 / (dVar14 * dVar21 - dVar18);
    *param_4 = dVar21 * dVar3;
    param_4[1] = dVar3 * -dVar20;
    param_4[2] = dVar3 * -dVar20;
    param_4[3] = dVar3 * dVar14;
  }
  return;
}


// ==== 00d8656c  FUN_00d8656c  size=488

void FUN_00d8656c(double *param_1,double *param_2,long param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  dVar3 = DAT_00417e10;
  dVar4 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = dVar4;
  dVar4 = *(double *)(param_3 + 0x20);
  dVar5 = *(double *)(param_3 + 0x30);
  dVar6 = *(double *)(param_3 + 0x38);
  dVar8 = *param_1;
  dVar7 = param_1[1];
  dVar9 = dVar5 + dVar5;
  dVar10 = dVar6 + dVar6;
  dVar11 = dVar4 + dVar4;
  iVar2 = 0x31;
  do {
    dVar12 = dVar8 * dVar8;
    dVar13 = dVar7 * dVar7;
    dVar16 = dVar12 + dVar13;
    dVar20 = *(double *)(param_3 + 0x28) * dVar16;
    dVar15 = dVar8 * dVar7;
    dVar21 = dVar20 * 4.0;
    dVar17 = dVar16 * (dVar4 + dVar20);
    dVar14 = dVar15 * dVar21 + dVar11 * dVar15 + dVar15 * 0.0 + dVar9 * dVar8 + dVar10 * dVar7;
    dVar20 = dVar17 + 1.0 + dVar11 * dVar12 + dVar21 * dVar12 + dVar12 * 0.0 + dVar9 * dVar7 +
             dVar6 * 6.0 * dVar8;
    dVar18 = dVar14 * dVar14;
    dVar21 = dVar17 + 1.0 + dVar11 * dVar13 + dVar21 * dVar13 + dVar13 * 0.0 + dVar10 * dVar8 +
             dVar5 * 6.0 * dVar7;
    dVar19 = param_2[1] -
             (dVar7 + dVar7 * dVar17 + dVar10 * dVar15 + (dVar16 + dVar13 + dVar13) * dVar5);
    dVar17 = *param_2 -
             (dVar8 + dVar8 * dVar17 + dVar9 * dVar15 + dVar6 * (dVar12 + dVar12 + dVar16));
    dVar16 = dVar20 * dVar20 + dVar18;
    dVar13 = dVar14 * dVar21 + dVar14 * dVar20;
    dVar12 = 1.0 / ((dVar20 * dVar20 * dVar21 * dVar21 - dVar21 * (dVar20 + dVar20) * dVar18) +
                   dVar18 * dVar18);
    dVar15 = dVar13 * dVar12;
    dVar13 = 1.0 / dVar16 + dVar12 * (1.0 / dVar16) * dVar13 * dVar13;
    dVar8 = dVar8 + dVar19 * (dVar14 * dVar13 - dVar21 * dVar15) +
                    (dVar20 * dVar13 - dVar14 * dVar15) * dVar17;
    dVar7 = dVar7 + dVar19 * (dVar21 * dVar16 * dVar12 - dVar14 * dVar15) +
                    (dVar14 * dVar16 * dVar12 - dVar20 * dVar15) * dVar17;
    if (dVar19 * dVar19 + dVar17 * dVar17 < dVar3) break;
    bVar1 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  *param_1 = dVar8;
  param_1[1] = dVar7;
  if (param_4 != (long *)0x0) {
    dVar3 = 1.0 / (dVar20 * dVar21 - dVar18);
    *(double *)*param_4 = dVar21 * dVar3;
    *(double *)(*param_4 + 8) = dVar3 * -dVar14;
    *(double *)(*param_4 + param_4[2] * 8) = dVar3 * -dVar14;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar3 * dVar20;
  }
  return;
}


// ==== 00d86754  FUN_00d86754  size=72

long FUN_00d86754(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN10percep_019a0db8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN10percep_019a0db8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00d8679c  FUN_00d8679c  size=428

undefined4 FUN_00d8679c(long param_1)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined4 local_14;
  
  puVar6 = (ulong *)PTR_DAT_019a0dc8;
  if (((*PTR_DAT_019a0dc0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019a0dc0), puVar6 = (ulong *)PTR_DAT_019a0dc8, iVar3 != 0)) {
    pbVar5 = PTR_s_N10perception19CameraModelTempla_019a0d28;
    uVar8 = 0x1505;
    do {
      uVar4 = uVar8;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar8 = uVar4 * 0x21 ^ (ulong)bVar1;
    } while ((ulong)bVar1 != 0);
    *(ulong *)PTR_DAT_019a0dc8 = uVar4;
    FUN_01921464(PTR_DAT_019a0dc0);
  }
  uVar8 = *(ulong *)(param_1 + 0xa8);
  if (uVar8 != 0) {
    uVar4 = *puVar6;
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar10 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar10 < 2) {
      uVar7 = uVar8 - 1 & uVar4;
    }
    else {
      uVar7 = uVar4;
      if (uVar8 <= uVar4) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar4 / uVar8;
        }
        uVar7 = uVar4 - uVar7 * uVar8;
      }
    }
    plVar9 = *(long **)(*(long *)(param_1 + 0xa0) + uVar7 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar10 < 2) {
        do {
          if (plVar9[1] == uVar4) {
            if (plVar9[2] == uVar4) {
LAB_00d868cc:
              return (int)plVar9[3];
            }
          }
          else if ((plVar9[1] & uVar8 - 1) != uVar7) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar9[1];
          if (uVar10 == uVar4) {
            if (plVar9[2] == uVar4) goto LAB_00d868cc;
          }
          else {
            if (uVar8 <= uVar10) {
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = uVar10 / uVar8;
              }
              uVar10 = uVar10 - uVar2 * uVar8;
            }
            if (uVar10 != uVar7) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0dc8,PTR_DAT_019a0dc8,&local_14);
  return local_14;
}


// ==== 00d86948  FUN_00d86948  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d86948(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a0d98;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = *param_3;
  local_28 = 0;
  uStack_20 = 0;
  uStack_38 = 8;
                    /* try { // try from 00d86988 to 00d869af has its CatchHandler @ 00d869fc */
  FUN_00d85f44(param_1 + 6,&local_40,auStack_18);
  (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[6],param_1);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d86a18  FUN_00d86a18  size=212

void FUN_00d86a18(long param_1,long param_2)

{
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8,8);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30,8)
  ;
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38,8)
  ;
  return;
}


// ==== 00d86aec  FUN_00d86aec  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d86aec(long *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  size_t __n;
  undefined8 *puVar4;
  ulong *puVar5;
  char *__s;
  void *__dest;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar3 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d86b28 to 00d86b63 has its CatchHandler @ 00d86e54 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d86b84;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d86b84:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d86b88 to 00d86b93 has its CatchHandler @ 00d86e34 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d86b94 to 00d86ba7 has its CatchHandler @ 00d86e10 */
  puVar4 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar4[2];
  uStack_b8 = puVar4[1];
  local_c0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d86bc0 to 00d86bcf has its CatchHandler @ 00d86dec */
  puVar4 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar4[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d86be8 to 00d86bef has its CatchHandler @ 00d86dc8 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x70);
  puVar2 = PTR_s_N10perception19CameraModelTempla_019a0d28;
  uStack_58 = _UNK_00411538;
  local_60 = _DAT_00411530;
  *(undefined1 *)((long)local_50 + 0x6b) = 0;
  uVar13 = *(undefined8 *)(puVar2 + 0x40);
  uVar12 = *(undefined8 *)(puVar2 + 0x58);
  uVar11 = *(undefined8 *)(puVar2 + 0x50);
  uVar10 = *(undefined8 *)(puVar2 + 99);
  uVar9 = *(undefined8 *)(puVar2 + 0x5b);
  uVar16 = *(undefined8 *)(puVar2 + 8);
  uVar15 = *(undefined8 *)puVar2;
  uVar8 = *(undefined8 *)(puVar2 + 0x18);
  uVar7 = *(undefined8 *)(puVar2 + 0x10);
  local_50[9] = *(undefined8 *)(puVar2 + 0x48);
  local_50[8] = uVar13;
  local_50[0xb] = uVar12;
  local_50[10] = uVar11;
  uVar14 = *(undefined8 *)(puVar2 + 0x28);
  uVar13 = *(undefined8 *)(puVar2 + 0x20);
  uVar12 = *(undefined8 *)(puVar2 + 0x38);
  uVar11 = *(undefined8 *)(puVar2 + 0x30);
  *(undefined8 *)((long)local_50 + 99) = uVar10;
  *(undefined8 *)((long)local_50 + 0x5b) = uVar9;
  local_50[1] = uVar16;
  *local_50 = uVar15;
  local_50[3] = uVar8;
  local_50[2] = uVar7;
  local_50[5] = uVar14;
  local_50[4] = uVar13;
  local_50[7] = uVar12;
  local_50[6] = uVar11;
                    /* try { // try from 00d86c30 to 00d86c3b has its CatchHandler @ 00d86d94 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar6 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d86c6c to 00d86c73 has its CatchHandler @ 00d86d70 */
  puVar4 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar4[2];
  uStack_78 = puVar4[1];
  local_80 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d86c8c to 00d86c9b has its CatchHandler @ 00d86d4c */
  puVar5 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d86cb8 to 00d86cef has its CatchHandler @ 00d86cf0 */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d86e70  FUN_00d86e70  size=36

void FUN_00d86e70(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0d80 + 0x10);
  return;
}


// ==== 00d86e94  FUN_00d86e94  size=20

void FUN_00d86e94(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0d80 + 0x10);
  return;
}


// ==== 00d86ea8  FUN_00d86ea8  size=108

void FUN_00d86ea8(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long **local_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  local_28 = &local_18;
                    /* try { // try from 00d86ed0 to 00d86ed7 has its CatchHandler @ 00d86f18 */
  FUN_00d87098(*(undefined8 *)(*(long *)(*param_2 + 0x20) + 0x20),&local_28);
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00d86ee0 to 00d86ee7 has its CatchHandler @ 00d86f14 */
  uVar2 = FUN_00d86f90(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d86f3c  FUN_00d86f3c  size=72

long FUN_00d86f3c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0dd0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0dd0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d86f84  FUN_00d86f84  size=12

undefined * FUN_00d86f84(void)

{
  return PTR_PTR_019a0dd8;
}


// ==== 00d86f90  FUN_00d86f90  size=264

undefined8 FUN_00d86f90(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0d40;
  local_38 = param_2;
  local_28 = param_2;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199eb70), puVar2 = PTR_DAT_0199eb78, iVar3 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined **)(puVar2 + 0x28) = puVar2 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar4 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_28);
  if (lVar4 == 0) {
    FUN_00d87264(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d87264(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x18);
  puVar5 = *(undefined8 **)(lVar4 + 0x20);
  while (puVar5 != puVar1) {
    puVar5 = puVar5 + -1;
    param_1 = (**(code **)(*(long *)*puVar5 + 0x18))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d87098  FUN_00d87098  size=432

void FUN_00d87098(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  char local_174 [4];
  undefined1 *local_170 [11];
  undefined1 auStack_118 [64];
  ushort local_d8 [2];
  int local_d4;
  undefined1 auStack_d0 [8];
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),local_174,1);
  if (local_174[0] == '\0') {
    plVar5 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar4 = (long *)FUN_0068b3fc(0x70);
    plVar4[1] = 0;
    *plVar4 = 0;
    plVar4[3] = 0;
    plVar4[2] = 0;
    plVar4[5] = 0;
    plVar4[4] = 0;
    plVar4[7] = 0;
    plVar4[6] = 0;
    plVar4[9] = 0;
    plVar4[8] = 0;
    plVar4[0xb] = 0;
    plVar4[10] = 0;
    plVar4[0xd] = 0;
    plVar4[0xc] = 0;
    puVar2 = PTR_DAT_019a0d98;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    *plVar4 = (long)(puVar2 + 0x10);
    lVar6 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d8712c to 00d871c7 has its CatchHandler @ 00d87248 */
    uVar3 = FUN_00d8679c(lVar6);
    lVar6 = *(long *)(lVar6 + 0x20);
    FUN_00ce9510(0,0,uVar3,"RadTanCamModel");
    lVar7 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),local_d8,4);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),
                 (ulong)local_d8 | 4,4);
    FUN_00d86a18(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),auStack_118);
    local_170[0] = auStack_118;
    FUN_00d86948(auStack_d0,local_d4 << 0x10 | (uint)local_d8[0],local_170);
    plVar4[2] = lStack_c0;
    plVar4[1] = local_c8;
    plVar4[4] = lStack_b0;
    plVar4[3] = local_b8;
    plVar4[7] = lStack_98;
    plVar4[6] = local_a0;
    plVar4[9] = lStack_88;
    plVar4[8] = lStack_90;
    plVar4[0xb] = lStack_78;
    plVar4[10] = local_80;
    plVar4[0xd] = lStack_68;
    plVar4[0xc] = lStack_70;
    plVar5 = *(long **)*param_2;
    *(long **)*param_2 = plVar4;
  }
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d87264  FUN_00d87264  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d87264(long *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  size_t __n;
  undefined8 *puVar4;
  ulong *puVar5;
  char *__s;
  void *__dest;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar3 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d872a0 to 00d872db has its CatchHandler @ 00d875cc */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d872fc;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d872fc:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d87300 to 00d8730b has its CatchHandler @ 00d875ac */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d8730c to 00d8731f has its CatchHandler @ 00d87588 */
  puVar4 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar4[2];
  uStack_b8 = puVar4[1];
  local_c0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d87338 to 00d87347 has its CatchHandler @ 00d87564 */
  puVar4 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar4[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d87360 to 00d87367 has its CatchHandler @ 00d87540 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x70);
  puVar2 = PTR_s_N10perception19CameraModelTempla_019a0d28;
  uStack_58 = _UNK_00411538;
  local_60 = _DAT_00411530;
  *(undefined1 *)((long)local_50 + 0x6b) = 0;
  uVar13 = *(undefined8 *)(puVar2 + 0x40);
  uVar12 = *(undefined8 *)(puVar2 + 0x58);
  uVar11 = *(undefined8 *)(puVar2 + 0x50);
  uVar10 = *(undefined8 *)(puVar2 + 99);
  uVar9 = *(undefined8 *)(puVar2 + 0x5b);
  uVar16 = *(undefined8 *)(puVar2 + 8);
  uVar15 = *(undefined8 *)puVar2;
  uVar8 = *(undefined8 *)(puVar2 + 0x18);
  uVar7 = *(undefined8 *)(puVar2 + 0x10);
  local_50[9] = *(undefined8 *)(puVar2 + 0x48);
  local_50[8] = uVar13;
  local_50[0xb] = uVar12;
  local_50[10] = uVar11;
  uVar14 = *(undefined8 *)(puVar2 + 0x28);
  uVar13 = *(undefined8 *)(puVar2 + 0x20);
  uVar12 = *(undefined8 *)(puVar2 + 0x38);
  uVar11 = *(undefined8 *)(puVar2 + 0x30);
  *(undefined8 *)((long)local_50 + 99) = uVar10;
  *(undefined8 *)((long)local_50 + 0x5b) = uVar9;
  local_50[1] = uVar16;
  *local_50 = uVar15;
  local_50[3] = uVar8;
  local_50[2] = uVar7;
  local_50[5] = uVar14;
  local_50[4] = uVar13;
  local_50[7] = uVar12;
  local_50[6] = uVar11;
                    /* try { // try from 00d873a8 to 00d873b3 has its CatchHandler @ 00d8750c */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar6 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d873e4 to 00d873eb has its CatchHandler @ 00d874e8 */
  puVar4 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar4[2];
  uStack_78 = puVar4[1];
  local_80 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d87404 to 00d87413 has its CatchHandler @ 00d874c4 */
  puVar5 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d87430 to 00d87467 has its CatchHandler @ 00d87468 */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d87be0  FUN_00d87be0  size=36

void FUN_00d87be0(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0de0 + 0x10);
  return;
}


// ==== 00d87c04  FUN_00d87c04  size=20

void FUN_00d87c04(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0de0 + 0x10);
  return;
}


// ==== 00d87c18  FUN_00d87c18  size=12

void FUN_00d87c18(long param_1,undefined8 *param_2)

{
  FUN_00d87c78(param_1 + 8,*param_2);
  return;
}


// ==== 00d87c24  FUN_00d87c24  size=72

long FUN_00d87c24(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0df0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0df0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d87c6c  FUN_00d87c6c  size=12

undefined * FUN_00d87c6c(void)

{
  return PTR_PTR_019a0df8;
}


// ==== 00d87c78  FUN_00d87c78  size=312

void FUN_00d87c78(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_38 = &local_30;
  local_30 = 0;
  local_28 = (long *)0x0;
  local_40 = "ptr_wrapper";
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  *(char **)(lVar5 + 200) = "ptr_wrapper";
                    /* try { // try from 00d87cb0 to 00d87cc7 has its CatchHandler @ 00d87db4 */
  FUN_00cefac4(*(undefined8 *)(lVar5 + 0x20));
  FUN_00d87df0(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_38);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar5 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
                    /* try { // try from 00d87ce4 to 00d87cf3 has its CatchHandler @ 00d87db0 */
  FUN_00d84364(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d87df0  FUN_00d87df0  size=760

void FUN_00d87df0(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  long *plVar7;
  char *__s2;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  char *__s1;
  long lVar13;
  uint *local_60;
  long *local_58;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar8 + 200) = "id";
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  __s1 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar13 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar13 + -8) == 1) {
      lVar9 = *(long *)(lVar13 + -0x18);
      lVar1 = *(long *)(lVar13 + -0x30);
      __s2 = (char *)(lVar1 + lVar9 * 0x30);
      if (__s2 != *(char **)(lVar13 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar9 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar9 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d87e94;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d87e94:
  puVar6 = (uint *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  uVar2 = *puVar6;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if ((int)uVar2 < 0) {
    plVar7 = (long *)FUN_0068b3fc(0x70);
    plVar7[1] = 0;
    *plVar7 = 0;
    plVar7[3] = 0;
    plVar7[2] = 0;
    plVar7[5] = 0;
    plVar7[4] = 0;
    plVar7[7] = 0;
    plVar7[6] = 0;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar7[0xd] = 0;
    plVar7[0xc] = 0;
    puVar3 = PTR_DAT_019a0d98;
    *(undefined4 *)(plVar7 + 3) = 0;
    plVar7[4] = 0;
    plVar7[2] = 0x7ff8000000000000;
    plVar7[1] = 0x7ff8000000000000;
    *plVar7 = (long)(puVar3 + 0x10);
                    /* try { // try from 00d87f64 to 00d87f6b has its CatchHandler @ 00d88118 */
    plVar10 = (long *)FUN_0068b3fc(0x20);
    puVar3 = PTR_DAT_019a0da0;
    plVar12 = plVar10 + 1;
    *plVar12 = 0;
    *plVar10 = (long)(puVar3 + 0x10);
    plVar10[2] = 0;
    plVar10[3] = (long)plVar7;
    FUN_0192a820(1,plVar12);
    local_4c = uVar2 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d87fac to 00d87fc3 has its CatchHandler @ 00d880e8 */
    lVar8 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar10 + 1);
    plVar11 = *(long **)(lVar8 + 0x20);
    *(long **)(lVar8 + 0x18) = plVar7;
    *(long **)(lVar8 + 0x20) = plVar10;
    if ((plVar11 == (long *)0x0) ||
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar8 != 0)) {
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12);
    }
    else {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12);
    }
    if (lVar8 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    lVar13 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar13 + 200) = "data";
                    /* try { // try from 00d88030 to 00d8804f has its CatchHandler @ 00d88128 */
    FUN_00cefac4(*(undefined8 *)(lVar13 + 0x20));
    lVar8 = *(long *)(lVar13 + 0x20);
    uVar5 = FUN_00d8815c(lVar8);
    FUN_00d88398(*(undefined8 *)(lVar8 + 0x20),plVar7,uVar5);
    lVar8 = *(long *)(*(long *)(lVar13 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar13 + 0x20) + 0x120) = lVar8 + -0x30;
    *(long *)(lVar8 + -0x48) = *(long *)(lVar8 + -0x48) + 1;
    param_2 = (undefined8 *)*param_2;
    plVar12 = (long *)param_2[1];
    *param_2 = plVar7;
    param_2[1] = plVar10;
  }
  else {
    FUN_00d42924(&local_60,param_1,uVar2);
    plVar7 = local_58;
    puVar6 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar10 = (long *)*param_2;
    plVar11 = (long *)plVar10[1];
    *plVar10 = (long)puVar6;
    plVar10[1] = (long)plVar7;
    plVar12 = local_58;
    if ((plVar11 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), plVar12 = local_58, lVar8 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
      plVar12 = local_58;
    }
  }
  if ((plVar12 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
  }
  return;
}


