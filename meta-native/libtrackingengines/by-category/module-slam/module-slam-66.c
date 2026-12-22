// module-slam part 66 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a026bc  FUN_00a026bc  [none]
//   00a029d0  FUN_00a029d0  [none]
//   00a02d38  FUN_00a02d38  [none]
//   00a02f14  FUN_00a02f14  [none]
//   00a02fe4  FUN_00a02fe4  [none]
//   00a03250  FUN_00a03250  [none]
//   00a03348  FUN_00a03348  [none]
//   00a03464  FUN_00a03464  [none]
//   00a03580  FUN_00a03580  [none]
//   00a036f8  FUN_00a036f8  [none]
//   00a037f0  FUN_00a037f0  [none]
//   00a0390c  FUN_00a0390c  [none]
//   00a03a28  FUN_00a03a28  [none]
//   00a03afc  FUN_00a03afc  [none]
//   00a03bf4  FUN_00a03bf4  [none]
//   00a03d6c  FUN_00a03d6c  [none]
//   00a03e40  FUN_00a03e40  [none]
//   00a03f30  FUN_00a03f30  [none]
//   00a042c8  FUN_00a042c8  [none]
//   00a0457c  FUN_00a0457c  [none]
//   00a04750  FUN_00a04750  [none]
//   00a04890  FUN_00a04890  [none]
//   00a049c0  FUN_00a049c0  [none]
//   00a04b90  FUN_00a04b90  [none]
//   00a04c38  FUN_00a04c38  [none]
//   00a04dc4  FUN_00a04dc4  [none]
//   00a04f4c  FUN_00a04f4c  [none]
//   00a05070  FUN_00a05070  [none]
//   00a05194  FUN_00a05194  [none]
//   00a051c0  FUN_00a051c0  [none]
//   00a051dc  FUN_00a051dc  [none]
//   00a05274  FUN_00a05274  [none]
//   00a052bc  FUN_00a052bc  [none]
//   00a052c8  FUN_00a052c8  [none]
//   00a0559c  FUN_00a0559c  [none]
//   00a05934  FUN_00a05934  [none]
//   00a05be8  FUN_00a05be8  [none]
//   00a05d78  FUN_00a05d78  [none]
//   00a05ec4  FUN_00a05ec4  [none]
//   00a06000  FUN_00a06000  [none]
//   00a061dc  FUN_00a061dc  [none]
//   00a06284  FUN_00a06284  [none]
//   00a06410  FUN_00a06410  [none]
//   00a06598  FUN_00a06598  [none]
//   00a06754  FUN_00a06754  [none]
//   00a06910  FUN_00a06910  [none]
//   00a06a40  FUN_00a06a40  [none]
//   00a06a6c  FUN_00a06a6c  [none]
//   00a06a88  FUN_00a06a88  [none]
//   00a06b2c  FUN_00a06b2c  [none]
//   00a06b74  FUN_00a06b74  [none]
//   00a06b80  FUN_00a06b80  [none]
//   00a06e6c  FUN_00a06e6c  [none]
//   00a07204  FUN_00a07204  [none]
//   00a073d4  FUN_00a073d4  [none]
//   00a07514  FUN_00a07514  [none]
//   00a07644  FUN_00a07644  [none]
//   00a07814  FUN_00a07814  [none]
//   00a079a0  FUN_00a079a0  [none]
//   00a07b28  FUN_00a07b28  [none]
//   00a07c48  FUN_00a07c48  [none]
//   00a07d68  FUN_00a07d68  [none]
//   00a07d94  FUN_00a07d94  [none]
//   00a07db0  FUN_00a07db0  [none]
//   00a07df8  FUN_00a07df8  [none]
//   00a07e04  FUN_00a07e04  [none]
//   00a0819c  FUN_00a0819c  [none]
//   00a0825c  FUN_00a0825c  [none]
//   00a083a8  FUN_00a083a8  [none]
//   00a084e4  FUN_00a084e4  [none]
//   00a086c0  FUN_00a086c0  [none]
//   00a0884c  FUN_00a0884c  [none]
//   00a089d4  FUN_00a089d4  [none]
//   00a08bf0  FUN_00a08bf0  [none]
//   00a08d0c  FUN_00a08d0c  [none]
//   00a08f28  FUN_00a08f28  [none]
//   00a09088  FUN_00a09088  [none]
//   00a090b4  FUN_00a090b4  [none]
//   00a090d0  FUN_00a090d0  [none]
//   00a09118  FUN_00a09118  [none]
//   00a09124  FUN_00a09124  [none]
//   00a094bc  FUN_00a094bc  [none]
//   00a09770  FUN_00a09770  [none]
//   00a0998c  FUN_00a0998c  [none]
//   00a09ad8  FUN_00a09ad8  [none]
//   00a09c14  FUN_00a09c14  [none]
//   00a09de8  FUN_00a09de8  [none]
//   00a09e90  FUN_00a09e90  [none]
//   00a0a01c  FUN_00a0a01c  [none]
//   00a0a1a4  FUN_00a0a1a4  [none]
//   00a0a2fc  FUN_00a0a2fc  [none]
//   00a0a454  FUN_00a0a454  [none]
//   00a0a480  FUN_00a0a480  [none]
//   00a0a49c  FUN_00a0a49c  [none]
//   00a0a538  FUN_00a0a538  [none]
//   00a0a580  FUN_00a0a580  [none]
//   00a0a58c  FUN_00a0a58c  [none]
//   00a0a868  FUN_00a0a868  [none]
//   00a0a9f8  FUN_00a0a9f8  [none]
//   00a0abc0  FUN_00a0abc0  [none]

// ==== 00a026bc  FUN_00a026bc  size=788

void FUN_00a026bc(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  puVar2 = *(undefined8 **)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x18) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x28) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x20) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x38) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x30) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x48) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x40) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x58) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x50) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x68) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x60) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x78) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x70) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x88) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x80) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x98) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x90) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0xa8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0xa0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0xb8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0xb0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 200) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0xc0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0xd8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0xd0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0xe8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0xe0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0xf8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0xf0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x108) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x100) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x118) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x110) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x128) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x120) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x138) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x130) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x148) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x140) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x158) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x150) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x168) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x160) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x178) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x170) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x188) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x180) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x198) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 400) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x1a8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x1a0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x1b8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x1b0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x1c8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x1c0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x1d8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x1d0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x1e8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x1e0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x1f8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x1f0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x208) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x200) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x218) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x210) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x228) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x220) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x238) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x230) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x248) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x240) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 600) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x250) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x268) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x260) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x278) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x270) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x288) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x280) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x298) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x290) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x2a8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x2a0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x2b8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x2b0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x2c8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x2c0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x2d8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x2d0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x2e8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x2e0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x2f8) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x2f0) = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x308) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x300) = CONCAT44(uVar1,uVar1);
  return;
}


// ==== 00a029d0  FUN_00a029d0  size=852

void FUN_00a029d0(undefined1 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
                    /* try { // try from 00a02a38 to 00a02a57 has its CatchHandler @ 00a02d24 */
  FUN_00a03250(auStack_38,param_2,param_1 + 8,param_1 + 0xd0,param_1 + 0xe4,1);
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b7e8;
  lVar5 = *(long *)(param_1 + 0xa8);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x28);
  *(long **)(param_1 + 0x28) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
                    /* try { // try from 00a02ae4 to 00a02af3 has its CatchHandler @ 00a02d24 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b7f0;
  lVar5 = *(long *)(param_1 + 0xb0);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x50);
  *(long **)(param_1 + 0x50) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
                    /* try { // try from 00a02b80 to 00a02b8f has its CatchHandler @ 00a02d24 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b7f8;
  lVar5 = *(long *)(param_1 + 0xb8);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x78);
  *(long **)(param_1 + 0x78) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
                    /* try { // try from 00a02c1c to 00a02c2b has its CatchHandler @ 00a02d24 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  lVar5 = *(long *)(param_1 + 0xc0);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0xa0);
  *(long **)(param_1 + 0xa0) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  uVar2 = *(undefined4 *)(param_1 + 0xf4);
                    /* try { // try from 00a02cb8 to 00a02cdb has its CatchHandler @ 00a02d24 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(plVar4,param_2,uVar1,uVar2);
  plVar6 = *(long **)(param_1 + 200);
  *(long **)(param_1 + 200) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))();
    plVar4 = *(long **)(param_1 + 200);
  }
                    /* try { // try from 00a02d00 to 00a02d07 has its CatchHandler @ 00a02d24 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_1 = 1;
  return;
}


// ==== 00a02d38  FUN_00a02d38  size=256

void FUN_00a02d38(undefined8 *param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  FUN_00a0a868(param_1 + 3,param_3);
                    /* try { // try from 00a02d6c to 00a02d77 has its CatchHandler @ 00a02e54 */
  FUN_00a0a9f8(param_1 + 0x18,param_3,param_2);
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0xe0);
  *(undefined4 *)(param_1 + 0x22) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0xf4);
  *(undefined4 *)((long)param_1 + 0x114) = uVar2;
                    /* try { // try from 00a02d90 to 00a02db3 has its CatchHandler @ 00a02e68 */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(puVar3,param_2,uVar1,uVar2);
  param_1[0x21] = puVar3;
                    /* try { // try from 00a02dc4 to 00a02dcb has its CatchHandler @ 00a02e38 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 200));
  if (*param_3 != '\0') {
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  uVar4 = *param_1;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2b] = uVar4;
  param_1[0x32] = uVar4;
  param_1[0x33] = 0;
  param_1[0x3a] = uVar4;
  param_1[0x36] = uVar4;
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0x10000;
  return;
}


// ==== 00a02f14  FUN_00a02f14  size=208

void FUN_00a02f14(long param_1)

{
  void *__ptr;
  long *plVar1;
  
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  if (*(long *)(param_1 + 0x198) != 0) {
    *(long *)(param_1 + 0x1a0) = *(long *)(param_1 + 0x198);
  }
  if (*(long *)(param_1 + 0x178) != 0) {
    *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x178);
  }
  if (*(void **)(param_1 + 0x160) != (void *)0x0) {
    free(*(void **)(param_1 + 0x160));
  }
  if (*(long *)(param_1 + 0x140) != 0) {
    *(long *)(param_1 + 0x148) = *(long *)(param_1 + 0x140);
  }
  __ptr = *(void **)(param_1 + 0x128);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x130) = __ptr;
    free(__ptr);
  }
  plVar1 = *(long **)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x108) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0xd0) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 200);
  *(undefined8 *)(param_1 + 200) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  FUN_00a0ad98(param_1 + 0x20);
  return;
}


// ==== 00a02fe4  FUN_00a02fe4  size=620

void FUN_00a02fe4(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[0x18];
  param_1[0x18] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0x17];
  param_1[0x17] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0x16];
  param_1[0x16] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0x15];
  param_1[0x15] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0x14];
  param_1[0x14] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0x13];
  param_1[0x13] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0x12];
  param_1[0x12] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0x11];
  param_1[0x11] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0x10];
  param_1[0x10] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0xf];
  param_1[0xf] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0xe];
  param_1[0xe] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0xd];
  param_1[0xd] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0xc];
  param_1[0xc] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[0xb];
  param_1[0xb] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[10];
  param_1[10] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[9];
  param_1[9] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[8];
  param_1[8] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[7];
  param_1[7] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[6];
  param_1[6] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[4];
  param_1[4] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[3];
  param_1[3] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)param_1[1];
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a03244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03250  FUN_00a03250  size=248

void FUN_00a03250(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a03348();
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *(undefined4 *)(param_5 + 0xc);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x90);
  *(undefined8 *)(param_3 + 0x90) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x90) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0x10);
  uVar2 = *(undefined4 *)(param_5 + 0xc);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0xb8);
  *(undefined8 *)(param_3 + 0xb8) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a0332c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03348  FUN_00a03348  size=284

void FUN_00a03348(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a03464();
  if ((param_6 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 8);
    uVar2 = *(undefined4 *)(param_5 + 0xc);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a09124(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x68);
    *(undefined8 *)(param_3 + 0x68) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b7f8;
    lVar7 = *(long *)(param_3 + 0x88);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x68);
    *(long **)(param_3 + 0x68) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a03418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03464  FUN_00a03464  size=284

void FUN_00a03464(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a03580();
  if ((param_6 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 4);
    uVar2 = *(undefined4 *)(param_5 + 0xc);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a07e04(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x40);
    *(undefined8 *)(param_3 + 0x40) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b7f0;
    lVar7 = *(long *)(param_3 + 0x80);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x40);
    *(long **)(param_3 + 0x40) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a03534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03580  FUN_00a03580  size=376

void FUN_00a03580(undefined8 param_1,long param_2,long param_3,undefined4 *param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a036f8();
  uVar1 = param_4[4];
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar4 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar4,param_2,uVar1,uVar2);
  plVar5 = *(long **)(param_3 + 0xb0);
  *(undefined8 *)(param_3 + 0xb0) = uVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
  }
  if ((param_6 & 1) == 0) {
    uVar1 = *param_4;
    uVar2 = *(undefined4 *)(param_5 + 0xc);
    uVar4 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a06e6c(uVar4,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x18);
    *(undefined8 *)(param_3 + 0x18) = uVar4;
  }
  else {
    plVar6 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b7e8;
    lVar7 = *(long *)(param_3 + 0x78);
    plVar6[1] = param_2;
    plVar6[2] = 0;
    *(undefined1 *)(plVar6 + 3) = 0;
    plVar6[7] = 0;
    plVar6[8] = 0;
    plVar6[9] = 0;
    plVar6[10] = param_2;
    plVar6[0xb] = 0;
    plVar6[0xc] = 0;
    plVar6[0xd] = 0;
    plVar6[0xe] = param_2;
    plVar6[0xf] = 0;
    plVar6[0x10] = 0;
    plVar6[0x11] = 0;
    plVar6[0x12] = param_2;
    plVar6[0x13] = 0;
    plVar6[0x14] = 0;
    plVar6[0x15] = 0;
    plVar6[0x16] = param_2;
    *(undefined1 *)(plVar6 + 0x17) = 0;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar6 + 3) = 1;
    plVar6[2] = lVar8;
    plVar6[4] = *(long *)(lVar7 + 0x28);
    plVar6[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar6 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x18);
    *(long **)(param_3 + 0x18) = plVar6;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a036a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a036f8  FUN_00a036f8  size=248

void FUN_00a036f8(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a037f0();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x60);
  *(undefined8 *)(param_3 + 0x60) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x60) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x88);
  *(undefined8 *)(param_3 + 0x88) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a037d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a037f0  FUN_00a037f0  size=284

void FUN_00a037f0(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a0390c();
  if ((param_6 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 4);
    uVar2 = *(undefined4 *)(param_5 + 8);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a07e04(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x38);
    *(undefined8 *)(param_3 + 0x38) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b7f0;
    lVar7 = *(long *)(param_3 + 0x58);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x38);
    *(long **)(param_3 + 0x38) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a038c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a0390c  FUN_00a0390c  size=284

void FUN_00a0390c(undefined8 param_1,long param_2,long param_3,undefined4 *param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a03a28();
  if ((param_6 & 1) == 0) {
    uVar1 = *param_4;
    uVar2 = *(undefined4 *)(param_5 + 8);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a06e6c(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x10);
    *(undefined8 *)(param_3 + 0x10) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b7e8;
    lVar7 = *(long *)(param_3 + 0x50);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x10);
    *(long **)(param_3 + 0x10) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a039dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03a28  FUN_00a03a28  size=212

void FUN_00a03a28(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a03afc();
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a0559c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x80);
  *(undefined8 *)(param_3 + 0x80) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0x10);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a0559c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0xa8);
  *(undefined8 *)(param_3 + 0xa8) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a03ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03afc  FUN_00a03afc  size=248

void FUN_00a03afc(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a03bf4();
  uVar1 = *(undefined4 *)(param_4 + 4);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x30);
  *(undefined8 *)(param_3 + 0x30) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x30) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a0559c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x58);
  *(undefined8 *)(param_3 + 0x58) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a03bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03bf4  FUN_00a03bf4  size=376

void FUN_00a03bf4(undefined8 param_1,long param_2,long param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a03d6c();
  uVar1 = param_4[4];
  uVar2 = *param_5;
  uVar4 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a03f30(uVar4,param_2,uVar1,uVar2);
  plVar5 = *(long **)(param_3 + 0xa0);
  *(undefined8 *)(param_3 + 0xa0) = uVar4;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0xc0))();
  }
  if ((param_6 & 1) == 0) {
    uVar1 = *param_4;
    uVar2 = param_5[1];
    uVar4 = FUN_009b1504(param_2,0xc0,8);
    FUN_009b6ddc(uVar4,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 8);
    *(undefined8 *)(param_3 + 8) = uVar4;
  }
  else {
    plVar6 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b538;
    lVar7 = *(long *)(param_3 + 0x28);
    plVar6[1] = param_2;
    plVar6[2] = 0;
    *(undefined1 *)(plVar6 + 3) = 0;
    plVar6[7] = 0;
    plVar6[8] = 0;
    plVar6[9] = 0;
    plVar6[10] = param_2;
    plVar6[0xb] = 0;
    plVar6[0xc] = 0;
    plVar6[0xd] = 0;
    plVar6[0xe] = param_2;
    plVar6[0xf] = 0;
    plVar6[0x10] = 0;
    plVar6[0x11] = 0;
    plVar6[0x12] = param_2;
    plVar6[0x13] = 0;
    plVar6[0x14] = 0;
    plVar6[0x15] = 0;
    plVar6[0x16] = param_2;
    *(undefined1 *)(plVar6 + 0x17) = 0;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar6 + 3) = 1;
    plVar6[2] = lVar8;
    plVar6[4] = *(long *)(lVar7 + 0x28);
    plVar6[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar6 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 8);
    *(long **)(param_3 + 8) = plVar6;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a03d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03d6c  FUN_00a03d6c  size=212

void FUN_00a03d6c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a03e40();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a03f30(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x50);
  *(undefined8 *)(param_3 + 0x50) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a03f30(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x78);
  *(undefined8 *)(param_3 + 0x78) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a03e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03e40  FUN_00a03e40  size=240

void FUN_00a03e40(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b24cc(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b55c8(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[5];
  param_3[5] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a03f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a03f30  FUN_00a03f30  size=508

void FUN_00a03f30(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199b800 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (long)puVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_2;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = param_2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = param_2;
  *(undefined1 *)(param_1 + 0x17) = 0;
                    /* try { // try from 00a03f94 to 00a03fb7 has its CatchHandler @ 00a0412c */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_00a042c8(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00a040b4;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00a040b4;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a0403c;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a0403c:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a040a8;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a040a8:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00a040b4:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== 00a042c8  FUN_00a042c8  size=244

void FUN_00a042c8(undefined1 *param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  param_1[2] = 1;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = param_2;
  param_1[1] = param_3 == param_4;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = param_2;
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* try { // try from 00a043ac to 00a043b3 has its CatchHandler @ 00a044e0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x18);
    }
                    /* try { // try from 00a0431c to 00a04327 has its CatchHandler @ 00a044e0 */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_3 << 5,8);
    puVar1 = puVar2 + (long)param_3 * 4;
    *(undefined8 **)(param_1 + 0x18) = puVar2;
    *(undefined8 **)(param_1 + 0x20) = puVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x20) = puVar1;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = param_2;
  if (param_4 != 0) {
    if (param_4 < 0) {
                    /* try { // try from 00a043b4 to 00a043bb has its CatchHandler @ 00a043bc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x38);
    }
                    /* try { // try from 00a0436c to 00a04377 has its CatchHandler @ 00a043bc */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_4 << 5,8);
    puVar1 = puVar2 + (long)param_4 * 4;
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    *(undefined8 **)(param_1 + 0x40) = puVar2;
    *(undefined8 **)(param_1 + 0x48) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x40) = puVar1;
  }
  return;
}


// ==== 00a0457c  FUN_00a0457c  size=468

void FUN_00a0457c(long param_1,long *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  int *piVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  
  plVar4 = *(long **)(param_1 + 0x20);
  lVar6 = *plVar4;
  lVar8 = plVar4[1];
  if (lVar6 != lVar8) {
    if (*(int *)(param_1 + 0x30) == 0) {
      if (**(char **)(param_1 + 0x10) != '\0') {
        lStack_38 = param_2[1];
        local_40 = *param_2;
        local_30 = param_2[2];
        lStack_28 = param_2[3];
        FUN_00a04f4c(param_1,&local_40);
        return;
      }
      if (0 < (int)((ulong)(lVar8 - lVar6) >> 5)) {
        lVar9 = param_2[3];
        lVar10 = *param_2;
        lVar8 = 0;
        do {
          plVar2 = (long *)(lVar6 + lVar8 * 0x20);
          piVar7 = (int *)*plVar2;
          piVar3 = (int *)plVar2[1];
          if (piVar7 != piVar3) {
            do {
              puVar11 = *(undefined8 **)(piVar7 + 2);
              piVar5 = piVar7 + 4;
              uVar12 = *puVar11;
              puVar1 = (undefined8 *)
                       (lVar10 + lVar9 * ((int)lVar8 * 3 + param_3) * 8 +
                       (long)(param_4 + *piVar7 * 2) * 8);
              puVar1[1] = puVar11[1];
              *puVar1 = uVar12;
              uVar12 = puVar11[2];
              (puVar1 + lVar9)[1] = puVar11[3];
              puVar1[lVar9] = uVar12;
              uVar12 = puVar11[4];
              (puVar1 + lVar9 * 2)[1] = puVar11[5];
              puVar1[lVar9 * 2] = uVar12;
              piVar7 = piVar5;
            } while (piVar5 != piVar3);
            plVar4 = *(long **)(param_1 + 0x20);
          }
          lVar6 = *plVar4;
          lVar8 = lVar8 + 1;
        } while (lVar8 < (int)((ulong)(plVar4[1] - lVar6) >> 5));
      }
    }
    else if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < (int)((ulong)(lVar8 - lVar6) >> 5)) {
        lVar9 = param_2[3];
        lVar10 = *param_2;
        lVar8 = 0;
        do {
          plVar2 = (long *)(lVar6 + lVar8 * 0x20);
          piVar7 = (int *)*plVar2;
          piVar3 = (int *)plVar2[1];
          if (piVar7 != piVar3) {
            do {
              puVar11 = *(undefined8 **)(piVar7 + 2);
              piVar5 = piVar7 + 4;
              puVar1 = (undefined8 *)
                       (lVar10 + lVar9 * ((int)lVar8 * 3 + param_3) * 8 +
                       (long)(param_4 + *piVar7 * 2) * 8);
              *puVar1 = *puVar11;
              puVar1[1] = puVar11[3];
              puVar1[lVar9] = puVar11[1];
              puVar1[lVar9 + 1] = puVar11[4];
              puVar1[lVar9 * 2] = puVar11[2];
              puVar1[lVar9 << 1 | 1] = puVar11[5];
              piVar7 = piVar5;
            } while (piVar5 != piVar3);
            plVar4 = *(long **)(param_1 + 0x20);
          }
          lVar6 = *plVar4;
          lVar8 = lVar8 + 1;
        } while (lVar8 < (int)((ulong)(plVar4[1] - lVar6) >> 5));
      }
    }
    else {
      lStack_68 = param_2[1];
      local_70 = *param_2;
      local_60 = param_2[2];
      lStack_58 = param_2[3];
      FUN_00a05070(param_1,&local_70);
    }
  }
  return;
}


// ==== 00a04750  FUN_00a04750  size=320

void FUN_00a04750(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a047a4;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a04844:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a047a4;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a04844;
LAB_00a047a4:
        pdVar5 = (double *)
                 FUN_00a052c8(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = param_1 * *pdVar5 + 2.220446049250313e-16;
      pdVar5[3] = param_1 * pdVar5[3] + 2.220446049250313e-16;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a04890  FUN_00a04890  size=304

void FUN_00a04890(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a048dc;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a04978:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a048dc;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a04978;
LAB_00a048dc:
        pdVar5 = (double *)
                 FUN_00a052c8(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = *pdVar5 + param_1;
      pdVar5[3] = pdVar5[3] + param_1;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a049c0  FUN_00a049c0  size=460

void FUN_00a049c0(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            puVar7[3] = 0;
            puVar7[2] = 0;
            puVar7[5] = 0;
            puVar7[4] = 0;
            puVar7[1] = 0;
            *puVar7 = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199b808 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00a04a94:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a04a94;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00a04acc to 00a04ad3 has its CatchHandler @ 00a04b8c */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00a04a4c:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00a04a4c;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a04b90  FUN_00a04b90  size=168

long FUN_00a04b90(long param_1,uint param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  
  piVar2 = *(int **)(**(long **)(param_1 + 0x20) +
                    (-(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | (ulong)param_2 << 5));
  lVar1 = **(long **)(param_1 + 0x20) + (long)(int)param_2 * 0x20;
  if (*(char *)(*(long *)(param_1 + 0x10) + 2) == '\0') {
    piVar4 = piVar2;
    do {
      piVar2 = piVar4;
      if (piVar2 == *(int **)(lVar1 + 8)) goto LAB_00a04c34;
      piVar4 = piVar2 + 4;
    } while (*piVar2 != param_3);
  }
  else {
    piVar4 = *(int **)(lVar1 + 8);
    lVar1 = (long)piVar4 - (long)piVar2;
    if (lVar1 != 0) {
      uVar5 = lVar1 >> 4;
      piVar3 = piVar2;
      do {
        uVar6 = uVar5 >> 1;
        piVar2 = piVar3 + uVar6 * 4 + 4;
        uVar5 = uVar5 + ~uVar6;
        if (param_3 <= piVar3[uVar6 * 4]) {
          piVar2 = piVar3;
          uVar5 = uVar6;
        }
        piVar3 = piVar2;
      } while (uVar5 != 0);
    }
    if ((piVar2 == piVar4) || (*piVar2 != param_3)) goto LAB_00a04c34;
  }
  if (*(long *)(piVar2 + 2) != 0) {
    return *(long *)(piVar2 + 2);
  }
LAB_00a04c34:
  lVar1 = FUN_00a052c8();
  return lVar1;
}


// ==== 00a04c38  FUN_00a04c38  size=396

void FUN_00a04c38(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b800 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a04cfc;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a04cfc:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a04d6c;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a04d68;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a04d68:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a04d6c:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00a04dc4  FUN_00a04dc4  size=392

void FUN_00a04dc4(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b800 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
LAB_00a04e0c:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00a04e0c;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a04e84;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a04e84:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a04ef4;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a04ef0;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a04ef0:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a04ef4:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00a04f4c  FUN_00a04f4c  size=292

void FUN_00a04f4c(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  uint *puVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  plVar7 = *(long **)(param_1 + 0x20);
  lVar9 = *plVar7;
  if (0 < (int)((ulong)(plVar7[1] - lVar9) >> 5)) {
    uVar5 = 0;
    do {
      plVar1 = (long *)(lVar9 + uVar5 * 0x20);
      puVar6 = (uint *)*plVar1;
      puVar3 = (uint *)plVar1[1];
      if (puVar6 != puVar3) {
        do {
          puVar8 = *(undefined8 **)(puVar6 + 2);
          uVar4 = *puVar6;
          lVar9 = param_2[3];
          uVar10 = *puVar8;
          puVar2 = (undefined8 *)
                   (*param_2 + (long)(int)(param_4 + uVar4 * 2) * 8 +
                   lVar9 * ((int)uVar5 * 3 + param_3) * 8);
          puVar2[1] = puVar8[1];
          *puVar2 = uVar10;
          uVar10 = puVar8[2];
          (puVar2 + lVar9)[1] = puVar8[3];
          puVar2[lVar9] = uVar10;
          uVar10 = puVar8[4];
          (puVar2 + lVar9 * 2)[1] = puVar8[5];
          puVar2[lVar9 * 2] = uVar10;
          if (uVar5 != uVar4) {
            puVar8 = *(undefined8 **)(puVar6 + 2);
            lVar9 = param_2[3];
            puVar2 = (undefined8 *)
                     (*param_2 + (long)((int)uVar5 * 2 + param_4) * 8 +
                     lVar9 * (int)(uVar4 * 3 + param_3) * 8);
            *puVar2 = *puVar8;
            puVar2[1] = puVar8[3];
            puVar2[lVar9] = puVar8[1];
            (puVar2 + lVar9)[1] = puVar8[4];
            puVar2[lVar9 * 2] = puVar8[2];
            *(undefined8 *)((long)puVar2 + (lVar9 << 4 | 8U)) = puVar8[5];
          }
          puVar6 = puVar6 + 4;
        } while (puVar3 != puVar6);
        plVar7 = *(long **)(param_1 + 0x20);
      }
      lVar9 = *plVar7;
      uVar5 = uVar5 + 1;
    } while ((long)uVar5 < (long)(int)((ulong)(plVar7[1] - lVar9) >> 5));
  }
  return;
}


// ==== 00a05070  FUN_00a05070  size=292

void FUN_00a05070(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  uint *puVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  plVar7 = *(long **)(param_1 + 0x20);
  lVar9 = *plVar7;
  if (0 < (int)((ulong)(plVar7[1] - lVar9) >> 5)) {
    uVar5 = 0;
    do {
      plVar1 = (long *)(lVar9 + uVar5 * 0x20);
      puVar6 = (uint *)*plVar1;
      puVar3 = (uint *)plVar1[1];
      if (puVar6 != puVar3) {
        do {
          puVar8 = *(undefined8 **)(puVar6 + 2);
          uVar4 = *puVar6;
          lVar9 = param_2[3];
          puVar2 = (undefined8 *)
                   (*param_2 + (long)(int)(param_4 + uVar4 * 2) * 8 +
                   lVar9 * ((int)uVar5 * 3 + param_3) * 8);
          *puVar2 = *puVar8;
          puVar2[1] = puVar8[3];
          puVar2[lVar9] = puVar8[1];
          (puVar2 + lVar9)[1] = puVar8[4];
          puVar2[lVar9 * 2] = puVar8[2];
          *(undefined8 *)((long)puVar2 + (lVar9 << 4 | 8U)) = puVar8[5];
          if (uVar5 != uVar4) {
            puVar8 = *(undefined8 **)(puVar6 + 2);
            lVar9 = param_2[3];
            uVar10 = *puVar8;
            puVar2 = (undefined8 *)
                     (*param_2 + (long)((int)uVar5 * 2 + param_4) * 8 +
                     lVar9 * (int)(uVar4 * 3 + param_3) * 8);
            puVar2[1] = puVar8[1];
            *puVar2 = uVar10;
            uVar10 = puVar8[2];
            (puVar2 + lVar9)[1] = puVar8[3];
            puVar2[lVar9] = uVar10;
            uVar10 = puVar8[4];
            (puVar2 + lVar9 * 2)[1] = puVar8[5];
            puVar2[lVar9 * 2] = uVar10;
          }
          puVar6 = puVar6 + 4;
        } while (puVar3 != puVar6);
        plVar7 = *(long **)(param_1 + 0x20);
      }
      lVar9 = *plVar7;
      uVar5 = uVar5 + 1;
    } while ((long)uVar5 < (long)(int)((ulong)(plVar7[1] - lVar9) >> 5));
  }
  return;
}


// ==== 00a05194  FUN_00a05194  size=44

void FUN_00a05194(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199b808 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a051c0  FUN_00a051c0  size=28

void FUN_00a051c0(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199b808 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00a051dc  FUN_00a051dc  size=152

void FUN_00a051dc(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  
  lVar6 = *(long *)(param_1 + 8);
  plVar9 = *(long **)(lVar6 + 0x20);
  lVar11 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar11) >> 5)) {
    iVar3 = *param_2;
    iVar4 = *param_3;
    lVar7 = 0;
    iVar8 = 0;
    do {
      plVar1 = (long *)(lVar11 + lVar7 * 0x20);
      lVar11 = *plVar1;
      lVar2 = plVar1[1];
      if (lVar11 != lVar2) {
        do {
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = iVar8 / iVar4;
          }
          if (iVar8 - iVar5 * iVar4 == iVar3) {
            puVar10 = *(undefined8 **)(lVar11 + 8);
            puVar10[3] = 0;
            puVar10[2] = 0;
            puVar10[5] = 0;
            puVar10[4] = 0;
            puVar10[1] = 0;
            *puVar10 = 0;
          }
          lVar11 = lVar11 + 0x10;
          iVar8 = iVar8 + 1;
        } while (lVar2 != lVar11);
        plVar9 = *(long **)(lVar6 + 0x20);
      }
      lVar11 = *plVar9;
      lVar7 = lVar7 + 1;
    } while (lVar7 < (int)((ulong)(plVar9[1] - lVar11) >> 5));
  }
  return;
}


// ==== 00a05274  FUN_00a05274  size=72

long FUN_00a05274(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b810) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b810),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a052bc  FUN_00a052bc  size=12

undefined * FUN_00a052bc(void)

{
  return PTR_PTR_0199b818;
}


// ==== 00a052c8  FUN_00a052c8  size=724

long FUN_00a052c8(long param_1,int param_2,int param_3)

{
  ulong uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  size_t sVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  
  puVar3 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x10),0x38,8);
  puVar14 = puVar3 + 1;
  puVar3[2] = 0;
  *puVar14 = 0;
  puVar3[4] = 0;
  puVar3[3] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  lVar8 = (long)param_2;
  *puVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar3;
  plVar13 = (long *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20);
  plVar16 = plVar13 + 1;
  piVar11 = (int *)*plVar16;
  piVar9 = (int *)plVar13[2];
  if (piVar11 < piVar9) {
    *piVar11 = param_3;
    *(undefined8 **)(piVar11 + 2) = puVar14;
    *plVar16 = (long)(piVar11 + 4);
  }
  else {
    pvVar5 = (void *)*plVar13;
    sVar6 = (long)piVar11 - (long)pvVar5;
    lVar18 = (long)sVar6 >> 4;
    uVar1 = lVar18 + 1;
    if (uVar1 >> 0x3c != 0) goto LAB_00a05594;
    lVar17 = (long)piVar9 - (long)pvVar5;
    uVar12 = lVar17 >> 3;
    if (uVar1 <= uVar12) {
      uVar1 = uVar12;
    }
    if (0x7fffffffffffffe < (ulong)(lVar17 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar15 = 0;
      lVar17 = lVar18;
    }
    else {
      lVar15 = FUN_009b1504(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20 + 0x18),
                            uVar1 << 4,8);
      pvVar5 = (void *)*plVar13;
      sVar6 = *plVar16 - (long)pvVar5;
      lVar17 = (long)sVar6 >> 4;
    }
    piVar9 = (int *)(lVar15 + lVar18 * 0x10);
    *(undefined8 **)(piVar9 + 2) = puVar14;
    *piVar9 = param_3;
    if (0 < (long)sVar6) {
      memcpy(piVar9 + lVar17 * -4,pvVar5,sVar6);
    }
    *plVar13 = (long)(piVar9 + lVar17 * -4);
    *plVar16 = (long)(piVar9 + 4);
    plVar13[2] = lVar15 + uVar1 * 0x10;
  }
  lVar17 = (long)param_3;
  plVar13 = (long *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20);
  plVar16 = plVar13 + 1;
  piVar11 = (int *)*plVar16;
  piVar9 = (int *)plVar13[2];
  lVar18 = *(long *)(param_1 + 8) + 8;
  if (piVar11 < piVar9) {
    *piVar11 = param_2;
    *(long *)(piVar11 + 2) = lVar18;
    *plVar16 = (long)(piVar11 + 4);
    cVar2 = *(char *)(param_1 + 2);
  }
  else {
    pvVar5 = (void *)*plVar13;
    sVar6 = (long)piVar11 - (long)pvVar5;
    lVar15 = (long)sVar6 >> 4;
    uVar1 = lVar15 + 1;
    if (uVar1 >> 0x3c != 0) {
LAB_00a05594:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar13);
    }
    lVar10 = (long)piVar9 - (long)pvVar5;
    uVar12 = lVar10 >> 3;
    if (uVar1 <= uVar12) {
      uVar1 = uVar12;
    }
    if (0x7fffffffffffffe < (ulong)(lVar10 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
      lVar10 = lVar15;
    }
    else {
      lVar4 = FUN_009b1504(*(undefined8 *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20 + 0x18),
                           uVar1 << 4,8);
      pvVar5 = (void *)*plVar13;
      sVar6 = *plVar16 - (long)pvVar5;
      lVar10 = (long)sVar6 >> 4;
    }
    piVar9 = (int *)(lVar4 + lVar15 * 0x10);
    *(long *)(piVar9 + 2) = lVar18;
    *piVar9 = param_2;
    if (0 < (long)sVar6) {
      memcpy(piVar9 + lVar10 * -4,pvVar5,sVar6);
    }
    *plVar13 = (long)(piVar9 + lVar10 * -4);
    *plVar16 = (long)(piVar9 + 4);
    plVar13[2] = lVar4 + uVar1 * 0x10;
    cVar2 = *(char *)(param_1 + 2);
  }
  if (cVar2 != '\0') {
    plVar13 = (long *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20);
    lVar8 = *plVar13;
    plVar16 = (long *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20);
    lVar18 = *plVar16;
    iVar7 = (int)(plVar13[1] - lVar8 >> 4);
    if (((1 < iVar7) && (param_3 < *(int *)(lVar8 + (ulong)(iVar7 - 2) * 0x10))) ||
       ((iVar7 = (int)(plVar16[1] - lVar18 >> 4), 1 < iVar7 &&
        (param_2 < *(int *)(lVar18 + (ulong)(iVar7 - 2) * 0x10))))) {
      *(undefined1 *)(param_1 + 2) = 0;
    }
  }
  if (param_2 != param_3) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return *(long *)(param_1 + 8) + 8;
}


// ==== 00a0559c  FUN_00a0559c  size=508

void FUN_00a0559c(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199b820 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (long)puVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_2;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = param_2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = param_2;
  *(undefined1 *)(param_1 + 0x17) = 0;
                    /* try { // try from 00a05600 to 00a05623 has its CatchHandler @ 00a05798 */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_00a05934(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00a05720;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00a05720;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a056a8;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a056a8:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a05714;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a05714:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00a05720:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== 00a05934  FUN_00a05934  size=244

void FUN_00a05934(undefined1 *param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  param_1[2] = 1;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = param_2;
  param_1[1] = param_3 == param_4;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = param_2;
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* try { // try from 00a05a18 to 00a05a1f has its CatchHandler @ 00a05b4c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x18);
    }
                    /* try { // try from 00a05988 to 00a05993 has its CatchHandler @ 00a05b4c */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_3 << 5,8);
    puVar1 = puVar2 + (long)param_3 * 4;
    *(undefined8 **)(param_1 + 0x18) = puVar2;
    *(undefined8 **)(param_1 + 0x20) = puVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x20) = puVar1;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = param_2;
  if (param_4 != 0) {
    if (param_4 < 0) {
                    /* try { // try from 00a05a20 to 00a05a27 has its CatchHandler @ 00a05a28 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x38);
    }
                    /* try { // try from 00a059d8 to 00a059e3 has its CatchHandler @ 00a05a28 */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_4 << 5,8);
    puVar1 = puVar2 + (long)param_4 * 4;
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    *(undefined8 **)(param_1 + 0x40) = puVar2;
    *(undefined8 **)(param_1 + 0x48) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x40) = puVar1;
  }
  return;
}


// ==== 00a05be8  FUN_00a05be8  size=400

void FUN_00a05be8(long param_1,long *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  
  plVar6 = *(long **)(param_1 + 0x20);
  lVar8 = *plVar6;
  if (lVar8 != plVar6[1]) {
    if (*(int *)(param_1 + 0x30) == 0) {
      if (**(char **)(param_1 + 0x10) != '\0') {
        lStack_38 = param_2[1];
        local_40 = *param_2;
        local_30 = param_2[2];
        lStack_28 = param_2[3];
        FUN_00a06598(param_1,&local_40);
        return;
      }
      if (0 < (int)((ulong)(plVar6[1] - lVar8) >> 5)) {
        lVar10 = param_2[3];
        lVar11 = *param_2;
        lVar9 = 0;
        do {
          plVar2 = (long *)(lVar8 + lVar9 * 0x20);
          piVar4 = (int *)*plVar2;
          piVar3 = (int *)plVar2[1];
          if (piVar4 != piVar3) {
            do {
              puVar7 = *(undefined8 **)(piVar4 + 2);
              piVar5 = piVar4 + 4;
              uVar12 = *puVar7;
              puVar1 = (undefined8 *)
                       (lVar11 + lVar10 * ((int)lVar9 * 3 + param_3) * 8 +
                       (long)(param_4 + *piVar4 * 6) * 8);
              puVar1[1] = puVar7[1];
              *puVar1 = uVar12;
              uVar12 = puVar7[2];
              puVar1[3] = puVar7[3];
              puVar1[2] = uVar12;
              uVar12 = puVar7[4];
              puVar1[5] = puVar7[5];
              puVar1[4] = uVar12;
              uVar12 = puVar7[6];
              (puVar1 + lVar10)[1] = puVar7[7];
              puVar1[lVar10] = uVar12;
              uVar12 = puVar7[8];
              (puVar1 + lVar10 + 2)[1] = puVar7[9];
              puVar1[lVar10 + 2] = uVar12;
              uVar12 = puVar7[10];
              (puVar1 + lVar10 + 4)[1] = puVar7[0xb];
              puVar1[lVar10 + 4] = uVar12;
              uVar12 = puVar7[0xc];
              (puVar1 + lVar10 * 2)[1] = puVar7[0xd];
              puVar1[lVar10 * 2] = uVar12;
              uVar12 = puVar7[0xe];
              (puVar1 + lVar10 * 2 + 2)[1] = puVar7[0xf];
              puVar1[lVar10 * 2 + 2] = uVar12;
              uVar12 = puVar7[0x10];
              (puVar1 + lVar10 * 2 + 4)[1] = puVar7[0x11];
              puVar1[lVar10 * 2 + 4] = uVar12;
              piVar4 = piVar5;
            } while (piVar5 != piVar3);
            plVar6 = *(long **)(param_1 + 0x20);
          }
          lVar8 = *plVar6;
          lVar9 = lVar9 + 1;
        } while (lVar9 < (int)((ulong)(plVar6[1] - lVar8) >> 5));
      }
    }
    else {
      if (**(char **)(param_1 + 0x10) == '\0') {
        lStack_98 = param_2[1];
        local_a0 = *param_2;
        local_90 = param_2[2];
        lStack_88 = param_2[3];
        FUN_00a06910(param_1,&local_a0);
        return;
      }
      lStack_68 = param_2[1];
      local_70 = *param_2;
      local_60 = param_2[2];
      lStack_58 = param_2[3];
      FUN_00a06754(param_1,&local_70);
    }
  }
  return;
}


// ==== 00a05d78  FUN_00a05d78  size=332

void FUN_00a05d78(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a05dcc;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a05e78:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a05dcc;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a05e78;
LAB_00a05dcc:
        pdVar5 = (double *)
                 FUN_00a06b80(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = param_1 * *pdVar5 + 2.220446049250313e-16;
      pdVar5[7] = param_1 * pdVar5[7] + 2.220446049250313e-16;
      pdVar5[0xe] = param_1 * pdVar5[0xe] + 2.220446049250313e-16;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a05ec4  FUN_00a05ec4  size=316

void FUN_00a05ec4(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a05f10;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a05fb8:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a05f10;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a05fb8;
LAB_00a05f10:
        pdVar5 = (double *)
                 FUN_00a06b80(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = *pdVar5 + param_1;
      pdVar5[7] = pdVar5[7] + param_1;
      pdVar5[0xe] = pdVar5[0xe] + param_1;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a06000  FUN_00a06000  size=472

void FUN_00a06000(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            puVar7[0xf] = 0;
            puVar7[0xe] = 0;
            puVar7[0x11] = 0;
            puVar7[0x10] = 0;
            puVar7[0xb] = 0;
            puVar7[10] = 0;
            puVar7[0xd] = 0;
            puVar7[0xc] = 0;
            puVar7[7] = 0;
            puVar7[6] = 0;
            puVar7[9] = 0;
            puVar7[8] = 0;
            puVar7[3] = 0;
            puVar7[2] = 0;
            puVar7[5] = 0;
            puVar7[4] = 0;
            puVar7[1] = 0;
            *puVar7 = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199b828 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00a060d4:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a060d4;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00a0610c to 00a06113 has its CatchHandler @ 00a061d8 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00a0608c:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00a0608c;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a061dc  FUN_00a061dc  size=168

long FUN_00a061dc(long param_1,uint param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  
  piVar2 = *(int **)(**(long **)(param_1 + 0x20) +
                    (-(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | (ulong)param_2 << 5));
  lVar1 = **(long **)(param_1 + 0x20) + (long)(int)param_2 * 0x20;
  if (*(char *)(*(long *)(param_1 + 0x10) + 2) == '\0') {
    piVar4 = piVar2;
    do {
      piVar2 = piVar4;
      if (piVar2 == *(int **)(lVar1 + 8)) goto LAB_00a06280;
      piVar4 = piVar2 + 4;
    } while (*piVar2 != param_3);
  }
  else {
    piVar4 = *(int **)(lVar1 + 8);
    lVar1 = (long)piVar4 - (long)piVar2;
    if (lVar1 != 0) {
      uVar5 = lVar1 >> 4;
      piVar3 = piVar2;
      do {
        uVar6 = uVar5 >> 1;
        piVar2 = piVar3 + uVar6 * 4 + 4;
        uVar5 = uVar5 + ~uVar6;
        if (param_3 <= piVar3[uVar6 * 4]) {
          piVar2 = piVar3;
          uVar5 = uVar6;
        }
        piVar3 = piVar2;
      } while (uVar5 != 0);
    }
    if ((piVar2 == piVar4) || (*piVar2 != param_3)) goto LAB_00a06280;
  }
  if (*(long *)(piVar2 + 2) != 0) {
    return *(long *)(piVar2 + 2);
  }
LAB_00a06280:
  lVar1 = FUN_00a06b80();
  return lVar1;
}


// ==== 00a06284  FUN_00a06284  size=396

void FUN_00a06284(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b820 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a06348;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a06348:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a063b8;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a063b4;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a063b4:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a063b8:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00a06410  FUN_00a06410  size=392

void FUN_00a06410(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b820 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
LAB_00a06458:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00a06458;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a064d0;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a064d0:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a06540;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a0653c;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a0653c:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a06540:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00a06598  FUN_00a06598  size=444

void FUN_00a06598(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  
  plVar8 = *(long **)(param_1 + 0x20);
  lVar10 = *plVar8;
  if (0 < (int)((ulong)(plVar8[1] - lVar10) >> 5)) {
    uVar6 = 0;
    do {
      plVar1 = (long *)(lVar10 + uVar6 * 0x20);
      puVar7 = (uint *)*plVar1;
      puVar4 = (uint *)plVar1[1];
      if (puVar7 != puVar4) {
        do {
          puVar9 = *(undefined8 **)(puVar7 + 2);
          uVar5 = *puVar7;
          lVar10 = param_2[3];
          uVar11 = *puVar9;
          puVar2 = (undefined8 *)
                   (*param_2 + (long)(int)(param_4 + uVar5 * 6) * 8 +
                   lVar10 * ((int)uVar6 * 3 + param_3) * 8);
          puVar2[1] = puVar9[1];
          *puVar2 = uVar11;
          uVar11 = puVar9[2];
          puVar3 = puVar2 + lVar10;
          puVar2[3] = puVar9[3];
          puVar2[2] = uVar11;
          uVar11 = puVar9[4];
          puVar2[5] = puVar9[5];
          puVar2[4] = uVar11;
          uVar11 = puVar9[6];
          puVar2 = puVar2 + lVar10 * 2;
          puVar3[1] = puVar9[7];
          *puVar3 = uVar11;
          uVar11 = puVar9[8];
          puVar3[3] = puVar9[9];
          puVar3[2] = uVar11;
          uVar11 = puVar9[10];
          puVar3[5] = puVar9[0xb];
          puVar3[4] = uVar11;
          uVar11 = puVar9[0xc];
          puVar2[1] = puVar9[0xd];
          *puVar2 = uVar11;
          uVar11 = puVar9[0xe];
          puVar2[3] = puVar9[0xf];
          puVar2[2] = uVar11;
          uVar11 = puVar9[0x10];
          puVar2[5] = puVar9[0x11];
          puVar2[4] = uVar11;
          if (uVar6 != uVar5) {
            puVar9 = *(undefined8 **)(puVar7 + 2);
            lVar10 = param_2[3];
            puVar3 = (undefined8 *)
                     (*param_2 + (long)(param_4 + (int)uVar6 * 6) * 8 +
                     lVar10 * (int)(uVar5 * 3 + param_3) * 8);
            *puVar3 = *puVar9;
            puVar2 = puVar3 + lVar10;
            puVar3[1] = puVar9[3];
            puVar3[2] = puVar9[6];
            puVar3[3] = puVar9[9];
            puVar3[4] = puVar9[0xc];
            puVar3[5] = puVar9[0xf];
            *puVar2 = puVar9[1];
            puVar2[1] = puVar9[4];
            puVar2[2] = puVar9[7];
            puVar2[3] = puVar9[10];
            puVar2[4] = puVar9[0xd];
            puVar2[5] = puVar9[0x10];
            puVar2 = puVar3 + lVar10 * 2;
            *puVar2 = puVar9[2];
            *(undefined8 *)((long)puVar3 + (lVar10 << 4 | 8U)) = puVar9[5];
            puVar2[2] = puVar9[8];
            puVar2[3] = puVar9[0xb];
            puVar2[4] = puVar9[0xe];
            puVar2[5] = puVar9[0x11];
          }
          puVar7 = puVar7 + 4;
        } while (puVar4 != puVar7);
        plVar8 = *(long **)(param_1 + 0x20);
      }
      lVar10 = *plVar8;
      uVar6 = uVar6 + 1;
    } while ((long)uVar6 < (long)(int)((ulong)(plVar8[1] - lVar10) >> 5));
  }
  return;
}


// ==== 00a06754  FUN_00a06754  size=444

void FUN_00a06754(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  
  plVar8 = *(long **)(param_1 + 0x20);
  lVar10 = *plVar8;
  if (0 < (int)((ulong)(plVar8[1] - lVar10) >> 5)) {
    uVar6 = 0;
    do {
      plVar1 = (long *)(lVar10 + uVar6 * 0x20);
      puVar7 = (uint *)*plVar1;
      puVar4 = (uint *)plVar1[1];
      if (puVar7 != puVar4) {
        do {
          puVar9 = *(undefined8 **)(puVar7 + 2);
          uVar5 = *puVar7;
          lVar10 = param_2[3];
          puVar2 = (undefined8 *)
                   (*param_2 + (long)(int)(param_4 + uVar5 * 6) * 8 +
                   lVar10 * ((int)uVar6 * 3 + param_3) * 8);
          *puVar2 = *puVar9;
          puVar3 = puVar2 + lVar10;
          puVar2[1] = puVar9[3];
          puVar2[2] = puVar9[6];
          puVar2[3] = puVar9[9];
          puVar2[4] = puVar9[0xc];
          puVar2[5] = puVar9[0xf];
          *puVar3 = puVar9[1];
          puVar3[1] = puVar9[4];
          puVar3[2] = puVar9[7];
          puVar3[3] = puVar9[10];
          puVar3[4] = puVar9[0xd];
          puVar3[5] = puVar9[0x10];
          puVar3 = puVar2 + lVar10 * 2;
          *puVar3 = puVar9[2];
          *(undefined8 *)((long)puVar2 + (lVar10 << 4 | 8U)) = puVar9[5];
          puVar3[2] = puVar9[8];
          puVar3[3] = puVar9[0xb];
          puVar3[4] = puVar9[0xe];
          puVar3[5] = puVar9[0x11];
          if (uVar6 != uVar5) {
            puVar9 = *(undefined8 **)(puVar7 + 2);
            lVar10 = param_2[3];
            uVar11 = *puVar9;
            puVar3 = (undefined8 *)
                     (*param_2 + (long)(param_4 + (int)uVar6 * 6) * 8 +
                     lVar10 * (int)(uVar5 * 3 + param_3) * 8);
            puVar3[1] = puVar9[1];
            *puVar3 = uVar11;
            uVar11 = puVar9[2];
            puVar2 = puVar3 + lVar10;
            puVar3[3] = puVar9[3];
            puVar3[2] = uVar11;
            uVar11 = puVar9[4];
            puVar3[5] = puVar9[5];
            puVar3[4] = uVar11;
            uVar11 = puVar9[6];
            puVar3 = puVar3 + lVar10 * 2;
            puVar2[1] = puVar9[7];
            *puVar2 = uVar11;
            uVar11 = puVar9[8];
            puVar2[3] = puVar9[9];
            puVar2[2] = uVar11;
            uVar11 = puVar9[10];
            puVar2[5] = puVar9[0xb];
            puVar2[4] = uVar11;
            uVar11 = puVar9[0xc];
            puVar3[1] = puVar9[0xd];
            *puVar3 = uVar11;
            uVar11 = puVar9[0xe];
            puVar3[3] = puVar9[0xf];
            puVar3[2] = uVar11;
            uVar11 = puVar9[0x10];
            puVar3[5] = puVar9[0x11];
            puVar3[4] = uVar11;
          }
          puVar7 = puVar7 + 4;
        } while (puVar4 != puVar7);
        plVar8 = *(long **)(param_1 + 0x20);
      }
      lVar10 = *plVar8;
      uVar6 = uVar6 + 1;
    } while ((long)uVar6 < (long)(int)((ulong)(plVar8[1] - lVar10) >> 5));
  }
  return;
}


// ==== 00a06910  FUN_00a06910  size=304

void FUN_00a06910(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  
  plVar8 = *(long **)(param_1 + 0x20);
  lVar10 = *plVar8;
  if (0 < (int)((ulong)(plVar8[1] - lVar10) >> 5)) {
    lVar5 = 0;
    do {
      plVar1 = (long *)(lVar10 + lVar5 * 0x20);
      piVar6 = (int *)*plVar1;
      piVar4 = (int *)plVar1[1];
      if (piVar6 != piVar4) {
        do {
          puVar9 = *(undefined8 **)(piVar6 + 2);
          piVar7 = piVar6 + 4;
          lVar10 = param_2[3];
          puVar2 = (undefined8 *)
                   (*param_2 + (long)(param_4 + *piVar6 * 6) * 8 +
                   lVar10 * ((int)lVar5 * 3 + param_3) * 8);
          *puVar2 = *puVar9;
          puVar3 = puVar2 + lVar10;
          puVar2[1] = puVar9[3];
          puVar2[2] = puVar9[6];
          puVar2[3] = puVar9[9];
          puVar2[4] = puVar9[0xc];
          puVar2[5] = puVar9[0xf];
          *puVar3 = puVar9[1];
          puVar3[1] = puVar9[4];
          puVar3[2] = puVar9[7];
          puVar3[3] = puVar9[10];
          puVar3[4] = puVar9[0xd];
          puVar3[5] = puVar9[0x10];
          puVar3 = puVar2 + lVar10 * 2;
          *puVar3 = puVar9[2];
          *(undefined8 *)((long)puVar2 + (lVar10 << 4 | 8U)) = puVar9[5];
          puVar3[2] = puVar9[8];
          puVar3[3] = puVar9[0xb];
          puVar3[4] = puVar9[0xe];
          puVar3[5] = puVar9[0x11];
          piVar6 = piVar7;
        } while (piVar7 != piVar4);
        plVar8 = *(long **)(param_1 + 0x20);
      }
      lVar10 = *plVar8;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (int)((ulong)(plVar8[1] - lVar10) >> 5));
  }
  return;
}


// ==== 00a06a40  FUN_00a06a40  size=44

void FUN_00a06a40(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199b828 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a06a6c  FUN_00a06a6c  size=28

void FUN_00a06a6c(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199b828 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00a06a88  FUN_00a06a88  size=164

void FUN_00a06a88(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  
  lVar6 = *(long *)(param_1 + 8);
  plVar9 = *(long **)(lVar6 + 0x20);
  lVar11 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar11) >> 5)) {
    iVar3 = *param_2;
    iVar4 = *param_3;
    lVar7 = 0;
    iVar8 = 0;
    do {
      plVar1 = (long *)(lVar11 + lVar7 * 0x20);
      lVar11 = *plVar1;
      lVar2 = plVar1[1];
      if (lVar11 != lVar2) {
        do {
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = iVar8 / iVar4;
          }
          if (iVar8 - iVar5 * iVar4 == iVar3) {
            puVar10 = *(undefined8 **)(lVar11 + 8);
            puVar10[0xf] = 0;
            puVar10[0xe] = 0;
            puVar10[0x11] = 0;
            puVar10[0x10] = 0;
            puVar10[0xb] = 0;
            puVar10[10] = 0;
            puVar10[0xd] = 0;
            puVar10[0xc] = 0;
            puVar10[7] = 0;
            puVar10[6] = 0;
            puVar10[9] = 0;
            puVar10[8] = 0;
            puVar10[3] = 0;
            puVar10[2] = 0;
            puVar10[5] = 0;
            puVar10[4] = 0;
            puVar10[1] = 0;
            *puVar10 = 0;
          }
          lVar11 = lVar11 + 0x10;
          iVar8 = iVar8 + 1;
        } while (lVar2 != lVar11);
        plVar9 = *(long **)(lVar6 + 0x20);
      }
      lVar11 = *plVar9;
      lVar7 = lVar7 + 1;
    } while (lVar7 < (int)((ulong)(plVar9[1] - lVar11) >> 5));
  }
  return;
}


// ==== 00a06b2c  FUN_00a06b2c  size=72

long FUN_00a06b2c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b830) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b830),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a06b74  FUN_00a06b74  size=12

undefined * FUN_00a06b74(void)

{
  return PTR_PTR_0199b838;
}


// ==== 00a06b80  FUN_00a06b80  size=748

long FUN_00a06b80(long param_1,int param_2,int param_3)

{
  ulong uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  size_t sVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  
  puVar3 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x10),0x98,8);
  puVar14 = puVar3 + 1;
  puVar3[2] = 0;
  *puVar14 = 0;
  puVar3[4] = 0;
  puVar3[3] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  puVar3[0xe] = 0;
  puVar3[0xd] = 0;
  puVar3[0x10] = 0;
  puVar3[0xf] = 0;
  puVar3[0x12] = 0;
  puVar3[0x11] = 0;
  lVar8 = (long)param_2;
  *puVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar3;
  plVar13 = (long *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20);
  plVar16 = plVar13 + 1;
  piVar11 = (int *)*plVar16;
  piVar9 = (int *)plVar13[2];
  if (piVar11 < piVar9) {
    *piVar11 = param_3;
    *(undefined8 **)(piVar11 + 2) = puVar14;
    *plVar16 = (long)(piVar11 + 4);
  }
  else {
    pvVar5 = (void *)*plVar13;
    sVar6 = (long)piVar11 - (long)pvVar5;
    lVar18 = (long)sVar6 >> 4;
    uVar1 = lVar18 + 1;
    if (uVar1 >> 0x3c != 0) goto LAB_00a06e64;
    lVar17 = (long)piVar9 - (long)pvVar5;
    uVar12 = lVar17 >> 3;
    if (uVar1 <= uVar12) {
      uVar1 = uVar12;
    }
    if (0x7fffffffffffffe < (ulong)(lVar17 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar15 = 0;
      lVar17 = lVar18;
    }
    else {
      lVar15 = FUN_009b1504(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20 + 0x18),
                            uVar1 << 4,8);
      pvVar5 = (void *)*plVar13;
      sVar6 = *plVar16 - (long)pvVar5;
      lVar17 = (long)sVar6 >> 4;
    }
    piVar9 = (int *)(lVar15 + lVar18 * 0x10);
    *(undefined8 **)(piVar9 + 2) = puVar14;
    *piVar9 = param_3;
    if (0 < (long)sVar6) {
      memcpy(piVar9 + lVar17 * -4,pvVar5,sVar6);
    }
    *plVar13 = (long)(piVar9 + lVar17 * -4);
    *plVar16 = (long)(piVar9 + 4);
    plVar13[2] = lVar15 + uVar1 * 0x10;
  }
  lVar17 = (long)param_3;
  plVar13 = (long *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20);
  plVar16 = plVar13 + 1;
  piVar11 = (int *)*plVar16;
  piVar9 = (int *)plVar13[2];
  lVar18 = *(long *)(param_1 + 8) + 8;
  if (piVar11 < piVar9) {
    *piVar11 = param_2;
    *(long *)(piVar11 + 2) = lVar18;
    *plVar16 = (long)(piVar11 + 4);
    cVar2 = *(char *)(param_1 + 2);
  }
  else {
    pvVar5 = (void *)*plVar13;
    sVar6 = (long)piVar11 - (long)pvVar5;
    lVar15 = (long)sVar6 >> 4;
    uVar1 = lVar15 + 1;
    if (uVar1 >> 0x3c != 0) {
LAB_00a06e64:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar13);
    }
    lVar10 = (long)piVar9 - (long)pvVar5;
    uVar12 = lVar10 >> 3;
    if (uVar1 <= uVar12) {
      uVar1 = uVar12;
    }
    if (0x7fffffffffffffe < (ulong)(lVar10 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
      lVar10 = lVar15;
    }
    else {
      lVar4 = FUN_009b1504(*(undefined8 *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20 + 0x18),
                           uVar1 << 4,8);
      pvVar5 = (void *)*plVar13;
      sVar6 = *plVar16 - (long)pvVar5;
      lVar10 = (long)sVar6 >> 4;
    }
    piVar9 = (int *)(lVar4 + lVar15 * 0x10);
    *(long *)(piVar9 + 2) = lVar18;
    *piVar9 = param_2;
    if (0 < (long)sVar6) {
      memcpy(piVar9 + lVar10 * -4,pvVar5,sVar6);
    }
    *plVar13 = (long)(piVar9 + lVar10 * -4);
    *plVar16 = (long)(piVar9 + 4);
    plVar13[2] = lVar4 + uVar1 * 0x10;
    cVar2 = *(char *)(param_1 + 2);
  }
  if (cVar2 != '\0') {
    plVar13 = (long *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20);
    lVar8 = *plVar13;
    plVar16 = (long *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20);
    lVar18 = *plVar16;
    iVar7 = (int)(plVar13[1] - lVar8 >> 4);
    if (((1 < iVar7) && (param_3 < *(int *)(lVar8 + (ulong)(iVar7 - 2) * 0x10))) ||
       ((iVar7 = (int)(plVar16[1] - lVar18 >> 4), 1 < iVar7 &&
        (param_2 < *(int *)(lVar18 + (ulong)(iVar7 - 2) * 0x10))))) {
      *(undefined1 *)(param_1 + 2) = 0;
    }
  }
  if (param_2 != param_3) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return *(long *)(param_1 + 8) + 8;
}


// ==== 00a06e6c  FUN_00a06e6c  size=508

void FUN_00a06e6c(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199b7e8 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (long)puVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_2;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = param_2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = param_2;
  *(undefined1 *)(param_1 + 0x17) = 0;
                    /* try { // try from 00a06ed0 to 00a06ef3 has its CatchHandler @ 00a07068 */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_00a042c8(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00a06ff0;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00a06ff0;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a06f78;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a06f78:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a06fe4;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a06fe4:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00a06ff0:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== 00a07204  FUN_00a07204  size=464

void FUN_00a07204(long param_1,long *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  int *piVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  
  plVar4 = *(long **)(param_1 + 0x20);
  lVar6 = *plVar4;
  lVar8 = plVar4[1];
  if (lVar6 != lVar8) {
    if (*(int *)(param_1 + 0x30) == 0) {
      if (**(char **)(param_1 + 0x10) != '\0') {
        lStack_38 = param_2[1];
        local_40 = *param_2;
        local_30 = param_2[2];
        lStack_28 = param_2[3];
        FUN_00a07b28(param_1,&local_40);
        return;
      }
      if (0 < (int)((ulong)(lVar8 - lVar6) >> 5)) {
        lVar9 = param_2[3];
        lVar10 = *param_2;
        lVar8 = 0;
        do {
          plVar2 = (long *)(lVar6 + lVar8 * 0x20);
          piVar7 = (int *)*plVar2;
          piVar3 = (int *)plVar2[1];
          if (piVar7 != piVar3) {
            do {
              puVar11 = *(undefined8 **)(piVar7 + 2);
              piVar5 = piVar7 + 4;
              uVar12 = *puVar11;
              puVar1 = (undefined8 *)
                       (lVar10 + lVar9 * (param_3 + (int)lVar8 * 2) * 8 +
                       (long)(*piVar7 * 3 + param_4) * 8);
              puVar1[1] = puVar11[1];
              *puVar1 = uVar12;
              puVar1[2] = puVar11[2];
              uVar12 = puVar11[3];
              (puVar1 + lVar9)[1] = puVar11[4];
              puVar1[lVar9] = uVar12;
              puVar1[lVar9 + 2] = puVar11[5];
              piVar7 = piVar5;
            } while (piVar5 != piVar3);
            plVar4 = *(long **)(param_1 + 0x20);
          }
          lVar6 = *plVar4;
          lVar8 = lVar8 + 1;
        } while (lVar8 < (int)((ulong)(plVar4[1] - lVar6) >> 5));
      }
    }
    else if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < (int)((ulong)(lVar8 - lVar6) >> 5)) {
        lVar9 = param_2[3];
        lVar10 = *param_2;
        lVar8 = 0;
        do {
          plVar2 = (long *)(lVar6 + lVar8 * 0x20);
          piVar7 = (int *)*plVar2;
          piVar3 = (int *)plVar2[1];
          if (piVar7 != piVar3) {
            do {
              puVar11 = *(undefined8 **)(piVar7 + 2);
              piVar5 = piVar7 + 4;
              puVar1 = (undefined8 *)
                       (lVar10 + lVar9 * (param_3 + (int)lVar8 * 2) * 8 +
                       (long)(*piVar7 * 3 + param_4) * 8);
              *puVar1 = *puVar11;
              puVar1[1] = puVar11[2];
              puVar1[2] = puVar11[4];
              puVar1[lVar9] = puVar11[1];
              puVar1[lVar9 + 1] = puVar11[3];
              puVar1[lVar9 + 2] = puVar11[5];
              piVar7 = piVar5;
            } while (piVar5 != piVar3);
            plVar4 = *(long **)(param_1 + 0x20);
          }
          lVar6 = *plVar4;
          lVar8 = lVar8 + 1;
        } while (lVar8 < (int)((ulong)(plVar4[1] - lVar6) >> 5));
      }
    }
    else {
      lStack_68 = param_2[1];
      local_70 = *param_2;
      local_60 = param_2[2];
      lStack_58 = param_2[3];
      FUN_00a07c48(param_1,&local_70);
    }
  }
  return;
}


// ==== 00a073d4  FUN_00a073d4  size=320

void FUN_00a073d4(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a07428;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a074c8:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a07428;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a074c8;
LAB_00a07428:
        pdVar5 = (double *)
                 FUN_00a052c8(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = param_1 * *pdVar5 + 2.220446049250313e-16;
      pdVar5[4] = param_1 * pdVar5[4] + 2.220446049250313e-16;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a07514  FUN_00a07514  size=304

void FUN_00a07514(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a07560;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a075fc:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a07560;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a075fc;
LAB_00a07560:
        pdVar5 = (double *)
                 FUN_00a052c8(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = *pdVar5 + param_1;
      pdVar5[4] = pdVar5[4] + param_1;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a07644  FUN_00a07644  size=460

void FUN_00a07644(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            puVar7[3] = 0;
            puVar7[2] = 0;
            puVar7[5] = 0;
            puVar7[4] = 0;
            puVar7[1] = 0;
            *puVar7 = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199b840 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00a07718:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a07718;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00a07750 to 00a07757 has its CatchHandler @ 00a07810 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00a076d0:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00a076d0;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a07814  FUN_00a07814  size=396

void FUN_00a07814(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b7e8 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a078d8;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a078d8:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a07948;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a07944;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a07944:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a07948:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00a079a0  FUN_00a079a0  size=392

void FUN_00a079a0(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b7e8 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
LAB_00a079e8:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00a079e8;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a07a60;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a07a60:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a07ad0;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a07acc;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a07acc:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a07ad0:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00a07b28  FUN_00a07b28  size=288

void FUN_00a07b28(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  uint *puVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  plVar7 = *(long **)(param_1 + 0x20);
  lVar9 = *plVar7;
  if (0 < (int)((ulong)(plVar7[1] - lVar9) >> 5)) {
    uVar5 = 0;
    do {
      plVar1 = (long *)(lVar9 + uVar5 * 0x20);
      puVar6 = (uint *)*plVar1;
      puVar3 = (uint *)plVar1[1];
      if (puVar6 != puVar3) {
        do {
          uVar4 = *puVar6;
          puVar8 = *(undefined8 **)(puVar6 + 2);
          lVar9 = param_2[3];
          uVar10 = *puVar8;
          puVar2 = (undefined8 *)
                   (*param_2 + (long)(int)(uVar4 * 3 + param_4) * 8 +
                   lVar9 * ((int)uVar5 * 2 + param_3) * 8);
          puVar2[1] = puVar8[1];
          *puVar2 = uVar10;
          puVar2[2] = puVar8[2];
          uVar10 = puVar8[3];
          puVar2 = puVar2 + lVar9;
          puVar2[1] = puVar8[4];
          *puVar2 = uVar10;
          puVar2[2] = puVar8[5];
          if (uVar5 != uVar4) {
            puVar8 = *(undefined8 **)(puVar6 + 2);
            lVar9 = param_2[3];
            puVar2 = (undefined8 *)
                     (*param_2 + (long)((int)uVar5 * 3 + param_4) * 8 +
                     lVar9 * (int)(param_3 + uVar4 * 2) * 8);
            *puVar2 = *puVar8;
            puVar2[1] = puVar8[2];
            puVar2[2] = puVar8[4];
            puVar2 = puVar2 + lVar9;
            *puVar2 = puVar8[1];
            puVar2[1] = puVar8[3];
            puVar2[2] = puVar8[5];
          }
          puVar6 = puVar6 + 4;
        } while (puVar3 != puVar6);
        plVar7 = *(long **)(param_1 + 0x20);
      }
      lVar9 = *plVar7;
      uVar5 = uVar5 + 1;
    } while ((long)uVar5 < (long)(int)((ulong)(plVar7[1] - lVar9) >> 5));
  }
  return;
}


// ==== 00a07c48  FUN_00a07c48  size=288

void FUN_00a07c48(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  uint *puVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  plVar7 = *(long **)(param_1 + 0x20);
  lVar9 = *plVar7;
  if (0 < (int)((ulong)(plVar7[1] - lVar9) >> 5)) {
    uVar5 = 0;
    do {
      plVar1 = (long *)(lVar9 + uVar5 * 0x20);
      puVar6 = (uint *)*plVar1;
      puVar3 = (uint *)plVar1[1];
      if (puVar6 != puVar3) {
        do {
          uVar4 = *puVar6;
          puVar8 = *(undefined8 **)(puVar6 + 2);
          lVar9 = param_2[3];
          puVar2 = (undefined8 *)
                   (*param_2 + (long)(int)(uVar4 * 3 + param_4) * 8 +
                   lVar9 * ((int)uVar5 * 2 + param_3) * 8);
          *puVar2 = *puVar8;
          puVar2[1] = puVar8[2];
          puVar2[2] = puVar8[4];
          puVar2 = puVar2 + lVar9;
          *puVar2 = puVar8[1];
          puVar2[1] = puVar8[3];
          puVar2[2] = puVar8[5];
          if (uVar5 != uVar4) {
            puVar8 = *(undefined8 **)(puVar6 + 2);
            lVar9 = param_2[3];
            uVar10 = *puVar8;
            puVar2 = (undefined8 *)
                     (*param_2 + (long)((int)uVar5 * 3 + param_4) * 8 +
                     lVar9 * (int)(param_3 + uVar4 * 2) * 8);
            puVar2[1] = puVar8[1];
            *puVar2 = uVar10;
            puVar2[2] = puVar8[2];
            uVar10 = puVar8[3];
            puVar2 = puVar2 + lVar9;
            puVar2[1] = puVar8[4];
            *puVar2 = uVar10;
            puVar2[2] = puVar8[5];
          }
          puVar6 = puVar6 + 4;
        } while (puVar3 != puVar6);
        plVar7 = *(long **)(param_1 + 0x20);
      }
      lVar9 = *plVar7;
      uVar5 = uVar5 + 1;
    } while ((long)uVar5 < (long)(int)((ulong)(plVar7[1] - lVar9) >> 5));
  }
  return;
}


// ==== 00a07d68  FUN_00a07d68  size=44

void FUN_00a07d68(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199b840 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a07d94  FUN_00a07d94  size=28

void FUN_00a07d94(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199b840 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00a07db0  FUN_00a07db0  size=72

long FUN_00a07db0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b848) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b848),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a07df8  FUN_00a07df8  size=12

undefined * FUN_00a07df8(void)

{
  return PTR_PTR_0199b850;
}


// ==== 00a07e04  FUN_00a07e04  size=508

void FUN_00a07e04(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199b7f0 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (long)puVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_2;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = param_2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = param_2;
  *(undefined1 *)(param_1 + 0x17) = 0;
                    /* try { // try from 00a07e68 to 00a07e8b has its CatchHandler @ 00a08000 */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_00a05934(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00a07f88;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00a07f88;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a07f10;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a07f10:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a07f7c;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a07f7c:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00a07f88:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== 00a0819c  FUN_00a0819c  size=192

void FUN_00a0819c(long param_1,undefined8 *param_2)

{
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (**(long **)(param_1 + 0x20) != (*(long **)(param_1 + 0x20))[1]) {
    if (*(int *)(param_1 + 0x30) == 0) {
      if (**(char **)(param_1 + 0x10) != '\0') {
        uStack_38 = param_2[1];
        local_40 = *param_2;
        local_30 = param_2[2];
        uStack_28 = param_2[3];
        FUN_00a089d4(param_1,&local_40);
        return;
      }
      uStack_68 = param_2[1];
      local_70 = *param_2;
      local_60 = param_2[2];
      uStack_58 = param_2[3];
      FUN_00a08bf0(param_1,&local_70);
      return;
    }
    if (**(char **)(param_1 + 0x10) == '\0') {
      uStack_c8 = param_2[1];
      local_d0 = *param_2;
      local_c0 = param_2[2];
      uStack_b8 = param_2[3];
      FUN_00a08f28(param_1,&local_d0);
      return;
    }
    uStack_98 = param_2[1];
    local_a0 = *param_2;
    local_90 = param_2[2];
    uStack_88 = param_2[3];
    FUN_00a08d0c(param_1,&local_a0);
  }
  return;
}


// ==== 00a0825c  FUN_00a0825c  size=332

void FUN_00a0825c(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a082b0;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a0835c:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a082b0;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a0835c;
LAB_00a082b0:
        pdVar5 = (double *)
                 FUN_00a06b80(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = param_1 * *pdVar5 + 2.220446049250313e-16;
      pdVar5[4] = param_1 * pdVar5[4] + 2.220446049250313e-16;
      pdVar5[8] = param_1 * pdVar5[8] + 2.220446049250313e-16;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a083a8  FUN_00a083a8  size=316

void FUN_00a083a8(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a083f4;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a0849c:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a083f4;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a0849c;
LAB_00a083f4:
        pdVar5 = (double *)
                 FUN_00a06b80(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = *pdVar5 + param_1;
      pdVar5[4] = pdVar5[4] + param_1;
      pdVar5[8] = pdVar5[8] + param_1;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a084e4  FUN_00a084e4  size=472

void FUN_00a084e4(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            puVar7[0xf] = 0;
            puVar7[0xe] = 0;
            puVar7[0x11] = 0;
            puVar7[0x10] = 0;
            puVar7[0xb] = 0;
            puVar7[10] = 0;
            puVar7[0xd] = 0;
            puVar7[0xc] = 0;
            puVar7[7] = 0;
            puVar7[6] = 0;
            puVar7[9] = 0;
            puVar7[8] = 0;
            puVar7[3] = 0;
            puVar7[2] = 0;
            puVar7[5] = 0;
            puVar7[4] = 0;
            puVar7[1] = 0;
            *puVar7 = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199b858 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00a085b8:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a085b8;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00a085f0 to 00a085f7 has its CatchHandler @ 00a086bc */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00a08570:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00a08570;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a086c0  FUN_00a086c0  size=396

void FUN_00a086c0(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b7f0 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a08784;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a08784:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a087f4;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a087f0;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a087f0:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a087f4:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00a0884c  FUN_00a0884c  size=392

void FUN_00a0884c(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b7f0 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
LAB_00a08894:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00a08894;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a0890c;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a0890c:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a0897c;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a08978;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a08978:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a0897c:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00a089d4  FUN_00a089d4  size=540

void FUN_00a089d4(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  plVar9 = *(long **)(param_1 + 0x20);
  lVar5 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar5) >> 5)) {
    uVar7 = 0;
    do {
      plVar1 = (long *)(lVar5 + uVar7 * 0x20);
      puVar8 = (uint *)*plVar1;
      puVar2 = (uint *)plVar1[1];
      if (puVar8 != puVar2) {
        do {
          uVar3 = *puVar8;
          puVar10 = *(undefined8 **)(puVar8 + 2);
          lVar5 = param_2[3];
          uVar11 = *puVar10;
          puVar4 = (undefined8 *)
                   (*param_2 + (long)(int)(uVar3 * 3 + param_4) * 8 +
                   lVar5 * (param_3 + (int)uVar7 * 6) * 8);
          puVar4[1] = puVar10[1];
          *puVar4 = uVar11;
          puVar6 = puVar4 + lVar5;
          puVar4[2] = puVar10[2];
          uVar11 = puVar10[3];
          puVar6[1] = puVar10[4];
          *puVar6 = uVar11;
          puVar6[2] = puVar10[5];
          uVar11 = puVar10[6];
          puVar6 = puVar4 + lVar5 * 2;
          puVar6[1] = puVar10[7];
          *puVar6 = uVar11;
          puVar6[2] = puVar10[8];
          uVar11 = puVar10[9];
          puVar6 = puVar4 + lVar5 * 3;
          puVar6[1] = puVar10[10];
          *puVar6 = uVar11;
          puVar6[2] = puVar10[0xb];
          uVar11 = puVar10[0xc];
          (puVar4 + lVar5 * 4)[1] = puVar10[0xd];
          puVar4[lVar5 * 4] = uVar11;
          *(undefined8 *)((long)puVar4 + (lVar5 << 5 | 0x10U)) = puVar10[0xe];
          uVar11 = puVar10[0xf];
          puVar4 = puVar4 + lVar5 * 5;
          puVar4[1] = puVar10[0x10];
          *puVar4 = uVar11;
          puVar4[2] = puVar10[0x11];
          if (uVar7 != uVar3) {
            puVar10 = *(undefined8 **)(puVar8 + 2);
            lVar5 = param_2[3];
            puVar4 = (undefined8 *)
                     (*param_2 + (long)((int)uVar7 * 3 + param_4) * 8 +
                     lVar5 * (int)(param_3 + uVar3 * 6) * 8);
            *puVar4 = *puVar10;
            puVar6 = puVar4 + lVar5;
            puVar4[1] = puVar10[6];
            puVar4[2] = puVar10[0xc];
            *puVar6 = puVar10[1];
            puVar6[1] = puVar10[7];
            puVar6[2] = puVar10[0xd];
            puVar4[lVar5 * 2] = puVar10[2];
            *(undefined8 *)((long)puVar4 + (lVar5 << 4 | 8U)) = puVar10[8];
            (puVar4 + lVar5 * 2)[2] = puVar10[0xe];
            puVar6 = puVar4 + lVar5 * 3;
            *puVar6 = puVar10[3];
            puVar6[1] = puVar10[9];
            puVar6[2] = puVar10[0xf];
            puVar4[lVar5 * 4] = puVar10[4];
            *(undefined8 *)((long)puVar4 + (lVar5 << 5 | 8U)) = puVar10[10];
            *(undefined8 *)((long)puVar4 + (lVar5 << 5 | 0x10U)) = puVar10[0x10];
            puVar4 = puVar4 + lVar5 * 5;
            *puVar4 = puVar10[5];
            puVar4[1] = puVar10[0xb];
            puVar4[2] = puVar10[0x11];
          }
          puVar8 = puVar8 + 4;
        } while (puVar2 != puVar8);
        plVar9 = *(long **)(param_1 + 0x20);
      }
      lVar5 = *plVar9;
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)(int)((ulong)(plVar9[1] - lVar5) >> 5));
  }
  return;
}


// ==== 00a08bf0  FUN_00a08bf0  size=284

void FUN_00a08bf0(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  plVar6 = *(long **)(param_1 + 0x20);
  lVar3 = *plVar6;
  if (0 < (int)((ulong)(plVar6[1] - lVar3) >> 5)) {
    lVar4 = 0;
    do {
      plVar1 = (long *)(lVar3 + lVar4 * 0x20);
      piVar5 = (int *)*plVar1;
      piVar2 = (int *)plVar1[1];
      if (piVar5 != piVar2) {
        do {
          puVar8 = *(undefined8 **)(piVar5 + 2);
          lVar3 = param_2[3];
          uVar10 = *puVar8;
          puVar7 = (undefined8 *)
                   (*param_2 + (long)(*piVar5 * 3 + param_4) * 8 +
                   lVar3 * (param_3 + (int)lVar4 * 6) * 8);
          puVar7[1] = puVar8[1];
          *puVar7 = uVar10;
          puVar9 = puVar7 + lVar3;
          piVar5 = piVar5 + 4;
          puVar7[2] = puVar8[2];
          uVar10 = puVar8[3];
          puVar9[1] = puVar8[4];
          *puVar9 = uVar10;
          puVar9[2] = puVar8[5];
          uVar10 = puVar8[6];
          puVar9 = puVar7 + lVar3 * 2;
          puVar9[1] = puVar8[7];
          *puVar9 = uVar10;
          puVar9[2] = puVar8[8];
          uVar10 = puVar8[9];
          puVar9 = puVar7 + lVar3 * 3;
          puVar9[1] = puVar8[10];
          *puVar9 = uVar10;
          puVar9[2] = puVar8[0xb];
          uVar10 = puVar8[0xc];
          (puVar7 + lVar3 * 4)[1] = puVar8[0xd];
          puVar7[lVar3 * 4] = uVar10;
          *(undefined8 *)((long)puVar7 + (lVar3 << 5 | 0x10U)) = puVar8[0xe];
          uVar10 = puVar8[0xf];
          puVar7 = puVar7 + lVar3 * 5;
          puVar7[1] = puVar8[0x10];
          *puVar7 = uVar10;
          puVar7[2] = puVar8[0x11];
        } while (piVar5 != piVar2);
        plVar6 = *(long **)(param_1 + 0x20);
      }
      lVar3 = *plVar6;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar6[1] - lVar3) >> 5));
  }
  return;
}


// ==== 00a08d0c  FUN_00a08d0c  size=540

void FUN_00a08d0c(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  plVar9 = *(long **)(param_1 + 0x20);
  lVar5 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar5) >> 5)) {
    uVar7 = 0;
    do {
      plVar1 = (long *)(lVar5 + uVar7 * 0x20);
      puVar8 = (uint *)*plVar1;
      puVar2 = (uint *)plVar1[1];
      if (puVar8 != puVar2) {
        do {
          uVar3 = *puVar8;
          puVar10 = *(undefined8 **)(puVar8 + 2);
          lVar5 = param_2[3];
          puVar4 = (undefined8 *)
                   (*param_2 + (long)(int)(uVar3 * 3 + param_4) * 8 +
                   lVar5 * (param_3 + (int)uVar7 * 6) * 8);
          *puVar4 = *puVar10;
          puVar6 = puVar4 + lVar5;
          puVar4[1] = puVar10[6];
          puVar4[2] = puVar10[0xc];
          *puVar6 = puVar10[1];
          puVar6[1] = puVar10[7];
          puVar6[2] = puVar10[0xd];
          puVar4[lVar5 * 2] = puVar10[2];
          *(undefined8 *)((long)puVar4 + (lVar5 << 4 | 8U)) = puVar10[8];
          (puVar4 + lVar5 * 2)[2] = puVar10[0xe];
          puVar6 = puVar4 + lVar5 * 3;
          *puVar6 = puVar10[3];
          puVar6[1] = puVar10[9];
          puVar6[2] = puVar10[0xf];
          puVar4[lVar5 * 4] = puVar10[4];
          *(undefined8 *)((long)puVar4 + (lVar5 << 5 | 8U)) = puVar10[10];
          *(undefined8 *)((long)puVar4 + (lVar5 << 5 | 0x10U)) = puVar10[0x10];
          puVar4 = puVar4 + lVar5 * 5;
          *puVar4 = puVar10[5];
          puVar4[1] = puVar10[0xb];
          puVar4[2] = puVar10[0x11];
          if (uVar7 != uVar3) {
            puVar10 = *(undefined8 **)(puVar8 + 2);
            lVar5 = param_2[3];
            uVar11 = *puVar10;
            puVar4 = (undefined8 *)
                     (*param_2 + (long)((int)uVar7 * 3 + param_4) * 8 +
                     lVar5 * (int)(param_3 + uVar3 * 6) * 8);
            puVar4[1] = puVar10[1];
            *puVar4 = uVar11;
            puVar6 = puVar4 + lVar5;
            puVar4[2] = puVar10[2];
            uVar11 = puVar10[3];
            puVar6[1] = puVar10[4];
            *puVar6 = uVar11;
            puVar6[2] = puVar10[5];
            uVar11 = puVar10[6];
            puVar6 = puVar4 + lVar5 * 2;
            puVar6[1] = puVar10[7];
            *puVar6 = uVar11;
            puVar6[2] = puVar10[8];
            uVar11 = puVar10[9];
            puVar6 = puVar4 + lVar5 * 3;
            puVar6[1] = puVar10[10];
            *puVar6 = uVar11;
            puVar6[2] = puVar10[0xb];
            uVar11 = puVar10[0xc];
            (puVar4 + lVar5 * 4)[1] = puVar10[0xd];
            puVar4[lVar5 * 4] = uVar11;
            *(undefined8 *)((long)puVar4 + (lVar5 << 5 | 0x10U)) = puVar10[0xe];
            uVar11 = puVar10[0xf];
            puVar4 = puVar4 + lVar5 * 5;
            puVar4[1] = puVar10[0x10];
            *puVar4 = uVar11;
            puVar4[2] = puVar10[0x11];
          }
          puVar8 = puVar8 + 4;
        } while (puVar2 != puVar8);
        plVar9 = *(long **)(param_1 + 0x20);
      }
      lVar5 = *plVar9;
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)(int)((ulong)(plVar9[1] - lVar5) >> 5));
  }
  return;
}


// ==== 00a08f28  FUN_00a08f28  size=352

void FUN_00a08f28(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  plVar6 = *(long **)(param_1 + 0x20);
  lVar3 = *plVar6;
  if (0 < (int)((ulong)(plVar6[1] - lVar3) >> 5)) {
    lVar4 = 0;
    do {
      plVar1 = (long *)(lVar3 + lVar4 * 0x20);
      piVar5 = (int *)*plVar1;
      piVar2 = (int *)plVar1[1];
      if (piVar5 != piVar2) {
        do {
          puVar8 = *(undefined8 **)(piVar5 + 2);
          lVar3 = param_2[3];
          puVar7 = (undefined8 *)
                   (*param_2 + (long)(*piVar5 * 3 + param_4) * 8 +
                   lVar3 * (param_3 + (int)lVar4 * 6) * 8);
          *puVar7 = *puVar8;
          puVar9 = puVar7 + lVar3;
          puVar7[1] = puVar8[6];
          piVar5 = piVar5 + 4;
          puVar7[2] = puVar8[0xc];
          *puVar9 = puVar8[1];
          puVar9[1] = puVar8[7];
          puVar9[2] = puVar8[0xd];
          puVar7[lVar3 * 2] = puVar8[2];
          *(undefined8 *)((long)puVar7 + (lVar3 << 4 | 8U)) = puVar8[8];
          (puVar7 + lVar3 * 2)[2] = puVar8[0xe];
          puVar9 = puVar7 + lVar3 * 3;
          *puVar9 = puVar8[3];
          puVar9[1] = puVar8[9];
          puVar9[2] = puVar8[0xf];
          puVar7[lVar3 * 4] = puVar8[4];
          *(undefined8 *)((long)puVar7 + (lVar3 << 5 | 8U)) = puVar8[10];
          *(undefined8 *)((long)puVar7 + (lVar3 << 5 | 0x10U)) = puVar8[0x10];
          puVar7 = puVar7 + lVar3 * 5;
          *puVar7 = puVar8[5];
          puVar7[1] = puVar8[0xb];
          puVar7[2] = puVar8[0x11];
        } while (piVar5 != piVar2);
        plVar6 = *(long **)(param_1 + 0x20);
      }
      lVar3 = *plVar6;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar6[1] - lVar3) >> 5));
  }
  return;
}


// ==== 00a09088  FUN_00a09088  size=44

void FUN_00a09088(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199b858 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a090b4  FUN_00a090b4  size=28

void FUN_00a090b4(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199b858 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00a090d0  FUN_00a090d0  size=72

long FUN_00a090d0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b860) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b860),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a09118  FUN_00a09118  size=12

undefined * FUN_00a09118(void)

{
  return PTR_PTR_0199b868;
}


// ==== 00a09124  FUN_00a09124  size=508

void FUN_00a09124(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199b7f8 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (long)puVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_2;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = param_2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = param_2;
  *(undefined1 *)(param_1 + 0x17) = 0;
                    /* try { // try from 00a09188 to 00a091ab has its CatchHandler @ 00a09320 */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_00a094bc(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00a092a8;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00a092a8;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a09230;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a09230:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a0929c;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a0929c:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00a092a8:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== 00a094bc  FUN_00a094bc  size=244

void FUN_00a094bc(undefined1 *param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  param_1[2] = 1;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = param_2;
  param_1[1] = param_3 == param_4;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = param_2;
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* try { // try from 00a095a0 to 00a095a7 has its CatchHandler @ 00a096d4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x18);
    }
                    /* try { // try from 00a09510 to 00a0951b has its CatchHandler @ 00a096d4 */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_3 << 5,8);
    puVar1 = puVar2 + (long)param_3 * 4;
    *(undefined8 **)(param_1 + 0x18) = puVar2;
    *(undefined8 **)(param_1 + 0x20) = puVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x20) = puVar1;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = param_2;
  if (param_4 != 0) {
    if (param_4 < 0) {
                    /* try { // try from 00a095a8 to 00a095af has its CatchHandler @ 00a095b0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x38);
    }
                    /* try { // try from 00a09560 to 00a0956b has its CatchHandler @ 00a095b0 */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_4 << 5,8);
    puVar1 = puVar2 + (long)param_4 * 4;
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    *(undefined8 **)(param_1 + 0x40) = puVar2;
    *(undefined8 **)(param_1 + 0x48) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x40) = puVar1;
  }
  return;
}


// ==== 00a09770  FUN_00a09770  size=540

void FUN_00a09770(long param_1,long *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  int *piVar3;
  undefined8 *puVar4;
  long *plVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  
  plVar5 = *(long **)(param_1 + 0x20);
  lVar7 = *plVar5;
  lVar9 = plVar5[1];
  if (lVar7 != lVar9) {
    if (*(int *)(param_1 + 0x30) == 0) {
      if (**(char **)(param_1 + 0x10) != '\0') {
        lStack_38 = param_2[1];
        local_40 = *param_2;
        local_30 = param_2[2];
        lStack_28 = param_2[3];
        FUN_00a0a1a4(param_1,&local_40);
        return;
      }
      if (0 < (int)((ulong)(lVar9 - lVar7) >> 5)) {
        lVar10 = param_2[3];
        lVar11 = *param_2;
        lVar9 = 0;
        do {
          plVar2 = (long *)(lVar7 + lVar9 * 0x20);
          piVar8 = (int *)*plVar2;
          piVar3 = (int *)plVar2[1];
          if (piVar8 != piVar3) {
            do {
              puVar4 = *(undefined8 **)(piVar8 + 2);
              piVar6 = piVar8 + 4;
              uVar12 = *puVar4;
              puVar1 = (undefined8 *)
                       (lVar11 + lVar10 * ((int)lVar9 * 3 + param_3) * 8 +
                       (long)(*piVar8 * 3 + param_4) * 8);
              puVar1[1] = puVar4[1];
              *puVar1 = uVar12;
              puVar1[2] = puVar4[2];
              uVar12 = puVar4[3];
              (puVar1 + lVar10)[1] = puVar4[4];
              puVar1[lVar10] = uVar12;
              puVar1[lVar10 + 2] = puVar4[5];
              uVar12 = puVar4[6];
              (puVar1 + lVar10 * 2)[1] = puVar4[7];
              puVar1[lVar10 * 2] = uVar12;
              puVar1[lVar10 * 2 + 2] = puVar4[8];
              piVar8 = piVar6;
            } while (piVar6 != piVar3);
            plVar5 = *(long **)(param_1 + 0x20);
          }
          lVar7 = *plVar5;
          lVar9 = lVar9 + 1;
        } while (lVar9 < (int)((ulong)(plVar5[1] - lVar7) >> 5));
      }
    }
    else if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < (int)((ulong)(lVar9 - lVar7) >> 5)) {
        lVar10 = param_2[3];
        lVar11 = *param_2;
        lVar9 = 0;
        do {
          plVar2 = (long *)(lVar7 + lVar9 * 0x20);
          piVar8 = (int *)*plVar2;
          piVar3 = (int *)plVar2[1];
          if (piVar8 != piVar3) {
            do {
              puVar4 = *(undefined8 **)(piVar8 + 2);
              piVar6 = piVar8 + 4;
              puVar1 = (undefined8 *)
                       (lVar11 + lVar10 * ((int)lVar9 * 3 + param_3) * 8 +
                       (long)(*piVar8 * 3 + param_4) * 8);
              *puVar1 = *puVar4;
              puVar1[1] = puVar4[3];
              puVar1[2] = puVar4[6];
              puVar1[lVar10] = puVar4[1];
              puVar1[lVar10 + 1] = puVar4[4];
              puVar1[lVar10 + 2] = puVar4[7];
              puVar1[lVar10 * 2] = puVar4[2];
              puVar1[lVar10 << 1 | 1] = puVar4[5];
              puVar1[lVar10 * 2 + 2] = puVar4[8];
              piVar8 = piVar6;
            } while (piVar6 != piVar3);
            plVar5 = *(long **)(param_1 + 0x20);
          }
          lVar7 = *plVar5;
          lVar9 = lVar9 + 1;
        } while (lVar9 < (int)((ulong)(plVar5[1] - lVar7) >> 5));
      }
    }
    else {
      lStack_68 = param_2[1];
      local_70 = *param_2;
      local_60 = param_2[2];
      lStack_58 = param_2[3];
      FUN_00a0a2fc(param_1,&local_70);
    }
  }
  return;
}


// ==== 00a0998c  FUN_00a0998c  size=332

void FUN_00a0998c(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a099e0;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a09a8c:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a099e0;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a09a8c;
LAB_00a099e0:
        pdVar5 = (double *)
                 FUN_00a0a58c(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = param_1 * *pdVar5 + 2.220446049250313e-16;
      pdVar5[4] = param_1 * pdVar5[4] + 2.220446049250313e-16;
      pdVar5[8] = param_1 * pdVar5[8] + 2.220446049250313e-16;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a09ad8  FUN_00a09ad8  size=316

void FUN_00a09ad8(double param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  double *pdVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a09b24;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a09bcc:
        pdVar5 = *(double **)(puVar3 + 2);
        if (pdVar5 == (double *)0x0) goto LAB_00a09b24;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a09bcc;
LAB_00a09b24:
        pdVar5 = (double *)
                 FUN_00a0a58c(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pdVar5 = *pdVar5 + param_1;
      pdVar5[4] = pdVar5[4] + param_1;
      pdVar5[8] = pdVar5[8] + param_1;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a09c14  FUN_00a09c14  size=464

void FUN_00a09c14(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            puVar7[8] = 0;
            puVar7[5] = 0;
            puVar7[4] = 0;
            puVar7[7] = 0;
            puVar7[6] = 0;
            puVar7[1] = 0;
            *puVar7 = 0;
            puVar7[3] = 0;
            puVar7[2] = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199b870 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00a09ce8:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a09ce8;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00a09d20 to 00a09d27 has its CatchHandler @ 00a09de4 */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00a09ca0:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00a09ca0;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a09de8  FUN_00a09de8  size=168

long FUN_00a09de8(long param_1,uint param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  
  piVar2 = *(int **)(**(long **)(param_1 + 0x20) +
                    (-(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | (ulong)param_2 << 5));
  lVar1 = **(long **)(param_1 + 0x20) + (long)(int)param_2 * 0x20;
  if (*(char *)(*(long *)(param_1 + 0x10) + 2) == '\0') {
    piVar4 = piVar2;
    do {
      piVar2 = piVar4;
      if (piVar2 == *(int **)(lVar1 + 8)) goto LAB_00a09e8c;
      piVar4 = piVar2 + 4;
    } while (*piVar2 != param_3);
  }
  else {
    piVar4 = *(int **)(lVar1 + 8);
    lVar1 = (long)piVar4 - (long)piVar2;
    if (lVar1 != 0) {
      uVar5 = lVar1 >> 4;
      piVar3 = piVar2;
      do {
        uVar6 = uVar5 >> 1;
        piVar2 = piVar3 + uVar6 * 4 + 4;
        uVar5 = uVar5 + ~uVar6;
        if (param_3 <= piVar3[uVar6 * 4]) {
          piVar2 = piVar3;
          uVar5 = uVar6;
        }
        piVar3 = piVar2;
      } while (uVar5 != 0);
    }
    if ((piVar2 == piVar4) || (*piVar2 != param_3)) goto LAB_00a09e8c;
  }
  if (*(long *)(piVar2 + 2) != 0) {
    return *(long *)(piVar2 + 2);
  }
LAB_00a09e8c:
  lVar1 = FUN_00a0a58c();
  return lVar1;
}


// ==== 00a09e90  FUN_00a09e90  size=396

void FUN_00a09e90(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b7f8 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a09f54;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a09f54:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a09fc4;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a09fc0;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a09fc0:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a09fc4:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00a0a01c  FUN_00a0a01c  size=392

void FUN_00a0a01c(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b7f8 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
LAB_00a0a064:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00a0a064;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a0a0dc;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a0a0dc:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a0a14c;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a0a148;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a0a148:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a0a14c:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00a0a1a4  FUN_00a0a1a4  size=344

void FUN_00a0a1a4(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  
  plVar10 = *(long **)(param_1 + 0x20);
  lVar12 = *plVar10;
  if (0 < (int)((ulong)(plVar10[1] - lVar12) >> 5)) {
    uVar8 = 0;
    do {
      plVar1 = (long *)(lVar12 + uVar8 * 0x20);
      puVar9 = (uint *)*plVar1;
      puVar4 = (uint *)plVar1[1];
      if (puVar9 != puVar4) {
        iVar6 = (int)uVar8 * 3;
        do {
          uVar5 = *puVar9;
          puVar11 = *(undefined8 **)(puVar9 + 2);
          lVar12 = param_2[3];
          iVar7 = uVar5 * 3;
          uVar13 = *puVar11;
          puVar2 = (undefined8 *)
                   (*param_2 + (long)(iVar7 + param_4) * 8 + lVar12 * (iVar6 + param_3) * 8);
          puVar2[1] = puVar11[1];
          *puVar2 = uVar13;
          puVar3 = puVar2 + lVar12;
          puVar2[2] = puVar11[2];
          uVar13 = puVar11[3];
          puVar2 = puVar2 + lVar12 * 2;
          puVar3[1] = puVar11[4];
          *puVar3 = uVar13;
          puVar3[2] = puVar11[5];
          uVar13 = puVar11[6];
          puVar2[1] = puVar11[7];
          *puVar2 = uVar13;
          puVar2[2] = puVar11[8];
          if (uVar8 != uVar5) {
            puVar11 = *(undefined8 **)(puVar9 + 2);
            lVar12 = param_2[3];
            puVar3 = (undefined8 *)
                     (*param_2 + (long)(iVar6 + param_4) * 8 + lVar12 * (iVar7 + param_3) * 8);
            *puVar3 = *puVar11;
            puVar2 = puVar3 + lVar12;
            puVar3[1] = puVar11[3];
            puVar3[2] = puVar11[6];
            *puVar2 = puVar11[1];
            puVar2[1] = puVar11[4];
            puVar2[2] = puVar11[7];
            puVar3[lVar12 * 2] = puVar11[2];
            *(undefined8 *)((long)puVar3 + (lVar12 << 4 | 8U)) = puVar11[5];
            (puVar3 + lVar12 * 2)[2] = puVar11[8];
          }
          puVar9 = puVar9 + 4;
        } while (puVar4 != puVar9);
        plVar10 = *(long **)(param_1 + 0x20);
      }
      lVar12 = *plVar10;
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)(int)((ulong)(plVar10[1] - lVar12) >> 5));
  }
  return;
}


// ==== 00a0a2fc  FUN_00a0a2fc  size=344

void FUN_00a0a2fc(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  
  plVar10 = *(long **)(param_1 + 0x20);
  lVar12 = *plVar10;
  if (0 < (int)((ulong)(plVar10[1] - lVar12) >> 5)) {
    uVar8 = 0;
    do {
      plVar1 = (long *)(lVar12 + uVar8 * 0x20);
      puVar9 = (uint *)*plVar1;
      puVar4 = (uint *)plVar1[1];
      if (puVar9 != puVar4) {
        iVar6 = (int)uVar8 * 3;
        do {
          uVar5 = *puVar9;
          puVar11 = *(undefined8 **)(puVar9 + 2);
          lVar12 = param_2[3];
          iVar7 = uVar5 * 3;
          puVar2 = (undefined8 *)
                   (*param_2 + (long)(iVar7 + param_4) * 8 + lVar12 * (iVar6 + param_3) * 8);
          *puVar2 = *puVar11;
          puVar3 = puVar2 + lVar12;
          puVar2[1] = puVar11[3];
          puVar2[2] = puVar11[6];
          *puVar3 = puVar11[1];
          puVar3[1] = puVar11[4];
          puVar3[2] = puVar11[7];
          puVar2[lVar12 * 2] = puVar11[2];
          *(undefined8 *)((long)puVar2 + (lVar12 << 4 | 8U)) = puVar11[5];
          (puVar2 + lVar12 * 2)[2] = puVar11[8];
          if (uVar8 != uVar5) {
            puVar11 = *(undefined8 **)(puVar9 + 2);
            lVar12 = param_2[3];
            uVar13 = *puVar11;
            puVar3 = (undefined8 *)
                     (*param_2 + (long)(iVar6 + param_4) * 8 + lVar12 * (iVar7 + param_3) * 8);
            puVar3[1] = puVar11[1];
            *puVar3 = uVar13;
            puVar2 = puVar3 + lVar12;
            puVar3[2] = puVar11[2];
            uVar13 = puVar11[3];
            puVar3 = puVar3 + lVar12 * 2;
            puVar2[1] = puVar11[4];
            *puVar2 = uVar13;
            puVar2[2] = puVar11[5];
            uVar13 = puVar11[6];
            puVar3[1] = puVar11[7];
            *puVar3 = uVar13;
            puVar3[2] = puVar11[8];
          }
          puVar9 = puVar9 + 4;
        } while (puVar4 != puVar9);
        plVar10 = *(long **)(param_1 + 0x20);
      }
      lVar12 = *plVar10;
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)(int)((ulong)(plVar10[1] - lVar12) >> 5));
  }
  return;
}


// ==== 00a0a454  FUN_00a0a454  size=44

void FUN_00a0a454(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199b870 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a0a480  FUN_00a0a480  size=28

void FUN_00a0a480(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199b870 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00a0a49c  FUN_00a0a49c  size=156

void FUN_00a0a49c(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  
  lVar6 = *(long *)(param_1 + 8);
  plVar9 = *(long **)(lVar6 + 0x20);
  lVar11 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar11) >> 5)) {
    iVar3 = *param_2;
    iVar4 = *param_3;
    lVar7 = 0;
    iVar8 = 0;
    do {
      plVar1 = (long *)(lVar11 + lVar7 * 0x20);
      lVar11 = *plVar1;
      lVar2 = plVar1[1];
      if (lVar11 != lVar2) {
        do {
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = iVar8 / iVar4;
          }
          if (iVar8 - iVar5 * iVar4 == iVar3) {
            puVar10 = *(undefined8 **)(lVar11 + 8);
            puVar10[8] = 0;
            puVar10[5] = 0;
            puVar10[4] = 0;
            puVar10[7] = 0;
            puVar10[6] = 0;
            puVar10[1] = 0;
            *puVar10 = 0;
            puVar10[3] = 0;
            puVar10[2] = 0;
          }
          lVar11 = lVar11 + 0x10;
          iVar8 = iVar8 + 1;
        } while (lVar2 != lVar11);
        plVar9 = *(long **)(lVar6 + 0x20);
      }
      lVar11 = *plVar9;
      lVar7 = lVar7 + 1;
    } while (lVar7 < (int)((ulong)(plVar9[1] - lVar11) >> 5));
  }
  return;
}


// ==== 00a0a538  FUN_00a0a538  size=72

long FUN_00a0a538(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b878) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11BlockMatrixIdNS_9a_0199b878),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a0a580  FUN_00a0a580  size=12

undefined * FUN_00a0a580(void)

{
  return PTR_PTR_0199b880;
}


// ==== 00a0a58c  FUN_00a0a58c  size=732

long FUN_00a0a58c(long param_1,int param_2,int param_3)

{
  ulong uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  size_t sVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  
  puVar3 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x10),0x50,8);
  puVar3[9] = 0;
  puVar14 = puVar3 + 1;
  puVar3[2] = 0;
  *puVar14 = 0;
  puVar3[4] = 0;
  puVar3[3] = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  puVar3[7] = 0;
  lVar8 = (long)param_2;
  *puVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar3;
  plVar13 = (long *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20);
  plVar16 = plVar13 + 1;
  piVar11 = (int *)*plVar16;
  piVar9 = (int *)plVar13[2];
  if (piVar11 < piVar9) {
    *piVar11 = param_3;
    *(undefined8 **)(piVar11 + 2) = puVar14;
    *plVar16 = (long)(piVar11 + 4);
  }
  else {
    pvVar5 = (void *)*plVar13;
    sVar6 = (long)piVar11 - (long)pvVar5;
    lVar18 = (long)sVar6 >> 4;
    uVar1 = lVar18 + 1;
    if (uVar1 >> 0x3c != 0) goto LAB_00a0a860;
    lVar17 = (long)piVar9 - (long)pvVar5;
    uVar12 = lVar17 >> 3;
    if (uVar1 <= uVar12) {
      uVar1 = uVar12;
    }
    if (0x7fffffffffffffe < (ulong)(lVar17 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar15 = 0;
      lVar17 = lVar18;
    }
    else {
      lVar15 = FUN_009b1504(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20 + 0x18),
                            uVar1 << 4,8);
      pvVar5 = (void *)*plVar13;
      sVar6 = *plVar16 - (long)pvVar5;
      lVar17 = (long)sVar6 >> 4;
    }
    piVar9 = (int *)(lVar15 + lVar18 * 0x10);
    *(undefined8 **)(piVar9 + 2) = puVar14;
    *piVar9 = param_3;
    if (0 < (long)sVar6) {
      memcpy(piVar9 + lVar17 * -4,pvVar5,sVar6);
    }
    *plVar13 = (long)(piVar9 + lVar17 * -4);
    *plVar16 = (long)(piVar9 + 4);
    plVar13[2] = lVar15 + uVar1 * 0x10;
  }
  lVar17 = (long)param_3;
  plVar13 = (long *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20);
  plVar16 = plVar13 + 1;
  piVar11 = (int *)*plVar16;
  piVar9 = (int *)plVar13[2];
  lVar18 = *(long *)(param_1 + 8) + 8;
  if (piVar11 < piVar9) {
    *piVar11 = param_2;
    *(long *)(piVar11 + 2) = lVar18;
    *plVar16 = (long)(piVar11 + 4);
    cVar2 = *(char *)(param_1 + 2);
  }
  else {
    pvVar5 = (void *)*plVar13;
    sVar6 = (long)piVar11 - (long)pvVar5;
    lVar15 = (long)sVar6 >> 4;
    uVar1 = lVar15 + 1;
    if (uVar1 >> 0x3c != 0) {
LAB_00a0a860:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar13);
    }
    lVar10 = (long)piVar9 - (long)pvVar5;
    uVar12 = lVar10 >> 3;
    if (uVar1 <= uVar12) {
      uVar1 = uVar12;
    }
    if (0x7fffffffffffffe < (ulong)(lVar10 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
      lVar10 = lVar15;
    }
    else {
      lVar4 = FUN_009b1504(*(undefined8 *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20 + 0x18),
                           uVar1 << 4,8);
      pvVar5 = (void *)*plVar13;
      sVar6 = *plVar16 - (long)pvVar5;
      lVar10 = (long)sVar6 >> 4;
    }
    piVar9 = (int *)(lVar4 + lVar15 * 0x10);
    *(long *)(piVar9 + 2) = lVar18;
    *piVar9 = param_2;
    if (0 < (long)sVar6) {
      memcpy(piVar9 + lVar10 * -4,pvVar5,sVar6);
    }
    *plVar13 = (long)(piVar9 + lVar10 * -4);
    *plVar16 = (long)(piVar9 + 4);
    plVar13[2] = lVar4 + uVar1 * 0x10;
    cVar2 = *(char *)(param_1 + 2);
  }
  if (cVar2 != '\0') {
    plVar13 = (long *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20);
    lVar8 = *plVar13;
    plVar16 = (long *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20);
    lVar18 = *plVar16;
    iVar7 = (int)(plVar13[1] - lVar8 >> 4);
    if (((1 < iVar7) && (param_3 < *(int *)(lVar8 + (ulong)(iVar7 - 2) * 0x10))) ||
       ((iVar7 = (int)(plVar16[1] - lVar18 >> 4), 1 < iVar7 &&
        (param_2 < *(int *)(lVar18 + (ulong)(iVar7 - 2) * 0x10))))) {
      *(undefined1 *)(param_1 + 2) = 0;
    }
  }
  if (param_2 != param_3) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return *(long *)(param_1 + 8) + 8;
}


// ==== 00a0a868  FUN_00a0a868  size=380

void FUN_00a0a868(undefined1 *param_1,char *param_2,undefined8 param_3)

{
  FUN_00a0abc0(param_1,param_3,param_2 + 0xd0,param_2 + 0xe4);
                    /* try { // try from 00a0a898 to 00a0a9c7 has its CatchHandler @ 00a0a9e4 */
  (**(code **)**(undefined8 **)(param_1 + 8))
            (*(undefined8 **)(param_1 + 8),*(undefined8 *)(param_2 + 8));
  (**(code **)**(undefined8 **)(param_1 + 0x10))
            (*(undefined8 **)(param_1 + 0x10),*(undefined8 *)(param_2 + 0x10));
  (**(code **)**(undefined8 **)(param_1 + 0x18))
            (*(undefined8 **)(param_1 + 0x18),*(undefined8 *)(param_2 + 0x18));
  (**(code **)**(undefined8 **)(param_1 + 0x20))
            (*(undefined8 **)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x20));
  (**(code **)**(undefined8 **)(param_1 + 0x28))
            (*(undefined8 **)(param_1 + 0x28),*(undefined8 *)(param_2 + 0x30));
  (**(code **)**(undefined8 **)(param_1 + 0x30))
            (*(undefined8 **)(param_1 + 0x30),*(undefined8 *)(param_2 + 0x38));
  (**(code **)**(undefined8 **)(param_1 + 0x38))
            (*(undefined8 **)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x40));
  (**(code **)**(undefined8 **)(param_1 + 0x40))
            (*(undefined8 **)(param_1 + 0x40),*(undefined8 *)(param_2 + 0x48));
  (**(code **)**(undefined8 **)(param_1 + 0x48))
            (*(undefined8 **)(param_1 + 0x48),*(undefined8 *)(param_2 + 0x58));
  (**(code **)**(undefined8 **)(param_1 + 0x50))
            (*(undefined8 **)(param_1 + 0x50),*(undefined8 *)(param_2 + 0x60));
  (**(code **)**(undefined8 **)(param_1 + 0x58))
            (*(undefined8 **)(param_1 + 0x58),*(undefined8 *)(param_2 + 0x68));
  (**(code **)**(undefined8 **)(param_1 + 0x60))
            (*(undefined8 **)(param_1 + 0x60),*(undefined8 *)(param_2 + 0x70));
  (**(code **)**(undefined8 **)(param_1 + 0x68))
            (*(undefined8 **)(param_1 + 0x68),*(undefined8 *)(param_2 + 0x80));
  (**(code **)**(undefined8 **)(param_1 + 0x70))
            (*(undefined8 **)(param_1 + 0x70),*(undefined8 *)(param_2 + 0x88));
  (**(code **)**(undefined8 **)(param_1 + 0x78))
            (*(undefined8 **)(param_1 + 0x78),*(undefined8 *)(param_2 + 0x90));
  (**(code **)**(undefined8 **)(param_1 + 0x80))
            (*(undefined8 **)(param_1 + 0x80),*(undefined8 *)(param_2 + 0x98));
  if (*param_2 != '\0') {
    *param_1 = 1;
  }
  return;
}


// ==== 00a0a9f8  FUN_00a0a9f8  size=176

void FUN_00a0a9f8(undefined1 *param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_28 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0xf4);
                    /* try { // try from 00a0aa38 to 00a0aa47 has its CatchHandler @ 00a0aaa8 */
  FUN_00a0b690(auStack_28,param_3,param_1 + 8,param_1 + 0x28,param_1 + 0x38,0);
                    /* try { // try from 00a0aa58 to 00a0aa97 has its CatchHandler @ 00a0ab2c */
  (**(code **)**(undefined8 **)(param_1 + 8))
            (*(undefined8 **)(param_1 + 8),*(undefined8 *)(param_2 + 0x28));
  (**(code **)**(undefined8 **)(param_1 + 0x10))
            (*(undefined8 **)(param_1 + 0x10),*(undefined8 *)(param_2 + 0x50));
  (**(code **)**(undefined8 **)(param_1 + 0x18))
            (*(undefined8 **)(param_1 + 0x18),*(undefined8 *)(param_2 + 0x78));
  (**(code **)**(undefined8 **)(param_1 + 0x20))
            (*(undefined8 **)(param_1 + 0x20),*(undefined8 *)(param_2 + 0xa0));
  return;
}


// ==== 00a0abc0  FUN_00a0abc0  size=452

void FUN_00a0abc0(undefined1 *param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x88) = *param_3;
  *(undefined4 *)(param_1 + 0x8c) = param_3[1];
  *(undefined4 *)(param_1 + 0x90) = param_3[2];
  *(undefined4 *)(param_1 + 0x94) = param_3[3];
  *(undefined4 *)(param_1 + 0x98) = *param_4;
  *(undefined4 *)(param_1 + 0x9c) = param_4[1];
  *(undefined4 *)(param_1 + 0xa0) = param_4[2];
  *(undefined4 *)(param_1 + 0xa4) = param_4[3];
                    /* try { // try from 00a0ac4c to 00a0ac8b has its CatchHandler @ 00a0ad84 */
  FUN_00a0af2c(auStack_38,param_2,param_1 + 8,param_1 + 0x88,param_1 + 0x98,0);
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a06e6c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x8c);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
                    /* try { // try from 00a0acac to 00a0accf has its CatchHandler @ 00a0ad84 */
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a07e04(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x90);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
                    /* try { // try from 00a0acf0 to 00a0ad13 has its CatchHandler @ 00a0ad84 */
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x94);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
                    /* try { // try from 00a0ad34 to 00a0ad57 has its CatchHandler @ 00a0ad84 */
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  return;
}


