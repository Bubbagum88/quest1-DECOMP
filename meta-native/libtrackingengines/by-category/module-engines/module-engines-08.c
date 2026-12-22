// module-engines part 8 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008370e4  FUN_008370e4  [none]
//   00837328  FUN_00837328  [none]
//   008375a8  FUN_008375a8  [none]
//   00837790  FUN_00837790  [none]
//   008379d8  FUN_008379d8  [none]
//   00837b04  FUN_00837b04  [none]
//   00837d9c  FUN_00837d9c  [none]
//   00837e84  FUN_00837e84  [none]
//   00838250  FUN_00838250  [none]
//   00838458  FUN_00838458  [none]
//   00838660  FUN_00838660  [none]
//   00838860  FUN_00838860  [none]
//   00838a64  FUN_00838a64  [none]
//   00838ca4  FUN_00838ca4  [none]
//   00838eac  FUN_00838eac  [none]
//   00838f20  FUN_00838f20  [none]
//   008390f8  FUN_008390f8  [none]
//   008393c0  FUN_008393c0  [none]
//   008395d0  FUN_008395d0  [none]
//   008396e8  FUN_008396e8  [none]
//   0083982c  FUN_0083982c  [none]
//   00839944  FUN_00839944  [none]
//   00839a88  FUN_00839a88  [none]
//   00839b80  FUN_00839b80  [none]
//   00839cac  FUN_00839cac  [none]
//   00839dc4  FUN_00839dc4  [none]
//   00839f08  FUN_00839f08  [none]
//   0083a098  FUN_0083a098  [none]
//   0083a220  FUN_0083a220  [none]
//   0083a338  FUN_0083a338  [none]
//   0083a47c  FUN_0083a47c  [none]
//   00849c4c  FUN_00849c4c  [none]
//   00849e44  FUN_00849e44  [none]
//   0085aaf4  FUN_0085aaf4  [none]
//   0085c388  FUN_0085c388  [none]
//   00867664  FUN_00867664  [none]
//   0086b0c4  FUN_0086b0c4  [none]
//   0086d604  FUN_0086d604  [none]
//   0086d668  FUN_0086d668  [none]
//   00873c20  FUN_00873c20  [none]
//   008774f4  FUN_008774f4  [none]
//   0087e6a0  FUN_0087e6a0  [none]
//   00881840  FUN_00881840  [none]
//   00888500  FUN_00888500  [none]
//   0088c780  FUN_0088c780  [none]
//   008a6b60  FUN_008a6b60  [none]
//   008c1294  FUN_008c1294  [none]
//   008c4384  FUN_008c4384  [none]
//   008c4540  FUN_008c4540  [none]
//   008c46f8  FUN_008c46f8  [none]
//   008c4dac  FUN_008c4dac  [none]
//   008c5158  FUN_008c5158  [none]
//   00a4b704  FUN_00a4b704  [none]
//   00a4ff60  FUN_00a4ff60  [none]
//   00afe850  FUN_00afe850  [none]
//   00afe990  FUN_00afe990  [none]
//   00aff18c  FUN_00aff18c  [none]
//   00aff31c  FUN_00aff31c  [none]
//   00b000ac  FUN_00b000ac  [none]
//   00b0018c  FUN_00b0018c  [none]
//   00b00588  FUN_00b00588  [none]
//   00b00660  FUN_00b00660  [none]
//   00b008f8  FUN_00b008f8  [none]
//   00b00a98  FUN_00b00a98  [none]
//   00b00c38  FUN_00b00c38  [none]
//   00b00d58  FUN_00b00d58  [none]
//   00b4cc74  FUN_00b4cc74  [none]
//   00b4cc9c  FUN_00b4cc9c  [none]
//   00b4cdac  FUN_00b4cdac  [none]
//   00b4ce68  FUN_00b4ce68  [none]
//   00b4cfa8  FUN_00b4cfa8  [none]
//   00b4d260  FUN_00b4d260  [none]
//   00b4d414  FUN_00b4d414  [none]
//   00b4d5d4  FUN_00b4d5d4  [none]
//   00b4d8ec  FUN_00b4d8ec  [none]
//   00b4dba8  FUN_00b4dba8  [none]
//   00b4df60  FUN_00b4df60  [none]
//   00b4e47c  FUN_00b4e47c  [none]

// ==== 008370e4  FUN_008370e4  size=496

undefined8 FUN_008370e4(long param_1,ulong param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined1 local_78 [24];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_40 [16];
  
  local_78[0] = 0;
  local_60 = CONCAT44(local_60._4_4_,
                      (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 3));
  plVar1 = *(long **)(param_1 + 0x80);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f780();
  }
  uVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_60,local_78,param_1 + 0x98);
  uVar5 = *(ulong *)(param_1 + 0x28);
  if (uVar5 == *(long *)(param_1 + 0x30) * 0x40) {
    if ((long)(uVar5 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x20);
    }
    if (uVar5 < 0x3fffffffffffffff) {
      uVar7 = *(long *)(param_1 + 0x30) << 7;
      uVar5 = uVar5 + 0x40 & 0xffffffffffffffc0;
      if (uVar5 <= uVar7) {
        uVar5 = uVar7;
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
    }
    FUN_007a3b40(param_1 + 0x20,uVar5);
    uVar5 = *(ulong *)(param_1 + 0x28);
  }
  lVar8 = *(long *)(param_1 + 0x20);
  *(ulong *)(param_1 + 0x28) = uVar5 + 1;
  uVar7 = uVar5 >> 6;
  uVar5 = 1L << (uVar5 & 0x3f);
  if ((uVar2 & 1) == 0) {
    uVar5 = *(ulong *)(lVar8 + uVar7 * 8) & (uVar5 ^ 0xffffffffffffffff);
  }
  else {
    uVar5 = *(ulong *)(lVar8 + uVar7 * 8) | uVar5;
  }
  *(ulong *)(lVar8 + uVar7 * 8) = uVar5;
  local_60 = CONCAT71(local_60._1_7_,1);
  local_40 = FUN_00837b04(param_1,&local_60,1);
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 == *(undefined8 **)(param_1 + 0x18)) {
    FUN_0069c6e4((long *)(param_1 + 8),local_40 + 8);
    puVar6 = *(undefined8 **)(param_1 + 0x10);
  }
  else {
    puVar6 = puVar4 + 1;
    *puVar4 = local_40._8_8_;
    *(undefined8 **)(param_1 + 0x10) = puVar6;
  }
  if ((param_2 != 0xffffffffffffffff) && ((char *)puVar6[-1] != (char *)0x0)) {
    uVar5 = (ulong)*(char *)puVar6[-1];
    if (uVar5 < 3) {
      uVar5 = *(ulong *)(&DAT_004292e0 + uVar5 * 8);
    }
    else {
      uVar5 = 1;
    }
    if (uVar5 < param_2) {
      uVar3 = FUN_01920e78(0x20);
                    /* try { // try from 00837264 to 0083726f has its CatchHandler @ 00837314 */
      FUN_019134d4(local_78,param_2);
                    /* try { // try from 00837270 to 00837283 has its CatchHandler @ 008372ec */
      puVar4 = (undefined8 *)FUN_019120fc(local_78,0,"excessive object size: ");
      local_50 = puVar4[2];
      uStack_58 = puVar4[1];
      local_60 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 008372a0 to 008372cb has its CatchHandler @ 008372d4 */
      FUN_006e9c44(uVar3,0x198,&local_60);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01998050,PTR_FUN_01997f90);
    }
  }
  return 1;
}


// ==== 00837328  FUN_00837328  size=640

undefined8 FUN_00837328(long param_1)

{
  long lVar1;
  undefined1 uVar2;
  byte bVar3;
  long *plVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  byte *local_a0;
  long *local_98;
  long lStack_90;
  long local_88;
  char *local_80;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  byte *local_60;
  long *local_58;
  long lStack_50;
  long local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  
  if (*(long *)(*(long *)(param_1 + 0x10) + -8) != 0) {
    local_80 = (char *)CONCAT71(local_80._1_7_,1);
    local_60 = (byte *)CONCAT44(local_60._4_4_,
                                (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >>
                                     3) + -1);
    plVar4 = *(long **)(param_1 + 0x80);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
    uVar5 = (**(code **)(*plVar4 + 0x30))(plVar4,&local_60,&local_80);
    if ((uVar5 & 1) == 0) {
      FUN_006e6248(local_40,param_1 + 0x98);
      puVar7 = *(undefined1 **)(*(long *)(param_1 + 0x10) + -8);
      uVar2 = *puVar7;
      *puVar7 = local_40[0];
      uVar10 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = local_38;
      local_40[0] = uVar2;
      local_38 = uVar10;
      FUN_006df418(&local_38);
    }
  }
  lVar1 = *(long *)(param_1 + 0x10);
  lVar8 = lVar1 + -8;
  *(long *)(param_1 + 0x10) = lVar8;
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
  if ((*(long *)(param_1 + 8) != lVar8) &&
     (local_60 = *(byte **)(lVar1 + -0x10), local_60 != (byte *)0x0)) {
    bVar3 = *local_60;
    if (bVar3 - 1 < 2) {
      local_58 = (long *)0x0;
      lStack_50 = 0;
      local_48 = -0x8000000000000000;
      if (bVar3 == 2) {
        lStack_50 = **(long **)(local_60 + 8);
      }
      else if (bVar3 == 1) {
        local_58 = (long *)**(long **)(local_60 + 8);
      }
      else {
        local_48 = 0;
      }
      while( true ) {
        local_80 = *(char **)(lVar8 + -8);
        local_78 = 0;
        local_70 = 0;
        local_68 = 0x8000000000000000;
        if (*local_80 == '\x02') {
          local_70 = *(undefined8 *)(*(long *)(local_80 + 8) + 8);
          uVar5 = FUN_0083a47c(&local_60,&local_80);
        }
        else if (*local_80 == '\x01') {
          local_78 = *(long *)(local_80 + 8) + 8;
          uVar5 = FUN_0083a47c(&local_60,&local_80);
        }
        else {
          local_68 = 1;
          uVar5 = FUN_0083a47c(&local_60,&local_80);
        }
        if ((uVar5 & 1) != 0) {
          return 1;
        }
        pcVar6 = (char *)FUN_00837d9c(&local_60);
        if (*pcVar6 == '\t') break;
        if (*local_60 == 2) {
          lStack_50 = lStack_50 + 0x10;
          lVar8 = *(long *)(param_1 + 0x10);
        }
        else if (*local_60 == 1) {
          plVar4 = (long *)local_58[1];
          if ((long *)local_58[1] == (long *)0x0) {
            while( true ) {
              plVar9 = (long *)local_58[2];
              if ((long *)*plVar9 == local_58) break;
              local_58 = (long *)local_58[2];
            }
          }
          else {
            do {
              plVar9 = plVar4;
              plVar4 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          lVar8 = *(long *)(param_1 + 0x10);
          local_58 = plVar9;
        }
        else {
          local_48 = local_48 + 1;
          lVar8 = *(long *)(param_1 + 0x10);
        }
      }
      local_a0 = local_60;
      local_88 = local_48;
      lStack_90 = lStack_50;
      local_98 = local_58;
      FUN_00837e84(&local_80,*(undefined8 *)(*(long *)(param_1 + 0x10) + -8),&local_a0);
    }
  }
  return 1;
}


// ==== 008375a8  FUN_008375a8  size=420

undefined8 FUN_008375a8(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  long *plVar3;
  ulong uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined1 local_38 [8];
  undefined8 local_28;
  
  local_40 = 0;
  local_48[0] = 3;
  uVar2 = FUN_0068b3fc(0x18);
                    /* try { // try from 008375d8 to 008375df has its CatchHandler @ 00837764 */
  FUN_01911874(uVar2,param_2);
  local_38[0] = 4;
  local_28 = CONCAT44(local_28._4_4_,
                      (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 3));
  plVar3 = *(long **)(param_1 + 0x80);
  local_40 = uVar2;
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00837744 to 0083774b has its CatchHandler @ 00837778 */
    FUN_0069f780();
  }
                    /* try { // try from 00837614 to 008376b3 has its CatchHandler @ 00837778 */
  uVar4 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_28,local_38,local_48);
  uVar6 = *(ulong *)(param_1 + 0x40);
  if (uVar6 == *(long *)(param_1 + 0x48) * 0x40) {
    if ((long)(uVar6 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x38);
    }
    if (uVar6 < 0x3fffffffffffffff) {
      uVar7 = *(long *)(param_1 + 0x48) << 7;
      uVar6 = uVar6 + 0x40 & 0xffffffffffffffc0;
      if (uVar6 <= uVar7) {
        uVar6 = uVar7;
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
    }
    FUN_007a3b40(param_1 + 0x38,uVar6);
    uVar6 = *(ulong *)(param_1 + 0x40);
  }
  lVar8 = *(long *)(param_1 + 0x38);
  *(ulong *)(param_1 + 0x40) = uVar6 + 1;
  uVar7 = 1L << (uVar6 & 0x3f);
  lVar9 = (uVar6 >> 6) * 8;
  if ((uVar4 & 1) == 0) {
    *(ulong *)(lVar8 + lVar9) = *(ulong *)(lVar8 + lVar9) & (uVar7 ^ 0xffffffffffffffff);
  }
  else {
    *(ulong *)(lVar8 + lVar9) = *(ulong *)(lVar8 + lVar9) | uVar7;
    if (*(long *)(*(long *)(param_1 + 0x10) + -8) != 0) {
      FUN_006e6248(local_58,param_1 + 0x98);
                    /* try { // try from 008376c4 to 008376db has its CatchHandler @ 0083774c */
      local_28 = param_2;
      lVar8 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + -8) + 8),param_2,""
                           ,&local_28,local_38);
      puVar5 = (undefined1 *)(lVar8 + 0x38);
      uVar1 = *puVar5;
      *puVar5 = local_58[0];
      uVar2 = *(undefined8 *)(lVar8 + 0x40);
      *(undefined8 *)(lVar8 + 0x40) = local_50;
      *(undefined1 **)(param_1 + 0x50) = puVar5;
      local_58[0] = uVar1;
      local_50 = uVar2;
      FUN_006df418(&local_50);
    }
  }
  FUN_006df418(&local_40,local_48[0]);
  return 1;
}


// ==== 00837790  FUN_00837790  size=500

undefined8 FUN_00837790(long param_1,ulong param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined1 local_78 [24];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_40 [16];
  
  local_78[0] = 2;
  local_60 = CONCAT44(local_60._4_4_,
                      (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 3));
  plVar1 = *(long **)(param_1 + 0x80);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f780();
  }
  uVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_60,local_78,param_1 + 0x98);
  uVar5 = *(ulong *)(param_1 + 0x28);
  if (uVar5 == *(long *)(param_1 + 0x30) * 0x40) {
    if ((long)(uVar5 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x20);
    }
    if (uVar5 < 0x3fffffffffffffff) {
      uVar7 = *(long *)(param_1 + 0x30) << 7;
      uVar5 = uVar5 + 0x40 & 0xffffffffffffffc0;
      if (uVar5 <= uVar7) {
        uVar5 = uVar7;
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
    }
    FUN_007a3b40(param_1 + 0x20,uVar5);
    uVar5 = *(ulong *)(param_1 + 0x28);
  }
  lVar8 = *(long *)(param_1 + 0x20);
  *(ulong *)(param_1 + 0x28) = uVar5 + 1;
  uVar7 = uVar5 >> 6;
  uVar5 = 1L << (uVar5 & 0x3f);
  if ((uVar2 & 1) == 0) {
    uVar5 = *(ulong *)(lVar8 + uVar7 * 8) & (uVar5 ^ 0xffffffffffffffff);
  }
  else {
    uVar5 = *(ulong *)(lVar8 + uVar7 * 8) | uVar5;
  }
  *(ulong *)(lVar8 + uVar7 * 8) = uVar5;
  local_60 = CONCAT71(local_60._1_7_,2);
  local_40 = FUN_00837b04(param_1,&local_60,1);
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  if (puVar4 == *(undefined8 **)(param_1 + 0x18)) {
    FUN_0069c6e4((long *)(param_1 + 8),local_40 + 8);
    puVar6 = *(undefined8 **)(param_1 + 0x10);
  }
  else {
    puVar6 = puVar4 + 1;
    *puVar4 = local_40._8_8_;
    *(undefined8 **)(param_1 + 0x10) = puVar6;
  }
  if ((param_2 != 0xffffffffffffffff) && ((char *)puVar6[-1] != (char *)0x0)) {
    uVar5 = (ulong)*(char *)puVar6[-1];
    if (uVar5 < 3) {
      uVar5 = *(ulong *)(&DAT_004292e0 + uVar5 * 8);
    }
    else {
      uVar5 = 1;
    }
    if (uVar5 < param_2) {
      uVar3 = FUN_01920e78(0x20);
                    /* try { // try from 00837914 to 0083791f has its CatchHandler @ 008379c4 */
      FUN_019134d4(local_78,param_2);
                    /* try { // try from 00837920 to 00837933 has its CatchHandler @ 0083799c */
      puVar4 = (undefined8 *)FUN_019120fc(local_78,0,"excessive array size: ");
      local_50 = puVar4[2];
      uStack_58 = puVar4[1];
      local_60 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 00837950 to 0083797b has its CatchHandler @ 00837984 */
      FUN_006e9c44(uVar3,0x198,&local_60);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01998050,PTR_FUN_01997f90);
    }
  }
  return 1;
}


// ==== 008379d8  FUN_008379d8  size=300

undefined8 FUN_008379d8(long param_1)

{
  undefined1 uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined1 local_18 [4];
  int local_14;
  
  plVar5 = (long *)(*(long *)(param_1 + 0x10) + -8);
  if (*plVar5 == 0) {
    *(long **)(param_1 + 0x10) = plVar5;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
  }
  else {
    local_18[0] = 3;
    local_14 = (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 3) + -1;
    plVar5 = *(long **)(param_1 + 0x80);
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
    uVar2 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_14,local_18);
    if ((uVar2 & 1) == 0) {
      FUN_006e6248(local_30,param_1 + 0x98);
      puVar3 = *(undefined1 **)(*(long *)(param_1 + 0x10) + -8);
      uVar1 = *puVar3;
      *puVar3 = local_30[0];
      uVar6 = *(undefined8 *)(puVar3 + 8);
      *(undefined8 *)(puVar3 + 8) = local_28;
      local_30[0] = uVar1;
      local_28 = uVar6;
      FUN_006df418(&local_28);
      lVar8 = *(long *)(param_1 + 0x10);
      lVar7 = lVar8 + -8;
      *(long *)(param_1 + 0x10) = lVar7;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
      if ((*(long *)(param_1 + 8) != lVar7) &&
         (pcVar4 = *(char **)(lVar8 + -0x10), *pcVar4 == '\x02')) {
        lVar8 = *(long *)(pcVar4 + 8);
        lVar7 = *(long *)(lVar8 + 8);
        puVar3 = (undefined1 *)(lVar7 + -0x10);
        FUN_006df418(lVar7 + -8,*puVar3);
        *(undefined1 **)(lVar8 + 8) = puVar3;
      }
    }
    else {
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
    }
  }
  return 1;
}


// ==== 00837b04  FUN_00837b04  size=640

undefined1  [16] FUN_00837b04(long *param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  undefined1 local_38 [8];
  undefined8 *local_30;
  undefined1 local_28 [4];
  undefined4 local_24;
  
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar9 = 0;
    lVar5 = 0;
    goto LAB_00837d68;
  }
  local_38[0] = *param_2;
  switch(local_38[0]) {
  default:
    local_30 = (undefined8 *)0x0;
    break;
  case 1:
    local_30 = (undefined8 *)FUN_0068b3fc(0x18);
    local_30[1] = 0;
    local_30[2] = 0;
    *local_30 = local_30 + 1;
    break;
  case 2:
    local_30 = (undefined8 *)FUN_0068b3fc(0x18);
    local_30[1] = 0;
    local_30[2] = 0;
    *local_30 = 0;
    break;
  case 3:
    local_30 = (undefined8 *)FUN_00832670(&DAT_0040e0d9);
    break;
  case 4:
    local_30 = (undefined8 *)((ulong)local_30 & 0xffffffffffffff00);
    break;
  case 8:
    local_30 = (undefined8 *)FUN_0068b3fc(0x20);
    local_30[1] = 0;
    local_30[2] = 0;
    *local_30 = 0;
    *(undefined2 *)(local_30 + 3) = 0;
  }
  if ((param_3 & 1) == 0) {
    local_28[0] = 5;
    local_24 = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
    plVar3 = (long *)param_1[0x10];
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 00837b94 to 00837ba3 has its CatchHandler @ 00837d84 */
    uVar4 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_24,local_28,local_38);
    if ((uVar4 & 1) != 0) goto LAB_00837ba8;
LAB_00837cc0:
    uVar9 = 0;
    lVar5 = 0;
  }
  else {
LAB_00837ba8:
    puVar2 = local_30;
    uVar1 = local_38[0];
    if (param_1[1] == param_1[2]) {
      local_38[0] = 0;
      local_30 = (undefined8 *)0x0;
      puVar8 = (undefined1 *)*param_1;
      local_48 = *puVar8;
      *puVar8 = uVar1;
      local_40 = *(undefined8 *)(puVar8 + 8);
      *(undefined8 **)(puVar8 + 8) = puVar2;
      FUN_006df418(&local_40);
      lVar5 = *param_1;
    }
    else {
      pcVar6 = *(char **)(param_1[2] + -8);
      if (pcVar6 == (char *)0x0) goto LAB_00837cc0;
      if (*pcVar6 == '\x02') {
        lVar5 = *(long *)(pcVar6 + 8);
        puVar8 = *(undefined1 **)(lVar5 + 8);
        if (puVar8 < *(undefined1 **)(lVar5 + 0x10)) {
          *puVar8 = local_38[0];
          *(undefined8 **)(puVar8 + 8) = local_30;
          local_38[0] = 0;
          local_30 = (undefined8 *)0x0;
          *(undefined1 **)(lVar5 + 8) = puVar8 + 0x10;
        }
        else {
                    /* try { // try from 00837d3c to 00837d83 has its CatchHandler @ 00837d84 */
          FUN_006dfa18(lVar5,local_38);
        }
        lVar5 = *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
      }
      else {
        uVar4 = param_1[8] - 1;
        uVar7 = *(ulong *)(param_1[7] + (uVar4 >> 3 & 0x1ffffffffffffff8));
        param_1[8] = uVar4;
        if ((uVar7 >> (uVar4 & 0x3f) & 1) == 0) goto LAB_00837cc0;
        local_38[0] = 0;
        local_30 = (undefined8 *)0x0;
        puVar8 = (undefined1 *)param_1[10];
        *puVar8 = uVar1;
        local_50 = *(undefined8 *)(puVar8 + 8);
        *(undefined8 **)(puVar8 + 8) = puVar2;
        FUN_006df418(&local_50);
        lVar5 = param_1[10];
      }
    }
    uVar9 = 1;
  }
  FUN_006df418(&local_30,local_38[0]);
LAB_00837d68:
  auVar10._8_8_ = lVar5;
  auVar10._0_8_ = uVar9;
  return auVar10;
}


// ==== 00837d9c  FUN_00837d9c  size=180

char * FUN_00837d9c(long *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined1 local_38;
  char local_37 [8];
  char acStack_2f [8];
  undefined1 local_27;
  
  pcVar1 = (char *)*param_1;
  if (*pcVar1 == '\x02') {
    return (char *)param_1[2];
  }
  if (*pcVar1 == '\x01') {
    pcVar1 = (char *)(param_1[1] + 0x38);
  }
  else if (param_1[3] != 0) {
    uVar2 = FUN_01920e78(0x20);
    local_38 = 0x20;
    local_27 = 0;
    acStack_2f[0] = s_cannot_get_value_0039ed4c[8];
    acStack_2f[1] = s_cannot_get_value_0039ed4c[9];
    acStack_2f[2] = s_cannot_get_value_0039ed4c[10];
    acStack_2f[3] = s_cannot_get_value_0039ed4c[0xb];
    acStack_2f[4] = s_cannot_get_value_0039ed4c[0xc];
    acStack_2f[5] = s_cannot_get_value_0039ed4c[0xd];
    acStack_2f[6] = s_cannot_get_value_0039ed4c[0xe];
    acStack_2f[7] = s_cannot_get_value_0039ed4c[0xf];
    local_37[0] = s_cannot_get_value_0039ed4c[0];
    local_37[1] = s_cannot_get_value_0039ed4c[1];
    local_37[2] = s_cannot_get_value_0039ed4c[2];
    local_37[3] = s_cannot_get_value_0039ed4c[3];
    local_37[4] = s_cannot_get_value_0039ed4c[4];
    local_37[5] = s_cannot_get_value_0039ed4c[5];
    local_37[6] = s_cannot_get_value_0039ed4c[6];
    local_37[7] = s_cannot_get_value_0039ed4c[7];
                    /* try { // try from 00837e24 to 00837e4f has its CatchHandler @ 00837e50 */
    FUN_006deba8(uVar2,0xd6,&local_38);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997fd8,PTR_FUN_01997f90);
  }
  return pcVar1;
}


// ==== 00837e84  FUN_00837e84  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00837e84(undefined8 *param_1,byte *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte *__ptr;
  void *pvVar7;
  undefined8 uVar8;
  size_t __n;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 uVar11;
  char *pcVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined8 uVar19;
  ulong local_78;
  size_t local_70;
  void *pvStack_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  char cStack_58;
  undefined5 uStack_57;
  undefined2 uStack_52;
  char cStack_50;
  undefined5 uStack_4f;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  
  if ((byte *)*param_3 != param_2) {
    uVar8 = FUN_01920e78(0x20);
                    /* try { // try from 00838008 to 0083800f has its CatchHandler @ 0083823c */
    pcVar12 = (char *)FUN_0068b3fc(0x30);
    uVar5 = _UNK_00411928;
    uVar4 = _DAT_00411920;
    uVar3 = s_iterator_does_not_fit_current_va_0039ed0a._24_8_;
    uVar19 = s_iterator_does_not_fit_current_va_0039ed0a._16_8_;
    uVar11 = s_iterator_does_not_fit_current_va_0039ed0a._8_8_;
    uVar6 = s_iterator_does_not_fit_current_va_0039ed0a._0_8_;
    cStack_50 = (char)pcVar12;
    uStack_4f = (undefined5)((ulong)pcVar12 >> 8);
    uStack_4a = (undefined1)((ulong)pcVar12 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar12 >> 0x38);
    pcVar12[0x23] = '\0';
    cStack_58 = (char)uVar5;
    uStack_57 = (undefined5)((ulong)uVar5 >> 8);
    uStack_52 = (undefined2)((ulong)uVar5 >> 0x30);
    local_60 = (undefined1)uVar4;
    uStack_5f = (undefined7)((ulong)uVar4 >> 8);
    *(undefined8 *)(pcVar12 + 8) = uVar11;
    *(undefined8 *)pcVar12 = uVar6;
    *(undefined8 *)(pcVar12 + 0x18) = uVar3;
    *(undefined8 *)(pcVar12 + 0x10) = uVar19;
    pcVar12[0x1f] = 'a';
    pcVar12[0x20] = 'l';
    pcVar12[0x21] = 'u';
    pcVar12[0x22] = 'e';
                    /* try { // try from 00838044 to 0083806f has its CatchHandler @ 00838224 */
    FUN_006deba8(uVar8,0xca,&local_60);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_01997fd8,PTR_FUN_01997f90);
  }
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x8000000000000000;
  bVar2 = *param_2;
  if (bVar2 == 2) {
    lVar13 = *(long *)(param_2 + 8);
    puVar17 = *(undefined1 **)(lVar13 + 8);
    param_1[2] = puVar17;
    puVar14 = (undefined1 *)param_3[2];
    puVar15 = puVar14;
    if (puVar14 + 0x10 != puVar17) {
      puVar18 = puVar14;
      do {
        puVar15 = puVar18 + 0x10;
        uVar1 = *puVar15;
        uVar11 = *(undefined8 *)(puVar18 + 0x18);
        *puVar15 = 0;
        local_60 = *puVar18;
        *(undefined8 *)(puVar18 + 0x18) = 0;
        *puVar18 = uVar1;
        uVar6 = *(undefined8 *)(puVar18 + 8);
        *(undefined8 *)(puVar18 + 8) = uVar11;
        cStack_58 = (char)uVar6;
        uStack_57 = (undefined5)((ulong)uVar6 >> 8);
        uStack_52 = (undefined2)((ulong)uVar6 >> 0x30);
        FUN_006df418(&cStack_58);
        puVar18 = puVar15;
      } while (puVar17 + -0x10 != puVar15);
      puVar17 = *(undefined1 **)(lVar13 + 8);
      if (*(undefined1 **)(lVar13 + 8) == puVar15) goto LAB_00837fb0;
    }
    do {
      puVar18 = puVar17 + -0x10;
      FUN_006df418(puVar17 + -8,*puVar18);
      puVar17 = puVar18;
    } while (puVar15 != puVar18);
LAB_00837fb0:
    *(undefined1 **)(lVar13 + 8) = puVar15;
    param_1[2] = puVar14;
    return;
  }
  if (bVar2 == 1) {
    uVar6 = FUN_006e6a70(*(undefined8 *)(param_2 + 8),param_3[1]);
    param_1[1] = uVar6;
    return;
  }
  uVar10 = (uint)bVar2;
  param_1[3] = 1;
  if (5 < uVar10 - 3) {
    uVar6 = FUN_01920e78(0x20);
    if ((ulong)(long)(char)*param_2 < 10) {
      pcVar12 = (&PTR_s_null_0192f7e8)[(char)*param_2];
    }
    else {
      pcVar12 = "number";
    }
    __n = strlen(pcVar12);
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 00838118 to 00838153 has its CatchHandler @ 00838204 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_78);
    }
    if (__n < 0x17) {
      pvVar7 = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
      if (__n == 0) goto LAB_00838174;
    }
    else {
      uVar16 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar7 = (void *)FUN_0068b3fc(uVar16);
      local_78 = uVar16 | 1;
      local_70 = __n;
      pvStack_68 = pvVar7;
    }
    memcpy(pvVar7,pcVar12,__n);
LAB_00838174:
    *(undefined1 *)((long)pvVar7 + __n) = 0;
                    /* try { // try from 00838178 to 0083818b has its CatchHandler @ 008381ec */
    puVar9 = (undefined8 *)FUN_019120fc(&local_78,0,"cannot use erase() with ");
    uVar11 = puVar9[2];
    uVar19 = puVar9[1];
    cStack_50 = (char)uVar11;
    uStack_4f = (undefined5)((ulong)uVar11 >> 8);
    uStack_4a = (undefined1)((ulong)uVar11 >> 0x30);
    uStack_49 = (undefined1)((ulong)uVar11 >> 0x38);
    cStack_58 = (char)uVar19;
    uStack_57 = (undefined5)((ulong)uVar19 >> 8);
    uStack_52 = (undefined2)((ulong)uVar19 >> 0x30);
    local_60 = (undefined1)*puVar9;
    uStack_5f = (undefined7)((ulong)*puVar9 >> 8);
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* try { // try from 008381a8 to 008381d3 has its CatchHandler @ 008381d4 */
    FUN_006dc2c0(uVar6,0x133,&local_60);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997f88,PTR_FUN_01997f90);
  }
  if (param_3[3] != 0) {
    uVar6 = FUN_01920e78(0x20);
    uStack_4a = 0;
    local_60 = 0x2a;
    uStack_57._0_1_ = s_iterator_out_of_range_003a342c[8];
    uStack_57._1_1_ = s_iterator_out_of_range_003a342c[9];
    uStack_57._2_1_ = s_iterator_out_of_range_003a342c[10];
    uStack_57._3_1_ = s_iterator_out_of_range_003a342c[0xb];
    uStack_57._4_1_ = s_iterator_out_of_range_003a342c[0xc];
    uStack_5f = (undefined7)s_iterator_out_of_range_003a342c._0_8_;
    cStack_58 = SUB81(s_iterator_out_of_range_003a342c._0_8_,7);
    uStack_52 = (undefined2)s_iterator_out_of_range_003a342c._13_3_;
    cStack_50 = SUB31(s_iterator_out_of_range_003a342c._13_3_,2);
    uStack_4f._0_1_ = s_iterator_out_of_range_003a342c[0x10];
    uStack_4f._1_1_ = s_iterator_out_of_range_003a342c[0x11];
    uStack_4f._2_1_ = s_iterator_out_of_range_003a342c[0x12];
    uStack_4f._3_1_ = s_iterator_out_of_range_003a342c[0x13];
    uStack_4f._4_1_ = s_iterator_out_of_range_003a342c[0x14];
                    /* try { // try from 008380a8 to 008380d3 has its CatchHandler @ 00838208 */
    FUN_006deba8(uVar6,0xcd,&local_60);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997fd8,PTR_FUN_01997f90);
  }
  if (uVar10 == 8) {
    __ptr = *(byte **)(param_2 + 8);
    pvVar7 = *(void **)__ptr;
    if (pvVar7 != (void *)0x0) {
      *(void **)(__ptr + 8) = pvVar7;
LAB_00837fd0:
      free(pvVar7);
      __ptr = *(byte **)(param_2 + 8);
    }
  }
  else {
    if (uVar10 != 3) goto LAB_00837fe0;
    __ptr = *(byte **)(param_2 + 8);
    if ((*__ptr & 1) != 0) {
      pvVar7 = *(void **)(__ptr + 0x10);
      goto LAB_00837fd0;
    }
  }
  free(__ptr);
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
LAB_00837fe0:
  *param_2 = 0;
  return;
}


// ==== 00838250  FUN_00838250  size=496

undefined1  [16] FUN_00838250(long *param_1,undefined8 *param_2,ulong param_3)

{
  undefined1 uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28 [4];
  undefined4 local_24;
  
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar8 = 0;
    lVar4 = 0;
    goto LAB_00838424;
  }
  local_30 = *param_2;
  local_38[0] = 7;
  if ((param_3 & 1) == 0) {
    local_28[0] = 5;
    local_24 = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
    plVar2 = (long *)param_1[0x10];
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 008382c0 to 0083843f has its CatchHandler @ 00838440 */
    uVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_24,local_28,local_38);
    if ((uVar3 & 1) != 0) goto LAB_008382d4;
LAB_008383ec:
    uVar8 = 0;
    lVar4 = 0;
  }
  else {
LAB_008382d4:
    uVar8 = local_30;
    uVar1 = local_38[0];
    if (param_1[1] == param_1[2]) {
      local_38[0] = 0;
      local_30 = 0;
      puVar7 = (undefined1 *)*param_1;
      local_48 = *puVar7;
      *puVar7 = uVar1;
      local_40 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = uVar8;
      FUN_006df418(&local_40);
      lVar4 = *param_1;
    }
    else {
      pcVar5 = *(char **)(param_1[2] + -8);
      if (pcVar5 == (char *)0x0) goto LAB_008383ec;
      if (*pcVar5 == '\x02') {
        lVar4 = *(long *)(pcVar5 + 8);
        puVar7 = *(undefined1 **)(lVar4 + 8);
        if (puVar7 < *(undefined1 **)(lVar4 + 0x10)) {
          *puVar7 = local_38[0];
          *(undefined8 *)(puVar7 + 8) = local_30;
          local_38[0] = 0;
          local_30 = 0;
          *(undefined1 **)(lVar4 + 8) = puVar7 + 0x10;
        }
        else {
          FUN_006dfa18(lVar4,local_38);
        }
        lVar4 = *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
      }
      else {
        uVar3 = param_1[8] - 1;
        uVar6 = *(ulong *)(param_1[7] + (uVar3 >> 3 & 0x1ffffffffffffff8));
        param_1[8] = uVar3;
        if ((uVar6 >> (uVar3 & 0x3f) & 1) == 0) goto LAB_008383ec;
        local_38[0] = 0;
        local_30 = 0;
        puVar7 = (undefined1 *)param_1[10];
        *puVar7 = uVar1;
        local_50 = *(undefined8 *)(puVar7 + 8);
        *(undefined8 *)(puVar7 + 8) = uVar8;
        FUN_006df418(&local_50);
        lVar4 = param_1[10];
      }
    }
    uVar8 = 1;
  }
  FUN_006df418(&local_30,local_38[0]);
LAB_00838424:
  auVar9._8_8_ = lVar4;
  auVar9._0_8_ = uVar8;
  return auVar9;
}


// ==== 00838458  FUN_00838458  size=496

undefined1  [16] FUN_00838458(long *param_1,byte *param_2,ulong param_3)

{
  undefined1 uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  undefined1 local_38 [8];
  ulong local_30;
  undefined1 local_28 [4];
  undefined4 local_24;
  
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar9 = 0;
    lVar4 = 0;
    goto LAB_0083862c;
  }
  local_30 = (ulong)*param_2;
  local_38[0] = 4;
  if ((param_3 & 1) == 0) {
    local_28[0] = 5;
    local_24 = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
    plVar2 = (long *)param_1[0x10];
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 008384c8 to 00838647 has its CatchHandler @ 00838648 */
    uVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_24,local_28,local_38);
    if ((uVar3 & 1) != 0) goto LAB_008384dc;
LAB_008385f4:
    uVar9 = 0;
    lVar4 = 0;
  }
  else {
LAB_008384dc:
    uVar3 = local_30;
    uVar1 = local_38[0];
    if (param_1[1] == param_1[2]) {
      local_38[0] = 0;
      local_30 = 0;
      puVar8 = (undefined1 *)*param_1;
      local_48 = *puVar8;
      *puVar8 = uVar1;
      local_40 = *(undefined8 *)(puVar8 + 8);
      *(ulong *)(puVar8 + 8) = uVar3;
      FUN_006df418(&local_40);
      lVar4 = *param_1;
    }
    else {
      pcVar5 = *(char **)(param_1[2] + -8);
      if (pcVar5 == (char *)0x0) goto LAB_008385f4;
      if (*pcVar5 == '\x02') {
        lVar4 = *(long *)(pcVar5 + 8);
        puVar8 = *(undefined1 **)(lVar4 + 8);
        if (puVar8 < *(undefined1 **)(lVar4 + 0x10)) {
          *puVar8 = local_38[0];
          *(ulong *)(puVar8 + 8) = local_30;
          local_38[0] = 0;
          local_30 = 0;
          *(undefined1 **)(lVar4 + 8) = puVar8 + 0x10;
        }
        else {
          FUN_006dfa18(lVar4,local_38);
        }
        lVar4 = *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
      }
      else {
        uVar6 = param_1[8] - 1;
        uVar7 = *(ulong *)(param_1[7] + (uVar6 >> 3 & 0x1ffffffffffffff8));
        param_1[8] = uVar6;
        if ((uVar7 >> (uVar6 & 0x3f) & 1) == 0) goto LAB_008385f4;
        local_38[0] = 0;
        local_30 = 0;
        puVar8 = (undefined1 *)param_1[10];
        *puVar8 = uVar1;
        local_50 = *(undefined8 *)(puVar8 + 8);
        *(ulong *)(puVar8 + 8) = uVar3;
        FUN_006df418(&local_50);
        lVar4 = param_1[10];
      }
    }
    uVar9 = 1;
  }
  FUN_006df418(&local_30,local_38[0]);
LAB_0083862c:
  auVar10._8_8_ = lVar4;
  auVar10._0_8_ = uVar9;
  return auVar10;
}


// ==== 00838660  FUN_00838660  size=484

undefined1  [16] FUN_00838660(long *param_1,undefined8 param_2,ulong param_3)

{
  undefined1 uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_48;
  undefined1 local_40;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar8 = 0;
    lVar4 = 0;
    goto LAB_00838828;
  }
  local_30[0] = 0;
  local_28 = 0;
  if ((param_3 & 1) == 0) {
    local_18[0] = 5;
    local_14 = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
    plVar2 = (long *)param_1[0x10];
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 008386c0 to 00838843 has its CatchHandler @ 00838844 */
    uVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_14,local_18,local_30);
    if ((uVar3 & 1) != 0) goto LAB_008386d4;
LAB_008387ec:
    uVar8 = 0;
    lVar4 = 0;
  }
  else {
LAB_008386d4:
    uVar8 = local_28;
    uVar1 = local_30[0];
    if (param_1[1] == param_1[2]) {
      local_30[0] = 0;
      local_28 = 0;
      puVar7 = (undefined1 *)*param_1;
      local_40 = *puVar7;
      *puVar7 = uVar1;
      local_38 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = uVar8;
      FUN_006df418(&local_38);
      lVar4 = *param_1;
    }
    else {
      pcVar5 = *(char **)(param_1[2] + -8);
      if (pcVar5 == (char *)0x0) goto LAB_008387ec;
      if (*pcVar5 == '\x02') {
        lVar4 = *(long *)(pcVar5 + 8);
        puVar7 = *(undefined1 **)(lVar4 + 8);
        if (puVar7 < *(undefined1 **)(lVar4 + 0x10)) {
          *puVar7 = local_30[0];
          *(undefined8 *)(puVar7 + 8) = local_28;
          local_30[0] = 0;
          local_28 = 0;
          *(undefined1 **)(lVar4 + 8) = puVar7 + 0x10;
        }
        else {
          FUN_006dfa18(lVar4,local_30);
        }
        lVar4 = *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
      }
      else {
        uVar3 = param_1[8] - 1;
        uVar6 = *(ulong *)(param_1[7] + (uVar3 >> 3 & 0x1ffffffffffffff8));
        param_1[8] = uVar3;
        if ((uVar6 >> (uVar3 & 0x3f) & 1) == 0) goto LAB_008387ec;
        local_30[0] = 0;
        local_28 = 0;
        puVar7 = (undefined1 *)param_1[10];
        *puVar7 = uVar1;
        local_48 = *(undefined8 *)(puVar7 + 8);
        *(undefined8 *)(puVar7 + 8) = uVar8;
        FUN_006df418(&local_48);
        lVar4 = param_1[10];
      }
    }
    uVar8 = 1;
  }
  FUN_006df418(&local_28,local_30[0]);
LAB_00838828:
  auVar9._8_8_ = lVar4;
  auVar9._0_8_ = uVar8;
  return auVar9;
}


// ==== 00838860  FUN_00838860  size=492

undefined1  [16] FUN_00838860(long *param_1,undefined8 *param_2,ulong param_3)

{
  undefined1 uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28 [4];
  undefined4 local_24;
  
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar8 = 0;
    lVar4 = 0;
    goto LAB_00838a30;
  }
  local_30 = *param_2;
  local_38[0] = 5;
  if ((param_3 & 1) == 0) {
    local_28[0] = 5;
    local_24 = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
    plVar2 = (long *)param_1[0x10];
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 008388cc to 00838a4b has its CatchHandler @ 00838a4c */
    uVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_24,local_28,local_38);
    if ((uVar3 & 1) != 0) goto LAB_008388e0;
LAB_008389f8:
    uVar8 = 0;
    lVar4 = 0;
  }
  else {
LAB_008388e0:
    uVar8 = local_30;
    uVar1 = local_38[0];
    if (param_1[1] == param_1[2]) {
      local_38[0] = 0;
      local_30 = 0;
      puVar7 = (undefined1 *)*param_1;
      local_48 = *puVar7;
      *puVar7 = uVar1;
      local_40 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = uVar8;
      FUN_006df418(&local_40);
      lVar4 = *param_1;
    }
    else {
      pcVar5 = *(char **)(param_1[2] + -8);
      if (pcVar5 == (char *)0x0) goto LAB_008389f8;
      if (*pcVar5 == '\x02') {
        lVar4 = *(long *)(pcVar5 + 8);
        puVar7 = *(undefined1 **)(lVar4 + 8);
        if (puVar7 < *(undefined1 **)(lVar4 + 0x10)) {
          *puVar7 = local_38[0];
          *(undefined8 *)(puVar7 + 8) = local_30;
          local_38[0] = 0;
          local_30 = 0;
          *(undefined1 **)(lVar4 + 8) = puVar7 + 0x10;
        }
        else {
          FUN_006dfa18(lVar4,local_38);
        }
        lVar4 = *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
      }
      else {
        uVar3 = param_1[8] - 1;
        uVar6 = *(ulong *)(param_1[7] + (uVar3 >> 3 & 0x1ffffffffffffff8));
        param_1[8] = uVar3;
        if ((uVar6 >> (uVar3 & 0x3f) & 1) == 0) goto LAB_008389f8;
        local_38[0] = 0;
        local_30 = 0;
        puVar7 = (undefined1 *)param_1[10];
        *puVar7 = uVar1;
        local_50 = *(undefined8 *)(puVar7 + 8);
        *(undefined8 *)(puVar7 + 8) = uVar8;
        FUN_006df418(&local_50);
        lVar4 = param_1[10];
      }
    }
    uVar8 = 1;
  }
  FUN_006df418(&local_30,local_38[0]);
LAB_00838a30:
  auVar9._8_8_ = lVar4;
  auVar9._0_8_ = uVar8;
  return auVar9;
}


// ==== 00838a64  FUN_00838a64  size=532

undefined1  [16] FUN_00838a64(long *param_1,undefined8 param_2,ulong param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 auVar9 [16];
  undefined8 local_58;
  undefined1 local_50;
  undefined8 local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  undefined1 local_28 [4];
  undefined4 local_24;
  
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar2 = 0;
    lVar5 = 0;
    goto LAB_00838c58;
  }
  local_38 = 0;
  local_40[0] = 3;
  uVar2 = FUN_0068b3fc(0x18);
                    /* try { // try from 00838ab4 to 00838abb has its CatchHandler @ 00838c78 */
  FUN_01911874(uVar2,param_2);
  local_38 = uVar2;
  if ((param_3 & 1) == 0) {
    local_28[0] = 5;
    local_24 = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
    plVar3 = (long *)param_1[0x10];
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 00838af4 to 00838c77 has its CatchHandler @ 00838c8c */
    uVar4 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_24,local_28,local_40);
    if ((uVar4 & 1) != 0) goto LAB_00838b08;
LAB_00838c20:
    uVar2 = 0;
    lVar5 = 0;
  }
  else {
LAB_00838b08:
    uVar2 = local_38;
    uVar1 = local_40[0];
    if (param_1[1] == param_1[2]) {
      local_40[0] = 0;
      local_38 = 0;
      puVar8 = (undefined1 *)*param_1;
      local_50 = *puVar8;
      *puVar8 = uVar1;
      local_48 = *(undefined8 *)(puVar8 + 8);
      *(undefined8 *)(puVar8 + 8) = uVar2;
      FUN_006df418(&local_48);
      lVar5 = *param_1;
    }
    else {
      pcVar6 = *(char **)(param_1[2] + -8);
      if (pcVar6 == (char *)0x0) goto LAB_00838c20;
      if (*pcVar6 == '\x02') {
        lVar5 = *(long *)(pcVar6 + 8);
        puVar8 = *(undefined1 **)(lVar5 + 8);
        if (puVar8 < *(undefined1 **)(lVar5 + 0x10)) {
          *puVar8 = local_40[0];
          *(undefined8 *)(puVar8 + 8) = local_38;
          local_40[0] = 0;
          local_38 = 0;
          *(undefined1 **)(lVar5 + 8) = puVar8 + 0x10;
        }
        else {
          FUN_006dfa18(lVar5,local_40);
        }
        lVar5 = *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
      }
      else {
        uVar4 = param_1[8] - 1;
        uVar7 = *(ulong *)(param_1[7] + (uVar4 >> 3 & 0x1ffffffffffffff8));
        param_1[8] = uVar4;
        if ((uVar7 >> (uVar4 & 0x3f) & 1) == 0) goto LAB_00838c20;
        local_40[0] = 0;
        local_38 = 0;
        puVar8 = (undefined1 *)param_1[10];
        *puVar8 = uVar1;
        local_58 = *(undefined8 *)(puVar8 + 8);
        *(undefined8 *)(puVar8 + 8) = uVar2;
        FUN_006df418(&local_58);
        lVar5 = param_1[10];
      }
    }
    uVar2 = 1;
  }
  FUN_006df418(&local_38,local_40[0]);
LAB_00838c58:
  auVar9._8_8_ = lVar5;
  auVar9._0_8_ = uVar2;
  return auVar9;
}


// ==== 00838ca4  FUN_00838ca4  size=496

undefined1  [16] FUN_00838ca4(long *param_1,undefined8 *param_2,ulong param_3)

{
  undefined1 uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28 [4];
  undefined4 local_24;
  
  if ((*(ulong *)(param_1[4] + (param_1[5] - 1U >> 3 & 0x1ffffffffffffff8)) >>
       (param_1[5] - 1U & 0x3f) & 1) == 0) {
    uVar8 = 0;
    lVar4 = 0;
    goto LAB_00838e78;
  }
  local_30 = *param_2;
  local_38[0] = 6;
  if ((param_3 & 1) == 0) {
    local_28[0] = 5;
    local_24 = (undefined4)((ulong)(param_1[2] - param_1[1]) >> 3);
    plVar2 = (long *)param_1[0x10];
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 00838d14 to 00838e93 has its CatchHandler @ 00838e94 */
    uVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_24,local_28,local_38);
    if ((uVar3 & 1) != 0) goto LAB_00838d28;
LAB_00838e40:
    uVar8 = 0;
    lVar4 = 0;
  }
  else {
LAB_00838d28:
    uVar8 = local_30;
    uVar1 = local_38[0];
    if (param_1[1] == param_1[2]) {
      local_38[0] = 0;
      local_30 = 0;
      puVar7 = (undefined1 *)*param_1;
      local_48 = *puVar7;
      *puVar7 = uVar1;
      local_40 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 8) = uVar8;
      FUN_006df418(&local_40);
      lVar4 = *param_1;
    }
    else {
      pcVar5 = *(char **)(param_1[2] + -8);
      if (pcVar5 == (char *)0x0) goto LAB_00838e40;
      if (*pcVar5 == '\x02') {
        lVar4 = *(long *)(pcVar5 + 8);
        puVar7 = *(undefined1 **)(lVar4 + 8);
        if (puVar7 < *(undefined1 **)(lVar4 + 0x10)) {
          *puVar7 = local_38[0];
          *(undefined8 *)(puVar7 + 8) = local_30;
          local_38[0] = 0;
          local_30 = 0;
          *(undefined1 **)(lVar4 + 8) = puVar7 + 0x10;
        }
        else {
          FUN_006dfa18(lVar4,local_38);
        }
        lVar4 = *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
      }
      else {
        uVar3 = param_1[8] - 1;
        uVar6 = *(ulong *)(param_1[7] + (uVar3 >> 3 & 0x1ffffffffffffff8));
        param_1[8] = uVar3;
        if ((uVar6 >> (uVar3 & 0x3f) & 1) == 0) goto LAB_00838e40;
        local_38[0] = 0;
        local_30 = 0;
        puVar7 = (undefined1 *)param_1[10];
        *puVar7 = uVar1;
        local_50 = *(undefined8 *)(puVar7 + 8);
        *(undefined8 *)(puVar7 + 8) = uVar8;
        FUN_006df418(&local_50);
        lVar4 = param_1[10];
      }
    }
    uVar8 = 1;
  }
  FUN_006df418(&local_30,local_38[0]);
LAB_00838e78:
  auVar9._8_8_ = lVar4;
  auVar9._0_8_ = uVar8;
  return auVar9;
}


// ==== 00838eac  FUN_00838eac  size=116

void FUN_00838eac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = param_6;
  uStack_68 = param_7;
  local_60 = param_8;
  uStack_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,9,"<U+%.4X>",&local_50,param_8,param_9,param_1);
  return;
}


// ==== 00838f20  FUN_00838f20  size=316

void FUN_00838f20(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  FUN_019134d4(local_78,*(long *)(param_2 + 0x10) + 1);
                    /* try { // try from 00838f44 to 00838f57 has its CatchHandler @ 008390dc */
  puVar3 = (ulong *)FUN_019120fc(local_78,0," at line ");
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00838f70 to 00838f7f has its CatchHandler @ 008390bc */
  puVar3 = (ulong *)FUN_01912694(&local_60,", column ");
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00838f9c to 00838fa7 has its CatchHandler @ 0083909c */
  FUN_019134d4(local_90,*(undefined8 *)(param_2 + 8));
  uVar1 = (ulong)(local_90[0] >> 1);
  pvVar2 = (void *)((ulong)local_90 | 1);
  if ((local_90[0] & 1) != 0) {
    uVar1 = local_88;
    pvVar2 = local_80;
  }
                    /* try { // try from 00838fc4 to 00838fcb has its CatchHandler @ 0083905c */
  puVar4 = (undefined8 *)FUN_01911f28(&local_40,pvVar2,uVar1);
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78[0] & 1) == 0) {
    return;
  }
  free(local_68);
  return;
}


// ==== 008390f8  FUN_008390f8  size=704

long FUN_008390f8(long *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *local_38;
  undefined1 local_30;
  undefined8 *local_28;
  
  if (param_1[1] == param_1[2]) {
    uVar1 = *param_2;
    local_30 = uVar1;
    switch(uVar1) {
    default:
      local_28 = (undefined8 *)0x0;
      break;
    case 1:
      local_28 = (undefined8 *)FUN_0068b3fc(0x18);
      local_28[1] = 0;
      local_28[2] = 0;
      *local_28 = local_28 + 1;
      break;
    case 2:
      local_28 = (undefined8 *)FUN_0068b3fc(0x18);
      local_28[1] = 0;
      local_28[2] = 0;
      *local_28 = 0;
      break;
    case 3:
      local_28 = (undefined8 *)FUN_00832670(&DAT_0040e0d9);
      break;
    case 4:
      local_28 = (undefined8 *)((ulong)local_28 & 0xffffffffffffff00);
      break;
    case 8:
      local_28 = (undefined8 *)FUN_0068b3fc(0x20);
      local_28[1] = 0;
      local_28[2] = 0;
      *local_28 = 0;
      *(undefined2 *)(local_28 + 3) = 0;
    }
    puVar3 = (undefined1 *)*param_1;
    local_30 = *puVar3;
    *puVar3 = uVar1;
    puVar4 = *(undefined8 **)(puVar3 + 8);
    *(undefined8 **)(puVar3 + 8) = local_28;
    local_28 = puVar4;
    FUN_006df418(&local_28);
    return *param_1;
  }
  pcVar2 = *(char **)(param_1[2] + -8);
  if (*pcVar2 != '\x02') {
    uVar1 = *param_2;
    switch(uVar1) {
    default:
      local_38 = (undefined8 *)0x0;
      break;
    case 1:
      local_38 = (undefined8 *)FUN_0068b3fc(0x18);
      local_38[1] = 0;
      local_38[2] = 0;
      *local_38 = local_38 + 1;
      break;
    case 2:
      local_38 = (undefined8 *)FUN_0068b3fc(0x18);
      local_38[1] = 0;
      local_38[2] = 0;
      *local_38 = 0;
      break;
    case 3:
      local_38 = (undefined8 *)FUN_00832670(&DAT_0040e0d9);
      break;
    case 4:
      local_38 = (undefined8 *)((ulong)local_38 & 0xffffffffffffff00);
      break;
    case 8:
      local_38 = (undefined8 *)FUN_0068b3fc(0x20);
      local_38[1] = 0;
      local_38[2] = 0;
      *local_38 = 0;
      *(undefined2 *)(local_38 + 3) = 0;
    }
    puVar3 = (undefined1 *)param_1[4];
    *puVar3 = uVar1;
    puVar4 = *(undefined8 **)(puVar3 + 8);
    *(undefined8 **)(puVar3 + 8) = local_38;
    local_38 = puVar4;
    FUN_006df418(&local_38);
    return param_1[4];
  }
  lVar5 = *(long *)(pcVar2 + 8);
  puVar3 = *(undefined1 **)(lVar5 + 8);
  if (*(undefined1 **)(lVar5 + 0x10) <= puVar3) {
    FUN_008393c0(lVar5);
    goto LAB_00839394;
  }
  uVar1 = *param_2;
  *puVar3 = uVar1;
  switch(uVar1) {
  default:
    *(undefined8 *)(puVar3 + 8) = 0;
    goto LAB_0083938c;
  case 1:
                    /* try { // try from 00839330 to 0083937b has its CatchHandler @ 008393b8 */
    puVar4 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    break;
  case 2:
    puVar4 = (undefined8 *)FUN_0068b3fc(0x18);
    *puVar4 = 0;
    puVar4[1] = 0;
    goto LAB_00839384;
  case 3:
    puVar4 = (undefined8 *)FUN_00832670(&DAT_0040e0d9);
    break;
  case 4:
    puVar3[8] = 0;
    goto LAB_0083938c;
  case 8:
    puVar4 = (undefined8 *)FUN_0068b3fc(0x20);
    *puVar4 = 0;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 3) = 0;
LAB_00839384:
    puVar4[2] = 0;
  }
  *(undefined8 **)(puVar3 + 8) = puVar4;
LAB_0083938c:
  *(undefined1 **)(lVar5 + 8) = puVar3 + 0x10;
LAB_00839394:
  return *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
}


// ==== 008393c0  FUN_008393c0  size=508

void FUN_008393c0(long *param_1,undefined1 *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *__ptr;
  undefined1 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  
  puVar9 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar10 = (long)__ptr - (long)puVar9 >> 4;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar8 = param_1[2] - (long)puVar9 >> 3;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)puVar9 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  uVar3 = *param_2;
  puVar2 = (undefined1 *)(lVar4 + lVar10 * 0x10);
  puVar11 = (undefined8 *)(puVar2 + 8);
  *puVar2 = uVar3;
  switch(uVar3) {
  default:
    *puVar11 = 0;
    break;
  case 1:
                    /* try { // try from 008394f4 to 00839567 has its CatchHandler @ 008395bc */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = puVar6 + 1;
    goto LAB_00839574;
  case 2:
    puVar6 = (undefined8 *)FUN_0068b3fc(0x18);
    *puVar6 = 0;
    puVar6[1] = 0;
    goto LAB_00839570;
  case 3:
    uVar5 = FUN_00832670(&DAT_0040e0d9);
    *puVar11 = uVar5;
    puVar9 = (undefined1 *)*param_1;
    __ptr = (undefined1 *)param_1[1];
    lVar4 = lVar4 + uVar1 * 0x10;
    if (__ptr == puVar9) goto LAB_00839588;
    goto LAB_00839478;
  case 4:
    *(undefined1 *)puVar11 = 0;
    break;
  case 8:
    puVar6 = (undefined8 *)FUN_0068b3fc(0x20);
    *puVar6 = 0;
    puVar6[1] = 0;
    *(undefined2 *)(puVar6 + 3) = 0;
LAB_00839570:
    puVar6[2] = 0;
LAB_00839574:
    *puVar11 = puVar6;
  }
  lVar4 = lVar4 + uVar1 * 0x10;
  if (__ptr == puVar9) {
LAB_00839588:
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
  }
  else {
LAB_00839478:
    lVar10 = 0;
    do {
      lVar7 = lVar10 + -0x10;
      puVar2[lVar10 + -0x10] = __ptr[lVar10 + -0x10];
      *(undefined8 *)(puVar2 + lVar10 + -8) = *(undefined8 *)(__ptr + lVar10 + -8);
      __ptr[lVar10 + -0x10] = 0;
      *(undefined8 *)(__ptr + lVar10 + -8) = 0;
      lVar10 = lVar7;
    } while ((long)puVar9 - (long)__ptr != lVar7);
    __ptr = (undefined1 *)*param_1;
    puVar9 = (undefined1 *)param_1[1];
    *param_1 = (long)(puVar2 + lVar7);
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
    while (puVar9 != __ptr) {
      FUN_006df418(puVar9 + -8,puVar9[-0x10]);
      puVar9 = puVar9 + -0x10;
    }
  }
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 008395d0  FUN_008395d0  size=280

long FUN_008395d0(long *param_1,undefined8 *param_2)

{
  long lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  
  if (param_1[1] == param_1[2]) {
    uVar4 = *param_2;
    puVar3 = (undefined1 *)*param_1;
    local_20 = *puVar3;
    *puVar3 = 7;
    local_18 = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar3 + 8) = uVar4;
    FUN_006df418(&local_18);
    return *param_1;
  }
  pcVar2 = *(char **)(param_1[2] + -8);
  if (*pcVar2 == '\x02') {
    lVar1 = *(long *)(pcVar2 + 8);
    puVar3 = *(undefined1 **)(lVar1 + 8);
    if (puVar3 < *(undefined1 **)(lVar1 + 0x10)) {
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + 8) = 0;
      uVar4 = *param_2;
      *puVar3 = 7;
      *(undefined8 *)(puVar3 + 8) = uVar4;
      *(undefined1 **)(lVar1 + 8) = puVar3 + 0x10;
    }
    else {
      FUN_008396e8();
    }
    return *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
  }
  uVar4 = *param_2;
  puVar3 = (undefined1 *)param_1[4];
  *puVar3 = 7;
  local_28 = *(undefined8 *)(puVar3 + 8);
  *(undefined8 *)(puVar3 + 8) = uVar4;
  FUN_006df418(&local_28);
  return param_1[4];
}


// ==== 008396e8  FUN_008396e8  size=324

void FUN_008396e8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar7 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[2] - (long)puVar3 >> 3;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  uVar8 = *param_2;
  puVar2 = (undefined1 *)(lVar4 + lVar7 * 0x10);
  lVar4 = lVar4 + uVar1 * 0x10;
  *puVar2 = 7;
  *(undefined8 *)(puVar2 + 8) = uVar8;
  if (__ptr == puVar3) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
      lVar6 = lVar7 + -0x10;
      puVar2[lVar7 + -0x10] = __ptr[lVar7 + -0x10];
      *(undefined8 *)(puVar2 + lVar7 + -8) = *(undefined8 *)(__ptr + lVar7 + -8);
      __ptr[lVar7 + -0x10] = 0;
      *(undefined8 *)(__ptr + lVar7 + -8) = 0;
      lVar7 = lVar6;
    } while ((long)puVar3 - (long)__ptr != lVar6);
    __ptr = (undefined1 *)*param_1;
    puVar3 = (undefined1 *)param_1[1];
    *param_1 = (long)(puVar2 + lVar6);
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
    while (puVar3 != __ptr) {
      FUN_006df418(puVar3 + -8,puVar3[-0x10]);
      puVar3 = puVar3 + -0x10;
    }
  }
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0083982c  FUN_0083982c  size=280

long FUN_0083982c(long *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  
  if (param_1[1] == param_1[2]) {
    bVar1 = *param_2;
    puVar4 = (undefined1 *)*param_1;
    local_20 = *puVar4;
    *puVar4 = 4;
    local_18 = *(undefined8 *)(puVar4 + 8);
    *(ulong *)(puVar4 + 8) = (ulong)bVar1;
    FUN_006df418(&local_18);
    return *param_1;
  }
  pcVar3 = *(char **)(param_1[2] + -8);
  if (*pcVar3 == '\x02') {
    lVar2 = *(long *)(pcVar3 + 8);
    puVar4 = *(undefined1 **)(lVar2 + 8);
    if (puVar4 < *(undefined1 **)(lVar2 + 0x10)) {
      *puVar4 = 0;
      *(undefined8 *)(puVar4 + 8) = 0;
      bVar1 = *param_2;
      *puVar4 = 4;
      *(ulong *)(puVar4 + 8) = (ulong)bVar1;
      *(undefined1 **)(lVar2 + 8) = puVar4 + 0x10;
    }
    else {
      FUN_00839944();
    }
    return *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
  }
  bVar1 = *param_2;
  puVar4 = (undefined1 *)param_1[4];
  *puVar4 = 4;
  local_28 = *(undefined8 *)(puVar4 + 8);
  *(ulong *)(puVar4 + 8) = (ulong)bVar1;
  FUN_006df418(&local_28);
  return param_1[4];
}


// ==== 00839944  FUN_00839944  size=324

void FUN_00839944(long *param_1,byte *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar7 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[2] - (long)puVar3 >> 3;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  puVar2 = (undefined1 *)(lVar4 + lVar7 * 0x10);
  lVar4 = lVar4 + uVar1 * 0x10;
  *(ulong *)(puVar2 + 8) = (ulong)*param_2;
  *puVar2 = 4;
  if (__ptr == puVar3) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
      lVar6 = lVar7 + -0x10;
      puVar2[lVar7 + -0x10] = __ptr[lVar7 + -0x10];
      *(undefined8 *)(puVar2 + lVar7 + -8) = *(undefined8 *)(__ptr + lVar7 + -8);
      __ptr[lVar7 + -0x10] = 0;
      *(undefined8 *)(__ptr + lVar7 + -8) = 0;
      lVar7 = lVar6;
    } while ((long)puVar3 - (long)__ptr != lVar6);
    __ptr = (undefined1 *)*param_1;
    puVar3 = (undefined1 *)param_1[1];
    *param_1 = (long)(puVar2 + lVar6);
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
    while (puVar3 != __ptr) {
      FUN_006df418(puVar3 + -8,puVar3[-0x10]);
      puVar3 = puVar3 + -0x10;
    }
  }
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00839a88  FUN_00839a88  size=248

long FUN_00839a88(long *param_1)

{
  long lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  
  if (param_1[1] == param_1[2]) {
    puVar3 = (undefined1 *)*param_1;
    local_20 = *puVar3;
    *puVar3 = 0;
    local_18 = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar3 + 8) = 0;
    FUN_006df418(&local_18);
    return *param_1;
  }
  pcVar2 = *(char **)(param_1[2] + -8);
  if (*pcVar2 == '\x02') {
    lVar1 = *(long *)(pcVar2 + 8);
    puVar3 = *(undefined1 **)(lVar1 + 8);
    if (puVar3 < *(undefined1 **)(lVar1 + 0x10)) {
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + 8) = 0;
      *(undefined1 **)(lVar1 + 8) = puVar3 + 0x10;
    }
    else {
      FUN_00839b80();
    }
    return *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
  }
  puVar3 = (undefined1 *)param_1[4];
  *puVar3 = 0;
  local_28 = *(undefined8 *)(puVar3 + 8);
  *(undefined8 *)(puVar3 + 8) = 0;
  FUN_006df418(&local_28);
  return param_1[4];
}


// ==== 00839b80  FUN_00839b80  size=300

void FUN_00839b80(long *param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar7 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[2] - (long)puVar3 >> 3;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  puVar2 = (undefined1 *)(lVar4 + lVar7 * 0x10);
  lVar4 = lVar4 + uVar1 * 0x10;
  *puVar2 = 0;
  *(undefined8 *)(puVar2 + 8) = 0;
  if (__ptr == puVar3) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
      lVar6 = lVar7 + -0x10;
      puVar2[lVar7 + -0x10] = __ptr[lVar7 + -0x10];
      *(undefined8 *)(puVar2 + lVar7 + -8) = *(undefined8 *)(__ptr + lVar7 + -8);
      __ptr[lVar7 + -0x10] = 0;
      *(undefined8 *)(__ptr + lVar7 + -8) = 0;
      lVar7 = lVar6;
    } while ((long)puVar3 - (long)__ptr != lVar6);
    __ptr = (undefined1 *)*param_1;
    puVar3 = (undefined1 *)param_1[1];
    *param_1 = (long)(puVar2 + lVar6);
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
    while (puVar3 != __ptr) {
      FUN_006df418(puVar3 + -8,puVar3[-0x10]);
      puVar3 = puVar3 + -0x10;
    }
  }
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00839cac  FUN_00839cac  size=280

long FUN_00839cac(long *param_1,undefined8 *param_2)

{
  long lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  
  if (param_1[1] == param_1[2]) {
    uVar4 = *param_2;
    puVar3 = (undefined1 *)*param_1;
    local_20 = *puVar3;
    *puVar3 = 5;
    local_18 = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar3 + 8) = uVar4;
    FUN_006df418(&local_18);
    return *param_1;
  }
  pcVar2 = *(char **)(param_1[2] + -8);
  if (*pcVar2 == '\x02') {
    lVar1 = *(long *)(pcVar2 + 8);
    puVar3 = *(undefined1 **)(lVar1 + 8);
    if (puVar3 < *(undefined1 **)(lVar1 + 0x10)) {
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + 8) = 0;
      uVar4 = *param_2;
      *puVar3 = 5;
      *(undefined8 *)(puVar3 + 8) = uVar4;
      *(undefined1 **)(lVar1 + 8) = puVar3 + 0x10;
    }
    else {
      FUN_00839dc4();
    }
    return *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
  }
  uVar4 = *param_2;
  puVar3 = (undefined1 *)param_1[4];
  *puVar3 = 5;
  local_28 = *(undefined8 *)(puVar3 + 8);
  *(undefined8 *)(puVar3 + 8) = uVar4;
  FUN_006df418(&local_28);
  return param_1[4];
}


// ==== 00839dc4  FUN_00839dc4  size=324

void FUN_00839dc4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar7 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[2] - (long)puVar3 >> 3;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  puVar2 = (undefined1 *)(lVar4 + lVar7 * 0x10);
  lVar4 = lVar4 + uVar1 * 0x10;
  *(undefined8 *)(puVar2 + 8) = *param_2;
  *puVar2 = 5;
  if (__ptr == puVar3) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
      lVar6 = lVar7 + -0x10;
      puVar2[lVar7 + -0x10] = __ptr[lVar7 + -0x10];
      *(undefined8 *)(puVar2 + lVar7 + -8) = *(undefined8 *)(__ptr + lVar7 + -8);
      __ptr[lVar7 + -0x10] = 0;
      *(undefined8 *)(__ptr + lVar7 + -8) = 0;
      lVar7 = lVar6;
    } while ((long)puVar3 - (long)__ptr != lVar6);
    __ptr = (undefined1 *)*param_1;
    puVar3 = (undefined1 *)param_1[1];
    *param_1 = (long)(puVar2 + lVar6);
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
    while (puVar3 != __ptr) {
      FUN_006df418(puVar3 + -8,puVar3[-0x10]);
      puVar3 = puVar3 + -0x10;
    }
  }
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00839f08  FUN_00839f08  size=344

long FUN_00839f08(long *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 local_48;
  undefined1 local_40;
  undefined8 local_38;
  
  if (param_1[1] == param_1[2]) {
    local_38 = 0;
    local_40 = 3;
    uVar1 = FUN_0068b3fc(0x18);
                    /* try { // try from 00839f94 to 00839f9b has its CatchHandler @ 0083a084 */
    FUN_01911874(uVar1,param_2);
    puVar3 = (undefined1 *)*param_1;
    local_40 = *puVar3;
    *puVar3 = 3;
    local_38 = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar3 + 8) = uVar1;
    FUN_006df418(&local_38);
    lVar4 = *param_1;
  }
  else {
    pcVar2 = *(char **)(param_1[2] + -8);
    if (*pcVar2 == '\x02') {
      lVar4 = *(long *)(pcVar2 + 8);
      puVar3 = *(undefined1 **)(lVar4 + 8);
      if (puVar3 < *(undefined1 **)(lVar4 + 0x10)) {
        *(undefined8 *)(puVar3 + 8) = 0;
        *puVar3 = 3;
                    /* try { // try from 00839f58 to 00839f5f has its CatchHandler @ 0083a070 */
        uVar1 = FUN_0068b3fc(0x18);
                    /* try { // try from 00839f64 to 00839f6b has its CatchHandler @ 0083a060 */
        FUN_01911874(uVar1,param_2);
        *(undefined8 *)(puVar3 + 8) = uVar1;
        *(undefined1 **)(lVar4 + 8) = puVar3 + 0x10;
      }
      else {
        FUN_0083a098(lVar4,param_2);
      }
      lVar4 = *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
    }
    else {
      local_48 = 0;
      uVar1 = FUN_0068b3fc(0x18);
                    /* try { // try from 00839fec to 00839ff3 has its CatchHandler @ 0083a080 */
      FUN_01911874(uVar1,param_2);
      puVar3 = (undefined1 *)param_1[4];
      *puVar3 = 3;
      local_48 = *(undefined8 *)(puVar3 + 8);
      *(undefined8 *)(puVar3 + 8) = uVar1;
      FUN_006df418(&local_48);
      lVar4 = param_1[4];
    }
  }
  return lVar4;
}


// ==== 0083a098  FUN_0083a098  size=356

void FUN_0083a098(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *__ptr;
  undefined1 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar6 = lVar5 >> 3;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x7fffffffffffffe < (ulong)(lVar5 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 4);
  }
  puVar2 = (undefined1 *)(lVar5 + lVar8 * 0x10);
  *(undefined8 *)(puVar2 + 8) = 0;
  *puVar2 = 3;
                    /* try { // try from 0083a120 to 0083a127 has its CatchHandler @ 0083a20c */
  uVar4 = FUN_0068b3fc(0x18);
                    /* try { // try from 0083a12c to 0083a133 has its CatchHandler @ 0083a1fc */
  FUN_01911874(uVar4,param_2);
  *(undefined8 *)(puVar2 + 8) = uVar4;
  __ptr = (undefined1 *)*param_1;
  puVar3 = (undefined1 *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0x10;
  if (puVar3 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar5;
  }
  else {
    lVar8 = 0;
    do {
      lVar7 = lVar8 + -0x10;
      puVar2[lVar8 + -0x10] = puVar3[lVar8 + -0x10];
      *(undefined8 *)(puVar2 + lVar8 + -8) = *(undefined8 *)(puVar3 + lVar8 + -8);
      puVar3[lVar8 + -0x10] = 0;
      *(undefined8 *)(puVar3 + lVar8 + -8) = 0;
      lVar8 = lVar7;
    } while ((long)__ptr - (long)puVar3 != lVar7);
    __ptr = (undefined1 *)*param_1;
    puVar3 = (undefined1 *)param_1[1];
    *param_1 = (long)(puVar2 + lVar7);
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar5;
    while (puVar3 != __ptr) {
      FUN_006df418(puVar3 + -8,puVar3[-0x10]);
      puVar3 = puVar3 + -0x10;
    }
  }
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0083a220  FUN_0083a220  size=280

long FUN_0083a220(long *param_1,undefined8 *param_2)

{
  long lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  
  if (param_1[1] == param_1[2]) {
    uVar4 = *param_2;
    puVar3 = (undefined1 *)*param_1;
    local_20 = *puVar3;
    *puVar3 = 6;
    local_18 = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar3 + 8) = uVar4;
    FUN_006df418(&local_18);
    return *param_1;
  }
  pcVar2 = *(char **)(param_1[2] + -8);
  if (*pcVar2 == '\x02') {
    lVar1 = *(long *)(pcVar2 + 8);
    puVar3 = *(undefined1 **)(lVar1 + 8);
    if (puVar3 < *(undefined1 **)(lVar1 + 0x10)) {
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + 8) = 0;
      uVar4 = *param_2;
      *puVar3 = 6;
      *(undefined8 *)(puVar3 + 8) = uVar4;
      *(undefined1 **)(lVar1 + 8) = puVar3 + 0x10;
    }
    else {
      FUN_0083a338();
    }
    return *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
  }
  uVar4 = *param_2;
  puVar3 = (undefined1 *)param_1[4];
  *puVar3 = 6;
  local_28 = *(undefined8 *)(puVar3 + 8);
  *(undefined8 *)(puVar3 + 8) = uVar4;
  FUN_006df418(&local_28);
  return param_1[4];
}


// ==== 0083a338  FUN_0083a338  size=324

void FUN_0083a338(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  lVar7 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[2] - (long)puVar3 >> 3;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  puVar2 = (undefined1 *)(lVar4 + lVar7 * 0x10);
  lVar4 = lVar4 + uVar1 * 0x10;
  *(undefined8 *)(puVar2 + 8) = *param_2;
  *puVar2 = 6;
  if (__ptr == puVar3) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
      lVar6 = lVar7 + -0x10;
      puVar2[lVar7 + -0x10] = __ptr[lVar7 + -0x10];
      *(undefined8 *)(puVar2 + lVar7 + -8) = *(undefined8 *)(__ptr + lVar7 + -8);
      __ptr[lVar7 + -0x10] = 0;
      *(undefined8 *)(__ptr + lVar7 + -8) = 0;
      lVar7 = lVar6;
    } while ((long)puVar3 - (long)__ptr != lVar6);
    __ptr = (undefined1 *)*param_1;
    puVar3 = (undefined1 *)param_1[1];
    *param_1 = (long)(puVar2 + lVar6);
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
    while (puVar3 != __ptr) {
      FUN_006df418(puVar3 + -8,puVar3[-0x10]);
      puVar3 = puVar3 + -0x10;
    }
  }
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0083a47c  FUN_0083a47c  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0083a47c(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 local_40;
  undefined8 uStack_38;
  char *local_30;
  
  if ((char *)*param_1 == (char *)*param_2) {
    cVar1 = *(char *)*param_1;
    if (cVar1 == '\x02') {
      lVar9 = param_1[2];
      lVar10 = param_2[2];
    }
    else if (cVar1 == '\x01') {
      lVar9 = param_1[1];
      lVar10 = param_2[1];
    }
    else {
      lVar9 = param_1[3];
      lVar10 = param_2[3];
    }
    return lVar9 == lVar10;
  }
  uVar8 = FUN_01920e78(0x20);
                    /* try { // try from 0083a4f0 to 0083a4f7 has its CatchHandler @ 0083a57c */
  local_30 = (char *)FUN_0068b3fc(0x40);
  uStack_38 = _UNK_00410c58;
  local_40 = _DAT_00410c50;
  uVar7 = s_cannot_compare_iterators_of_diff_0037a161._40_8_;
  uVar6 = s_cannot_compare_iterators_of_diff_0037a161._32_8_;
  uVar5 = s_cannot_compare_iterators_of_diff_0037a161._24_8_;
  uVar4 = s_cannot_compare_iterators_of_diff_0037a161._16_8_;
  uVar3 = s_cannot_compare_iterators_of_diff_0037a161._8_8_;
  uVar2 = s_cannot_compare_iterators_of_diff_0037a161._0_8_;
  local_30[0x30] = '\0';
  *(undefined8 *)(local_30 + 0x18) = uVar5;
  *(undefined8 *)(local_30 + 0x10) = uVar4;
  *(undefined8 *)(local_30 + 0x28) = uVar7;
  *(undefined8 *)(local_30 + 0x20) = uVar6;
  *(undefined8 *)(local_30 + 8) = uVar3;
  *(undefined8 *)local_30 = uVar2;
                    /* try { // try from 0083a528 to 0083a553 has its CatchHandler @ 0083a554 */
  FUN_006deba8(uVar8,0xd4,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar8,PTR_DAT_01997fd8,PTR_FUN_01997f90);
}


// ==== 00849c4c  FUN_00849c4c  size=300

void FUN_00849c4c(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  
  iVar1 = *(int *)(PTR_DAT_01999c28 + 0x10);
  lVar4 = (**(code **)(*(long *)*param_2 + 0x10))();
  if (iVar1 + 1 < 0 == SCARRY4(iVar1,1)) {
    if (lVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"pyramidPool->getInitFcn() == nullptr",&DAT_0040e0d9,0);
    }
    uVar2 = *(undefined4 *)param_2[10];
    plVar5 = (long *)FUN_0068b3fc(0x228);
                    /* try { // try from 00849ca0 to 00849caf has its CatchHandler @ 00849d78 */
    FUN_0087e6a0(plVar5,iVar1,uVar2,8);
  }
  else {
    plVar5 = (long *)FUN_0068b3fc(0x1e0);
    *(undefined4 *)(plVar5 + 4) = 6;
    *(undefined4 *)(plVar5 + 8) = 6;
    *(undefined4 *)(plVar5 + 0xc) = 6;
    *(undefined4 *)(plVar5 + 0x10) = 6;
    *(undefined4 *)(plVar5 + 0x14) = 6;
    *(undefined4 *)(plVar5 + 0x18) = 6;
    *(undefined4 *)(plVar5 + 0x1c) = 6;
    *(undefined4 *)(plVar5 + 0x20) = 6;
    puVar3 = PTR_DAT_01999c30;
    plVar5[2] = 0;
    plVar5[3] = 0;
    plVar5[6] = 0;
    plVar5[7] = 0;
    plVar5[10] = 0;
    plVar5[0xb] = 0;
    plVar5[0xe] = 0;
    plVar5[0xf] = 0;
    plVar5[0x12] = 0;
    plVar5[0x13] = 0;
    plVar5[0x16] = 0;
    plVar5[0x17] = 0;
    plVar5[0x1a] = 0;
    plVar5[0x1b] = 0;
    plVar5[0x1e] = 0;
    plVar5[0x1f] = 0;
    *(undefined4 *)(plVar5 + 0x21) = 0;
    *(undefined4 *)(plVar5 + 0x2a) = 0;
    *plVar5 = (long)(puVar3 + 0x10);
                    /* try { // try from 00849d20 to 00849d23 has its CatchHandler @ 00849d80 */
    FUN_00849e44(plVar5 + 0x2b);
    puVar3 = PTR_DAT_01999c38;
    plVar5[0x38] = 0;
    plVar5[0x37] = 0;
    plVar5[0x3a] = 0;
    plVar5[0x39] = 0;
    plVar5[0x34] = 0;
    plVar5[0x33] = 0;
    plVar5[0x36] = 0;
    plVar5[0x35] = 0;
    *plVar5 = (long)(puVar3 + 0x10);
    plVar5[0x3b] = lVar4;
  }
  *param_1 = plVar5;
  return;
}


// ==== 00849e44  FUN_00849e44  size=444

void FUN_00849e44(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x98);
  puVar1[2] = 0;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[0xc] = 0;
  puVar1[0xb] = 0;
  *(undefined8 *)((long)puVar1 + 0x6c) = 0;
  *(undefined8 *)((long)puVar1 + 100) = 0;
  *puVar1 = &PTR_FUN_01935a08;
  *param_1 = puVar1;
                    /* try { // try from 00849e8c to 00849fcb has its CatchHandler @ 0084a000 */
  puVar1 = (undefined8 *)FUN_0068b3fc(0x98);
  *(undefined8 *)((long)puVar1 + 0x6c) = 0;
  *(undefined8 *)((long)puVar1 + 100) = 0;
  puVar1[0xc] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = &PTR_FUN_01935a08;
  param_1[1] = puVar1;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x98);
  *puVar1 = &PTR_FUN_01935a08;
  *(undefined8 *)((long)puVar1 + 0x6c) = 0;
  *(undefined8 *)((long)puVar1 + 100) = 0;
  puVar1[0xc] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  param_1[2] = puVar1;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x98);
  *(undefined8 *)((long)puVar1 + 0x6c) = 0;
  *(undefined8 *)((long)puVar1 + 100) = 0;
  puVar1[0xc] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = &PTR_FUN_01935a08;
  param_1[3] = puVar1;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x98);
  *puVar1 = &PTR_FUN_01935a08;
  *(undefined8 *)((long)puVar1 + 0x6c) = 0;
  *(undefined8 *)((long)puVar1 + 100) = 0;
  puVar1[0xc] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  param_1[4] = puVar1;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x98);
  *(undefined8 *)((long)puVar1 + 0x6c) = 0;
  *(undefined8 *)((long)puVar1 + 100) = 0;
  puVar1[0xc] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = &PTR_FUN_01935a08;
  param_1[5] = puVar1;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x98);
  *puVar1 = &PTR_FUN_01935a08;
  *(undefined8 *)((long)puVar1 + 0x6c) = 0;
  *(undefined8 *)((long)puVar1 + 100) = 0;
  puVar1[0xc] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  param_1[6] = puVar1;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x98);
  *(undefined8 *)((long)puVar1 + 0x6c) = 0;
  *(undefined8 *)((long)puVar1 + 100) = 0;
  puVar1[0xc] = 0;
  puVar1[0xb] = 0;
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = &PTR_FUN_01935a08;
  param_1[7] = puVar1;
  return;
}


// ==== 0085aaf4  FUN_0085aaf4  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085aaf4(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_68 [32];
  long local_48;
  
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  if (param_2[8] != 0) {
    uVar8 = 0;
    plVar9 = param_2 + 1;
    plVar10 = (long *)(param_1 + 8);
    do {
      plVar10[-1] = plVar9[-1];
      lVar5 = *plVar9;
      *plVar10 = lVar5;
      if (lVar5 != 0) {
        FUN_0192a820(1,lVar5 + 8);
      }
      uVar8 = uVar8 + 1;
      plVar9 = plVar9 + 2;
      plVar10 = plVar10 + 2;
    } while (uVar8 < (ulong)param_2[8]);
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = param_3[0x30];
  if (param_3[0x30] != 0) {
    uVar8 = 0;
    puVar6 = (undefined8 *)(param_1 + 0x70);
    puVar7 = param_3;
    do {
      uVar13 = *puVar7;
      uVar12 = puVar7[3];
      uVar11 = puVar7[2];
      uVar8 = uVar8 + 1;
      puVar6[1] = puVar7[1];
      *puVar6 = uVar13;
      puVar6[3] = uVar12;
      puVar6[2] = uVar11;
      puVar4 = puVar7 + 9;
      uVar13 = puVar7[8];
      uVar12 = puVar7[0xb];
      uVar11 = puVar7[10];
      uVar17 = puVar7[5];
      uVar16 = puVar7[4];
      uVar15 = puVar7[7];
      uVar14 = puVar7[6];
      puVar7 = puVar7 + 0xc;
      puVar6[9] = *puVar4;
      puVar6[8] = uVar13;
      puVar6[0xb] = uVar12;
      puVar6[10] = uVar11;
      puVar6[5] = uVar17;
      puVar6[4] = uVar16;
      puVar6[7] = uVar15;
      puVar6[6] = uVar14;
      puVar6 = puVar6 + 0xc;
    } while (uVar8 < (ulong)param_3[0x30]);
  }
  uVar12 = _UNK_004165b8;
  uVar11 = _DAT_004165b0;
  lVar5 = 4;
  uVar8 = 5;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x790) = 4;
  *(undefined8 *)(param_1 + 0x21c) = uVar12;
  *(undefined8 *)(param_1 + 0x214) = uVar11;
  *(undefined8 *)(param_1 + 0x790) = 5;
  do {
    uVar3 = *(uint *)(param_1 + 0x210 + lVar5 * 4);
    *(uint *)(param_1 + 0x210 + uVar8 * 4) = (int)uVar8 + (uVar3 ^ uVar3 >> 0x1e) * 0x6c078965;
    lVar5 = *(long *)(param_1 + 0x790);
    uVar8 = lVar5 + 1;
    *(ulong *)(param_1 + 0x790) = uVar8;
  } while (uVar8 < 0x15f);
  uVar2 = *(uint *)(param_1 + 0x788) ^ *(uint *)(param_1 + 0x4c8);
  uVar3 = uVar2 << 1;
  if ((int)uVar2 < 0) {
    uVar3 = uVar3 ^ 0x71dcf;
  }
  uVar3 = *(uint *)(param_1 + 0x210) & 0xfff80000 | uVar3 & 0x7ffff;
  *(uint *)(param_1 + 0x210) = uVar3;
  if (uVar3 == 0) {
    lVar5 = 0x214;
    do {
      if (lVar5 == 0x78c) {
        *(undefined4 *)(param_1 + 0x210) = 0x80000000;
        break;
      }
      piVar1 = (int *)(param_1 + lVar5);
      lVar5 = lVar5 + 4;
    } while (*piVar1 == 0);
  }
  lVar5 = 4;
  uVar8 = 5;
  *(undefined4 *)(param_1 + 0x7b0) = 0;
  *(undefined8 *)(param_1 + 0x7a8) = 0;
  *(undefined8 *)(param_1 + 0x7a0) = 0;
  *(undefined8 *)(param_1 + 0x798) = 0;
  *(undefined8 *)(param_1 + 0xd30) = 4;
  *(undefined8 *)(param_1 + 0x7bc) = uVar12;
  *(undefined8 *)(param_1 + 0x7b4) = uVar11;
  *(undefined8 *)(param_1 + 0xd30) = 5;
  do {
    uVar3 = *(uint *)(param_1 + 0x7b0 + lVar5 * 4);
    *(uint *)(param_1 + 0x7b0 + uVar8 * 4) = (int)uVar8 + (uVar3 ^ uVar3 >> 0x1e) * 0x6c078965;
    lVar5 = *(long *)(param_1 + 0xd30);
    uVar8 = lVar5 + 1;
    *(ulong *)(param_1 + 0xd30) = uVar8;
  } while (uVar8 < 0x15f);
  uVar2 = *(uint *)(param_1 + 0xd28) ^ *(uint *)(param_1 + 0xa68);
  uVar3 = uVar2 << 1;
  if ((int)uVar2 < 0) {
    uVar3 = uVar3 ^ 0x71dcf;
  }
  uVar3 = *(uint *)(param_1 + 0x7b0) & 0xfff80000 | uVar3 & 0x7ffff;
  *(uint *)(param_1 + 0x7b0) = uVar3;
  if (uVar3 == 0) {
    lVar5 = 0;
    do {
      if (lVar5 == 0x578) {
        *(undefined4 *)(param_1 + 0x7b0) = 0x80000000;
        break;
      }
      piVar1 = (int *)(param_1 + 0x7b4 + lVar5);
      lVar5 = lVar5 + 4;
    } while (*piVar1 == 0);
  }
  *(undefined8 *)(param_1 + 0xd38) = 0;
  *(undefined8 *)(param_1 + 0xd40) = 0x4000;
  *(undefined8 *)(param_1 + 0xd60) = 0;
  *(undefined8 *)(param_1 + 0xd58) = 0;
  *(undefined8 *)(param_1 + 0xd68) = 0;
  *(undefined8 *)(param_1 + 0xd50) = 0;
  *(undefined8 *)(param_1 + 0xd48) = 0;
  *(undefined8 *)(param_1 + 0xd70) = 0x7ff0000000000000;
  *(undefined1 *)(param_1 + 0xd78) = 0;
  *(undefined8 *)(param_1 + 0xda0) = 0;
  *(undefined8 *)(param_1 + 0xd98) = 0;
  *(undefined8 *)(param_1 + 0xd90) = 0;
  *(undefined8 *)(param_1 + 0xd88) = 0;
  *(undefined8 *)(param_1 + 0xdb0) = 0;
  *(undefined8 *)(param_1 + 0xda8) = 0;
  *(undefined8 *)(param_1 + 0xdb8) = 0;
  *(undefined8 *)(param_1 + 0xd80) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xda0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xdc0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xdc8) = 0;
  *(undefined8 *)(param_1 + 0xdd8) = 0;
  *(undefined8 *)(param_1 + 0xdd0) = 0;
  *(undefined8 *)(param_1 + 0xe80) = 0;
  *(undefined4 *)(param_1 + 0xfab) = 0;
  *(undefined8 *)(param_1 + 0xfb0) = 0x7ff0000000000000;
  *(undefined4 *)(param_1 + 0xfa8) = 0;
  *(undefined1 *)(param_1 + 0xfb8) = 0;
  *(undefined8 *)(param_1 + 0xfe0) = 0;
  *(undefined8 *)(param_1 + 0xfd8) = 0;
  *(undefined8 *)(param_1 + 0xfd0) = 0;
  *(undefined8 *)(param_1 + 0xfc8) = 0;
  *(undefined8 *)(param_1 + 0xff0) = 0;
  *(undefined8 *)(param_1 + 0xfe8) = 0;
  *(undefined8 *)(param_1 + 0xff8) = 0;
  *(undefined8 *)(param_1 + 0xfc0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0xfe0) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1000) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x1018) = 0;
  *(undefined8 *)(param_1 + 0x1008) = 0;
  *(undefined8 *)(param_1 + 0x1010) = 0;
  *(undefined8 *)(param_1 + 0x10c0) = 0;
  *(undefined4 *)(param_1 + 0x11e8) = 0;
  *(undefined4 *)(param_1 + 0x11eb) = 0;
  local_48 = param_2[8];
  *(long *)(param_1 + 0x68) = local_48;
  memcpy((void *)(param_1 + 0x48),auStack_68,local_48 << 3);
  if (*(long *)(param_1 + 0x68) != 0) {
    uVar8 = 0;
    do {
      *(undefined8 *)(param_1 + 0x48 + uVar8 * 8) = *param_2;
      uVar8 = uVar8 + 1;
      param_2 = param_2 + 2;
    } while (uVar8 < *(ulong *)(param_1 + 0x68));
  }
  return;
}


// ==== 0085c388  FUN_0085c388  size=312

void FUN_0085c388(long param_1)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  
  lVar3 = *(long *)(param_1 + 0x10c0);
  if (lVar3 != 0) {
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x28 + 0x1008);
    do {
      pvVar1 = (void *)puVar5[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar5 = pvVar1;
        free(pvVar1);
      }
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + -5;
    } while (lVar3 != 0);
  }
  lVar3 = *(long *)(param_1 + 0xe80);
  *(undefined8 *)(param_1 + 0x10c0) = 0;
  if (lVar3 != 0) {
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x28 + 0xdc8);
    do {
      pvVar1 = (void *)puVar5[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar5 = pvVar1;
        free(pvVar1);
      }
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + -5;
    } while (lVar3 != 0);
  }
  *(undefined8 *)(param_1 + 0xe80) = 0;
  puVar5 = (undefined8 *)*(void **)(param_1 + 0xd48);
  while (puVar5 != (undefined8 *)0x0) {
    pvVar1 = (void *)*puVar5;
    free(puVar5);
    *(void **)(param_1 + 0xd48) = pvVar1;
    puVar5 = (undefined8 *)pvVar1;
  }
  pvVar1 = *(void **)(param_1 + 0x798);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x7a0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1f8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x200) = pvVar1;
    free(pvVar1);
  }
  lVar3 = *(long *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (lVar3 != 0) {
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x10 + -8);
    do {
      plVar4 = (long *)*puVar5;
      if ((plVar4 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + -2;
    } while (lVar3 != 0);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}


// ==== 00867664  FUN_00867664  size=424

void FUN_00867664(undefined8 *param_1,undefined8 param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong local_58;
  ulong local_50;
  byte *local_48;
  uint local_38 [2];
  
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  if (0xffffffffffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (uVar1 < 0x17) {
    pbVar3 = (byte *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar1 << 1));
    pbVar5 = pbVar3;
    if (uVar1 == 0) goto LAB_00867764;
  }
  else {
    uVar8 = uVar1 + 0x10 & 0xfffffffffffffff0;
    local_48 = (byte *)FUN_0068b3fc(uVar8);
    local_58 = uVar8 | 1;
    pbVar5 = local_48;
    local_50 = uVar1;
  }
  pbVar7 = pbVar2;
  if ((0x1f < uVar1) && ((pbVar2 + uVar1 <= pbVar5 || (pbVar5 + uVar1 <= pbVar2)))) {
    uVar6 = uVar1 & 0xffffffffffffffe0;
    pbVar7 = pbVar2 + 0x10;
    pbVar3 = pbVar5 + uVar6;
    pbVar5 = pbVar5 + 0x10;
    uVar8 = uVar6;
    do {
      pbVar9 = pbVar7 + -8;
      uVar4 = *(undefined8 *)(pbVar7 + -0x10);
      uVar11 = *(undefined8 *)(pbVar7 + 8);
      uVar10 = *(undefined8 *)pbVar7;
      pbVar7 = pbVar7 + 0x20;
      uVar8 = uVar8 - 0x20;
      *(undefined8 *)(pbVar5 + -8) = *(undefined8 *)pbVar9;
      *(undefined8 *)(pbVar5 + -0x10) = uVar4;
      *(undefined8 *)(pbVar5 + 8) = uVar11;
      *(undefined8 *)pbVar5 = uVar10;
      pbVar5 = pbVar5 + 0x20;
    } while (uVar8 != 0);
    pbVar5 = pbVar3;
    pbVar7 = pbVar2 + uVar6;
    if (uVar1 == uVar6) goto LAB_00867764;
  }
  do {
    pbVar9 = pbVar7 + 1;
    pbVar3 = pbVar5 + 1;
    *pbVar5 = *pbVar7;
    pbVar5 = pbVar3;
    pbVar7 = pbVar9;
  } while (pbVar2 + uVar1 != pbVar9);
LAB_00867764:
  *pbVar3 = 0;
                    /* try { // try from 00867768 to 00867773 has its CatchHandler @ 0086781c */
  FUN_006bc0d4(&local_58,2);
                    /* try { // try from 00867774 to 0086777f has its CatchHandler @ 00867818 */
  FUN_006bd044(local_38,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if (local_38[0] < 2) {
    if ((PTR_PTR_019972e0[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019972e0,*(undefined8 *)(PTR_PTR_019972e0 + 8),
                         "Path was not correct, ML detection will not be activated",0x38);
    }
    *param_1 = 0;
  }
  else {
    uVar4 = FUN_0068b3fc(0xb8);
                    /* try { // try from 008677a8 to 008677b3 has its CatchHandler @ 0086780c */
    FUN_0086b0c4(param_2,uVar4,param_3);
    *param_1 = uVar4;
  }
  return;
}


// ==== 0086b0c4  FUN_0086b0c4  size=184

void FUN_0086b0c4(undefined4 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  undefined1 auStack_b8 [136];
  
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  param_2[7] = 0;
  param_2[8] = 0;
                    /* try { // try from 0086b0f8 to 0086b0ff has its CatchHandler @ 0086b190 */
  puVar1 = (undefined1 *)FUN_0068b3fc(0x1c0);
  puVar1[0x150] = 0;
  *puVar1 = 0xff;
  puVar1[0x70] = 0xff;
  puVar1[0xe0] = 0xff;
  *(undefined2 *)(param_2 + 0xb) = 0x33f;
  param_2[9] = puVar1;
  param_2[10] = 0;
  *(undefined4 *)((long)param_2 + 0x5c) = 0x3f000000;
  param_2[0xc] = 0;
  *(undefined1 *)(param_2 + 0xd) = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0xf] = 4;
  param_2[0xe] = 4;
  *(undefined4 *)(param_2 + 0x16) = param_1;
                    /* try { // try from 0086b148 to 0086b153 has its CatchHandler @ 0086b17c */
  FUN_008a6b60(auStack_b8,param_3);
  FUN_0086b198(param_2 + 1,auStack_b8);
  FUN_008211dc(auStack_b8);
  return;
}


// ==== 0086d604  FUN_0086d604  size=72

void FUN_0086d604(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  if ((*param_1 & 1) == 0) {
    param_1 = param_1 + 1;
  }
  else {
    param_1 = *(byte **)(param_1 + 0x10);
  }
                    /* try { // try from 0086d63c to 0086d63f has its CatchHandler @ 0086d64c */
  FUN_00902710(param_1);
  return;
}


// ==== 0086d668  FUN_0086d668  size=188

void FUN_0086d668(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auStack_28 [8];
  
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
  }
  else {
    pbVar3 = *(byte **)(param_1 + 0x10);
  }
                    /* try { // try from 0086d68c to 0086d6c3 has its CatchHandler @ 0086d734 */
  iVar1 = FUN_00902888(pbVar3);
  if (iVar1 != 0) {
    plVar4 = (long *)FUN_01910e40(PTR_DAT_01999eb0,"BoltLib fails to stop",0x15);
    FUN_018f668c(auStack_28,(long)plVar4 + *(long *)(*plVar4 + -0x18));
                    /* try { // try from 0086d6c4 to 0086d6e3 has its CatchHandler @ 0086d724 */
    plVar5 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
    uVar2 = (**(code **)(*plVar5 + 0x38))(plVar5,10);
    FUN_0190cce0(auStack_28);
                    /* try { // try from 0086d6f0 to 0086d703 has its CatchHandler @ 0086d734 */
    FUN_018f9c4c(plVar4,uVar2);
    FUN_018f7564(plVar4);
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  return;
}


// ==== 00873c20  FUN_00873c20  size=8

void FUN_00873c20(uint param_1)

{
  FUN_00b7f32c(param_1 & 1);
  return;
}


// ==== 008774f4  FUN_008774f4  size=8

void FUN_008774f4(uint param_1)

{
  FUN_00873c20(param_1 & 1);
  return;
}


// ==== 0087e6a0  FUN_0087e6a0  size=520

void FUN_0087e6a0(long *param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  void *__s;
  size_t sVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_01999c30;
  *(undefined4 *)(param_1 + 4) = 6;
  *(undefined4 *)(param_1 + 8) = 6;
  *(undefined4 *)(param_1 + 0xc) = 6;
  *(undefined4 *)(param_1 + 0x10) = 6;
  *(undefined4 *)(param_1 + 0x14) = 6;
  *(undefined4 *)(param_1 + 0x18) = 6;
  *(undefined4 *)(param_1 + 0x1c) = 6;
  *(undefined4 *)(param_1 + 0x20) = 6;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *param_1 = (long)(puVar1 + 0x10);
                    /* try { // try from 0087e728 to 0087e72b has its CatchHandler @ 0087e8c0 */
  FUN_00849e44(param_1 + 0x2b);
  puVar1 = PTR_DAT_0199a118 + 0x10;
  iVar2 = 2;
  if (param_2 != -1) {
    iVar2 = param_2;
  }
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  *param_1 = (long)puVar1;
                    /* try { // try from 0087e75c to 0087e787 has its CatchHandler @ 0087e8b8 */
  FUN_008c4384(param_1 + 0x3b,iVar2,1,PTR_DAT_0199a120,PTR_DAT_0199a128,3,PTR_FUN_01999c40,param_1);
  lVar5 = (long)param_4;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  if (param_4 == 0) {
    param_1[0x3f] = 0;
    param_1[0x40] = 0;
    param_1[0x41] = 0;
  }
  else {
    if (param_4 < 0) {
                    /* try { // try from 0087e898 to 0087e89f has its CatchHandler @ 0087e8d0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x3c);
    }
    sVar4 = lVar5 * 0x20;
                    /* try { // try from 0087e7a4 to 0087e7ab has its CatchHandler @ 0087e8d0 */
    pvVar3 = (void *)FUN_0068b3fc(sVar4);
    param_1[0x3c] = (long)pvVar3;
    param_1[0x3e] = (long)((long)pvVar3 + lVar5 * 0x20);
    memset(pvVar3,0,sVar4);
    param_1[0x3d] = (long)(sVar4 + (long)pvVar3);
    param_1[0x41] = 0;
    param_1[0x3f] = 0;
    param_1[0x40] = 0;
                    /* try { // try from 0087e7d8 to 0087e7df has its CatchHandler @ 0087e8a8 */
    __s = (void *)FUN_0068b3fc(lVar5 << 2);
    pvVar3 = (void *)((long)__s + lVar5 * 4);
    param_1[0x3f] = (long)__s;
    param_1[0x41] = (long)pvVar3;
    memset(__s,0,lVar5 << 2);
    param_1[0x40] = (long)pvVar3;
  }
  lVar5 = lVar5 * param_3;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  if ((int)lVar5 != 0) {
    if ((int)lVar5 < 0) {
                    /* try { // try from 0087e8a0 to 0087e8a7 has its CatchHandler @ 0087e8cc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x42);
    }
    sVar4 = lVar5 * 0x20;
                    /* try { // try from 0087e82c to 0087e833 has its CatchHandler @ 0087e8cc */
    pvVar3 = (void *)FUN_0068b3fc(sVar4);
    param_1[0x42] = (long)pvVar3;
    param_1[0x44] = (long)((long)pvVar3 + lVar5 * 0x20);
    memset(pvVar3,0,sVar4);
    param_1[0x43] = (long)(sVar4 + (long)pvVar3);
  }
  if (param_1[0x3b] != 0) {
    return;
  }
                    /* try { // try from 0087e87c to 0087e897 has its CatchHandler @ 0087e8e8 */
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"kernel_","pyramid kernel initialization failed for resource mapping {}",0x3c,
               (long)param_2);
}


// ==== 00881840  FUN_00881840  size=612

void FUN_00881840(undefined1 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  ulong *puVar5;
  byte local_1a8 [16];
  void *local_198;
  ulong local_120;
  ulong uStack_118;
  long *local_110;
  byte local_108;
  void *local_f8;
  undefined1 auStack_e0 [152];
  byte local_48 [16];
  void *local_38;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
                    /* try { // try from 00881878 to 0088187f has its CatchHandler @ 00881b84 */
  puVar3 = (undefined1 *)FUN_0068b3fc(0x1c0);
  puVar3[0x150] = 0;
  *puVar3 = 0xff;
  puVar3[0x70] = 0xff;
  puVar3[0xe0] = 0xff;
  *(undefined2 *)(param_1 + 0x58) = 0x33f;
  *(undefined1 **)(param_1 + 0x48) = puVar3;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f000000;
  *(undefined8 *)(param_1 + 0x60) = 0;
  param_1[0x68] = 0;
  *(undefined8 *)(param_1 + 0x78) = 4;
  *(undefined8 *)(param_1 + 0x70) = 4;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
                    /* try { // try from 008818c0 to 008818cb has its CatchHandler @ 00881b7c */
  FUN_01911874(&local_120,param_2);
                    /* try { // try from 008818cc to 008818e3 has its CatchHandler @ 00881b8c */
  uVar4 = FUN_0084c480(9);
  FUN_016d755c(local_48,&local_120,uVar4);
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
                    /* try { // try from 008818f4 to 00881903 has its CatchHandler @ 00881b68 */
  FUN_01846764(&local_120,local_48,0);
  puVar1 = PTR_PTR_0199a150;
  if (1 < (uint)local_120) {
    if (2 < (*(uint *)(PTR_PTR_0199a150 + 0x10) & 0xf)) {
                    /* try { // try from 00881928 to 00881947 has its CatchHandler @ 00881ae8 */
      FUN_00886f9c(PTR_PTR_0199a150,3,"Loading model from -> {}",0x18,local_48);
    }
                    /* try { // try from 00881948 to 00881953 has its CatchHandler @ 00881b64 */
    thunk_FUN_016d4ba4(local_1a8,local_48);
                    /* try { // try from 00881954 to 00881963 has its CatchHandler @ 00881b4c */
    FUN_016d517c(&local_120,local_1a8,8);
    if ((local_1a8[0] & 1) != 0) {
      free(local_198);
    }
                    /* try { // try from 00881974 to 00881983 has its CatchHandler @ 00881afc */
    FUN_01423eec(local_1a8,&local_120,0);
    FUN_0086b198(param_1 + 8,local_1a8);
    FUN_008211dc(local_1a8);
    *param_1 = 0;
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 008819b0 to 008819c3 has its CatchHandler @ 00881ae4 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Lite interpreter. Using CPU...",0x1e);
    }
    FUN_0068f824(&local_120,PTR_PTR_0199a160 + 8);
    thunk_FUN_018f67a0(auStack_e0);
    if ((local_108 & 1) != 0) {
      free(local_f8);
    }
    plVar2 = local_110;
    local_110 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
    return;
  }
  uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00881a3c to 00881a4f has its CatchHandler @ 00881aec */
  FUN_01912ccc(local_1a8,"Failed to load EMM network, ",local_48);
                    /* try { // try from 00881a50 to 00881a5f has its CatchHandler @ 00881abc */
  puVar5 = (ulong *)FUN_01912694(local_1a8," doesn\'t exist");
  local_110 = (long *)puVar5[2];
  uStack_118 = puVar5[1];
  local_120 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00881a7c to 00881aa3 has its CatchHandler @ 00881aa4 */
  FUN_01911438(uVar4,&local_120);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00888500  FUN_00888500  size=136

void FUN_00888500(long *param_1,byte *param_2)

{
  ulong uVar1;
  long *plVar2;
  
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0) {
    plVar2 = (long *)FUN_0068b3fc(0xa8);
    plVar2[2] = 0;
    *plVar2 = (long)(PTR_DAT_0199a178 + 0x10);
    plVar2[1] = 0;
                    /* try { // try from 00888550 to 0088855f has its CatchHandler @ 00888588 */
    FUN_00881840(plVar2 + 3,param_2,0);
    *param_1 = (long)(plVar2 + 3);
    param_1[1] = (long)plVar2;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0088c780  FUN_0088c780  size=88

void FUN_0088c780(long *param_1,undefined8 param_2)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x218);
  plVar1[2] = 0;
  *plVar1 = (long)(PTR_DAT_0199a180 + 0x10);
  plVar1[1] = 0;
                    /* try { // try from 0088c7b8 to 0088c7c3 has its CatchHandler @ 0088c7d8 */
  FUN_0088cad8(plVar1 + 3,param_2);
  *param_1 = (long)(plVar1 + 3);
  param_1[1] = (long)plVar1;
  return;
}


// ==== 008a6b60  FUN_008a6b60  size=200

void FUN_008a6b60(undefined8 param_1,byte *param_2)

{
  size_t __n;
  byte *__s;
  void *__dest;
  ulong uVar1;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __s = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s = param_2 + 1;
  }
  __n = strlen((char *)__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_008a6be8;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_48 = uVar1 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_008a6be8:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 008a6bec to 008a6bfb has its CatchHandler @ 008a6c28 */
  FUN_01424460(param_1,&local_48,0);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 008c1294  FUN_008c1294  size=8

long FUN_008c1294(long param_1)

{
  return param_1 + 0x20;
}


// ==== 008c4384  FUN_008c4384  size=380

void FUN_008c4384(long *param_1,long param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 local_68;
  long local_60;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar9 = (int)param_2;
  local_60 = param_2;
  local_54 = param_6;
  local_50 = param_5;
  uStack_48 = param_4;
  if ((((PTR_PTR_0199a4e0[0x10] & 0xe) != 0) && ((DAT_019bbb98 & 1) == 0)) &&
     (iVar7 = FUN_0192134c(&DAT_019bbb98), iVar7 != 0)) {
    DAT_019bbb90 = 1;
    FUN_01921464(&DAT_019bbb98);
    lVar5 = (long)iVar9 * 0x18;
    lVar4 = (param_2 >> 0x20) * 0x18;
    bVar6 = ((&DAT_019bbc30)[lVar5] & 1) != 0;
    lVar1 = lVar5 + 0x19bbc31;
    if (bVar6) {
      lVar1 = (&DAT_019bbc40)[(long)iVar9 * 3];
    }
    uVar2 = (ulong)((byte)(&DAT_019bbc30)[lVar5] >> 1);
    if (bVar6) {
      uVar2 = *(ulong *)(&DAT_019bbc38 + lVar5);
    }
    uVar3 = (ulong)((byte)(&DAT_019bbba0)[lVar4] >> 1);
    lVar5 = lVar4 + 0x19bbba1;
    if (((&DAT_019bbba0)[lVar4] & 1) != 0) {
      uVar3 = *(ulong *)(&DAT_019bbba8 + lVar4);
      lVar5 = (&DAT_019bbbb0)[(param_2 >> 0x20) * 3];
    }
    FUN_006df068(PTR_PTR_0199a4e0,2,"Bolt SDK Pyramid Init: Compute ID {}, Flavor ID {}",0x32,lVar1,
                 uVar2,lVar5,uVar3);
  }
  if (param_3 == 1) {
    FUN_008c46f8(&local_68,&local_60,&uStack_48,&local_50,&local_54);
    uVar10 = 0;
  }
  else {
    if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","[BoltCV]: Unknown pyramid subsampling method",0x2c);
    }
    FUN_008c4540(&local_68,&local_60);
    uVar10 = local_68;
    local_68 = 0;
  }
                    /* try { // try from 008c4420 to 008c4427 has its CatchHandler @ 008c4500 */
  piVar8 = (int *)FUN_0068b3fc(0x30);
  *piVar8 = param_3;
  piVar8[1] = 0;
  piVar8[2] = iVar9;
  *(undefined8 *)(piVar8 + 4) = uVar10;
  *(undefined8 *)(piVar8 + 6) = local_68;
  *(undefined8 *)(piVar8 + 8) = param_7;
  *(undefined8 *)(piVar8 + 10) = param_8;
  *param_1 = (long)piVar8;
  return;
}


// ==== 008c4540  FUN_008c4540  size=440

void FUN_008c4540(undefined8 param_1,ulong *param_2)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  ulong uVar8;
  
  puVar2 = PTR_DAT_0199a4f8;
  if ((*PTR_DAT_0199a4f0 & 1) == 0) goto LAB_008c46a4;
LAB_008c4564:
  uVar8 = *param_2;
  iVar4 = (int)uVar8;
  uVar5 = uVar8 >> 0x20;
  if ((iVar4 == 1) && ((int)(uVar8 >> 0x20) == 0)) {
    uVar5 = FUN_008c4dac();
  }
  piVar6 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  iVar3 = (int)uVar5;
  piVar7 = piVar6;
  if (piVar6 == piVar1) {
LAB_008c45b8:
    if (piVar7 != piVar1) {
      if (piVar6 == piVar1) goto LAB_008c4648;
      goto LAB_008c4630;
    }
  }
  else {
    do {
      if ((*piVar7 == iVar4) && (iVar3 == piVar7[1])) goto LAB_008c45b8;
      piVar7 = piVar7 + 4;
    } while (piVar1 != piVar7);
  }
  if ((iVar4 == 1) && (iVar3 == 0)) {
    piVar7 = piVar6;
    if (piVar6 == piVar1) {
LAB_008c4608:
      if (piVar7 != piVar1) goto code_r0x008c4610;
    }
    else {
      do {
        if ((*piVar7 == 0) && (piVar7[1] == 0)) goto LAB_008c4608;
        piVar7 = piVar7 + 4;
      } while (piVar1 != piVar7);
    }
  }
  param_2 = (ulong *)FUN_0087e07c(0,"Fatal error","Could not find kernel for resource mapping {}/{}"
                                  ,0x30,(long)iVar4,(long)iVar3);
LAB_008c46a4:
  iVar4 = FUN_0192134c(PTR_DAT_0199a4f0);
  if (iVar4 != 0) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a500,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a4f0);
  }
  goto LAB_008c4564;
code_r0x008c4610:
  uVar8 = 0;
  uVar5 = 0;
  if (piVar6 == piVar1) {
LAB_008c4648:
    if (piVar6 != piVar1) {
                    /* WARNING: Could not recover jumptable at 0x008c4660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piVar6 + 2))(param_1);
      return;
    }
  }
  else {
LAB_008c4630:
    do {
      if (((int)uVar8 == *piVar6) && ((int)uVar5 == piVar6[1])) goto LAB_008c4648;
      piVar6 = piVar6 + 4;
    } while (piVar1 != piVar6);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Requested key not found",0x17);
}


// ==== 008c46f8  FUN_008c46f8  size=480

void FUN_008c46f8(undefined8 param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 *param_5)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  ulong uVar8;
  
  puVar2 = PTR_DAT_0199a510;
  if ((*PTR_DAT_0199a508 & 1) == 0) goto LAB_008c4884;
LAB_008c4730:
  uVar8 = *param_2;
  iVar4 = (int)uVar8;
  uVar5 = uVar8 >> 0x20;
  if ((iVar4 == 1) && ((int)(uVar8 >> 0x20) == 0)) {
    uVar5 = FUN_008c5158();
  }
  piVar6 = *(int **)puVar2;
  piVar1 = *(int **)(puVar2 + 8);
  iVar3 = (int)uVar5;
  piVar7 = piVar6;
  if (piVar6 == piVar1) {
LAB_008c4784:
    if (piVar7 != piVar1) {
      if (piVar6 == piVar1) goto LAB_008c4814;
      goto LAB_008c47fc;
    }
  }
  else {
    do {
      if ((*piVar7 == iVar4) && (iVar3 == piVar7[1])) goto LAB_008c4784;
      piVar7 = piVar7 + 4;
    } while (piVar1 != piVar7);
  }
  if ((iVar4 == 1) && (iVar3 == 0)) {
    piVar7 = piVar6;
    if (piVar6 == piVar1) {
LAB_008c47d4:
      if (piVar7 != piVar1) goto code_r0x008c47dc;
    }
    else {
      do {
        if ((*piVar7 == 0) && (piVar7[1] == 0)) goto LAB_008c47d4;
        piVar7 = piVar7 + 4;
      } while (piVar1 != piVar7);
    }
  }
  param_2 = (ulong *)FUN_0087e07c(0,"Fatal error","Could not find kernel for resource mapping {}/{}"
                                  ,0x30,(long)iVar4,(long)iVar3);
LAB_008c4884:
  iVar4 = FUN_0192134c(PTR_DAT_0199a508);
  if (iVar4 != 0) {
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a518,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a508);
  }
  goto LAB_008c4730;
code_r0x008c47dc:
  uVar8 = 0;
  uVar5 = 0;
  if (piVar6 == piVar1) {
LAB_008c4814:
    if (piVar6 != piVar1) {
                    /* WARNING: Could not recover jumptable at 0x008c4840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(piVar6 + 2))(param_1,*param_3,*param_4,*param_5);
      return;
    }
  }
  else {
LAB_008c47fc:
    do {
      if (((int)uVar8 == *piVar6) && ((int)uVar5 == piVar6[1])) goto LAB_008c4814;
      piVar6 = piVar6 + 4;
    } while (piVar1 != piVar6);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Requested key not found",0x17);
}


// ==== 008c4dac  FUN_008c4dac  size=940

undefined1 FUN_008c4dac(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  
  iVar3 = FUN_00d0ddb0();
  if (iVar3 == 3) {
    if (((*PTR_DAT_0199a4f0 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199a4f0), puVar2 = PTR_DAT_0199a4f8, iVar3 != 0)) {
      *(undefined8 *)PTR_DAT_0199a4f8 = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      __cxa_atexit(PTR_FUN_0199a500,puVar2,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a4f0);
    }
    piVar7 = *(int **)PTR_DAT_0199a4f8;
    piVar1 = *(int **)(PTR_DAT_0199a4f8 + 8);
    if (piVar7 == piVar1) {
LAB_008c4e84:
      if (piVar7 != piVar1) {
        return 2;
      }
    }
    else {
      do {
        if ((*piVar7 == 1) && (piVar7[1] == 2)) goto LAB_008c4e84;
        piVar7 = piVar7 + 4;
      } while (piVar1 != piVar7);
    }
    if (((*PTR_DAT_0199a4f0 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199a4f0), puVar2 = PTR_DAT_0199a4f8, iVar3 != 0)) {
      *(undefined8 *)PTR_DAT_0199a4f8 = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      __cxa_atexit(PTR_FUN_0199a500,PTR_DAT_0199a4f8,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a4f0);
    }
    piVar1 = *(int **)(PTR_DAT_0199a4f8 + 8);
    piVar7 = *(int **)PTR_DAT_0199a4f8;
    piVar6 = piVar7;
    for (; (piVar7 != piVar1 && ((*piVar7 != 1 || (piVar6 = piVar7, piVar7[1] != 1))));
        piVar7 = piVar7 + 4) {
      piVar6 = piVar1;
    }
    return piVar6 != piVar1;
  }
  if (iVar3 == 2) {
    if (((*PTR_DAT_0199a4f0 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199a4f0), puVar2 = PTR_DAT_0199a4f8, iVar3 != 0)) {
      *(undefined8 *)PTR_DAT_0199a4f8 = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      __cxa_atexit(PTR_FUN_0199a500,puVar2,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a4f0);
    }
    piVar1 = *(int **)(PTR_DAT_0199a4f8 + 8);
    piVar7 = *(int **)PTR_DAT_0199a4f8;
    piVar6 = piVar7;
    for (; (piVar7 != piVar1 && ((*piVar7 != 1 || (piVar6 = piVar7, piVar7[1] != 1))));
        piVar7 = piVar7 + 4) {
      piVar6 = piVar1;
    }
    return piVar6 != piVar1;
  }
  if (iVar3 != 1) {
    return false;
  }
  lVar4 = FUN_018b07c8();
  if (*(char *)(lVar4 + 0x15) != '\0') {
    if (((*PTR_DAT_0199a4f0 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199a4f0), puVar2 = PTR_DAT_0199a4f8, iVar3 != 0)) {
      *(undefined8 *)PTR_DAT_0199a4f8 = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      __cxa_atexit(PTR_FUN_0199a500,PTR_DAT_0199a4f8,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a4f0);
    }
    piVar7 = *(int **)PTR_DAT_0199a4f8;
    piVar1 = *(int **)(PTR_DAT_0199a4f8 + 8);
    if (piVar7 == piVar1) {
LAB_008c4e24:
      if (piVar7 != piVar1) {
        return 4;
      }
    }
    else {
      do {
        if ((*piVar7 == 1) && (piVar7[1] == 4)) goto LAB_008c4e24;
        piVar7 = piVar7 + 4;
      } while (piVar1 != piVar7);
    }
  }
  if (((*PTR_DAT_0199a4f0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199a4f0), puVar2 = PTR_DAT_0199a4f8, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_0199a4f8 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a500,PTR_DAT_0199a4f8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a4f0);
  }
  piVar1 = *(int **)(PTR_DAT_0199a4f8 + 8);
  piVar7 = *(int **)PTR_DAT_0199a4f8;
  piVar6 = piVar7;
  for (; (piVar7 != piVar1 && ((*piVar7 != 1 || (piVar6 = piVar7, piVar7[1] != 3))));
      piVar7 = piVar7 + 4) {
    piVar6 = piVar1;
  }
  uVar5 = 0;
  if (piVar6 != piVar1) {
    uVar5 = 3;
  }
  return uVar5;
}


// ==== 008c5158  FUN_008c5158  size=940

undefined1 FUN_008c5158(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  
  iVar3 = FUN_00d0ddb0();
  if (iVar3 == 3) {
    if (((*PTR_DAT_0199a508 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199a508), puVar2 = PTR_DAT_0199a510, iVar3 != 0)) {
      *(undefined8 *)PTR_DAT_0199a510 = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      __cxa_atexit(PTR_FUN_0199a518,puVar2,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a508);
    }
    piVar7 = *(int **)PTR_DAT_0199a510;
    piVar1 = *(int **)(PTR_DAT_0199a510 + 8);
    if (piVar7 == piVar1) {
LAB_008c5230:
      if (piVar7 != piVar1) {
        return 2;
      }
    }
    else {
      do {
        if ((*piVar7 == 1) && (piVar7[1] == 2)) goto LAB_008c5230;
        piVar7 = piVar7 + 4;
      } while (piVar1 != piVar7);
    }
    if (((*PTR_DAT_0199a508 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199a508), puVar2 = PTR_DAT_0199a510, iVar3 != 0)) {
      *(undefined8 *)PTR_DAT_0199a510 = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      __cxa_atexit(PTR_FUN_0199a518,PTR_DAT_0199a510,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a508);
    }
    piVar1 = *(int **)(PTR_DAT_0199a510 + 8);
    piVar7 = *(int **)PTR_DAT_0199a510;
    piVar6 = piVar7;
    for (; (piVar7 != piVar1 && ((*piVar7 != 1 || (piVar6 = piVar7, piVar7[1] != 1))));
        piVar7 = piVar7 + 4) {
      piVar6 = piVar1;
    }
    return piVar6 != piVar1;
  }
  if (iVar3 == 2) {
    if (((*PTR_DAT_0199a508 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199a508), puVar2 = PTR_DAT_0199a510, iVar3 != 0)) {
      *(undefined8 *)PTR_DAT_0199a510 = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      __cxa_atexit(PTR_FUN_0199a518,puVar2,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a508);
    }
    piVar1 = *(int **)(PTR_DAT_0199a510 + 8);
    piVar7 = *(int **)PTR_DAT_0199a510;
    piVar6 = piVar7;
    for (; (piVar7 != piVar1 && ((*piVar7 != 1 || (piVar6 = piVar7, piVar7[1] != 1))));
        piVar7 = piVar7 + 4) {
      piVar6 = piVar1;
    }
    return piVar6 != piVar1;
  }
  if (iVar3 != 1) {
    return false;
  }
  lVar4 = FUN_018b07c8();
  if (*(char *)(lVar4 + 0x15) != '\0') {
    if (((*PTR_DAT_0199a508 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199a508), puVar2 = PTR_DAT_0199a510, iVar3 != 0)) {
      *(undefined8 *)PTR_DAT_0199a510 = 0;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      __cxa_atexit(PTR_FUN_0199a518,PTR_DAT_0199a510,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_0199a508);
    }
    piVar7 = *(int **)PTR_DAT_0199a510;
    piVar1 = *(int **)(PTR_DAT_0199a510 + 8);
    if (piVar7 == piVar1) {
LAB_008c51d0:
      if (piVar7 != piVar1) {
        return 4;
      }
    }
    else {
      do {
        if ((*piVar7 == 1) && (piVar7[1] == 4)) goto LAB_008c51d0;
        piVar7 = piVar7 + 4;
      } while (piVar1 != piVar7);
    }
  }
  if (((*PTR_DAT_0199a508 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199a508), puVar2 = PTR_DAT_0199a510, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_0199a510 = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    __cxa_atexit(PTR_FUN_0199a518,PTR_DAT_0199a510,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199a508);
  }
  piVar1 = *(int **)(PTR_DAT_0199a510 + 8);
  piVar7 = *(int **)PTR_DAT_0199a510;
  piVar6 = piVar7;
  for (; (piVar7 != piVar1 && ((*piVar7 != 1 || (piVar6 = piVar7, piVar7[1] != 3))));
      piVar7 = piVar7 + 4) {
    piVar6 = piVar1;
  }
  uVar5 = 0;
  if (piVar6 != piVar1) {
    uVar5 = 3;
  }
  return uVar5;
}


// ==== 00a4b704  FUN_00a4b704  size=60

void FUN_00a4b704(long param_1)

{
  long *plVar1;
  
  if ((*(byte *)(param_1 + 0x80) & 1) != 0) {
    free(*(void **)(param_1 + 0x90));
  }
  plVar1 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a4b734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00a4ff60  FUN_00a4ff60  size=160

void FUN_00a4ff60(ulong *param_1,ulong param_2,undefined8 param_3,ulong param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (param_1[1] != param_2) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)param_2 < 1) {
      uVar3 = 0;
    }
    else {
      if ((param_2 >> 0x3d != 0) || (pvVar1 = malloc(param_2 * 8 + 0x10), pvVar1 == (void *)0x0)) {
LAB_00a4ffc0:
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 == 0) goto LAB_00a4ffc0;
    }
    *param_1 = uVar3;
  }
  param_1[1] = param_4;
  return;
}


// ==== 00afe850  FUN_00afe850  size=320

void FUN_00afe850(undefined8 *param_1,long param_2)

{
  long *plVar1;
  void *pvVar2;
  
  if (param_2 != 0) {
    FUN_010117a0(param_2,*param_1);
    FUN_010117a0(param_2,param_1[1]);
    FUN_010117a0(param_2,param_1[2]);
    FUN_010117a0(param_2,param_1[8]);
    if (param_1[3] != 0) {
      FUN_010117a0(param_2);
    }
    if (param_1[4] != 0) {
      FUN_00c3339c(0,0);
      FUN_010117a0(param_2,param_1[4]);
    }
    if (param_1[5] != 0) {
      FUN_00c30634(0,0);
      FUN_010117a0(param_2,param_1[5]);
    }
    if (param_1[6] != 0) {
      FUN_010117a0(param_2);
    }
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_01040418(pvVar2);
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00bead90(pvVar2);
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[2];
  param_1[2] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_01037994(pvVar2);
    free(pvVar2);
  }
  plVar1 = (long *)param_1[3];
  param_1[3] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))();
  }
  pvVar2 = (void *)param_1[6];
  param_1[6] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00ca73e4(pvVar2);
    free(pvVar2);
    return;
  }
  return;
}


// ==== 00afe990  FUN_00afe990  size=152

void FUN_00afe990(long param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  long *plVar2;
  
  if ((param_2 & 1) == 0) {
    if ((param_3 != 0) && (*(long *)(param_1 + 0x48) != 0)) {
      FUN_010117a0(param_3);
    }
    plVar2 = *(long **)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = 0;
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00afea18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x18))();
      return;
    }
  }
  else {
    uVar1 = FUN_0068b3fc(0x10);
                    /* try { // try from 00afe9b0 to 00afe9b7 has its CatchHandler @ 00afea28 */
    FUN_00ef8980(uVar1,10);
    plVar2 = *(long **)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x48) = uVar1;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
    if (param_3 != 0) {
      FUN_010116c0(param_3,*(undefined8 *)(param_1 + 0x48));
      return;
    }
  }
  return;
}


// ==== 00aff18c  FUN_00aff18c  size=400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00aff18c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  FUN_00e6ef54(param_1 + 0x368,0,3);
  FUN_00e6ef54(param_1 + 0x318,0,3);
  FUN_00e6ef54(param_1 + 0x2c8,0,3);
  FUN_00e6ef54(param_1 + 0x2f0,0,3);
  FUN_00e6ef54(param_1 + 0x340,0,3);
  FUN_00e6ef54(param_1 + 0x2a0,0,3);
  FUN_00e6ef54(param_1 + 0x2a0,0,3);
  FUN_00e6ef54(param_1 + 0x98,0,3);
  FUN_00e6ef54(param_1 + 0x48,1,3);
  FUN_00e6ef54(param_1 + 0x70,0,3);
  FUN_00e6ef54(param_1 + 0xc0,0,3);
  FUN_00e6ef54(param_1 + 0xe8,0,3);
  FUN_00e6ef54(param_1 + 0x110,0,3);
  FUN_00e6ef54(param_1 + 0x138,0,3);
  FUN_00e6ef54(param_1 + 0x160,0,3);
  FUN_00e6ef54(param_1 + 0x1b0,0,3);
  FUN_00e6ef54(param_1 + 0x1d8,0,3);
  FUN_00e6ef54(param_1 + 0x200,0,3);
  FUN_00e6ef54(param_1 + 0x228,0,3);
  FUN_00e6ef54(param_1 + 0x250,0,3);
  FUN_00e6ef54(param_1 + 0x278,0,3);
  uVar1 = _DAT_00410050;
  *(undefined8 *)(param_1 + 0x40) = _UNK_00410058;
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  FUN_00e6e9e0(param_1 + 0x188,param_2);
  return param_1;
}


// ==== 00aff31c  FUN_00aff31c  size=2440

/* WARNING: Type propagation algorithm not settling */

void FUN_00aff31c(undefined8 param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined *puVar4;
  long *plVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte local_b28 [16];
  void *local_b18;
  int local_b10;
  undefined1 auStack_b08 [8];
  undefined8 local_b00;
  undefined1 auStack_ae0 [196];
  char local_a1c;
  byte local_978;
  void *local_968;
  byte local_950;
  void *local_940;
  byte local_928;
  void *local_918;
  byte local_900;
  void *local_8f0;
  byte local_8d8;
  void *local_8c8;
  byte local_8b0;
  void *local_8a0;
  byte local_888;
  void *local_878;
  byte local_860;
  void *local_850;
  byte local_838;
  void *local_828;
  byte local_810;
  void *local_800;
  byte local_7e8;
  void *local_7d8;
  byte local_7c0;
  void *local_7b0;
  byte local_798 [16];
  void *local_788;
  undefined1 auStack_778 [8];
  undefined8 local_770;
  undefined1 auStack_750 [276];
  char local_63c;
  char local_614;
  byte local_5e8;
  void *local_5d8;
  byte local_5c0;
  void *local_5b0;
  byte local_598;
  void *local_588;
  byte local_570;
  void *local_560;
  byte local_548;
  void *local_538;
  byte local_520;
  void *local_510;
  byte local_4f8;
  void *local_4e8;
  byte local_4d0;
  void *local_4c0;
  char local_4ac;
  byte local_4a8;
  void *local_498;
  byte local_480;
  void *local_470;
  byte local_458;
  void *local_448;
  byte local_430;
  void *local_420;
  byte local_408;
  undefined1 uStack_407;
  undefined8 uStack_400;
  void *local_3f8;
  int local_3f0;
  long *local_3e8;
  long local_3e0;
  long local_3d8;
  ulong local_3d0;
  undefined8 uStack_3c8;
  void *local_3c0;
  int local_3b8;
  long *local_3b0;
  long local_3a8;
  long local_3a0;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined1 auStack_388 [40];
  undefined1 auStack_360 [40];
  undefined1 auStack_338 [40];
  undefined1 auStack_310 [40];
  undefined1 auStack_2e8 [40];
  undefined1 auStack_2c0 [36];
  char local_29c;
  undefined1 auStack_298 [36];
  char local_274;
  undefined1 auStack_270 [36];
  char local_24c;
  undefined1 auStack_248 [40];
  byte local_220 [16];
  void *local_210;
  byte local_1f8 [16];
  void *local_1e8;
  byte local_1d0 [16];
  void *local_1c0;
  byte local_1a8 [16];
  void *local_198;
  byte local_180 [16];
  void *local_170;
  byte local_158 [16];
  void *local_148;
  byte local_130 [16];
  void *local_120;
  byte local_108 [16];
  void *local_f8;
  char local_e4;
  byte local_e0 [16];
  void *local_d0;
  byte local_b8 [16];
  void *local_a8;
  byte local_90 [16];
  void *local_80;
  byte local_68 [16];
  void *local_58;
  int local_50;
  char local_44;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(platformServices) != nullptr",&DAT_0040e0d9,0);
  }
  local_3a0 = 0;
  local_3c0 = (void *)0x0;
  local_3d0 = 0;
  uStack_3c8 = 0;
  local_3b8 = 0;
  local_3a8 = 0;
  local_3b0 = &local_3a8;
                    /* try { // try from 00aff364 to 00aff36b has its CatchHandler @ 00afff58 */
  FUN_006da3fc(auStack_388);
                    /* try { // try from 00aff370 to 00aff373 has its CatchHandler @ 00afff50 */
  FUN_006da8e8(local_220);
                    /* try { // try from 00aff37c to 00aff37f has its CatchHandler @ 00afff40 */
  FUN_006dac28(local_130);
                    /* try { // try from 00aff384 to 00aff38b has its CatchHandler @ 00afff3c */
  FUN_00b00588(&local_408,param_2 + 0x98);
  if ((local_3d0 & 1) != 0) {
    free(local_3c0);
  }
  local_3d0._0_1_ = local_408;
  local_408 = 0;
  uStack_407 = 0;
  uStack_3c8 = uStack_400;
  local_3c0 = local_3f8;
  local_3b8 = local_3f0;
  FUN_0068cfac(&local_3b0,local_3a8);
  local_3b0 = local_3e8;
  local_3a8 = local_3e0;
  local_3a0 = local_3d8;
  plVar5 = &local_3a8;
  if (local_3d8 != 0) {
    *(long **)(local_3e0 + 0x10) = &local_3a8;
    local_3e8 = &local_3e0;
    local_3e0 = 0;
    local_3d8 = 0;
    plVar5 = local_3b0;
  }
  local_3b0 = plVar5;
  FUN_0068cfac(&local_3e8,local_3e0);
  if ((local_408 & 1) != 0) {
    free(local_3f8);
  }
  if (local_3b8 == 1) {
                    /* try { // try from 00aff430 to 00aff7fb has its CatchHandler @ 00afff60 */
    FUN_00aff18c(&local_3d0,param_2);
    FUN_00b000ac(param_1,&local_3d0);
    goto joined_r0x00affa4c;
  }
  FUN_00e6e9e0(local_68,param_2);
  if (local_50 == 1) {
    if (local_44 == '\0') goto LAB_00aff5f0;
    FUN_00e6ef54(local_b8,1,3);
    FUN_00e6ef54(local_108,1,3);
    FUN_00e6ef54(local_e0,1,3);
    FUN_00e6ef54(local_90,1,3);
    FUN_00e6ef54(local_130,1,3);
  }
  else if (local_50 == 2) {
    FUN_00e6ef54(local_b8,local_44,3);
    FUN_00e6ef54(local_108,local_44 != '\0',3);
    FUN_00e6ef54(local_e0,local_44 != '\0',3);
    FUN_00e6ef54(local_90,local_44 != '\0',3);
    FUN_00e6ef54(local_130,local_44 != '\0',3);
  }
  else {
LAB_00aff5f0:
    FUN_00e6e9e0(local_b8,param_2);
    FUN_00e6e9e0(local_108,param_2);
    FUN_00e6e9e0(local_e0,param_2);
    FUN_00e6e9e0(local_90,param_2);
    FUN_00e6e9e0(local_130,param_2);
  }
  FUN_00e6e9e0(auStack_338,param_2);
  FUN_00e6e9e0(auStack_388,param_2);
  FUN_00e6e9e0(auStack_360,param_2);
  FUN_00e6e9e0(auStack_310,param_2);
  FUN_00e6e9e0(auStack_2e8,param_2);
  FUN_00e6e9e0(auStack_248,param_2);
  FUN_00e6e9e0(auStack_2c0,param_2);
  FUN_00e6e9e0(auStack_298,param_2);
  FUN_00e6e9e0(auStack_270,param_2);
  FUN_00e6e9e0(local_220,param_2);
  FUN_00e6e9e0(local_1f8,param_2);
  FUN_00e6e9e0(local_1d0,param_2);
  FUN_00e6e9e0(local_1a8,param_2);
  FUN_00e6e9e0(local_180,param_2);
  FUN_00e6e9e0(local_158,param_2);
  if (((local_29c == '\0') && (local_274 == '\0')) && (local_24c == '\0')) {
    if (local_e4 != '\0') {
                    /* try { // try from 00affc74 to 00affc83 has its CatchHandler @ 00afff60 */
      FUN_00e6ef54(auStack_310,1,3);
    }
  }
  else {
    FUN_00e6ef54(local_b8,1,3);
    FUN_00e6ef54(local_108,1,3);
    FUN_00e6ef54(local_e0,1,3);
    FUN_00e6ef54(local_90,1,3);
    FUN_00e6ef54(local_130,1,3);
    FUN_00e6ef54(auStack_310,1,3);
  }
  puVar4 = PTR_PTR_0199c560;
  if (2 < (*(uint *)(PTR_PTR_0199c560 + 0x10) & 0xf)) {
    pbVar6 = (byte *)FUN_006e53fc(1);
    uVar1 = *(ulong *)(pbVar6 + 8);
    pbVar2 = *(byte **)(pbVar6 + 0x10);
    if ((*pbVar6 & 1) == 0) {
      pbVar2 = pbVar6 + 1;
      uVar1 = (ulong)(*pbVar6 >> 1);
    }
    FUN_0069cf20(PTR_PTR_0199c560,3,"Set jlp version to {}.",0x16,pbVar2,uVar1);
  }
  local_390 = 1;
  FUN_00b000ac(local_798,&local_3d0);
  if (local_614 == '\0') {
    if (local_63c == '\0') {
      uVar7 = 1;
      if (local_4ac != '\0') {
        uVar7 = 2;
      }
      uVar3 = *(uint *)(puVar4 + 0x10);
    }
    else {
      uVar7 = 3;
      uVar3 = *(uint *)(puVar4 + 0x10);
    }
  }
  else {
    uVar7 = 5;
    uVar3 = *(uint *)(puVar4 + 0x10);
  }
  if (2 < (uVar3 & 0xf)) {
                    /* try { // try from 00aff85c to 00aff897 has its CatchHandler @ 00affdf0 */
    pbVar6 = (byte *)FUN_006e53fc(uVar7);
    uVar1 = *(ulong *)(pbVar6 + 8);
    pbVar2 = *(byte **)(pbVar6 + 0x10);
    if ((*pbVar6 & 1) == 0) {
      pbVar2 = pbVar6 + 1;
      uVar1 = (ulong)(*pbVar6 >> 1);
    }
    FUN_0069cf20(PTR_PTR_0199c560,3,"Set dpe version to {}.",0x16,pbVar2,uVar1);
  }
  local_394 = uVar7;
  if ((local_430 & 1) != 0) {
    free(local_420);
  }
  if ((local_458 & 1) != 0) {
    free(local_448);
  }
  if ((local_480 & 1) != 0) {
    free(local_470);
  }
  if ((local_4a8 & 1) != 0) {
    free(local_498);
  }
  if ((local_4d0 & 1) != 0) {
    free(local_4c0);
  }
  if ((local_4f8 & 1) != 0) {
    free(local_4e8);
  }
  if ((local_520 & 1) != 0) {
    free(local_510);
  }
  if ((local_548 & 1) != 0) {
    free(local_538);
  }
  if ((local_570 & 1) != 0) {
    free(local_560);
  }
  if ((local_598 & 1) != 0) {
    free(local_588);
  }
  if ((local_5c0 & 1) != 0) {
    free(local_5b0);
  }
  if ((local_5e8 & 1) != 0) {
    free(local_5d8);
  }
  FUN_006db044(auStack_750);
  FUN_0068cfac(auStack_778,local_770);
  if ((local_798[0] & 1) != 0) {
    free(local_788);
  }
                    /* try { // try from 00aff92c to 00aff937 has its CatchHandler @ 00afff60 */
  FUN_00b000ac(local_b28,&local_3d0);
  uVar7 = 3;
  if (local_a1c == '\0') {
    uVar7 = 1;
  }
  if (local_b10 != 3) {
    uVar7 = 1;
  }
  if (2 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
                    /* try { // try from 00aff964 to 00aff99f has its CatchHandler @ 00affca4 */
    pbVar6 = (byte *)FUN_006e53fc(uVar7);
    uVar1 = *(ulong *)(pbVar6 + 8);
    pbVar2 = *(byte **)(pbVar6 + 0x10);
    if ((*pbVar6 & 1) == 0) {
      pbVar2 = pbVar6 + 1;
      uVar1 = (ulong)(*pbVar6 >> 1);
    }
    FUN_0069cf20(PTR_PTR_0199c560,3,"Set detection version to {}.",0x1c,pbVar2,uVar1);
  }
  local_398 = uVar7;
  if ((local_7c0 & 1) != 0) {
    free(local_7b0);
  }
  if ((local_7e8 & 1) != 0) {
    free(local_7d8);
  }
  if ((local_810 & 1) != 0) {
    free(local_800);
  }
  if ((local_838 & 1) != 0) {
    free(local_828);
  }
  if ((local_860 & 1) != 0) {
    free(local_850);
  }
  if ((local_888 & 1) != 0) {
    free(local_878);
  }
  if ((local_8b0 & 1) != 0) {
    free(local_8a0);
  }
  if ((local_8d8 & 1) != 0) {
    free(local_8c8);
  }
  if ((local_900 & 1) != 0) {
    free(local_8f0);
  }
  if ((local_928 & 1) != 0) {
    free(local_918);
  }
  if ((local_950 & 1) != 0) {
    free(local_940);
  }
  if ((local_978 & 1) != 0) {
    free(local_968);
  }
  FUN_006db044(auStack_ae0);
  FUN_0068cfac(auStack_b08,local_b00);
  if ((local_b28[0] & 1) != 0) {
    free(local_b18);
  }
  local_38c = 1;
  FUN_00b0018c(param_1,&local_3d0);
joined_r0x00affa4c:
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if ((local_e0[0] & 1) != 0) {
    free(local_d0);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
  if ((local_1a8[0] & 1) != 0) {
    free(local_198);
  }
  if ((local_1d0[0] & 1) != 0) {
    free(local_1c0);
  }
  if ((local_1f8[0] & 1) != 0) {
    free(local_1e8);
  }
  if ((local_220[0] & 1) != 0) {
    free(local_210);
  }
  FUN_006db044(auStack_388);
  FUN_0068cfac(&local_3b0,local_3a8);
  if (((byte)local_3d0 & 1) != 0) {
    free(local_3c0);
  }
  return;
}


// ==== 00b000ac  FUN_00b000ac  size=136

void FUN_00b000ac(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  FUN_01911874();
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = (undefined8 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)(param_1 + 0x30) = 0;
                    /* try { // try from 00b000e8 to 00b000ef has its CatchHandler @ 00b00164 */
  FUN_00b00c38((undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x20),param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
                    /* try { // try from 00b00100 to 00b00107 has its CatchHandler @ 00b00154 */
  FUN_00b00660(param_1 + 0x48,param_2 + 0x48);
                    /* try { // try from 00b00110 to 00b00117 has its CatchHandler @ 00b00144 */
  FUN_00b008f8(param_1 + 0x1b0,param_2 + 0x1b0);
                    /* try { // try from 00b00120 to 00b00123 has its CatchHandler @ 00b00134 */
  FUN_00b00a98(param_1 + 0x2a0,param_2 + 0x2a0);
  return;
}


// ==== 00b0018c  FUN_00b0018c  size=1020

void FUN_00b0018c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  param_1[4] = param_2[4];
  lVar1 = param_2[5];
  param_1[5] = lVar1;
  lVar2 = param_2[6];
  param_1[6] = lVar2;
  if (lVar2 == 0) {
    param_1[4] = param_1 + 5;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 5;
    param_2[5] = 0;
    param_2[4] = param_2 + 5;
    param_2[6] = 0;
  }
  uVar3 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar3;
  uVar4 = param_2[10];
  uVar3 = param_2[9];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar4;
  param_1[9] = uVar3;
  uVar3 = param_2[0xc];
  param_2[0xb] = 0;
  param_2[10] = 0;
  param_2[9] = 0;
  *(undefined8 *)((long)param_1 + 0x65) = *(undefined8 *)((long)param_2 + 0x65);
  param_1[0xc] = uVar3;
  uVar4 = param_2[0xf];
  uVar3 = param_2[0xe];
  param_1[0x10] = param_2[0x10];
  param_1[0xf] = uVar4;
  param_1[0xe] = uVar3;
  uVar3 = param_2[0x11];
  param_2[0x10] = 0;
  param_2[0xf] = 0;
  param_2[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0x8d) = *(undefined8 *)((long)param_2 + 0x8d);
  param_1[0x11] = uVar3;
  uVar4 = param_2[0x14];
  uVar3 = param_2[0x13];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar4;
  param_1[0x13] = uVar3;
  uVar3 = param_2[0x16];
  param_2[0x15] = 0;
  param_2[0x14] = 0;
  param_2[0x13] = 0;
  *(undefined8 *)((long)param_1 + 0xb5) = *(undefined8 *)((long)param_2 + 0xb5);
  param_1[0x16] = uVar3;
  uVar4 = param_2[0x19];
  uVar3 = param_2[0x18];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x19] = uVar4;
  param_1[0x18] = uVar3;
  uVar3 = param_2[0x1b];
  param_2[0x1a] = 0;
  param_2[0x19] = 0;
  param_2[0x18] = 0;
  *(undefined8 *)((long)param_1 + 0xdd) = *(undefined8 *)((long)param_2 + 0xdd);
  param_1[0x1b] = uVar3;
  uVar4 = param_2[0x1e];
  uVar3 = param_2[0x1d];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x1e] = uVar4;
  param_1[0x1d] = uVar3;
  param_2[0x1f] = 0;
  param_2[0x1e] = 0;
  param_2[0x1d] = 0;
  uVar3 = param_2[0x20];
  *(undefined8 *)((long)param_1 + 0x105) = *(undefined8 *)((long)param_2 + 0x105);
  param_1[0x20] = uVar3;
  uVar4 = param_2[0x23];
  uVar3 = param_2[0x22];
  param_1[0x24] = param_2[0x24];
  param_1[0x23] = uVar4;
  param_1[0x22] = uVar3;
  param_2[0x24] = 0;
  param_2[0x23] = 0;
  param_2[0x22] = 0;
  uVar3 = param_2[0x25];
  *(undefined8 *)((long)param_1 + 0x12d) = *(undefined8 *)((long)param_2 + 0x12d);
  param_1[0x25] = uVar3;
  uVar4 = param_2[0x28];
  uVar3 = param_2[0x27];
  param_1[0x29] = param_2[0x29];
  param_1[0x28] = uVar4;
  param_1[0x27] = uVar3;
  param_2[0x29] = 0;
  param_2[0x28] = 0;
  param_2[0x27] = 0;
  uVar3 = param_2[0x2a];
  *(undefined8 *)((long)param_1 + 0x155) = *(undefined8 *)((long)param_2 + 0x155);
  param_1[0x2a] = uVar3;
  uVar4 = param_2[0x2d];
  uVar3 = param_2[0x2c];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2d] = uVar4;
  param_1[0x2c] = uVar3;
  param_2[0x2e] = 0;
  param_2[0x2d] = 0;
  param_2[0x2c] = 0;
  uVar3 = param_2[0x2f];
  *(undefined8 *)((long)param_1 + 0x17d) = *(undefined8 *)((long)param_2 + 0x17d);
  param_1[0x2f] = uVar3;
  uVar4 = param_2[0x32];
  uVar3 = param_2[0x31];
  param_1[0x33] = param_2[0x33];
  param_1[0x32] = uVar4;
  param_1[0x31] = uVar3;
  param_2[0x33] = 0;
  param_2[0x32] = 0;
  param_2[0x31] = 0;
  uVar3 = param_2[0x34];
  *(undefined8 *)((long)param_1 + 0x1a5) = *(undefined8 *)((long)param_2 + 0x1a5);
  param_1[0x34] = uVar3;
  uVar4 = param_2[0x37];
  uVar3 = param_2[0x36];
  param_1[0x38] = param_2[0x38];
  param_1[0x37] = uVar4;
  param_1[0x36] = uVar3;
  param_2[0x38] = 0;
  param_2[0x37] = 0;
  param_2[0x36] = 0;
  uVar3 = param_2[0x39];
  *(undefined8 *)((long)param_1 + 0x1cd) = *(undefined8 *)((long)param_2 + 0x1cd);
  param_1[0x39] = uVar3;
  uVar4 = param_2[0x3c];
  uVar3 = param_2[0x3b];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3c] = uVar4;
  param_1[0x3b] = uVar3;
  param_2[0x3d] = 0;
  param_2[0x3c] = 0;
  param_2[0x3b] = 0;
  uVar3 = param_2[0x3e];
  *(undefined8 *)((long)param_1 + 0x1f5) = *(undefined8 *)((long)param_2 + 0x1f5);
  param_1[0x3e] = uVar3;
  uVar4 = param_2[0x41];
  uVar3 = param_2[0x40];
  param_1[0x42] = param_2[0x42];
  param_1[0x41] = uVar4;
  param_1[0x40] = uVar3;
  param_2[0x42] = 0;
  param_2[0x41] = 0;
  param_2[0x40] = 0;
  uVar3 = param_2[0x43];
  *(undefined8 *)((long)param_1 + 0x21d) = *(undefined8 *)((long)param_2 + 0x21d);
  param_1[0x43] = uVar3;
  uVar4 = param_2[0x46];
  uVar3 = param_2[0x45];
  param_1[0x47] = param_2[0x47];
  param_1[0x46] = uVar4;
  param_1[0x45] = uVar3;
  param_2[0x47] = 0;
  param_2[0x46] = 0;
  param_2[0x45] = 0;
  uVar3 = param_2[0x48];
  *(undefined8 *)((long)param_1 + 0x245) = *(undefined8 *)((long)param_2 + 0x245);
  param_1[0x48] = uVar3;
  uVar4 = param_2[0x4b];
  uVar3 = param_2[0x4a];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4b] = uVar4;
  param_1[0x4a] = uVar3;
  param_2[0x4c] = 0;
  param_2[0x4b] = 0;
  param_2[0x4a] = 0;
  uVar3 = param_2[0x4d];
  *(undefined8 *)((long)param_1 + 0x26d) = *(undefined8 *)((long)param_2 + 0x26d);
  param_1[0x4d] = uVar3;
  uVar4 = param_2[0x50];
  uVar3 = param_2[0x4f];
  param_1[0x51] = param_2[0x51];
  param_1[0x50] = uVar4;
  param_1[0x4f] = uVar3;
  param_2[0x51] = 0;
  param_2[0x50] = 0;
  param_2[0x4f] = 0;
  uVar3 = param_2[0x52];
  *(undefined8 *)((long)param_1 + 0x295) = *(undefined8 *)((long)param_2 + 0x295);
  param_1[0x52] = uVar3;
  uVar4 = param_2[0x55];
  uVar3 = param_2[0x54];
  param_1[0x56] = param_2[0x56];
  param_1[0x55] = uVar4;
  param_1[0x54] = uVar3;
  param_2[0x56] = 0;
  param_2[0x55] = 0;
  param_2[0x54] = 0;
  uVar3 = param_2[0x57];
  *(undefined8 *)((long)param_1 + 0x2bd) = *(undefined8 *)((long)param_2 + 0x2bd);
  param_1[0x57] = uVar3;
  uVar4 = param_2[0x5a];
  uVar3 = param_2[0x59];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5a] = uVar4;
  param_1[0x59] = uVar3;
  param_2[0x5a] = 0;
  param_2[0x59] = 0;
  param_2[0x5b] = 0;
  uVar3 = param_2[0x5c];
  *(undefined8 *)((long)param_1 + 0x2e5) = *(undefined8 *)((long)param_2 + 0x2e5);
  param_1[0x5c] = uVar3;
  uVar4 = param_2[0x5f];
  uVar3 = param_2[0x5e];
  param_1[0x60] = param_2[0x60];
  param_1[0x5f] = uVar4;
  param_1[0x5e] = uVar3;
  param_2[0x5e] = 0;
  param_2[0x60] = 0;
  uVar3 = param_2[0x61];
  param_2[0x5f] = 0;
  *(undefined8 *)((long)param_1 + 0x30d) = *(undefined8 *)((long)param_2 + 0x30d);
  param_1[0x61] = uVar3;
  uVar4 = param_2[100];
  uVar3 = param_2[99];
  param_1[0x65] = param_2[0x65];
  param_1[100] = uVar4;
  param_1[99] = uVar3;
  param_2[100] = 0;
  param_2[99] = 0;
  param_2[0x65] = 0;
  uVar3 = param_2[0x66];
  *(undefined8 *)((long)param_1 + 0x335) = *(undefined8 *)((long)param_2 + 0x335);
  param_1[0x66] = uVar3;
  uVar4 = param_2[0x69];
  uVar3 = param_2[0x68];
  param_1[0x6a] = param_2[0x6a];
  param_1[0x69] = uVar4;
  param_1[0x68] = uVar3;
  param_2[0x68] = 0;
  param_2[0x6a] = 0;
  uVar3 = param_2[0x6b];
  param_2[0x69] = 0;
  *(undefined8 *)((long)param_1 + 0x35d) = *(undefined8 *)((long)param_2 + 0x35d);
  param_1[0x6b] = uVar3;
  uVar4 = param_2[0x6e];
  uVar3 = param_2[0x6d];
  param_1[0x6f] = param_2[0x6f];
  param_1[0x6e] = uVar4;
  param_1[0x6d] = uVar3;
  param_2[0x6e] = 0;
  param_2[0x6d] = 0;
  param_2[0x6f] = 0;
  uVar3 = param_2[0x70];
  *(undefined8 *)((long)param_1 + 0x385) = *(undefined8 *)((long)param_2 + 0x385);
  param_1[0x70] = uVar3;
  return;
}


// ==== 00b00588  FUN_00b00588  size=160

void FUN_00b00588(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *local_48;
  long local_40;
  long local_38;
  
  FUN_01911874();
                    /* try { // try from 00b005a4 to 00b005ab has its CatchHandler @ 00b0063c */
  uVar1 = FUN_00e88ffc(param_2);
  puVar3 = (undefined8 *)(param_1 + 0x28);
  *puVar3 = 0;
  puVar2 = (undefined8 *)(param_1 + 0x20);
  *puVar2 = puVar3;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)(param_1 + 0x30) = 0;
                    /* try { // try from 00b005c4 to 00b005cf has its CatchHandler @ 00b00628 */
  FUN_00e8999c(&local_48);
  FUN_0068cfac(puVar2,*(undefined8 *)(param_1 + 0x28));
  *(long **)(param_1 + 0x20) = local_48;
  *(long *)(param_1 + 0x28) = local_40;
  *(long *)(param_1 + 0x30) = local_38;
  if (local_38 == 0) {
    *puVar2 = puVar3;
  }
  else {
    local_48 = &local_40;
    *(undefined8 **)(local_40 + 0x10) = puVar3;
    local_40 = 0;
    local_38 = 0;
  }
  FUN_0068cfac(&local_48,local_40);
  return;
}


// ==== 00b00660  FUN_00b00660  size=348

void FUN_00b00660(long param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_01911874();
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1d) = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
                    /* try { // try from 00b00698 to 00b0069f has its CatchHandler @ 00b008dc */
  FUN_01911874(param_1 + 0x28,param_2 + 0x28);
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x45) = *(undefined8 *)(param_2 + 0x45);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
                    /* try { // try from 00b006b8 to 00b006bf has its CatchHandler @ 00b008bc */
  FUN_01911874(param_1 + 0x50,param_2 + 0x50);
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x6d) = *(undefined8 *)(param_2 + 0x6d);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
                    /* try { // try from 00b006d8 to 00b006df has its CatchHandler @ 00b0089c */
  FUN_01911874(param_1 + 0x78,param_2 + 0x78);
  uVar1 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x95) = *(undefined8 *)(param_2 + 0x95);
  *(undefined8 *)(param_1 + 0x90) = uVar1;
                    /* try { // try from 00b006f8 to 00b006ff has its CatchHandler @ 00b0087c */
  FUN_01911874(param_1 + 0xa0,param_2 + 0xa0);
  uVar1 = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xbd) = *(undefined8 *)(param_2 + 0xbd);
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
                    /* try { // try from 00b00718 to 00b0071f has its CatchHandler @ 00b0085c */
  FUN_01911874(param_1 + 200,param_2 + 200);
  uVar1 = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xe5) = *(undefined8 *)(param_2 + 0xe5);
  *(undefined8 *)(param_1 + 0xe0) = uVar1;
                    /* try { // try from 00b00738 to 00b0073f has its CatchHandler @ 00b0083c */
  FUN_01911874(param_1 + 0xf0,param_2 + 0xf0);
  uVar1 = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_1 + 0x10d) = *(undefined8 *)(param_2 + 0x10d);
  *(undefined8 *)(param_1 + 0x108) = uVar1;
                    /* try { // try from 00b00760 to 00b00767 has its CatchHandler @ 00b0081c */
  FUN_01911874(param_1 + 0x118,param_2 + 0x118);
  uVar1 = *(undefined8 *)(param_2 + 0x130);
  *(undefined8 *)(param_1 + 0x135) = *(undefined8 *)(param_2 + 0x135);
  *(undefined8 *)(param_1 + 0x130) = uVar1;
                    /* try { // try from 00b00788 to 00b0078b has its CatchHandler @ 00b007bc */
  FUN_01911874(param_1 + 0x140,param_2 + 0x140);
  uVar1 = *(undefined8 *)(param_2 + 0x158);
  *(undefined8 *)(param_1 + 0x15d) = *(undefined8 *)(param_2 + 0x15d);
  *(undefined8 *)(param_1 + 0x158) = uVar1;
  return;
}


// ==== 00b008f8  FUN_00b008f8  size=220

void FUN_00b008f8(long param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_01911874();
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1d) = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
                    /* try { // try from 00b0092c to 00b00933 has its CatchHandler @ 00b00a7c */
  FUN_01911874(param_1 + 0x28,param_2 + 0x28);
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x45) = *(undefined8 *)(param_2 + 0x45);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
                    /* try { // try from 00b0094c to 00b00953 has its CatchHandler @ 00b00a5c */
  FUN_01911874(param_1 + 0x50,param_2 + 0x50);
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x6d) = *(undefined8 *)(param_2 + 0x6d);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
                    /* try { // try from 00b0096c to 00b00973 has its CatchHandler @ 00b00a3c */
  FUN_01911874(param_1 + 0x78,param_2 + 0x78);
  uVar1 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x95) = *(undefined8 *)(param_2 + 0x95);
  *(undefined8 *)(param_1 + 0x90) = uVar1;
                    /* try { // try from 00b0098c to 00b00993 has its CatchHandler @ 00b00a1c */
  FUN_01911874(param_1 + 0xa0,param_2 + 0xa0);
  uVar1 = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xbd) = *(undefined8 *)(param_2 + 0xbd);
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
                    /* try { // try from 00b009ac to 00b009af has its CatchHandler @ 00b009d4 */
  FUN_01911874(param_1 + 200,param_2 + 200);
  uVar1 = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xe5) = *(undefined8 *)(param_2 + 0xe5);
  *(undefined8 *)(param_1 + 0xe0) = uVar1;
  return;
}


// ==== 00b00a98  FUN_00b00a98  size=220

void FUN_00b00a98(long param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_01911874();
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1d) = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
                    /* try { // try from 00b00acc to 00b00ad3 has its CatchHandler @ 00b00c1c */
  FUN_01911874(param_1 + 0x28,param_2 + 0x28);
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x45) = *(undefined8 *)(param_2 + 0x45);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
                    /* try { // try from 00b00aec to 00b00af3 has its CatchHandler @ 00b00bfc */
  FUN_01911874(param_1 + 0x50,param_2 + 0x50);
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x6d) = *(undefined8 *)(param_2 + 0x6d);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
                    /* try { // try from 00b00b0c to 00b00b13 has its CatchHandler @ 00b00bdc */
  FUN_01911874(param_1 + 0x78,param_2 + 0x78);
  uVar1 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(param_1 + 0x95) = *(undefined8 *)(param_2 + 0x95);
  *(undefined8 *)(param_1 + 0x90) = uVar1;
                    /* try { // try from 00b00b2c to 00b00b33 has its CatchHandler @ 00b00bbc */
  FUN_01911874(param_1 + 0xa0,param_2 + 0xa0);
  uVar1 = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xbd) = *(undefined8 *)(param_2 + 0xbd);
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
                    /* try { // try from 00b00b4c to 00b00b4f has its CatchHandler @ 00b00b74 */
  FUN_01911874(param_1 + 200,param_2 + 200);
  uVar1 = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xe5) = *(undefined8 *)(param_2 + 0xe5);
  *(undefined8 *)(param_1 + 0xe0) = uVar1;
  return;
}


// ==== 00b00c38  FUN_00b00c38  size=288

void FUN_00b00c38(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_48 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_00b00d58(param_1,param_1 + 1,&local_38,auStack_48,
                                    (undefined8 *)((long)param_2 + 0x1c));
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar3 = *(undefined8 *)((long)param_2 + 0x1c);
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined8 *)((long)puVar2 + 0x1c) = uVar3;
        puVar2[2] = local_38;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_00b00d10;
LAB_00b00d00:
        do {
          plVar4 = plVar1;
          plVar1 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_00b00d00;
LAB_00b00d10:
        plVar1 = param_2 + 2;
        plVar4 = (long *)*plVar1;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar5 = *plVar1;
            plVar1 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar1;
          } while (*plVar4 != lVar5);
        }
      }
      param_2 = plVar4;
    } while (plVar4 != param_3);
  }
  return;
}


// ==== 00b00d58  FUN_00b00d58  size=516

long * FUN_00b00d58(undefined8 *param_1,long *param_2,long *param_3,long *param_4,uint *param_5)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  
  plVar1 = param_1 + 1;
  if (plVar1 != param_2) {
    uVar4 = *param_5;
    if (*(uint *)((long)param_2 + 0x1c) <= uVar4) {
      if (uVar4 <= *(uint *)((long)param_2 + 0x1c)) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar3 = (long *)*plVar5;
        if ((long *)*plVar3 != param_2) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar3 = (long *)*plVar5;
          } while (*plVar3 != lVar6);
        }
      }
      else {
        do {
          plVar3 = plVar5;
          plVar5 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      if ((plVar3 == plVar1) || (uVar4 < *(uint *)((long)plVar3 + 0x1c))) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar3;
          return plVar3;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      if ((long *)*plVar1 != (long *)0x0) {
        plVar5 = param_1 + 1;
        plVar1 = (long *)*plVar1;
        do {
          while (plVar3 = plVar1, uVar4 < *(uint *)((long)plVar3 + 0x1c)) {
            plVar5 = plVar3;
            plVar1 = (long *)*plVar3;
            if ((long *)*plVar3 == (long *)0x0) {
              *param_3 = (long)plVar3;
              return plVar3;
            }
          }
          if (uVar4 <= *(uint *)((long)plVar3 + 0x1c)) break;
          plVar5 = plVar3 + 1;
          plVar1 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
        *param_3 = (long)plVar3;
        return plVar5;
      }
      goto LAB_00b00f2c;
    }
  }
  plVar3 = (long *)*param_2;
  plVar5 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar2 = plVar3;
    if (plVar3 == (long *)0x0) {
      plVar5 = param_2 + 2;
      if (*(long **)*plVar5 == param_2) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
        } while (*(long *)*plVar5 == lVar6);
      }
      plVar5 = (long *)*plVar5;
      uVar4 = *param_5;
      if (*(uint *)((long)plVar5 + 0x1c) < uVar4) goto joined_r0x00b00ddc;
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)plVar5[1];
      } while ((long *)plVar5[1] != (long *)0x0);
      uVar4 = *param_5;
      if (*(uint *)((long)plVar5 + 0x1c) < uVar4) goto joined_r0x00b00ddc;
    }
    if ((long *)*plVar1 != (long *)0x0) {
      plVar5 = param_1 + 1;
      plVar1 = (long *)*plVar1;
      do {
        while (plVar3 = plVar1, uVar4 < *(uint *)((long)plVar3 + 0x1c)) {
          plVar5 = plVar3;
          plVar1 = (long *)*plVar3;
          if ((long *)*plVar3 == (long *)0x0) {
            *param_3 = (long)plVar3;
            return plVar3;
          }
        }
        if (uVar4 <= *(uint *)((long)plVar3 + 0x1c)) break;
        plVar5 = plVar3 + 1;
        plVar1 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
      *param_3 = (long)plVar3;
      return plVar5;
    }
LAB_00b00f2c:
    *param_3 = (long)plVar1;
    return plVar1;
  }
joined_r0x00b00ddc:
  if (plVar3 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar5;
  return plVar5 + 1;
}


// ==== 00b4cc74  FUN_00b4cc74  size=40

undefined8 FUN_00b4cc74(undefined8 param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_00b4cc9c();
  if ((uVar1 & 1) != 0) {
    return 1;
  }
  uVar2 = FUN_00b4cdac(param_1);
  return uVar2;
}


// ==== 00b4cc9c  FUN_00b4cc9c  size=260

undefined8 FUN_00b4cc9c(long param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(platformServices) != nullptr",&DAT_0040e0d9,0);
  }
  bVar2 = *(byte *)(param_1 + 0x98);
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0xa0);
  }
                    /* try { // try from 00b4ccc8 to 00b4ccdf has its CatchHandler @ 00b4cda8 */
  if ((uVar1 == 9) &&
     (iVar3 = FUN_01912414((byte *)(param_1 + 0x98),0,0xffffffffffffffff,"Hollywood",9), iVar3 == 0)
     ) {
    pbVar6 = (byte *)(param_1 + 0xb0);
    bVar2 = *pbVar6;
    uVar4 = *(ulong *)(param_1 + 0xb8);
    uVar5 = (ulong)(bVar2 >> 1);
    uVar1 = uVar5;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar4;
    }
    if (uVar1 == 4) {
                    /* try { // try from 00b4cd14 to 00b4cd2f has its CatchHandler @ 00b4cda4 */
      iVar3 = FUN_01912414(pbVar6,0,0xffffffffffffffff,&DAT_003b7c74,4);
      if (iVar3 == 0) {
        return 1;
      }
      bVar2 = *(byte *)(param_1 + 0xb0);
      uVar4 = *(ulong *)(param_1 + 0xb8);
      uVar5 = (ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      uVar5 = uVar4;
    }
                    /* try { // try from 00b4cd54 to 00b4cd6f has its CatchHandler @ 00b4cda0 */
    if ((uVar5 == 2) &&
       (iVar3 = FUN_01912414(pbVar6,0,0xffffffffffffffff,&DAT_003b7c80,2), iVar3 == 0)) {
      return 1;
    }
  }
  return 0;
}


// ==== 00b4cdac  FUN_00b4cdac  size=180

bool FUN_00b4cdac(long param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(platformServices) != nullptr",&DAT_0040e0d9,0);
  }
  bVar2 = *(byte *)(param_1 + 0x98);
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0xa0);
  }
                    /* try { // try from 00b4cdd4 to 00b4cdeb has its CatchHandler @ 00b4ce64 */
  if ((uVar1 == 9) &&
     (iVar3 = FUN_01912414((byte *)(param_1 + 0x98),0,0xffffffffffffffff,"Eureka865",9), iVar3 == 0)
     ) {
    bVar2 = *(byte *)(param_1 + 0xb0);
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0xb8);
    }
    if (uVar1 == 0xc) {
                    /* try { // try from 00b4ce0c to 00b4ce27 has its CatchHandler @ 00b4ce60 */
      iVar3 = FUN_01912414((byte *)(param_1 + 0xb0),0,0xffffffffffffffff,"Proto1_Sharp",0xc);
      return iVar3 == 0;
    }
  }
  return false;
}


// ==== 00b4ce68  FUN_00b4ce68  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b4ce68(undefined8 *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_38 [8];
  
  param_1[9] = 0;
  puVar2 = param_1 + 8;
  *puVar2 = param_1 + 9;
  param_1[10] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
                    /* try { // try from 00b4cea0 to 00b4cea7 has its CatchHandler @ 00b4cf24 */
  uVar1 = FUN_00b4cc9c(param_2);
  if ((uVar1 & 1) == 0) {
                    /* try { // try from 00b4ced0 to 00b4ced7 has its CatchHandler @ 00b4cf24 */
    uVar1 = FUN_00b4cdac(param_2);
    if ((uVar1 & 1) != 0) {
      uStack_48 = _UNK_00452dd0;
      local_50 = _DAT_00452dc8;
      local_40 = DAT_00452dd8;
                    /* try { // try from 00b4cefc to 00b4cf07 has its CatchHandler @ 00b4cf1c */
      FUN_00b4d5d4(puVar2,&local_50,auStack_38);
    }
  }
  else {
    uStack_48 = _UNK_00410408;
    local_50 = _DAT_00410400;
                    /* try { // try from 00b4cec0 to 00b4cecb has its CatchHandler @ 00b4cf20 */
    FUN_00b4d5d4(puVar2,&local_50,&local_40);
  }
  return;
}


// ==== 00b4cfa8  FUN_00b4cfa8  size=696

long FUN_00b4cfa8(ulong *param_1,ulong param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  void *__ptr;
  long *plVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  ulong *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  *param_1 = param_2;
  param_1[1] = (ulong)param_3;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"numCam > 0",&DAT_0040e0d9,0);
  }
  puVar11 = param_1 + 5;
  puVar5 = (undefined8 *)*puVar11;
  lVar8 = (long)(param_1[6] - (long)puVar5) >> 4;
  bVar3 = param_2 < (ulong)(lVar8 * 0x6db6db6db6db6db7);
  lVar8 = param_2 + lVar8 * -0x6db6db6db6db6db7;
  if (bVar3 || lVar8 == 0) {
    if (bVar3) {
      param_1[6] = (ulong)(puVar5 + param_2 * 0xe);
    }
  }
  else {
    FUN_00b4d8ec(puVar11,lVar8);
    puVar5 = (undefined8 *)*puVar11;
  }
  lVar8 = param_2 * 0x70;
  puVar13 = param_3;
  do {
    uVar18 = puVar13[2];
    uVar17 = puVar13[5];
    uVar16 = puVar13[4];
    uVar20 = puVar13[1];
    uVar19 = *puVar13;
    lVar8 = lVar8 + -0x70;
    puVar5[3] = puVar13[3];
    puVar5[2] = uVar18;
    puVar5[5] = uVar17;
    puVar5[4] = uVar16;
    puVar5[1] = uVar20;
    *puVar5 = uVar19;
    puVar2 = puVar13 + 0xb;
    uVar16 = puVar13[10];
    uVar18 = puVar13[0xd];
    uVar17 = puVar13[0xc];
    uVar20 = puVar13[7];
    uVar19 = puVar13[6];
    uVar22 = puVar13[9];
    uVar21 = puVar13[8];
    puVar13 = puVar13 + 0xe;
    puVar5[0xb] = *puVar2;
    puVar5[10] = uVar16;
    puVar5[0xd] = uVar18;
    puVar5[0xc] = uVar17;
    puVar5[7] = uVar20;
    puVar5[6] = uVar19;
    puVar5[9] = uVar22;
    puVar5[8] = uVar21;
    puVar5 = puVar5 + 0xe;
  } while (lVar8 != 0);
  puVar12 = param_1 + 2;
  lVar8 = (long)((long)param_1[3] - *puVar12) >> 3;
  bVar3 = param_2 < (ulong)(lVar8 * -0x5555555555555555);
  lVar8 = param_2 + lVar8 * 0x5555555555555555;
  if (bVar3 || lVar8 == 0) {
    if (bVar3) {
      puVar13 = (undefined8 *)(*puVar12 + param_2 * 0x18);
      puVar5 = (undefined8 *)param_1[3];
      while (puVar2 = puVar5, puVar2 != puVar13) {
        puVar5 = puVar2 + -3;
        __ptr = (void *)*puVar5;
        if (__ptr != (void *)0x0) {
          puVar2[-2] = __ptr;
          free(__ptr);
        }
      }
      param_1[3] = (ulong)puVar13;
    }
  }
  else {
    FUN_0070582c(puVar12,lVar8);
  }
  puVar14 = (ulong *)param_1[8];
  do {
    if (puVar14 == param_1 + 9) {
      lVar8 = param_1[6] - param_1[5];
      if ((lVar8 != -0x70) && ((param_1[5] != 0 || (lVar8 == 0)))) {
        return (lVar8 >> 4) * 0x6db6db6db6db6db7;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    lVar8 = puVar14[4];
    if (param_3[lVar8 * 0xe + 0xd] != 0) {
      plVar4 = (long *)(*puVar12 + lVar8 * 0x18);
      uVar15 = (ulong)*(ushort *)(param_3 + lVar8 * 0xe + 0xb) *
               (ulong)*(ushort *)((long)param_3 + lVar8 * 0x70 + 0x54);
      uVar10 = plVar4[1] - *plVar4;
      if (uVar15 < uVar10 || uVar15 - uVar10 == 0) {
        if (uVar15 < uVar10) {
          plVar4[1] = *plVar4 + uVar15;
        }
        puVar6 = *(undefined1 **)(*puVar12 + lVar8 * 0x18);
        if (uVar15 != 0) goto LAB_00b4d178;
      }
      else {
        FUN_0075a96c(plVar4,uVar15 - uVar10);
        puVar6 = *(undefined1 **)(*puVar12 + lVar8 * 0x18);
LAB_00b4d178:
        lVar9 = param_3[lVar8 * 0xe + 0xd];
        do {
          puVar1 = (undefined1 *)(lVar9 + -1 + uVar15);
          uVar15 = uVar15 - 1;
          *puVar6 = *puVar1;
          puVar6 = puVar6 + 1;
        } while (uVar15 != 0);
        puVar6 = *(undefined1 **)(*puVar12 + lVar8 * 0x18);
      }
      *(undefined1 **)(*puVar11 + lVar8 * 0x70 + 0x68) = puVar6;
    }
    puVar7 = (ulong *)puVar14[1];
    if ((ulong *)puVar14[1] == (ulong *)0x0) {
      puVar7 = puVar14 + 2;
      bVar3 = (ulong *)*(ulong *)*puVar7 != puVar14;
      puVar14 = (ulong *)*puVar7;
      if (bVar3) {
        do {
          uVar15 = *puVar7;
          puVar7 = (ulong *)(uVar15 + 0x10);
          puVar14 = (ulong *)*puVar7;
        } while (*puVar14 != uVar15);
      }
    }
    else {
      do {
        puVar14 = puVar7;
        puVar7 = (ulong *)*puVar14;
      } while ((ulong *)*puVar14 != (ulong *)0x0);
    }
  } while( true );
}


// ==== 00b4d260  FUN_00b4d260  size=312

void FUN_00b4d260(long param_1,long *param_2)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auStack_140 [72];
  long *local_f8;
  long *local_98;
  byte local_90;
  void *local_80;
  
  plVar5 = *(long **)(param_1 + 0x40);
  while (plVar5 != (long *)(param_1 + 0x48)) {
    lVar3 = plVar5[4];
    FUN_00e9c2dc(auStack_140,*param_2 + lVar3 * 0x110);
                    /* try { // try from 00b4d2b8 to 00b4d2bf has its CatchHandler @ 00b4d398 */
    FUN_00b4d414(*param_2 + lVar3 * 0x110,auStack_140);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    plVar1 = local_98;
    plVar4 = local_f8;
    if ((local_98 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), plVar4 = local_f8, lVar3 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
      plVar4 = local_f8;
    }
    local_f8 = plVar4;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar4 = plVar5 + 2;
      bVar2 = *(long **)*plVar4 != plVar5;
      plVar5 = (long *)*plVar4;
      if (bVar2) {
        do {
          lVar3 = *plVar4;
          plVar4 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar4;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar4;
        plVar4 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  return;
}


// ==== 00b4d414  FUN_00b4d414  size=448

undefined4 * FUN_00b4d414(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar6 = *param_2;
  *param_2 = *param_1;
  *param_1 = uVar6;
  uVar6 = param_2[1];
  param_2[1] = param_1[1];
  param_1[1] = uVar6;
  uVar6 = param_2[2];
  param_2[2] = param_1[2];
  param_1[2] = uVar6;
  uVar6 = param_2[3];
  param_2[3] = param_1[3];
  param_1[3] = uVar6;
  uVar4 = *(undefined8 *)((long)param_2 + 0x29);
  uVar9 = *(undefined8 *)(param_2 + 6);
  uVar8 = *(undefined8 *)(param_2 + 4);
  uVar7 = *(undefined8 *)(param_2 + 10);
  uVar5 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)((long)param_1 + 0x31) = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)((long)param_1 + 0x29) = uVar4;
  *(undefined8 *)(param_1 + 6) = uVar9;
  *(undefined8 *)(param_1 + 4) = uVar8;
  *(undefined8 *)(param_1 + 10) = uVar7;
  *(undefined8 *)(param_1 + 8) = uVar5;
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  plVar3 = *(long **)(param_1 + 0x12);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  *(undefined8 *)(param_1 + 0x12) = uVar5;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  uVar6 = param_2[0x14];
  param_2[0x14] = param_1[0x14];
  param_1[0x14] = uVar6;
  uVar6 = param_2[0x15];
  param_2[0x15] = param_1[0x15];
  param_1[0x15] = uVar6;
  uVar6 = param_2[0x16];
  param_2[0x16] = param_1[0x16];
  param_1[0x16] = uVar6;
  uVar6 = param_2[0x17];
  param_2[0x17] = param_1[0x17];
  param_1[0x17] = uVar6;
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x1c) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_1 + 0x24) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x2a) = 0;
  plVar3 = *(long **)(param_1 + 0x2a);
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  *(undefined8 *)(param_1 + 0x2a) = uVar5;
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    bVar1 = *(byte *)(param_1 + 0x2c);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  uVar5 = *(undefined8 *)(param_2 + 0x2e);
  uVar4 = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x2e) = uVar5;
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  *(undefined2 *)(param_2 + 0x2c) = 0;
  uVar6 = param_2[0x32];
  param_2[0x32] = param_1[0x32];
  param_1[0x32] = uVar6;
  uVar6 = param_2[0x33];
  param_2[0x33] = param_1[0x33];
  param_1[0x33] = uVar6;
  uVar7 = *(undefined8 *)(param_2 + 0x3c);
  uVar5 = *(undefined8 *)(param_2 + 0x42);
  uVar4 = *(undefined8 *)(param_2 + 0x40);
  uVar11 = *(undefined8 *)(param_2 + 0x36);
  uVar10 = *(undefined8 *)(param_2 + 0x34);
  uVar9 = *(undefined8 *)(param_2 + 0x3a);
  uVar8 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_2 + 0x3e);
  *(undefined8 *)(param_1 + 0x3c) = uVar7;
  *(undefined8 *)(param_1 + 0x42) = uVar5;
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  *(undefined8 *)(param_1 + 0x36) = uVar11;
  *(undefined8 *)(param_1 + 0x34) = uVar10;
  *(undefined8 *)(param_1 + 0x3a) = uVar9;
  *(undefined8 *)(param_1 + 0x38) = uVar8;
  return param_1;
}


// ==== 00b4d5d4  FUN_00b4d5d4  size=792

void FUN_00b4d5d4(long *param_1,ulong *param_2,ulong *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  long *plVar10;
  
  if (param_1[2] != 0) {
    puVar2 = (undefined8 *)*param_1;
    plVar10 = param_1 + 1;
    *param_1 = (long)plVar10;
    *(undefined8 *)(*plVar10 + 0x10) = 0;
    param_1[2] = 0;
    *plVar10 = 0;
    puVar5 = (undefined8 *)puVar2[1];
    if (puVar5 != (undefined8 *)0x0) {
      puVar2 = puVar5;
    }
    if (puVar2 == (undefined8 *)0x0) {
LAB_00b4d7d8:
      puVar5 = (undefined8 *)0x0;
    }
    else {
      puVar5 = (undefined8 *)puVar2[2];
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar5 == puVar2) {
        *puVar5 = 0;
        puVar5 = (undefined8 *)puVar2[2];
        while (puVar3 = (undefined8 *)puVar5[1], (undefined8 *)puVar5[1] != (undefined8 *)0x0) {
          do {
            puVar5 = puVar3;
            puVar3 = (undefined8 *)*puVar5;
          } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
        }
      }
      else {
        puVar5[1] = 0;
        puVar5 = (undefined8 *)puVar2[2];
        puVar3 = (undefined8 *)*puVar5;
        while (puVar3 != (undefined8 *)0x0) {
          do {
            puVar5 = puVar3;
            puVar3 = (undefined8 *)*puVar5;
          } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
          puVar3 = (undefined8 *)puVar5[1];
        }
      }
      if (param_2 != param_3) {
        puVar9 = param_2;
        do {
          plVar4 = plVar10;
          plVar6 = plVar10;
          if ((long *)*plVar10 == (long *)0x0) {
LAB_00b4d6c4:
            lVar7 = *plVar6;
          }
          else {
            plVar1 = (long *)*plVar10;
            plVar6 = param_1 + 1;
            do {
              while (plVar4 = plVar1, (ulong)plVar4[4] <= *puVar9) {
                if (*puVar9 <= (ulong)plVar4[4]) goto LAB_00b4d6c4;
                plVar6 = plVar4 + 1;
                plVar1 = (long *)*plVar6;
                if ((long *)*plVar6 == (long *)0x0) goto LAB_00b4d6c4;
              }
              plVar1 = (long *)*plVar4;
              plVar6 = plVar4;
            } while ((long *)*plVar4 != (long *)0x0);
            lVar7 = *plVar4;
          }
          if (lVar7 == 0) {
            uVar8 = *puVar9;
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = plVar4;
            puVar2[4] = uVar8;
            *plVar6 = (long)puVar2;
            if (*(long *)*param_1 != 0) {
              *param_1 = *(long *)*param_1;
              puVar2 = (undefined8 *)*plVar6;
            }
            FUN_0068b434(param_1[1],puVar2);
            param_1[2] = param_1[2] + 1;
            if (puVar5 == (undefined8 *)0x0) {
              param_2 = puVar9 + 1;
              goto LAB_00b4d7d8;
            }
            puVar3 = (undefined8 *)puVar5[2];
            puVar2 = puVar5;
            if (puVar3 == (undefined8 *)0x0) {
              puVar5 = (undefined8 *)0x0;
            }
            else if ((undefined8 *)*puVar3 == puVar5) {
              *puVar3 = 0;
              puVar5 = (undefined8 *)puVar5[2];
              while (puVar3 = (undefined8 *)puVar5[1], (undefined8 *)puVar5[1] != (undefined8 *)0x0)
              {
                do {
                  puVar5 = puVar3;
                  puVar3 = (undefined8 *)*puVar5;
                } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
              }
            }
            else {
              puVar3[1] = 0;
              puVar5 = (undefined8 *)puVar5[2];
              puVar3 = (undefined8 *)*puVar5;
              while (puVar3 != (undefined8 *)0x0) {
                do {
                  puVar5 = puVar3;
                  puVar3 = (undefined8 *)*puVar5;
                } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
                puVar3 = (undefined8 *)puVar5[1];
              }
            }
          }
          param_2 = puVar9 + 1;
        } while ((puVar2 != (undefined8 *)0x0) &&
                (param_2 = puVar9 + 1, puVar9 = param_2, param_2 != param_3));
      }
      FUN_0068cfac(param_1);
      if (puVar5 == (undefined8 *)0x0) goto LAB_00b4d7e4;
      puVar2 = (undefined8 *)puVar5[2];
      while (puVar3 = puVar2, puVar3 != (undefined8 *)0x0) {
        puVar5 = puVar3;
        puVar2 = (undefined8 *)puVar3[2];
      }
    }
    FUN_0068cfac(param_1,puVar5);
  }
LAB_00b4d7e4:
  if (param_2 != param_3) {
    plVar10 = param_1 + 1;
    do {
      plVar4 = plVar10;
      plVar6 = plVar10;
      if ((long *)*plVar10 == (long *)0x0) {
LAB_00b4d870:
        lVar7 = *plVar6;
      }
      else {
        plVar1 = (long *)*plVar10;
        do {
          while (plVar4 = plVar1, (ulong)plVar4[4] <= *param_2) {
            if (*param_2 <= (ulong)plVar4[4]) goto LAB_00b4d870;
            plVar6 = plVar4 + 1;
            plVar1 = (long *)*plVar6;
            if ((long *)*plVar6 == (long *)0x0) goto LAB_00b4d870;
          }
          plVar1 = (long *)*plVar4;
          plVar6 = plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
        lVar7 = *plVar4;
      }
      if (lVar7 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar8 = *param_2;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = plVar4;
        puVar2[4] = uVar8;
        *plVar6 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar6;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  return;
}


// ==== 00b4d8ec  FUN_00b4d8ec  size=484

void FUN_00b4d8ec(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__src;
  size_t __n;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  
  puVar3 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar3 >> 4) * 0x6db6db6db6db6db7) < param_2) {
    lVar2 = (long)puVar3 - *param_1 >> 4;
    uVar1 = lVar2 * 0x6db6db6db6db6db7 + param_2;
    if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1 >> 4;
    uVar6 = lVar5 * -0x2492492492492492;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x124924924924923 < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
      uVar1 = 0x249249249249249;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 * 0x70);
    }
    puVar4 = (undefined8 *)(lVar5 + lVar2 * 0x10);
    puVar3 = puVar4;
    do {
      puVar3[5] = 0;
      puVar3[4] = 0;
      puVar3[7] = 0;
      puVar3[6] = 0;
      puVar3[9] = 0;
      puVar3[8] = 0;
      puVar3[0xb] = 0;
      puVar3[10] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[1] = 0;
      *puVar3 = 0;
      puVar3[3] = 0;
      puVar3[2] = 0;
      puVar3[6] = 0xffffffffffffffff;
      puVar3[5] = 0xffffffffffffffff;
      puVar3[8] = 0xffffffffffffffff;
      puVar3[7] = 0xffffffffffffffff;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[9] = 0x7ff8000000000000;
      *(undefined1 *)((long)puVar3 + 0x5f) = 1;
      *(undefined4 *)(puVar3 + 0xc) = 0;
      puVar3 = puVar3 + 0xe;
    } while (puVar3 != puVar4 + param_2 * 0xe);
    __src = (void *)*param_1;
    __n = param_1[1] - (long)__src;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar4 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar4 - __n);
    param_1[1] = (long)(puVar4 + param_2 * 0xe);
    param_1[2] = lVar5 + uVar1 * 0x70;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    puVar4 = puVar3;
    if (param_2 != 0) {
      puVar4 = puVar3 + param_2 * 0xe;
      do {
        puVar3[5] = 0;
        puVar3[4] = 0;
        puVar3[7] = 0;
        puVar3[6] = 0;
        puVar3[9] = 0;
        puVar3[8] = 0;
        puVar3[0xb] = 0;
        puVar3[10] = 0;
        puVar3[0xc] = 0;
        puVar3[0xd] = 0;
        puVar3[1] = 0;
        *puVar3 = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        puVar3[6] = 0xffffffffffffffff;
        puVar3[5] = 0xffffffffffffffff;
        puVar3[8] = 0xffffffffffffffff;
        puVar3[7] = 0xffffffffffffffff;
        puVar3[10] = 0;
        puVar3[0xb] = 0;
        puVar3[9] = 0x7ff8000000000000;
        *(undefined1 *)((long)puVar3 + 0x5f) = 1;
        *(undefined4 *)(puVar3 + 0xc) = 0;
        puVar3 = puVar3 + 0xe;
      } while (puVar3 != puVar4);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 00b4dba8  FUN_00b4dba8  size=76

void FUN_00b4dba8(undefined4 *param_1,undefined4 param_2)

{
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 3) = 0;
  param_1[9] = 0;
  *(undefined8 *)(param_1 + 7) = 0;
  *(undefined8 *)(param_1 + 0x72) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x8b) = 0;
  *(undefined8 *)(param_1 + 0x8f) = 0;
  *(undefined8 *)(param_1 + 0x8d) = 0;
  param_1[0x91] = 0;
  *(undefined8 *)(param_1 + 0xfa) = 0xffffffffffffffff;
  *param_1 = 1;
  param_1[1] = param_2;
  param_1[2] = 1;
  param_1[0x8a] = 1;
  return;
}


// ==== 00b4df60  FUN_00b4df60  size=1088

void FUN_00b4df60(ulong *param_1,float param_2,byte *param_3)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  long *plVar18;
  long lVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulong local_c70;
  long *local_c68;
  void *local_c60;
  undefined1 local_c50 [8];
  undefined1 auStack_c48 [8];
  float local_c40 [2];
  long local_c38;
  void *pvStack_c30;
  long local_c28;
  long local_c20;
  long lStack_c18;
  long local_c10;
  long local_c08;
  long lStack_c00;
  undefined4 local_bf8;
  long local_bf0;
  long lStack_be8;
  long local_be0;
  undefined1 auStack_bd8 [528];
  undefined4 local_9c8;
  long local_9c0;
  long lStack_9b8;
  long local_9b0;
  undefined1 auStack_9a8 [528];
  undefined8 local_798 [102];
  undefined8 local_468 [102];
  long local_138;
  long lStack_130;
  long local_128;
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
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  long lStack_70;
  undefined4 local_68;
  char local_60 [8];
  undefined1 auStack_58 [8];
  
  FUN_016d4ba4(local_c40,param_3);
                    /* try { // try from 00b4df90 to 00b4df9b has its CatchHandler @ 00b4e460 */
  FUN_0167e9f0(local_60,local_c40);
  if (((uint)local_c40[0] & 1) != 0) {
    free(pvStack_c30);
  }
  if (2 < (*(uint *)(PTR_PTR_0199d248 + 0x10) & 0xf)) {
                    /* try { // try from 00b4dfc4 to 00b4dfcf has its CatchHandler @ 00b4e3d0 */
    FUN_016d4ba4(local_c40,param_3);
                    /* try { // try from 00b4dfd0 to 00b4dfdf has its CatchHandler @ 00b4e3b8 */
    FUN_016d4c78(&local_c70,local_c40);
    plVar18 = (long *)(local_c70 >> 1 & 0x7f);
    pvVar5 = (void *)((ulong)&local_c70 | 1);
    if ((local_c70 & 1) != 0) {
      plVar18 = local_c68;
      pvVar5 = local_c60;
    }
                    /* try { // try from 00b4dffc to 00b4e017 has its CatchHandler @ 00b4e3a0 */
    FUN_0069cf20(PTR_PTR_0199d248,3,"Loaded user profile path: {}",0x1c,pvVar5,plVar18);
    if ((local_c70 & 1) != 0) {
      free(local_c60);
    }
    if (((uint)local_c40[0] & 1) != 0) {
      free(pvStack_c30);
    }
  }
  if (local_60[0] == '\0') {
    uVar3 = *(ulong *)(param_3 + 8);
    pbVar4 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
      uVar3 = (ulong)(*param_3 >> 1);
    }
                    /* try { // try from 00b4e384 to 00b4e39f has its CatchHandler @ 00b4e444 */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(0,"Fatal error","loadUserProfilePtr(): Cannot load user profile from path\"{}\"",
                 0x3c,pbVar4,uVar3);
  }
                    /* try { // try from 00b4e040 to 00b4e04b has its CatchHandler @ 00b4e440 */
  FUN_016d4ba4(&local_c70,param_3);
                    /* try { // try from 00b4e04c to 00b4e057 has its CatchHandler @ 00b4e428 */
  FUN_0167e9f0(local_c50,&local_c70);
                    /* try { // try from 00b4e058 to 00b4e067 has its CatchHandler @ 00b4e414 */
  FUN_00e6653c(local_c40,local_c50);
  FUN_006df418(auStack_c48,local_c50[0]);
  if ((local_c70 & 1) != 0) {
    free(local_c60);
  }
                    /* try { // try from 00b4e084 to 00b4e08b has its CatchHandler @ 00b4e404 */
  plVar18 = (long *)FUN_0068b3fc(0xbf8);
  lVar19 = local_c10;
  plVar18[2] = 0;
  puVar1 = PTR_DAT_0199d258 + 0x10;
  plVar18[1] = 0;
  *plVar18 = (long)puVar1;
  *(float *)(plVar18 + 3) = local_c40[0];
  plVar18[5] = (long)pvStack_c30;
  plVar18[4] = local_c38;
  plVar18[8] = lStack_c18;
  plVar18[7] = local_c20;
  plVar18[6] = local_c28;
  plVar18[0xb] = lStack_c00;
  plVar18[10] = local_c08;
  local_c38 = 0;
  pvStack_c30 = (void *)0x0;
  lStack_c18 = 0;
  local_c10 = 0;
  local_c28 = 0;
  local_c20 = 0;
  local_c08 = 0;
  lStack_c00 = 0;
  plVar18[9] = lVar19;
  *(undefined4 *)(plVar18 + 0xc) = local_bf8;
  plVar18[0xf] = local_be0;
  plVar18[0xe] = lStack_be8;
  plVar18[0xd] = local_bf0;
  memcpy(plVar18 + 0x10,auStack_bd8,0x210);
  *(undefined4 *)(plVar18 + 0x52) = local_9c8;
  plVar18[0x55] = local_9b0;
  plVar18[0x54] = lStack_9b8;
  plVar18[0x53] = local_9c0;
  memcpy(plVar18 + 0x56,auStack_9a8,0x210);
  lVar19 = 0;
  do {
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4d0) = 0;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4c8) = 0;
    uVar20 = *(undefined8 *)((long)local_798 + lVar19 + 0x10);
    uVar23 = *(undefined8 *)((long)local_798 + lVar19 + 8);
    uVar22 = *(undefined8 *)((long)local_798 + lVar19);
    *(undefined8 *)((long)local_798 + lVar19 + 0x10) = 0;
    *(undefined8 *)((long)local_798 + lVar19 + 8) = 0;
    *(undefined8 *)((long)local_798 + lVar19) = 0;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4d0) = uVar20;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4c8) = uVar23;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4c0) = uVar22;
    uVar23 = *(undefined8 *)((long)local_798 + lVar19 + 0x20);
    uVar22 = *(undefined8 *)((long)local_798 + lVar19 + 0x18);
    uVar20 = *(undefined8 *)((long)local_798 + lVar19 + 0x28);
    lVar2 = lVar19 + 0x30;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4e8) = 0;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4e0) = 0;
    *(undefined8 *)((long)local_798 + lVar19 + 0x28) = 0;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4e0) = uVar23;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4d8) = uVar22;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x4e8) = uVar20;
    *(undefined8 *)((long)local_798 + lVar19 + 0x20) = 0;
    *(undefined8 *)((long)local_798 + lVar19 + 0x18) = 0;
    lVar19 = lVar2;
  } while (lVar2 != 0x330);
  lVar19 = 0;
  do {
    *(undefined8 *)((long)plVar18 + lVar19 + 0x800) = 0;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x7f8) = 0;
    uVar20 = *(undefined8 *)((long)local_468 + lVar19 + 0x10);
    uVar23 = *(undefined8 *)((long)local_468 + lVar19 + 8);
    uVar22 = *(undefined8 *)((long)local_468 + lVar19);
    *(undefined8 *)((long)local_468 + lVar19 + 0x10) = 0;
    *(undefined8 *)((long)local_468 + lVar19 + 8) = 0;
    *(undefined8 *)((long)local_468 + lVar19) = 0;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x800) = uVar20;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x7f8) = uVar23;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x7f0) = uVar22;
    uVar23 = *(undefined8 *)((long)local_468 + lVar19 + 0x20);
    uVar22 = *(undefined8 *)((long)local_468 + lVar19 + 0x18);
    uVar20 = *(undefined8 *)((long)local_468 + lVar19 + 0x28);
    lVar2 = lVar19 + 0x30;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x818) = 0;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x810) = 0;
    *(undefined8 *)((long)local_468 + lVar19 + 0x28) = 0;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x810) = uVar23;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x808) = uVar22;
    *(undefined8 *)((long)plVar18 + lVar19 + 0x818) = uVar20;
    *(undefined8 *)((long)local_468 + lVar19 + 0x20) = 0;
    *(undefined8 *)((long)local_468 + lVar19 + 0x18) = 0;
    lVar14 = lStack_70;
    lVar13 = local_78;
    lVar12 = local_80;
    lVar11 = lStack_88;
    lVar10 = local_90;
    lVar9 = local_128;
    lVar8 = lStack_130;
    lVar7 = local_138;
    lVar19 = lVar2;
  } while (lVar2 != 0x330);
  local_138 = 0;
  lStack_130 = 0;
  local_128 = 0;
  plVar18[0x165] = lVar8;
  plVar18[0x164] = lVar7;
  plVar18[0x166] = lVar9;
  plVar18[0x16c] = lStack_f8;
  plVar18[0x16b] = local_100;
  plVar18[0x16e] = lStack_e8;
  plVar18[0x16d] = local_f0;
  plVar18[0x168] = lStack_118;
  plVar18[0x167] = local_120;
  plVar18[0x16a] = lStack_108;
  plVar18[0x169] = local_110;
  bVar15 = false;
  bVar16 = false;
  bVar17 = false;
  if (0.5 <= param_2) {
    bVar15 = false;
    bVar16 = false;
    bVar17 = true;
    if (!NAN(param_2)) {
      bVar15 = param_2 < 1.0;
      bVar16 = param_2 == 1.0;
      bVar17 = false;
    }
  }
  plVar18[0x176] = lStack_a8;
  plVar18[0x175] = local_b0;
  plVar18[0x178] = lStack_98;
  plVar18[0x177] = local_a0;
  lStack_88 = 0;
  local_90 = 0;
  local_80 = 0;
  plVar18[0x172] = lStack_c8;
  plVar18[0x171] = local_d0;
  plVar18[0x174] = lStack_b8;
  plVar18[0x173] = local_c0;
  local_78 = 0;
  lStack_70 = 0;
  plVar18[0x170] = lStack_d8;
  plVar18[0x16f] = local_e0;
  fVar21 = 0.74;
  if (bVar16 || bVar15 != bVar17) {
    fVar21 = param_2;
  }
  plVar18[0x17a] = lVar11;
  plVar18[0x179] = lVar10;
  plVar18[0x17b] = lVar12;
  plVar18[0x17d] = lVar14;
  plVar18[0x17c] = lVar13;
  *(undefined4 *)(plVar18 + 0x17e) = local_68;
                    /* try { // try from 00b4e2c8 to 00b4e2d3 has its CatchHandler @ 00b4e3d4 */
  FUN_00e65fc0(&local_c70,(double)(fVar21 / local_c40[0]),plVar18 + 3);
  plVar6 = local_c68;
  uVar3 = local_c70;
  local_c70 = 0;
  local_c68 = (long *)0x0;
  lVar19 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1);
  if (lVar19 == 0) {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    FUN_01910a4c(plVar18);
  }
  plVar18 = local_c68;
  if ((local_c68 != (long *)0x0) &&
     (lVar19 = FUN_0192a880(0xffffffffffffffff,local_c68 + 1), lVar19 == 0)) {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    FUN_01910a4c(plVar18);
  }
  *param_1 = uVar3;
  param_1[1] = (ulong)plVar6;
  FUN_00b4e47c(local_c40);
  FUN_006df418(auStack_58,local_60[0]);
  return;
}


// ==== 00b4e47c  FUN_00b4e47c  size=276

void FUN_00b4e47c(long param_1)

{
  byte bVar1;
  void *pvVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pvVar2 = *(void **)(param_1 + 0xbd0);
  *(undefined8 *)(param_1 + 0xbd0) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xbc8);
  *(undefined8 *)(param_1 + 0xbc8) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xbb0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 3000) = pvVar2;
    free(pvVar2);
  }
  pbVar4 = *(byte **)(param_1 + 0xb08);
  if (pbVar4 != (byte *)0x0) {
    pbVar3 = *(byte **)(param_1 + 0xb10);
    pbVar5 = pbVar4;
    if (pbVar3 != pbVar4) {
      do {
        pbVar5 = pbVar3 + -0xd0;
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar3 + -0xc0));
        }
        pbVar3 = pbVar5;
      } while (pbVar4 != pbVar5);
      pbVar5 = *(byte **)(param_1 + 0xb08);
    }
    *(byte **)(param_1 + 0xb10) = pbVar4;
    free(pbVar5);
  }
  FUN_00b4f748(param_1 + 0x7d8);
  FUN_00b4f748(param_1 + 0x4a8);
  pvVar2 = *(void **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00b4f97c(pvVar2);
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00b4f97c(pvVar2);
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    free(*(void **)(param_1 + 0x30));
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x18));
    return;
  }
  return;
}


