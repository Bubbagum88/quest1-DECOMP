// module-slam part 143 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d92ee0  FUN_00d92ee0  [none]
//   00d93014  FUN_00d93014  [none]
//   00d93398  FUN_00d93398  [none]
//   00d933bc  FUN_00d933bc  [none]
//   00d933d0  FUN_00d933d0  [none]
//   00d933d8  FUN_00d933d8  [none]
//   00d93420  FUN_00d93420  [none]
//   00d9342c  FUN_00d9342c  [none]
//   00d9350c  FUN_00d9350c  [none]
//   00d93614  FUN_00d93614  [none]
//   00d93f98  FUN_00d93f98  [none]
//   00d93fbc  FUN_00d93fbc  [none]
//   00d93fd0  FUN_00d93fd0  [none]
//   00d93fdc  FUN_00d93fdc  [none]
//   00d94024  FUN_00d94024  [none]
//   00d94030  FUN_00d94030  [none]
//   00d941a8  FUN_00d941a8  [none]
//   00d94514  FUN_00d94514  [none]
//   00d94740  FUN_00d94740  [none]
//   00d9488c  FUN_00d9488c  [none]
//   00d948b0  FUN_00d948b0  [none]
//   00d948c4  FUN_00d948c4  [none]
//   00d948cc  FUN_00d948cc  [none]
//   00d94914  FUN_00d94914  [none]
//   00d94920  FUN_00d94920  [none]
//   00d949f4  FUN_00d949f4  [none]
//   00d94bb0  FUN_00d94bb0  [none]
//   00d94f94  FUN_00d94f94  [none]
//   00d94fb8  FUN_00d94fb8  [none]
//   00d94fcc  FUN_00d94fcc  [none]
//   00d95008  FUN_00d95008  [none]
//   00d95050  FUN_00d95050  [none]
//   00d95244  FUN_00d95244  [none]
//   00d95390  FUN_00d95390  [none]
//   00d955f8  FUN_00d955f8  [none]
//   00d95850  FUN_00d95850  [none]
//   00d95874  FUN_00d95874  [none]
//   00d95888  FUN_00d95888  [none]
//   00d95914  FUN_00d95914  [none]
//   00d9595c  FUN_00d9595c  [none]
//   00d95968  FUN_00d95968  [none]
//   00d95b10  FUN_00d95b10  [none]
//   00d95ef4  FUN_00d95ef4  [none]
//   00d95f18  FUN_00d95f18  [none]
//   00d95f2c  FUN_00d95f2c  [none]
//   00d95f68  FUN_00d95f68  [none]
//   00d95fb0  FUN_00d95fb0  [none]
//   00d960fc  FUN_00d960fc  [none]
//   00d96234  FUN_00d96234  [none]
//   00d96474  FUN_00d96474  [none]
//   00d96630  FUN_00d96630  [none]
//   00d96654  FUN_00d96654  [none]
//   00d96668  FUN_00d96668  [none]
//   00d966dc  FUN_00d966dc  [none]
//   00d96724  FUN_00d96724  [none]
//   00d96730  FUN_00d96730  [none]
//   00d96e90  FUN_00d96e90  [none]
//   00d96eb4  FUN_00d96eb4  [none]
//   00d96ec8  FUN_00d96ec8  [none]
//   00d96ed4  FUN_00d96ed4  [none]
//   00d96f1c  FUN_00d96f1c  [none]
//   00d96f28  FUN_00d96f28  [none]
//   00d97078  FUN_00d97078  [none]
//   00d9732c  FUN_00d9732c  [none]
//   00d974cc  FUN_00d974cc  [none]
//   00d97600  FUN_00d97600  [none]
//   00d97624  FUN_00d97624  [none]
//   00d97638  FUN_00d97638  [none]
//   00d976e0  FUN_00d976e0  [none]
//   00d97728  FUN_00d97728  [none]
//   00d97734  FUN_00d97734  [none]
//   00d97830  FUN_00d97830  [none]
//   00d97c14  FUN_00d97c14  [none]
//   00d97c38  FUN_00d97c38  [none]
//   00d97c4c  FUN_00d97c4c  [none]
//   00d97c88  FUN_00d97c88  [none]
//   00d97cd0  FUN_00d97cd0  [none]
//   00d97f78  FUN_00d97f78  [none]
//   00d9816c  FUN_00d9816c  [none]
//   00d984fc  FUN_00d984fc  [none]
//   00d98828  FUN_00d98828  [none]
//   00d98ba8  FUN_00d98ba8  [none]
//   00d98e20  FUN_00d98e20  [none]
//   00d98e44  FUN_00d98e44  [none]
//   00d98e58  FUN_00d98e58  [none]
//   00d98e60  FUN_00d98e60  [none]
//   00d98ea8  FUN_00d98ea8  [none]
//   00d98eb4  FUN_00d98eb4  [none]
//   00d98fe4  FUN_00d98fe4  [none]
//   00d9937c  FUN_00d9937c  [none]
//   00d99bdc  FUN_00d99bdc  [none]
//   00d99c00  FUN_00d99c00  [none]
//   00d99c14  FUN_00d99c14  [none]
//   00d99c20  FUN_00d99c20  [none]
//   00d99c68  FUN_00d99c68  [none]
//   00d99c74  FUN_00d99c74  [none]
//   00d99df0  FUN_00d99df0  [none]
//   00d99ee4  FUN_00d99ee4  [none]
//   00d9a1f4  FUN_00d9a1f4  [none]
//   00d9a3c8  FUN_00d9a3c8  [none]
//   00d9a598  FUN_00d9a598  [none]
//   00d9a5bc  FUN_00d9a5bc  [none]
//   00d9a5d0  FUN_00d9a5d0  [none]
//   00d9a6a4  FUN_00d9a6a4  [none]
//   00d9a6ec  FUN_00d9a6ec  [none]
//   00d9a6f8  FUN_00d9a6f8  [none]
//   00d9a7ec  FUN_00d9a7ec  [none]
//   00d9a940  FUN_00d9a940  [none]
//   00d9ad24  FUN_00d9ad24  [none]
//   00d9ad48  FUN_00d9ad48  [none]
//   00d9ad5c  FUN_00d9ad5c  [none]
//   00d9ad98  FUN_00d9ad98  [none]
//   00d9ade0  FUN_00d9ade0  [none]
//   00d9af14  FUN_00d9af14  [none]
//   00d9b01c  FUN_00d9b01c  [none]
//   00d9b13c  FUN_00d9b13c  [none]
//   00d9b4b0  FUN_00d9b4b0  [none]
//   00d9b650  FUN_00d9b650  [none]
//   00d9b7fc  FUN_00d9b7fc  [none]
//   00d9b820  FUN_00d9b820  [none]
//   00d9b834  FUN_00d9b834  [none]
//   00d9b83c  FUN_00d9b83c  [none]
//   00d9b884  FUN_00d9b884  [none]
//   00d9b890  FUN_00d9b890  [none]
//   00d9bf40  FUN_00d9bf40  [none]
//   00d9bf64  FUN_00d9bf64  [none]
//   00d9bf78  FUN_00d9bf78  [none]
//   00d9bf84  FUN_00d9bf84  [none]
//   00d9bfcc  FUN_00d9bfcc  [none]
//   00d9bfd8  FUN_00d9bfd8  [none]
//   00d9c114  FUN_00d9c114  [none]
//   00d9c2f8  FUN_00d9c2f8  [none]
//   00d9c594  FUN_00d9c594  [none]
//   00d9c620  FUN_00d9c620  [none]
//   00d9c698  FUN_00d9c698  [none]
//   00d9c730  FUN_00d9c730  [none]
//   00d9c860  FUN_00d9c860  [none]
//   00d9c8f0  FUN_00d9c8f0  [none]
//   00d9c9a8  FUN_00d9c9a8  [none]
//   00d9c9d0  FUN_00d9c9d0  [none]
//   00d9ca2c  FUN_00d9ca2c  [none]
//   00d9cae4  FUN_00d9cae4  [none]
//   00d9cbf8  FUN_00d9cbf8  [none]
//   00d9cc50  FUN_00d9cc50  [none]
//   00d9cd7c  FUN_00d9cd7c  [none]
//   00d9ce0c  FUN_00d9ce0c  [none]
//   00d9cec4  FUN_00d9cec4  [none]
//   00d9ceec  FUN_00d9ceec  [none]
//   00d9cf48  FUN_00d9cf48  [none]
//   00d9d008  FUN_00d9d008  [none]
//   00d9d720  FUN_00d9d720  [none]
//   00d9d988  FUN_00d9d988  [none]
//   00d9da74  FUN_00d9da74  [none]

// ==== 00d92ee0  FUN_00d92ee0  size=308

void FUN_00d92ee0(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  double local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ushort local_b8 [2];
  int local_b4;
  undefined *local_b0;
  double local_a8;
  undefined1 *puStack_a0;
  uint local_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  double local_80;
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
  FUN_00ce9510(0,0,param_3,"KannalaBrandtK3Model");
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),local_b8,4);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),(ulong)local_b8 | 4
               ,4);
  FUN_00d86a18(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_100);
  uStack_78 = uStack_f8;
  local_80 = local_100;
  uStack_68 = uStack_e8;
  uStack_70 = uStack_f0;
  local_b0 = PTR_DAT_019a0fe8 + 0x10;
  uStack_58 = uStack_d8;
  local_60 = local_e0;
  uStack_48 = uStack_c8;
  uStack_50 = uStack_d0;
  local_a8 = 1.0 / local_100;
  local_98 = (uint)local_b8[0] | local_b4 << 0x10;
  uStack_90 = 0;
  puStack_a0 = &DAT_7fefffffffffffff;
  FUN_00d3fdb0(&local_b0);
  (**(code **)(local_b0 + 0xa8))(&local_b0);
  *(undefined8 *)(param_2 + 0x20) = uStack_90;
  *(ulong *)(param_2 + 0x18) = CONCAT44(uStack_94,local_98);
  *(undefined1 **)(param_2 + 0x10) = puStack_a0;
  *(double *)(param_2 + 8) = local_a8;
  *(undefined8 *)(param_2 + 0x38) = uStack_78;
  *(double *)(param_2 + 0x30) = local_80;
  *(undefined8 *)(param_2 + 0x48) = uStack_68;
  *(undefined8 *)(param_2 + 0x40) = uStack_70;
  *(undefined8 *)(param_2 + 0x58) = uStack_58;
  *(undefined8 *)(param_2 + 0x50) = local_60;
  *(undefined8 *)(param_2 + 0x68) = uStack_48;
  *(undefined8 *)(param_2 + 0x60) = uStack_50;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d93014  FUN_00d93014  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d93014(long *param_1)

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
                    /* try { // try from 00d93050 to 00d9308b has its CatchHandler @ 00d9337c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d930ac;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d930ac:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d930b0 to 00d930bb has its CatchHandler @ 00d9335c */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d930bc to 00d930cf has its CatchHandler @ 00d93338 */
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
                    /* try { // try from 00d930e8 to 00d930f7 has its CatchHandler @ 00d93314 */
  puVar4 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar4[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d93110 to 00d93117 has its CatchHandler @ 00d932f0 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar2 = PTR_s_N10perception19CameraModelTempla_019a0f78;
  uStack_58 = _UNK_00413488;
  local_60 = _DAT_00413480;
  *(undefined1 *)((long)local_50 + 0x5d) = 0;
  uVar7 = *(undefined8 *)(puVar2 + 0x40);
  uVar10 = *(undefined8 *)(puVar2 + 0x55);
  uVar9 = *(undefined8 *)(puVar2 + 0x4d);
  uVar16 = *(undefined8 *)(puVar2 + 8);
  uVar15 = *(undefined8 *)puVar2;
  uVar14 = *(undefined8 *)(puVar2 + 0x18);
  uVar13 = *(undefined8 *)(puVar2 + 0x10);
  local_50[9] = *(undefined8 *)(puVar2 + 0x48);
  local_50[8] = uVar7;
  uVar8 = *(undefined8 *)(puVar2 + 0x28);
  uVar7 = *(undefined8 *)(puVar2 + 0x20);
  uVar12 = *(undefined8 *)(puVar2 + 0x38);
  uVar11 = *(undefined8 *)(puVar2 + 0x30);
  *(undefined8 *)((long)local_50 + 0x55) = uVar10;
  *(undefined8 *)((long)local_50 + 0x4d) = uVar9;
  local_50[1] = uVar16;
  *local_50 = uVar15;
  local_50[3] = uVar14;
  local_50[2] = uVar13;
  local_50[5] = uVar8;
  local_50[4] = uVar7;
  local_50[7] = uVar12;
  local_50[6] = uVar11;
                    /* try { // try from 00d93158 to 00d93163 has its CatchHandler @ 00d932bc */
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
                    /* try { // try from 00d93194 to 00d9319b has its CatchHandler @ 00d93298 */
  puVar4 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar4[2];
  uStack_78 = puVar4[1];
  local_80 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d931b4 to 00d931c3 has its CatchHandler @ 00d93274 */
  puVar5 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d931e0 to 00d93217 has its CatchHandler @ 00d93218 */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d93398  FUN_00d93398  size=36

void FUN_00d93398(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0fd0 + 0x10);
  return;
}


// ==== 00d933bc  FUN_00d933bc  size=20

void FUN_00d933bc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0fd0 + 0x10);
  return;
}


// ==== 00d933d0  FUN_00d933d0  size=8

void FUN_00d933d0(long param_1)

{
  FUN_00d9342c(param_1 + 8);
  return;
}


// ==== 00d933d8  FUN_00d933d8  size=72

long FUN_00d933d8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1020) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1020),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d93420  FUN_00d93420  size=12

undefined * FUN_00d93420(void)

{
  return PTR_PTR_019a1028;
}


// ==== 00d9342c  FUN_00d9342c  size=196

void FUN_00d9342c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  char local_24 [4];
  
  lVar5 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),local_24,1);
  if (local_24[0] == '\0') {
    plVar3 = (long *)0x0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x70);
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
    puVar1 = PTR_DAT_019a0fe8;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar5 = *(long *)(lVar5 + 0x20);
                    /* try { // try from 00d934b0 to 00d934c7 has its CatchHandler @ 00d934f0 */
    uVar2 = FUN_00d92d48(lVar5);
    FUN_00d92ee0(*(undefined8 *)(lVar5 + 0x20),plVar3,uVar2);
  }
  uVar4 = FUN_00d9350c(plVar3,param_4);
  *param_3 = uVar4;
  return;
}


// ==== 00d9350c  FUN_00d9350c  size=264

undefined8 FUN_00d9350c(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0f90;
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
    FUN_00d93614(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d93614(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x18);
  puVar5 = *(undefined8 **)(lVar4 + 0x20);
  while (puVar5 != puVar1) {
    puVar5 = puVar5 + -1;
    param_1 = (**(code **)(*(long *)*puVar5 + 0x18))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d93614  FUN_00d93614  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d93614(long *param_1)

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
                    /* try { // try from 00d93650 to 00d9368b has its CatchHandler @ 00d9397c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d936ac;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d936ac:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d936b0 to 00d936bb has its CatchHandler @ 00d9395c */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d936bc to 00d936cf has its CatchHandler @ 00d93938 */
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
                    /* try { // try from 00d936e8 to 00d936f7 has its CatchHandler @ 00d93914 */
  puVar4 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar4[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d93710 to 00d93717 has its CatchHandler @ 00d938f0 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar2 = PTR_s_N10perception19CameraModelTempla_019a0f78;
  uStack_58 = _UNK_00413488;
  local_60 = _DAT_00413480;
  *(undefined1 *)((long)local_50 + 0x5d) = 0;
  uVar7 = *(undefined8 *)(puVar2 + 0x40);
  uVar10 = *(undefined8 *)(puVar2 + 0x55);
  uVar9 = *(undefined8 *)(puVar2 + 0x4d);
  uVar16 = *(undefined8 *)(puVar2 + 8);
  uVar15 = *(undefined8 *)puVar2;
  uVar14 = *(undefined8 *)(puVar2 + 0x18);
  uVar13 = *(undefined8 *)(puVar2 + 0x10);
  local_50[9] = *(undefined8 *)(puVar2 + 0x48);
  local_50[8] = uVar7;
  uVar8 = *(undefined8 *)(puVar2 + 0x28);
  uVar7 = *(undefined8 *)(puVar2 + 0x20);
  uVar12 = *(undefined8 *)(puVar2 + 0x38);
  uVar11 = *(undefined8 *)(puVar2 + 0x30);
  *(undefined8 *)((long)local_50 + 0x55) = uVar10;
  *(undefined8 *)((long)local_50 + 0x4d) = uVar9;
  local_50[1] = uVar16;
  *local_50 = uVar15;
  local_50[3] = uVar14;
  local_50[2] = uVar13;
  local_50[5] = uVar8;
  local_50[4] = uVar7;
  local_50[7] = uVar12;
  local_50[6] = uVar11;
                    /* try { // try from 00d93758 to 00d93763 has its CatchHandler @ 00d938bc */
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
                    /* try { // try from 00d93794 to 00d9379b has its CatchHandler @ 00d93898 */
  puVar4 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar4[2];
  uStack_78 = puVar4[1];
  local_80 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d937b4 to 00d937c3 has its CatchHandler @ 00d93874 */
  puVar5 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d937e0 to 00d93817 has its CatchHandler @ 00d93818 */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d93f98  FUN_00d93f98  size=36

void FUN_00d93f98(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1030 + 0x10);
  return;
}


// ==== 00d93fbc  FUN_00d93fbc  size=20

void FUN_00d93fbc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1030 + 0x10);
  return;
}


// ==== 00d93fd0  FUN_00d93fd0  size=12

void FUN_00d93fd0(long param_1,undefined8 *param_2)

{
  FUN_00d94030(param_1 + 8,*param_2);
  return;
}


// ==== 00d93fdc  FUN_00d93fdc  size=72

long FUN_00d93fdc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1040) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1040),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d94024  FUN_00d94024  size=12

undefined * FUN_00d94024(void)

{
  return PTR_PTR_019a1048;
}


// ==== 00d94030  FUN_00d94030  size=312

void FUN_00d94030(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d94068 to 00d9407f has its CatchHandler @ 00d9416c */
  FUN_00cefac4(*(undefined8 *)(lVar5 + 0x20));
  FUN_00d941a8(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_38);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar5 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
                    /* try { // try from 00d9409c to 00d940ab has its CatchHandler @ 00d94168 */
  FUN_00d90bf0(&local_40,&local_30,param_4);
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


// ==== 00d941a8  FUN_00d941a8  size=760

void FUN_00d941a8(long param_1,undefined8 *param_2)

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
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d9424c;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d9424c:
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
    puVar3 = PTR_DAT_019a0fe8;
    *(undefined4 *)(plVar7 + 3) = 0;
    plVar7[4] = 0;
    plVar7[2] = 0x7ff8000000000000;
    plVar7[1] = 0x7ff8000000000000;
    *plVar7 = (long)(puVar3 + 0x10);
                    /* try { // try from 00d9431c to 00d94323 has its CatchHandler @ 00d944d0 */
    plVar10 = (long *)FUN_0068b3fc(0x20);
    puVar3 = PTR_DAT_019a0ff0;
    plVar12 = plVar10 + 1;
    *plVar12 = 0;
    *plVar10 = (long)(puVar3 + 0x10);
    plVar10[2] = 0;
    plVar10[3] = (long)plVar7;
    FUN_0192a820(1,plVar12);
    local_4c = uVar2 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d94364 to 00d9437b has its CatchHandler @ 00d944a0 */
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
                    /* try { // try from 00d943e8 to 00d94407 has its CatchHandler @ 00d944e0 */
    FUN_00cefac4(*(undefined8 *)(lVar13 + 0x20));
    lVar8 = *(long *)(lVar13 + 0x20);
    uVar5 = FUN_00d94514(lVar8);
    FUN_00d94740(*(undefined8 *)(lVar8 + 0x20),plVar7,uVar5);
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


// ==== 00d94514  FUN_00d94514  size=556

undefined4 FUN_00d94514(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *__s2;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  char *__s1;
  long lVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined4 local_24;
  
  puVar3 = PTR_DAT_019a1058;
  if (((*PTR_DAT_019a1050 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a1050), iVar4 != 0)) {
    *(undefined8 *)puVar3 = 0x7039d494281a2ffa;
    FUN_01921464(PTR_DAT_019a1050);
  }
  uVar10 = *(ulong *)(param_1 + 0xa8);
  if (uVar10 != 0) {
    uVar6 = *(ulong *)puVar3;
    uVar15 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar12 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar12 < 2) {
      uVar9 = uVar10 - 1 & uVar6;
    }
    else {
      uVar9 = uVar6;
      if (uVar10 <= uVar6) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar6 / uVar10;
        }
        uVar9 = uVar6 - uVar9 * uVar10;
      }
    }
    plVar11 = *(long **)(*(long *)(param_1 + 0xa0) + uVar9 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if (uVar12 < 2) {
        do {
          if (plVar11[1] == uVar6) {
            if (plVar11[2] == uVar6) {
LAB_00d946e4:
              return (int)plVar11[3];
            }
          }
          else if ((plVar11[1] & uVar10 - 1) != uVar9) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar11[1];
          if (uVar12 == uVar6) {
            if (plVar11[2] == uVar6) goto LAB_00d946e4;
          }
          else {
            if (uVar10 <= uVar12) {
              uVar2 = 0;
              if (uVar10 != 0) {
                uVar2 = uVar12 / uVar10;
              }
              uVar12 = uVar12 - uVar2 * uVar10;
            }
            if (uVar12 != uVar9) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar7 + 200) = "cereal_class_version";
  lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  __s1 = *(char **)(lVar7 + 200);
  *(undefined8 *)(lVar7 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar13 = *(long *)(lVar7 + 0x120);
    if (*(int *)(lVar13 + -8) == 1) {
      lVar8 = *(long *)(lVar13 + -0x18);
      lVar1 = *(long *)(lVar13 + -0x30);
      __s2 = (char *)(lVar1 + lVar8 * 0x30);
      if (__s2 != *(char **)(lVar13 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar8 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar8 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d94694;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d94694:
  puVar5 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  local_24 = *puVar5;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a1058,PTR_DAT_019a1058,&local_24);
  return local_24;
}


// ==== 00d94740  FUN_00d94740  size=332

void FUN_00d94740(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  double local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ushort local_b8 [2];
  int local_b4;
  undefined *local_b0;
  double local_a8;
  undefined1 *puStack_a0;
  uint local_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  double local_80;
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
  FUN_00ce9510(0,0,param_3,"KannalaBrandtK3Model");
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d42e64(*(undefined8 *)(lVar3 + 0x20),local_b8);
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar3 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d884b4(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_100);
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar3 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  uStack_78 = uStack_f8;
  local_80 = local_100;
  uStack_68 = uStack_e8;
  uStack_70 = uStack_f0;
  local_b0 = PTR_DAT_019a0fe8 + 0x10;
  local_98 = (uint)local_b8[0] | local_b4 << 0x10;
  local_a8 = 1.0 / local_100;
  uStack_58 = uStack_d8;
  local_60 = local_e0;
  uStack_48 = uStack_c8;
  uStack_50 = uStack_d0;
  uStack_90 = 0;
  puStack_a0 = &DAT_7fefffffffffffff;
  FUN_00d3fdb0(&local_b0);
  (**(code **)(local_b0 + 0xa8))(&local_b0);
  *(undefined8 *)(param_2 + 0x20) = uStack_90;
  *(ulong *)(param_2 + 0x18) = CONCAT44(uStack_94,local_98);
  *(undefined1 **)(param_2 + 0x10) = puStack_a0;
  *(double *)(param_2 + 8) = local_a8;
  *(undefined8 *)(param_2 + 0x38) = uStack_78;
  *(double *)(param_2 + 0x30) = local_80;
  *(undefined8 *)(param_2 + 0x48) = uStack_68;
  *(undefined8 *)(param_2 + 0x40) = uStack_70;
  *(undefined8 *)(param_2 + 0x58) = uStack_58;
  *(undefined8 *)(param_2 + 0x50) = local_60;
  *(undefined8 *)(param_2 + 0x68) = uStack_48;
  *(undefined8 *)(param_2 + 0x60) = uStack_50;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d9488c  FUN_00d9488c  size=36

void FUN_00d9488c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1038 + 0x10);
  return;
}


// ==== 00d948b0  FUN_00d948b0  size=20

void FUN_00d948b0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1038 + 0x10);
  return;
}


// ==== 00d948c4  FUN_00d948c4  size=8

void FUN_00d948c4(long param_1)

{
  FUN_00d94920(param_1 + 8);
  return;
}


// ==== 00d948cc  FUN_00d948cc  size=72

long FUN_00d948cc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1060) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1060),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d94914  FUN_00d94914  size=12

undefined * FUN_00d94914(void)

{
  return PTR_PTR_019a1068;
}


// ==== 00d94920  FUN_00d94920  size=172

void FUN_00d94920(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long **local_30;
  long *local_28;
  
  local_30 = &local_28;
  local_28 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  *(char **)(lVar4 + 200) = "ptr_wrapper";
                    /* try { // try from 00d9495c to 00d94973 has its CatchHandler @ 00d949d0 */
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d949f4(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_30);
  plVar1 = local_28;
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
  local_28 = (long *)0x0;
                    /* try { // try from 00d94998 to 00d9499f has its CatchHandler @ 00d949cc */
  uVar2 = FUN_00d9350c(plVar1,param_4);
  plVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d949f4  FUN_00d949f4  size=416

void FUN_00d949f4(long param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  char *__s2;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar8 + 200) = "valid";
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  pcVar10 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (pcVar10 != (char *)0x0) {
    lVar11 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar11 + -8) == 1) {
      lVar9 = *(long *)(lVar11 + -0x18);
      lVar1 = *(long *)(lVar11 + -0x30);
      __s2 = (char *)(lVar1 + lVar9 * 0x30);
      if (__s2 != *(char **)(lVar11 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar9 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar9 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(pcVar10,__s2), iVar4 == 0)) goto LAB_00d94a90;
      }
    }
    FUN_00ceed38(lVar11 + -0x30,pcVar10);
  }
LAB_00d94a90:
  pcVar10 = (char *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  cVar2 = *pcVar10;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if (cVar2 == '\0') {
    plVar7 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0x70);
    puVar3 = PTR_DAT_019a0fe8;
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
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar11 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar11 + 200) = "data";
                    /* try { // try from 00d94b10 to 00d94b2f has its CatchHandler @ 00d94b94 */
    FUN_00cefac4(*(undefined8 *)(lVar11 + 0x20));
    lVar8 = *(long *)(lVar11 + 0x20);
    uVar5 = FUN_00d94514(lVar8);
    FUN_00d94740(*(undefined8 *)(lVar8 + 0x20),plVar6,uVar5);
    lVar8 = *(long *)(*(long *)(lVar11 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar11 + 0x20) + 0x120) = lVar8 + -0x30;
    *(long *)(lVar8 + -0x48) = *(long *)(lVar8 + -0x48) + 1;
    plVar7 = *(long **)*param_2;
    *(long **)*param_2 = plVar6;
  }
  if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00d94b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar7 + 8))();
    return;
  }
  return;
}


// ==== 00d94bb0  FUN_00d94bb0  size=788

void FUN_00d94bb0(void)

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
  
  puVar2 = PTR_DAT_0199f360;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f358 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f358), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f370,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f358);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0f78;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d94e50;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0f78);
      if (iVar4 == 0) goto LAB_00d94e50;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a1070 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d94c9c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d94c9c;
  }
  local_120[0] = PTR_DAT_019a1078 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d94cec:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d94cec;
  }
  local_120[0] = PTR_PTR_019a0f90;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d94d38 to 00d94d3b has its CatchHandler @ 00d94ec8 */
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
                    /* try { // try from 00d94d7c to 00d94d7f has its CatchHandler @ 00d94ec4 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d94d80 to 00d94d97 has its CatchHandler @ 00d94ecc */
  FUN_00d44a7c(PTR_DAT_0199f360,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d94dc0:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d94dc0;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d94df0:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d94df0;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d94e20:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d94e20;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d94e50;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d94e50:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d94f94  FUN_00d94f94  size=36

void FUN_00d94f94(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1070 + 0x10);
  return;
}


// ==== 00d94fb8  FUN_00d94fb8  size=20

void FUN_00d94fb8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1070 + 0x10);
  return;
}


// ==== 00d94fcc  FUN_00d94fcc  size=60

void FUN_00d94fcc(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d9505c(uVar1);
  uVar2 = FUN_00d8f8c4(uVar2,param_4);
  FUN_00d95244(uVar1,uVar2);
  return;
}


// ==== 00d95008  FUN_00d95008  size=72

long FUN_00d95008(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1080) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1080),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d95050  FUN_00d95050  size=12

undefined * FUN_00d95050(void)

{
  return PTR_PTR_019a1088;
}


// ==== 00d95244  FUN_00d95244  size=224

void FUN_00d95244(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "ptr_wrapper";
  local_30 = param_2;
                    /* try { // try from 00d95284 to 00d952a3 has its CatchHandler @ 00d95324 */
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d95390(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&puStack_48);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00d95390  FUN_00d95390  size=556

void FUN_00d95390(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined4 uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong local_80;
  long *local_78;
  ulong local_70;
  ulong local_68;
  uint local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar11 = (ulong *)*param_2;
  uVar8 = *puVar11;
  local_78 = (long *)puVar11[1];
  local_80 = uVar8;
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  plVar4 = local_78;
  local_70 = uVar8;
  if (uVar8 != 0) {
    puVar7 = *(ulong **)(param_1 + 0x80);
    if (puVar7 == *(ulong **)(param_1 + 0x88)) {
                    /* try { // try from 00d95414 to 00d9542b has its CatchHandler @ 00d955bc */
      FUN_0079533c(param_1 + 0x78,&local_80);
    }
    else {
      *puVar7 = uVar8;
      puVar7[1] = (ulong)local_78;
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
      *(ulong **)(param_1 + 0x80) = puVar7 + 2;
    }
    lVar6 = FUN_0075212c(param_1 + 0x50,&local_70);
    if (lVar6 == 0) {
      uVar2 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar2 + 1;
      local_68 = local_70;
                    /* try { // try from 00d95480 to 00d9548f has its CatchHandler @ 00d955bc */
      local_60 = uVar2;
      FUN_00d39de8(param_1 + 0x50,&local_68,&local_68);
      uVar8 = (ulong)(uVar2 | 0x80000000);
      plVar4 = local_78;
    }
    else {
      uVar8 = (ulong)*(uint *)(lVar6 + 0x18);
      plVar4 = local_78;
    }
  }
  local_78 = plVar4;
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar6 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar7 = (ulong *)FUN_00cee978(uVar8 & 0xffffffff,&local_68);
  if (&local_68 != puVar7) {
    puVar12 = &local_68;
    do {
      puVar13 = (ulong *)((long)puVar12 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*puVar12);
      puVar12 = puVar13;
    } while (puVar7 != puVar13);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar8 < 0) {
    uVar8 = *puVar11;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar6 + 0x20);
    *(char **)(lVar6 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
    uVar9 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20);
    uVar5 = FUN_00d955f8();
    FUN_00d892d4(uVar9,uVar8,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00d955b8;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00d955b8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d955f8  FUN_00d955f8  size=568

undefined4 FUN_00d955f8(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_019a1090 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a1090), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a1098 = 0x7039d494281a2ffa;
    FUN_01921464(PTR_DAT_019a1090);
  }
  puVar5 = PTR_DAT_019a1098;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1098,PTR_DAT_019a1098);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d95680 to 00d95697 has its CatchHandler @ 00d95830 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d956bc to 00d956e7 has its CatchHandler @ 00d95834 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d95704 to 00d95707 has its CatchHandler @ 00d95838 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d95760 to 00d95763 has its CatchHandler @ 00d95834 */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d95850  FUN_00d95850  size=36

void FUN_00d95850(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1078 + 0x10);
  return;
}


// ==== 00d95874  FUN_00d95874  size=20

void FUN_00d95874(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1078 + 0x10);
  return;
}


// ==== 00d95888  FUN_00d95888  size=140

void FUN_00d95888(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d9505c(lVar1);
  local_28 = FUN_00d8f8c4(uVar2,param_4);
  local_30 = &local_28;
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "ptr_wrapper";
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d95968(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_30);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return;
}


// ==== 00d95914  FUN_00d95914  size=72

long FUN_00d95914(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a10a0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a10a0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d9595c  FUN_00d9595c  size=12

undefined * FUN_00d9595c(void)

{
  return PTR_PTR_019a10a8;
}


// ==== 00d95968  FUN_00d95968  size=424

void FUN_00d95968(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *puVar9;
  long *plVar10;
  undefined1 *puVar11;
  undefined1 auStack_54 [12];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar10 = (long *)*param_2;
  lVar8 = *plVar10;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "valid";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (lVar8 == 0) {
    puVar4 = (undefined1 *)FUN_00cee978(0,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(1,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar6 = *plVar10;
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar8 = *(long *)(lVar5 + 0x20);
    *(char **)(lVar5 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
    uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20);
    uVar3 = FUN_00d955f8();
    FUN_00d892d4(uVar7,lVar6,uVar3);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d95b10  FUN_00d95b10  size=788

void FUN_00d95b10(void)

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
  
  puVar2 = PTR_DAT_0199f460;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f458 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f458), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f470,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f458);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0f78;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d95db0;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0f78);
      if (iVar4 == 0) goto LAB_00d95db0;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a10b0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d95bfc:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d95bfc;
  }
  local_120[0] = PTR_DAT_019a10b8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d95c4c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d95c4c;
  }
  local_120[0] = PTR_PTR_019a0f90;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d95c98 to 00d95c9b has its CatchHandler @ 00d95e28 */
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
                    /* try { // try from 00d95cdc to 00d95cdf has its CatchHandler @ 00d95e24 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d95ce0 to 00d95cf7 has its CatchHandler @ 00d95e2c */
  FUN_00d46428(PTR_DAT_0199f460,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d95d20:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d95d20;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d95d50:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d95d50;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d95d80:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d95d80;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d95db0;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d95db0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d95ef4  FUN_00d95ef4  size=36

void FUN_00d95ef4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a10b0 + 0x10);
  return;
}


// ==== 00d95f18  FUN_00d95f18  size=20

void FUN_00d95f18(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a10b0 + 0x10);
  return;
}


// ==== 00d95f2c  FUN_00d95f2c  size=60

void FUN_00d95f2c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d95fbc(uVar1);
  uVar2 = FUN_00d8f8c4(uVar2,param_4);
  FUN_00d960fc(uVar1,uVar2);
  return;
}


// ==== 00d95f68  FUN_00d95f68  size=72

long FUN_00d95f68(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a10c0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a10c0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d95fb0  FUN_00d95fb0  size=12

undefined * FUN_00d95fb0(void)

{
  return PTR_PTR_019a10c8;
}


// ==== 00d960fc  FUN_00d960fc  size=204

void FUN_00d960fc(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  local_30 = param_2;
                    /* try { // try from 00d96144 to 00d96147 has its CatchHandler @ 00d961c8 */
  FUN_00d96234(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&puStack_48);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00d96234  FUN_00d96234  size=516

void FUN_00d96234(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d962b4 to 00d96307 has its CatchHandler @ 00d96438 */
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
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_84,4);
  if ((int)local_84 < 0) {
    plVar5 = (long *)*plVar5;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    FUN_00d96474();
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
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),&local_28,4);
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_28 | 4,4);
    FUN_00d8a6ac(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),&local_70);
  }
  return;
}


// ==== 00d96474  FUN_00d96474  size=416

undefined4 FUN_00d96474(long param_1)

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
  
  if (((*PTR_DAT_019a10d0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a10d0), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a10d8 = 0x7039d494281a2ffa;
    FUN_01921464(PTR_DAT_019a10d0);
  }
  puVar2 = PTR_DAT_019a10d8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a10d8,PTR_DAT_019a10d8);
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
                    /* try { // try from 00d964e8 to 00d964ff has its CatchHandler @ 00d96618 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 00d96520 to 00d9652b has its CatchHandler @ 00d96614 */
    FUN_00d4532c(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20) +
                  0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d96630  FUN_00d96630  size=36

void FUN_00d96630(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a10b8 + 0x10);
  return;
}


// ==== 00d96654  FUN_00d96654  size=20

void FUN_00d96654(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a10b8 + 0x10);
  return;
}


// ==== 00d96668  FUN_00d96668  size=116

void FUN_00d96668(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d95fbc(lVar1);
  local_28 = FUN_00d8f8c4(uVar2,param_4);
  local_30 = &local_28;
  FUN_00d96730(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_30);
  return;
}


// ==== 00d966dc  FUN_00d966dc  size=72

long FUN_00d966dc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a10e0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a10e0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d96724  FUN_00d96724  size=12

undefined * FUN_00d96724(void)

{
  return PTR_PTR_019a10e8;
}


// ==== 00d96730  FUN_00d96730  size=352

void FUN_00d96730(long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 *local_80 [2];
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int local_28;
  int iStack_24;
  
  plVar2 = (long *)*param_2;
  if (*plVar2 != 0) {
    local_70 = "valid";
    uStack_68 = 1;
    FUN_00d45a84(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20)
                                      + 0x20) + 0x20) + 0x20),&uStack_68,1);
    plVar2 = (long *)*plVar2;
    lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    FUN_00d96474();
    iStack_24 = (**(code **)(*plVar2 + 0x80))(plVar2);
    local_28 = (int)(short)iStack_24;
    iStack_24 = iStack_24 >> 0x10;
    FUN_00d0f4fc(local_80,plVar2);
    uStack_68 = local_80[0][1];
    local_70 = (char *)*local_80[0];
    uStack_58 = local_80[0][3];
    uStack_60 = local_80[0][2];
    uStack_48 = local_80[0][5];
    local_50 = local_80[0][4];
    uStack_38 = local_80[0][7];
    uStack_40 = local_80[0][6];
    free(local_80[0]);
    lVar1 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_28,4);
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_28 | 4,4);
    FUN_00d8a6ac(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&local_70);
    return;
  }
  local_70 = "valid";
  uStack_68 = 0;
  FUN_00d45a84(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&uStack_68,1);
  return;
}


// ==== 00d96e90  FUN_00d96e90  size=36

void FUN_00d96e90(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a10f0 + 0x10);
  return;
}


// ==== 00d96eb4  FUN_00d96eb4  size=20

void FUN_00d96eb4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a10f0 + 0x10);
  return;
}


// ==== 00d96ec8  FUN_00d96ec8  size=12

void FUN_00d96ec8(long param_1,undefined8 *param_2)

{
  FUN_00d96f28(param_1 + 8,*param_2);
  return;
}


// ==== 00d96ed4  FUN_00d96ed4  size=72

long FUN_00d96ed4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1100) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1100),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d96f1c  FUN_00d96f1c  size=12

undefined * FUN_00d96f1c(void)

{
  return PTR_PTR_019a1108;
}


// ==== 00d96f28  FUN_00d96f28  size=272

void FUN_00d96f28(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d96f68 to 00d96f6b has its CatchHandler @ 00d9703c */
  FUN_00d97078(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_38);
                    /* try { // try from 00d96f6c to 00d96f7b has its CatchHandler @ 00d97038 */
  FUN_00d90bf0(&local_40,&local_30,param_4);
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


// ==== 00d97078  FUN_00d97078  size=576

void FUN_00d97078(long param_1,undefined8 *param_2)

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
    plVar5 = (long *)FUN_0068b3fc(0x70);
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
    puVar1 = PTR_DAT_019a0fe8;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d97164 to 00d9716b has its CatchHandler @ 00d972e8 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0ff0;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d971ac to 00d971c3 has its CatchHandler @ 00d972b8 */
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
                    /* try { // try from 00d97224 to 00d9723b has its CatchHandler @ 00d972f8 */
    uVar3 = FUN_00d9732c(lVar4);
    FUN_00d974cc(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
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


// ==== 00d9732c  FUN_00d9732c  size=416

undefined4 FUN_00d9732c(long param_1)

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
  
  if (((*PTR_DAT_019a1110 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a1110), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a1118 = 0x7039d494281a2ffa;
    FUN_01921464(PTR_DAT_019a1110);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a1118;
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
LAB_00d97464:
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
            if (plVar6[2] == uVar3) goto LAB_00d97464;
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
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a1118,PTR_DAT_019a1118,&local_14);
  return local_14;
}


// ==== 00d974cc  FUN_00d974cc  size=308

void FUN_00d974cc(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  double local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ushort local_b8 [2];
  int local_b4;
  undefined *local_b0;
  double local_a8;
  undefined1 *puStack_a0;
  uint local_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  double local_80;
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
  FUN_00ce9510(0,0,param_3,"KannalaBrandtK3Model");
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),local_b8,4);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),(ulong)local_b8 | 4
               ,4);
  FUN_00d8b700(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_100);
  uStack_78 = uStack_f8;
  local_80 = local_100;
  uStack_68 = uStack_e8;
  uStack_70 = uStack_f0;
  local_b0 = PTR_DAT_019a0fe8 + 0x10;
  uStack_58 = uStack_d8;
  local_60 = local_e0;
  uStack_48 = uStack_c8;
  uStack_50 = uStack_d0;
  local_a8 = 1.0 / local_100;
  local_98 = (uint)local_b8[0] | local_b4 << 0x10;
  uStack_90 = 0;
  puStack_a0 = &DAT_7fefffffffffffff;
  FUN_00d3fdb0(&local_b0);
  (**(code **)(local_b0 + 0xa8))(&local_b0);
  *(undefined8 *)(param_2 + 0x20) = uStack_90;
  *(ulong *)(param_2 + 0x18) = CONCAT44(uStack_94,local_98);
  *(undefined1 **)(param_2 + 0x10) = puStack_a0;
  *(double *)(param_2 + 8) = local_a8;
  *(undefined8 *)(param_2 + 0x38) = uStack_78;
  *(double *)(param_2 + 0x30) = local_80;
  *(undefined8 *)(param_2 + 0x48) = uStack_68;
  *(undefined8 *)(param_2 + 0x40) = uStack_70;
  *(undefined8 *)(param_2 + 0x58) = uStack_58;
  *(undefined8 *)(param_2 + 0x50) = local_60;
  *(undefined8 *)(param_2 + 0x68) = uStack_48;
  *(undefined8 *)(param_2 + 0x60) = uStack_50;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d97600  FUN_00d97600  size=36

void FUN_00d97600(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a10f8 + 0x10);
  return;
}


// ==== 00d97624  FUN_00d97624  size=20

void FUN_00d97624(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a10f8 + 0x10);
  return;
}


// ==== 00d97638  FUN_00d97638  size=128

void FUN_00d97638(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long **pplStack_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  pplStack_28 = &local_18;
                    /* try { // try from 00d97678 to 00d9767b has its CatchHandler @ 00d976bc */
  FUN_00d97734(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x20) + 0x20) + 0x20),&pplStack_28
              );
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00d97684 to 00d9768b has its CatchHandler @ 00d976b8 */
  uVar2 = FUN_00d9350c(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d976e0  FUN_00d976e0  size=72

long FUN_00d976e0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1120) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1120),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d97728  FUN_00d97728  size=12

undefined * FUN_00d97728(void)

{
  return PTR_PTR_019a1128;
}


// ==== 00d97734  FUN_00d97734  size=224

void FUN_00d97734(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  char local_24 [4];
  
  FUN_00d47ed0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,local_24,1);
  if (local_24[0] == '\0') {
    plVar4 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x70);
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
    puVar1 = PTR_DAT_019a0fe8;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00d977bc to 00d977d3 has its CatchHandler @ 00d97814 */
    uVar2 = FUN_00d9732c(lVar5);
    FUN_00d974cc(*(undefined8 *)(lVar5 + 0x20),plVar3,uVar2);
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00d97830  FUN_00d97830  size=788

void FUN_00d97830(void)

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
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0f78;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d97ad0;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0f78);
      if (iVar4 == 0) goto LAB_00d97ad0;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a1130 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d9791c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d9791c;
  }
  local_120[0] = PTR_DAT_019a1138 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d9796c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d9796c;
  }
  local_120[0] = PTR_PTR_019a0f90;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d979b8 to 00d979bb has its CatchHandler @ 00d97b48 */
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
                    /* try { // try from 00d979fc to 00d979ff has its CatchHandler @ 00d97b44 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d97a00 to 00d97a17 has its CatchHandler @ 00d97b4c */
  FUN_00d4da68(PTR_DAT_0199f4f0,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d97a40:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d97a40;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d97a70:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d97a70;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d97aa0:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d97aa0;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d97ad0;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d97ad0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d97c14  FUN_00d97c14  size=36

void FUN_00d97c14(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1130 + 0x10);
  return;
}


// ==== 00d97c38  FUN_00d97c38  size=20

void FUN_00d97c38(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1130 + 0x10);
  return;
}


// ==== 00d97c4c  FUN_00d97c4c  size=60

void FUN_00d97c4c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d97cdc(uVar1);
  uVar2 = FUN_00d8f8c4(uVar2,param_4);
  FUN_00d97f78(uVar1,uVar2);
  return;
}


// ==== 00d97c88  FUN_00d97c88  size=72

long FUN_00d97c88(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1140) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1140),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d97cd0  FUN_00d97cd0  size=12

undefined * FUN_00d97cd0(void)

{
  return PTR_PTR_019a1148;
}


// ==== 00d97f78  FUN_00d97f78  size=392

void FUN_00d97f78(long param_1,undefined8 param_2)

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
                    /* try { // try from 00d97ffc to 00d9801f has its CatchHandler @ 00d98100 */
  FUN_00d48b2c(uVar7);
  FUN_00d9816c(uVar7);
  FUN_00d984fc(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&puStack_48);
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


// ==== 00d9816c  FUN_00d9816c  size=864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d9816c(long param_1)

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
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xb0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a1150;
  uStack_48 = _UNK_0040fca8;
  local_50 = _DAT_0040fca0;
  *(undefined1 *)((long)local_40 + 0xa1) = 0;
  uVar20 = *(undefined8 *)puVar4;
  uVar22 = *(undefined8 *)(puVar4 + 0x18);
  uVar21 = *(undefined8 *)(puVar4 + 0x10);
  uVar19 = *(undefined8 *)(puVar4 + 0x48);
  uVar18 = *(undefined8 *)(puVar4 + 0x40);
  uVar25 = *(undefined8 *)(puVar4 + 0x58);
  uVar24 = *(undefined8 *)(puVar4 + 0x50);
  local_40[1] = *(undefined8 *)(puVar4 + 8);
  *local_40 = uVar20;
  local_40[3] = uVar22;
  local_40[2] = uVar21;
  uVar21 = *(undefined8 *)(puVar4 + 0x28);
  uVar20 = *(undefined8 *)(puVar4 + 0x20);
  uVar23 = *(undefined8 *)(puVar4 + 0x38);
  uVar22 = *(undefined8 *)(puVar4 + 0x30);
  local_40[9] = uVar19;
  local_40[8] = uVar18;
  local_40[0xb] = uVar25;
  local_40[10] = uVar24;
  uVar19 = *(undefined8 *)(puVar4 + 0x88);
  uVar18 = *(undefined8 *)(puVar4 + 0x80);
  uVar25 = *(undefined8 *)(puVar4 + 0x98);
  uVar24 = *(undefined8 *)(puVar4 + 0x90);
  local_40[5] = uVar21;
  local_40[4] = uVar20;
  local_40[7] = uVar23;
  local_40[6] = uVar22;
  uVar21 = *(undefined8 *)(puVar4 + 0x68);
  uVar20 = *(undefined8 *)(puVar4 + 0x60);
  uVar23 = *(undefined8 *)(puVar4 + 0x78);
  uVar22 = *(undefined8 *)(puVar4 + 0x70);
  *(undefined1 *)(local_40 + 0x14) = 0x45;
  local_40[0x11] = uVar19;
  local_40[0x10] = uVar18;
  local_40[0x13] = uVar25;
  local_40[0x12] = uVar24;
  local_40[0xd] = uVar21;
  local_40[0xc] = uVar20;
  local_40[0xf] = uVar23;
  local_40[0xe] = uVar22;
                    /* try { // try from 00d981e4 to 00d981ef has its CatchHandler @ 00d984e0 */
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
                    /* try { // try from 00d9827c to 00d98383 has its CatchHandler @ 00d984cc */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d98310;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d982f0:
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
LAB_00d9849c:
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
    if (uVar17 != uVar7) goto LAB_00d982f0;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00d982f0;
      goto LAB_00d9849c;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d98310:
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


// ==== 00d984fc  FUN_00d984fc  size=752

void FUN_00d984fc(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d98580 to 00d985d3 has its CatchHandler @ 00d987ec */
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
    FUN_00d98828(uVar8);
    uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    uVar3 = FUN_00d98ba8();
    FUN_00d8ce5c(uVar8,lVar7,uVar3);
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


// ==== 00d98828  FUN_00d98828  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d98828(long param_1)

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
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar4 = PTR_s_N10perception19CameraModelTempla_019a0f78;
  uStack_48 = _UNK_00413488;
  local_50 = _DAT_00413480;
  *(undefined1 *)((long)local_40 + 0x5d) = 0;
  uVar22 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 0x38);
  uVar20 = *(undefined8 *)(puVar4 + 0x30);
  uVar25 = *(undefined8 *)(puVar4 + 0x55);
  uVar24 = *(undefined8 *)(puVar4 + 0x4d);
  uVar19 = *(undefined8 *)(puVar4 + 0x48);
  uVar18 = *(undefined8 *)(puVar4 + 0x40);
  local_40[5] = *(undefined8 *)(puVar4 + 0x28);
  local_40[4] = uVar22;
  local_40[7] = uVar21;
  local_40[6] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 8);
  uVar22 = *(undefined8 *)puVar4;
  uVar21 = *(undefined8 *)(puVar4 + 0x18);
  uVar20 = *(undefined8 *)(puVar4 + 0x10);
  local_40[9] = uVar19;
  local_40[8] = uVar18;
  *(undefined8 *)((long)local_40 + 0x55) = uVar25;
  *(undefined8 *)((long)local_40 + 0x4d) = uVar24;
  local_40[1] = uVar23;
  *local_40 = uVar22;
  local_40[3] = uVar21;
  local_40[2] = uVar20;
                    /* try { // try from 00d98890 to 00d9889b has its CatchHandler @ 00d98b8c */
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
                    /* try { // try from 00d98928 to 00d98a2f has its CatchHandler @ 00d98b78 */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d989bc;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d9899c:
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
LAB_00d98b48:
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
    if (uVar17 != uVar7) goto LAB_00d9899c;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00d9899c;
      goto LAB_00d98b48;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d989bc:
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


// ==== 00d98ba8  FUN_00d98ba8  size=604

undefined4 FUN_00d98ba8(long param_1)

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
  
  if (((*PTR_DAT_019a1158 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a1158), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a1160 = 0x7039d494281a2ffa;
    FUN_01921464(PTR_DAT_019a1158);
  }
  puVar4 = PTR_DAT_019a1160;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1160,PTR_DAT_019a1160);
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
                    /* try { // try from 00d98c1c to 00d98c33 has its CatchHandler @ 00d98e04 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "cereal_class_version";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00d98c9c to 00d98cbb has its CatchHandler @ 00d98e08 */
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


// ==== 00d98e20  FUN_00d98e20  size=36

void FUN_00d98e20(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1138 + 0x10);
  return;
}


// ==== 00d98e44  FUN_00d98e44  size=20

void FUN_00d98e44(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1138 + 0x10);
  return;
}


// ==== 00d98e58  FUN_00d98e58  size=8

void FUN_00d98e58(long param_1)

{
  FUN_00d98eb4(param_1 + 8);
  return;
}


// ==== 00d98e60  FUN_00d98e60  size=72

long FUN_00d98e60(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1168) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1168),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d98ea8  FUN_00d98ea8  size=12

undefined * FUN_00d98ea8(void)

{
  return PTR_PTR_019a1170;
}


// ==== 00d98eb4  FUN_00d98eb4  size=304

void FUN_00d98eb4(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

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
  FUN_00d97cdc(lVar5);
  local_38 = FUN_00d8f8c4(uVar6,param_4);
  local_40 = &local_38;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar5 + 0x101a8) + *(long *)(lVar5 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar5 + 0x10188) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar5 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d98fe4(uVar6);
  FUN_00d9937c(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_40);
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


// ==== 00d98fe4  FUN_00d98fe4  size=872

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d98fe4(long param_1)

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
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xc0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a1178;
  uStack_48 = _UNK_00414168;
  local_50 = _DAT_00414160;
  *(undefined1 *)((long)local_40 + 0xbf) = 0;
  uVar22 = *(undefined8 *)(puVar4 + 0x80);
  uVar21 = *(undefined8 *)(puVar4 + 0x98);
  uVar20 = *(undefined8 *)(puVar4 + 0x90);
  uVar25 = *(undefined8 *)(puVar4 + 0xb7);
  uVar24 = *(undefined8 *)(puVar4 + 0xaf);
  uVar19 = *(undefined8 *)(puVar4 + 0xa8);
  uVar18 = *(undefined8 *)(puVar4 + 0xa0);
  local_40[0x11] = *(undefined8 *)(puVar4 + 0x88);
  local_40[0x10] = uVar22;
  local_40[0x13] = uVar21;
  local_40[0x12] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x48);
  uVar22 = *(undefined8 *)(puVar4 + 0x40);
  uVar21 = *(undefined8 *)(puVar4 + 0x58);
  uVar20 = *(undefined8 *)(puVar4 + 0x50);
  local_40[0x15] = uVar19;
  local_40[0x14] = uVar18;
  *(undefined8 *)((long)local_40 + 0xb7) = uVar25;
  *(undefined8 *)((long)local_40 + 0xaf) = uVar24;
  uVar25 = *(undefined8 *)(puVar4 + 0x68);
  uVar24 = *(undefined8 *)(puVar4 + 0x60);
  uVar19 = *(undefined8 *)(puVar4 + 0x78);
  uVar18 = *(undefined8 *)(puVar4 + 0x70);
  local_40[9] = uVar23;
  local_40[8] = uVar22;
  local_40[0xb] = uVar21;
  local_40[10] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 8);
  uVar22 = *(undefined8 *)puVar4;
  uVar21 = *(undefined8 *)(puVar4 + 0x18);
  uVar20 = *(undefined8 *)(puVar4 + 0x10);
  local_40[0xd] = uVar25;
  local_40[0xc] = uVar24;
  local_40[0xf] = uVar19;
  local_40[0xe] = uVar18;
  uVar25 = *(undefined8 *)(puVar4 + 0x28);
  uVar24 = *(undefined8 *)(puVar4 + 0x20);
  uVar19 = *(undefined8 *)(puVar4 + 0x38);
  uVar18 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar23;
  *local_40 = uVar22;
  local_40[3] = uVar21;
  local_40[2] = uVar20;
  local_40[5] = uVar25;
  local_40[4] = uVar24;
  local_40[7] = uVar19;
  local_40[6] = uVar18;
                    /* try { // try from 00d99064 to 00d9906f has its CatchHandler @ 00d99360 */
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
                    /* try { // try from 00d990fc to 00d99203 has its CatchHandler @ 00d9934c */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d99190;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d99170:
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
LAB_00d9931c:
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
    if (uVar17 != uVar7) goto LAB_00d99170;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00d99170;
      goto LAB_00d9931c;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d99190:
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


// ==== 00d9937c  FUN_00d9937c  size=608

void FUN_00d9937c(long param_1,undefined8 *param_2)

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
    FUN_00d98828(uVar6);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
    uVar1 = FUN_00d98ba8();
    FUN_00d8ce5c(uVar6,lVar8,uVar1);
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


// ==== 00d99bdc  FUN_00d99bdc  size=36

void FUN_00d99bdc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1180 + 0x10);
  return;
}


// ==== 00d99c00  FUN_00d99c00  size=20

void FUN_00d99c00(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1180 + 0x10);
  return;
}


// ==== 00d99c14  FUN_00d99c14  size=12

void FUN_00d99c14(long param_1,undefined8 *param_2)

{
  FUN_00d99c74(param_1 + 8,*param_2);
  return;
}


// ==== 00d99c20  FUN_00d99c20  size=72

long FUN_00d99c20(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1190) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1190),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d99c68  FUN_00d99c68  size=12

undefined * FUN_00d99c68(void)

{
  return PTR_PTR_019a1198;
}


// ==== 00d99c74  FUN_00d99c74  size=316

void FUN_00d99c74(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d99ce0 to 00d99ce3 has its CatchHandler @ 00d99db4 */
  FUN_00d99df0(lVar3,&local_38);
                    /* try { // try from 00d99ce4 to 00d99cf3 has its CatchHandler @ 00d99db0 */
  FUN_00d90bf0(&local_40,&local_30,param_4);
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


// ==== 00d99df0  FUN_00d99df0  size=244

void FUN_00d99df0(long param_1,undefined8 param_2)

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
  FUN_00d99ee4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d99ee4  FUN_00d99ee4  size=664

void FUN_00d99ee4(long param_1,undefined8 *param_2)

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
    puVar1 = PTR_DAT_019a0fe8;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *plVar4 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d9a000 to 00d9a007 has its CatchHandler @ 00d9a1e0 */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0ff0;
    plVar8 = plVar5 + 1;
    *plVar8 = 0;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d9a048 to 00d9a05f has its CatchHandler @ 00d9a184 */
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
                    /* try { // try from 00d9a0f8 to 00d9a0ff has its CatchHandler @ 00d9a17c */
    FUN_00d9a1f4(lVar3,plVar4);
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


// ==== 00d9a1f4  FUN_00d9a1f4  size=468

void FUN_00d9a1f4(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  double local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ushort local_b8 [2];
  int local_b4;
  undefined *local_b0;
  double local_a8;
  undefined1 *puStack_a0;
  uint local_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  double local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar11 = *(long *)(param_1 + 0x20);
  uVar5 = FUN_00d9a3c8(lVar11);
  lVar11 = *(long *)(lVar11 + 0x20);
  FUN_00ce9510(0,0,uVar5,"KannalaBrandtK3Model");
  FUN_00d4f5c4(*(undefined8 *)(lVar11 + 0x20),local_b8);
  FUN_00d8edfc(*(undefined8 *)(lVar11 + 0x20),&local_100);
  uStack_78 = uStack_f8;
  local_80 = local_100;
  uStack_68 = uStack_e8;
  uStack_70 = uStack_f0;
  local_b0 = PTR_DAT_019a0fe8 + 0x10;
  uStack_58 = uStack_d8;
  local_60 = local_e0;
  uStack_48 = uStack_c8;
  uStack_50 = uStack_d0;
  local_a8 = 1.0 / local_100;
  local_98 = (uint)local_b8[0] | local_b4 << 0x10;
  uStack_90 = 0;
  puStack_a0 = &DAT_7fefffffffffffff;
  FUN_00d3fdb0(&local_b0);
  (**(code **)(local_b0 + 0xa8))(&local_b0);
  *(undefined8 *)(param_2 + 0x20) = uStack_90;
  *(ulong *)(param_2 + 0x18) = CONCAT44(uStack_94,local_98);
  *(undefined1 **)(param_2 + 0x10) = puStack_a0;
  *(double *)(param_2 + 8) = local_a8;
  *(undefined8 *)(param_2 + 0x38) = uStack_78;
  *(double *)(param_2 + 0x30) = local_80;
  *(undefined8 *)(param_2 + 0x48) = uStack_68;
  *(undefined8 *)(param_2 + 0x40) = uStack_70;
  *(undefined8 *)(param_2 + 0x58) = uStack_58;
  *(undefined8 *)(param_2 + 0x50) = local_60;
  *(undefined8 *)(param_2 + 0x68) = uStack_48;
  *(undefined8 *)(param_2 + 0x60) = uStack_50;
  lVar6 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar6 + 0x10170);
  lVar7 = *plVar1;
  lVar10 = *(long *)(lVar6 + 0x10188);
  lVar2 = *(long *)(lVar6 + 0x10190);
  lVar3 = *(long *)(lVar6 + 0x10178) - lVar7;
  lVar8 = lVar2 + -1;
  lVar11 = 0;
  if (lVar3 != 0) {
    lVar11 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar6 + 0x10190) = lVar8;
  if (0xff < (lVar11 - (lVar2 + lVar10)) + 1U) {
    free(*(void **)(*(long *)(lVar6 + 0x10178) + -8));
    lVar7 = *plVar1;
    lVar10 = *(long *)(lVar6 + 0x10188);
    lVar8 = *(long *)(lVar6 + 0x10190);
    *(long *)(lVar6 + 0x10178) = *(long *)(lVar6 + 0x10178) + -8;
  }
  uVar9 = (lVar10 + lVar8) - 1;
  lVar7 = *(long *)(lVar7 + (uVar9 >> 4 & 0xffffffffffffff8));
  uVar9 = uVar9 & 0x7f;
  lVar11 = lVar7 + uVar9 * 0x20;
  lVar10 = *(long *)(lVar11 + 0x10);
  if (lVar10 != 0) {
    *(long *)(lVar11 + 0x10) = lVar10 + -1;
    *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(*(long *)(lVar11 + 8) + 0x58);
    uVar9 = (*(long *)(lVar6 + 0x10190) + *(long *)(lVar6 + 0x10188)) - 1;
    lVar7 = *(long *)(*plVar1 + (uVar9 >> 4 & 0xffffffffffffff8));
    uVar9 = uVar9 & 0x7f;
  }
  *(undefined8 *)(lVar7 + uVar9 * 0x20 + 0x18) = 0;
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d9a3c8  FUN_00d9a3c8  size=464

undefined4 FUN_00d9a3c8(long param_1)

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
  
  if (((*PTR_DAT_019a11a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a11a0), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a11a8 = 0x7039d494281a2ffa;
    FUN_01921464(PTR_DAT_019a11a0);
  }
  uVar6 = *(ulong *)(param_1 + 0xa8);
  if (uVar6 != 0) {
    uVar4 = *(ulong *)PTR_DAT_019a11a8;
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
LAB_00d9a530:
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
            if (plVar7[2] == uVar4) goto LAB_00d9a530;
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
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a11a8,PTR_DAT_019a11a8,&local_14);
  return local_14;
}


// ==== 00d9a598  FUN_00d9a598  size=36

void FUN_00d9a598(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1188 + 0x10);
  return;
}


// ==== 00d9a5bc  FUN_00d9a5bc  size=20

void FUN_00d9a5bc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1188 + 0x10);
  return;
}


// ==== 00d9a5d0  FUN_00d9a5d0  size=172

void FUN_00d9a5d0(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long **pplStack_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  pplStack_28 = &local_18;
  lVar2 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00d9a63c to 00d9a63f has its CatchHandler @ 00d9a680 */
  FUN_00d9a6f8(lVar2,&pplStack_28);
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00d9a648 to 00d9a64f has its CatchHandler @ 00d9a67c */
  uVar3 = FUN_00d9350c(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar3;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d9a6a4  FUN_00d9a6a4  size=72

long FUN_00d9a6a4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a11b0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a11b0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d9a6ec  FUN_00d9a6ec  size=12

undefined * FUN_00d9a6ec(void)

{
  return PTR_PTR_019a11b8;
}


// ==== 00d9a6f8  FUN_00d9a6f8  size=244

void FUN_00d9a6f8(long param_1,undefined8 param_2)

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
  FUN_00d9a7ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d9a7ec  FUN_00d9a7ec  size=312

void FUN_00d9a7ec(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  char local_24 [4];
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar5 >> 4 & 0xffffffffffffff8)) +
             (uVar5 & 0x7f) * 0x20 + 0x18) = "valid";
  FUN_00d50250(lVar2,local_24);
  if (local_24[0] == '\0') {
    plVar4 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x70);
    puVar1 = PTR_DAT_019a0fe8;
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
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar5 >> 4 & 0xffffffffffffff8)) +
               (uVar5 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d9a8dc to 00d9a8e3 has its CatchHandler @ 00d9a924 */
    FUN_00d9a1f4(lVar2,plVar3);
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00d9a940  FUN_00d9a940  size=788

void FUN_00d9a940(void)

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
  __s2 = PTR_s_N10perception25Fisheye62CameraMo_019a11c0;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d9abe0;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception25Fisheye62CameraMo_019a11c0);
      if (iVar4 == 0) goto LAB_00d9abe0;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a11c8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d9aa2c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d9aa2c;
  }
  local_120[0] = PTR_DAT_019a11d0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d9aa7c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d9aa7c;
  }
  local_120[0] = PTR_PTR_019a11d8;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d9aac8 to 00d9aacb has its CatchHandler @ 00d9ac58 */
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
                    /* try { // try from 00d9ab0c to 00d9ab0f has its CatchHandler @ 00d9ac54 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d9ab10 to 00d9ab27 has its CatchHandler @ 00d9ac5c */
  FUN_00d3a6dc(PTR_DAT_0199f310,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d9ab50:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d9ab50;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d9ab80:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d9ab80;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d9abb0:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d9abb0;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d9abe0;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d9abe0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d9ad24  FUN_00d9ad24  size=36

void FUN_00d9ad24(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a11c8 + 0x10);
  return;
}


// ==== 00d9ad48  FUN_00d9ad48  size=20

void FUN_00d9ad48(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a11c8 + 0x10);
  return;
}


// ==== 00d9ad5c  FUN_00d9ad5c  size=60

void FUN_00d9ad5c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d9adec(uVar1);
  uVar2 = FUN_00d9af14(uVar2,param_4);
  FUN_00d9b01c(uVar1,uVar2);
  return;
}


// ==== 00d9ad98  FUN_00d9ad98  size=72

long FUN_00d9ad98(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a11e0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a11e0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d9ade0  FUN_00d9ade0  size=12

undefined * FUN_00d9ade0(void)

{
  return PTR_PTR_019a11e8;
}


// ==== 00d9af14  FUN_00d9af14  size=264

undefined8 FUN_00d9af14(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a11d8;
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
    FUN_00d9b13c(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d9b13c(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x18); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    param_1 = (**(code **)(*(long *)*puVar5 + 0x10))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d9b01c  FUN_00d9b01c  size=180

/* WARNING: Removing unreachable block (ram,0x00d9b088) */
/* WARNING: Removing unreachable block (ram,0x00d9b0a8) */

void FUN_00d9b01c(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_18;
  
  local_28 = (long *)0x0;
  local_18 = &local_30;
                    /* try { // try from 00d9b048 to 00d9b04f has its CatchHandler @ 00d9b0d0 */
  local_30 = param_2;
  FUN_00d9b4b0(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_18);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00d9b13c  FUN_00d9b13c  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d9b13c(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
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
  
  plVar2 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d9b178 to 00d9b1b3 has its CatchHandler @ 00d9b494 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d9b1d4;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d9b1d4:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d9b1d8 to 00d9b1e3 has its CatchHandler @ 00d9b474 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d9b1e4 to 00d9b1f7 has its CatchHandler @ 00d9b450 */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to save a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d9b210 to 00d9b21f has its CatchHandler @ 00d9b42c */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d9b238 to 00d9b23f has its CatchHandler @ 00d9b408 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar6 = *(undefined8 *)(PTR_s_N10perception25Fisheye62CameraMo_019a11c0 + 0x1c);
  uVar8 = *(undefined8 *)(PTR_s_N10perception25Fisheye62CameraMo_019a11c0 + 8);
  uVar7 = *(undefined8 *)PTR_s_N10perception25Fisheye62CameraMo_019a11c0;
  uVar10 = *(undefined8 *)(PTR_s_N10perception25Fisheye62CameraMo_019a11c0 + 0x18);
  uVar9 = *(undefined8 *)(PTR_s_N10perception25Fisheye62CameraMo_019a11c0 + 0x10);
  uStack_58 = _UNK_0040f458;
  local_60 = _DAT_0040f450;
  *(undefined8 *)((long)local_50 + 0x24) =
       *(undefined8 *)(PTR_s_N10perception25Fisheye62CameraMo_019a11c0 + 0x24);
  *(undefined8 *)((long)local_50 + 0x1c) = uVar6;
  local_50[1] = uVar8;
  *local_50 = uVar7;
  local_50[3] = uVar10;
  local_50[2] = uVar9;
  *(undefined1 *)((long)local_50 + 0x2c) = 0;
                    /* try { // try from 00d9b270 to 00d9b27b has its CatchHandler @ 00d9b3d4 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar5 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar5 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d9b2ac to 00d9b2b3 has its CatchHandler @ 00d9b3b0 */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d9b2cc to 00d9b2db has its CatchHandler @ 00d9b38c */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d9b2f8 to 00d9b32f has its CatchHandler @ 00d9b330 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d9b4b0  FUN_00d9b4b0  size=356

void FUN_00d9b4b0(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  long *local_50;
  uint local_44;
  long local_40;
  uint local_38;
  long local_28;
  
  plVar5 = (long *)*param_2;
  lVar3 = *plVar5;
  local_50 = (long *)plVar5[1];
  local_58 = lVar3;
  if (local_50 != (long *)0x0) {
    FUN_0192a820(1,local_50 + 1);
  }
  local_28 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0;
    plVar1 = local_50;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d9b530 to 00d9b583 has its CatchHandler @ 00d9b614 */
      FUN_0079533c(param_1 + 0x78,&local_58);
    }
    else {
      *plVar1 = lVar3;
      plVar1[1] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_0192a820(1,local_50 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar3 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar6 + 1;
      local_40 = local_28;
      local_38 = uVar6;
      FUN_00d39de8(param_1 + 0x50,&local_40,&local_40);
      uVar6 = uVar6 | 0x80000000;
      plVar1 = local_50;
    }
    else {
      uVar6 = *(uint *)(lVar3 + 0x18);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  local_44 = uVar6;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00d9b650();
    FUN_00d3a080(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00d9b650  FUN_00d9b650  size=404

undefined4 FUN_00d9b650(long param_1)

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
  
  if (((*PTR_DAT_019a11f0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a11f0), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a11f8 = 0xee285b9d82804c8a;
    FUN_01921464(PTR_DAT_019a11f0);
  }
  puVar2 = PTR_DAT_019a11f8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a11f8,PTR_DAT_019a11f8);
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
                    /* try { // try from 00d9b6c4 to 00d9b6fb has its CatchHandler @ 00d9b7e4 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d9b7fc  FUN_00d9b7fc  size=36

void FUN_00d9b7fc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a11d0 + 0x10);
  return;
}


// ==== 00d9b820  FUN_00d9b820  size=20

void FUN_00d9b820(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a11d0 + 0x10);
  return;
}


// ==== 00d9b834  FUN_00d9b834  size=8

void FUN_00d9b834(long param_1)

{
  FUN_00d9b890(param_1 + 8);
  return;
}


// ==== 00d9b83c  FUN_00d9b83c  size=72

long FUN_00d9b83c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1200) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1200),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d9b884  FUN_00d9b884  size=12

undefined * FUN_00d9b884(void)

{
  return PTR_PTR_019a1208;
}


// ==== 00d9b890  FUN_00d9b890  size=188

void FUN_00d9b890(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d9adec(lVar3);
  lVar2 = FUN_00d9af14(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    local_28[0] = 1;
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_28,1);
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    uVar1 = FUN_00d9b650();
    FUN_00d3a080(uVar4,lVar2,uVar1);
    return;
  }
  local_24[0] = 0;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_24,1);
  return;
}


// ==== 00d9bf40  FUN_00d9bf40  size=36

void FUN_00d9bf40(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1210 + 0x10);
  return;
}


// ==== 00d9bf64  FUN_00d9bf64  size=20

void FUN_00d9bf64(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1210 + 0x10);
  return;
}


// ==== 00d9bf78  FUN_00d9bf78  size=12

void FUN_00d9bf78(long param_1,undefined8 *param_2)

{
  FUN_00d9bfd8(param_1 + 8,*param_2);
  return;
}


// ==== 00d9bf84  FUN_00d9bf84  size=72

long FUN_00d9bf84(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1220) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1220),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d9bfcc  FUN_00d9bfcc  size=12

undefined * FUN_00d9bfcc(void)

{
  return PTR_PTR_019a1228;
}


// ==== 00d9bfd8  FUN_00d9bfd8  size=252

void FUN_00d9bfd8(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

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
                    /* try { // try from 00d9c000 to 00d9c007 has its CatchHandler @ 00d9c0d8 */
  FUN_00d9c2f8(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_40);
                    /* try { // try from 00d9c008 to 00d9c017 has its CatchHandler @ 00d9c0d4 */
  FUN_00d9c114(&local_40,&local_30,param_4);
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


// ==== 00d9c114  FUN_00d9c114  size=424

void FUN_00d9c114(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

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
  
  local_28 = PTR_PTR_019a11d8;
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
    FUN_00d9f308(&local_38);
  }
  lVar7 = FUN_00d39b0c(lVar7 + 0x18,&local_28);
  if (lVar7 == 0) {
    FUN_00d9f308(&local_38);
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  puVar1 = *(undefined8 **)(lVar7 + 0x18);
  puVar9 = *(undefined8 **)(lVar7 + 0x20);
joined_r0x00d9c1ac:
  do {
    if (puVar9 == puVar1) {
      return;
    }
    puVar9 = puVar9 + -1;
                    /* try { // try from 00d9c1d8 to 00d9c1e3 has its CatchHandler @ 00d9c2bc */
    (**(code **)(*(long *)*puVar9 + 0x20))(&local_48,(long *)*puVar9,param_1);
    plVar5 = local_40;
    uVar4 = local_48;
    plVar8 = (long *)param_1[1];
    local_48 = 0;
    local_40 = (long *)0x0;
    *param_1 = uVar4;
    param_1[1] = plVar5;
    if ((plVar8 == (long *)0x0) || (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 != 0)
       ) goto LAB_00d9c208;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  } while (local_40 == (long *)0x0);
  goto LAB_00d9c210;
LAB_00d9c208:
  if (local_40 != (long *)0x0) {
LAB_00d9c210:
    plVar5 = local_40;
    lVar7 = FUN_0192a880(0xffffffffffffffff,local_40 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  goto joined_r0x00d9c1ac;
}


// ==== 00d9c2f8  FUN_00d9c2f8  size=552

void FUN_00d9c2f8(long param_1,undefined8 *param_2)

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
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_50,4);
  if ((int)local_50 < 0) {
    plVar5 = (long *)FUN_0068b3fc(0x1988);
    memset(plVar5,0,0x1988);
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    puVar1 = PTR_DAT_019a1230;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d9c3d4 to 00d9c3db has its CatchHandler @ 00d9c550 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a1238;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d9c41c to 00d9c433 has its CatchHandler @ 00d9c520 */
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
    lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d9c48c to 00d9c4a3 has its CatchHandler @ 00d9c560 */
    uVar3 = FUN_00d9efec(lVar4);
    FUN_00d9f184(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d3b588(&local_60,param_1,local_50);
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


// ==== 00d9c594  FUN_00d9c594  size=140

void FUN_00d9c594(undefined8 *param_1,long param_2)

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
  
  plVar2 = (long *)FUN_0068b3fc(0x1988);
  lVar3 = *(long *)(param_2 + 8);
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x18);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  plVar2[4] = lVar5;
  plVar2[3] = lVar4;
  puVar1 = PTR_DAT_019a1230;
  lVar3 = *(long *)(param_2 + 0x38);
  lVar5 = *(long *)(param_2 + 0x30);
  lVar4 = *(long *)(param_2 + 0x28);
  plVar2[8] = *(long *)(param_2 + 0x40);
  plVar2[7] = lVar3;
  plVar2[6] = lVar5;
  plVar2[5] = lVar4;
  lVar3 = *(long *)(param_2 + 0x78);
  lVar5 = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x48);
  lVar7 = *(long *)(param_2 + 0x60);
  lVar6 = *(long *)(param_2 + 0x58);
  lVar9 = *(long *)(param_2 + 0x70);
  lVar8 = *(long *)(param_2 + 0x68);
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[0xf] = lVar3;
  plVar2[0xe] = lVar9;
  plVar2[0xd] = lVar8;
  plVar2[0xc] = lVar7;
  plVar2[0xb] = lVar6;
  plVar2[10] = lVar5;
  plVar2[9] = lVar4;
  memcpy(plVar2 + 0x10,(void *)(param_2 + 0x80),0x1908);
  *param_1 = plVar2;
  return;
}


// ==== 00d9c620  FUN_00d9c620  size=120

void FUN_00d9c620(undefined8 *param_1,long param_2)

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
  
  plVar2 = (long *)FUN_0068b3fc(0x80);
  puVar1 = PTR_DAT_019a1240;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x40);
  lVar4 = *(long *)(param_2 + 0x38);
  plVar2[6] = *(long *)(param_2 + 0x30);
  plVar2[5] = lVar3;
  plVar2[8] = lVar5;
  plVar2[7] = lVar4;
  lVar5 = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x48);
  lVar3 = *(long *)(param_2 + 0x78);
  lVar7 = *(long *)(param_2 + 0x70);
  lVar6 = *(long *)(param_2 + 0x68);
  lVar9 = *(long *)(param_2 + 0x60);
  lVar8 = *(long *)(param_2 + 0x58);
  *param_1 = plVar2;
  plVar2[10] = lVar5;
  plVar2[9] = lVar4;
  plVar2[0xf] = lVar3;
  plVar2[0xe] = lVar7;
  plVar2[0xd] = lVar6;
  plVar2[0xc] = lVar9;
  plVar2[0xb] = lVar8;
  return;
}


// ==== 00d9c698  FUN_00d9c698  size=124

void FUN_00d9c698(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 00d9c6d8 to 00d9c6e7 has its CatchHandler @ 00d9c714 */
  local_40[0] = auStack_68;
  FUN_00d9cae4(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00d9c730  FUN_00d9c730  size=228

void FUN_00d9c730(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  byte local_48;
  undefined8 local_47;
  undefined2 local_3f;
  void *local_38;
  
  local_48 = 0x12;
  local_47 = *(undefined8 *)PTR_s_Fisheye62_019a1248;
  local_3f = 0x32;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 00d9c7a0 to 00d9c7af has its CatchHandler @ 00d9c844 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 8;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 8;
                    /* try { // try from 00d9c7c8 to 00d9c7df has its CatchHandler @ 00d9c814 */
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


// ==== 00d9c860  FUN_00d9c860  size=116

void FUN_00d9c860(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00d9c880 to 00d9c887 has its CatchHandler @ 00d9c8d4 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d9c8f0  FUN_00d9c8f0  size=184

undefined8 FUN_00d9c8f0(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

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
  if ((dVar6 == 0.0) ||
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
    FUN_00d9dff4(&local_50,param_2,param_1 + 5,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 00d9c9a8  FUN_00d9c9a8  size=40

void FUN_00d9c9a8(long param_1,undefined8 param_2,long *param_3,long *param_4)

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
  FUN_00d9dff4(param_2,param_1 + 0x28,plVar1,plVar2);
  return;
}


// ==== 00d9c9d0  FUN_00d9c9d0  size=92

void FUN_00d9c9d0(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  double dStack_18;
  
  dStack_18 = *(double *)(param_2 + 0x28);
  local_20 = (*(double *)*param_3 - *(double *)(param_2 + 0x30)) / dStack_18;
  dStack_18 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x38)) / dStack_18;
  FUN_00d9e6f8(&local_30,&local_20,(double *)(param_2 + 0x28));
  param_1[2] = 0x3ff0000000000000;
  param_1[1] = uStack_28;
  *param_1 = local_30;
  return;
}


// ==== 00d9ca2c  FUN_00d9ca2c  size=184

undefined8 FUN_00d9ca2c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  
  pdVar5 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar7 = *pdVar5;
  if ((((dVar7 < 0.0) || (dVar6 = pdVar5[1], dVar6 < 0.0)) || ((double)((short)iVar2 + -1) < dVar7))
     || ((double)((iVar2 >> 0x10) + -1) < dVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00d9e94c(&local_40,param_2,param_1 + 5,plVar1);
    puVar4 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar4[1] = uStack_38;
    *puVar4 = local_40;
  }
  return uVar3;
}


// ==== 00d9cae4  FUN_00d9cae4  size=256

void FUN_00d9cae4(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long *plVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  plVar7 = (long *)FUN_0068b3fc(0x48);
  uVar2 = *param_2;
  pdVar8 = *(double **)*param_3;
  dVar3 = *pdVar8;
  dVar4 = pdVar8[1];
  dVar12 = pdVar8[5];
  dVar10 = pdVar8[4];
  dVar9 = pdVar8[7];
  dVar5 = pdVar8[6];
  dVar6 = pdVar8[8];
  dVar11 = pdVar8[9];
  dVar13 = pdVar8[10];
  puVar1 = PTR_DAT_019a1250 + 0x10;
  plVar7[4] = CONCAT44((float)pdVar8[3],(float)pdVar8[2]);
  plVar7[3] = CONCAT44((float)dVar4,(float)dVar3);
  *(float *)(plVar7 + 7) = (float)dVar6;
  *(float *)((long)plVar7 + 0x3c) = (float)dVar11;
  *(undefined4 *)(plVar7 + 2) = uVar2;
  *(undefined4 *)((long)plVar7 + 0x14) = 0;
  *plVar7 = (long)puVar1;
  plVar7[6] = CONCAT44((float)dVar9,(float)dVar5);
  plVar7[5] = CONCAT44((float)dVar12,(float)dVar10);
  *(float *)(plVar7 + 1) = 1.0 / (float)dVar3;
  *(float *)(plVar7 + 8) = (float)dVar13;
  *(undefined4 *)((long)plVar7 + 0xc) = 0x7f7fffff;
                    /* try { // try from 00d9cbb8 to 00d9cbcb has its CatchHandler @ 00d9cbe4 */
  FUN_00d3e0a0();
  (**(code **)(*plVar7 + 0xa8))(plVar7);
  *param_1 = plVar7;
  return;
}


// ==== 00d9cbf8  FUN_00d9cbf8  size=88

void FUN_00d9cbf8(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x48);
  puVar1 = PTR_DAT_019a1250;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  lVar6 = *(long *)(param_2 + 0x20);
  lVar3 = *(long *)(param_2 + 0x18);
  lVar8 = *(long *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x28);
  *param_1 = plVar2;
  *(undefined8 *)((long)plVar2 + 0x3c) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x34) = uVar4;
  plVar2[4] = lVar6;
  plVar2[3] = lVar3;
  plVar2[6] = lVar8;
  plVar2[5] = lVar7;
  return;
}


// ==== 00d9cc50  FUN_00d9cc50  size=224

void FUN_00d9cc50(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long local_a8 [3];
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined8 local_47;
  undefined2 local_3f;
  void *local_38;
  undefined1 auStack_28 [8];
  
  local_48 = 0x12;
  local_47 = *(undefined8 *)PTR_s_Fisheye62_019a1248;
  local_3f = 0x32;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 00d9ccbc to 00d9cccb has its CatchHandler @ 00d9cd60 */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8[0] = (long)param_2 + 0x24;
  local_90 = 0;
  uStack_88 = 0;
  local_a8[1] = 8;
                    /* try { // try from 00d9cce4 to 00d9ccfb has its CatchHandler @ 00d9cd30 */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00d9cd7c  FUN_00d9cd7c  size=116

void FUN_00d9cd7c(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00d9cd9c to 00d9cda3 has its CatchHandler @ 00d9cdf0 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d9ce0c  FUN_00d9ce0c  size=184

undefined8 FUN_00d9ce0c(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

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
  if ((fVar4 == 0.0) ||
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
    FUN_00d9d008(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 00d9cec4  FUN_00d9cec4  size=40

void FUN_00d9cec4(long param_1,undefined8 param_2,long *param_3,long *param_4)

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
  FUN_00d9d008(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 00d9ceec  FUN_00d9ceec  size=92

void FUN_00d9ceec(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  fVar1 = *(float *)(param_2 + 0x18);
  local_18 = CONCAT44(((float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20)) / fVar1,
                      ((float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x1c)) /
                      fVar1);
  FUN_00d9d720(&local_20,&local_18,(float *)(param_2 + 0x18));
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  *param_1 = local_20;
  return;
}


// ==== 00d9cf48  FUN_00d9cf48  size=192

undefined8 FUN_00d9cf48(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar5 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar7 = *pfVar5;
  if ((((fVar7 < 0.0) || (fVar6 = pfVar5[1], fVar6 < 0.0)) || ((float)((short)iVar2 + -1) < fVar7))
     || ((float)((iVar2 >> 0x10) + -1) < fVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00d9d988(&local_38,param_2,param_1 + 3,plVar1);
    puVar4 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar4 = local_38;
    puVar4[1] = local_34;
  }
  return uVar3;
}


// ==== 00d9d008  FUN_00d9d008  size=1816

void FUN_00d9d008(undefined8 *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar9;
  undefined8 uVar8;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  uVar7 = *(undefined8 *)*param_2;
  fVar9 = *(float *)((undefined8 *)*param_2 + 1);
  fVar5 = (float)uVar7 / fVar9;
  fVar9 = (float)((ulong)uVar7 >> 0x20) / fVar9;
  fVar19 = fVar5 * fVar5 + fVar9 * fVar9;
  fVar12 = fVar19;
  if (fVar19 != 0.0) {
    fVar12 = SQRT(fVar19);
  }
  fVar6 = atanf(fVar12);
  fVar10 = fVar6 * fVar6;
  if (1e-05 <= fVar12) {
    fVar16 = fVar6 * fVar10;
    fVar21 = fVar10 * fVar16;
    fVar20 = fVar10 * fVar21;
    fVar18 = fVar10 * fVar20;
    fVar13 = fVar10 * fVar18;
    fVar10 = fVar10 * fVar13;
    fVar11 = 1.0 / fVar12;
    fVar22 = fVar10 + param_3[8] *
                      (fVar13 + param_3[7] *
                                (fVar18 + param_3[6] *
                                          (fVar20 + param_3[5] *
                                                    (fVar21 + param_3[4] *
                                                              (fVar16 + param_3[3] * fVar6)))));
    if (param_5 != (long *)0x0) {
      fVar23 = fVar11 * fVar5;
      fVar17 = fVar11 * fVar9;
      fVar25 = param_3[9];
      fVar27 = param_3[10];
      fVar31 = fVar23 * fVar22;
      fVar29 = fVar17 * fVar22;
      fVar24 = fVar29 + fVar29 * fVar31 * fVar31 * 3.0;
      fVar14 = fVar29 * (fVar31 + fVar31);
      *(float *)*param_5 = fVar14 + fVar27 * (fVar24 + fVar25 * fVar31);
      fVar15 = fVar31 + fVar31 * fVar29 * fVar29 * 3.0;
      *(float *)(*param_5 + 4) = fVar15 + param_3[10] * (fVar14 + param_3[9] * fVar29);
      *(undefined4 *)(*param_5 + param_5[3] * 4) = 0x3f800000;
      *(undefined4 *)(*param_5 + param_5[3] * 8) = 0;
      fVar26 = fVar29 * (fVar25 + fVar25);
      *(undefined4 *)(*param_5 + param_5[3] * 4 + 4) = 0;
      fVar30 = fVar31 + fVar31 + fVar27 * fVar26;
      fVar26 = fVar31 + (fVar27 + fVar27) * fVar26;
      fVar28 = fVar31 + fVar25 * 6.0 * (fVar29 + fVar29) * fVar27 + 1.0;
      *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0x3f800000;
      fVar25 = fVar31 + (fVar25 + fVar25) * fVar29 * fVar27 * 6.0 + 1.0;
      *(float *)(*param_5 + param_5[3] * 0xc) =
           (fVar16 * fVar17 + fVar30 * fVar16 * fVar23 * fVar28) * *param_3;
      *(float *)(*param_5 + param_5[3] * 0xc + 4) =
           (fVar16 * fVar23 + fVar26 * fVar16 * fVar17 * fVar25) * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x10) =
           (fVar21 * fVar17 + fVar30 * fVar21 * fVar23 * fVar28) * *param_3;
      *(float *)(*param_5 + (param_5[3] << 4 | 4U)) =
           (fVar21 * fVar23 + fVar26 * fVar21 * fVar17 * fVar25) * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x14) =
           (fVar20 * fVar17 + fVar30 * fVar20 * fVar23 * fVar28) * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x14 + 4) =
           (fVar20 * fVar23 + fVar26 * fVar20 * fVar17 * fVar25) * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x18) =
           (fVar18 * fVar17 + fVar30 * fVar18 * fVar23 * fVar28) * *param_3;
      *(float *)(*param_5 + (param_5[3] * 0x18 | 4U)) =
           (fVar18 * fVar23 + fVar26 * fVar18 * fVar17 * fVar25) * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x1c) =
           (fVar13 * fVar17 + fVar30 * fVar13 * fVar23 * fVar28) * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x1c + 4) =
           (fVar13 * fVar23 + fVar26 * fVar13 * fVar17 * fVar25) * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x20) =
           (fVar17 * fVar10 + fVar30 * fVar23 * fVar10 * fVar28) * *param_3;
      *(float *)(*param_5 + (param_5[3] << 5 | 4U)) =
           (fVar23 * fVar10 + fVar26 * fVar17 * fVar10 * fVar25) * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x24) = fVar24 * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x24 + 4) = fVar14 * *param_3;
      *(float *)(*param_5 + param_5[3] * 0x28) = fVar14 * *param_3;
      *(float *)(*param_5 + (param_5[3] * 0x28 | 4U)) = fVar15 * *param_3;
    }
    fVar17 = fVar11 * fVar22;
    fVar14 = fVar5 * fVar17;
    fVar10 = fVar9 * fVar17;
    fVar15 = fVar14 * fVar14 + fVar10 * fVar10;
    if (param_4 == (long *)0x0) {
      fVar12 = fVar14 + fVar14;
      fVar9 = fVar10 * fVar12;
      uVar7 = NEON_rev64(*(undefined8 *)(param_3 + 9),4);
      goto LAB_00d9d6d0;
    }
    fVar19 = 1.0 / ((fVar19 + 1.0) * fVar12);
    fVar6 = fVar6 + (fVar13 + param_3[8] * 13.0 *
                              (fVar18 + param_3[7] * 11.0 *
                                        (fVar20 + param_3[6] * 9.0 *
                                                  (fVar21 + param_3[5] * 7.0 *
                                                            (fVar6 + param_3[3] * 3.0 *
                                                                     fVar16 * param_3[4] * 5.0)))))
                    * 1.0;
    fVar12 = fVar11 * fVar11 * -fVar11;
    fVar13 = fVar12 * fVar5 + fVar22 * fVar11 * fVar19 * fVar5 * fVar6;
    fVar19 = fVar12 * fVar9 + fVar22 * fVar11 * fVar19 * fVar9 * fVar6;
    fVar6 = fVar17 + fVar13 * fVar5;
    fVar17 = fVar17 + fVar19 * fVar9;
    fVar12 = SQRT(fVar15);
    fVar19 = fVar19 * fVar5;
    fVar13 = fVar13 * fVar9;
    fVar16 = param_3[9];
    fVar20 = param_3[10];
    fVar5 = (fVar12 + fVar12) * (1.0 / fVar12) * (fVar10 + fVar13 * fVar14 * fVar6);
    fVar22 = (fVar12 + fVar12) * (1.0 / fVar12) * (fVar14 + fVar19 * fVar10 * fVar17);
    fVar12 = fVar14 + fVar14;
    fVar9 = fVar10 * fVar12;
    fVar18 = fVar10 + fVar19 * fVar14 * fVar17;
    fVar11 = fVar14 + fVar13 * fVar10 * fVar6;
    fVar6 = fVar6 + fVar20 + fVar20 + fVar11 * fVar16 * (fVar14 * 4.0 + fVar6 * fVar5);
    fVar19 = fVar19 + fVar20 + fVar20 + fVar18 * fVar16 * (fVar14 * 4.0 + fVar19 * fVar22);
    fVar13 = fVar13 + fVar16 + fVar16 + fVar11 * fVar20 * (fVar10 * 4.0 + fVar13 * fVar5);
    fVar17 = fVar17 + fVar16 + fVar16 + fVar18 * fVar20 * (fVar10 * 4.0 + fVar17 * fVar22);
    uVar7 = NEON_rev64(*(undefined8 *)(param_3 + 9),4);
  }
  else {
    fVar6 = 1.0;
    fVar10 = fVar10 + fVar10 * 7.977778 * (fVar10 + 2.6666667);
    fVar14 = fVar5 * fVar10;
    fVar10 = fVar9 * fVar10;
    if (param_5 != (long *)0x0) {
      lVar2 = param_5[2];
      lVar3 = param_5[3];
      puVar1 = (undefined8 *)*param_5;
      if (0 < lVar2) {
        do {
          *puVar1 = 0;
          lVar2 = lVar2 + -1;
          puVar1 = (undefined8 *)((long)puVar1 + lVar3 * 4);
        } while (lVar2 != 0);
        puVar1 = (undefined8 *)*param_5;
        lVar3 = param_5[3];
      }
      uVar7 = DAT_00418ae8;
      puVar1 = (undefined8 *)((long)puVar1 + lVar3 * 4);
      *puVar1 = DAT_00418018;
      *(undefined8 *)((long)puVar1 + lVar3 * 4) = uVar7;
      *(ulong *)*param_5 = CONCAT44(fVar9,fVar5);
    }
    fVar12 = fVar14 + fVar14;
    fVar15 = fVar14 * fVar14 + fVar10 * fVar10;
    fVar13 = 0.0;
    fVar19 = 0.0;
    fVar9 = fVar10 * fVar12;
    uVar7 = NEON_rev64(*(undefined8 *)(param_3 + 9),4);
    fVar17 = 1.0;
    if (param_4 == (long *)0x0) goto LAB_00d9d6d0;
  }
  fVar5 = *param_3;
  pfVar4 = (float *)*param_4;
  lVar2 = param_4[2];
  fVar22 = 1.0 / *(float *)(*param_2 + 8);
  *pfVar4 = fVar22 * fVar6 * fVar5;
  pfVar4[1] = fVar22 * fVar13 * fVar5;
  pfVar4[lVar2] = fVar22 * fVar19 * fVar5;
  (pfVar4 + lVar2)[1] = fVar22 * fVar17 * fVar5;
  *(float *)(*param_4 + param_4[2] * 8) =
       fVar22 * fVar22 * -*param_3 * (fVar6 + *(float *)*param_2 * fVar19 * ((float *)*param_2)[1]);
  *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
       fVar22 * fVar22 * -*param_3 * (fVar13 + *(float *)*param_2 * fVar17 * ((float *)*param_2)[1])
  ;
LAB_00d9d6d0:
  uVar8 = NEON_rev64(uVar7,4);
  *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) +
                      (fVar10 + (float)((ulong)uVar8 >> 0x20) *
                                (fVar15 + fVar10 * (fVar10 + fVar10)) +
                                (float)((ulong)uVar7 >> 0x20) * fVar9) * *param_3,
                      (float)*(undefined8 *)(param_3 + 1) +
                      (fVar14 + (float)uVar8 * (fVar15 + fVar14 * fVar12) + (float)uVar7 * fVar9) *
                      *param_3);
  return;
}


// ==== 00d9d720  FUN_00d9d720  size=616

void FUN_00d9d720(float *param_1,float *param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar3 = *(float *)(param_3 + 0x24);
  fVar4 = *(float *)(param_3 + 0x28);
  uVar5 = NEON_fmov(0x3f800000,4);
  iVar2 = 0x31;
  fVar12 = param_2[1];
  fVar14 = *param_2;
  do {
    fVar8 = (float)DAT_00418038 * fVar14;
    fVar11 = (float)((ulong)DAT_00417fb0 >> 0x20) * fVar12;
    fVar6 = fVar4 * fVar8 + fVar3 * fVar11;
    fVar7 = (float)DAT_00417fb0 * fVar12 * fVar4 + fVar8 * fVar3 + (float)uVar5;
    fVar11 = fVar11 * fVar4 + (float)((ulong)DAT_00418038 >> 0x20) * fVar14 * fVar3 +
             (float)((ulong)uVar5 >> 0x20);
    fVar10 = 1.0 / (fVar7 * fVar11 - fVar6 * fVar6);
    fVar9 = (fVar14 * fVar12 +
            (fVar4 + fVar4) * (fVar14 * fVar14 + fVar12 * fVar12 * 3.0 + fVar3 * fVar14)) - *param_2
    ;
    fVar8 = (fVar14 * fVar12 +
            (fVar3 + fVar3) * (fVar12 * fVar12 + fVar14 * fVar14 * 3.0 + fVar4 * fVar12)) -
            param_2[1];
    fVar7 = fVar8 * fVar6 * fVar10 - fVar9 * fVar10 * fVar7;
    fVar8 = fVar9 * fVar6 * fVar10 - fVar8 * fVar10 * fVar11;
    fVar14 = fVar14 + fVar7;
    fVar12 = fVar12 + fVar8;
    if (fVar7 + fVar7 * fVar8 * fVar8 < 9.9999994e-11) break;
    bVar1 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  fVar4 = SQRT(fVar14 + fVar14 * fVar12 * fVar12);
  iVar2 = 0x32;
  fVar3 = SQRT(fVar4);
  do {
    fVar8 = fVar3 * fVar3;
    fVar11 = fVar8 * *(float *)(param_3 + 0xc);
    fVar10 = fVar8 * fVar8 * fVar8;
    fVar6 = fVar8 * fVar8 * *(float *)(param_3 + 0x10);
    fVar13 = fVar8 * fVar10;
    fVar10 = fVar10 * *(float *)(param_3 + 0x14);
    fVar7 = fVar8 * fVar13;
    fVar13 = fVar13 * *(float *)(param_3 + 0x18);
    fVar9 = fVar7 * *(float *)(param_3 + 0x1c);
    fVar8 = fVar8 * fVar7 * *(float *)(param_3 + 0x20);
    fVar7 = fVar8 + (fVar9 + (fVar13 + (fVar10 + (fVar6 + (fVar11 + 3.0) * 5.0) * 7.0) * 9.0) * 11.0
                    ) * 13.0;
    fVar8 = fVar3 * (fVar11 + 1.0 + fVar6 + fVar10 + fVar13 + fVar9 + fVar8) - fVar4;
    if (ABS(fVar7) <= 1e-05) {
      fVar6 = 0.0001;
      if (fVar7 * fVar8 <= 0.0) {
        fVar6 = -0.0001;
      }
    }
    else {
      fVar6 = fVar8 / fVar7;
    }
    fVar3 = fVar3 - fVar6;
    if (ABS(fVar6) < 1e-05) break;
    if (1.5707964 <= ABS(fVar3)) {
      fVar3 = 1.5692255;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  fVar3 = tanf(fVar3);
  fVar8 = 0.0;
  fVar7 = 0.0;
  if (1e-05 <= ABS(fVar4)) {
    fVar8 = (fVar14 / fVar4) * fVar3;
    fVar7 = (fVar12 / fVar4) * fVar3;
  }
  *param_1 = fVar8;
  param_1[1] = fVar7;
  return;
}


// ==== 00d9d988  FUN_00d9d988  size=236

void FUN_00d9d988(undefined8 *param_1,undefined8 *param_2,float *param_3,long *param_4)

{
  float fVar1;
  undefined1 auStack_58 [8];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  local_28 = CONCAT44(((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20)) / *param_3,
                      ((float)*(undefined8 *)*param_2 - (float)*(undefined8 *)(param_3 + 1)) /
                      *param_3);
  FUN_00d9d720(param_1,&local_28);
  if (param_4 != (long *)0x0) {
    local_38 = *param_1;
    local_30 = 0x3f800000;
    FUN_00d9da74(auStack_58,&local_38,param_3,&local_50,0);
    fVar1 = 1.0 / (local_50 * local_44 - local_4c * local_48);
    *(float *)*param_4 = local_44 * fVar1;
    *(float *)(*param_4 + 4) = fVar1 * -local_4c;
    *(float *)(*param_4 + param_4[2] * 4) = fVar1 * -local_48;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar1 * local_50;
  }
  return;
}


// ==== 00d9da74  FUN_00d9da74  size=1408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d9da74(undefined8 *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  fVar1 = (float)*(undefined8 *)param_2 / param_2[2];
  fVar4 = (float)((ulong)*(undefined8 *)param_2 >> 0x20) / param_2[2];
  fVar16 = fVar1 * fVar1 + fVar4 * fVar4;
  fVar3 = fVar16;
  if (fVar16 != 0.0) {
    fVar3 = SQRT(fVar16);
  }
  fVar2 = atanf(fVar3);
  uVar10 = _UNK_00416a08;
  uVar8 = _DAT_00416a00;
  fVar5 = fVar2 * fVar2;
  if (1e-05 <= fVar3) {
    fVar13 = fVar2 * fVar5;
    fVar18 = fVar5 * fVar13;
    fVar17 = fVar5 * fVar18;
    fVar15 = fVar5 * fVar17;
    fVar12 = fVar5 * fVar15;
    fVar5 = fVar5 * fVar12;
    fVar9 = 1.0 / fVar3;
    fVar7 = fVar5 + param_3[8] *
                    (fVar12 + param_3[7] *
                              (fVar15 + param_3[6] *
                                        (fVar17 + param_3[5] *
                                                  (fVar18 + param_3[4] *
                                                            (fVar13 + param_3[3] * fVar2)))));
    if (param_5 != (float *)0x0) {
      fVar14 = param_3[9];
      fVar21 = param_3[10];
      fVar11 = fVar9 * fVar1;
      fVar6 = fVar9 * fVar4;
      fVar23 = fVar11 * fVar7;
      fVar25 = fVar6 * fVar7;
      fVar20 = fVar25 + fVar25 * fVar23 * fVar23 * 3.0;
      fVar19 = fVar23 + fVar23 * fVar25 * fVar25 * 3.0;
      fVar27 = fVar25 * (fVar14 + fVar14);
      fVar29 = fVar23 + (fVar21 + fVar21) * fVar27;
      fVar24 = fVar23 + fVar23 + fVar21 * fVar27;
      fVar27 = fVar25 * (fVar23 + fVar23);
      *param_5 = fVar27 + fVar21 * (fVar20 + fVar14 * fVar23);
      uVar8 = _DAT_00416a00;
      fVar22 = param_3[9];
      fVar28 = param_3[10];
      fVar26 = fVar23 + fVar14 * 6.0 * (fVar25 + fVar25) * fVar21 + 1.0;
      *(undefined8 *)(param_5 + 4) = _UNK_00416a08;
      *(undefined8 *)(param_5 + 2) = uVar8;
      param_5[1] = fVar19 + fVar28 * (fVar27 + fVar22 * fVar25);
      param_5[6] = (fVar13 * fVar6 + fVar24 * fVar13 * fVar11 * fVar26) * *param_3;
      fVar14 = fVar23 + (fVar14 + fVar14) * fVar25 * fVar21 * 6.0 + 1.0;
      param_5[7] = (fVar13 * fVar11 + fVar29 * fVar13 * fVar6 * fVar14) * *param_3;
      param_5[8] = (fVar18 * fVar6 + fVar24 * fVar18 * fVar11 * fVar26) * *param_3;
      param_5[9] = (fVar18 * fVar11 + fVar29 * fVar18 * fVar6 * fVar14) * *param_3;
      param_5[10] = (fVar17 * fVar6 + fVar24 * fVar17 * fVar11 * fVar26) * *param_3;
      param_5[0xb] = (fVar17 * fVar11 + fVar29 * fVar17 * fVar6 * fVar14) * *param_3;
      param_5[0xc] = (fVar15 * fVar6 + fVar24 * fVar15 * fVar11 * fVar26) * *param_3;
      param_5[0xd] = (fVar15 * fVar11 + fVar29 * fVar15 * fVar6 * fVar14) * *param_3;
      param_5[0xe] = (fVar12 * fVar6 + fVar24 * fVar12 * fVar11 * fVar26) * *param_3;
      param_5[0xf] = (fVar12 * fVar11 + fVar29 * fVar12 * fVar6 * fVar14) * *param_3;
      param_5[0x10] = (fVar6 * fVar5 + fVar24 * fVar11 * fVar5 * fVar26) * *param_3;
      param_5[0x11] = (fVar11 * fVar5 + fVar29 * fVar6 * fVar5 * fVar14) * *param_3;
      param_5[0x12] = fVar20 * *param_3;
      param_5[0x13] = fVar27 * *param_3;
      param_5[0x14] = fVar27 * *param_3;
      param_5[0x15] = fVar19 * *param_3;
    }
    fVar14 = fVar9 * fVar7;
    fVar6 = fVar1 * fVar14;
    fVar5 = fVar4 * fVar14;
    fVar11 = fVar6 * fVar6 + fVar5 * fVar5;
    if (param_4 == (float *)0x0) {
      fVar1 = fVar6 + fVar6;
      fVar3 = fVar5 * fVar1;
      uVar8 = NEON_rev64(*(undefined8 *)(param_3 + 9),4);
      goto LAB_00d9dfa4;
    }
    fVar16 = 1.0 / ((fVar16 + 1.0) * fVar3);
    fVar2 = fVar2 + (fVar12 + param_3[8] * 13.0 *
                              (fVar15 + param_3[7] * 11.0 *
                                        (fVar17 + param_3[6] * 9.0 *
                                                  (fVar18 + param_3[5] * 7.0 *
                                                            (fVar2 + param_3[3] * 3.0 *
                                                                     fVar13 * param_3[4] * 5.0)))))
                    * 1.0;
    fVar3 = fVar9 * fVar9 * -fVar9;
    fVar12 = fVar3 * fVar1 + fVar7 * fVar9 * fVar16 * fVar1 * fVar2;
    fVar16 = fVar3 * fVar4 + fVar7 * fVar9 * fVar16 * fVar4 * fVar2;
    fVar7 = fVar14 + fVar12 * fVar1;
    fVar14 = fVar14 + fVar16 * fVar4;
    fVar3 = SQRT(fVar11);
    fVar16 = fVar16 * fVar1;
    fVar12 = fVar12 * fVar4;
    fVar13 = param_3[9];
    fVar17 = param_3[10];
    fVar4 = (fVar3 + fVar3) * (1.0 / fVar3) * (fVar5 + fVar12 * fVar6 * fVar7);
    fVar2 = (fVar3 + fVar3) * (1.0 / fVar3) * (fVar6 + fVar16 * fVar5 * fVar14);
    fVar1 = fVar6 + fVar6;
    fVar3 = fVar5 * fVar1;
    fVar15 = fVar5 + fVar16 * fVar6 * fVar14;
    fVar9 = fVar6 + fVar12 * fVar5 * fVar7;
    fVar7 = fVar7 + fVar17 + fVar17 + fVar9 * fVar13 * (fVar6 * 4.0 + fVar7 * fVar4);
    fVar16 = fVar16 + fVar17 + fVar17 + fVar15 * fVar13 * (fVar6 * 4.0 + fVar16 * fVar2);
    fVar12 = fVar12 + fVar13 + fVar13 + fVar9 * fVar17 * (fVar5 * 4.0 + fVar12 * fVar4);
    fVar14 = fVar14 + fVar13 + fVar13 + fVar15 * fVar17 * (fVar5 * 4.0 + fVar14 * fVar2);
    uVar8 = NEON_rev64(*(undefined8 *)(param_3 + 9),4);
  }
  else {
    fVar7 = 1.0;
    fVar5 = fVar5 + fVar5 * 7.977778 * (fVar5 + 2.6666667);
    fVar6 = fVar1 * fVar5;
    fVar5 = fVar4 * fVar5;
    if (param_5 != (float *)0x0) {
      param_5[0x14] = 0.0;
      param_5[0x15] = 0.0;
      param_5[0x12] = 0.0;
      param_5[0x13] = 0.0;
      param_5[0x10] = 0.0;
      param_5[0x11] = 0.0;
      param_5[0xe] = 0.0;
      param_5[0xf] = 0.0;
      param_5[0xc] = 0.0;
      param_5[0xd] = 0.0;
      param_5[10] = 0.0;
      param_5[0xb] = 0.0;
      param_5[8] = 0.0;
      param_5[9] = 0.0;
      param_5[6] = 0.0;
      param_5[7] = 0.0;
      *(undefined8 *)(param_5 + 4) = uVar10;
      *(undefined8 *)(param_5 + 2) = uVar8;
      *(ulong *)param_5 = CONCAT44(fVar4,fVar1);
    }
    fVar1 = fVar6 + fVar6;
    fVar11 = fVar6 * fVar6 + fVar5 * fVar5;
    fVar12 = 0.0;
    fVar16 = 0.0;
    fVar3 = fVar5 * fVar1;
    uVar8 = NEON_rev64(*(undefined8 *)(param_3 + 9),4);
    fVar14 = 1.0;
    if (param_4 == (float *)0x0) goto LAB_00d9dfa4;
  }
  fVar2 = *param_3;
  fVar4 = 1.0 / param_2[2];
  *param_4 = fVar4 * fVar7 * fVar2;
  param_4[1] = fVar4 * fVar12 * fVar2;
  param_4[2] = fVar4 * fVar16 * fVar2;
  param_4[3] = fVar4 * fVar14 * fVar2;
  param_4[4] = fVar4 * fVar4 * -*param_3 * (fVar7 + *param_2 * fVar16 * param_2[1]);
  param_4[5] = fVar4 * fVar4 * -*param_3 * (fVar12 + *param_2 * fVar14 * param_2[1]);
LAB_00d9dfa4:
  uVar10 = NEON_rev64(uVar8,4);
  *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) +
                      (fVar5 + (float)((ulong)uVar10 >> 0x20) * (fVar11 + fVar5 * (fVar5 + fVar5)) +
                               (float)((ulong)uVar8 >> 0x20) * fVar3) * *param_3,
                      (float)*(undefined8 *)(param_3 + 1) +
                      (fVar6 + (float)uVar10 * (fVar11 + fVar6 * fVar1) + (float)uVar8 * fVar3) *
                      *param_3);
  return;
}


