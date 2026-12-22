// module-slam part 187 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fc7ce0  FUN_00fc7ce0  [none]
//   00fc8ea0  FUN_00fc8ea0  [none]
//   00fc9260  FUN_00fc9260  [none]
//   00fc9324  FUN_00fc9324  [none]
//   00fc9994  FUN_00fc9994  [none]
//   00fc9adc  FUN_00fc9adc  [none]
//   00fca1b8  FUN_00fca1b8  [none]
//   00fca1f4  FUN_00fca1f4  [none]
//   00fca334  FUN_00fca334  [none]
//   00fca948  FUN_00fca948  [none]
//   00fca984  FUN_00fca984  [none]
//   00fcaa14  FUN_00fcaa14  [none]
//   00fcaaac  FUN_00fcaaac  [none]
//   00fcab34  FUN_00fcab34  [none]
//   00fcaba4  FUN_00fcaba4  [none]
//   00fcac1c  FUN_00fcac1c  [none]
//   00fcac94  FUN_00fcac94  [none]
//   00fcada4  FUN_00fcada4  [none]
//   00fcae18  FUN_00fcae18  [none]
//   00fcaf44  FUN_00fcaf44  [none]
//   00fcb070  FUN_00fcb070  [none]
//   00fcb1b4  FUN_00fcb1b4  [none]
//   00fcb220  FUN_00fcb220  [none]
//   00fcb2a8  FUN_00fcb2a8  [none]
//   00fcb36c  FUN_00fcb36c  [none]
//   00fcb4b8  FUN_00fcb4b8  [none]
//   00fcb5e8  FUN_00fcb5e8  [none]
//   00fcb6f8  FUN_00fcb6f8  [none]
//   00fcb82c  FUN_00fcb82c  [none]
//   00fcb880  FUN_00fcb880  [none]
//   00fcb8dc  FUN_00fcb8dc  [none]
//   00fcb964  FUN_00fcb964  [none]
//   00fcba98  FUN_00fcba98  [none]
//   00fcbb00  FUN_00fcbb00  [none]
//   00fcbbfc  FUN_00fcbbfc  [none]
//   00fcbd20  FUN_00fcbd20  [none]
//   00fcbe6c  FUN_00fcbe6c  [none]
//   00fcbed8  FUN_00fcbed8  [none]
//   00fcc0a4  FUN_00fcc0a4  [none]
//   00fcc108  FUN_00fcc108  [none]
//   00fcc27c  FUN_00fcc27c  [none]
//   00fcc3b8  FUN_00fcc3b8  [none]
//   00fcc424  FUN_00fcc424  [none]
//   00fcc4b0  FUN_00fcc4b0  [none]
//   00fcc54c  FUN_00fcc54c  [none]
//   00fcc7a8  FUN_00fcc7a8  [none]
//   00fcc880  FUN_00fcc880  [none]
//   00fcca44  FUN_00fcca44  [none]
//   00fccc08  FUN_00fccc08  [none]
//   00fccf0c  FUN_00fccf0c  [none]

// ==== 00fc7ce0  FUN_00fc7ce0  size=4308

undefined4 FUN_00fc7ce0(undefined4 *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  uint *****pppppuVar9;
  uint *****pppppuVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  uint ****local_1f0;
  uint ****ppppuStack_1e8;
  char *local_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long *local_190;
  long *local_188;
  undefined8 local_180;
  undefined1 *local_178;
  uint ****local_170;
  undefined4 local_168;
  undefined1 **local_160;
  long lStack_158;
  uint ****local_150;
  uint ****ppppuStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined4 *)(param_3 + 0x50) = *param_1;
  *(undefined4 *)(param_3 + 0x54) = param_1[1];
  FUN_01912554(param_3 + 0x28,param_1 + 0x38);
  FUN_01912554(param_2,param_1 + 0x32);
  FUN_01772e04(&local_160,DAT_00418200,param_1 + 0x12,param_1 + 0x24);
  *(long *)(param_2 + 0x148) = lStack_158;
  *(undefined1 ***)(param_2 + 0x140) = local_160;
  *(uint *****)(param_2 + 0x158) = ppppuStack_148;
  *(uint *****)(param_2 + 0x150) = local_150;
  *(long *)(param_2 + 0x168) = lStack_138;
  *(long *)(param_2 + 0x160) = local_140;
  *(long *)(param_2 + 0x170) = local_130;
  local_190 = (long *)0x0;
  local_188 = (long *)0x0;
  local_180 = 0;
                    /* try { // try from 00fc7d70 to 00fc7d7b has its CatchHandler @ 00fc8e4c */
  FUN_00f4f754(&local_190,0,*(undefined8 *)(param_1 + 4),*(undefined8 *)(param_1 + 6));
                    /* try { // try from 00fc7d84 to 00fc7d8b has its CatchHandler @ 00fc8e48 */
  FUN_00f4f754(&local_190,local_188,*(undefined8 *)(param_1 + 0xc),*(undefined8 *)(param_1 + 0xe));
  uVar7 = 0;
  switch(param_1[10]) {
  case 0:
    lVar8 = (long)local_188 - (long)local_190;
    lVar6 = lVar8 >> 3;
    if (lVar6 == 8) {
      if (lVar8 != 0x40) {
        local_160 = (undefined1 **)0x3cf655;
        lStack_158 = 8;
        local_150 = (uint ****)0x3b17f5;
        ppppuStack_148 = (uint ****)0x8;
                    /* try { // try from 00fc8cb0 to 00fc8ccb has its CatchHandler @ 00fc8e58 */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
      }
      ppppuStack_1e8 = (uint ****)local_190[1];
      local_1f0 = (uint ****)*local_190;
      lStack_1d8 = local_190[3];
      local_1e0 = (char *)local_190[2];
      lStack_1c8 = local_190[5];
      local_1d0 = local_190[4];
      lStack_1b8 = local_190[7];
      local_1c0 = local_190[6];
      pppppuVar9 = (uint *****)(param_2 + 0x30);
      local_160 = &local_178;
                    /* try { // try from 00fc85d0 to 00fc85db has its CatchHandler @ 00fc8de8 */
      local_178 = (undefined1 *)&local_1f0;
      uVar4 = FUN_00fcaba4(pppppuVar9,&local_160);
      if ((uVar4 & 1) != 0) goto LAB_00fc890c;
      local_160 = (undefined1 **)CONCAT44(local_160._4_4_,10);
      ppppuStack_148 = ppppuStack_1e8;
      local_150 = local_1f0;
      lStack_138 = lStack_1d8;
      local_140 = (long)local_1e0;
      lStack_128 = lStack_1c8;
      local_130 = local_1d0;
      lStack_118 = lStack_1b8;
      local_120 = local_1c0;
      local_170 = (uint ****)&local_150;
      if (*(int *)pppppuVar9 == 10) {
                    /* try { // try from 00fc8614 to 00fc862b has its CatchHandler @ 00fc8dc4 */
        FUN_00f50e5c(10,10,&local_170,param_2 + 0x40);
      }
      else {
        local_168 = 10;
                    /* try { // try from 00fc88ec to 00fc8903 has its CatchHandler @ 00fc8dc4 */
        local_170 = (uint ****)pppppuVar9;
        FUN_00f51408(10,10,&local_170);
      }
    }
    else if (lVar6 == 5) {
      if (lVar8 != 0x28) {
        local_160 = (undefined1 **)0x3cf655;
        lStack_158 = 5;
        local_150 = (uint ****)0x3b17f5;
        ppppuStack_148 = (uint ****)0x5;
                    /* try { // try from 00fc8c78 to 00fc8c93 has its CatchHandler @ 00fc8e5c */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
      }
      ppppuStack_1e8 = (uint ****)local_190[1];
      local_1f0 = (uint ****)*local_190;
      lStack_1d8 = local_190[3];
      local_1e0 = (char *)local_190[2];
      local_1d0 = local_190[4];
      pppppuVar9 = (uint *****)(param_2 + 0x30);
      local_160 = &local_178;
                    /* try { // try from 00fc8544 to 00fc854f has its CatchHandler @ 00fc8dec */
      local_178 = (undefined1 *)&local_1f0;
      uVar4 = FUN_00fcab34(pppppuVar9,&local_160);
      if ((uVar4 & 1) != 0) goto LAB_00fc890c;
      local_160 = (undefined1 **)CONCAT44(local_160._4_4_,9);
      ppppuStack_148 = ppppuStack_1e8;
      local_150 = local_1f0;
      lStack_138 = lStack_1d8;
      local_140 = (long)local_1e0;
      local_130 = local_1d0;
      local_170 = (uint ****)&local_150;
      if (*(int *)pppppuVar9 == 9) {
                    /* try { // try from 00fc8588 to 00fc859f has its CatchHandler @ 00fc8dc8 */
        FUN_00f50e5c(9,9,&local_170,param_2 + 0x40);
      }
      else {
        local_168 = 9;
                    /* try { // try from 00fc88c8 to 00fc88df has its CatchHandler @ 00fc8dc8 */
        local_170 = (uint ****)pppppuVar9;
        FUN_00f51408(9,9,&local_170);
      }
    }
    else {
      if (lVar6 != 3) {
        if ((PTR_PTR_019a2da8[0x10] & 0xf) != 0) {
                    /* try { // try from 00fc8648 to 00fc865b has its CatchHandler @ 00fc8dcc */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2da8,*(undefined8 *)(PTR_PTR_019a2da8 + 8)
                             ,"Unsupported number of distortion parameters in planar model!",0x3c);
        }
        goto LAB_00fc89b8;
      }
      if (lVar8 != 0x18) {
        local_160 = (undefined1 **)0x3cf655;
        lStack_158 = 3;
        local_150 = (uint ****)0x3b17f5;
        ppppuStack_148 = (uint ****)0x3;
                    /* try { // try from 00fc8ce8 to 00fc8d03 has its CatchHandler @ 00fc8e54 */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
      }
      pppppuVar10 = (uint *****)local_190[1];
      pppppuVar9 = (uint *****)*local_190;
      lVar8 = local_190[2];
      uVar2 = *(uint *)(param_2 + 0x30);
      uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
      switch(uVar1) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
        local_160 = (undefined1 **)CONCAT44(local_160._4_4_,8);
        local_150 = (uint ****)pppppuVar9;
        ppppuStack_148 = (uint ****)pppppuVar10;
        local_140 = lVar8;
        if (uVar2 == 8) {
          local_1f0 = (uint ****)&local_150;
                    /* try { // try from 00fc7e3c to 00fc7e4f has its CatchHandler @ 00fc8de4 */
          FUN_00f50e5c(8,uVar1,&local_1f0,param_2 + 0x40);
        }
        else {
          ppppuStack_1e8 = (uint ****)CONCAT44(ppppuStack_1e8._4_4_,8);
          local_1f0 = (uint ****)(param_2 + 0x30);
                    /* try { // try from 00fc8840 to 00fc8857 has its CatchHandler @ 00fc8de4 */
          FUN_00f51408(8,8,&local_1f0,&local_150);
        }
        break;
      case 8:
        goto switchD_00fc89e4_caseD_f;
      case 0x11:
                    /* WARNING: Subroutine does not return */
        FUN_00f50888();
      case 0x12:
                    /* WARNING: Subroutine does not return */
        FUN_00f50888();
      case 0x13:
                    /* WARNING: Subroutine does not return */
        FUN_00f50888();
      default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8da0 to 00fc8daf has its CatchHandler @ 00fc8db4 */
        FUN_00f50888();
      }
    }
    break;
  case 1:
    if ((long)local_188 - (long)local_190 != 0x58) {
      lStack_158 = (long)local_188 - (long)local_190 >> 3;
      local_160 = (undefined1 **)0x3cf655;
      local_150 = (uint ****)0x3b17f5;
      ppppuStack_148 = (uint ****)0xb;
                    /* try { // try from 00fc8ae0 to 00fc8afb has its CatchHandler @ 00fc8e78 */
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
    }
    ppppuStack_1e8 = (uint ****)local_190[1];
    local_1f0 = (uint ****)*local_190;
    lStack_1d8 = local_190[3];
    local_1e0 = (char *)local_190[2];
    lStack_1c8 = local_190[5];
    local_1d0 = local_190[4];
    lStack_1b8 = local_190[7];
    local_1c0 = local_190[6];
    lStack_1a8 = local_190[9];
    local_1b0 = local_190[8];
    local_1a0 = local_190[10];
    pppppuVar9 = (uint *****)(param_2 + 0x30);
    local_160 = &local_178;
                    /* try { // try from 00fc80e0 to 00fc80eb has its CatchHandler @ 00fc8e34 */
    local_178 = (undefined1 *)&local_1f0;
    uVar4 = FUN_00fca984(pppppuVar9,&local_160);
    if ((uVar4 & 1) == 0) {
      local_160 = (undefined1 **)((ulong)local_160 & 0xffffffff00000000);
      ppppuStack_148 = ppppuStack_1e8;
      local_150 = local_1f0;
      lStack_138 = lStack_1d8;
      local_140 = (long)local_1e0;
      local_100 = local_1a0;
      local_170 = (uint ****)&local_150;
      lStack_118 = lStack_1b8;
      local_120 = local_1c0;
      lStack_108 = lStack_1a8;
      local_110 = local_1b0;
      lStack_128 = lStack_1c8;
      local_130 = local_1d0;
      if (*(int *)pppppuVar9 == 0) {
                    /* try { // try from 00fc8774 to 00fc878b has its CatchHandler @ 00fc8e0c */
        FUN_00f50e5c(0,0,&local_170,param_2 + 0x40);
      }
      else {
        local_168 = 0;
                    /* try { // try from 00fc812c to 00fc8143 has its CatchHandler @ 00fc8e0c */
        local_170 = (uint ****)pppppuVar9;
        FUN_00f51408(0,0,&local_170);
      }
      break;
    }
    goto LAB_00fc890c;
  case 2:
    if ((long)local_188 - (long)local_190 != 0x58) {
      lStack_158 = (long)local_188 - (long)local_190 >> 3;
      local_160 = (undefined1 **)0x3cf655;
      local_150 = (uint ****)0x3b17f5;
      ppppuStack_148 = (uint ****)0xb;
                    /* try { // try from 00fc8aa4 to 00fc8abf has its CatchHandler @ 00fc8e7c */
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
    }
    ppppuStack_1e8 = (uint ****)local_190[1];
    local_1f0 = (uint ****)*local_190;
    lStack_1d8 = local_190[3];
    local_1e0 = (char *)local_190[2];
    lStack_1c8 = local_190[5];
    local_1d0 = local_190[4];
    lStack_1b8 = local_190[7];
    local_1c0 = local_190[6];
    lStack_1a8 = local_190[9];
    local_1b0 = local_190[8];
    local_1a0 = local_190[10];
    pppppuVar9 = (uint *****)(param_2 + 0x30);
    local_160 = &local_178;
                    /* try { // try from 00fc802c to 00fc8037 has its CatchHandler @ 00fc8e38 */
    local_178 = (undefined1 *)&local_1f0;
    uVar4 = FUN_00fcaa14(pppppuVar9,&local_160);
    if ((uVar4 & 1) == 0) {
      ppppuStack_148 = ppppuStack_1e8;
      local_150 = local_1f0;
      lStack_138 = lStack_1d8;
      local_140 = (long)local_1e0;
      local_100 = local_1a0;
      local_160 = (undefined1 **)CONCAT44(local_160._4_4_,1);
      lStack_118 = lStack_1b8;
      local_120 = local_1c0;
      lStack_108 = lStack_1a8;
      local_110 = local_1b0;
      lStack_128 = lStack_1c8;
      local_130 = local_1d0;
      local_170 = (uint ****)&local_150;
      if (*(int *)pppppuVar9 == 1) {
                    /* try { // try from 00fc8080 to 00fc8097 has its CatchHandler @ 00fc8e10 */
        FUN_00f50e5c(1,1,&local_170,param_2 + 0x40);
      }
      else {
        local_168 = 1;
                    /* try { // try from 00fc8668 to 00fc867f has its CatchHandler @ 00fc8e10 */
        local_170 = (uint ****)pppppuVar9;
        FUN_00f51408(1,1,&local_170);
      }
      break;
    }
    goto LAB_00fc890c;
  default:
    if ((PTR_PTR_019a2da8[0x10] & 0xf) != 0) {
                    /* try { // try from 00fc83ac to 00fc83bf has its CatchHandler @ 00fc8e14 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2da8,*(undefined8 *)(PTR_PTR_019a2da8 + 8),
                         "Unsupported camera distortion model in sensor calib IO!",0x37);
    }
    goto LAB_00fc89b8;
  case 4:
    if ((long)local_188 - (long)local_190 != 0x78) {
      lStack_158 = (long)local_188 - (long)local_190 >> 3;
      local_160 = (undefined1 **)0x3cf655;
      local_150 = (uint ****)0x3b17f5;
      ppppuStack_148 = (uint ****)0xf;
                    /* try { // try from 00fc8a68 to 00fc8a83 has its CatchHandler @ 00fc8e80 */
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
    }
    pppppuVar10 = (uint *****)local_190[1];
    pppppuVar9 = (uint *****)*local_190;
    lVar21 = local_190[3];
    lVar20 = local_190[2];
    lVar19 = local_190[5];
    lVar18 = local_190[4];
    lVar17 = local_190[7];
    lVar16 = local_190[6];
    lVar15 = local_190[9];
    lVar14 = local_190[8];
    lVar13 = local_190[0xb];
    lVar12 = local_190[10];
    lVar11 = local_190[0xd];
    lVar6 = local_190[0xc];
    lVar8 = local_190[0xe];
    uVar2 = *(uint *)(param_2 + 0x30);
    uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
    if (0xc < uVar1 - 4) {
      switch(uVar1) {
      case 0:
      case 1:
      case 2:
        break;
      case 3:
        *(uint ******)(param_2 + 0x48) = pppppuVar10;
        *(uint ******)(param_2 + 0x40) = pppppuVar9;
        *(long *)(param_2 + 0x58) = lVar21;
        *(long *)(param_2 + 0x50) = lVar20;
        *(long *)(param_2 + 0x68) = lVar19;
        *(long *)(param_2 + 0x60) = lVar18;
        *(long *)(param_2 + 0x78) = lVar17;
        *(long *)(param_2 + 0x70) = lVar16;
        *(long *)(param_2 + 0x88) = lVar15;
        *(long *)(param_2 + 0x80) = lVar14;
        *(long *)(param_2 + 0x98) = lVar13;
        *(long *)(param_2 + 0x90) = lVar12;
        *(long *)(param_2 + 0xa8) = lVar11;
        *(long *)(param_2 + 0xa0) = lVar6;
        *(long *)(param_2 + 0xb0) = lVar8;
        goto LAB_00fc890c;
      default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d58 to 00fc8d5b has its CatchHandler @ 00fc8ddc */
        FUN_00f50888();
      case 0x11:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d64 to 00fc8d67 has its CatchHandler @ 00fc8ddc */
        FUN_00f50888();
      case 0x12:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d50 to 00fc8d53 has its CatchHandler @ 00fc8ddc */
        FUN_00f50888();
      case 0x13:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d44 to 00fc8d47 has its CatchHandler @ 00fc8ddc */
        FUN_00f50888();
      }
    }
    local_160 = (undefined1 **)CONCAT44(local_160._4_4_,3);
    local_150 = (uint ****)pppppuVar9;
    ppppuStack_148 = (uint ****)pppppuVar10;
    local_140 = lVar20;
    lStack_138 = lVar21;
    local_130 = lVar18;
    lStack_128 = lVar19;
    local_120 = lVar16;
    lStack_118 = lVar17;
    local_110 = lVar14;
    lStack_108 = lVar15;
    local_100 = lVar12;
    lStack_f8 = lVar13;
    local_f0 = lVar6;
    lStack_e8 = lVar11;
    local_e0 = lVar8;
    if (uVar2 == 3) {
      local_1f0 = (uint ****)&local_150;
                    /* try { // try from 00fc7f3c to 00fc7f4f has its CatchHandler @ 00fc8e20 */
      FUN_00f50e5c(3,uVar1,&local_1f0,param_2 + 0x40);
    }
    else {
      ppppuStack_1e8 = (uint ****)CONCAT44(ppppuStack_1e8._4_4_,3);
      local_1f0 = (uint ****)(param_2 + 0x30);
                    /* try { // try from 00fc8444 to 00fc845b has its CatchHandler @ 00fc8e20 */
      FUN_00f51408(3,3,&local_1f0,&local_150);
    }
    break;
  case 5:
    if ((long)local_188 - (long)local_190 == 0xd0) {
      pppppuVar10 = (uint *****)local_190[1];
      pppppuVar9 = (uint *****)*local_190;
      lVar32 = local_190[3];
      lVar31 = local_190[2];
      lVar30 = local_190[5];
      lVar29 = local_190[4];
      lVar28 = local_190[7];
      lVar27 = local_190[6];
      lVar26 = local_190[9];
      lVar25 = local_190[8];
      lVar24 = local_190[0xb];
      lVar23 = local_190[10];
      lVar22 = local_190[0xd];
      lVar21 = local_190[0xc];
      lVar20 = local_190[0xf];
      lVar19 = local_190[0xe];
      lVar18 = local_190[0x11];
      lVar17 = local_190[0x10];
      lVar16 = local_190[0x13];
      lVar15 = local_190[0x12];
      lVar14 = local_190[0x15];
      lVar13 = local_190[0x14];
      lVar12 = local_190[0x17];
      lVar11 = local_190[0x16];
      lVar6 = local_190[0x19];
      lVar8 = local_190[0x18];
      uVar2 = *(uint *)(param_2 + 0x30);
      uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
      if (0xd < uVar1) {
        switch(uVar1) {
        case 0xe:
          *(uint ******)(param_2 + 0x48) = pppppuVar10;
          *(uint ******)(param_2 + 0x40) = pppppuVar9;
          *(long *)(param_2 + 0x58) = lVar32;
          *(long *)(param_2 + 0x50) = lVar31;
          *(long *)(param_2 + 0x68) = lVar30;
          *(long *)(param_2 + 0x60) = lVar29;
          *(long *)(param_2 + 0x78) = lVar28;
          *(long *)(param_2 + 0x70) = lVar27;
          *(long *)(param_2 + 0x88) = lVar26;
          *(long *)(param_2 + 0x80) = lVar25;
          *(long *)(param_2 + 0x98) = lVar24;
          *(long *)(param_2 + 0x90) = lVar23;
          *(long *)(param_2 + 0xa8) = lVar22;
          *(long *)(param_2 + 0xa0) = lVar21;
          *(long *)(param_2 + 0xb8) = lVar20;
          *(long *)(param_2 + 0xb0) = lVar19;
          *(long *)(param_2 + 200) = lVar18;
          *(long *)(param_2 + 0xc0) = lVar17;
          *(long *)(param_2 + 0xd8) = lVar16;
          *(long *)(param_2 + 0xd0) = lVar15;
          *(long *)(param_2 + 0xe8) = lVar14;
          *(long *)(param_2 + 0xe0) = lVar13;
          *(long *)(param_2 + 0xf8) = lVar12;
          *(long *)(param_2 + 0xf0) = lVar11;
          *(long *)(param_2 + 0x108) = lVar6;
          *(long *)(param_2 + 0x100) = lVar8;
          goto LAB_00fc890c;
        case 0xf:
        case 0x10:
          break;
        case 0x11:
                    /* WARNING: Subroutine does not return */
          FUN_00f50888();
        case 0x12:
                    /* WARNING: Subroutine does not return */
          FUN_00f50888();
        case 0x13:
                    /* WARNING: Subroutine does not return */
          FUN_00f50888();
        default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d70 to 00fc8d7f has its CatchHandler @ 00fc8dc0 */
          FUN_00f50888();
        }
      }
      local_160 = (undefined1 **)CONCAT44(local_160._4_4_,0xe);
      local_150 = (uint ****)pppppuVar9;
      ppppuStack_148 = (uint ****)pppppuVar10;
      local_140 = lVar31;
      lStack_138 = lVar32;
      local_130 = lVar29;
      lStack_128 = lVar30;
      local_120 = lVar27;
      lStack_118 = lVar28;
      local_110 = lVar25;
      lStack_108 = lVar26;
      local_100 = lVar23;
      lStack_f8 = lVar24;
      local_f0 = lVar21;
      lStack_e8 = lVar22;
      local_e0 = lVar19;
      lStack_d8 = lVar20;
      local_d0 = lVar17;
      lStack_c8 = lVar18;
      lStack_c0 = lVar15;
      lStack_b8 = lVar16;
      local_b0 = lVar13;
      lStack_a8 = lVar14;
      lStack_a0 = lVar11;
      lStack_98 = lVar12;
      local_90 = lVar8;
      lStack_88 = lVar6;
      if (uVar2 == 0xe) {
        local_1f0 = (uint ****)&local_150;
                    /* try { // try from 00fc7fd0 to 00fc7fe3 has its CatchHandler @ 00fc8e04 */
        FUN_00f50e5c(0xe,uVar1,&local_1f0,param_2 + 0x40);
      }
      else {
        ppppuStack_1e8 = (uint ****)CONCAT44(ppppuStack_1e8._4_4_,0xe);
        local_1f0 = (uint ****)(param_2 + 0x30);
                    /* try { // try from 00fc86b8 to 00fc86cf has its CatchHandler @ 00fc8e04 */
        FUN_00f51408(0xe,0xe,&local_1f0,&local_150);
      }
      break;
    }
    if ((PTR_PTR_019a2da8[0x10] & 0xf) != 0) {
                    /* try { // try from 00fc8410 to 00fc842f has its CatchHandler @ 00fc8df0 */
      FUN_006a044c(PTR_PTR_019a2da8,1,
                   "Unsupported number of parameters ({}) in FisheyeCubicPlusRd4 model, {} expected!"
                   ,0x50,(long)local_188 - (long)local_190 >> 3,0x1a);
    }
    goto LAB_00fc89b8;
  case 6:
    lVar8 = (long)local_188 - (long)local_190;
    if (lVar8 >> 3 == 9) {
      if (lVar8 != 0x48) {
        local_1f0 = (uint ****)0x3cf655;
        ppppuStack_1e8 = (uint ****)0x9;
        local_1e0 = "(size_t)M";
        lStack_1d8 = 9;
                    /* try { // try from 00fc8c40 to 00fc8c5b has its CatchHandler @ 00fc8e60 */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("v.size() == (size_t)M",&local_1f0,&DAT_0040e0d9,0);
      }
      lStack_158 = local_190[1];
      local_160 = (undefined1 **)*local_190;
      ppppuStack_148 = (uint ****)local_190[3];
      local_150 = (uint ****)local_190[2];
      lStack_138 = local_190[5];
      local_140 = local_190[4];
      lStack_128 = local_190[7];
      local_130 = local_190[6];
      local_120 = local_190[8];
                    /* try { // try from 00fc84dc to 00fc84e3 has its CatchHandler @ 00fc8df8 */
      FUN_00fcac94(param_2 + 0x30,&local_160);
    }
    else {
      if (lVar8 >> 3 != 8) {
        if ((PTR_PTR_019a2da8[0x10] & 0xf) != 0) {
                    /* try { // try from 00fc8500 to 00fc8513 has its CatchHandler @ 00fc8dd4 */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2da8,*(undefined8 *)(PTR_PTR_019a2da8 + 8)
                             ,
                             "Unsupported number of distortion parameters in radial tangential model!"
                             ,0x47);
        }
        goto LAB_00fc89b8;
      }
      if (lVar8 != 0x40) {
        local_160 = (undefined1 **)0x3cf655;
        lStack_158 = 8;
        local_150 = (uint ****)0x3b17f5;
        ppppuStack_148 = (uint ****)0x8;
                    /* try { // try from 00fc8c08 to 00fc8c23 has its CatchHandler @ 00fc8e64 */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
      }
      ppppuStack_1e8 = (uint ****)local_190[1];
      local_1f0 = (uint ****)*local_190;
      lStack_1d8 = local_190[3];
      local_1e0 = (char *)local_190[2];
      lStack_1c8 = local_190[5];
      local_1d0 = local_190[4];
      lStack_1b8 = local_190[7];
      local_1c0 = local_190[6];
      pppppuVar9 = (uint *****)(param_2 + 0x30);
      local_160 = &local_178;
                    /* try { // try from 00fc8190 to 00fc819b has its CatchHandler @ 00fc8dfc */
      local_178 = (undefined1 *)&local_1f0;
      uVar4 = FUN_00fcac1c(pppppuVar9,&local_160);
      if ((uVar4 & 1) == 0) {
        local_160 = (undefined1 **)CONCAT44(local_160._4_4_,5);
        ppppuStack_148 = ppppuStack_1e8;
        local_150 = local_1f0;
        lStack_138 = lStack_1d8;
        local_140 = (long)local_1e0;
        lStack_128 = lStack_1c8;
        local_130 = local_1d0;
        lStack_118 = lStack_1b8;
        local_120 = local_1c0;
        local_170 = (uint ****)&local_150;
        if (*(int *)pppppuVar9 == 5) {
                    /* try { // try from 00fc81d4 to 00fc81eb has its CatchHandler @ 00fc8dd0 */
          FUN_00f50e5c(5,5,&local_170,param_2 + 0x40);
        }
        else {
          local_168 = 5;
                    /* try { // try from 00fc88a4 to 00fc88bb has its CatchHandler @ 00fc8dd0 */
          local_170 = (uint ****)pppppuVar9;
          FUN_00f51408(5,5,&local_170);
        }
        break;
      }
    }
    goto LAB_00fc890c;
  case 8:
    if ((long)local_188 - (long)local_190 != 0x70) {
      lStack_158 = (long)local_188 - (long)local_190 >> 3;
      local_160 = (undefined1 **)0x3cf655;
      local_150 = (uint ****)0x3b17f5;
      ppppuStack_148 = (uint ****)0xe;
                    /* try { // try from 00fc8b1c to 00fc8b37 has its CatchHandler @ 00fc8e74 */
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
    }
    pppppuVar10 = (uint *****)local_190[1];
    pppppuVar9 = (uint *****)*local_190;
    lVar20 = local_190[3];
    lVar19 = local_190[2];
    lVar18 = local_190[5];
    lVar17 = local_190[4];
    lVar16 = local_190[7];
    lVar15 = local_190[6];
    lVar14 = local_190[9];
    lVar13 = local_190[8];
    lVar12 = local_190[0xb];
    lVar11 = local_190[10];
    lVar6 = local_190[0xd];
    lVar8 = local_190[0xc];
    uVar2 = *(uint *)(param_2 + 0x30);
    uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
    if (0xb < uVar1) {
      switch(uVar1) {
      case 0xc:
        *(uint ******)(param_2 + 0x48) = pppppuVar10;
        *(uint ******)(param_2 + 0x40) = pppppuVar9;
        *(long *)(param_2 + 0x58) = lVar20;
        *(long *)(param_2 + 0x50) = lVar19;
        *(long *)(param_2 + 0x68) = lVar18;
        *(long *)(param_2 + 0x60) = lVar17;
        *(long *)(param_2 + 0x78) = lVar16;
        *(long *)(param_2 + 0x70) = lVar15;
        *(long *)(param_2 + 0x88) = lVar14;
        *(long *)(param_2 + 0x80) = lVar13;
        *(long *)(param_2 + 0x98) = lVar12;
        *(long *)(param_2 + 0x90) = lVar11;
        *(long *)(param_2 + 0xa8) = lVar6;
        *(long *)(param_2 + 0xa0) = lVar8;
        goto LAB_00fc890c;
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
        break;
      case 0x11:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d6c to 00fc8d6f has its CatchHandler @ 00fc8dd8 */
        FUN_00f50888();
      case 0x12:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d60 to 00fc8d63 has its CatchHandler @ 00fc8dd8 */
        FUN_00f50888();
      case 0x13:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d54 to 00fc8d57 has its CatchHandler @ 00fc8dd8 */
        FUN_00f50888();
      default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d48 to 00fc8d4b has its CatchHandler @ 00fc8dd8 */
        FUN_00f50888();
      }
    }
    local_160 = (undefined1 **)CONCAT44(local_160._4_4_,0xc);
    local_150 = (uint ****)pppppuVar9;
    ppppuStack_148 = (uint ****)pppppuVar10;
    local_140 = lVar19;
    lStack_138 = lVar20;
    local_130 = lVar17;
    lStack_128 = lVar18;
    local_120 = lVar15;
    lStack_118 = lVar16;
    local_110 = lVar13;
    lStack_108 = lVar14;
    local_100 = lVar11;
    lStack_f8 = lVar12;
    local_f0 = lVar8;
    lStack_e8 = lVar6;
    if (uVar2 == 0xc) {
      local_1f0 = (uint ****)&local_150;
                    /* try { // try from 00fc8274 to 00fc8287 has its CatchHandler @ 00fc8e1c */
      FUN_00f50e5c(0xc,uVar1,&local_1f0,param_2 + 0x40);
    }
    else {
      ppppuStack_1e8 = (uint ****)CONCAT44(ppppuStack_1e8._4_4_,0xc);
      local_1f0 = (uint ****)(param_2 + 0x30);
                    /* try { // try from 00fc8470 to 00fc8487 has its CatchHandler @ 00fc8e1c */
      FUN_00f51408(0xc,0xc,&local_1f0,&local_150);
    }
    break;
  case 9:
    if ((long)local_188 - (long)local_190 != 0x40) {
      lStack_158 = (long)local_188 - (long)local_190 >> 3;
      local_160 = (undefined1 **)0x3cf655;
      local_150 = (uint ****)0x3b17f5;
      ppppuStack_148 = (uint ****)0x8;
                    /* try { // try from 00fc8b94 to 00fc8baf has its CatchHandler @ 00fc8e6c */
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
    }
    ppppuStack_1e8 = (uint ****)local_190[1];
    local_1f0 = (uint ****)*local_190;
    lStack_1d8 = local_190[3];
    local_1e0 = (char *)local_190[2];
    lStack_1c8 = local_190[5];
    local_1d0 = local_190[4];
    lStack_1b8 = local_190[7];
    local_1c0 = local_190[6];
    pppppuVar9 = (uint *****)(param_2 + 0x30);
    local_160 = &local_178;
                    /* try { // try from 00fc8334 to 00fc833f has its CatchHandler @ 00fc8e30 */
    local_178 = (undefined1 *)&local_1f0;
    uVar4 = FUN_00fcaaac(pppppuVar9,&local_160);
    if ((uVar4 & 1) == 0) {
      local_160 = (undefined1 **)CONCAT44(local_160._4_4_,4);
      ppppuStack_148 = ppppuStack_1e8;
      local_150 = local_1f0;
      lStack_138 = lStack_1d8;
      local_140 = (long)local_1e0;
      lStack_128 = lStack_1c8;
      local_130 = local_1d0;
      lStack_118 = lStack_1b8;
      local_120 = local_1c0;
      local_170 = (uint ****)&local_150;
      if (*(int *)pppppuVar9 == 4) {
                    /* try { // try from 00fc8378 to 00fc838f has its CatchHandler @ 00fc8e08 */
        FUN_00f50e5c(4,4,&local_170,param_2 + 0x40);
      }
      else {
        local_168 = 4;
                    /* try { // try from 00fc868c to 00fc86a3 has its CatchHandler @ 00fc8e08 */
        local_170 = (uint ****)pppppuVar9;
        FUN_00f51408(4,4,&local_170);
      }
      break;
    }
    goto LAB_00fc890c;
  case 0xc:
    if ((long)local_188 - (long)local_190 != 0x60) {
      lStack_158 = (long)local_188 - (long)local_190 >> 3;
      local_160 = (undefined1 **)0x3cf655;
      local_150 = (uint ****)0x3b17f5;
      ppppuStack_148 = (uint ****)0xc;
                    /* try { // try from 00fc8b58 to 00fc8b73 has its CatchHandler @ 00fc8e70 */
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
    }
    pppppuVar10 = (uint *****)local_190[1];
    pppppuVar9 = (uint *****)*local_190;
    lVar18 = local_190[3];
    lVar17 = local_190[2];
    lVar16 = local_190[5];
    lVar15 = local_190[4];
    lVar14 = local_190[7];
    lVar13 = local_190[6];
    lVar12 = local_190[9];
    lVar11 = local_190[8];
    lVar6 = local_190[0xb];
    lVar8 = local_190[10];
    uVar2 = *(uint *)(param_2 + 0x30);
    uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
    if (0xc < uVar1) {
      switch(uVar1) {
      case 0xd:
        *(uint ******)(param_2 + 0x48) = pppppuVar10;
        *(uint ******)(param_2 + 0x40) = pppppuVar9;
        *(long *)(param_2 + 0x58) = lVar18;
        *(long *)(param_2 + 0x50) = lVar17;
        *(long *)(param_2 + 0x68) = lVar16;
        *(long *)(param_2 + 0x60) = lVar15;
        *(long *)(param_2 + 0x78) = lVar14;
        *(long *)(param_2 + 0x70) = lVar13;
        *(long *)(param_2 + 0x88) = lVar12;
        *(long *)(param_2 + 0x80) = lVar11;
        *(long *)(param_2 + 0x98) = lVar6;
        *(long *)(param_2 + 0x90) = lVar8;
        goto LAB_00fc890c;
      case 0xe:
      case 0xf:
      case 0x10:
        break;
      case 0x11:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d68 to 00fc8d6b has its CatchHandler @ 00fc8de0 */
        FUN_00f50888();
      case 0x12:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d5c to 00fc8d5f has its CatchHandler @ 00fc8de0 */
        FUN_00f50888();
      case 0x13:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d4c to 00fc8d4f has its CatchHandler @ 00fc8de0 */
        FUN_00f50888();
      default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d40 to 00fc8d43 has its CatchHandler @ 00fc8de0 */
        FUN_00f50888();
      }
    }
    local_160 = (undefined1 **)CONCAT44(local_160._4_4_,0xd);
    local_150 = (uint ****)pppppuVar9;
    ppppuStack_148 = (uint ****)pppppuVar10;
    local_140 = lVar17;
    lStack_138 = lVar18;
    local_130 = lVar15;
    lStack_128 = lVar16;
    local_120 = lVar13;
    lStack_118 = lVar14;
    local_110 = lVar11;
    lStack_108 = lVar12;
    local_100 = lVar8;
    lStack_f8 = lVar6;
    if (uVar2 == 0xd) {
      local_1f0 = (uint ****)&local_150;
                    /* try { // try from 00fc82e8 to 00fc82fb has its CatchHandler @ 00fc8e18 */
      FUN_00f50e5c(0xd,uVar1,&local_1f0,param_2 + 0x40);
    }
    else {
      ppppuStack_1e8 = (uint ****)CONCAT44(ppppuStack_1e8._4_4_,0xd);
      local_1f0 = (uint ****)(param_2 + 0x30);
                    /* try { // try from 00fc849c to 00fc84b3 has its CatchHandler @ 00fc8e18 */
      FUN_00f51408(0xd,0xd,&local_1f0,&local_150);
    }
    break;
  case 0xd:
    goto switchD_00fc7db0_caseD_d;
  case 0xe:
    if (param_1[2] == 8) {
      if ((long)local_188 - (long)local_190 != 0x18) {
        lStack_158 = (long)local_188 - (long)local_190 >> 3;
        local_160 = (undefined1 **)0x3cf655;
        local_150 = (uint ****)0x3b17f5;
        ppppuStack_148 = (uint ****)0x3;
                    /* try { // try from 00fc8bd0 to 00fc8beb has its CatchHandler @ 00fc8e68 */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
      }
      pppppuVar10 = (uint *****)local_190[1];
      pppppuVar9 = (uint *****)*local_190;
      lVar8 = local_190[2];
      uVar2 = *(uint *)(param_2 + 0x30);
      uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
      if (0xe < uVar1) {
        switch(uVar1) {
        case 0xf:
switchD_00fc89e4_caseD_f:
          *(uint ******)(param_2 + 0x48) = pppppuVar10;
          *(uint ******)(param_2 + 0x40) = pppppuVar9;
          *(long *)(param_2 + 0x50) = lVar8;
          goto LAB_00fc890c;
        case 0x10:
          break;
        case 0x11:
                    /* WARNING: Subroutine does not return */
          FUN_00f50888();
        case 0x12:
                    /* WARNING: Subroutine does not return */
          FUN_00f50888();
        case 0x13:
                    /* WARNING: Subroutine does not return */
          FUN_00f50888();
        default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d80 to 00fc8d8f has its CatchHandler @ 00fc8dbc */
          FUN_00f50888();
        }
      }
      local_160 = (undefined1 **)CONCAT44(local_160._4_4_,0xf);
      local_150 = (uint ****)pppppuVar9;
      ppppuStack_148 = (uint ****)pppppuVar10;
      local_140 = lVar8;
      if (uVar2 == 0xf) {
        local_1f0 = (uint ****)&local_150;
                    /* try { // try from 00fc7eb4 to 00fc7ec7 has its CatchHandler @ 00fc8e00 */
        FUN_00f50e5c(0xf,uVar1,&local_1f0,param_2 + 0x40);
      }
      else {
        ppppuStack_1e8 = (uint ****)CONCAT44(ppppuStack_1e8._4_4_,0xf);
        local_1f0 = (uint ****)(param_2 + 0x30);
                    /* try { // try from 00fc8750 to 00fc8767 has its CatchHandler @ 00fc8e00 */
        FUN_00f51408(0xf,0xf,&local_1f0,&local_150);
      }
    }
    else {
      lVar8 = *(long *)(param_1 + 6) - *(long *)(param_1 + 4) >> 3;
      if (lVar8 == 3) {
        pppppuVar9 = (uint *****)*local_190;
        plVar5 = local_190 + 1;
        pppppuVar10 = pppppuVar9;
      }
      else {
        if (lVar8 != 4) goto LAB_00fc89b8;
        if ((long)local_188 - (long)local_190 != 0x20) {
          lStack_158 = (long)local_188 - (long)local_190 >> 3;
          local_160 = (undefined1 **)0x3cf655;
          local_150 = (uint ****)0x3b17f5;
          ppppuStack_148 = (uint ****)0x4;
                    /* try { // try from 00fc8d24 to 00fc8d3f has its CatchHandler @ 00fc8e50 */
                    /* WARNING: Subroutine does not return */
          FUN_006dc9b4("v.size() == (size_t)M",&local_160,&DAT_0040e0d9,0);
        }
        plVar5 = local_190 + 2;
        pppppuVar9 = (uint *****)*local_190;
        pppppuVar10 = (uint *****)local_190[1];
      }
      lVar6 = plVar5[1];
      lVar8 = *plVar5;
      uVar2 = *(uint *)(param_2 + 0x30);
      uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
      switch(uVar1) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
        local_160 = (undefined1 **)CONCAT44(local_160._4_4_,0xb);
        local_150 = (uint ****)pppppuVar9;
        ppppuStack_148 = (uint ****)pppppuVar10;
        local_140 = lVar8;
        lStack_138 = lVar6;
        if (uVar2 == 0xb) {
          local_1f0 = (uint ****)&local_150;
                    /* try { // try from 00fc87ec to 00fc882b has its CatchHandler @ 00fc8df4 */
          FUN_00f50e5c(0xb,uVar1,&local_1f0,param_2 + 0x40);
        }
        else {
          ppppuStack_1e8 = (uint ****)CONCAT44(ppppuStack_1e8._4_4_,0xb);
          local_1f0 = (uint ****)(param_2 + 0x30);
          FUN_00f51408(0xb,0xb,&local_1f0,&local_150);
        }
        break;
      case 0xb:
        *(uint ******)(param_2 + 0x48) = pppppuVar10;
        *(uint ******)(param_2 + 0x40) = pppppuVar9;
        *(long *)(param_2 + 0x58) = lVar6;
        *(long *)(param_2 + 0x50) = lVar8;
        goto LAB_00fc890c;
      case 0x11:
                    /* WARNING: Subroutine does not return */
        FUN_00f50888();
      case 0x12:
                    /* WARNING: Subroutine does not return */
        FUN_00f50888();
      case 0x13:
                    /* WARNING: Subroutine does not return */
        FUN_00f50888();
      default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00fc8d90 to 00fc8d9f has its CatchHandler @ 00fc8db8 */
        FUN_00f50888();
      }
    }
  }
  FUN_00f50a84(&local_160);
LAB_00fc890c:
  if (param_1[0x2a] == 0) {
                    /* try { // try from 00fc8944 to 00fc894b has its CatchHandler @ 00fc8e44 */
    FUN_00fcaf44(param_3 + 0x40,&local_160);
  }
  else {
    if (param_1[0x2a] != 1) {
      if ((PTR_PTR_019a2da8[0x10] & 0xf) != 0) {
                    /* try { // try from 00fc89a4 to 00fc89b7 has its CatchHandler @ 00fc8e3c */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2da8,*(undefined8 *)(PTR_PTR_019a2da8 + 8),
                           "Unsupported camera shutter type in sensor calib IO!",0x33);
      }
LAB_00fc89b8:
      uVar7 = 0;
      goto joined_r0x00fc8954;
    }
    if (*(long **)(param_1 + 0x2e) == *(long **)(param_1 + 0x2c)) {
      local_160 = (undefined1 **)0x3cf785;
      lStack_158 = 0;
      local_150 = (uint ****)0x3b8011;
      ppppuStack_148 = (uint ****)0x1;
                    /* try { // try from 00fc8a2c to 00fc8a47 has its CatchHandler @ 00fc8e84 */
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("calib.shutterCoefficients.size() >= (size_t)1",&local_160,&DAT_0040e0d9,0);
    }
    local_1f0 = (uint ****)**(long **)(param_1 + 0x2c);
                    /* try { // try from 00fc8934 to 00fc893b has its CatchHandler @ 00fc8e40 */
    FUN_00fcae18(param_3 + 0x40,&local_1f0);
  }
  uVar7 = 1;
switchD_00fc7db0_caseD_d:
joined_r0x00fc8954:
  if (local_190 != (long *)0x0) {
    local_188 = local_190;
    free(local_190);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fc8ea0  FUN_00fc8ea0  size=924

void FUN_00fc8ea0(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 *local_1a0;
  undefined8 *puStack_198;
  undefined8 *local_190;
  undefined8 *local_180;
  undefined8 *puStack_178;
  undefined8 *local_170;
  undefined8 *local_160;
  undefined8 *puStack_158;
  undefined8 *local_150;
  undefined8 *local_148;
  undefined8 *local_140;
  undefined8 *puStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 *local_110;
  undefined8 *puStack_108;
  undefined8 *puStack_100;
  undefined8 *puStack_f8;
  undefined8 *local_f0;
  undefined8 *puStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  FUN_01912554(param_3 + 8,param_1);
  FUN_01772e04(&local_c0,DAT_00418200,param_1 + 0x30,param_1 + 0x78);
  *(undefined8 *)(param_2 + 0x38) = uStack_b8;
  *(undefined8 **)(param_2 + 0x30) = local_c0;
  *(undefined8 *)(param_2 + 0x48) = uStack_a8;
  *(undefined8 *)(param_2 + 0x40) = uStack_b0;
  *(undefined8 *)(param_2 + 0x58) = uStack_98;
  *(undefined8 *)(param_2 + 0x50) = local_a0;
  *(undefined8 *)(param_2 + 0x60) = local_90;
  *(undefined8 *)(param_2 + 0x1b8) = *(undefined8 *)(param_1 + 0x1b0);
  *(undefined8 *)(param_2 + 0xf8) = *(undefined8 *)(param_1 + 0x1b8);
  FUN_01772d0c(&local_110,param_1 + 0x90);
  uStack_b8 = puStack_108;
  local_c0 = local_110;
  uStack_a8 = puStack_f8;
  uStack_b0 = puStack_100;
  uStack_98 = puStack_e8;
  local_a0 = local_f0;
  uStack_88 = uStack_d8;
  local_90 = uStack_e0;
  local_80 = local_d0;
  FUN_00fcb070(param_2 + 0x70,&local_c0);
  FUN_01772d0c(&local_160,param_1 + 0xd8);
  puStack_108 = puStack_158;
  local_110 = local_160;
  puStack_f8 = local_148;
  puStack_100 = local_150;
  puStack_e8 = puStack_138;
  local_f0 = local_140;
  uStack_d8 = uStack_128;
  uStack_e0 = uStack_130;
  local_d0 = local_120;
  FUN_00fcb36c(param_2 + 0x100,&local_110);
  if (*(int *)(param_1 + 0x178) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"calib.gyroOffsetModel == ImuOffsetModelType::CONSTANT",
                 "New calib format only supports constant gyro offset!",0x34);
  }
  FUN_01772d5c(&local_160,param_1 + 0x180);
  puStack_178 = puStack_158;
  local_180 = local_160;
  local_170 = local_150;
  FUN_00fcb6f8(param_2 + 0x198,&local_180);
  iVar3 = *(int *)(param_1 + 0x120);
  if (iVar3 == 2) {
    local_1a0 = (undefined8 *)0x0;
    puStack_198 = (undefined8 *)0x0;
    local_190 = (undefined8 *)0x0;
    puVar11 = *(undefined8 **)(param_1 + 0x160);
    puVar2 = *(undefined8 **)(param_1 + 0x168);
    if (puVar11 != puVar2) {
      do {
        local_160 = (undefined8 *)*puVar11;
                    /* try { // try from 00fc90b4 to 00fc910b has its CatchHandler @ 00fc9244 */
        FUN_01772d5c(&puStack_158,puVar11 + 1);
        puVar6 = puStack_198;
        puVar7 = local_1a0;
        if (puStack_198 < local_190) {
          *puStack_198 = local_160;
          puStack_198[3] = local_148;
          puStack_198[2] = local_150;
          puStack_198[1] = puStack_158;
          puStack_198 = puStack_198 + 4;
        }
        else {
          lVar12 = (long)puStack_198 - (long)local_1a0 >> 5;
          uVar1 = lVar12 + 1;
          if (uVar1 >> 0x3b != 0) {
                    /* try { // try from 00fc9224 to 00fc9237 has its CatchHandler @ 00fc9240 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_1a0);
          }
          uVar10 = (long)local_190 - (long)local_1a0 >> 4;
          if (uVar1 <= uVar10) {
            uVar1 = uVar10;
          }
          if (0x3fffffffffffffe < (ulong)((long)local_190 - (long)local_1a0 >> 5)) {
            uVar1 = 0x7ffffffffffffff;
          }
          if (uVar1 == 0) {
            lVar8 = 0;
          }
          else {
            if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar8 = FUN_0068b3fc(uVar1 << 5);
          }
          puStack_198 = (undefined8 *)(lVar8 + lVar12 * 0x20);
          *puStack_198 = local_160;
          puStack_198[3] = local_148;
          puStack_198[2] = local_150;
          puStack_198[1] = puStack_158;
          puVar5 = puStack_198;
          __ptr = puVar6;
          while (puVar6 != puVar7) {
            puVar5[-4] = puVar6[-4];
            uVar14 = puVar6[-2];
            uVar9 = puVar6[-3];
            puVar5[-1] = puVar6[-1];
            puVar5[-2] = uVar14;
            puVar5[-3] = uVar9;
            puVar5 = puVar5 + -4;
            puVar6 = puVar6 + -4;
            __ptr = local_1a0;
          }
          local_190 = (undefined8 *)(lVar8 + uVar1 * 0x20);
          puStack_198 = puStack_198 + 4;
          local_1a0 = puVar5;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
        puVar11 = puVar11 + 4;
      } while (puVar11 != puVar2);
    }
                    /* try { // try from 00fc91b8 to 00fc91bf has its CatchHandler @ 00fc923c */
    FUN_00fcbed8(param_2 + 0xc0,&local_1a0);
    if (local_1a0 != (undefined8 *)0x0) {
      puStack_198 = local_1a0;
      free(local_1a0);
    }
  }
  else if (iVar3 == 1) {
    FUN_01772d5c(&local_1a0,param_1 + 0x148);
    puVar6 = local_190;
    puVar2 = puStack_198;
    puVar11 = local_1a0;
    local_140 = puStack_198;
    local_148 = local_1a0;
    puStack_138 = local_190;
    FUN_01772d5c(&local_1a0,param_1 + 0x128);
    dVar13 = *(double *)(param_1 + 0x140);
    local_160 = (undefined8 *)((double)local_1a0 - (double)puVar11 * dVar13);
    puStack_158 = (undefined8 *)((double)puStack_198 - (double)puVar2 * dVar13);
    local_150 = (undefined8 *)((double)local_190 - (double)puVar6 * dVar13);
    FUN_00fcbd20(param_2 + 0xc0,&local_160);
  }
  else {
    if (iVar3 != 0) {
      if ((PTR_PTR_019a2da8[0x10] & 0xf) != 0) {
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2da8,*(undefined8 *)(PTR_PTR_019a2da8 + 8),
                           "Unsupported accelerometer offset model in sensor calib IO!",0x3a);
      }
      uVar9 = 0;
      goto LAB_00fc91d4;
    }
    FUN_01772d5c(&local_1a0,param_1 + 0x128);
    puStack_158 = puStack_198;
    local_160 = local_1a0;
    local_150 = local_190;
    FUN_00fcb964(param_2 + 0xc0,&local_160);
  }
  uVar9 = 1;
LAB_00fc91d4:
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 00fc9260  FUN_00fc9260  size=196

uint FUN_00fc9260(byte *param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  byte *local_30;
  ulong uStack_28;
  
  FUN_01912554(param_2,param_1 + 0x30);
  local_30 = *(byte **)(param_1 + 0x10);
  bVar3 = (*param_1 & 1) == 0;
  if (bVar3) {
    local_30 = param_1 + 1;
  }
  uStack_28 = (ulong)(*param_1 >> 1);
  if (!bVar3) {
    uStack_28 = *(ulong *)(param_1 + 8);
  }
  uVar4 = FUN_00fc9324(param_2 + 0x18,&local_30);
  if ((uVar4 & 1) == 0) {
    if ((PTR_PTR_019a2da8[0x10] & 0xf) != 0) {
      uVar1 = (ulong)(*param_1 >> 1);
      pbVar2 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 8);
        pbVar2 = *(byte **)(param_1 + 0x10);
      }
      FUN_0069cf20(PTR_PTR_019a2da8,1,"Unsupported device class(type) in sensor calib IO: {}!",0x36,
                   pbVar2,uVar1);
    }
  }
  else {
    FUN_01912554(param_2 + 0x20,param_1 + 0x18);
  }
  return uVar4 & 1;
}


// ==== 00fc9324  FUN_00fc9324  size=1648

undefined8 FUN_00fc9324(undefined4 *param_1,undefined8 *param_2)

{
  size_t __n;
  size_t __n_00;
  size_t sVar1;
  size_t __n_01;
  size_t __n_02;
  size_t sVar2;
  void *__s1;
  ulong uVar3;
  int iVar4;
  undefined4 uVar5;
  
  __s1 = (void *)*param_2;
  uVar3 = param_2[1];
  __n = uVar3;
  if (6 < uVar3) {
    __n = 7;
  }
  if (__n == 0) {
    if (uVar3 == 7) goto LAB_00fc9370;
  }
  else {
    iVar4 = memcmp(__s1,"Unknown",__n);
    if ((uVar3 == 7) && (iVar4 == 0)) {
LAB_00fc9370:
      *param_1 = 0;
      return 1;
    }
  }
  __n_00 = uVar3;
  if (8 < uVar3) {
    __n_00 = 9;
  }
  if (__n_00 == 0) {
    if (uVar3 == 9) goto LAB_00fc93b0;
  }
  else {
    iVar4 = memcmp(__s1,"Hollywood",__n_00);
    if ((uVar3 == 9) && (iVar4 == 0)) {
LAB_00fc93b0:
      *param_1 = 1;
      return 1;
    }
  }
  sVar1 = uVar3;
  if (7 < uVar3) {
    sVar1 = 8;
  }
  if (sVar1 == 0) {
    if (uVar3 == 8) goto LAB_00fc93f4;
  }
  else {
    iVar4 = memcmp(__s1,"Seacliff",sVar1);
    if ((uVar3 == 8) && (iVar4 == 0)) {
LAB_00fc93f4:
      uVar5 = 2;
      goto LAB_00fc996c;
    }
  }
  if (__n == 0) {
    if (uVar3 != 7) goto LAB_00fc9438;
  }
  else {
    iVar4 = memcmp(__s1,"Starlet",__n);
    if ((uVar3 != 7) || (iVar4 != 0)) {
LAB_00fc9438:
      __n_01 = uVar3;
      if (5 < uVar3) {
        __n_01 = 6;
      }
      if (__n_01 == 0) {
        if (uVar3 == 6) goto LAB_00fc9468;
      }
      else {
        iVar4 = memcmp(__s1,"Stella",__n_01);
        if ((uVar3 == 6) && (iVar4 == 0)) {
LAB_00fc9468:
          uVar5 = 4;
          goto LAB_00fc996c;
        }
      }
      __n_02 = uVar3;
      if (4 < uVar3) {
        __n_02 = 5;
      }
      if (__n_02 == 0) {
        if (uVar3 != 5) goto LAB_00fc94e0;
      }
      else {
        iVar4 = memcmp(__s1,"RiftS",__n_02);
        if ((uVar3 != 5) || (iVar4 != 0)) {
          iVar4 = memcmp(__s1,"Quest",__n_02);
          if ((uVar3 == 5) && (iVar4 == 0)) {
            uVar5 = 6;
            goto LAB_00fc996c;
          }
LAB_00fc94e0:
          if (__n_01 == 0) {
            if (uVar3 == 6) goto LAB_00fc9534;
          }
          else {
            iVar4 = memcmp(__s1,"Eureka",__n_01);
            if ((uVar3 == 6) && (iVar4 == 0)) {
LAB_00fc9534:
              uVar5 = 7;
              goto LAB_00fc996c;
            }
            iVar4 = memcmp(__s1,"Saturn",__n_01);
            if ((uVar3 == 6) && (iVar4 == 0)) {
              uVar5 = 8;
              goto LAB_00fc996c;
            }
          }
          if (sVar1 == 0) {
            if (uVar3 != 8) goto LAB_00fc9570;
          }
          else {
            iVar4 = memcmp(__s1,"FromFile",sVar1);
            if ((uVar3 != 8) || (iVar4 != 0)) {
LAB_00fc9570:
              sVar2 = uVar3;
              if (10 < uVar3) {
                sVar2 = 0xb;
              }
              if (sVar2 == 0) {
                if (uVar3 != 0xb) goto LAB_00fc95ac;
              }
              else {
                iVar4 = memcmp(__s1,"MobilePhone",sVar2);
                if ((uVar3 != 0xb) || (iVar4 != 0)) {
LAB_00fc95ac:
                  if (__n_01 == 0) {
                    if (uVar3 != 6) goto LAB_00fc95e0;
                  }
                  else {
                    iVar4 = memcmp(__s1,"NcTech",__n_01);
                    if ((uVar3 != 6) || (iVar4 != 0)) {
LAB_00fc95e0:
                      if (__n_00 == 0) {
                        if (uVar3 != 9) goto LAB_00fc9614;
                      }
                      else {
                        iVar4 = memcmp(__s1,"NavVisVLX",__n_00);
                        if ((uVar3 != 9) || (iVar4 != 0)) {
LAB_00fc9614:
                          sVar2 = uVar3;
                          if (0xb < uVar3) {
                            sVar2 = 0xc;
                          }
                          if (sVar2 == 0) {
                            if (uVar3 != 0xc) goto LAB_00fc9650;
                          }
                          else {
                            iVar4 = memcmp(__s1,"LeicaPegasus",sVar2);
                            if ((uVar3 != 0xc) || (iVar4 != 0)) {
LAB_00fc9650:
                              if (__n_01 == 0) {
                                if (uVar3 != 6) goto LAB_00fc9684;
                              }
                              else {
                                iVar4 = memcmp(__s1,"Ariane",__n_01);
                                if ((uVar3 != 6) || (iVar4 != 0)) {
LAB_00fc9684:
                                  if (sVar1 == 0) {
                                    if (uVar3 != 8) goto LAB_00fc96b8;
                                  }
                                  else {
                                    iVar4 = memcmp(__s1,"Monterey",sVar1);
                                    if ((uVar3 != 8) || (iVar4 != 0)) {
LAB_00fc96b8:
                                      sVar2 = uVar3;
                                      if (9 < uVar3) {
                                        sVar2 = 10;
                                      }
                                      if (sVar2 == 0) {
                                        if (uVar3 != 10) goto LAB_00fc96f8;
                                      }
                                      else {
                                        iVar4 = memcmp(__s1,"Paddington",sVar2);
                                        if ((uVar3 != 10) || (iVar4 != 0)) {
LAB_00fc96f8:
                                          if (__n_01 == 0) {
                                            if (uVar3 != 6) goto LAB_00fc972c;
                                          }
                                          else {
                                            iVar4 = memcmp(__s1,"Delphi",__n_01);
                                            if ((uVar3 != 6) || (iVar4 != 0)) {
LAB_00fc972c:
                                              if (sVar1 == 0) {
                                                if (uVar3 != 8) goto LAB_00fc9760;
                                              }
                                              else {
                                                iVar4 = memcmp(__s1,"LuDaCoRi",sVar1);
                                                if ((uVar3 != 8) || (iVar4 != 0)) {
LAB_00fc9760:
                                                  if (sVar2 == 0) {
                                                    if (uVar3 != 10) goto LAB_00fc9794;
                                                  }
                                                  else {
                                                    iVar4 = memcmp(__s1,"LuDaCoRiV2",sVar2);
                                                    if ((uVar3 != 10) || (iVar4 != 0)) {
LAB_00fc9794:
                                                      if (sVar1 == 0) {
                                                        if (uVar3 != 8) goto LAB_00fc97c8;
                                                      }
                                                      else {
                                                        iVar4 = memcmp(__s1,"HoDaCoRi",sVar1);
                                                        if ((uVar3 != 8) || (iVar4 != 0)) {
LAB_00fc97c8:
                                                          if (sVar2 == 0) {
                                                            if (uVar3 == 10) goto LAB_00fc981c;
                                                          }
                                                          else {
                                                            iVar4 = memcmp(__s1,"SeacliffEt",sVar2);
                                                            if ((uVar3 == 10) && (iVar4 == 0)) {
LAB_00fc981c:
                                                              uVar5 = 0x15;
                                                              goto LAB_00fc996c;
                                                            }
                                                            iVar4 = memcmp(__s1,"RelocStick",sVar2);
                                                            if ((uVar3 == 10) && (iVar4 == 0)) {
                                                              uVar5 = 0x16;
                                                              goto LAB_00fc996c;
                                                            }
                                                          }
                                                          if (__n_02 == 0) {
                                                            if (uVar3 != 5) goto LAB_00fc9858;
                                                          }
                                                          else {
                                                            iVar4 = memcmp(__s1,"Ginza",__n_02);
                                                            if ((uVar3 != 5) || (iVar4 != 0)) {
LAB_00fc9858:
                                                              sVar1 = uVar3;
                                                              if (0x12 < uVar3) {
                                                                sVar1 = 0x13;
                                                              }
                                                              if (sVar1 == 0) {
                                                                if (uVar3 != 0x13)
                                                                goto LAB_00fc9894;
                                                              }
                                                              else {
                                                                iVar4 = memcmp(__s1,
                                                  "CompatibleHalDevice",sVar1);
                                                  if ((uVar3 != 0x13) || (iVar4 != 0)) {
LAB_00fc9894:
                                                    if (__n_02 == 0) {
                                                      if (uVar3 != 5) goto LAB_00fc98c8;
                                                    }
                                                    else {
                                                      iVar4 = memcmp(__s1,"Stage",__n_02);
                                                      if ((uVar3 != 5) || (iVar4 != 0)) {
LAB_00fc98c8:
                                                        if (__n == 0) {
                                                          if (uVar3 != 7) goto LAB_00fc98fc;
                                                        }
                                                        else {
                                                          iVar4 = memcmp(__s1,"Topanga",__n);
                                                          if ((uVar3 != 7) || (iVar4 != 0)) {
LAB_00fc98fc:
                                                            if (__n_00 == 0) {
                                                              if (uVar3 != 9) goto LAB_00fc9930;
                                                            }
                                                            else {
                                                              iVar4 = memcmp(__s1,"MotiveRGB",__n_00
                                                                            );
                                                              if ((uVar3 != 9) || (iVar4 != 0)) {
LAB_00fc9930:
                                                                if (sVar2 == 0) {
                                                                  if (uVar3 != 10) {
                                                                    return 0;
                                                                  }
                                                                }
                                                                else {
                                                                  iVar4 = memcmp(__s1,"Customized",
                                                                                 sVar2);
                                                                  if (uVar3 != 10) {
                                                                    return 0;
                                                                  }
                                                                  if (iVar4 != 0) {
                                                                    return 0;
                                                                  }
                                                                }
                                                                uVar5 = 0x1c;
                                                                goto LAB_00fc996c;
                                                              }
                                                            }
                                                            uVar5 = 0x1b;
                                                            goto LAB_00fc996c;
                                                          }
                                                        }
                                                        uVar5 = 0x1a;
                                                        goto LAB_00fc996c;
                                                      }
                                                    }
                                                    uVar5 = 0x19;
                                                    goto LAB_00fc996c;
                                                  }
                                                  }
                                                  uVar5 = 0x18;
                                                  goto LAB_00fc996c;
                                                  }
                                                  }
                                                  uVar5 = 0x17;
                                                  goto LAB_00fc996c;
                                                  }
                                                  }
                                                  uVar5 = 0x14;
                                                  goto LAB_00fc996c;
                                                  }
                                                  }
                                                  uVar5 = 0x13;
                                                  goto LAB_00fc996c;
                                                }
                                              }
                                              uVar5 = 0x12;
                                              goto LAB_00fc996c;
                                            }
                                          }
                                          uVar5 = 0x11;
                                          goto LAB_00fc996c;
                                        }
                                      }
                                      uVar5 = 0x10;
                                      goto LAB_00fc996c;
                                    }
                                  }
                                  uVar5 = 0xf;
                                  goto LAB_00fc996c;
                                }
                              }
                              uVar5 = 0xe;
                              goto LAB_00fc996c;
                            }
                          }
                          uVar5 = 0xd;
                          goto LAB_00fc996c;
                        }
                      }
                      uVar5 = 0xc;
                      goto LAB_00fc996c;
                    }
                  }
                  uVar5 = 0xb;
                  goto LAB_00fc996c;
                }
              }
              uVar5 = 10;
              goto LAB_00fc996c;
            }
          }
          uVar5 = 9;
          goto LAB_00fc996c;
        }
      }
      uVar5 = 5;
      goto LAB_00fc996c;
    }
  }
  uVar5 = 3;
LAB_00fc996c:
  *param_1 = uVar5;
  return 1;
}


// ==== 00fc9994  FUN_00fc9994  size=304

undefined8 FUN_00fc9994(long param_1,undefined4 *param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long *local_58;
  long lStack_50;
  long local_48;
  
  *param_3 = 3;
  param_3[1] = *(undefined8 *)(param_1 + 0x30);
  FUN_01912554(param_3 + 2,param_1 + 0x18);
  lVar1 = *(long *)(param_2 + 2);
  lVar2 = *(long *)(param_2 + 4);
  lStack_50 = 0;
  local_48 = 0;
  local_58 = &lStack_50;
  for (; lVar1 != lVar2; lVar1 = lVar1 + 0x18) {
                    /* try { // try from 00fc99ec to 00fc99ff has its CatchHandler @ 00fc9ac4 */
    FUN_00f99aa4(&local_58,&lStack_50,lVar1,lVar1);
  }
  puVar5 = param_3 + 6;
  FUN_0068d540(param_3 + 5,*puVar5);
  param_3[5] = local_58;
  param_3[6] = lStack_50;
  param_3[7] = local_48;
  if (local_48 == 0) {
    param_3[5] = puVar5;
  }
  else {
    *(undefined8 **)(lStack_50 + 0x10) = puVar5;
    lStack_50 = 0;
    local_48 = 0;
    local_58 = &lStack_50;
  }
  FUN_0068d540(&local_58,lStack_50);
  FUN_019131c0(&local_58,*param_2);
  if ((*(byte *)(param_4 + 0x70) & 1) != 0) {
    free(*(void **)(param_4 + 0x80));
  }
  *(long *)(param_4 + 0x80) = local_48;
  *(long *)(param_4 + 0x78) = lStack_50;
  *(long **)(param_4 + 0x70) = local_58;
  iVar3 = param_2[1];
  uVar4 = 1;
  *(undefined4 *)(param_4 + 0x38) = 1;
  if (iVar3 == 0) {
    uVar4 = 2;
  }
  *(undefined4 *)(param_4 + 0xb8) = uVar4;
  FUN_01912490(param_4 + 0x40,&DAT_0040e0d9);
  return 1;
}


// ==== 00fc9adc  FUN_00fc9adc  size=1520

/* WARNING: Type propagation algorithm not settling */

void FUN_00fc9adc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,long *param_6,long *param_7,long *param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  ulong local_658 [2];
  void *local_648;
  undefined8 local_640 [2];
  ulong local_630;
  undefined8 uStack_628;
  void *local_620;
  undefined8 *puStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined4 local_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined4 local_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined8 uStack_54c;
  undefined8 local_540;
  long lStack_538;
  long lStack_530;
  undefined8 uStack_528;
  long local_520;
  long alStack_518 [19];
  undefined1 local_480 [16];
  void *pvStack_470;
  void *pvStack_468;
  ulong local_460;
  void *pvStack_458;
  void *pvStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 local_430;
  undefined8 uStack_428;
  void *local_420;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  ulong local_3e0 [2];
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  ulong uStack_3b0;
  undefined8 uStack_3a8;
  undefined4 local_3a0;
  undefined4 uStack_39c;
  undefined4 local_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined4 uStack_360;
  undefined4 local_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  void *pvStack_348;
  void *local_340;
  undefined8 local_338;
  undefined8 local_318;
  undefined4 local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined1 local_250;
  undefined1 local_230;
  byte local_220;
  undefined7 uStack_21f;
  byte bStack_218;
  undefined7 uStack_217;
  void *local_210;
  void *pvStack_208;
  ulong local_200;
  void *pvStack_1f8;
  void *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined1 local_98;
  undefined1 local_94;
  undefined1 local_90;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  puStack_618 = &local_610;
  local_5e0 = 0;
  uStack_5d8 = 0;
  local_5d0 = 0;
  local_5f8 = 0;
  uStack_5f0 = 0;
  local_600 = 0;
  local_5e8 = 0;
  local_5c8 = 3;
  uStack_5b8 = 0;
  local_5c0 = 0;
  uStack_5a8 = 0;
  uStack_5b0 = 0;
  uStack_598 = 0;
  local_5a0 = 0;
  uStack_588 = 0;
  uStack_590 = 0;
  uStack_578 = 0;
  local_580 = 0;
  uStack_568 = 0;
  uStack_570 = 0;
  uStack_558 = 0;
  local_560 = 0;
  uStack_54c = 0;
  uStack_554 = 0;
  uStack_550 = 0;
  lStack_538 = 0;
  local_540 = 0;
  uStack_528 = 0;
  lStack_530 = 0;
  alStack_518[0] = 0;
  local_520 = 0;
  alStack_518[2] = 0;
  alStack_518[1] = 0;
  alStack_518[4] = 0;
  alStack_518[3] = 0;
  alStack_518[6] = 0;
  alStack_518[5] = 0;
  alStack_518[8] = 0;
  alStack_518[7] = 0;
  alStack_518[10] = 0;
  alStack_518[9] = 0;
  alStack_518[0xc] = 0;
  alStack_518[0xb] = 0;
  alStack_518[0xe] = 0;
  alStack_518[0xd] = 0;
  alStack_518[0x10] = 0;
  alStack_518[0xf] = 0;
  alStack_518[0x12] = 0;
  alStack_518[0x11] = 0;
  local_640[0] = 3;
  local_630 = 0;
  uStack_628 = 0;
  local_620 = (void *)0x0;
  local_610 = 0;
  uStack_608 = 0;
                    /* try { // try from 00fc9b8c to 00fc9bab has its CatchHandler @ 00fca0d8 */
  uVar6 = FUN_00fc9260(param_2,&local_600);
  FUN_00fc9994(param_4,param_3,local_640,&local_600);
  lVar8 = *param_6;
  lVar1 = param_6[1];
  if (lVar8 != lVar1) {
    do {
      local_190 = 0;
      uStack_1a8 = 0;
      local_1b0 = 0;
      uStack_198 = 0;
      uStack_1a0 = 0;
      uStack_1c8 = 0;
      local_1d0 = 0;
      uStack_1b8 = 0;
      uStack_1c0 = 0;
      uStack_1d8 = 0;
      local_1e0 = 0;
      local_e0 = 0;
      uStack_d8 = 0;
      local_d0 = 0;
      local_c8 = 0x3ff0000000000000;
      local_1f0 = (void *)((ulong)local_1f0 & 0xffffffff00000000);
      pvStack_1f8 = (void *)0x0;
      local_200 = 0;
      pvStack_208 = (void *)0x0;
      local_210 = (void *)0x0;
      bStack_218 = 0;
      uStack_217 = 0;
      local_220 = 0;
      uStack_21f = 0;
      local_c0 = 0;
      uStack_b8 = 0;
      local_b0 = 0;
      local_a0 = 0;
      local_98 = 1;
      local_94 = 0;
      local_90 = 0;
      local_410 = CONCAT44(local_410._4_4_,0xffffffff);
      uStack_408 = 1;
      uStack_3e8 = 0;
      local_3f0 = 0;
      local_3e0[1] = 0;
      local_3e0[0] = 0;
      uStack_3f8 = 0;
      local_400 = 0;
      uStack_3d0 = CONCAT44(uStack_3d0._4_4_,1);
      local_3c0 = 0;
      uStack_3b0 = uStack_3b0 & 0xffffffff00000000;
      uStack_378 = 0x3ff921fb54442d18;
      local_380 = 0x3ff921fb54442d18;
      local_230 = 0;
      uStack_350 = 0;
      uStack_34c = 0;
      uStack_368 = 0;
      local_370 = 0;
      uStack_358 = 0;
      uStack_354 = 0;
      uStack_360 = 0;
      local_35c = 0;
                    /* try { // try from 00fc9ca8 to 00fc9cb7 has its CatchHandler @ 00fca134 */
      uVar7 = FUN_00fc7ce0(lVar8,&local_220,&local_410);
      lVar5 = local_520;
      if (local_520 == alStack_518[0]) {
                    /* try { // try from 00fc9ce4 to 00fc9cef has its CatchHandler @ 00fca134 */
        FUN_00fcc54c(&uStack_528,&local_220);
      }
      else {
                    /* try { // try from 00fc9cc8 to 00fc9cd7 has its CatchHandler @ 00fca0f8 */
        FUN_00fcc7a8(alStack_518,local_520,&local_220);
        local_520 = lVar5 + 0x1a0;
      }
      FUN_00f51cac(&local_400);
      FUN_00f50a84(&local_1f0);
      if (((ulong)pvStack_208 & 1) != 0) {
        free(pvStack_1f8);
      }
      if ((local_220 & 1) != 0) {
        free(local_210);
      }
      lVar8 = lVar8 + 0x170;
      uVar6 = uVar6 & uVar7;
    } while (lVar1 != lVar8);
  }
  lVar8 = *param_7;
  lVar1 = param_7[1];
  if (lVar8 != lVar1) {
    auVar9 = NEON_fmov(0xbff0000000000000,8);
    do {
      uStack_3e8 = 0;
      local_3f0 = 0;
      local_3e0[1] = 0;
      local_3e0[0] = 0;
      uStack_408 = 0;
      local_410 = 0;
      uStack_3f8 = 0;
      local_400 = 0;
      uStack_3d0 = 0;
      local_3c8 = 0x3ff0000000000000;
      local_3c0 = 0;
      local_3b8 = 0;
      uStack_3b0 = 0;
      local_3a0 = 0;
      pvStack_348 = (void *)0x0;
      local_340 = (void *)0x0;
      local_338 = 0;
      local_318 = 0;
      uStack_354 = 0;
      uStack_350 = 0;
      uStack_358 = 0;
      local_370 = 0;
      uStack_378 = 0;
      uStack_360 = 0;
      local_35c = 0;
      uStack_368 = 0;
      uStack_390 = 0;
      uStack_38c = 0;
      local_398 = 0;
      uStack_394 = 0;
      local_380 = 0;
      uStack_388 = 0;
      local_310 = 0;
      local_278 = 0;
      uStack_290 = 0;
      local_298 = 0;
      uStack_280 = 0;
      uStack_288 = 0;
      uStack_2b0 = 0;
      local_2b8 = 0;
      uStack_2a0 = 0;
      uStack_2a8 = 0;
      uStack_2d0 = 0;
      local_2d8 = 0;
      uStack_2c0 = 0;
      uStack_2c8 = 0;
      uStack_2f0 = 0;
      local_2f8 = 0;
      uStack_2e0 = 0;
      uStack_2e8 = 0;
      uStack_300 = 0;
      local_308 = 0;
      uStack_268 = 0;
      local_270 = 0;
      uStack_258 = 0;
      uStack_260 = 0;
      local_200 = 0;
      pvStack_208 = (void *)0x0;
      local_1f0 = (void *)0x0;
      pvStack_1f8 = (void *)0x0;
      local_210 = (void *)0x0;
      bStack_218 = 0;
      uStack_217 = 0;
      local_250 = 1;
                    /* try { // try from 00fc9e00 to 00fc9e0f has its CatchHandler @ 00fca104 */
      uStack_1b8 = auVar9._0_8_;
      local_1b0 = auVar9._8_8_;
      local_170 = auVar9._0_8_;
      uStack_168 = auVar9._8_8_;
      uVar7 = FUN_00fc8ea0(lVar8,&local_410,&local_220);
      lVar5 = lStack_538;
      if (lStack_538 == lStack_530) {
                    /* try { // try from 00fc9e38 to 00fc9e43 has its CatchHandler @ 00fca104 */
        FUN_00fcc880(&local_540,&local_410);
      }
      else {
                    /* try { // try from 00fc9e20 to 00fc9e2b has its CatchHandler @ 00fca0ec */
        FUN_00f9a4b0(lStack_538,&local_410);
        lStack_538 = lVar5 + 0x1d0;
      }
      if ((local_200 & 1) != 0) {
        free(local_1f0);
      }
      if ((bStack_218 & 1) != 0) {
        free(pvStack_208);
      }
      uVar6 = uVar6 & uVar7;
      FUN_00f9a9e8(&local_410);
      lVar8 = lVar8 + 0x1c0;
    } while (lVar1 != lVar8);
  }
  uVar4 = DAT_00418200;
  lVar8 = *param_8;
  lVar1 = param_8[1];
  if (lVar8 != lVar1) {
    uVar11 = 0;
    do {
      local_3e0[0] = local_3e0[0] & 0xffffffff00000000;
      uStack_3f8 = 0;
      local_400 = 0;
      uStack_3e8 = 0;
      local_3f0 = 0;
      uStack_408 = 0;
      local_410 = 0;
      uStack_394 = 0;
      uStack_390 = 0;
      local_398 = 0;
      uStack_3b0 = 0;
      local_3b8 = 0;
      local_3a0 = 0;
      uStack_39c = 0;
      uStack_3a8 = 0;
      uStack_3d0 = 0;
      local_3e0[1] = 0;
      local_3c0 = 0;
      local_3c8 = 0;
      local_370 = 0;
      uStack_378 = 0;
      uStack_360 = 0;
      local_35c = 0;
      uStack_368 = 0;
      local_380 = 0;
      uStack_388 = 0;
      uStack_358 = 0;
      uStack_354 = 0x3ff00000;
      uStack_350 = 0;
      uStack_34c = 0;
      pvStack_348 = (void *)0x0;
      local_340 = (void *)0x0;
      local_658[0] = 0;
      local_658[1] = 0;
      local_648 = (void *)0x0;
                    /* try { // try from 00fc9f04 to 00fc9f97 has its CatchHandler @ 00fca16c */
      FUN_01912554(local_658,lVar8 + 0xe0);
      auVar10._8_8_ = uVar11;
      auVar10._0_8_ = uVar4;
      FUN_01772fb8(&local_220,auVar10,lVar8);
      local_370 = CONCAT71(uStack_21f,local_220);
      auVar9[8] = bStack_218;
      auVar9._0_8_ = local_370;
      auVar9._9_7_ = uStack_217;
      uStack_368 = auVar9._8_8_;
      uStack_358 = SUB84(pvStack_208,0);
      uStack_354 = (undefined4)((ulong)pvStack_208 >> 0x20);
      uStack_360 = SUB84(local_210,0);
      local_35c = (undefined4)((ulong)local_210 >> 0x20);
      pvStack_348 = pvStack_1f8;
      uStack_350 = (undefined4)local_200;
      uStack_34c = (undefined4)(local_200 >> 0x20);
      local_340 = local_1f0;
      FUN_01772d5c(&local_220,lVar8 + 0x80);
      local_430 = CONCAT71(uStack_21f,local_220);
      auVar3[8] = bStack_218;
      auVar3._0_8_ = local_430;
      auVar3._9_7_ = uStack_217;
      uStack_428 = auVar3._8_8_;
      local_420 = local_210;
      FUN_00fcb6f8(&uStack_390,&local_430);
      FUN_01772d0c(local_480,lVar8 + 0x98);
      bStack_218 = local_480[8];
      uStack_217 = local_480._9_7_;
      local_220 = local_480[0];
      uStack_21f = local_480._1_7_;
      pvStack_208 = pvStack_468;
      local_210 = pvStack_470;
      pvStack_1f8 = pvStack_458;
      local_200 = local_460;
      uStack_1e8 = uStack_448;
      local_1f0 = pvStack_450;
      local_1e0 = local_440;
      FUN_00fcc27c(local_3e0,&local_220);
      lVar5 = alStack_518[2];
      if (alStack_518[2] == alStack_518[3]) {
                    /* try { // try from 00fc9fbc to 00fc9fc7 has its CatchHandler @ 00fca16c */
        FUN_00fcca44(alStack_518 + 1,&local_410);
      }
      else {
                    /* try { // try from 00fc9fa4 to 00fc9faf has its CatchHandler @ 00fca0e0 */
        FUN_00f9ac0c(alStack_518[2],&local_410);
        alStack_518[2] = lVar5 + 0xe0;
      }
      if ((local_658[0] & 1) != 0) {
        free(local_648);
      }
      FUN_00f9ad94(&local_410);
      lVar8 = lVar8 + 0xf8;
    } while (lVar1 != lVar8);
  }
  if ((uVar6 & 1) == 0) {
    if ((PTR_PTR_019a2da8[0x10] & 0xf) != 0) {
                    /* try { // try from 00fca028 to 00fca03b has its CatchHandler @ 00fca0d4 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2da8,*(undefined8 *)(PTR_PTR_019a2da8 + 8),
                         "Failed to convert calibration!!",0x1f);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if ((param_5 & 1) == 0) {
                    /* try { // try from 00fca048 to 00fca057 has its CatchHandler @ 00fca0cc */
      FUN_00ff5990(&local_410,&local_600,local_640);
      FUN_01436af8(param_1,&local_410);
    }
    else {
                    /* try { // try from 00fc9fec to 00fc9ffb has its CatchHandler @ 00fca0d0 */
      FUN_00ff5990(&local_410,&local_600,local_640);
      FUN_01436b0c(param_1,&local_410);
    }
    FUN_0147da84(&local_410);
  }
  FUN_0068d540(&puStack_618,local_610);
  if ((local_630 & 1) != 0) {
    free(local_620);
  }
  FUN_00f99768(&local_600);
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fca1b8  FUN_00fca1b8  size=60

undefined8 FUN_00fca1b8(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    goto switchD_00fca1e0_caseD_0;
  case 1:
    uVar1 = param_4;
switchD_00fca1e0_caseD_0:
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 00fca1f4  FUN_00fca1f4  size=100

void FUN_00fca1f4(void)

{
  undefined8 uVar1;
  undefined *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar1 = FUN_01920e78(0x38);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0xffffffff;
  local_50 = PTR_DAT_019a2dc0 + 0x10;
  puStack_48 = PTR_DAT_019a2dc0 + 0x38;
                    /* try { // try from 00fca234 to 00fca257 has its CatchHandler @ 00fca258 */
  FUN_00fca334(uVar1,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_019a2dc8,PTR_FUN_019a2dd0);
}


// ==== 00fca334  FUN_00fca334  size=156

void FUN_00fca334(long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_019a2db8 + 0x10;
  puVar2 = PTR_DAT_01997c80 + 0x10;
  param_1[6] = (long)(PTR_DAT_01997c88 + 0x10);
  *param_1 = (long)puVar1;
  param_1[1] = (long)puVar2;
  plVar3 = *(long **)(param_2 + 0x10);
  param_1[2] = (long)plVar3;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00fca384 to 00fca387 has its CatchHandler @ 00fca3d0 */
    (**(code **)(*plVar3 + 0x18))();
  }
  puVar1 = PTR_DAT_019a2dd8;
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 0x28);
  *param_1 = (long)(puVar1 + 0x18);
  param_1[4] = lVar5;
  param_1[3] = lVar4;
  param_1[1] = (long)(puVar1 + 0x50);
  param_1[6] = (long)(puVar1 + 0x88);
                    /* try { // try from 00fca3c0 to 00fca3c3 has its CatchHandler @ 00fca3d8 */
  FUN_006be574(param_1 + 1,param_2 + 8);
  return;
}


// ==== 00fca948  FUN_00fca948  size=60

/* WARNING: Switch with 1 destination removed at 0x00fca97c : 19 cases all go to same destination */

undefined8 FUN_00fca948(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  if (param_2 == 0) {
    return param_4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00fca984  FUN_00fca984  size=144

undefined8 FUN_00fca984(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1 ^ (int)*param_1 >> 0x1f;
  if (uVar1 - 1 < 0x10) {
    return 0;
  }
  switch(uVar1) {
  case 0:
    puVar2 = *(undefined8 **)*param_2;
    uVar3 = *puVar2;
    *(undefined8 *)(param_1 + 6) = puVar2[1];
    *(undefined8 *)(param_1 + 4) = uVar3;
    uVar3 = puVar2[2];
    *(undefined8 *)(param_1 + 10) = puVar2[3];
    *(undefined8 *)(param_1 + 8) = uVar3;
    uVar3 = puVar2[4];
    *(undefined8 *)(param_1 + 0xe) = puVar2[5];
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    uVar3 = puVar2[6];
    *(undefined8 *)(param_1 + 0x12) = puVar2[7];
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = puVar2[8];
    *(undefined8 *)(param_1 + 0x16) = puVar2[9];
    *(undefined8 *)(param_1 + 0x14) = uVar3;
    *(undefined8 *)(param_1 + 0x18) = puVar2[10];
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fcaa14  FUN_00fcaa14  size=152

undefined8 FUN_00fcaa14(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1 ^ (int)*param_1 >> 0x1f;
  if (uVar1 - 2 < 0xf) {
switchD_00fcaa5c_caseD_0:
    return 0;
  }
  switch(uVar1) {
  case 0:
    goto switchD_00fcaa5c_caseD_0;
  case 1:
    puVar2 = *(undefined8 **)*param_2;
    uVar3 = *puVar2;
    *(undefined8 *)(param_1 + 6) = puVar2[1];
    *(undefined8 *)(param_1 + 4) = uVar3;
    uVar3 = puVar2[2];
    *(undefined8 *)(param_1 + 10) = puVar2[3];
    *(undefined8 *)(param_1 + 8) = uVar3;
    uVar3 = puVar2[4];
    *(undefined8 *)(param_1 + 0xe) = puVar2[5];
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    uVar3 = puVar2[6];
    *(undefined8 *)(param_1 + 0x12) = puVar2[7];
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = puVar2[8];
    *(undefined8 *)(param_1 + 0x16) = puVar2[9];
    *(undefined8 *)(param_1 + 0x14) = uVar3;
    *(undefined8 *)(param_1 + 0x18) = puVar2[10];
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fcaaac  FUN_00fcaaac  size=136

undefined8 FUN_00fcaaac(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1 ^ (int)*param_1 >> 0x1f;
  if (uVar1 - 5 < 0xc) {
switchD_00fcaaf4_caseD_0:
    return 0;
  }
  switch(uVar1) {
  case 0:
  case 1:
  case 2:
  case 3:
    goto switchD_00fcaaf4_caseD_0;
  case 4:
    puVar2 = *(undefined8 **)*param_2;
    uVar3 = *puVar2;
    *(undefined8 *)(param_1 + 6) = puVar2[1];
    *(undefined8 *)(param_1 + 4) = uVar3;
    uVar3 = puVar2[2];
    *(undefined8 *)(param_1 + 10) = puVar2[3];
    *(undefined8 *)(param_1 + 8) = uVar3;
    uVar3 = puVar2[4];
    *(undefined8 *)(param_1 + 0xe) = puVar2[5];
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    uVar3 = puVar2[6];
    *(undefined8 *)(param_1 + 0x12) = puVar2[7];
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fcab34  FUN_00fcab34  size=112

undefined8 FUN_00fcab34(uint *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  switch(*param_1 ^ (int)*param_1 >> 0x1f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    return 0;
  case 9:
    puVar1 = *(undefined8 **)*param_2;
    uVar2 = *puVar1;
    *(undefined8 *)(param_1 + 6) = puVar1[1];
    *(undefined8 *)(param_1 + 4) = uVar2;
    uVar2 = puVar1[2];
    *(undefined8 *)(param_1 + 10) = puVar1[3];
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 0xc) = puVar1[4];
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fcaba4  FUN_00fcaba4  size=120

undefined8 FUN_00fcaba4(uint *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  switch(*param_1 ^ (int)*param_1 >> 0x1f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    return 0;
  case 10:
    puVar1 = *(undefined8 **)*param_2;
    uVar2 = *puVar1;
    *(undefined8 *)(param_1 + 6) = puVar1[1];
    *(undefined8 *)(param_1 + 4) = uVar2;
    uVar2 = puVar1[2];
    *(undefined8 *)(param_1 + 10) = puVar1[3];
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar2 = puVar1[4];
    *(undefined8 *)(param_1 + 0xe) = puVar1[5];
    *(undefined8 *)(param_1 + 0xc) = uVar2;
    uVar2 = puVar1[6];
    *(undefined8 *)(param_1 + 0x12) = puVar1[7];
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fcac1c  FUN_00fcac1c  size=120

undefined8 FUN_00fcac1c(uint *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  switch(*param_1 ^ (int)*param_1 >> 0x1f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    return 0;
  case 5:
    puVar1 = *(undefined8 **)*param_2;
    uVar2 = *puVar1;
    *(undefined8 *)(param_1 + 6) = puVar1[1];
    *(undefined8 *)(param_1 + 4) = uVar2;
    uVar2 = puVar1[2];
    *(undefined8 *)(param_1 + 10) = puVar1[3];
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar2 = puVar1[4];
    *(undefined8 *)(param_1 + 0xe) = puVar1[5];
    *(undefined8 *)(param_1 + 0xc) = uVar2;
    uVar2 = puVar1[6];
    *(undefined8 *)(param_1 + 0x12) = puVar1[7];
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fcac94  FUN_00fcac94  size=252

void FUN_00fcac94(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_178;
  uint *local_170;
  undefined4 local_168;
  undefined8 **local_160 [2];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_160[0] = &local_178;
  uVar1 = *param_1;
  local_178 = param_2;
  uVar3 = FUN_00fcada4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,local_160,param_1 + 4);
  if ((uVar3 & 1) == 0) {
    uStack_148 = param_2[1];
    local_150 = *param_2;
    uStack_138 = param_2[3];
    uStack_140 = param_2[2];
    local_170 = (uint *)&local_150;
    uStack_128 = param_2[5];
    local_130 = param_2[4];
    uStack_118 = param_2[7];
    uStack_120 = param_2[6];
    local_110 = param_2[8];
    local_160[0] = (undefined8 **)CONCAT44(local_160[0]._4_4_,6);
    if (*param_1 == 6) {
                    /* try { // try from 00fcad1c to 00fcad5b has its CatchHandler @ 00fcad90 */
      FUN_00f50e5c(6,6,&local_170,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_168 = 6;
      local_170 = param_1;
      FUN_00f51408(6,6,&local_170);
    }
    FUN_00f50a84(local_160);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcada4  FUN_00fcada4  size=116

undefined8
FUN_00fcada4(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    return 0;
  case 6:
    puVar1 = *(undefined8 **)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    param_4[8] = puVar1[8];
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 00fcae18  FUN_00fcae18  size=252

void FUN_00fcae18(undefined8 **param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_68 [2];
  undefined8 **local_58;
  undefined4 local_50;
  uint local_48;
  undefined8 *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_58 = local_68;
  uVar1 = *(uint *)param_1;
  local_68[0] = param_2;
  uVar3 = FUN_00f52ae8(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_58,param_1 + 1,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_40 = (undefined8 *)*param_2;
    local_48 = 0;
    if (*(uint *)param_1 == 0) {
      local_58 = &local_40;
      FUN_00f51838(0,0,&local_58,param_1 + 1,param_5,param_6,0,0);
    }
    else {
      local_50 = 0;
                    /* try { // try from 00fcae90 to 00fcaecf has its CatchHandler @ 00fcaf18 */
      local_58 = param_1;
      FUN_00f51878(0,0,&local_58,&local_40,param_5,param_6,0,0);
    }
                    /* try { // try from 00fcaed8 to 00fcaeeb has its CatchHandler @ 00fcaf14 */
    FUN_00f50ce0(local_48,local_48 ^ (int)local_48 >> 0x1f,&local_58,&local_40,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcaf44  FUN_00fcaf44  size=248

void FUN_00fcaf44(uint *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 local_58 [2];
  uint *local_48;
  undefined4 local_40;
  uint local_38;
  uint auStack_30 [2];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_48 = (uint *)local_58;
  uVar1 = *param_1;
  local_58[0] = param_2;
  uVar3 = FUN_00f52c60(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_48,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_38 = 1;
    if (*param_1 == 1) {
      local_48 = auStack_30;
                    /* try { // try from 00fcafb0 to 00fcaff7 has its CatchHandler @ 00fcb040 */
      FUN_00f51838(1,1,&local_48,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_40 = 1;
      local_48 = param_1;
      FUN_00f51878(1,1,&local_48,auStack_30,param_5,param_6,0,0);
    }
                    /* try { // try from 00fcb008 to 00fcb017 has its CatchHandler @ 00fcb03c */
    FUN_00f50ce0(local_38,local_38 ^ (int)local_38 >> 0x1f,&local_48,auStack_30,param_5,param_6,0,0)
    ;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcb070  FUN_00fcb070  size=276

void FUN_00fcb070(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_a8 [2];
  uint *local_98;
  undefined4 local_90;
  undefined8 **local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_88 = local_a8;
  uVar1 = *param_1;
  local_a8[0] = param_2;
  uVar3 = FUN_00fcb1b4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_88,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_78 = param_2[1];
    local_80 = *param_2;
    uStack_68 = param_2[3];
    uStack_70 = param_2[2];
    uStack_58 = param_2[5];
    local_60 = param_2[4];
    uStack_48 = param_2[7];
    uStack_50 = param_2[6];
    local_40 = param_2[8];
    local_88 = (undefined8 **)CONCAT44(local_88._4_4_,1);
    if (*param_1 == 1) {
                    /* try { // try from 00fcb0fc to 00fcb13f has its CatchHandler @ 00fcb188 */
      local_98 = (uint *)&local_80;
      FUN_00fcb220(1,1,&local_98,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_90 = 1;
      local_98 = param_1;
      FUN_00fcb2a8(1,1,&local_98,&local_80,param_5,param_6,0,0);
    }
                    /* try { // try from 00fcb148 to 00fcb15b has its CatchHandler @ 00fcb184 */
    FUN_00f50ce0((ulong)local_88 & 0xffffffff,(uint)local_88 ^ (int)(uint)local_88 >> 0x1f,&local_98
                 ,&local_80,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcb1b4  FUN_00fcb1b4  size=108

undefined8
FUN_00fcb1b4(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    goto switchD_00fcb1dc_caseD_0;
  case 1:
    uVar1 = 1;
    puVar2 = *(undefined8 **)*param_3;
    uVar3 = *puVar2;
    param_4[1] = puVar2[1];
    *param_4 = uVar3;
    uVar3 = puVar2[2];
    param_4[3] = puVar2[3];
    param_4[2] = uVar3;
    uVar3 = puVar2[4];
    param_4[5] = puVar2[5];
    param_4[4] = uVar3;
    uVar3 = puVar2[6];
    param_4[7] = puVar2[7];
    param_4[6] = uVar3;
    param_4[8] = puVar2[8];
switchD_00fcb1dc_caseD_0:
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 00fcb220  FUN_00fcb220  size=136

void FUN_00fcb220(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 0:
  case 1:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    puVar1[8] = param_4[8];
    param_4[8] = uVar3;
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fcb2a8  FUN_00fcb2a8  size=188

void FUN_00fcb2a8(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fcb2ec to 00fcb2fb has its CatchHandler @ 00fcb368 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    break;
  case 1:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fcb30c to 00fcb31b has its CatchHandler @ 00fcb364 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  lVar2 = *param_3;
  uVar3 = *param_4;
  *(undefined8 *)(lVar2 + 0x10) = param_4[1];
  *(undefined8 *)(lVar2 + 8) = uVar3;
  uVar6 = param_4[5];
  uVar5 = param_4[4];
  uVar4 = param_4[7];
  uVar3 = param_4[6];
  uVar8 = param_4[3];
  uVar7 = param_4[2];
  *(undefined8 *)(lVar2 + 0x48) = param_4[8];
  *(undefined8 *)(lVar2 + 0x40) = uVar4;
  *(undefined8 *)(lVar2 + 0x38) = uVar3;
  *(undefined8 *)(lVar2 + 0x30) = uVar6;
  *(undefined8 *)(lVar2 + 0x28) = uVar5;
  *(undefined8 *)(lVar2 + 0x20) = uVar8;
  *(undefined8 *)(lVar2 + 0x18) = uVar7;
  *(int *)*param_3 = (int)param_3[1];
  return;
}


// ==== 00fcb36c  FUN_00fcb36c  size=284

void FUN_00fcb36c(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_f0 [2];
  uint *local_e0;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  long local_38;
  
  local_d0 = (undefined1 *)local_f0;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_f0[0] = param_2;
  uVar3 = FUN_00fcb1b4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_d0,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_c0 = param_2[1];
    local_c8 = *param_2;
    uStack_b0 = param_2[3];
    local_b8 = param_2[2];
    uStack_a0 = param_2[5];
    local_a8 = param_2[4];
    uStack_90 = param_2[7];
    local_98 = param_2[6];
    local_88 = param_2[8];
    local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,1);
    if (*param_1 == 1) {
                    /* try { // try from 00fcb400 to 00fcb443 has its CatchHandler @ 00fcb48c */
      local_e0 = (uint *)&local_c8;
      FUN_00fcb4b8(1,1,&local_e0,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_d8 = 1;
      local_e0 = param_1;
      FUN_00fcb5e8(1,1,&local_e0,&local_c8,param_5,param_6,0,0);
    }
                    /* try { // try from 00fcb44c to 00fcb45f has its CatchHandler @ 00fcb488 */
    FUN_00f50ce0((ulong)local_d0 & 0xffffffff,(uint)local_d0 ^ (int)(uint)local_d0 >> 0x1f,&local_e0
                 ,&local_c8,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcb4b8  FUN_00fcb4b8  size=304

void FUN_00fcb4b8(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  switch(param_2) {
  case 0:
    puVar2 = (undefined8 *)*param_3;
    uVar6 = param_4[1];
    uVar4 = *param_4;
    uVar5 = *puVar2;
    puVar1 = puVar2 + 0x11;
    param_4[1] = puVar2[1];
    *param_4 = uVar5;
    puVar2[1] = uVar6;
    *puVar2 = uVar4;
    uVar5 = puVar2[2];
    uVar6 = param_4[3];
    uVar4 = param_4[2];
    param_4[3] = puVar2[3];
    param_4[2] = uVar5;
    puVar2[3] = uVar6;
    puVar2[2] = uVar4;
    uVar5 = puVar2[4];
    uVar6 = param_4[5];
    uVar4 = param_4[4];
    param_4[5] = puVar2[5];
    param_4[4] = uVar5;
    puVar2[5] = uVar6;
    puVar2[4] = uVar4;
    uVar5 = puVar2[6];
    uVar6 = param_4[7];
    uVar4 = param_4[6];
    param_4[7] = puVar2[7];
    param_4[6] = uVar5;
    puVar2[7] = uVar6;
    puVar2[6] = uVar4;
    uVar5 = puVar2[8];
    puVar2[8] = param_4[8];
    param_4[8] = uVar5;
    uVar5 = puVar2[9];
    uVar6 = param_4[10];
    uVar4 = param_4[9];
    param_4[10] = puVar2[10];
    param_4[9] = uVar5;
    puVar2[10] = uVar6;
    puVar2[9] = uVar4;
    uVar5 = puVar2[0xb];
    uVar6 = param_4[0xc];
    uVar4 = param_4[0xb];
    param_4[0xc] = puVar2[0xc];
    param_4[0xb] = uVar5;
    puVar2[0xc] = uVar6;
    puVar2[0xb] = uVar4;
    uVar5 = puVar2[0xd];
    uVar6 = param_4[0xe];
    uVar4 = param_4[0xd];
    param_4[0xe] = puVar2[0xe];
    param_4[0xd] = uVar5;
    puVar2[0xe] = uVar6;
    puVar2[0xd] = uVar4;
    uVar5 = puVar2[0xf];
    uVar6 = param_4[0x10];
    uVar4 = param_4[0xf];
    param_4[0x10] = puVar2[0x10];
    param_4[0xf] = uVar5;
    puVar2[0x10] = uVar6;
    puVar2[0xf] = uVar4;
    lVar3 = 0x88;
    break;
  case 1:
    puVar2 = (undefined8 *)*param_3;
    uVar6 = param_4[1];
    uVar4 = *param_4;
    uVar5 = *puVar2;
    puVar1 = puVar2 + 8;
    param_4[1] = puVar2[1];
    *param_4 = uVar5;
    puVar2[1] = uVar6;
    *puVar2 = uVar4;
    uVar5 = puVar2[2];
    uVar6 = param_4[3];
    uVar4 = param_4[2];
    param_4[3] = puVar2[3];
    param_4[2] = uVar5;
    puVar2[3] = uVar6;
    puVar2[2] = uVar4;
    uVar5 = puVar2[4];
    uVar6 = param_4[5];
    uVar4 = param_4[4];
    param_4[5] = puVar2[5];
    param_4[4] = uVar5;
    puVar2[5] = uVar6;
    puVar2[4] = uVar4;
    uVar5 = puVar2[6];
    uVar6 = param_4[7];
    uVar4 = param_4[6];
    param_4[7] = puVar2[7];
    param_4[6] = uVar5;
    puVar2[7] = uVar6;
    puVar2[6] = uVar4;
    lVar3 = 0x40;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  uVar5 = *puVar1;
  *puVar1 = *(undefined8 *)((long)param_4 + lVar3);
  *(undefined8 *)((long)param_4 + lVar3) = uVar5;
  return;
}


// ==== 00fcb5e8  FUN_00fcb5e8  size=264

void FUN_00fcb5e8(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fcb62c to 00fcb63b has its CatchHandler @ 00fcb6f4 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    uVar3 = *param_4;
    *(undefined8 *)(lVar2 + 0x10) = param_4[1];
    *(undefined8 *)(lVar2 + 8) = uVar3;
    uVar6 = param_4[5];
    uVar5 = param_4[4];
    uVar4 = param_4[7];
    uVar3 = param_4[6];
    uVar8 = param_4[3];
    uVar7 = param_4[2];
    *(undefined8 *)(lVar2 + 0x48) = param_4[8];
    *(undefined8 *)(lVar2 + 0x40) = uVar4;
    *(undefined8 *)(lVar2 + 0x38) = uVar3;
    *(undefined8 *)(lVar2 + 0x30) = uVar6;
    *(undefined8 *)(lVar2 + 0x28) = uVar5;
    *(undefined8 *)(lVar2 + 0x20) = uVar8;
    *(undefined8 *)(lVar2 + 0x18) = uVar7;
    uVar4 = param_4[0x10];
    uVar3 = param_4[0xf];
    uVar6 = param_4[0xc];
    uVar5 = param_4[0xb];
    uVar8 = param_4[0xe];
    uVar7 = param_4[0xd];
    *(undefined8 *)(lVar2 + 0x90) = param_4[0x11];
    *(undefined8 *)(lVar2 + 0x68) = uVar6;
    *(undefined8 *)(lVar2 + 0x60) = uVar5;
    *(undefined8 *)(lVar2 + 0x78) = uVar8;
    *(undefined8 *)(lVar2 + 0x70) = uVar7;
    *(undefined8 *)(lVar2 + 0x88) = uVar4;
    *(undefined8 *)(lVar2 + 0x80) = uVar3;
    uVar3 = param_4[9];
    *(undefined8 *)(lVar2 + 0x58) = param_4[10];
    *(undefined8 *)(lVar2 + 0x50) = uVar3;
    break;
  case 1:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fcb698 to 00fcb6a7 has its CatchHandler @ 00fcb6f0 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    uVar3 = *param_4;
    *(undefined8 *)(lVar2 + 0x10) = param_4[1];
    *(undefined8 *)(lVar2 + 8) = uVar3;
    uVar6 = param_4[5];
    uVar5 = param_4[4];
    uVar4 = param_4[7];
    uVar3 = param_4[6];
    uVar8 = param_4[3];
    uVar7 = param_4[2];
    *(undefined8 *)(lVar2 + 0x48) = param_4[8];
    *(undefined8 *)(lVar2 + 0x40) = uVar4;
    *(undefined8 *)(lVar2 + 0x38) = uVar3;
    *(undefined8 *)(lVar2 + 0x30) = uVar6;
    *(undefined8 *)(lVar2 + 0x28) = uVar5;
    *(undefined8 *)(lVar2 + 0x20) = uVar8;
    *(undefined8 *)(lVar2 + 0x18) = uVar7;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  return;
}


// ==== 00fcb6f8  FUN_00fcb6f8  size=260

void FUN_00fcb6f8(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_78 [2];
  uint *local_68;
  undefined4 local_60;
  undefined8 **local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_58 = local_78;
  uVar1 = *param_1;
  local_78[0] = param_2;
  uVar3 = FUN_00fcb82c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_58,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_40 = param_2[2];
    uStack_48 = param_2[1];
    local_50 = *param_2;
    local_58 = (undefined8 **)((ulong)local_58 & 0xffffffff00000000);
    if (*param_1 == 0) {
      local_68 = (uint *)&local_50;
      FUN_00fcb880(0,0,&local_68,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_60 = 0;
                    /* try { // try from 00fcb778 to 00fcb7b7 has its CatchHandler @ 00fcb800 */
      local_68 = param_1;
      FUN_00fcb8dc(0,0,&local_68,&local_50,param_5,param_6,0,0);
    }
                    /* try { // try from 00fcb7c0 to 00fcb7d3 has its CatchHandler @ 00fcb7fc */
    FUN_00f9aab4((ulong)local_58 & 0xffffffff,(uint)local_58 ^ (int)(uint)local_58 >> 0x1f,&local_68
                 ,&local_50,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcb82c  FUN_00fcb82c  size=84

/* WARNING: Switch with 1 destination removed at 0x00fcb878 : 19 cases all go to same destination */

undefined8 FUN_00fcb82c(undefined8 param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    puVar1 = *(undefined8 **)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    param_4[2] = puVar1[2];
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00fcb880  FUN_00fcb880  size=92

/* WARNING: Switch with 1 destination removed at 0x00fcb8d4 : 19 cases all go to same destination */

void FUN_00fcb880(undefined8 param_1,int param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    puVar1[2] = param_4[2];
    param_4[2] = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00fcb8dc  FUN_00fcb8dc  size=132

/* WARNING: Switch with 1 destination removed at 0x00fcb958 : 19 cases all go to same destination */

void FUN_00fcb8dc(undefined8 param_1,int param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_18 [8];
  
  if (param_2 == 0) {
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fcb8fc to 00fcb90b has its CatchHandler @ 00fcb960 */
    FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    uVar4 = param_4[1];
    uVar3 = *param_4;
    *(undefined8 *)(lVar2 + 0x18) = param_4[2];
    *(undefined8 *)(lVar2 + 0x10) = uVar4;
    *(undefined8 *)(lVar2 + 8) = uVar3;
    *(int *)*param_3 = (int)param_3[1];
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00fcb964  FUN_00fcb964  size=260

void FUN_00fcb964(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_90 [2];
  uint *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_38;
  
  local_70 = (undefined1 *)local_90;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_90[0] = param_2;
  uVar3 = FUN_00fcba98(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_70,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_58 = param_2[2];
    uStack_60 = param_2[1];
    local_68 = *param_2;
    local_70 = (undefined1 *)((ulong)local_70 & 0xffffffff00000000);
    if (*param_1 == 0) {
      local_80 = (uint *)&local_68;
      FUN_00fcbb00(0,0,&local_80,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_78 = 0;
                    /* try { // try from 00fcb9e4 to 00fcba23 has its CatchHandler @ 00fcba6c */
      local_80 = param_1;
      FUN_00fcbbfc(0,0,&local_80,&local_68,param_5,param_6,0,0);
    }
                    /* try { // try from 00fcba2c to 00fcba3f has its CatchHandler @ 00fcba68 */
    FUN_00f9a99c((ulong)local_70 & 0xffffffff,(uint)local_70 ^ (int)(uint)local_70 >> 0x1f,&local_80
                 ,&local_68,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcba98  FUN_00fcba98  size=104

undefined8 FUN_00fcba98(undefined8 param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 - 1U < 2) {
    return 0;
  }
  switch(param_2) {
  case 0:
    puVar1 = *(undefined8 **)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    param_4[2] = puVar1[2];
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fcbb00  FUN_00fcbb00  size=252

void FUN_00fcbb00(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 0:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    puVar1[2] = param_4[2];
    param_4[2] = uVar3;
    return;
  case 1:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    puVar1[2] = param_4[2];
    param_4[2] = uVar3;
    uVar3 = puVar1[3];
    uVar4 = param_4[4];
    uVar2 = param_4[3];
    param_4[4] = puVar1[4];
    param_4[3] = uVar3;
    puVar1[4] = uVar4;
    puVar1[3] = uVar2;
    uVar3 = puVar1[5];
    puVar1[5] = param_4[5];
    param_4[5] = uVar3;
    return;
  case 2:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  __ptr = (void *)*param_4;
  puVar1 = (undefined8 *)*param_3;
  if (__ptr != (void *)0x0) {
    param_4[1] = __ptr;
    free(__ptr);
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
  }
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}


// ==== 00fcbbfc  FUN_00fcbbfc  size=280

void FUN_00fcbbfc(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fcbc40 to 00fcbc4f has its CatchHandler @ 00fcbd1c */
    FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_30,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    uVar4 = param_4[1];
    uVar3 = *param_4;
    *(undefined8 *)(lVar2 + 0x18) = param_4[2];
    *(undefined8 *)(lVar2 + 0x10) = uVar4;
    *(undefined8 *)(lVar2 + 8) = uVar3;
    break;
  case 1:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fcbc74 to 00fcbc83 has its CatchHandler @ 00fcbd18 */
    FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    uVar4 = param_4[1];
    uVar3 = *param_4;
    *(undefined8 *)(lVar2 + 0x18) = param_4[2];
    *(undefined8 *)(lVar2 + 0x10) = uVar4;
    *(undefined8 *)(lVar2 + 8) = uVar3;
    uVar4 = param_4[4];
    uVar3 = param_4[3];
    *(undefined8 *)(lVar2 + 0x30) = param_4[5];
    *(undefined8 *)(lVar2 + 0x28) = uVar4;
    *(undefined8 *)(lVar2 + 0x20) = uVar3;
    break;
  case 2:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fcbcb8 to 00fcbcc7 has its CatchHandler @ 00fcbd14 */
    FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 8) = 0;
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(undefined8 *)(lVar2 + 0x18) = 0;
    *(undefined8 *)(lVar2 + 8) = *param_4;
    *(undefined8 *)(lVar2 + 0x10) = param_4[1];
    *(undefined8 *)(lVar2 + 0x18) = param_4[2];
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  return;
}


// ==== 00fcbd20  FUN_00fcbd20  size=284

void FUN_00fcbd20(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_90 [2];
  uint *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_70 = (undefined1 *)local_90;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_90[0] = param_2;
  uVar3 = FUN_00fcbe6c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_70,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_58 = param_2[2];
    uStack_60 = param_2[1];
    local_68 = *param_2;
    local_40 = param_2[5];
    uStack_48 = param_2[4];
    local_50 = param_2[3];
    local_70 = (undefined1 *)CONCAT44(local_70._4_4_,1);
    if (*param_1 == 1) {
                    /* try { // try from 00fcbdb4 to 00fcbdf7 has its CatchHandler @ 00fcbe40 */
      local_80 = (uint *)&local_68;
      FUN_00fcbb00(1,1,&local_80,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_78 = 1;
      local_80 = param_1;
      FUN_00fcbbfc(1,1,&local_80,&local_68,param_5,param_6,0,0);
    }
                    /* try { // try from 00fcbe00 to 00fcbe13 has its CatchHandler @ 00fcbe3c */
    FUN_00f9a99c((ulong)local_70 & 0xffffffff,(uint)local_70 ^ (int)(uint)local_70 >> 0x1f,&local_80
                 ,&local_68,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcbe6c  FUN_00fcbe6c  size=108

undefined8
FUN_00fcbe6c(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
  case 2:
    return 0;
  case 1:
    puVar1 = *(undefined8 **)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    param_4[2] = puVar1[2];
    uVar2 = puVar1[3];
    param_4[4] = puVar1[4];
    param_4[3] = uVar2;
    param_4[5] = puVar1[5];
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 00fcbed8  FUN_00fcbed8  size=376

void FUN_00fcbed8(undefined8 **param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *local_b0 [2];
  undefined8 **local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  long local_58;
  
  local_90 = (undefined1 *)local_b0;
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar3 = *(uint *)param_1;
  local_b0[0] = param_2;
  uVar6 = FUN_00fcc0a4(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&local_90,param_1 + 1,param_5,param_6,0,0);
  if ((uVar6 & 1) == 0) {
    local_88 = (undefined8 *)0x0;
    local_80 = (undefined8 *)0x0;
    local_78 = (undefined8 *)0x0;
    puVar1 = (undefined8 *)*param_2;
    puVar2 = (undefined8 *)param_2[1];
    lVar4 = (long)puVar2 - (long)puVar1;
    if (lVar4 != 0) {
      if (lVar4 < 0) {
                    /* try { // try from 00fcc044 to 00fcc04b has its CatchHandler @ 00fcc07c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_88);
      }
                    /* try { // try from 00fcbf54 to 00fcbf5b has its CatchHandler @ 00fcc07c */
      local_88 = (undefined8 *)FUN_0068b3fc(lVar4);
      local_78 = local_88 + (lVar4 >> 5) * 4;
      local_80 = local_88;
      for (; puVar1 != puVar2; puVar1 = puVar1 + 4) {
        *local_80 = *puVar1;
        uVar8 = puVar1[2];
        uVar7 = puVar1[1];
        local_80[3] = puVar1[3];
        local_80[2] = uVar8;
        local_80[1] = uVar7;
        local_80 = local_80 + 4;
      }
    }
    local_90 = (undefined1 *)CONCAT44(local_90._4_4_,2);
    if (*(uint *)param_1 == 2) {
                    /* try { // try from 00fcbfb8 to 00fcbffb has its CatchHandler @ 00fcc054 */
      local_a0 = &local_88;
      FUN_00fcbb00(2,2,&local_a0,param_1 + 1,param_5,param_6,0,0);
    }
    else {
      local_98 = 2;
      local_a0 = param_1;
      FUN_00fcbbfc(2,2,&local_a0,&local_88,param_5,param_6,0,0);
    }
                    /* try { // try from 00fcc004 to 00fcc017 has its CatchHandler @ 00fcc050 */
    FUN_00f9a99c((ulong)local_90 & 0xffffffff,(uint)local_90 ^ (int)(uint)local_90 >> 0x1f,&local_a0
                 ,&local_88,param_5,param_6,0,0);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcc0a4  FUN_00fcc0a4  size=100

undefined8 FUN_00fcc0a4(undefined8 param_1,uint param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  
  if (param_2 < 2) {
    return 0;
  }
  switch(param_2) {
  case 2:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  puVar1 = *(undefined8 **)*param_3;
  if (puVar1 != param_4) {
    FUN_00fcc108(param_4,*puVar1,puVar1[1]);
  }
  return 1;
}


// ==== 00fcc108  FUN_00fcc108  size=372

void FUN_00fcc108(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar7 = (long)param_3 - (long)param_2 >> 5;
  if (uVar7 <= (ulong)(lVar5 - (long)puVar4 >> 5)) {
    uVar6 = param_1[1] - (long)puVar4 >> 5;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar7 <= uVar6) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        *puVar4 = *param_2;
        uVar8 = param_2[1];
        puVar4[2] = param_2[2];
        puVar4[1] = uVar8;
        puVar1 = param_2 + 3;
        param_2 = param_2 + 4;
        puVar4[3] = *puVar1;
        puVar4 = puVar4 + 4;
      } while (param_2 != puVar3);
    }
    if (uVar6 < uVar7) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        *puVar4 = *puVar2;
        uVar9 = puVar2[2];
        uVar8 = puVar2[1];
        puVar4[3] = puVar2[3];
        puVar4[2] = uVar9;
        puVar4[1] = uVar8;
        puVar4 = puVar4 + 4;
        puVar2 = puVar2 + 4;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00fcc260:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar7 <= (ulong)(lVar5 >> 4)) {
      uVar7 = lVar5 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar5 >> 5)) {
      uVar7 = 0x7ffffffffffffff;
    }
    if (uVar7 >> 0x3b == 0) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar7 * 0x20);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar7 * 4;
      if (param_2 != param_3) {
        do {
          *puVar4 = *param_2;
          puVar2 = param_2 + 3;
          uVar9 = param_2[2];
          uVar8 = param_2[1];
          param_2 = param_2 + 4;
          puVar4[3] = *puVar2;
          puVar4[2] = uVar9;
          puVar4[1] = uVar8;
          puVar4 = puVar4 + 4;
        } while (param_2 != param_3);
      }
      goto LAB_00fcc260;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00fcc27c  FUN_00fcc27c  size=268

void FUN_00fcc27c(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_a8 [2];
  uint *local_98;
  undefined4 local_90;
  undefined8 **local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_88 = local_a8;
  uVar1 = *param_1;
  local_a8[0] = param_2;
  uVar3 = FUN_00fcc3b8(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_88,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_78 = param_2[1];
    local_80 = *param_2;
    uStack_68 = param_2[3];
    uStack_70 = param_2[2];
    local_40 = param_2[8];
    uStack_58 = param_2[5];
    local_60 = param_2[4];
    uStack_48 = param_2[7];
    uStack_50 = param_2[6];
    local_88 = (undefined8 **)((ulong)local_88 & 0xffffffff00000000);
    if (*param_1 == 0) {
      local_98 = (uint *)&local_80;
      FUN_00fcc424(0,0,&local_98,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_90 = 0;
                    /* try { // try from 00fcc304 to 00fcc343 has its CatchHandler @ 00fcc38c */
      local_98 = param_1;
      FUN_00fcc4b0(0,0,&local_98,&local_80,param_5,param_6,0,0);
    }
                    /* try { // try from 00fcc34c to 00fcc35f has its CatchHandler @ 00fcc388 */
    FUN_00f9aab4((ulong)local_88 & 0xffffffff,(uint)local_88 ^ (int)(uint)local_88 >> 0x1f,&local_98
                 ,&local_80,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fcc3b8  FUN_00fcc3b8  size=108

/* WARNING: Switch with 1 destination removed at 0x00fcc41c : 19 cases all go to same destination */

undefined8 FUN_00fcc3b8(undefined8 param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    puVar1 = *(undefined8 **)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    param_4[8] = puVar1[8];
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00fcc424  FUN_00fcc424  size=140

/* WARNING: Switch with 1 destination removed at 0x00fcc4a8 : 19 cases all go to same destination */

void FUN_00fcc424(undefined8 param_1,int param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    puVar1[8] = param_4[8];
    param_4[8] = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00fcc4b0  FUN_00fcc4b0  size=152

/* WARNING: Switch with 1 destination removed at 0x00fcc540 : 19 cases all go to same destination */

void FUN_00fcc4b0(undefined8 param_1,int param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_18 [8];
  
  if (param_2 == 0) {
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00fcc4d0 to 00fcc4df has its CatchHandler @ 00fcc548 */
    FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    uVar3 = *param_4;
    *(undefined8 *)(lVar2 + 0x10) = param_4[1];
    *(undefined8 *)(lVar2 + 8) = uVar3;
    uVar6 = param_4[5];
    uVar5 = param_4[4];
    uVar4 = param_4[7];
    uVar3 = param_4[6];
    uVar8 = param_4[3];
    uVar7 = param_4[2];
    *(undefined8 *)(lVar2 + 0x48) = param_4[8];
    *(undefined8 *)(lVar2 + 0x40) = uVar4;
    *(undefined8 *)(lVar2 + 0x38) = uVar3;
    *(undefined8 *)(lVar2 + 0x30) = uVar6;
    *(undefined8 *)(lVar2 + 0x28) = uVar5;
    *(undefined8 *)(lVar2 + 0x20) = uVar8;
    *(undefined8 *)(lVar2 + 0x18) = uVar7;
    *(int *)*param_3 = (int)param_3[1];
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00fcc54c  FUN_00fcc54c  size=480

void FUN_00fcc54c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  byte *__ptr;
  byte bVar2;
  byte *pbVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  
  lVar6 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar6 * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x9d89d89d89d89d < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 5;
  uVar5 = lVar4 * -0x6276276276276276;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x4ec4ec4ec4ec4d < (ulong)(lVar4 * 0x4ec4ec4ec4ec4ec5)) {
    uVar1 = 0x9d89d89d89d89d;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x9d89d89d89d89d < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x1a0);
  }
  lVar6 = lVar4 + lVar6 * 0x20;
                    /* try { // try from 00fcc60c to 00fcc61b has its CatchHandler @ 00fcc72c */
  FUN_00fcc7a8(param_1 + 2,lVar6,param_2);
  __ptr = (byte *)*param_1;
  pbVar7 = (byte *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x1a0;
  if (pbVar7 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar6 + 0x1a0;
    param_1[2] = lVar4;
  }
  else {
    lVar8 = 0;
    do {
                    /* try { // try from 00fcc64c to 00fcc653 has its CatchHandler @ 00fcc734 */
      FUN_00fcc7a8(param_1 + 2,lVar6 + lVar8 + -0x1a0,pbVar7 + lVar8 + -0x1a0);
      lVar8 = lVar8 + -0x1a0;
    } while ((long)__ptr - (long)pbVar7 != lVar8);
    __ptr = (byte *)*param_1;
    pbVar7 = (byte *)param_1[1];
    *param_1 = lVar6 + lVar8;
    param_1[1] = lVar6 + 0x1a0;
    param_1[2] = lVar4;
    while (pbVar3 = pbVar7, pbVar3 != __ptr) {
      pbVar7 = pbVar3 + -0x1a0;
      FUN_00f50a84(pbVar3 + -0x170);
      if ((pbVar3[-0x188] & 1) == 0) {
        bVar2 = *pbVar7;
      }
      else {
        free(*(void **)(pbVar3 + -0x178));
        bVar2 = *pbVar7;
      }
      if ((bVar2 & 1) != 0) {
        free(*(void **)(pbVar3 + -400));
      }
    }
  }
  if (__ptr != (byte *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00fcc7a8  FUN_00fcc7a8  size=140

void FUN_00fcc7a8(undefined8 param_1,long param_2,long param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_01911874(param_2,param_3);
                    /* try { // try from 00fcc7cc to 00fcc7d3 has its CatchHandler @ 00fcc864 */
  FUN_01911874(param_2 + 0x18,param_3 + 0x18);
                    /* try { // try from 00fcc7dc to 00fcc7df has its CatchHandler @ 00fcc834 */
  FUN_00f50890(param_2 + 0x30,param_3 + 0x30);
  uVar5 = *(undefined8 *)(param_3 + 0x140);
  uVar4 = *(undefined8 *)(param_3 + 0x158);
  uVar2 = *(undefined8 *)(param_3 + 0x150);
  *(undefined8 *)(param_2 + 0x148) = *(undefined8 *)(param_3 + 0x148);
  *(undefined8 *)(param_2 + 0x140) = uVar5;
  *(undefined8 *)(param_2 + 0x158) = uVar4;
  *(undefined8 *)(param_2 + 0x150) = uVar2;
  uVar4 = *(undefined8 *)(param_3 + 0x168);
  uVar2 = *(undefined8 *)(param_3 + 0x160);
  *(undefined8 *)(param_2 + 0x170) = *(undefined8 *)(param_3 + 0x170);
  *(undefined8 *)(param_2 + 0x168) = uVar4;
  *(undefined8 *)(param_2 + 0x160) = uVar2;
  uVar2 = *(undefined8 *)(param_3 + 0x180);
  uVar1 = *(undefined1 *)(param_3 + 0x188);
  *(undefined1 *)(param_2 + 0x18c) = 0;
  *(undefined1 *)(param_2 + 400) = 0;
  *(undefined8 *)(param_2 + 0x180) = uVar2;
  *(undefined1 *)(param_2 + 0x188) = uVar1;
  if (*(char *)(param_3 + 400) != '\0') {
    uVar3 = *(undefined4 *)(param_3 + 0x18c);
    *(undefined1 *)(param_2 + 400) = 1;
    *(undefined4 *)(param_2 + 0x18c) = uVar3;
  }
  return;
}


// ==== 00fcc880  FUN_00fcc880  size=392

void FUN_00fcc880(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * 0x34f72c234f72c235 + 1;
  if (0x8d3dcb08d3dcb0 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * 0x69ee58469ee5846a;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x469ee58469ee57 < (ulong)(lVar2 * 0x34f72c234f72c235)) {
    uVar1 = 0x8d3dcb08d3dcb0;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x8d3dcb08d3dcb0 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x1d0);
  }
  lVar4 = lVar2 + lVar4 * 0x10;
                    /* try { // try from 00fcc938 to 00fcc943 has its CatchHandler @ 00fcca08 */
  FUN_00f9a4b0(lVar4,param_2);
  __ptr = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x1d0;
  if (pvVar5 == __ptr) {
    *param_1 = lVar4;
    param_1[1] = lVar4 + 0x1d0;
    param_1[2] = lVar2;
  }
  else {
    lVar6 = 0;
    do {
                    /* try { // try from 00fcc974 to 00fcc977 has its CatchHandler @ 00fcca10 */
      FUN_00f9a4b0(lVar4 + lVar6 + -0x1d0,(long)pvVar5 + lVar6 + -0x1d0);
      lVar6 = lVar6 + -0x1d0;
    } while ((long)__ptr - (long)pvVar5 != lVar6);
    __ptr = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    *param_1 = lVar4 + lVar6;
    param_1[1] = lVar4 + 0x1d0;
    param_1[2] = lVar2;
    while (pvVar5 != __ptr) {
      pvVar5 = (void *)((long)pvVar5 + -0x1d0);
      FUN_00f9a9e8(pvVar5);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00fcca44  FUN_00fcca44  size=392

void FUN_00fcca44(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x124924924924924 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 5;
  uVar3 = lVar2 * -0x2492492492492492;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x92492492492491 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x124924924924924;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x124924924924924 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0xe0);
  }
  lVar4 = lVar2 + lVar4 * 0x20;
                    /* try { // try from 00fccafc to 00fccb07 has its CatchHandler @ 00fccbcc */
  FUN_00f9ac0c(lVar4,param_2);
  __ptr = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0xe0;
  if (pvVar5 == __ptr) {
    *param_1 = lVar4;
    param_1[1] = lVar4 + 0xe0;
    param_1[2] = lVar2;
  }
  else {
    lVar6 = 0;
    do {
                    /* try { // try from 00fccb38 to 00fccb3b has its CatchHandler @ 00fccbd4 */
      FUN_00f9ac0c(lVar4 + lVar6 + -0xe0,(long)pvVar5 + lVar6 + -0xe0);
      lVar6 = lVar6 + -0xe0;
    } while ((long)__ptr - (long)pvVar5 != lVar6);
    __ptr = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    *param_1 = lVar4 + lVar6;
    param_1[1] = lVar4 + 0xe0;
    param_1[2] = lVar2;
    while (pvVar5 != __ptr) {
      pvVar5 = (void *)((long)pvVar5 + -0xe0);
      FUN_00f9ad94(pvVar5);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00fccc08  FUN_00fccc08  size=516

void FUN_00fccc08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 char *param_5,undefined8 param_6,ulong param_7)

{
  long lVar1;
  void *pvVar2;
  undefined8 *__ptr;
  void *pvVar3;
  void *pvVar4;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulong local_b0;
  undefined8 local_a8;
  void *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  void *local_88;
  void *pvStack_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_7 & 1) == 0) {
    local_a8 = 0;
    local_b0 = 0;
    local_58 = 0;
    local_a0 = (void *)0x3000000000000;
    pvStack_80 = (void *)0x0;
    local_88 = (void *)0x0;
    uStack_70 = 0;
    local_78 = (void *)0x0;
    local_68 = 0;
    uStack_60 = 0x400;
    local_50 = 0;
    local_98 = (undefined8 *)FUN_0068b3fc(0x28);
    local_98[3] = 0;
    local_98[4] = 0;
    local_98[1] = 0x10000;
    local_98[2] = 0;
    *local_98 = 0;
                    /* try { // try from 00fccd14 to 00fccd43 has its CatchHandler @ 00fccea0 */
    local_90 = local_98;
    FUN_00fd2e7c(param_2,param_4,param_6,&local_b0);
    FUN_00fccf0c(param_3,&local_b0);
    FUN_017693a0(param_1,&local_b0,param_5);
    __ptr = local_90;
    if (local_90 != (undefined8 *)0x0) {
      pvVar3 = (void *)*local_90;
      while (pvVar3 != (void *)0x0) {
        if ((void *)__ptr[2] == pvVar3) {
          *(undefined8 *)((long)pvVar3 + 8) = 0;
          pvVar3 = (void *)__ptr[4];
          goto joined_r0x00fcce00;
        }
        pvVar4 = *(void **)((long)pvVar3 + 0x10);
        free(pvVar3);
        *__ptr = pvVar4;
        pvVar3 = pvVar4;
      }
      pvVar3 = (void *)__ptr[4];
joined_r0x00fcce00:
      if (pvVar3 != (void *)0x0) {
        free(pvVar3);
      }
      free(__ptr);
    }
    free(local_78);
    pvVar4 = pvStack_80;
    pvVar3 = pvStack_80;
  }
  else {
    FUN_00fd2c64(&local_b0,param_6);
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    local_e0 = (void *)0x0;
    local_d8 = (void *)0x0;
    local_d0 = 0;
                    /* try { // try from 00fccc6c to 00fccc8b has its CatchHandler @ 00fcce0c */
    FUN_00fc9adc(param_1,param_2,param_4,&local_b0,*param_5 == '\0',param_3,&local_c8,&local_e0);
    pvVar3 = local_e0;
    pvVar4 = local_d8;
    if (local_e0 != (void *)0x0) {
      while (pvVar2 = pvVar4, pvVar2 != pvVar3) {
        pvVar4 = (void *)((long)pvVar2 + -0xf8);
        if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -8));
        }
      }
      local_d8 = pvVar3;
      free(local_e0);
    }
    FUN_00f15f5c(&local_c8);
    if (((ulong)local_98 & 1) != 0) {
      free(local_88);
    }
    pvVar3 = (void *)(local_b0 & 1);
    pvVar4 = local_a0;
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar4);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fccf0c  FUN_00fccf0c  size=248

void FUN_00fccf0c(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auStack_d0 [40];
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  if (*param_1 != param_1[1]) {
    FUN_0192a99c((ulong)auStack_d0 | 1);
    return;
  }
  uVar5 = *param_2;
  uVar2 = param_2[1];
  if (uVar2 <= uVar5) {
    uVar1 = 0x10;
    if (uVar2 != 0) {
      uVar1 = uVar2 + (uVar2 + 1 >> 1);
    }
    if (uVar2 < uVar1) {
      uVar4 = FUN_00fcfd5c(*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 2),
                           (ulong)uVar2 * 0x30,(ulong)uVar1 * 0x30);
      uVar5 = *param_2;
      *(undefined8 *)(param_2 + 2) = uVar4;
      param_2[1] = uVar1;
    }
  }
  lVar7 = *(long *)(param_2 + 2);
  puVar6 = (undefined8 *)(lVar7 + (ulong)uVar5 * 0x30);
  *puVar6 = DAT_00418d30;
  puVar6[1] = "CameraCalibration";
  *(undefined2 *)((long)puVar6 + 0x16) = 0x405;
  *(undefined2 *)((long)puVar6 + 0x14) = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  lVar7 = lVar7 + (ulong)*param_2 * 0x30;
  *(undefined4 *)(lVar7 + 0x18) = 0;
  *(undefined4 *)(lVar7 + 0x1c) = 0;
  *(undefined8 *)(lVar7 + 0x20) = 0;
  *(undefined2 *)(lVar7 + 0x2e) = 4;
  *(undefined2 *)(lVar7 + 0x2c) = 0;
  *(undefined4 *)(lVar7 + 0x28) = 0;
  *param_2 = *param_2 + 1;
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


