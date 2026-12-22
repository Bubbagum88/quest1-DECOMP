// module-slam part 137 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d52528  FUN_00d52528  [none]
//   00d52888  FUN_00d52888  [none]
//   00d52c04  FUN_00d52c04  [none]
//   00d52c28  FUN_00d52c28  [none]
//   00d52c3c  FUN_00d52c3c  [none]
//   00d52cc0  FUN_00d52cc0  [none]
//   00d52d08  FUN_00d52d08  [none]
//   00d52d14  FUN_00d52d14  [none]
//   00d52e1c  FUN_00d52e1c  [none]
//   00d52f00  FUN_00d52f00  [none]
//   00d5388c  FUN_00d5388c  [none]
//   00d538b0  FUN_00d538b0  [none]
//   00d538c4  FUN_00d538c4  [none]
//   00d538d0  FUN_00d538d0  [none]
//   00d53918  FUN_00d53918  [none]
//   00d53924  FUN_00d53924  [none]
//   00d53a9c  FUN_00d53a9c  [none]
//   00d53e10  FUN_00d53e10  [none]
//   00d5403c  FUN_00d5403c  [none]
//   00d543c4  FUN_00d543c4  [none]
//   00d543e8  FUN_00d543e8  [none]
//   00d543fc  FUN_00d543fc  [none]
//   00d54404  FUN_00d54404  [none]
//   00d5444c  FUN_00d5444c  [none]
//   00d54458  FUN_00d54458  [none]
//   00d5451c  FUN_00d5451c  [none]
//   00d546d0  FUN_00d546d0  [none]
//   00d54ab4  FUN_00d54ab4  [none]
//   00d54ad8  FUN_00d54ad8  [none]
//   00d54aec  FUN_00d54aec  [none]
//   00d54b28  FUN_00d54b28  [none]
//   00d54b70  FUN_00d54b70  [none]
//   00d54d64  FUN_00d54d64  [none]
//   00d54eb0  FUN_00d54eb0  [none]
//   00d55118  FUN_00d55118  [none]
//   00d552a4  FUN_00d552a4  [none]
//   00d55504  FUN_00d55504  [none]
//   00d55738  FUN_00d55738  [none]
//   00d5575c  FUN_00d5575c  [none]
//   00d55770  FUN_00d55770  [none]
//   00d557fc  FUN_00d557fc  [none]
//   00d55844  FUN_00d55844  [none]
//   00d55850  FUN_00d55850  [none]
//   00d559f8  FUN_00d559f8  [none]
//   00d55ddc  FUN_00d55ddc  [none]
//   00d55e00  FUN_00d55e00  [none]
//   00d55e14  FUN_00d55e14  [none]
//   00d55e50  FUN_00d55e50  [none]
//   00d55e98  FUN_00d55e98  [none]
//   00d55fe4  FUN_00d55fe4  [none]
//   00d5611c  FUN_00d5611c  [none]
//   00d562d4  FUN_00d562d4  [none]
//   00d564c8  FUN_00d564c8  [none]
//   00d5668c  FUN_00d5668c  [none]
//   00d566b0  FUN_00d566b0  [none]
//   00d566c4  FUN_00d566c4  [none]
//   00d566cc  FUN_00d566cc  [none]
//   00d56714  FUN_00d56714  [none]
//   00d56720  FUN_00d56720  [none]
//   00d56e34  FUN_00d56e34  [none]
//   00d56e58  FUN_00d56e58  [none]
//   00d56e6c  FUN_00d56e6c  [none]
//   00d56e78  FUN_00d56e78  [none]
//   00d56ec0  FUN_00d56ec0  [none]
//   00d56ecc  FUN_00d56ecc  [none]
//   00d5701c  FUN_00d5701c  [none]
//   00d572d8  FUN_00d572d8  [none]
//   00d57478  FUN_00d57478  [none]
//   00d577d8  FUN_00d577d8  [none]
//   00d577fc  FUN_00d577fc  [none]
//   00d57810  FUN_00d57810  [none]
//   00d578a8  FUN_00d578a8  [none]
//   00d578f0  FUN_00d578f0  [none]
//   00d578fc  FUN_00d578fc  [none]
//   00d579f0  FUN_00d579f0  [none]
//   00d57dd4  FUN_00d57dd4  [none]
//   00d57df8  FUN_00d57df8  [none]
//   00d57e0c  FUN_00d57e0c  [none]
//   00d57e48  FUN_00d57e48  [none]
//   00d57e90  FUN_00d57e90  [none]
//   00d58138  FUN_00d58138  [none]
//   00d5832c  FUN_00d5832c  [none]
//   00d586b4  FUN_00d586b4  [none]
//   00d589e0  FUN_00d589e0  [none]
//   00d58d58  FUN_00d58d58  [none]
//   00d58fd8  FUN_00d58fd8  [none]
//   00d59258  FUN_00d59258  [none]
//   00d595c8  FUN_00d595c8  [none]
//   00d59930  FUN_00d59930  [none]
//   00d59954  FUN_00d59954  [none]
//   00d59968  FUN_00d59968  [none]
//   00d59970  FUN_00d59970  [none]
//   00d599b8  FUN_00d599b8  [none]
//   00d599c4  FUN_00d599c4  [none]
//   00d59af4  FUN_00d59af4  [none]
//   00d59e84  FUN_00d59e84  [none]
//   00d5a6f4  FUN_00d5a6f4  [none]
//   00d5a718  FUN_00d5a718  [none]
//   00d5a72c  FUN_00d5a72c  [none]
//   00d5a738  FUN_00d5a738  [none]
//   00d5a780  FUN_00d5a780  [none]
//   00d5a78c  FUN_00d5a78c  [none]
//   00d5a908  FUN_00d5a908  [none]
//   00d5a9fc  FUN_00d5a9fc  [none]
//   00d5ad14  FUN_00d5ad14  [none]
//   00d5ae18  FUN_00d5ae18  [none]
//   00d5afe8  FUN_00d5afe8  [none]
//   00d5b270  FUN_00d5b270  [none]
//   00d5b3a4  FUN_00d5b3a4  [none]
//   00d5b3c8  FUN_00d5b3c8  [none]
//   00d5b3dc  FUN_00d5b3dc  [none]
//   00d5b3e4  FUN_00d5b3e4  [none]
//   00d5b42c  FUN_00d5b42c  [none]
//   00d5b438  FUN_00d5b438  [none]
//   00d5b4fc  FUN_00d5b4fc  [none]
//   00d5b5f0  FUN_00d5b5f0  [none]
//   00d5b73c  FUN_00d5b73c  [none]
//   00d5bb20  FUN_00d5bb20  [none]
//   00d5bb44  FUN_00d5bb44  [none]
//   00d5bb58  FUN_00d5bb58  [none]
//   00d5bb94  FUN_00d5bb94  [none]
//   00d5bbdc  FUN_00d5bbdc  [none]
//   00d5bd10  FUN_00d5bd10  [none]
//   00d5be18  FUN_00d5be18  [none]
//   00d5bf38  FUN_00d5bf38  [none]
//   00d5c2ac  FUN_00d5c2ac  [none]
//   00d5c44c  FUN_00d5c44c  [none]
//   00d5c568  FUN_00d5c568  [none]
//   00d5c714  FUN_00d5c714  [none]
//   00d5c738  FUN_00d5c738  [none]
//   00d5c74c  FUN_00d5c74c  [none]
//   00d5c754  FUN_00d5c754  [none]
//   00d5c79c  FUN_00d5c79c  [none]
//   00d5c7a8  FUN_00d5c7a8  [none]
//   00d5ce58  FUN_00d5ce58  [none]
//   00d5ce7c  FUN_00d5ce7c  [none]
//   00d5ce90  FUN_00d5ce90  [none]

// ==== 00d52528  FUN_00d52528  size=828

void FUN_00d52528(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 *local_248;
  undefined8 uStack_240;
  long local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 *local_1e8;
  undefined8 uStack_1e0;
  long local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 auStack_198 [2];
  undefined8 local_188;
  undefined1 auStack_180 [88];
  ushort local_128 [2];
  int local_124;
  undefined1 auStack_120 [8];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00ce9510(0,1,param_3,"Fish44CamModelFastProj");
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),local_128,4);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
               (ulong)local_128 | 4,4);
  FUN_00d410bc(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),auStack_180);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_188,8);
  if ((int)param_3 == 0) {
    local_230 = 0;
    uStack_228 = 0;
    uStack_240 = 0xb;
                    /* try { // try from 00d527b0 to 00d527bb has its CatchHandler @ 00d52864 */
    local_248 = auStack_180;
    FUN_016f29ec(local_188,auStack_120,(uint)local_128[0] | local_124 << 0x10,&local_248);
    *(undefined8 *)(param_2 + 0x20) = uStack_100;
    *(undefined8 *)(param_2 + 0x18) = local_108;
    *(undefined8 *)(param_2 + 0x10) = uStack_110;
    *(undefined8 *)(param_2 + 8) = local_118;
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar4 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x30) = uStack_f0;
    *(undefined8 *)(param_2 + 0x28) = local_f8;
    uVar12 = *(undefined8 *)(param_2 + 0x40);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x40) = uStack_e0;
    *(undefined8 *)(param_2 + 0x38) = local_e8;
    uVar13 = *(undefined8 *)(param_2 + 0x50);
    uVar6 = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x50) = uStack_d0;
    *(undefined8 *)(param_2 + 0x48) = local_d8;
    uVar14 = *(undefined8 *)(param_2 + 0x60);
    uVar7 = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_2 + 0x60) = uStack_c0;
    *(undefined8 *)(param_2 + 0x58) = local_c8;
    uVar15 = *(undefined8 *)(param_2 + 0x70);
    uVar8 = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_2 + 0x70) = uStack_b0;
    *(undefined8 *)(param_2 + 0x68) = local_b8;
    uVar3 = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x78) = local_a8;
    uVar19 = *(undefined8 *)(param_2 + 0x88);
    uVar18 = *(undefined8 *)(param_2 + 0x80);
    uVar16 = *(undefined8 *)(param_2 + 0x98);
    uVar9 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(param_2 + 0x88) = uStack_98;
    *(undefined8 *)(param_2 + 0x80) = local_a0;
    *(undefined8 *)(param_2 + 0x98) = uStack_88;
    *(undefined8 *)(param_2 + 0x90) = uStack_90;
    uVar17 = *(undefined8 *)(param_2 + 0xa8);
    uVar10 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_2 + 0xa8) = uStack_78;
    *(undefined8 *)(param_2 + 0xa0) = local_80;
    *(undefined8 *)(param_2 + 0xb0) = local_70;
    local_a8 = uVar3;
    local_f8 = uVar4;
    uStack_f0 = uVar11;
    local_e8 = uVar5;
    uStack_e0 = uVar12;
    local_d8 = uVar6;
    uStack_d0 = uVar13;
    local_c8 = uVar7;
    uStack_c0 = uVar14;
    local_b8 = uVar8;
    uStack_b0 = uVar15;
    uStack_90 = uVar9;
    uStack_88 = uVar16;
    local_80 = uVar10;
    uStack_78 = uVar17;
    local_a0 = uVar18;
    uStack_98 = uVar19;
    lVar2 = local_230;
  }
  else {
    lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_1c0,8);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_1c0 | 8,8);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&uStack_1b0,8);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&uStack_1a8,8);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_1a0,8);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),auStack_198,8);
    local_1d0 = 0;
    uStack_1c8 = 0;
    uStack_1e0 = 0xb;
    uStack_218 = uStack_1b8;
    local_220 = local_1c0;
    uStack_208 = uStack_1a8;
    uStack_210 = uStack_1b0;
    uStack_1f8 = auStack_198[0];
    local_200 = local_1a0;
                    /* try { // try from 00d526b4 to 00d526c3 has its CatchHandler @ 00d5286c */
    local_1e8 = auStack_180;
    FUN_016f30d4(local_188,auStack_120,local_124 << 0x10 | (uint)local_128[0],&local_1e8,&local_220)
    ;
    *(undefined8 *)(param_2 + 0x20) = uStack_100;
    *(undefined8 *)(param_2 + 0x18) = local_108;
    *(undefined8 *)(param_2 + 0x10) = uStack_110;
    *(undefined8 *)(param_2 + 8) = local_118;
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar4 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x30) = uStack_f0;
    *(undefined8 *)(param_2 + 0x28) = local_f8;
    uVar12 = *(undefined8 *)(param_2 + 0x40);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x40) = uStack_e0;
    *(undefined8 *)(param_2 + 0x38) = local_e8;
    uVar13 = *(undefined8 *)(param_2 + 0x50);
    uVar6 = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x50) = uStack_d0;
    *(undefined8 *)(param_2 + 0x48) = local_d8;
    uVar14 = *(undefined8 *)(param_2 + 0x60);
    uVar7 = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_2 + 0x60) = uStack_c0;
    *(undefined8 *)(param_2 + 0x58) = local_c8;
    uVar15 = *(undefined8 *)(param_2 + 0x70);
    uVar8 = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_2 + 0x70) = uStack_b0;
    *(undefined8 *)(param_2 + 0x68) = local_b8;
    uVar3 = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x78) = local_a8;
    uVar19 = *(undefined8 *)(param_2 + 0x88);
    uVar18 = *(undefined8 *)(param_2 + 0x80);
    uVar16 = *(undefined8 *)(param_2 + 0x98);
    uVar9 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(param_2 + 0x88) = uStack_98;
    *(undefined8 *)(param_2 + 0x80) = local_a0;
    *(undefined8 *)(param_2 + 0x98) = uStack_88;
    *(undefined8 *)(param_2 + 0x90) = uStack_90;
    uVar17 = *(undefined8 *)(param_2 + 0xa8);
    uVar10 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_2 + 0xa8) = uStack_78;
    *(undefined8 *)(param_2 + 0xa0) = local_80;
    *(undefined8 *)(param_2 + 0xb0) = local_70;
    local_a8 = uVar3;
    local_f8 = uVar4;
    uStack_f0 = uVar11;
    local_e8 = uVar5;
    uStack_e0 = uVar12;
    local_d8 = uVar6;
    uStack_d0 = uVar13;
    local_c8 = uVar7;
    uStack_c0 = uVar14;
    local_b8 = uVar8;
    uStack_b0 = uVar15;
    uStack_90 = uVar9;
    uStack_88 = uVar16;
    local_80 = uVar10;
    uStack_78 = uVar17;
    local_a0 = uVar18;
    uStack_98 = uVar19;
    lVar2 = local_1d0;
  }
  if (lVar2 != 0) {
    free(*(void **)(lVar2 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d52888  FUN_00d52888  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d52888(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  undefined8 uVar5;
  char *__s;
  void *__dest;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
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
                    /* try { // try from 00d528c4 to 00d528ff has its CatchHandler @ 00d52be8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d52920;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d52920:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d52924 to 00d5292f has its CatchHandler @ 00d52bc8 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d52930 to 00d52943 has its CatchHandler @ 00d52ba4 */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d5295c to 00d5296b has its CatchHandler @ 00d52b80 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d52984 to 00d5298b has its CatchHandler @ 00d52b5c */
  local_50 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar12 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x18);
  uVar11 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x10);
  uVar8 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x28);
  uVar7 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x20);
  uVar5 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x2d);
  uVar10 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 8);
  uVar9 = *(undefined8 *)PTR_s_N10perception34Fisheye44CameraMo_019a0410;
  uStack_58 = _UNK_004145a8;
  local_60 = _DAT_004145a0;
  *(undefined1 *)((long)local_50 + 0x35) = 0;
  *(undefined8 *)((long)local_50 + 0x2d) = uVar5;
  local_50[3] = uVar12;
  local_50[2] = uVar11;
  local_50[5] = uVar8;
  local_50[4] = uVar7;
  local_50[1] = uVar10;
  *local_50 = uVar9;
                    /* try { // try from 00d529c4 to 00d529cf has its CatchHandler @ 00d52b28 */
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
                    /* try { // try from 00d52a00 to 00d52a07 has its CatchHandler @ 00d52b04 */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d52a20 to 00d52a2f has its CatchHandler @ 00d52ae0 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d52a4c to 00d52a83 has its CatchHandler @ 00d52a84 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d52c04  FUN_00d52c04  size=36

void FUN_00d52c04(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0468 + 0x10);
  return;
}


// ==== 00d52c28  FUN_00d52c28  size=20

void FUN_00d52c28(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0468 + 0x10);
  return;
}


// ==== 00d52c3c  FUN_00d52c3c  size=100

void FUN_00d52c3c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  void **local_28;
  void *local_18;
  
  local_18 = (void *)0x0;
  local_28 = &local_18;
                    /* try { // try from 00d52c64 to 00d52c6b has its CatchHandler @ 00d52ca4 */
  FUN_00d52e1c(*(undefined8 *)(*(long *)(*param_2 + 0x20) + 0x20),&local_28);
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d52c74 to 00d52c7b has its CatchHandler @ 00d52ca0 */
  uVar2 = FUN_00d52d14(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d52cc0  FUN_00d52cc0  size=72

long FUN_00d52cc0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a04a8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a04a8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d52d08  FUN_00d52d08  size=12

undefined * FUN_00d52d08(void)

{
  return PTR_PTR_019a04b0;
}


// ==== 00d52d14  FUN_00d52d14  size=264

undefined8 FUN_00d52d14(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0428;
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
    FUN_00d52f00(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d52f00(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x18);
  puVar5 = *(undefined8 **)(lVar4 + 0x20);
  while (puVar5 != puVar1) {
    puVar5 = puVar5 + -1;
    param_1 = (**(code **)(*(long *)*puVar5 + 0x18))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d52e1c  FUN_00d52e1c  size=208

void FUN_00d52e1c(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  void *__ptr;
  long lVar4;
  char local_24 [4];
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),local_24,1);
  if (local_24[0] == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0xc0);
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
    plVar3[0x17] = 0;
    plVar3[0x16] = 0;
    puVar1 = PTR_DAT_019a0480;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d52e9c to 00d52eb3 has its CatchHandler @ 00d52eec */
    uVar2 = FUN_00d52390(lVar4);
    FUN_00d52528(*(undefined8 *)(lVar4 + 0x20),plVar3,uVar2);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d52f00  FUN_00d52f00  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d52f00(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  undefined8 uVar5;
  char *__s;
  void *__dest;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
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
                    /* try { // try from 00d52f3c to 00d52f77 has its CatchHandler @ 00d53260 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d52f98;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d52f98:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d52f9c to 00d52fa7 has its CatchHandler @ 00d53240 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d52fa8 to 00d52fbb has its CatchHandler @ 00d5321c */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to load a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d52fd4 to 00d52fe3 has its CatchHandler @ 00d531f8 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d52ffc to 00d53003 has its CatchHandler @ 00d531d4 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar12 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x18);
  uVar11 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x10);
  uVar8 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x28);
  uVar7 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x20);
  uVar5 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 0x2d);
  uVar10 = *(undefined8 *)(PTR_s_N10perception34Fisheye44CameraMo_019a0410 + 8);
  uVar9 = *(undefined8 *)PTR_s_N10perception34Fisheye44CameraMo_019a0410;
  uStack_58 = _UNK_004145a8;
  local_60 = _DAT_004145a0;
  *(undefined1 *)((long)local_50 + 0x35) = 0;
  *(undefined8 *)((long)local_50 + 0x2d) = uVar5;
  local_50[3] = uVar12;
  local_50[2] = uVar11;
  local_50[5] = uVar8;
  local_50[4] = uVar7;
  local_50[1] = uVar10;
  *local_50 = uVar9;
                    /* try { // try from 00d5303c to 00d53047 has its CatchHandler @ 00d531a0 */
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
                    /* try { // try from 00d53078 to 00d5307f has its CatchHandler @ 00d5317c */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d53098 to 00d530a7 has its CatchHandler @ 00d53158 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d530c4 to 00d530fb has its CatchHandler @ 00d530fc */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d5388c  FUN_00d5388c  size=36

void FUN_00d5388c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a04b8 + 0x10);
  return;
}


// ==== 00d538b0  FUN_00d538b0  size=20

void FUN_00d538b0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a04b8 + 0x10);
  return;
}


// ==== 00d538c4  FUN_00d538c4  size=12

void FUN_00d538c4(long param_1,undefined8 *param_2)

{
  FUN_00d53924(param_1 + 8,*param_2);
  return;
}


// ==== 00d538d0  FUN_00d538d0  size=72

long FUN_00d538d0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a04c8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a04c8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d53918  FUN_00d53918  size=12

undefined * FUN_00d53918(void)

{
  return PTR_PTR_019a04d0;
}


// ==== 00d53924  FUN_00d53924  size=312

void FUN_00d53924(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d5395c to 00d53973 has its CatchHandler @ 00d53a60 */
  FUN_00cefac4(*(undefined8 *)(lVar5 + 0x20));
  FUN_00d53a9c(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_38);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar5 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
                    /* try { // try from 00d53990 to 00d5399f has its CatchHandler @ 00d53a5c */
  FUN_00d51e28(&local_40,&local_30,param_4);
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


// ==== 00d53a9c  FUN_00d53a9c  size=768

void FUN_00d53a9c(long param_1,undefined8 *param_2)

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
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d53b40;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d53b40:
  puVar6 = (uint *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  uVar2 = *puVar6;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if ((int)uVar2 < 0) {
    plVar7 = (long *)FUN_0068b3fc(0xc0);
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
    plVar7[0xf] = 0;
    plVar7[0xe] = 0;
    plVar7[0x11] = 0;
    plVar7[0x10] = 0;
    plVar7[0x13] = 0;
    plVar7[0x12] = 0;
    plVar7[0x15] = 0;
    plVar7[0x14] = 0;
    plVar7[0x17] = 0;
    plVar7[0x16] = 0;
    puVar3 = PTR_DAT_019a0480;
    *(undefined4 *)(plVar7 + 3) = 0;
    plVar7[4] = 0;
    plVar7[2] = 0x7ff8000000000000;
    plVar7[1] = 0x7ff8000000000000;
    *plVar7 = (long)(puVar3 + 0x10);
                    /* try { // try from 00d53c18 to 00d53c1f has its CatchHandler @ 00d53dcc */
    plVar10 = (long *)FUN_0068b3fc(0x20);
    puVar3 = PTR_DAT_019a0488;
    plVar12 = plVar10 + 1;
    *plVar12 = 0;
    *plVar10 = (long)(puVar3 + 0x10);
    plVar10[2] = 0;
    plVar10[3] = (long)plVar7;
    FUN_0192a820(1,plVar12);
    local_4c = uVar2 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d53c60 to 00d53c77 has its CatchHandler @ 00d53d9c */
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
                    /* try { // try from 00d53ce4 to 00d53d03 has its CatchHandler @ 00d53ddc */
    FUN_00cefac4(*(undefined8 *)(lVar13 + 0x20));
    lVar8 = *(long *)(lVar13 + 0x20);
    uVar5 = FUN_00d53e10(lVar8);
    FUN_00d5403c(*(undefined8 *)(lVar8 + 0x20),plVar7,uVar5);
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


// ==== 00d53e10  FUN_00d53e10  size=556

undefined4 FUN_00d53e10(long param_1)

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
  
  puVar3 = PTR_DAT_019a04e0;
  if (((*PTR_DAT_019a04d8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a04d8), iVar4 != 0)) {
    *(undefined8 *)puVar3 = 0x20828192d32252ab;
    FUN_01921464(PTR_DAT_019a04d8);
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
LAB_00d53fe0:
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
            if (plVar11[2] == uVar6) goto LAB_00d53fe0;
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
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(__s1,__s2), iVar4 == 0)) goto LAB_00d53f90;
      }
    }
    FUN_00ceed38(lVar13 + -0x30,__s1);
  }
LAB_00d53f90:
  puVar5 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  local_24 = *puVar5;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a04e0,PTR_DAT_019a04e0,&local_24);
  return local_24;
}


// ==== 00d5403c  FUN_00d5403c  size=868

void FUN_00d5403c(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 *local_258;
  undefined8 uStack_250;
  long local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined1 *local_1f8;
  undefined8 uStack_1f0;
  long local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 auStack_1a8 [2];
  undefined8 local_198;
  undefined1 auStack_190 [88];
  ushort local_138 [2];
  int local_134;
  undefined1 auStack_130 [8];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00ce9510(0,1,param_3,"Fish44CamModelFastProj");
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d42e64(*(undefined8 *)(lVar3 + 0x20),local_138);
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar3 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d42fd0(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),auStack_190);
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar3 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_198);
  if ((int)param_3 == 0) {
    local_240 = 0;
    uStack_238 = 0;
    uStack_250 = 0xb;
                    /* try { // try from 00d542ec to 00d542f7 has its CatchHandler @ 00d543a0 */
    local_258 = auStack_190;
    FUN_016f29ec(local_198,auStack_130,(uint)local_138[0] | local_134 << 0x10,&local_258);
    *(undefined8 *)(param_2 + 0x20) = uStack_110;
    *(undefined8 *)(param_2 + 0x18) = local_118;
    *(undefined8 *)(param_2 + 0x10) = uStack_120;
    *(undefined8 *)(param_2 + 8) = local_128;
    uVar12 = *(undefined8 *)(param_2 + 0x30);
    uVar5 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x30) = uStack_100;
    *(undefined8 *)(param_2 + 0x28) = local_108;
    uVar13 = *(undefined8 *)(param_2 + 0x40);
    uVar6 = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x40) = uStack_f0;
    *(undefined8 *)(param_2 + 0x38) = local_f8;
    uVar14 = *(undefined8 *)(param_2 + 0x50);
    uVar7 = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x50) = uStack_e0;
    *(undefined8 *)(param_2 + 0x48) = local_e8;
    uVar15 = *(undefined8 *)(param_2 + 0x60);
    uVar8 = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_2 + 0x60) = uStack_d0;
    *(undefined8 *)(param_2 + 0x58) = local_d8;
    uVar16 = *(undefined8 *)(param_2 + 0x70);
    uVar9 = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_2 + 0x70) = uStack_c0;
    *(undefined8 *)(param_2 + 0x68) = local_c8;
    uVar4 = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x78) = local_b8;
    uVar20 = *(undefined8 *)(param_2 + 0x88);
    uVar19 = *(undefined8 *)(param_2 + 0x80);
    uVar17 = *(undefined8 *)(param_2 + 0x98);
    uVar10 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(param_2 + 0x88) = uStack_a8;
    *(undefined8 *)(param_2 + 0x80) = local_b0;
    *(undefined8 *)(param_2 + 0x98) = uStack_98;
    *(undefined8 *)(param_2 + 0x90) = uStack_a0;
    uVar18 = *(undefined8 *)(param_2 + 0xa8);
    uVar11 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_2 + 0xa8) = uStack_88;
    *(undefined8 *)(param_2 + 0xa0) = local_90;
    *(undefined8 *)(param_2 + 0xb0) = local_80;
    local_b8 = uVar4;
    local_108 = uVar5;
    uStack_100 = uVar12;
    local_f8 = uVar6;
    uStack_f0 = uVar13;
    local_e8 = uVar7;
    uStack_e0 = uVar14;
    local_d8 = uVar8;
    uStack_d0 = uVar15;
    local_c8 = uVar9;
    uStack_c0 = uVar16;
    uStack_a0 = uVar10;
    uStack_98 = uVar17;
    local_90 = uVar11;
    uStack_88 = uVar18;
    local_b0 = uVar19;
    uStack_a8 = uVar20;
    lVar2 = local_240;
  }
  else {
    lVar3 = *(long *)(param_1 + 0x20);
    FUN_00cefac4(*(undefined8 *)(lVar3 + 0x20));
    lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
    FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_1d0);
    FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_1d0 | 8);
    FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&uStack_1c0);
    FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&uStack_1b8);
    FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_1b0);
    FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),auStack_1a8);
    lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar3 + 0x20) + 0x120) = lVar2 + -0x30;
    *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
    local_1e0 = 0;
    uStack_1d8 = 0;
    uStack_1f0 = 0xb;
    uStack_228 = uStack_1c8;
    local_230 = local_1d0;
    uStack_218 = uStack_1b8;
    uStack_220 = uStack_1c0;
    uStack_208 = auStack_1a8[0];
    local_210 = local_1b0;
                    /* try { // try from 00d541ec to 00d541fb has its CatchHandler @ 00d543a8 */
    local_1f8 = auStack_190;
    FUN_016f30d4(local_198,auStack_130,local_134 << 0x10 | (uint)local_138[0],&local_1f8,&local_230)
    ;
    *(undefined8 *)(param_2 + 0x20) = uStack_110;
    *(undefined8 *)(param_2 + 0x18) = local_118;
    *(undefined8 *)(param_2 + 0x10) = uStack_120;
    *(undefined8 *)(param_2 + 8) = local_128;
    uVar12 = *(undefined8 *)(param_2 + 0x30);
    uVar5 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x30) = uStack_100;
    *(undefined8 *)(param_2 + 0x28) = local_108;
    uVar13 = *(undefined8 *)(param_2 + 0x40);
    uVar6 = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x40) = uStack_f0;
    *(undefined8 *)(param_2 + 0x38) = local_f8;
    uVar14 = *(undefined8 *)(param_2 + 0x50);
    uVar7 = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x50) = uStack_e0;
    *(undefined8 *)(param_2 + 0x48) = local_e8;
    uVar15 = *(undefined8 *)(param_2 + 0x60);
    uVar8 = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_2 + 0x60) = uStack_d0;
    *(undefined8 *)(param_2 + 0x58) = local_d8;
    uVar16 = *(undefined8 *)(param_2 + 0x70);
    uVar9 = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_2 + 0x70) = uStack_c0;
    *(undefined8 *)(param_2 + 0x68) = local_c8;
    uVar4 = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x78) = local_b8;
    uVar20 = *(undefined8 *)(param_2 + 0x88);
    uVar19 = *(undefined8 *)(param_2 + 0x80);
    uVar17 = *(undefined8 *)(param_2 + 0x98);
    uVar10 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(param_2 + 0x88) = uStack_a8;
    *(undefined8 *)(param_2 + 0x80) = local_b0;
    *(undefined8 *)(param_2 + 0x98) = uStack_98;
    *(undefined8 *)(param_2 + 0x90) = uStack_a0;
    uVar18 = *(undefined8 *)(param_2 + 0xa8);
    uVar11 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_2 + 0xa8) = uStack_88;
    *(undefined8 *)(param_2 + 0xa0) = local_90;
    *(undefined8 *)(param_2 + 0xb0) = local_80;
    local_b8 = uVar4;
    local_108 = uVar5;
    uStack_100 = uVar12;
    local_f8 = uVar6;
    uStack_f0 = uVar13;
    local_e8 = uVar7;
    uStack_e0 = uVar14;
    local_d8 = uVar8;
    uStack_d0 = uVar15;
    local_c8 = uVar9;
    uStack_c0 = uVar16;
    uStack_a0 = uVar10;
    uStack_98 = uVar17;
    local_90 = uVar11;
    uStack_88 = uVar18;
    local_b0 = uVar19;
    uStack_a8 = uVar20;
    lVar2 = local_1e0;
  }
  if (lVar2 != 0) {
    free(*(void **)(lVar2 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d543c4  FUN_00d543c4  size=36

void FUN_00d543c4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a04c0 + 0x10);
  return;
}


// ==== 00d543e8  FUN_00d543e8  size=20

void FUN_00d543e8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a04c0 + 0x10);
  return;
}


// ==== 00d543fc  FUN_00d543fc  size=8

void FUN_00d543fc(long param_1)

{
  FUN_00d54458(param_1 + 8);
  return;
}


// ==== 00d54404  FUN_00d54404  size=72

long FUN_00d54404(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a04e8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a04e8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d5444c  FUN_00d5444c  size=12

undefined * FUN_00d5444c(void)

{
  return PTR_PTR_019a04f0;
}


// ==== 00d54458  FUN_00d54458  size=164

void FUN_00d54458(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void **local_30;
  void *local_28;
  
  local_30 = &local_28;
  local_28 = (void *)0x0;
  lVar4 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  *(char **)(lVar4 + 200) = "ptr_wrapper";
                    /* try { // try from 00d54494 to 00d544ab has its CatchHandler @ 00d54500 */
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d5451c(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_30);
  pvVar1 = local_28;
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
  local_28 = (void *)0x0;
                    /* try { // try from 00d544d0 to 00d544d7 has its CatchHandler @ 00d544fc */
  uVar2 = FUN_00d52d14(pvVar1,param_4);
  pvVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d5451c  FUN_00d5451c  size=416

void FUN_00d5451c(long param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  void *__ptr;
  char *__s2;
  long lVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar7 + 200) = "valid";
  lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  pcVar9 = *(char **)(lVar7 + 200);
  *(undefined8 *)(lVar7 + 200) = 0;
  if (pcVar9 != (char *)0x0) {
    lVar10 = *(long *)(lVar7 + 0x120);
    if (*(int *)(lVar10 + -8) == 1) {
      lVar8 = *(long *)(lVar10 + -0x18);
      lVar1 = *(long *)(lVar10 + -0x30);
      __s2 = (char *)(lVar1 + lVar8 * 0x30);
      if (__s2 != *(char **)(lVar10 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar8 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar8 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(pcVar9,__s2), iVar4 == 0)) goto LAB_00d545b8;
      }
    }
    FUN_00ceed38(lVar10 + -0x30,pcVar9);
  }
LAB_00d545b8:
  pcVar9 = (char *)FUN_00ceec7c(*(long *)(lVar7 + 0x120) + -0x30);
  cVar2 = *pcVar9;
  *(long *)(*(long *)(lVar7 + 0x120) + -0x18) = *(long *)(*(long *)(lVar7 + 0x120) + -0x18) + 1;
  if (cVar2 == '\0') {
    __ptr = *(void **)*param_2;
    *(undefined8 *)*param_2 = 0;
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0xc0);
    puVar3 = PTR_DAT_019a0480;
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
    plVar6[0xf] = 0;
    plVar6[0xe] = 0;
    plVar6[0x11] = 0;
    plVar6[0x10] = 0;
    plVar6[0x13] = 0;
    plVar6[0x12] = 0;
    plVar6[0x15] = 0;
    plVar6[0x14] = 0;
    plVar6[0x17] = 0;
    plVar6[0x16] = 0;
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar10 + 200) = "data";
                    /* try { // try from 00d54640 to 00d5465f has its CatchHandler @ 00d546bc */
    FUN_00cefac4(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(lVar10 + 0x20);
    uVar5 = FUN_00d53e10(lVar7);
    FUN_00d5403c(*(undefined8 *)(lVar7 + 0x20),plVar6,uVar5);
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar10 + 0x20) + 0x120) = lVar7 + -0x30;
    *(long *)(lVar7 + -0x48) = *(long *)(lVar7 + -0x48) + 1;
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar6;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00d546d0  FUN_00d546d0  size=788

void FUN_00d546d0(void)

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
  __s2 = PTR_s_N10perception34Fisheye44CameraMo_019a0410;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d54970;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception34Fisheye44CameraMo_019a0410);
      if (iVar4 == 0) goto LAB_00d54970;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a04f8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d547bc:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d547bc;
  }
  local_120[0] = PTR_DAT_019a0500 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d5480c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d5480c;
  }
  local_120[0] = PTR_PTR_019a0428;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d54858 to 00d5485b has its CatchHandler @ 00d549e8 */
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
                    /* try { // try from 00d5489c to 00d5489f has its CatchHandler @ 00d549e4 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d548a0 to 00d548b7 has its CatchHandler @ 00d549ec */
  FUN_00d44a7c(PTR_DAT_0199f360,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d548e0:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d548e0;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d54910:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d54910;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d54940:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d54940;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d54970;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d54970:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d54ab4  FUN_00d54ab4  size=36

void FUN_00d54ab4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a04f8 + 0x10);
  return;
}


// ==== 00d54ad8  FUN_00d54ad8  size=20

void FUN_00d54ad8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a04f8 + 0x10);
  return;
}


// ==== 00d54aec  FUN_00d54aec  size=60

void FUN_00d54aec(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d54b7c(uVar1);
  uVar2 = FUN_00d50a08(uVar2,param_4);
  FUN_00d54d64(uVar1,uVar2);
  return;
}


// ==== 00d54b28  FUN_00d54b28  size=72

long FUN_00d54b28(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0508) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0508),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d54b70  FUN_00d54b70  size=12

undefined * FUN_00d54b70(void)

{
  return PTR_PTR_019a0510;
}


// ==== 00d54d64  FUN_00d54d64  size=224

void FUN_00d54d64(long param_1,undefined8 param_2)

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
                    /* try { // try from 00d54da4 to 00d54dc3 has its CatchHandler @ 00d54e44 */
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d54eb0(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&puStack_48);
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


// ==== 00d54eb0  FUN_00d54eb0  size=556

void FUN_00d54eb0(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d54f34 to 00d54f4b has its CatchHandler @ 00d550dc */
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
                    /* try { // try from 00d54fa0 to 00d54faf has its CatchHandler @ 00d550dc */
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
    uVar5 = FUN_00d552a4();
    FUN_00d55118(uVar9,uVar8,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00d550d8;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00d550d8:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d55118  FUN_00d55118  size=396

void FUN_00d55118(long param_1,long *param_2,int param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int local_28;
  int iStack_24;
  
  if (param_3 != 0) {
    iStack_24 = (**(code **)(*param_2 + 0x80))(param_2);
    local_28 = (int)(short)iStack_24;
    iStack_24 = iStack_24 >> 0x10;
    FUN_00d0f4fc(&local_c0,param_2);
    uStack_88 = local_c0[1];
    local_90 = (char *)*local_c0;
    uStack_78 = local_c0[3];
    local_80 = (char *)local_c0[2];
    uStack_68 = local_c0[5];
    local_70 = local_c0[4];
    uStack_58 = local_c0[7];
    uStack_60 = local_c0[6];
    uStack_48 = local_c0[9];
    local_50 = local_c0[8];
    local_40 = local_c0[10];
    free(local_c0);
    lStack_b8 = param_2[0x11];
    local_c0 = (undefined8 *)param_2[0x10];
    lStack_a8 = param_2[0x13];
    lStack_b0 = param_2[0x12];
    lStack_98 = param_2[0x15];
    local_a0 = param_2[0x14];
    lVar2 = *(long *)(param_1 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar2 + 0x20));
    FUN_00d44228(*(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20),&local_28);
    FUN_00cef9b4(*(undefined8 *)(lVar2 + 0x20));
    lVar2 = *(long *)(param_1 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar2 + 0x20));
    FUN_00d443f8(*(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20),&local_90);
    FUN_00cef9b4(*(undefined8 *)(lVar2 + 0x20));
    uVar3 = FUN_016f36f4(param_2);
    lVar2 = *(long *)(param_1 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
    lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar2 + 0xf8);
    FUN_00cee720(puVar1,6);
    FUN_00cf0a68(uVar3,puVar1);
    if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar2 = *(long *)(param_1 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar2 + 0x20));
    FUN_00d55504(*(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20),&local_c0);
    FUN_00cef9b4(*(undefined8 *)(lVar2 + 0x20));
    return;
  }
  local_90 = "version";
  uStack_88 = 0;
  local_80 = "1u";
  uStack_78 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("version >= 1u",&local_90,&DAT_0040e0d9,0);
}


// ==== 00d552a4  FUN_00d552a4  size=576

undefined4 FUN_00d552a4(long param_1)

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
  if (((*PTR_DAT_019a0518 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a0518), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a0520 = 0x20828192d32252ab;
    FUN_01921464(PTR_DAT_019a0518);
  }
  puVar5 = PTR_DAT_019a0520;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0520,PTR_DAT_019a0520);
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
  local_5c = DAT_019cb240;
                    /* try { // try from 00d55334 to 00d5534b has its CatchHandler @ 00d554e4 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d55370 to 00d5539b has its CatchHandler @ 00d554e8 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d553b8 to 00d553bb has its CatchHandler @ 00d554ec */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d55414 to 00d55417 has its CatchHandler @ 00d554e8 */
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


// ==== 00d55504  FUN_00d55504  size=564

void FUN_00d55504(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar2 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = *param_2;
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[1];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[2];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[3];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[4];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[5];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00d55738  FUN_00d55738  size=36

void FUN_00d55738(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0500 + 0x10);
  return;
}


// ==== 00d5575c  FUN_00d5575c  size=20

void FUN_00d5575c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0500 + 0x10);
  return;
}


// ==== 00d55770  FUN_00d55770  size=140

void FUN_00d55770(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d54b7c(lVar1);
  local_28 = FUN_00d50a08(uVar2,param_4);
  local_30 = &local_28;
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "ptr_wrapper";
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d55850(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_30);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return;
}


// ==== 00d557fc  FUN_00d557fc  size=72

long FUN_00d557fc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0528) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0528),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d55844  FUN_00d55844  size=12

undefined * FUN_00d55844(void)

{
  return PTR_PTR_019a0530;
}


// ==== 00d55850  FUN_00d55850  size=424

void FUN_00d55850(long param_1,undefined8 *param_2)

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
    uVar3 = FUN_00d552a4();
    FUN_00d55118(uVar7,lVar6,uVar3);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d559f8  FUN_00d559f8  size=788

void FUN_00d559f8(void)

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
  __s2 = PTR_s_N10perception34Fisheye44CameraMo_019a0410;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d55c98;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception34Fisheye44CameraMo_019a0410);
      if (iVar4 == 0) goto LAB_00d55c98;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0538 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d55ae4:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d55ae4;
  }
  local_120[0] = PTR_DAT_019a0540 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d55b34:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d55b34;
  }
  local_120[0] = PTR_PTR_019a0428;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d55b80 to 00d55b83 has its CatchHandler @ 00d55d10 */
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
                    /* try { // try from 00d55bc4 to 00d55bc7 has its CatchHandler @ 00d55d0c */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d55bc8 to 00d55bdf has its CatchHandler @ 00d55d14 */
  FUN_00d46428(PTR_DAT_0199f460,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d55c08:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d55c08;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d55c38:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d55c38;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d55c68:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d55c68;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d55c98;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d55c98:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d55ddc  FUN_00d55ddc  size=36

void FUN_00d55ddc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0538 + 0x10);
  return;
}


// ==== 00d55e00  FUN_00d55e00  size=20

void FUN_00d55e00(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0538 + 0x10);
  return;
}


// ==== 00d55e14  FUN_00d55e14  size=60

void FUN_00d55e14(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d55ea4(uVar1);
  uVar2 = FUN_00d50a08(uVar2,param_4);
  FUN_00d55fe4(uVar1,uVar2);
  return;
}


// ==== 00d55e50  FUN_00d55e50  size=72

long FUN_00d55e50(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0548) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0548),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d55e98  FUN_00d55e98  size=12

undefined * FUN_00d55e98(void)

{
  return PTR_PTR_019a0550;
}


// ==== 00d55fe4  FUN_00d55fe4  size=204

void FUN_00d55fe4(long param_1,undefined8 param_2)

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
                    /* try { // try from 00d5602c to 00d5602f has its CatchHandler @ 00d560b0 */
  FUN_00d5611c(*(undefined8 *)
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


// ==== 00d5611c  FUN_00d5611c  size=380

void FUN_00d5611c(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d5619c to 00d561ef has its CatchHandler @ 00d56298 */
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
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00d564c8();
    FUN_00d562d4(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00d562d4  FUN_00d562d4  size=500

void FUN_00d562d4(long param_1,long *param_2,int param_3)

{
  long lVar1;
  undefined8 local_d8;
  undefined8 *local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  int local_48;
  int iStack_44;
  
  if (param_3 != 0) {
    iStack_44 = (**(code **)(*param_2 + 0x80))(param_2);
    local_48 = (int)(short)iStack_44;
    iStack_44 = iStack_44 >> 0x10;
    FUN_00d0f4fc(&local_d0,param_2);
    uStack_98 = local_d0[1];
    local_a0 = (char *)*local_d0;
    uStack_88 = local_d0[3];
    local_90 = (char *)local_d0[2];
    uStack_78 = local_d0[5];
    local_80 = local_d0[4];
    uStack_68 = local_d0[7];
    uStack_70 = local_d0[6];
    uStack_58 = local_d0[9];
    local_60 = local_d0[8];
    local_50 = local_d0[10];
    free(local_d0);
    lStack_c8 = param_2[0x11];
    local_d0 = (undefined8 *)param_2[0x10];
    lStack_b8 = param_2[0x13];
    lStack_c0 = param_2[0x12];
    lStack_a8 = param_2[0x15];
    local_b0 = param_2[0x14];
    lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_48,4);
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_48 | 4,4);
    FUN_00d46174(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_a0);
    local_d8 = FUN_016f36f4(param_2);
    FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_d8,8);
    lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_d0,8);
    FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_d0 | 8,8);
    FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&lStack_c0,8);
    FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&lStack_b8,8);
    FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_b0,8);
    FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&lStack_a8,8);
    return;
  }
  local_a0 = "version";
  uStack_98 = 0;
  local_90 = "1u";
  uStack_88 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("version >= 1u",&local_a0,&DAT_0040e0d9,0);
}


// ==== 00d564c8  FUN_00d564c8  size=424

undefined4 FUN_00d564c8(long param_1)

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
  
  if (((*PTR_DAT_019a0558 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0558), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a0560 = 0x20828192d32252ab;
    FUN_01921464(PTR_DAT_019a0558);
  }
  puVar2 = PTR_DAT_019a0560;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0560,PTR_DAT_019a0560);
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
  local_2c = DAT_019cb240;
                    /* try { // try from 00d56544 to 00d5655b has its CatchHandler @ 00d56674 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 00d5657c to 00d56587 has its CatchHandler @ 00d56670 */
    FUN_00d4532c(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20) +
                  0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d5668c  FUN_00d5668c  size=36

void FUN_00d5668c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0540 + 0x10);
  return;
}


// ==== 00d566b0  FUN_00d566b0  size=20

void FUN_00d566b0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0540 + 0x10);
  return;
}


// ==== 00d566c4  FUN_00d566c4  size=8

void FUN_00d566c4(long param_1)

{
  FUN_00d56720(param_1 + 8);
  return;
}


// ==== 00d566cc  FUN_00d566cc  size=72

long FUN_00d566cc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0568) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0568),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d56714  FUN_00d56714  size=12

undefined * FUN_00d56714(void)

{
  return PTR_PTR_019a0570;
}


// ==== 00d56720  FUN_00d56720  size=260

void FUN_00d56720(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d55ea4(lVar3);
  lVar2 = FUN_00d50a08(uVar4,param_4);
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
    uVar1 = FUN_00d564c8();
    FUN_00d562d4(uVar4,lVar2,uVar1);
    return;
  }
  uStack_28 = 0;
  FUN_00d45a84(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&uStack_28,1);
  return;
}


// ==== 00d56e34  FUN_00d56e34  size=36

void FUN_00d56e34(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0578 + 0x10);
  return;
}


// ==== 00d56e58  FUN_00d56e58  size=20

void FUN_00d56e58(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0578 + 0x10);
  return;
}


// ==== 00d56e6c  FUN_00d56e6c  size=12

void FUN_00d56e6c(long param_1,undefined8 *param_2)

{
  FUN_00d56ecc(param_1 + 8,*param_2);
  return;
}


// ==== 00d56e78  FUN_00d56e78  size=72

long FUN_00d56e78(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0588) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0588),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d56ec0  FUN_00d56ec0  size=12

undefined * FUN_00d56ec0(void)

{
  return PTR_PTR_019a0590;
}


// ==== 00d56ecc  FUN_00d56ecc  size=272

void FUN_00d56ecc(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d56f0c to 00d56f0f has its CatchHandler @ 00d56fe0 */
  FUN_00d5701c(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_38);
                    /* try { // try from 00d56f10 to 00d56f1f has its CatchHandler @ 00d56fdc */
  FUN_00d51e28(&local_40,&local_30,param_4);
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


// ==== 00d5701c  FUN_00d5701c  size=584

void FUN_00d5701c(long param_1,undefined8 *param_2)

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
    plVar5 = (long *)FUN_0068b3fc(0xc0);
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
    plVar5[0x17] = 0;
    plVar5[0x16] = 0;
    puVar1 = PTR_DAT_019a0480;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d57110 to 00d57117 has its CatchHandler @ 00d57294 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0488;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d57158 to 00d5716f has its CatchHandler @ 00d57264 */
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
                    /* try { // try from 00d571d0 to 00d571e7 has its CatchHandler @ 00d572a4 */
    uVar3 = FUN_00d572d8(lVar4);
    FUN_00d57478(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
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


// ==== 00d572d8  FUN_00d572d8  size=416

undefined4 FUN_00d572d8(long param_1)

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
  
  if (((*PTR_DAT_019a0598 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0598), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a05a0 = 0x20828192d32252ab;
    FUN_01921464(PTR_DAT_019a0598);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a05a0;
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
LAB_00d57410:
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
            if (plVar6[2] == uVar3) goto LAB_00d57410;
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
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a05a0,PTR_DAT_019a05a0,&local_14);
  return local_14;
}


// ==== 00d57478  FUN_00d57478  size=828

void FUN_00d57478(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 *local_248;
  undefined8 uStack_240;
  long local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 *local_1e8;
  undefined8 uStack_1e0;
  long local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 auStack_198 [2];
  undefined8 local_188;
  undefined1 auStack_180 [88];
  ushort local_128 [2];
  int local_124;
  undefined1 auStack_120 [8];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00ce9510(0,1,param_3,"Fish44CamModelFastProj");
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),local_128,4);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
               (ulong)local_128 | 4,4);
  FUN_00d47800(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),auStack_180);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_188,8);
  if ((int)param_3 == 0) {
    local_230 = 0;
    uStack_228 = 0;
    uStack_240 = 0xb;
                    /* try { // try from 00d57700 to 00d5770b has its CatchHandler @ 00d577b4 */
    local_248 = auStack_180;
    FUN_016f29ec(local_188,auStack_120,(uint)local_128[0] | local_124 << 0x10,&local_248);
    *(undefined8 *)(param_2 + 0x20) = uStack_100;
    *(undefined8 *)(param_2 + 0x18) = local_108;
    *(undefined8 *)(param_2 + 0x10) = uStack_110;
    *(undefined8 *)(param_2 + 8) = local_118;
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar4 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x30) = uStack_f0;
    *(undefined8 *)(param_2 + 0x28) = local_f8;
    uVar12 = *(undefined8 *)(param_2 + 0x40);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x40) = uStack_e0;
    *(undefined8 *)(param_2 + 0x38) = local_e8;
    uVar13 = *(undefined8 *)(param_2 + 0x50);
    uVar6 = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x50) = uStack_d0;
    *(undefined8 *)(param_2 + 0x48) = local_d8;
    uVar14 = *(undefined8 *)(param_2 + 0x60);
    uVar7 = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_2 + 0x60) = uStack_c0;
    *(undefined8 *)(param_2 + 0x58) = local_c8;
    uVar15 = *(undefined8 *)(param_2 + 0x70);
    uVar8 = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_2 + 0x70) = uStack_b0;
    *(undefined8 *)(param_2 + 0x68) = local_b8;
    uVar3 = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x78) = local_a8;
    uVar19 = *(undefined8 *)(param_2 + 0x88);
    uVar18 = *(undefined8 *)(param_2 + 0x80);
    uVar16 = *(undefined8 *)(param_2 + 0x98);
    uVar9 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(param_2 + 0x88) = uStack_98;
    *(undefined8 *)(param_2 + 0x80) = local_a0;
    *(undefined8 *)(param_2 + 0x98) = uStack_88;
    *(undefined8 *)(param_2 + 0x90) = uStack_90;
    uVar17 = *(undefined8 *)(param_2 + 0xa8);
    uVar10 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_2 + 0xa8) = uStack_78;
    *(undefined8 *)(param_2 + 0xa0) = local_80;
    *(undefined8 *)(param_2 + 0xb0) = local_70;
    local_a8 = uVar3;
    local_f8 = uVar4;
    uStack_f0 = uVar11;
    local_e8 = uVar5;
    uStack_e0 = uVar12;
    local_d8 = uVar6;
    uStack_d0 = uVar13;
    local_c8 = uVar7;
    uStack_c0 = uVar14;
    local_b8 = uVar8;
    uStack_b0 = uVar15;
    uStack_90 = uVar9;
    uStack_88 = uVar16;
    local_80 = uVar10;
    uStack_78 = uVar17;
    local_a0 = uVar18;
    uStack_98 = uVar19;
    lVar2 = local_230;
  }
  else {
    lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_1c0,8);
    FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_1c0 | 8,8);
    FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&uStack_1b0,8);
    FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&uStack_1a8,8);
    FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_1a0,8);
    FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),auStack_198,8);
    local_1d0 = 0;
    uStack_1c8 = 0;
    uStack_1e0 = 0xb;
    uStack_218 = uStack_1b8;
    local_220 = local_1c0;
    uStack_208 = uStack_1a8;
    uStack_210 = uStack_1b0;
    uStack_1f8 = auStack_198[0];
    local_200 = local_1a0;
                    /* try { // try from 00d57604 to 00d57613 has its CatchHandler @ 00d577bc */
    local_1e8 = auStack_180;
    FUN_016f30d4(local_188,auStack_120,local_124 << 0x10 | (uint)local_128[0],&local_1e8,&local_220)
    ;
    *(undefined8 *)(param_2 + 0x20) = uStack_100;
    *(undefined8 *)(param_2 + 0x18) = local_108;
    *(undefined8 *)(param_2 + 0x10) = uStack_110;
    *(undefined8 *)(param_2 + 8) = local_118;
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar4 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x30) = uStack_f0;
    *(undefined8 *)(param_2 + 0x28) = local_f8;
    uVar12 = *(undefined8 *)(param_2 + 0x40);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x40) = uStack_e0;
    *(undefined8 *)(param_2 + 0x38) = local_e8;
    uVar13 = *(undefined8 *)(param_2 + 0x50);
    uVar6 = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x50) = uStack_d0;
    *(undefined8 *)(param_2 + 0x48) = local_d8;
    uVar14 = *(undefined8 *)(param_2 + 0x60);
    uVar7 = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_2 + 0x60) = uStack_c0;
    *(undefined8 *)(param_2 + 0x58) = local_c8;
    uVar15 = *(undefined8 *)(param_2 + 0x70);
    uVar8 = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_2 + 0x70) = uStack_b0;
    *(undefined8 *)(param_2 + 0x68) = local_b8;
    uVar3 = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x78) = local_a8;
    uVar19 = *(undefined8 *)(param_2 + 0x88);
    uVar18 = *(undefined8 *)(param_2 + 0x80);
    uVar16 = *(undefined8 *)(param_2 + 0x98);
    uVar9 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(param_2 + 0x88) = uStack_98;
    *(undefined8 *)(param_2 + 0x80) = local_a0;
    *(undefined8 *)(param_2 + 0x98) = uStack_88;
    *(undefined8 *)(param_2 + 0x90) = uStack_90;
    uVar17 = *(undefined8 *)(param_2 + 0xa8);
    uVar10 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_2 + 0xa8) = uStack_78;
    *(undefined8 *)(param_2 + 0xa0) = local_80;
    *(undefined8 *)(param_2 + 0xb0) = local_70;
    local_a8 = uVar3;
    local_f8 = uVar4;
    uStack_f0 = uVar11;
    local_e8 = uVar5;
    uStack_e0 = uVar12;
    local_d8 = uVar6;
    uStack_d0 = uVar13;
    local_c8 = uVar7;
    uStack_c0 = uVar14;
    local_b8 = uVar8;
    uStack_b0 = uVar15;
    uStack_90 = uVar9;
    uStack_88 = uVar16;
    local_80 = uVar10;
    uStack_78 = uVar17;
    local_a0 = uVar18;
    uStack_98 = uVar19;
    lVar2 = local_1d0;
  }
  if (lVar2 != 0) {
    free(*(void **)(lVar2 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d577d8  FUN_00d577d8  size=36

void FUN_00d577d8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0580 + 0x10);
  return;
}


// ==== 00d577fc  FUN_00d577fc  size=20

void FUN_00d577fc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0580 + 0x10);
  return;
}


// ==== 00d57810  FUN_00d57810  size=120

void FUN_00d57810(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  void **ppvStack_28;
  void *local_18;
  
  local_18 = (void *)0x0;
  ppvStack_28 = &local_18;
                    /* try { // try from 00d57850 to 00d57853 has its CatchHandler @ 00d5788c */
  FUN_00d578fc(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x20) + 0x20) + 0x20),&ppvStack_28
              );
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d5785c to 00d57863 has its CatchHandler @ 00d57888 */
  uVar2 = FUN_00d52d14(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d578a8  FUN_00d578a8  size=72

long FUN_00d578a8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a05a8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a05a8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d578f0  FUN_00d578f0  size=12

undefined * FUN_00d578f0(void)

{
  return PTR_PTR_019a05b0;
}


// ==== 00d578fc  FUN_00d578fc  size=224

void FUN_00d578fc(long param_1,undefined8 *param_2)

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
    plVar3 = (long *)FUN_0068b3fc(0xc0);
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
    plVar3[0x17] = 0;
    plVar3[0x16] = 0;
    puVar1 = PTR_DAT_019a0480;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00d5798c to 00d579a3 has its CatchHandler @ 00d579dc */
    uVar2 = FUN_00d572d8(lVar4);
    FUN_00d57478(*(undefined8 *)(lVar4 + 0x20),plVar3,uVar2);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d579f0  FUN_00d579f0  size=788

void FUN_00d579f0(void)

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
  __s2 = PTR_s_N10perception34Fisheye44CameraMo_019a0410;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d57c90;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception34Fisheye44CameraMo_019a0410);
      if (iVar4 == 0) goto LAB_00d57c90;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a05b8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d57adc:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d57adc;
  }
  local_120[0] = PTR_DAT_019a05c0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d57b2c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d57b2c;
  }
  local_120[0] = PTR_PTR_019a0428;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d57b78 to 00d57b7b has its CatchHandler @ 00d57d08 */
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
                    /* try { // try from 00d57bbc to 00d57bbf has its CatchHandler @ 00d57d04 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d57bc0 to 00d57bd7 has its CatchHandler @ 00d57d0c */
  FUN_00d4da68(PTR_DAT_0199f4f0,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d57c00:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d57c00;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d57c30:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d57c30;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d57c60:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d57c60;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d57c90;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d57c90:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d57dd4  FUN_00d57dd4  size=36

void FUN_00d57dd4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a05b8 + 0x10);
  return;
}


// ==== 00d57df8  FUN_00d57df8  size=20

void FUN_00d57df8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a05b8 + 0x10);
  return;
}


// ==== 00d57e0c  FUN_00d57e0c  size=60

void FUN_00d57e0c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d57e9c(uVar1);
  uVar2 = FUN_00d50a08(uVar2,param_4);
  FUN_00d58138(uVar1,uVar2);
  return;
}


// ==== 00d57e48  FUN_00d57e48  size=72

long FUN_00d57e48(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a05c8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a05c8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d57e90  FUN_00d57e90  size=12

undefined * FUN_00d57e90(void)

{
  return PTR_PTR_019a05d0;
}


// ==== 00d58138  FUN_00d58138  size=392

void FUN_00d58138(long param_1,undefined8 param_2)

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
                    /* try { // try from 00d581bc to 00d581df has its CatchHandler @ 00d582c0 */
  FUN_00d48b2c(uVar7);
  FUN_00d5832c(uVar7);
  FUN_00d586b4(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&puStack_48);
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


// ==== 00d5832c  FUN_00d5832c  size=856

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d5832c(long param_1)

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
  undefined8 uVar27;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x80);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a05d8;
  uStack_48 = _UNK_00410d48;
  local_50 = _DAT_00410d40;
  *(undefined1 *)((long)local_40 + 0x77) = 0;
  uVar24 = *(undefined8 *)(puVar4 + 0x58);
  uVar23 = *(undefined8 *)(puVar4 + 0x50);
  uVar22 = *(undefined8 *)(puVar4 + 0x68);
  uVar21 = *(undefined8 *)(puVar4 + 0x60);
  uVar25 = *(undefined8 *)(puVar4 + 0x40);
  uVar6 = *(undefined8 *)(puVar4 + 0x6f);
  uVar27 = *(undefined8 *)(puVar4 + 8);
  uVar26 = *(undefined8 *)puVar4;
  uVar20 = *(undefined8 *)(puVar4 + 0x18);
  uVar19 = *(undefined8 *)(puVar4 + 0x10);
  local_40[9] = *(undefined8 *)(puVar4 + 0x48);
  local_40[8] = uVar25;
  local_40[0xb] = uVar24;
  local_40[10] = uVar23;
  local_40[0xd] = uVar22;
  local_40[0xc] = uVar21;
  uVar24 = *(undefined8 *)(puVar4 + 0x28);
  uVar23 = *(undefined8 *)(puVar4 + 0x20);
  uVar22 = *(undefined8 *)(puVar4 + 0x38);
  uVar21 = *(undefined8 *)(puVar4 + 0x30);
  *(undefined8 *)((long)local_40 + 0x6f) = uVar6;
  local_40[1] = uVar27;
  *local_40 = uVar26;
  local_40[3] = uVar20;
  local_40[2] = uVar19;
  local_40[5] = uVar24;
  local_40[4] = uVar23;
  local_40[7] = uVar22;
  local_40[6] = uVar21;
                    /* try { // try from 00d5839c to 00d583a7 has its CatchHandler @ 00d58698 */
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
                    /* try { // try from 00d58434 to 00d5853b has its CatchHandler @ 00d58684 */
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
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00d584c8;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00d584a8:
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
LAB_00d58654:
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
    if (uVar18 != uVar8) goto LAB_00d584a8;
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
      if ((uVar18 & 0x18) == 0) goto LAB_00d584a8;
      goto LAB_00d58654;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00d584c8:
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


// ==== 00d586b4  FUN_00d586b4  size=752

void FUN_00d586b4(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d58738 to 00d5878b has its CatchHandler @ 00d589a4 */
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
    FUN_00d589e0(uVar8);
    uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    uVar3 = FUN_00d58fd8();
    FUN_00d58d58(uVar8,lVar7,uVar3);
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


// ==== 00d589e0  FUN_00d589e0  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d589e0(long param_1)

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
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar4 = PTR_s_N10perception34Fisheye44CameraMo_019a0410;
  uStack_48 = _UNK_004145a8;
  local_50 = _DAT_004145a0;
  *(undefined1 *)((long)local_40 + 0x35) = 0;
  uVar23 = *(undefined8 *)(puVar4 + 0x18);
  uVar22 = *(undefined8 *)(puVar4 + 0x10);
  uVar19 = *(undefined8 *)(puVar4 + 0x28);
  uVar18 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 8);
  uVar20 = *(undefined8 *)puVar4;
  *(undefined8 *)((long)local_40 + 0x2d) = *(undefined8 *)(puVar4 + 0x2d);
  local_40[3] = uVar23;
  local_40[2] = uVar22;
  local_40[5] = uVar19;
  local_40[4] = uVar18;
  local_40[1] = uVar21;
  *local_40 = uVar20;
                    /* try { // try from 00d58a40 to 00d58a4b has its CatchHandler @ 00d58d3c */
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
                    /* try { // try from 00d58ad8 to 00d58bdf has its CatchHandler @ 00d58d28 */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d58b6c;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d58b4c:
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
LAB_00d58cf8:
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
    if (uVar17 != uVar7) goto LAB_00d58b4c;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00d58b4c;
      goto LAB_00d58cf8;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d58b6c:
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


// ==== 00d58d58  FUN_00d58d58  size=640

void FUN_00d58d58(long param_1,long *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int local_38;
  int iStack_34;
  int *local_28;
  
  if (param_3 != 0) {
    iStack_34 = (**(code **)(*param_2 + 0x80))(param_2);
    local_38 = (int)(short)iStack_34;
    iStack_34 = iStack_34 >> 0x10;
    FUN_00d0f4fc(&local_c0,param_2);
    uStack_88 = local_c0[1];
    local_90 = (char *)*local_c0;
    uStack_78 = local_c0[3];
    local_80 = (char *)local_c0[2];
    uStack_68 = local_c0[5];
    local_70 = local_c0[4];
    uStack_58 = local_c0[7];
    uStack_60 = local_c0[6];
    uStack_48 = local_c0[9];
    local_50 = local_c0[8];
    local_40 = local_c0[10];
    free(local_c0);
    lStack_b8 = param_2[0x11];
    local_c0 = (undefined8 *)param_2[0x10];
    lStack_a8 = param_2[0x13];
    lStack_b0 = param_2[0x12];
    lStack_98 = param_2[0x15];
    local_a0 = param_2[0x14];
    lVar5 = *(long *)(param_1 + 0x20);
    uVar4 = *(undefined8 *)(lVar5 + 0x20);
    FUN_00d48b2c(uVar4);
    FUN_00d4b2d0(uVar4);
    local_28 = &local_38;
    FUN_00d4b640(&local_28,*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20));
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
    FUN_00d4c0d8(*(undefined8 *)(param_1 + 0x20),&local_90);
    local_28 = (int *)FUN_016f36f4(param_2);
    lVar5 = *(long *)(param_1 + 0x20);
    uVar4 = *(undefined8 *)(lVar5 + 0x20);
    FUN_00d48b2c(uVar4);
    FUN_00d4c59c(uVar4);
    FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_28);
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
    FUN_00d59258(uVar4);
    FUN_00d595c8(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_c0);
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
  local_90 = "version";
  uStack_88 = 0;
  local_80 = "1u";
  uStack_78 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("version >= 1u",&local_90,&DAT_0040e0d9,0);
}


// ==== 00d58fd8  FUN_00d58fd8  size=612

undefined4 FUN_00d58fd8(long param_1)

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
  
  if (((*PTR_DAT_019a05e0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a05e0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a05e8 = 0x20828192d32252ab;
    FUN_01921464(PTR_DAT_019a05e0);
  }
  puVar4 = PTR_DAT_019a05e8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a05e8,PTR_DAT_019a05e8);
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
  local_2c = DAT_019cb240;
                    /* try { // try from 00d59054 to 00d5906b has its CatchHandler @ 00d5923c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "cereal_class_version";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00d590d4 to 00d590f3 has its CatchHandler @ 00d59240 */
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


// ==== 00d59258  FUN_00d59258  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d59258(long param_1)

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
  uVar21 = *(undefined8 *)(PTR_s_N4TooN6VectorILi6EdNS_8Internal5_019a05f0 + 8);
  uVar20 = *(undefined8 *)PTR_s_N4TooN6VectorILi6EdNS_8Internal5_019a05f0;
  uVar19 = *(undefined8 *)(PTR_s_N4TooN6VectorILi6EdNS_8Internal5_019a05f0 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N4TooN6VectorILi6EdNS_8Internal5_019a05f0 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N4TooN6VectorILi6EdNS_8Internal5_019a05f0 + 0x20);
  uStack_48 = _UNK_0040eef8;
  local_50 = _DAT_0040eef0;
  *(undefined1 *)(local_40 + 5) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[4] = uVar5;
                    /* try { // try from 00d592b0 to 00d592bb has its CatchHandler @ 00d595ac */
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
                    /* try { // try from 00d59348 to 00d5944f has its CatchHandler @ 00d59598 */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d593dc;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d593bc:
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
LAB_00d59568:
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
    if (uVar17 != uVar7) goto LAB_00d593bc;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00d593bc;
      goto LAB_00d59568;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d593dc:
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


// ==== 00d595c8  FUN_00d595c8  size=872

void FUN_00d595c8(long param_1,long param_2)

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
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),param_2 + 0x28);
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


// ==== 00d59930  FUN_00d59930  size=36

void FUN_00d59930(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a05c0 + 0x10);
  return;
}


// ==== 00d59954  FUN_00d59954  size=20

void FUN_00d59954(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a05c0 + 0x10);
  return;
}


// ==== 00d59968  FUN_00d59968  size=8

void FUN_00d59968(long param_1)

{
  FUN_00d599c4(param_1 + 8);
  return;
}


// ==== 00d59970  FUN_00d59970  size=72

long FUN_00d59970(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a05f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a05f8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d599b8  FUN_00d599b8  size=12

undefined * FUN_00d599b8(void)

{
  return PTR_PTR_019a0600;
}


// ==== 00d599c4  FUN_00d599c4  size=304

void FUN_00d599c4(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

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
  FUN_00d57e9c(lVar5);
  local_38 = FUN_00d50a08(uVar6,param_4);
  local_40 = &local_38;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar5 + 0x101a8) + *(long *)(lVar5 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar5 + 0x10188) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar5 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d59af4(uVar6);
  FUN_00d59e84(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_40);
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


// ==== 00d59af4  FUN_00d59af4  size=864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d59af4(long param_1)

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
  undefined8 uVar27;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xa0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a0608;
  uStack_48 = _UNK_004126f8;
  local_50 = _DAT_004126f0;
  *(undefined1 *)((long)local_40 + 0x95) = 0;
  uVar24 = *(undefined8 *)(puVar4 + 0x78);
  uVar23 = *(undefined8 *)(puVar4 + 0x70);
  uVar22 = *(undefined8 *)(puVar4 + 0x88);
  uVar21 = *(undefined8 *)(puVar4 + 0x80);
  uVar25 = *(undefined8 *)(puVar4 + 0x60);
  uVar27 = *(undefined8 *)(puVar4 + 0x28);
  uVar26 = *(undefined8 *)(puVar4 + 0x20);
  uVar20 = *(undefined8 *)(puVar4 + 0x38);
  uVar19 = *(undefined8 *)(puVar4 + 0x30);
  uVar6 = *(undefined8 *)(puVar4 + 0x8d);
  local_40[0xd] = *(undefined8 *)(puVar4 + 0x68);
  local_40[0xc] = uVar25;
  local_40[0xf] = uVar24;
  local_40[0xe] = uVar23;
  local_40[0x11] = uVar22;
  local_40[0x10] = uVar21;
  uVar24 = *(undefined8 *)(puVar4 + 0x48);
  uVar23 = *(undefined8 *)(puVar4 + 0x40);
  uVar22 = *(undefined8 *)(puVar4 + 0x58);
  uVar21 = *(undefined8 *)(puVar4 + 0x50);
  local_40[5] = uVar27;
  local_40[4] = uVar26;
  local_40[7] = uVar20;
  local_40[6] = uVar19;
  uVar26 = *(undefined8 *)(puVar4 + 8);
  uVar25 = *(undefined8 *)puVar4;
  uVar20 = *(undefined8 *)(puVar4 + 0x18);
  uVar19 = *(undefined8 *)(puVar4 + 0x10);
  *(undefined8 *)((long)local_40 + 0x8d) = uVar6;
  local_40[9] = uVar24;
  local_40[8] = uVar23;
  local_40[0xb] = uVar22;
  local_40[10] = uVar21;
  local_40[1] = uVar26;
  *local_40 = uVar25;
  local_40[3] = uVar20;
  local_40[2] = uVar19;
                    /* try { // try from 00d59b6c to 00d59b77 has its CatchHandler @ 00d59e68 */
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
                    /* try { // try from 00d59c04 to 00d59d0b has its CatchHandler @ 00d59e54 */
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
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00d59c98;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00d59c78:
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
LAB_00d59e24:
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
    if (uVar18 != uVar8) goto LAB_00d59c78;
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
      if ((uVar18 & 0x18) == 0) goto LAB_00d59c78;
      goto LAB_00d59e24;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00d59c98:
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


// ==== 00d59e84  FUN_00d59e84  size=608

void FUN_00d59e84(long param_1,undefined8 *param_2)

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
    FUN_00d589e0(uVar6);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
    uVar1 = FUN_00d58fd8();
    FUN_00d58d58(uVar6,lVar8,uVar1);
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


// ==== 00d5a6f4  FUN_00d5a6f4  size=36

void FUN_00d5a6f4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0610 + 0x10);
  return;
}


// ==== 00d5a718  FUN_00d5a718  size=20

void FUN_00d5a718(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0610 + 0x10);
  return;
}


// ==== 00d5a72c  FUN_00d5a72c  size=12

void FUN_00d5a72c(long param_1,undefined8 *param_2)

{
  FUN_00d5a78c(param_1 + 8,*param_2);
  return;
}


// ==== 00d5a738  FUN_00d5a738  size=72

long FUN_00d5a738(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0620) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0620),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d5a780  FUN_00d5a780  size=12

undefined * FUN_00d5a780(void)

{
  return PTR_PTR_019a0628;
}


// ==== 00d5a78c  FUN_00d5a78c  size=316

void FUN_00d5a78c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d5a7f8 to 00d5a7fb has its CatchHandler @ 00d5a8cc */
  FUN_00d5a908(lVar3,&local_38);
                    /* try { // try from 00d5a7fc to 00d5a80b has its CatchHandler @ 00d5a8c8 */
  FUN_00d51e28(&local_40,&local_30,param_4);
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


// ==== 00d5a908  FUN_00d5a908  size=244

void FUN_00d5a908(long param_1,undefined8 param_2)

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
  FUN_00d5a9fc(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d5a9fc  FUN_00d5a9fc  size=672

void FUN_00d5a9fc(long param_1,undefined8 *param_2)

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
    plVar4 = (long *)FUN_0068b3fc(0xc0);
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
    plVar4[0x17] = 0;
    plVar4[0x16] = 0;
    puVar1 = PTR_DAT_019a0480;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *plVar4 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d5ab20 to 00d5ab27 has its CatchHandler @ 00d5ad00 */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0488;
    plVar8 = plVar5 + 1;
    *plVar8 = 0;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d5ab68 to 00d5ab7f has its CatchHandler @ 00d5aca4 */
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
                    /* try { // try from 00d5ac18 to 00d5ac1f has its CatchHandler @ 00d5ac9c */
    FUN_00d5ad14(lVar3,plVar4);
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


// ==== 00d5ad14  FUN_00d5ad14  size=260

void FUN_00d5ad14(long param_1,undefined8 param_2)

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
  uVar4 = FUN_00d5ae18(lVar10);
  FUN_00d5afe8(*(undefined8 *)(lVar10 + 0x20),param_2,uVar4);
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


// ==== 00d5ae18  FUN_00d5ae18  size=464

undefined4 FUN_00d5ae18(long param_1)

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
  
  if (((*PTR_DAT_019a0630 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a0630), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a0638 = 0x20828192d32252ab;
    FUN_01921464(PTR_DAT_019a0630);
  }
  uVar6 = *(ulong *)(param_1 + 0xa8);
  if (uVar6 != 0) {
    uVar4 = *(ulong *)PTR_DAT_019a0638;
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
LAB_00d5af80:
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
            if (plVar7[2] == uVar4) goto LAB_00d5af80;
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
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0638,PTR_DAT_019a0638,&local_14);
  return local_14;
}


// ==== 00d5afe8  FUN_00d5afe8  size=612

void FUN_00d5afe8(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 *local_248;
  undefined8 uStack_240;
  long local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 *local_1e8;
  undefined8 uStack_1e0;
  long local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_188;
  undefined1 auStack_180 [88];
  ushort local_128 [2];
  int local_124;
  undefined1 auStack_120 [8];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00ce9510(0,1,param_3,"Fish44CamModelFastProj");
  FUN_00d4f5c4(*(undefined8 *)(param_1 + 0x20),local_128);
  FUN_00d4f8dc(*(undefined8 *)(param_1 + 0x20),auStack_180);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),&local_188);
  if ((int)param_3 == 0) {
    local_230 = 0;
    uStack_228 = 0;
    uStack_240 = 0xb;
                    /* try { // try from 00d5b198 to 00d5b1a3 has its CatchHandler @ 00d5b24c */
    local_248 = auStack_180;
    FUN_016f29ec(local_188,auStack_120,(uint)local_128[0] | local_124 << 0x10,&local_248);
    *(undefined8 *)(param_2 + 0x20) = uStack_100;
    *(undefined8 *)(param_2 + 0x18) = local_108;
    *(undefined8 *)(param_2 + 0x10) = uStack_110;
    *(undefined8 *)(param_2 + 8) = local_118;
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar4 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x30) = uStack_f0;
    *(undefined8 *)(param_2 + 0x28) = local_f8;
    uVar12 = *(undefined8 *)(param_2 + 0x40);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x40) = uStack_e0;
    *(undefined8 *)(param_2 + 0x38) = local_e8;
    uVar13 = *(undefined8 *)(param_2 + 0x50);
    uVar6 = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x50) = uStack_d0;
    *(undefined8 *)(param_2 + 0x48) = local_d8;
    uVar14 = *(undefined8 *)(param_2 + 0x60);
    uVar7 = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_2 + 0x60) = uStack_c0;
    *(undefined8 *)(param_2 + 0x58) = local_c8;
    uVar15 = *(undefined8 *)(param_2 + 0x70);
    uVar8 = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_2 + 0x70) = uStack_b0;
    *(undefined8 *)(param_2 + 0x68) = local_b8;
    uVar3 = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x78) = local_a8;
    uVar19 = *(undefined8 *)(param_2 + 0x88);
    uVar18 = *(undefined8 *)(param_2 + 0x80);
    uVar16 = *(undefined8 *)(param_2 + 0x98);
    uVar9 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(param_2 + 0x88) = uStack_98;
    *(undefined8 *)(param_2 + 0x80) = local_a0;
    *(undefined8 *)(param_2 + 0x98) = uStack_88;
    *(undefined8 *)(param_2 + 0x90) = uStack_90;
    uVar17 = *(undefined8 *)(param_2 + 0xa8);
    uVar10 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_2 + 0xa8) = uStack_78;
    *(undefined8 *)(param_2 + 0xa0) = local_80;
    *(undefined8 *)(param_2 + 0xb0) = local_70;
    local_a8 = uVar3;
    local_f8 = uVar4;
    uStack_f0 = uVar11;
    local_e8 = uVar5;
    uStack_e0 = uVar12;
    local_d8 = uVar6;
    uStack_d0 = uVar13;
    local_c8 = uVar7;
    uStack_c0 = uVar14;
    local_b8 = uVar8;
    uStack_b0 = uVar15;
    uStack_90 = uVar9;
    uStack_88 = uVar16;
    local_80 = uVar10;
    uStack_78 = uVar17;
    local_a0 = uVar18;
    uStack_98 = uVar19;
    lVar2 = local_230;
  }
  else {
    FUN_00d5b270(*(undefined8 *)(param_1 + 0x20),&local_1c0);
    local_1d0 = 0;
    uStack_1c8 = 0;
    uStack_1e0 = 0xb;
    uStack_218 = uStack_1b8;
    local_220 = local_1c0;
    uStack_208 = uStack_1a8;
    uStack_210 = uStack_1b0;
    uStack_1f8 = uStack_198;
    local_200 = local_1a0;
                    /* try { // try from 00d5b09c to 00d5b0ab has its CatchHandler @ 00d5b254 */
    local_1e8 = auStack_180;
    FUN_016f30d4(local_188,auStack_120,local_124 << 0x10 | (uint)local_128[0],&local_1e8,&local_220)
    ;
    *(undefined8 *)(param_2 + 0x20) = uStack_100;
    *(undefined8 *)(param_2 + 0x18) = local_108;
    *(undefined8 *)(param_2 + 0x10) = uStack_110;
    *(undefined8 *)(param_2 + 8) = local_118;
    uVar11 = *(undefined8 *)(param_2 + 0x30);
    uVar4 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x30) = uStack_f0;
    *(undefined8 *)(param_2 + 0x28) = local_f8;
    uVar12 = *(undefined8 *)(param_2 + 0x40);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x40) = uStack_e0;
    *(undefined8 *)(param_2 + 0x38) = local_e8;
    uVar13 = *(undefined8 *)(param_2 + 0x50);
    uVar6 = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_2 + 0x50) = uStack_d0;
    *(undefined8 *)(param_2 + 0x48) = local_d8;
    uVar14 = *(undefined8 *)(param_2 + 0x60);
    uVar7 = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_2 + 0x60) = uStack_c0;
    *(undefined8 *)(param_2 + 0x58) = local_c8;
    uVar15 = *(undefined8 *)(param_2 + 0x70);
    uVar8 = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_2 + 0x70) = uStack_b0;
    *(undefined8 *)(param_2 + 0x68) = local_b8;
    uVar3 = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x78) = local_a8;
    uVar19 = *(undefined8 *)(param_2 + 0x88);
    uVar18 = *(undefined8 *)(param_2 + 0x80);
    uVar16 = *(undefined8 *)(param_2 + 0x98);
    uVar9 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(param_2 + 0x88) = uStack_98;
    *(undefined8 *)(param_2 + 0x80) = local_a0;
    *(undefined8 *)(param_2 + 0x98) = uStack_88;
    *(undefined8 *)(param_2 + 0x90) = uStack_90;
    uVar17 = *(undefined8 *)(param_2 + 0xa8);
    uVar10 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_2 + 0xa8) = uStack_78;
    *(undefined8 *)(param_2 + 0xa0) = local_80;
    *(undefined8 *)(param_2 + 0xb0) = local_70;
    local_a8 = uVar3;
    local_f8 = uVar4;
    uStack_f0 = uVar11;
    local_e8 = uVar5;
    uStack_e0 = uVar12;
    local_d8 = uVar6;
    uStack_d0 = uVar13;
    local_c8 = uVar7;
    uStack_c0 = uVar14;
    local_b8 = uVar8;
    uStack_b0 = uVar15;
    uStack_90 = uVar9;
    uStack_88 = uVar16;
    local_80 = uVar10;
    uStack_78 = uVar17;
    local_a0 = uVar18;
    uStack_98 = uVar19;
    lVar2 = local_1d0;
  }
  if (lVar2 != 0) {
    free(*(void **)(lVar2 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d5b270  FUN_00d5b270  size=308

void FUN_00d5b270(long param_1,long param_2)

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
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x28);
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


// ==== 00d5b3a4  FUN_00d5b3a4  size=36

void FUN_00d5b3a4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0618 + 0x10);
  return;
}


// ==== 00d5b3c8  FUN_00d5b3c8  size=20

void FUN_00d5b3c8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0618 + 0x10);
  return;
}


// ==== 00d5b3dc  FUN_00d5b3dc  size=8

void FUN_00d5b3dc(long param_1)

{
  FUN_00d5b438(param_1 + 8);
  return;
}


// ==== 00d5b3e4  FUN_00d5b3e4  size=72

long FUN_00d5b3e4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0640) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0640),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d5b42c  FUN_00d5b42c  size=12

undefined * FUN_00d5b42c(void)

{
  return PTR_PTR_019a0648;
}


// ==== 00d5b438  FUN_00d5b438  size=164

void FUN_00d5b438(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00d5b4a4 to 00d5b4a7 has its CatchHandler @ 00d5b4e0 */
  FUN_00d5b4fc(lVar2,&ppvStack_28);
  pvVar1 = local_18;
  local_18 = (void *)0x0;
                    /* try { // try from 00d5b4b0 to 00d5b4b7 has its CatchHandler @ 00d5b4dc */
  uVar3 = FUN_00d52d14(pvVar1,param_4);
  pvVar1 = local_18;
  *param_3 = uVar3;
  local_18 = (void *)0x0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  return;
}


// ==== 00d5b4fc  FUN_00d5b4fc  size=244

void FUN_00d5b4fc(long param_1,undefined8 param_2)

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
  FUN_00d5b5f0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00d5b5f0  FUN_00d5b5f0  size=312

void FUN_00d5b5f0(long param_1,undefined8 *param_2)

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
    plVar3 = (long *)FUN_0068b3fc(0xc0);
    puVar1 = PTR_DAT_019a0480;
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
    plVar3[0x17] = 0;
    plVar3[0x16] = 0;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
               (uVar4 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d5b6e8 to 00d5b6ef has its CatchHandler @ 00d5b728 */
    FUN_00d5ad14(lVar2,plVar3);
    __ptr = *(void **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00d5b73c  FUN_00d5b73c  size=788

void FUN_00d5b73c(void)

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
  __s2 = PTR_s_N10perception17PlanarCameraModel_019a0650;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d5b9dc;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception17PlanarCameraModel_019a0650);
      if (iVar4 == 0) goto LAB_00d5b9dc;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0658 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d5b828:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d5b828;
  }
  local_120[0] = PTR_DAT_019a0660 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d5b878:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d5b878;
  }
  local_120[0] = PTR_PTR_019a0668;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d5b8c4 to 00d5b8c7 has its CatchHandler @ 00d5ba54 */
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
                    /* try { // try from 00d5b908 to 00d5b90b has its CatchHandler @ 00d5ba50 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d5b90c to 00d5b923 has its CatchHandler @ 00d5ba58 */
  FUN_00d3a6dc(PTR_DAT_0199f310,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d5b94c:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d5b94c;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d5b97c:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d5b97c;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d5b9ac:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d5b9ac;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d5b9dc;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d5b9dc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d5bb20  FUN_00d5bb20  size=36

void FUN_00d5bb20(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0658 + 0x10);
  return;
}


// ==== 00d5bb44  FUN_00d5bb44  size=20

void FUN_00d5bb44(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0658 + 0x10);
  return;
}


// ==== 00d5bb58  FUN_00d5bb58  size=60

void FUN_00d5bb58(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d5bbe8(uVar1);
  uVar2 = FUN_00d5bd10(uVar2,param_4);
  FUN_00d5be18(uVar1,uVar2);
  return;
}


// ==== 00d5bb94  FUN_00d5bb94  size=72

long FUN_00d5bb94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0670) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0670),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d5bbdc  FUN_00d5bbdc  size=12

undefined * FUN_00d5bbdc(void)

{
  return PTR_PTR_019a0678;
}


// ==== 00d5bd10  FUN_00d5bd10  size=264

undefined8 FUN_00d5bd10(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0668;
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
    FUN_00d5bf38(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d5bf38(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x18); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    param_1 = (**(code **)(*(long *)*puVar5 + 0x10))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d5be18  FUN_00d5be18  size=180

/* WARNING: Removing unreachable block (ram,0x00d5be84) */
/* WARNING: Removing unreachable block (ram,0x00d5bea4) */

void FUN_00d5be18(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_18;
  
  local_28 = (long *)0x0;
  local_18 = &local_30;
                    /* try { // try from 00d5be44 to 00d5be4b has its CatchHandler @ 00d5becc */
  local_30 = param_2;
  FUN_00d5c2ac(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_18);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00d5bf38  FUN_00d5bf38  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d5bf38(long *param_1)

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
                    /* try { // try from 00d5bf74 to 00d5bfaf has its CatchHandler @ 00d5c290 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d5bfd0;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d5bfd0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d5bfd4 to 00d5bfdf has its CatchHandler @ 00d5c270 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d5bfe0 to 00d5bff3 has its CatchHandler @ 00d5c24c */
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
                    /* try { // try from 00d5c00c to 00d5c01b has its CatchHandler @ 00d5c228 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d5c034 to 00d5c03b has its CatchHandler @ 00d5c204 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar7 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0650 + 8);
  uVar6 = *(undefined8 *)PTR_s_N10perception17PlanarCameraModel_019a0650;
  uVar9 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0650 + 0x18);
  uVar8 = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0650 + 0x10);
  uStack_58 = _UNK_0040eef8;
  local_60 = _DAT_0040eef0;
  local_50[4] = *(undefined8 *)(PTR_s_N10perception17PlanarCameraModel_019a0650 + 0x20);
  local_50[1] = uVar7;
  *local_50 = uVar6;
  local_50[3] = uVar9;
  local_50[2] = uVar8;
  *(undefined1 *)(local_50 + 5) = 0;
                    /* try { // try from 00d5c06c to 00d5c077 has its CatchHandler @ 00d5c1d0 */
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
                    /* try { // try from 00d5c0a8 to 00d5c0af has its CatchHandler @ 00d5c1ac */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00d5c0c8 to 00d5c0d7 has its CatchHandler @ 00d5c188 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d5c0f4 to 00d5c12b has its CatchHandler @ 00d5c12c */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d5c2ac  FUN_00d5c2ac  size=356

void FUN_00d5c2ac(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00d5c32c to 00d5c37f has its CatchHandler @ 00d5c410 */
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
    uVar2 = FUN_00d5c568();
    FUN_00d5c44c(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00d5c44c  FUN_00d5c44c  size=284

void FUN_00d5c44c(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 local_58;
  int local_48;
  int iStack_44;
  
  iStack_44 = (**(code **)(*param_2 + 0x80))(param_2);
  local_48 = (int)(short)iStack_44;
  iStack_44 = iStack_44 >> 0x10;
  FUN_00d0f4fc(&local_60,param_2);
  uVar2 = *local_60;
  puVar3 = (undefined8 *)local_60[1];
  uVar4 = local_60[2];
  free(local_60);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_68 = uVar2;
  local_60 = puVar3;
  local_58 = uVar4;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_48,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
               (ulong)&local_48 | 4,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_68,8);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_60,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_58,8);
  return;
}


// ==== 00d5c568  FUN_00d5c568  size=404

undefined4 FUN_00d5c568(long param_1)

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
  
  if (((*PTR_DAT_019a0680 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0680), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a0688 = 0xb6333a8cb7b2a9ca;
    FUN_01921464(PTR_DAT_019a0680);
  }
  puVar2 = PTR_DAT_019a0688;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0688,PTR_DAT_019a0688);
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
                    /* try { // try from 00d5c5dc to 00d5c613 has its CatchHandler @ 00d5c6fc */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d5c714  FUN_00d5c714  size=36

void FUN_00d5c714(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0660 + 0x10);
  return;
}


// ==== 00d5c738  FUN_00d5c738  size=20

void FUN_00d5c738(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0660 + 0x10);
  return;
}


// ==== 00d5c74c  FUN_00d5c74c  size=8

void FUN_00d5c74c(long param_1)

{
  FUN_00d5c7a8(param_1 + 8);
  return;
}


// ==== 00d5c754  FUN_00d5c754  size=72

long FUN_00d5c754(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0690) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0690),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d5c79c  FUN_00d5c79c  size=12

undefined * FUN_00d5c79c(void)

{
  return PTR_PTR_019a0698;
}


// ==== 00d5c7a8  FUN_00d5c7a8  size=188

void FUN_00d5c7a8(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00d5bbe8(lVar3);
  lVar2 = FUN_00d5bd10(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    local_28[0] = 1;
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_28,1);
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    uVar1 = FUN_00d5c568();
    FUN_00d5c44c(uVar4,lVar2,uVar1);
    return;
  }
  local_24[0] = 0;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_24,1);
  return;
}


// ==== 00d5ce58  FUN_00d5ce58  size=36

void FUN_00d5ce58(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a06a0 + 0x10);
  return;
}


// ==== 00d5ce7c  FUN_00d5ce7c  size=20

void FUN_00d5ce7c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a06a0 + 0x10);
  return;
}


// ==== 00d5ce90  FUN_00d5ce90  size=12

void FUN_00d5ce90(long param_1,undefined8 *param_2)

{
  FUN_00d5cef0(param_1 + 8,*param_2);
  return;
}


