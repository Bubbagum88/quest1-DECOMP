// cxx-runtime-and-libs part 12 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00335008  _INIT_40  [symbol]
//   00336df4  _INIT_41  [symbol]
//   003377c4  _INIT_42  [symbol]
//   0033ac8c  _INIT_43  [symbol]
//   0033c614  _INIT_44  [symbol]
//   0033ec80  _INIT_45  [symbol]
//   0033fe44  _INIT_46  [symbol]
//   003408f4  _INIT_47  [symbol]
//   0034093c  _INIT_48  [symbol]
//   00340e80  _INIT_49  [symbol]
//   002ca884  _INIT_5  [symbol]
//   003412bc  _INIT_50  [symbol]
//   00342790  _INIT_51  [symbol]
//   00342f34  _INIT_52  [symbol]
//   0034db1c  _INIT_53  [symbol]
//   00358e70  _INIT_54  [symbol]
//   0035bd94  _INIT_55  [symbol]
//   0035d498  _INIT_56  [symbol]
//   0035f130  _INIT_57  [symbol]
//   00365abc  _INIT_58  [symbol]
//   003657d4  _INIT_59  [symbol]
//   002cb894  _INIT_6  [symbol]
//   00368f74  _INIT_60  [symbol]
//   0036bf14  _INIT_61  [symbol]
//   0036c838  _INIT_62  [symbol]
//   0036dd40  _INIT_63  [symbol]
//   00373708  _INIT_64  [symbol]
//   00374414  _INIT_65  [symbol]
//   003794f4  _INIT_66  [symbol]
//   00379930  _INIT_67  [symbol]
//   0037a6e4  _INIT_68  [symbol]
//   00382004  _INIT_69  [symbol]
//   002cb8bc  _INIT_7  [symbol]
//   003835a4  _INIT_70  [symbol]
//   00385000  _INIT_71  [symbol]
//   0038dce0  _INIT_72  [symbol]
//   0038e11c  _INIT_73  [symbol]
//   0038ef4c  _INIT_74  [symbol]
//   0039dfd8  _INIT_75  [symbol]
//   003a391c  _INIT_76  [symbol]
//   003a1cc0  _INIT_77  [symbol]
//   003bbd8c  _INIT_78  [symbol]
//   003c3104  _INIT_79  [symbol]
//   002ca8d8  _INIT_8  [symbol]
//   003c6aa4  _INIT_80  [symbol]

// ==== 00335008  _INIT_40  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_40(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 extraout_x1;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar8 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar11._8_8_ = extraout_var;
  auVar11._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar8;
  auVar4._0_8_ = uVar12;
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052bb48,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052bb48);
  uRam000000000052bb78 = _UNK_0020f548;
  _DAT_0052bb70 = _DAT_0020f540;
  uRam000000000052bb88 = _UNK_0020efd8;
  _DAT_0052bb80 = _DAT_0020efd0;
  uRam000000000052bb98 = _UNK_0020ef78;
  _DAT_0052bb90 = _DAT_0020ef70;
  uRam000000000052bba8 = _UNK_0020f518;
  _DAT_0052bba0 = _DAT_0020f510;
  uRam000000000052bbb8 = _UNK_0020f5e8;
  _DAT_0052bbb0 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_0052bbd0 = 0;
  DAT_0052bbd8 = 0;
  uRam000000000052bbc8 = _UNK_0020f138;
  _DAT_0052bbc0 = _DAT_0020f130;
  DAT_0052bbe8 = (undefined8 *)0x0;
  DAT_0052bbf0 = (undefined8 *)0x0;
  DAT_0052bbe0 = (undefined8 *)0x0;
  DAT_0052bbe0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_0052bbe8 = DAT_0052bbe0 + 8;
  DAT_0052bbe0[1] = 0;
  *DAT_0052bbe0 = 0;
  DAT_0052bbe0[3] = 0;
  DAT_0052bbe0[2] = 0;
  DAT_0052bbe0[5] = 0;
  DAT_0052bbe0[4] = 0;
  DAT_0052bbe0[7] = 0;
  DAT_0052bbe0[6] = 0;
  DAT_0052bbf0 = DAT_0052bbe8;
  __cxa_atexit(FUN_002ca228,&DAT_0052bbe0);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam000000000052bc18 = auVar11._8_8_;
  _DAT_0052bc10 = auVar11._0_8_;
  uRam000000000052bc08 = _UNK_0020ef18;
  _DAT_0052bc00 = _DAT_0020ef10;
  uRam000000000052bc28 = _UNK_0020f578;
  _DAT_0052bc20 = _DAT_0020f570;
  uRam000000000052bc38 = _UNK_0020f478;
  _DAT_0052bc30 = _DAT_0020f470;
  uRam000000000052bc48 = _UNK_0020f628;
  _DAT_0052bc40 = _DAT_0020f620;
  DAT_0052bc58 = 0;
  DAT_0052bc50 = DAT_0020f7d8;
  DAT_0052bc60 = 0;
  DAT_0052bc68 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 003351a0 to 003351ab has its CatchHandler @ 003352d4 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052bc78 = uStack_510;
  _DAT_0052bc70 = local_518;
  uVar8 = local_518;
  uVar9 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar8 = extraout_d0_00;
    uVar9 = extraout_var_00;
  }
  auVar3._8_8_ = uVar9;
  auVar3._0_8_ = uVar8;
  FUN_002ca5f0(auVar3,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar7,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003351dc to 003351e7 has its CatchHandler @ 003352d0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052bc88 = uStack_510;
  _DAT_0052bc80 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052bc98 = _UNK_0020f028;
  _DAT_0052bc90 = _DAT_0020f020;
  uRam000000000052bca8 = _UNK_0020f188;
  _DAT_0052bca0 = _DAT_0020f180;
  uRam000000000052bcb8 = _UNK_0020f688;
  _DAT_0052bcb0 = _DAT_0020f680;
  uRam000000000052bcc8 = _UNK_0020f398;
  _DAT_0052bcc0 = _DAT_0020f390;
  uRam000000000052bcd8 = _UNK_0020f298;
  _DAT_0052bcd0 = _DAT_0020f290;
  uRam000000000052bce8 = _UNK_0020f148;
  _DAT_0052bce0 = _DAT_0020f140;
  DAT_0052bcf0 = DAT_0020f930;
  DAT_0052bd00 = DAT_0020f6e0;
  DAT_0052bd08 = 0;
  DAT_0052bcf8 = 0;
  uRam000000000052bd18 = _UNK_0020f588;
  _DAT_0052bd10 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00336df4  _INIT_41  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_41(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052bd48 = _UNK_0020f548;
  _DAT_0052bd40 = _DAT_0020f540;
  uRam000000000052bd58 = _UNK_0020efd8;
  _DAT_0052bd50 = _DAT_0020efd0;
  uRam000000000052bd68 = _UNK_0020ef78;
  _DAT_0052bd60 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052bd78 = _UNK_0020f518;
  _DAT_0052bd70 = _DAT_0020f510;
  uRam000000000052bd88 = _UNK_0020f5e8;
  _DAT_0052bd80 = _DAT_0020f5e0;
  uRam000000000052bd98 = _UNK_0020f138;
  _DAT_0052bd90 = _DAT_0020f130;
  DAT_0052bda0 = 0;
  DAT_0052bda8 = 0;
  DAT_0052bdb8 = (undefined8 *)0x0;
  DAT_0052bdc0 = (undefined8 *)0x0;
  DAT_0052bdb0 = (undefined8 *)0x0;
  DAT_0052bdb0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052bdb8 = DAT_0052bdb0 + 8;
  DAT_0052bdb0[1] = 0;
  *DAT_0052bdb0 = 0;
  DAT_0052bdb0[3] = 0;
  DAT_0052bdb0[2] = 0;
  DAT_0052bdb0[5] = 0;
  DAT_0052bdb0[4] = 0;
  DAT_0052bdb0[7] = 0;
  DAT_0052bdb0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052bdc0 = DAT_0052bdb8;
  __cxa_atexit(FUN_002ca228,&DAT_0052bdb0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052bde8 = auVar10._8_8_;
  _DAT_0052bde0 = auVar10._0_8_;
  uRam000000000052bdd8 = _UNK_0020ef18;
  _DAT_0052bdd0 = _DAT_0020ef10;
  uRam000000000052bdf8 = _UNK_0020f578;
  _DAT_0052bdf0 = _DAT_0020f570;
  uRam000000000052be08 = _UNK_0020f478;
  _DAT_0052be00 = _DAT_0020f470;
  uRam000000000052be18 = _UNK_0020f628;
  _DAT_0052be10 = _DAT_0020f620;
  DAT_0052be28 = 0;
  DAT_0052be20 = DAT_0020f7d8;
  DAT_0052be30 = 0;
  DAT_0052be38 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00336f48 to 00336f53 has its CatchHandler @ 003370c0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052be48 = uStack_510;
  _DAT_0052be40 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00336f84 to 00336f8f has its CatchHandler @ 003370bc */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052be58 = uStack_510;
  _DAT_0052be50 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052be68 = _UNK_0020f028;
  _DAT_0052be60 = _DAT_0020f020;
  uRam000000000052be78 = _UNK_0020f188;
  _DAT_0052be70 = _DAT_0020f180;
  uRam000000000052be88 = _UNK_0020f688;
  _DAT_0052be80 = _DAT_0020f680;
  uRam000000000052be98 = _UNK_0020f398;
  _DAT_0052be90 = _DAT_0020f390;
  uRam000000000052bea8 = _UNK_0020f298;
  _DAT_0052bea0 = _DAT_0020f290;
  uRam000000000052beb8 = _UNK_0020f148;
  _DAT_0052beb0 = _DAT_0020f140;
  DAT_0052bec0 = DAT_0020f930;
  DAT_0052bed0 = DAT_0020f6e0;
  DAT_0052bed8 = 0;
  DAT_0052bec8 = 0;
  uRam000000000052bee8 = _UNK_0020f588;
  _DAT_0052bee0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052bef0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052bef0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003377c4  _INIT_42  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_42(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052bf28 = _UNK_0020f548;
  _DAT_0052bf20 = _DAT_0020f540;
  uRam000000000052bf38 = _UNK_0020efd8;
  _DAT_0052bf30 = _DAT_0020efd0;
  uRam000000000052bf48 = _UNK_0020ef78;
  _DAT_0052bf40 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052bf58 = _UNK_0020f518;
  _DAT_0052bf50 = _DAT_0020f510;
  uRam000000000052bf68 = _UNK_0020f5e8;
  _DAT_0052bf60 = _DAT_0020f5e0;
  uRam000000000052bf78 = _UNK_0020f138;
  _DAT_0052bf70 = _DAT_0020f130;
  DAT_0052bf80 = 0;
  DAT_0052bf88 = 0;
  DAT_0052bf98 = (undefined8 *)0x0;
  DAT_0052bfa0 = (undefined8 *)0x0;
  DAT_0052bf90 = (undefined8 *)0x0;
  DAT_0052bf90 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052bf98 = DAT_0052bf90 + 8;
  DAT_0052bf90[1] = 0;
  *DAT_0052bf90 = 0;
  DAT_0052bf90[3] = 0;
  DAT_0052bf90[2] = 0;
  DAT_0052bf90[5] = 0;
  DAT_0052bf90[4] = 0;
  DAT_0052bf90[7] = 0;
  DAT_0052bf90[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052bfa0 = DAT_0052bf98;
  __cxa_atexit(FUN_002ca228,&DAT_0052bf90);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052bfc8 = auVar10._8_8_;
  _DAT_0052bfc0 = auVar10._0_8_;
  _DAT_0052bfb8 = _UNK_0020ef18;
  _DAT_0052bfb0 = _DAT_0020ef10;
  uRam000000000052bfd8 = _UNK_0020f578;
  _DAT_0052bfd0 = _DAT_0020f570;
  uRam000000000052bfe8 = _UNK_0020f478;
  _DAT_0052bfe0 = _DAT_0020f470;
  uRam000000000052bff8 = _UNK_0020f628;
  _DAT_0052bff0 = _DAT_0020f620;
  DAT_0052c008 = 0;
  DAT_0052c000 = DAT_0020f7d8;
  DAT_0052c010 = 0;
  DAT_0052c018 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00337918 to 00337923 has its CatchHandler @ 00337a90 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c028 = uStack_510;
  _DAT_0052c020 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00337954 to 0033795f has its CatchHandler @ 00337a8c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c038 = uStack_510;
  _DAT_0052c030 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052c048 = _UNK_0020f028;
  _DAT_0052c040 = _DAT_0020f020;
  uRam000000000052c058 = _UNK_0020f188;
  _DAT_0052c050 = _DAT_0020f180;
  uRam000000000052c068 = _UNK_0020f688;
  _DAT_0052c060 = _DAT_0020f680;
  uRam000000000052c078 = _UNK_0020f398;
  _DAT_0052c070 = _DAT_0020f390;
  uRam000000000052c088 = _UNK_0020f298;
  _DAT_0052c080 = _DAT_0020f290;
  uRam000000000052c098 = _UNK_0020f148;
  _DAT_0052c090 = _DAT_0020f140;
  DAT_0052c0a0 = DAT_0020f930;
  DAT_0052c0b0 = DAT_0020f6e0;
  DAT_0052c0b8 = 0;
  DAT_0052c0a8 = 0;
  uRam000000000052c0c8 = _UNK_0020f588;
  _DAT_0052c0c0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052c0d0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052c0d0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033ac8c  _INIT_43  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_43(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052c108 = _UNK_0020f548;
  _DAT_0052c100 = _DAT_0020f540;
  uRam000000000052c118 = _UNK_0020efd8;
  _DAT_0052c110 = _DAT_0020efd0;
  uRam000000000052c128 = _UNK_0020ef78;
  _DAT_0052c120 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052c138 = _UNK_0020f518;
  _DAT_0052c130 = _DAT_0020f510;
  uRam000000000052c148 = _UNK_0020f5e8;
  _DAT_0052c140 = _DAT_0020f5e0;
  uRam000000000052c158 = _UNK_0020f138;
  _DAT_0052c150 = _DAT_0020f130;
  DAT_0052c160 = 0;
  DAT_0052c168 = 0;
  DAT_0052c178 = (undefined8 *)0x0;
  DAT_0052c180 = (undefined8 *)0x0;
  DAT_0052c170 = (undefined8 *)0x0;
  DAT_0052c170 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052c178 = DAT_0052c170 + 8;
  DAT_0052c170[1] = 0;
  *DAT_0052c170 = 0;
  DAT_0052c170[3] = 0;
  DAT_0052c170[2] = 0;
  DAT_0052c170[5] = 0;
  DAT_0052c170[4] = 0;
  DAT_0052c170[7] = 0;
  DAT_0052c170[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052c180 = DAT_0052c178;
  __cxa_atexit(FUN_002ca228,&DAT_0052c170);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052c1a8 = auVar10._8_8_;
  _DAT_0052c1a0 = auVar10._0_8_;
  uRam000000000052c198 = _UNK_0020ef18;
  _DAT_0052c190 = _DAT_0020ef10;
  uRam000000000052c1b8 = _UNK_0020f578;
  _DAT_0052c1b0 = _DAT_0020f570;
  uRam000000000052c1c8 = _UNK_0020f478;
  _DAT_0052c1c0 = _DAT_0020f470;
  uRam000000000052c1d8 = _UNK_0020f628;
  _DAT_0052c1d0 = _DAT_0020f620;
  DAT_0052c1e8 = 0;
  DAT_0052c1e0 = DAT_0020f7d8;
  DAT_0052c1f0 = 0;
  DAT_0052c1f8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0033ade0 to 0033adeb has its CatchHandler @ 0033af58 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c208 = uStack_510;
  _DAT_0052c200 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0033ae1c to 0033ae27 has its CatchHandler @ 0033af54 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c218 = uStack_510;
  _DAT_0052c210 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052c228 = _UNK_0020f028;
  _DAT_0052c220 = _DAT_0020f020;
  uRam000000000052c238 = _UNK_0020f188;
  _DAT_0052c230 = _DAT_0020f180;
  uRam000000000052c248 = _UNK_0020f688;
  _DAT_0052c240 = _DAT_0020f680;
  uRam000000000052c258 = _UNK_0020f398;
  _DAT_0052c250 = _DAT_0020f390;
  uRam000000000052c268 = _UNK_0020f298;
  _DAT_0052c260 = _DAT_0020f290;
  uRam000000000052c278 = _UNK_0020f148;
  _DAT_0052c270 = _DAT_0020f140;
  DAT_0052c280 = DAT_0020f930;
  DAT_0052c290 = DAT_0020f6e0;
  DAT_0052c298 = 0;
  DAT_0052c288 = 0;
  uRam000000000052c2a8 = _UNK_0020f588;
  _DAT_0052c2a0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052c2b0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052c2b0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033c614  _INIT_44  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_44(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 extraout_x1;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar8 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar11._8_8_ = extraout_var;
  auVar11._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar8;
  auVar4._0_8_ = uVar12;
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052c2e0,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052c2e0);
  uRam000000000052c318 = _UNK_0020f548;
  _DAT_0052c310 = _DAT_0020f540;
  uRam000000000052c328 = _UNK_0020efd8;
  _DAT_0052c320 = _DAT_0020efd0;
  uRam000000000052c338 = _UNK_0020ef78;
  _DAT_0052c330 = _DAT_0020ef70;
  uRam000000000052c348 = _UNK_0020f518;
  _DAT_0052c340 = _DAT_0020f510;
  uRam000000000052c358 = _UNK_0020f5e8;
  _DAT_0052c350 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_0052c370 = 0;
  DAT_0052c378 = 0;
  uRam000000000052c368 = _UNK_0020f138;
  _DAT_0052c360 = _DAT_0020f130;
  DAT_0052c388 = (undefined8 *)0x0;
  DAT_0052c390 = (undefined8 *)0x0;
  DAT_0052c380 = (undefined8 *)0x0;
  DAT_0052c380 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_0052c388 = DAT_0052c380 + 8;
  DAT_0052c380[1] = 0;
  *DAT_0052c380 = 0;
  DAT_0052c380[3] = 0;
  DAT_0052c380[2] = 0;
  DAT_0052c380[5] = 0;
  DAT_0052c380[4] = 0;
  DAT_0052c380[7] = 0;
  DAT_0052c380[6] = 0;
  DAT_0052c390 = DAT_0052c388;
  __cxa_atexit(FUN_002ca228,&DAT_0052c380);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam000000000052c3b8 = auVar11._8_8_;
  _DAT_0052c3b0 = auVar11._0_8_;
  uRam000000000052c3a8 = _UNK_0020ef18;
  _DAT_0052c3a0 = _DAT_0020ef10;
  uRam000000000052c3c8 = _UNK_0020f578;
  _DAT_0052c3c0 = _DAT_0020f570;
  uRam000000000052c3d8 = _UNK_0020f478;
  _DAT_0052c3d0 = _DAT_0020f470;
  uRam000000000052c3e8 = _UNK_0020f628;
  _DAT_0052c3e0 = _DAT_0020f620;
  DAT_0052c3f8 = 0;
  DAT_0052c3f0 = DAT_0020f7d8;
  DAT_0052c400 = 0;
  DAT_0052c408 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 0033c7ac to 0033c7b7 has its CatchHandler @ 0033c8e0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c418 = uStack_510;
  _DAT_0052c410 = local_518;
  uVar8 = local_518;
  uVar9 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar8 = extraout_d0_00;
    uVar9 = extraout_var_00;
  }
  auVar3._8_8_ = uVar9;
  auVar3._0_8_ = uVar8;
  FUN_002ca5f0(auVar3,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar7,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 0033c7e8 to 0033c7f3 has its CatchHandler @ 0033c8dc */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c428 = uStack_510;
  _DAT_0052c420 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052c438 = _UNK_0020f028;
  _DAT_0052c430 = _DAT_0020f020;
  uRam000000000052c448 = _UNK_0020f188;
  _DAT_0052c440 = _DAT_0020f180;
  uRam000000000052c458 = _UNK_0020f688;
  _DAT_0052c450 = _DAT_0020f680;
  uRam000000000052c468 = _UNK_0020f398;
  _DAT_0052c460 = _DAT_0020f390;
  uRam000000000052c478 = _UNK_0020f298;
  _DAT_0052c470 = _DAT_0020f290;
  uRam000000000052c488 = _UNK_0020f148;
  _DAT_0052c480 = _DAT_0020f140;
  DAT_0052c490 = DAT_0020f930;
  DAT_0052c4a0 = DAT_0020f6e0;
  DAT_0052c4a8 = 0;
  DAT_0052c498 = 0;
  uRam000000000052c4b8 = _UNK_0020f588;
  _DAT_0052c4b0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033ec80  _INIT_45  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_45(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052c4c8 = _UNK_0020f548;
  _DAT_0052c4c0 = _DAT_0020f540;
  uRam000000000052c4d8 = _UNK_0020efd8;
  _DAT_0052c4d0 = _DAT_0020efd0;
  uRam000000000052c4e8 = _UNK_0020ef78;
  _DAT_0052c4e0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052c4f8 = _UNK_0020f518;
  _DAT_0052c4f0 = _DAT_0020f510;
  uRam000000000052c508 = _UNK_0020f5e8;
  _DAT_0052c500 = _DAT_0020f5e0;
  uRam000000000052c518 = _UNK_0020f138;
  _DAT_0052c510 = _DAT_0020f130;
  DAT_0052c520 = 0;
  DAT_0052c528 = 0;
  DAT_0052c538 = (undefined8 *)0x0;
  DAT_0052c540 = (undefined8 *)0x0;
  DAT_0052c530 = (undefined8 *)0x0;
  DAT_0052c530 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052c538 = DAT_0052c530 + 8;
  DAT_0052c530[1] = 0;
  *DAT_0052c530 = 0;
  DAT_0052c530[3] = 0;
  DAT_0052c530[2] = 0;
  DAT_0052c530[5] = 0;
  DAT_0052c530[4] = 0;
  DAT_0052c530[7] = 0;
  DAT_0052c530[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052c540 = DAT_0052c538;
  __cxa_atexit(FUN_002ca228,&DAT_0052c530);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052c568 = auVar10._8_8_;
  _DAT_0052c560 = auVar10._0_8_;
  uRam000000000052c558 = _UNK_0020ef18;
  _DAT_0052c550 = _DAT_0020ef10;
  uRam000000000052c578 = _UNK_0020f578;
  _DAT_0052c570 = _DAT_0020f570;
  uRam000000000052c588 = _UNK_0020f478;
  _DAT_0052c580 = _DAT_0020f470;
  uRam000000000052c598 = _UNK_0020f628;
  _DAT_0052c590 = _DAT_0020f620;
  DAT_0052c5a8 = 0;
  DAT_0052c5a0 = DAT_0020f7d8;
  DAT_0052c5b0 = 0;
  DAT_0052c5b8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0033edd4 to 0033eddf has its CatchHandler @ 0033ef4c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c5c8 = uStack_510;
  _DAT_0052c5c0 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0033ee10 to 0033ee1b has its CatchHandler @ 0033ef48 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c5d8 = uStack_510;
  _DAT_0052c5d0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052c5e8 = _UNK_0020f028;
  _DAT_0052c5e0 = _DAT_0020f020;
  uRam000000000052c5f8 = _UNK_0020f188;
  _DAT_0052c5f0 = _DAT_0020f180;
  uRam000000000052c608 = _UNK_0020f688;
  _DAT_0052c600 = _DAT_0020f680;
  uRam000000000052c618 = _UNK_0020f398;
  _DAT_0052c610 = _DAT_0020f390;
  uRam000000000052c628 = _UNK_0020f298;
  _DAT_0052c620 = _DAT_0020f290;
  uRam000000000052c638 = _UNK_0020f148;
  _DAT_0052c630 = _DAT_0020f140;
  DAT_0052c640 = DAT_0020f930;
  DAT_0052c650 = DAT_0020f6e0;
  DAT_0052c658 = 0;
  DAT_0052c648 = 0;
  uRam000000000052c668 = _UNK_0020f588;
  _DAT_0052c660 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052c670,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052c670,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033fe44  _INIT_46  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_46(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052c6a8 = _UNK_0020f548;
  _DAT_0052c6a0 = _DAT_0020f540;
  uRam000000000052c6b8 = _UNK_0020efd8;
  _DAT_0052c6b0 = _DAT_0020efd0;
  uRam000000000052c6c8 = _UNK_0020ef78;
  _DAT_0052c6c0 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052c6d8 = _UNK_0020f518;
  _DAT_0052c6d0 = _DAT_0020f510;
  uRam000000000052c6e8 = _UNK_0020f5e8;
  _DAT_0052c6e0 = _DAT_0020f5e0;
  uRam000000000052c6f8 = _UNK_0020f138;
  _DAT_0052c6f0 = _DAT_0020f130;
  DAT_0052c700 = 0;
  DAT_0052c708 = 0;
  DAT_0052c718 = (undefined8 *)0x0;
  DAT_0052c720 = (undefined8 *)0x0;
  DAT_0052c710 = (undefined8 *)0x0;
  DAT_0052c710 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052c718 = DAT_0052c710 + 8;
  DAT_0052c710[1] = 0;
  *DAT_0052c710 = 0;
  DAT_0052c710[3] = 0;
  DAT_0052c710[2] = 0;
  DAT_0052c710[5] = 0;
  DAT_0052c710[4] = 0;
  DAT_0052c710[7] = 0;
  DAT_0052c710[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052c720 = DAT_0052c718;
  __cxa_atexit(FUN_002ca228,&DAT_0052c710);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052c748 = auVar8._8_8_;
  _DAT_0052c740 = auVar8._0_8_;
  uRam000000000052c738 = _UNK_0020ef18;
  _DAT_0052c730 = _DAT_0020ef10;
  uRam000000000052c758 = _UNK_0020f578;
  _DAT_0052c750 = _DAT_0020f570;
  uRam000000000052c768 = _UNK_0020f478;
  _DAT_0052c760 = _DAT_0020f470;
  uRam000000000052c778 = _UNK_0020f628;
  _DAT_0052c770 = _DAT_0020f620;
  DAT_0052c788 = 0;
  DAT_0052c780 = DAT_0020f7d8;
  DAT_0052c790 = 0;
  DAT_0052c798 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0033ff94 to 0033ff9f has its CatchHandler @ 003400c4 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052c7a8 = uStack_38;
  _DAT_0052c7a0 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0033ffd0 to 0033ffdb has its CatchHandler @ 003400c0 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052c7b8 = uStack_38;
  _DAT_0052c7b0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052c7c8 = _UNK_0020f028;
  _DAT_0052c7c0 = _DAT_0020f020;
  uRam000000000052c7d8 = _UNK_0020f188;
  _DAT_0052c7d0 = _DAT_0020f180;
  uRam000000000052c7e8 = _UNK_0020f688;
  _DAT_0052c7e0 = _DAT_0020f680;
  uRam000000000052c7f8 = _UNK_0020f398;
  _DAT_0052c7f0 = _DAT_0020f390;
  uRam000000000052c808 = _UNK_0020f298;
  _DAT_0052c800 = _DAT_0020f290;
  uRam000000000052c818 = _UNK_0020f148;
  _DAT_0052c810 = _DAT_0020f140;
  DAT_0052c820 = DAT_0020f930;
  DAT_0052c830 = DAT_0020f6e0;
  DAT_0052c838 = 0;
  DAT_0052c828 = 0;
  uRam000000000052c848 = _UNK_0020f588;
  _DAT_0052c840 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003408f4  _INIT_47  size=72

void _INIT_47(void)

{
  if ((DAT_0052ca40 & 1) == 0) {
    DAT_0052ca3c = 0x3f800000;
    DAT_0052ca28 = 0x3f800000;
    DAT_0052ca14 = 0x3f800000;
    DAT_0052ca00 = 0x3f800000;
    DAT_0052ca0c = 0;
    DAT_0052ca04 = 0;
    DAT_0052ca18 = 0;
    DAT_0052ca20 = 0;
    DAT_0052ca34 = 0;
    DAT_0052ca2c = 0;
    DAT_0052ca40 = 1;
  }
  return;
}


// ==== 0034093c  _INIT_48  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_48(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052c858 = _UNK_0020f548;
  _DAT_0052c850 = _DAT_0020f540;
  uRam000000000052c868 = _UNK_0020efd8;
  _DAT_0052c860 = _DAT_0020efd0;
  uRam000000000052c878 = _UNK_0020ef78;
  _DAT_0052c870 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052c888 = _UNK_0020f518;
  _DAT_0052c880 = _DAT_0020f510;
  uRam000000000052c898 = _UNK_0020f5e8;
  _DAT_0052c890 = _DAT_0020f5e0;
  uRam000000000052c8a8 = _UNK_0020f138;
  _DAT_0052c8a0 = _DAT_0020f130;
  DAT_0052c8b0 = 0;
  DAT_0052c8b8 = 0;
  DAT_0052c8c8 = (undefined8 *)0x0;
  DAT_0052c8d0 = (undefined8 *)0x0;
  DAT_0052c8c0 = (undefined8 *)0x0;
  DAT_0052c8c0 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052c8c8 = DAT_0052c8c0 + 8;
  DAT_0052c8c0[1] = 0;
  *DAT_0052c8c0 = 0;
  DAT_0052c8c0[3] = 0;
  DAT_0052c8c0[2] = 0;
  DAT_0052c8c0[5] = 0;
  DAT_0052c8c0[4] = 0;
  DAT_0052c8c0[7] = 0;
  DAT_0052c8c0[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052c8d0 = DAT_0052c8c8;
  __cxa_atexit(FUN_002ca228,&DAT_0052c8c0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052c8f8 = auVar8._8_8_;
  _DAT_0052c8f0 = auVar8._0_8_;
  uRam000000000052c8e8 = _UNK_0020ef18;
  _DAT_0052c8e0 = _DAT_0020ef10;
  uRam000000000052c908 = _UNK_0020f578;
  _DAT_0052c900 = _DAT_0020f570;
  uRam000000000052c918 = _UNK_0020f478;
  _DAT_0052c910 = _DAT_0020f470;
  uRam000000000052c928 = _UNK_0020f628;
  _DAT_0052c920 = _DAT_0020f620;
  DAT_0052c938 = 0;
  DAT_0052c930 = DAT_0020f7d8;
  DAT_0052c940 = 0;
  DAT_0052c948 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00340a8c to 00340a97 has its CatchHandler @ 00340bbc */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052c958 = uStack_38;
  _DAT_0052c950 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00340ac8 to 00340ad3 has its CatchHandler @ 00340bb8 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052c968 = uStack_38;
  _DAT_0052c960 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052c978 = _UNK_0020f028;
  _DAT_0052c970 = _DAT_0020f020;
  uRam000000000052c988 = _UNK_0020f188;
  _DAT_0052c980 = _DAT_0020f180;
  uRam000000000052c998 = _UNK_0020f688;
  _DAT_0052c990 = _DAT_0020f680;
  uRam000000000052c9a8 = _UNK_0020f398;
  _DAT_0052c9a0 = _DAT_0020f390;
  uRam000000000052c9b8 = _UNK_0020f298;
  _DAT_0052c9b0 = _DAT_0020f290;
  uRam000000000052c9c8 = _UNK_0020f148;
  _DAT_0052c9c0 = _DAT_0020f140;
  DAT_0052c9d0 = DAT_0020f930;
  DAT_0052c9e0 = DAT_0020f6e0;
  DAT_0052c9e8 = 0;
  DAT_0052c9d8 = 0;
  uRam000000000052c9f8 = _UNK_0020f588;
  _DAT_0052c9f0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00340e80  _INIT_49  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_49(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052ca58 = _UNK_0020f548;
  _DAT_0052ca50 = _DAT_0020f540;
  uRam000000000052ca68 = _UNK_0020efd8;
  _DAT_0052ca60 = _DAT_0020efd0;
  uRam000000000052ca78 = _UNK_0020ef78;
  _DAT_0052ca70 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052ca88 = _UNK_0020f518;
  _DAT_0052ca80 = _DAT_0020f510;
  uRam000000000052ca98 = _UNK_0020f5e8;
  _DAT_0052ca90 = _DAT_0020f5e0;
  uRam000000000052caa8 = _UNK_0020f138;
  _DAT_0052caa0 = _DAT_0020f130;
  DAT_0052cab0 = 0;
  DAT_0052cab8 = 0;
  DAT_0052cac8 = (undefined8 *)0x0;
  DAT_0052cad0 = (undefined8 *)0x0;
  DAT_0052cac0 = (undefined8 *)0x0;
  DAT_0052cac0 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052cac8 = DAT_0052cac0 + 8;
  DAT_0052cac0[1] = 0;
  *DAT_0052cac0 = 0;
  DAT_0052cac0[3] = 0;
  DAT_0052cac0[2] = 0;
  DAT_0052cac0[5] = 0;
  DAT_0052cac0[4] = 0;
  DAT_0052cac0[7] = 0;
  DAT_0052cac0[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052cad0 = DAT_0052cac8;
  __cxa_atexit(FUN_002ca228,&DAT_0052cac0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052caf8 = auVar8._8_8_;
  _DAT_0052caf0 = auVar8._0_8_;
  uRam000000000052cae8 = _UNK_0020ef18;
  _DAT_0052cae0 = _DAT_0020ef10;
  uRam000000000052cb08 = _UNK_0020f578;
  _DAT_0052cb00 = _DAT_0020f570;
  uRam000000000052cb18 = _UNK_0020f478;
  _DAT_0052cb10 = _DAT_0020f470;
  uRam000000000052cb28 = _UNK_0020f628;
  _DAT_0052cb20 = _DAT_0020f620;
  DAT_0052cb38 = 0;
  DAT_0052cb30 = DAT_0020f7d8;
  DAT_0052cb40 = 0;
  DAT_0052cb48 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00340fd0 to 00340fdb has its CatchHandler @ 00341100 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052cb58 = uStack_38;
  _DAT_0052cb50 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0034100c to 00341017 has its CatchHandler @ 003410fc */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052cb68 = uStack_38;
  _DAT_0052cb60 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052cb78 = _UNK_0020f028;
  _DAT_0052cb70 = _DAT_0020f020;
  uRam000000000052cb88 = _UNK_0020f188;
  _DAT_0052cb80 = _DAT_0020f180;
  uRam000000000052cb98 = _UNK_0020f688;
  _DAT_0052cb90 = _DAT_0020f680;
  uRam000000000052cba8 = _UNK_0020f398;
  _DAT_0052cba0 = _DAT_0020f390;
  uRam000000000052cbb8 = _UNK_0020f298;
  _DAT_0052cbb0 = _DAT_0020f290;
  uRam000000000052cbc8 = _UNK_0020f148;
  _DAT_0052cbc0 = _DAT_0020f140;
  DAT_0052cbd0 = DAT_0020f930;
  DAT_0052cbe0 = DAT_0020f6e0;
  DAT_0052cbe8 = 0;
  DAT_0052cbd8 = 0;
  uRam000000000052cbf8 = _UNK_0020f588;
  _DAT_0052cbf0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ca884  _INIT_5  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_5(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528258 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528258,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528250 = _UNK_0020f568;
    _DAT_00528248 = _DAT_0020f560;
    __cxa_guard_release((undefined4 *)&DAT_00528258,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 003412bc  _INIT_50  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_50(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052cc08 = _UNK_0020f548;
  _DAT_0052cc00 = _DAT_0020f540;
  uRam000000000052cc18 = _UNK_0020efd8;
  _DAT_0052cc10 = _DAT_0020efd0;
  uRam000000000052cc28 = _UNK_0020ef78;
  _DAT_0052cc20 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052cc38 = _UNK_0020f518;
  _DAT_0052cc30 = _DAT_0020f510;
  uRam000000000052cc48 = _UNK_0020f5e8;
  _DAT_0052cc40 = _DAT_0020f5e0;
  uRam000000000052cc58 = _UNK_0020f138;
  _DAT_0052cc50 = _DAT_0020f130;
  DAT_0052cc60 = 0;
  DAT_0052cc68 = 0;
  DAT_0052cc78 = (undefined8 *)0x0;
  DAT_0052cc80 = (undefined8 *)0x0;
  DAT_0052cc70 = (undefined8 *)0x0;
  DAT_0052cc70 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052cc78 = DAT_0052cc70 + 8;
  DAT_0052cc70[1] = 0;
  *DAT_0052cc70 = 0;
  DAT_0052cc70[3] = 0;
  DAT_0052cc70[2] = 0;
  DAT_0052cc70[5] = 0;
  DAT_0052cc70[4] = 0;
  DAT_0052cc70[7] = 0;
  DAT_0052cc70[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052cc80 = DAT_0052cc78;
  __cxa_atexit(FUN_002ca228,&DAT_0052cc70);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052cca8 = auVar10._8_8_;
  _DAT_0052cca0 = auVar10._0_8_;
  uRam000000000052cc98 = _UNK_0020ef18;
  _DAT_0052cc90 = _DAT_0020ef10;
  uRam000000000052ccb8 = _UNK_0020f578;
  _DAT_0052ccb0 = _DAT_0020f570;
  uRam000000000052ccc8 = _UNK_0020f478;
  _DAT_0052ccc0 = _DAT_0020f470;
  uRam000000000052ccd8 = _UNK_0020f628;
  _DAT_0052ccd0 = _DAT_0020f620;
  DAT_0052cce8 = 0;
  DAT_0052cce0 = DAT_0020f7d8;
  DAT_0052ccf0 = 0;
  DAT_0052ccf8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00341410 to 0034141b has its CatchHandler @ 003415d8 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052cd08 = uStack_510;
  _DAT_0052cd00 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0034144c to 00341457 has its CatchHandler @ 003415d4 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052cd18 = uStack_510;
  _DAT_0052cd10 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052cd28 = _UNK_0020f028;
  _DAT_0052cd20 = _DAT_0020f020;
  uRam000000000052cd38 = _UNK_0020f188;
  _DAT_0052cd30 = _DAT_0020f180;
  uRam000000000052cd48 = _UNK_0020f688;
  _DAT_0052cd40 = _DAT_0020f680;
  uRam000000000052cd58 = _UNK_0020f398;
  _DAT_0052cd50 = _DAT_0020f390;
  uRam000000000052cd68 = _UNK_0020f298;
  _DAT_0052cd60 = _DAT_0020f290;
  uRam000000000052cd78 = _UNK_0020f148;
  _DAT_0052cd70 = _DAT_0020f140;
  DAT_0052cd80 = DAT_0020f930;
  DAT_0052cd90 = DAT_0020f6e0;
  DAT_0052cd98 = 0;
  DAT_0052cd88 = 0;
  uRam000000000052cda8 = _UNK_0020f588;
  _DAT_0052cda0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052cdb0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052cdb0,&PTR_LOOP_005089e0);
  uRam000000000052cde8 = _UNK_0020ef38;
  _DAT_0052cde0 = _DAT_0020ef30;
  uRam000000000052cdf8 = _UNK_0020f6a8;
  _DAT_0052cdf0 = _DAT_0020f6a0;
  DAT_0052ce00 = DAT_0020f7e0;
  DAT_0052ce08 = DAT_0020f888;
  DAT_0052ce10 = DAT_0020f6f8;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00342790  _INIT_51  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_51(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052ce28 = _UNK_0020f548;
  _DAT_0052ce20 = _DAT_0020f540;
  uRam000000000052ce38 = _UNK_0020efd8;
  _DAT_0052ce30 = _DAT_0020efd0;
  uRam000000000052ce48 = _UNK_0020ef78;
  _DAT_0052ce40 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052ce58 = _UNK_0020f518;
  _DAT_0052ce50 = _DAT_0020f510;
  uRam000000000052ce68 = _UNK_0020f5e8;
  _DAT_0052ce60 = _DAT_0020f5e0;
  uRam000000000052ce78 = _UNK_0020f138;
  _DAT_0052ce70 = _DAT_0020f130;
  DAT_0052ce80 = 0;
  DAT_0052ce88 = 0;
  DAT_0052ce98 = (undefined8 *)0x0;
  DAT_0052cea0 = (undefined8 *)0x0;
  DAT_0052ce90 = (undefined8 *)0x0;
  DAT_0052ce90 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052ce98 = DAT_0052ce90 + 8;
  DAT_0052ce90[1] = 0;
  *DAT_0052ce90 = 0;
  DAT_0052ce90[3] = 0;
  DAT_0052ce90[2] = 0;
  DAT_0052ce90[5] = 0;
  DAT_0052ce90[4] = 0;
  DAT_0052ce90[7] = 0;
  DAT_0052ce90[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052cea0 = DAT_0052ce98;
  __cxa_atexit(FUN_002ca228,&DAT_0052ce90);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052cec8 = auVar10._8_8_;
  _DAT_0052cec0 = auVar10._0_8_;
  uRam000000000052ceb8 = _UNK_0020ef18;
  _DAT_0052ceb0 = _DAT_0020ef10;
  uRam000000000052ced8 = _UNK_0020f578;
  _DAT_0052ced0 = _DAT_0020f570;
  uRam000000000052cee8 = _UNK_0020f478;
  _DAT_0052cee0 = _DAT_0020f470;
  uRam000000000052cef8 = _UNK_0020f628;
  _DAT_0052cef0 = _DAT_0020f620;
  DAT_0052cf08 = 0;
  DAT_0052cf00 = DAT_0020f7d8;
  DAT_0052cf10 = 0;
  DAT_0052cf18 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 003428e4 to 003428ef has its CatchHandler @ 00342a5c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052cf28 = uStack_510;
  _DAT_0052cf20 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00342920 to 0034292b has its CatchHandler @ 00342a58 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052cf38 = uStack_510;
  _DAT_0052cf30 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052cf48 = _UNK_0020f028;
  _DAT_0052cf40 = _DAT_0020f020;
  uRam000000000052cf58 = _UNK_0020f188;
  _DAT_0052cf50 = _DAT_0020f180;
  uRam000000000052cf68 = _UNK_0020f688;
  _DAT_0052cf60 = _DAT_0020f680;
  uRam000000000052cf78 = _UNK_0020f398;
  _DAT_0052cf70 = _DAT_0020f390;
  uRam000000000052cf88 = _UNK_0020f298;
  _DAT_0052cf80 = _DAT_0020f290;
  uRam000000000052cf98 = _UNK_0020f148;
  _DAT_0052cf90 = _DAT_0020f140;
  DAT_0052cfa0 = DAT_0020f930;
  DAT_0052cfb0 = DAT_0020f6e0;
  DAT_0052cfb8 = 0;
  DAT_0052cfa8 = 0;
  uRam000000000052cfc8 = _UNK_0020f588;
  _DAT_0052cfc0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052cfd0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052cfd0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00342f34  _INIT_52  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_52(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052d008 = _UNK_0020f548;
  _DAT_0052d000 = _DAT_0020f540;
  uRam000000000052d018 = _UNK_0020efd8;
  _DAT_0052d010 = _DAT_0020efd0;
  uRam000000000052d028 = _UNK_0020ef78;
  _DAT_0052d020 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052d038 = _UNK_0020f518;
  _DAT_0052d030 = _DAT_0020f510;
  uRam000000000052d048 = _UNK_0020f5e8;
  _DAT_0052d040 = _DAT_0020f5e0;
  uRam000000000052d058 = _UNK_0020f138;
  _DAT_0052d050 = _DAT_0020f130;
  DAT_0052d060 = 0;
  DAT_0052d068 = 0;
  DAT_0052d078 = (undefined8 *)0x0;
  DAT_0052d080 = (undefined8 *)0x0;
  DAT_0052d070 = (undefined8 *)0x0;
  DAT_0052d070 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052d078 = DAT_0052d070 + 8;
  DAT_0052d070[1] = 0;
  *DAT_0052d070 = 0;
  DAT_0052d070[3] = 0;
  DAT_0052d070[2] = 0;
  DAT_0052d070[5] = 0;
  DAT_0052d070[4] = 0;
  DAT_0052d070[7] = 0;
  DAT_0052d070[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052d080 = DAT_0052d078;
  __cxa_atexit(FUN_002ca228,&DAT_0052d070);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052d0a8 = auVar10._8_8_;
  _DAT_0052d0a0 = auVar10._0_8_;
  uRam000000000052d098 = _UNK_0020ef18;
  _DAT_0052d090 = _DAT_0020ef10;
  uRam000000000052d0b8 = _UNK_0020f578;
  _DAT_0052d0b0 = _DAT_0020f570;
  uRam000000000052d0c8 = _UNK_0020f478;
  _DAT_0052d0c0 = _DAT_0020f470;
  uRam000000000052d0d8 = _UNK_0020f628;
  _DAT_0052d0d0 = _DAT_0020f620;
  DAT_0052d0e8 = 0;
  DAT_0052d0e0 = DAT_0020f7d8;
  DAT_0052d0f0 = 0;
  DAT_0052d0f8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00343088 to 00343093 has its CatchHandler @ 00343250 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d108 = uStack_510;
  _DAT_0052d100 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 003430c4 to 003430cf has its CatchHandler @ 0034324c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d118 = uStack_510;
  _DAT_0052d110 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d128 = _UNK_0020f028;
  _DAT_0052d120 = _DAT_0020f020;
  uRam000000000052d138 = _UNK_0020f188;
  _DAT_0052d130 = _DAT_0020f180;
  uRam000000000052d148 = _UNK_0020f688;
  _DAT_0052d140 = _DAT_0020f680;
  uRam000000000052d158 = _UNK_0020f398;
  _DAT_0052d150 = _DAT_0020f390;
  uRam000000000052d168 = _UNK_0020f298;
  _DAT_0052d160 = _DAT_0020f290;
  uRam000000000052d178 = _UNK_0020f148;
  _DAT_0052d170 = _DAT_0020f140;
  uRam000000000052d1a8 = _UNK_0020f588;
  _DAT_0052d1a0 = _DAT_0020f580;
  uRam000000000052d1b8 = _UNK_0020ef38;
  _DAT_0052d1b0 = _DAT_0020ef30;
  uRam000000000052d1c8 = _UNK_0020f6a8;
  _DAT_0052d1c0 = _DAT_0020f6a0;
  DAT_0052d1d0 = DAT_0020f7e0;
  DAT_0052d180 = DAT_0020f930;
  DAT_0052d1d8 = DAT_0020f888;
  DAT_0052d190 = DAT_0020f6e0;
  DAT_0052d198 = 0;
  DAT_0052d188 = 0;
  DAT_0052d1e0 = DAT_0020f6f8;
  uVar7 = DAT_0020f888;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052d1e8,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d1e8,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034db1c  _INIT_53  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_53(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052d248 = _UNK_0020f548;
  _DAT_0052d240 = _DAT_0020f540;
  uRam000000000052d258 = _UNK_0020efd8;
  _DAT_0052d250 = _DAT_0020efd0;
  uRam000000000052d268 = _UNK_0020ef78;
  _DAT_0052d260 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052d278 = _UNK_0020f518;
  _DAT_0052d270 = _DAT_0020f510;
  uRam000000000052d288 = _UNK_0020f5e8;
  _DAT_0052d280 = _DAT_0020f5e0;
  uRam000000000052d298 = _UNK_0020f138;
  _DAT_0052d290 = _DAT_0020f130;
  DAT_0052d2a0 = 0;
  DAT_0052d2a8 = 0;
  DAT_0052d2b8 = (undefined8 *)0x0;
  DAT_0052d2c0 = (undefined8 *)0x0;
  DAT_0052d2b0 = (undefined8 *)0x0;
  DAT_0052d2b0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052d2b8 = DAT_0052d2b0 + 8;
  DAT_0052d2b0[1] = 0;
  *DAT_0052d2b0 = 0;
  DAT_0052d2b0[3] = 0;
  DAT_0052d2b0[2] = 0;
  DAT_0052d2b0[5] = 0;
  DAT_0052d2b0[4] = 0;
  DAT_0052d2b0[7] = 0;
  DAT_0052d2b0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052d2c0 = DAT_0052d2b8;
  __cxa_atexit(FUN_002ca228,&DAT_0052d2b0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052d2e8 = auVar10._8_8_;
  _DAT_0052d2e0 = auVar10._0_8_;
  uRam000000000052d2d8 = _UNK_0020ef18;
  _DAT_0052d2d0 = _DAT_0020ef10;
  uRam000000000052d2f8 = _UNK_0020f578;
  _DAT_0052d2f0 = _DAT_0020f570;
  uRam000000000052d308 = _UNK_0020f478;
  _DAT_0052d300 = _DAT_0020f470;
  uRam000000000052d318 = _UNK_0020f628;
  _DAT_0052d310 = _DAT_0020f620;
  DAT_0052d328 = 0;
  DAT_0052d320 = DAT_0020f7d8;
  DAT_0052d330 = 0;
  DAT_0052d338 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0034dc70 to 0034dc7b has its CatchHandler @ 0034dde8 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d348 = uStack_510;
  _DAT_0052d340 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0034dcac to 0034dcb7 has its CatchHandler @ 0034dde4 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d358 = uStack_510;
  _DAT_0052d350 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d368 = _UNK_0020f028;
  _DAT_0052d360 = _DAT_0020f020;
  uRam000000000052d378 = _UNK_0020f188;
  _DAT_0052d370 = _DAT_0020f180;
  uRam000000000052d388 = _UNK_0020f688;
  _DAT_0052d380 = _DAT_0020f680;
  uRam000000000052d398 = _UNK_0020f398;
  _DAT_0052d390 = _DAT_0020f390;
  uRam000000000052d3a8 = _UNK_0020f298;
  _DAT_0052d3a0 = _DAT_0020f290;
  uRam000000000052d3b8 = _UNK_0020f148;
  _DAT_0052d3b0 = _DAT_0020f140;
  DAT_0052d3c0 = DAT_0020f930;
  DAT_0052d3d0 = DAT_0020f6e0;
  DAT_0052d3d8 = 0;
  DAT_0052d3c8 = 0;
  uRam000000000052d3e8 = _UNK_0020f588;
  _DAT_0052d3e0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052d3f0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d3f0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00358e70  _INIT_54  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_54(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052d428 = _UNK_0020f548;
  _DAT_0052d420 = _DAT_0020f540;
  uRam000000000052d438 = _UNK_0020efd8;
  _DAT_0052d430 = _DAT_0020efd0;
  uRam000000000052d448 = _UNK_0020ef78;
  _DAT_0052d440 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052d458 = _UNK_0020f518;
  _DAT_0052d450 = _DAT_0020f510;
  uRam000000000052d468 = _UNK_0020f5e8;
  _DAT_0052d460 = _DAT_0020f5e0;
  uRam000000000052d478 = _UNK_0020f138;
  _DAT_0052d470 = _DAT_0020f130;
  DAT_0052d480 = 0;
  DAT_0052d488 = 0;
  DAT_0052d498 = (undefined8 *)0x0;
  DAT_0052d4a0 = (undefined8 *)0x0;
  DAT_0052d490 = (undefined8 *)0x0;
  DAT_0052d490 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052d498 = DAT_0052d490 + 8;
  DAT_0052d490[1] = 0;
  *DAT_0052d490 = 0;
  DAT_0052d490[3] = 0;
  DAT_0052d490[2] = 0;
  DAT_0052d490[5] = 0;
  DAT_0052d490[4] = 0;
  DAT_0052d490[7] = 0;
  DAT_0052d490[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052d4a0 = DAT_0052d498;
  __cxa_atexit(FUN_002ca228,&DAT_0052d490);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052d4c8 = auVar10._8_8_;
  _DAT_0052d4c0 = auVar10._0_8_;
  _DAT_0052d4b8 = _UNK_0020ef18;
  _DAT_0052d4b0 = _DAT_0020ef10;
  uRam000000000052d4d8 = _UNK_0020f578;
  _DAT_0052d4d0 = _DAT_0020f570;
  uRam000000000052d4e8 = _UNK_0020f478;
  _DAT_0052d4e0 = _DAT_0020f470;
  uRam000000000052d4f8 = _UNK_0020f628;
  _DAT_0052d4f0 = _DAT_0020f620;
  DAT_0052d508 = 0;
  DAT_0052d500 = DAT_0020f7d8;
  DAT_0052d510 = 0;
  DAT_0052d518 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00358fc4 to 00358fcf has its CatchHandler @ 0035913c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d528 = uStack_510;
  _DAT_0052d520 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00359000 to 0035900b has its CatchHandler @ 00359138 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d538 = uStack_510;
  _DAT_0052d530 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d548 = _UNK_0020f028;
  _DAT_0052d540 = _DAT_0020f020;
  uRam000000000052d558 = _UNK_0020f188;
  _DAT_0052d550 = _DAT_0020f180;
  uRam000000000052d568 = _UNK_0020f688;
  _DAT_0052d560 = _DAT_0020f680;
  uRam000000000052d578 = _UNK_0020f398;
  _DAT_0052d570 = _DAT_0020f390;
  uRam000000000052d588 = _UNK_0020f298;
  _DAT_0052d580 = _DAT_0020f290;
  uRam000000000052d598 = _UNK_0020f148;
  _DAT_0052d590 = _DAT_0020f140;
  DAT_0052d5a0 = DAT_0020f930;
  DAT_0052d5b0 = DAT_0020f6e0;
  DAT_0052d5b8 = 0;
  DAT_0052d5a8 = 0;
  uRam000000000052d5c8 = _UNK_0020f588;
  _DAT_0052d5c0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052d5d0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d5d0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035bd94  _INIT_55  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_55(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052d608 = _UNK_0020f548;
  _DAT_0052d600 = _DAT_0020f540;
  uRam000000000052d618 = _UNK_0020efd8;
  _DAT_0052d610 = _DAT_0020efd0;
  uRam000000000052d628 = _UNK_0020ef78;
  _DAT_0052d620 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052d638 = _UNK_0020f518;
  _DAT_0052d630 = _DAT_0020f510;
  uRam000000000052d648 = _UNK_0020f5e8;
  _DAT_0052d640 = _DAT_0020f5e0;
  uRam000000000052d658 = _UNK_0020f138;
  _DAT_0052d650 = _DAT_0020f130;
  DAT_0052d660 = 0;
  DAT_0052d668 = 0;
  DAT_0052d678 = (undefined8 *)0x0;
  DAT_0052d680 = (undefined8 *)0x0;
  DAT_0052d670 = (undefined8 *)0x0;
  DAT_0052d670 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052d678 = DAT_0052d670 + 8;
  DAT_0052d670[1] = 0;
  *DAT_0052d670 = 0;
  DAT_0052d670[3] = 0;
  DAT_0052d670[2] = 0;
  DAT_0052d670[5] = 0;
  DAT_0052d670[4] = 0;
  DAT_0052d670[7] = 0;
  DAT_0052d670[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052d680 = DAT_0052d678;
  __cxa_atexit(FUN_002ca228,&DAT_0052d670);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052d6a8 = auVar10._8_8_;
  _DAT_0052d6a0 = auVar10._0_8_;
  uRam000000000052d698 = _UNK_0020ef18;
  _DAT_0052d690 = _DAT_0020ef10;
  uRam000000000052d6b8 = _UNK_0020f578;
  _DAT_0052d6b0 = _DAT_0020f570;
  uRam000000000052d6c8 = _UNK_0020f478;
  _DAT_0052d6c0 = _DAT_0020f470;
  uRam000000000052d6d8 = _UNK_0020f628;
  _DAT_0052d6d0 = _DAT_0020f620;
  DAT_0052d6e8 = 0;
  DAT_0052d6e0 = DAT_0020f7d8;
  DAT_0052d6f0 = 0;
  DAT_0052d6f8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0035bee8 to 0035bef3 has its CatchHandler @ 0035c060 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d708 = uStack_510;
  _DAT_0052d700 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0035bf24 to 0035bf2f has its CatchHandler @ 0035c05c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d718 = uStack_510;
  _DAT_0052d710 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d728 = _UNK_0020f028;
  _DAT_0052d720 = _DAT_0020f020;
  uRam000000000052d738 = _UNK_0020f188;
  _DAT_0052d730 = _DAT_0020f180;
  uRam000000000052d748 = _UNK_0020f688;
  _DAT_0052d740 = _DAT_0020f680;
  uRam000000000052d758 = _UNK_0020f398;
  _DAT_0052d750 = _DAT_0020f390;
  uRam000000000052d768 = _UNK_0020f298;
  _DAT_0052d760 = _DAT_0020f290;
  uRam000000000052d778 = _UNK_0020f148;
  _DAT_0052d770 = _DAT_0020f140;
  DAT_0052d780 = DAT_0020f930;
  DAT_0052d790 = DAT_0020f6e0;
  DAT_0052d798 = 0;
  DAT_0052d788 = 0;
  uRam000000000052d7a8 = _UNK_0020f588;
  _DAT_0052d7a0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052d7b0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d7b0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035d498  _INIT_56  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_56(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052d7e8 = _UNK_0020f548;
  _DAT_0052d7e0 = _DAT_0020f540;
  uRam000000000052d7f8 = _UNK_0020efd8;
  _DAT_0052d7f0 = _DAT_0020efd0;
  uRam000000000052d808 = _UNK_0020ef78;
  _DAT_0052d800 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052d818 = _UNK_0020f518;
  _DAT_0052d810 = _DAT_0020f510;
  uRam000000000052d828 = _UNK_0020f5e8;
  _DAT_0052d820 = _DAT_0020f5e0;
  uRam000000000052d838 = _UNK_0020f138;
  _DAT_0052d830 = _DAT_0020f130;
  DAT_0052d840 = 0;
  DAT_0052d848 = 0;
  DAT_0052d858 = (undefined8 *)0x0;
  DAT_0052d860 = (undefined8 *)0x0;
  DAT_0052d850 = (undefined8 *)0x0;
  DAT_0052d850 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052d858 = DAT_0052d850 + 8;
  DAT_0052d850[1] = 0;
  *DAT_0052d850 = 0;
  DAT_0052d850[3] = 0;
  DAT_0052d850[2] = 0;
  DAT_0052d850[5] = 0;
  DAT_0052d850[4] = 0;
  DAT_0052d850[7] = 0;
  DAT_0052d850[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052d860 = DAT_0052d858;
  __cxa_atexit(FUN_002ca228,&DAT_0052d850);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052d888 = auVar10._8_8_;
  _DAT_0052d880 = auVar10._0_8_;
  uRam000000000052d878 = _UNK_0020ef18;
  _DAT_0052d870 = _DAT_0020ef10;
  uRam000000000052d898 = _UNK_0020f578;
  _DAT_0052d890 = _DAT_0020f570;
  uRam000000000052d8a8 = _UNK_0020f478;
  _DAT_0052d8a0 = _DAT_0020f470;
  uRam000000000052d8b8 = _UNK_0020f628;
  _DAT_0052d8b0 = _DAT_0020f620;
  DAT_0052d8c8 = 0;
  DAT_0052d8c0 = DAT_0020f7d8;
  DAT_0052d8d0 = 0;
  DAT_0052d8d8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0035d5ec to 0035d5f7 has its CatchHandler @ 0035d764 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d8e8 = uStack_510;
  _DAT_0052d8e0 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0035d628 to 0035d633 has its CatchHandler @ 0035d760 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d8f8 = uStack_510;
  _DAT_0052d8f0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d908 = _UNK_0020f028;
  _DAT_0052d900 = _DAT_0020f020;
  uRam000000000052d918 = _UNK_0020f188;
  _DAT_0052d910 = _DAT_0020f180;
  uRam000000000052d928 = _UNK_0020f688;
  _DAT_0052d920 = _DAT_0020f680;
  uRam000000000052d938 = _UNK_0020f398;
  _DAT_0052d930 = _DAT_0020f390;
  uRam000000000052d948 = _UNK_0020f298;
  _DAT_0052d940 = _DAT_0020f290;
  uRam000000000052d958 = _UNK_0020f148;
  _DAT_0052d950 = _DAT_0020f140;
  DAT_0052d960 = DAT_0020f930;
  DAT_0052d970 = DAT_0020f6e0;
  DAT_0052d978 = 0;
  DAT_0052d968 = 0;
  uRam000000000052d988 = _UNK_0020f588;
  _DAT_0052d980 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052d990,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d990,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035f130  _INIT_57  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_57(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 extraout_x1;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar8 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar11._8_8_ = extraout_var;
  auVar11._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar8;
  auVar4._0_8_ = uVar12;
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052d9b8,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d9b8);
  uRam000000000052d9e8 = _UNK_0020f548;
  _DAT_0052d9e0 = _DAT_0020f540;
  uRam000000000052d9f8 = _UNK_0020efd8;
  _DAT_0052d9f0 = _DAT_0020efd0;
  uRam000000000052da08 = _UNK_0020ef78;
  _DAT_0052da00 = _DAT_0020ef70;
  uRam000000000052da18 = _UNK_0020f518;
  _DAT_0052da10 = _DAT_0020f510;
  uRam000000000052da28 = _UNK_0020f5e8;
  _DAT_0052da20 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_0052da40 = 0;
  DAT_0052da48 = 0;
  uRam000000000052da38 = _UNK_0020f138;
  _DAT_0052da30 = _DAT_0020f130;
  DAT_0052da58 = (undefined8 *)0x0;
  DAT_0052da60 = (undefined8 *)0x0;
  DAT_0052da50 = (undefined8 *)0x0;
  DAT_0052da50 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_0052da58 = DAT_0052da50 + 8;
  DAT_0052da50[1] = 0;
  *DAT_0052da50 = 0;
  DAT_0052da50[3] = 0;
  DAT_0052da50[2] = 0;
  DAT_0052da50[5] = 0;
  DAT_0052da50[4] = 0;
  DAT_0052da50[7] = 0;
  DAT_0052da50[6] = 0;
  DAT_0052da60 = DAT_0052da58;
  __cxa_atexit(FUN_002ca228,&DAT_0052da50);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam000000000052da88 = auVar11._8_8_;
  _DAT_0052da80 = auVar11._0_8_;
  uRam000000000052da78 = _UNK_0020ef18;
  _DAT_0052da70 = _DAT_0020ef10;
  uRam000000000052da98 = _UNK_0020f578;
  _DAT_0052da90 = _DAT_0020f570;
  uRam000000000052daa8 = _UNK_0020f478;
  _DAT_0052daa0 = _DAT_0020f470;
  uRam000000000052dab8 = _UNK_0020f628;
  _DAT_0052dab0 = _DAT_0020f620;
  DAT_0052dac8 = 0;
  DAT_0052dac0 = DAT_0020f7d8;
  DAT_0052dad0 = 0;
  DAT_0052dad8 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 0035f2c8 to 0035f2d3 has its CatchHandler @ 0035f3fc */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052dae8 = uStack_510;
  _DAT_0052dae0 = local_518;
  uVar8 = local_518;
  uVar9 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar8 = extraout_d0_00;
    uVar9 = extraout_var_00;
  }
  auVar3._8_8_ = uVar9;
  auVar3._0_8_ = uVar8;
  FUN_002ca5f0(auVar3,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar7,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 0035f304 to 0035f30f has its CatchHandler @ 0035f3f8 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052daf8 = uStack_510;
  _DAT_0052daf0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052db08 = _UNK_0020f028;
  _DAT_0052db00 = _DAT_0020f020;
  uRam000000000052db18 = _UNK_0020f188;
  _DAT_0052db10 = _DAT_0020f180;
  uRam000000000052db28 = _UNK_0020f688;
  _DAT_0052db20 = _DAT_0020f680;
  uRam000000000052db38 = _UNK_0020f398;
  _DAT_0052db30 = _DAT_0020f390;
  uRam000000000052db48 = _UNK_0020f298;
  _DAT_0052db40 = _DAT_0020f290;
  uRam000000000052db58 = _UNK_0020f148;
  _DAT_0052db50 = _DAT_0020f140;
  DAT_0052db60 = DAT_0020f930;
  DAT_0052db70 = DAT_0020f6e0;
  DAT_0052db78 = 0;
  DAT_0052db68 = 0;
  uRam000000000052db88 = _UNK_0020f588;
  _DAT_0052db80 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00365abc  _INIT_58  size=68

void _INIT_58(void)

{
  undefined8 uVar1;
  
  if ((DAT_0052de10 & 1) == 0) {
    uVar1 = arvr::logging::detail::registerChannel(0x526af8);
    DAT_0052de08 = (byte)uVar1 & 1;
    DAT_0052de10 = 1;
  }
  return;
}


// ==== 003657d4  _INIT_59  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_59(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052dc38 = _UNK_0020f548;
  _DAT_0052dc30 = _DAT_0020f540;
  uRam000000000052dc48 = _UNK_0020efd8;
  _DAT_0052dc40 = _DAT_0020efd0;
  uRam000000000052dc58 = _UNK_0020ef78;
  _DAT_0052dc50 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052dc68 = _UNK_0020f518;
  _DAT_0052dc60 = _DAT_0020f510;
  uRam000000000052dc78 = _UNK_0020f5e8;
  _DAT_0052dc70 = _DAT_0020f5e0;
  uRam000000000052dc88 = _UNK_0020f138;
  _DAT_0052dc80 = _DAT_0020f130;
  DAT_0052dc90 = 0;
  DAT_0052dc98 = 0;
  DAT_0052dca8 = (undefined8 *)0x0;
  DAT_0052dcb0 = (undefined8 *)0x0;
  DAT_0052dca0 = (undefined8 *)0x0;
  DAT_0052dca0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052dca8 = DAT_0052dca0 + 8;
  DAT_0052dca0[1] = 0;
  *DAT_0052dca0 = 0;
  DAT_0052dca0[3] = 0;
  DAT_0052dca0[2] = 0;
  DAT_0052dca0[5] = 0;
  DAT_0052dca0[4] = 0;
  DAT_0052dca0[7] = 0;
  DAT_0052dca0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052dcb0 = DAT_0052dca8;
  __cxa_atexit(FUN_002ca228,&DAT_0052dca0);
  auVar10 = NEON_fmov(0x3f800000,4);
  _DAT_0052dcd8 = auVar10._8_8_;
  _DAT_0052dcd0 = auVar10._0_8_;
  uRam000000000052dcc8 = _UNK_0020ef18;
  _DAT_0052dcc0 = _DAT_0020ef10;
  uRam000000000052dce8 = _UNK_0020f578;
  _DAT_0052dce0 = _DAT_0020f570;
  uRam000000000052dcf8 = _UNK_0020f478;
  _DAT_0052dcf0 = _DAT_0020f470;
  uRam000000000052dd08 = _UNK_0020f628;
  _DAT_0052dd00 = _DAT_0020f620;
  DAT_0052dd18 = 0;
  DAT_0052dd10 = DAT_0020f7d8;
  DAT_0052dd20 = 0;
  DAT_0052dd28 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00365928 to 00365933 has its CatchHandler @ 00365aa0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052dd38 = uStack_510;
  _DAT_0052dd30 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00365964 to 0036596f has its CatchHandler @ 00365a9c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052dd48 = uStack_510;
  _DAT_0052dd40 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052dd58 = _UNK_0020f028;
  _DAT_0052dd50 = _DAT_0020f020;
  uRam000000000052dd68 = _UNK_0020f188;
  _DAT_0052dd60 = _DAT_0020f180;
  uRam000000000052dd78 = _UNK_0020f688;
  _DAT_0052dd70 = _DAT_0020f680;
  uRam000000000052dd88 = _UNK_0020f398;
  _DAT_0052dd80 = _DAT_0020f390;
  uRam000000000052dd98 = _UNK_0020f298;
  _DAT_0052dd90 = _DAT_0020f290;
  uRam000000000052dda8 = _UNK_0020f148;
  _DAT_0052dda0 = _DAT_0020f140;
  DAT_0052ddb0 = DAT_0020f930;
  DAT_0052ddc0 = DAT_0020f6e0;
  DAT_0052ddc8 = 0;
  DAT_0052ddb8 = 0;
  uRam000000000052ddd8 = _UNK_0020f588;
  _DAT_0052ddd0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052dde0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052dde0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cb894  _INIT_6  size=40

void _INIT_6(void)

{
  if ((DAT_00528270 & 1) == 0) {
    DAT_00528260 = 0;
    DAT_00528268 = 0;
    DAT_00528270 = 1;
  }
  return;
}


// ==== 00368f74  _INIT_60  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_60(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052de28 = _UNK_0020f548;
  _DAT_0052de20 = _DAT_0020f540;
  uRam000000000052de38 = _UNK_0020efd8;
  _DAT_0052de30 = _DAT_0020efd0;
  uRam000000000052de48 = _UNK_0020ef78;
  _DAT_0052de40 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052de58 = _UNK_0020f518;
  _DAT_0052de50 = _DAT_0020f510;
  uRam000000000052de68 = _UNK_0020f5e8;
  _DAT_0052de60 = _DAT_0020f5e0;
  uRam000000000052de78 = _UNK_0020f138;
  _DAT_0052de70 = _DAT_0020f130;
  DAT_0052de80 = 0;
  DAT_0052de88 = 0;
  DAT_0052de98 = (undefined8 *)0x0;
  DAT_0052dea0 = (undefined8 *)0x0;
  DAT_0052de90 = (undefined8 *)0x0;
  DAT_0052de90 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052de98 = DAT_0052de90 + 8;
  DAT_0052de90[1] = 0;
  *DAT_0052de90 = 0;
  DAT_0052de90[3] = 0;
  DAT_0052de90[2] = 0;
  DAT_0052de90[5] = 0;
  DAT_0052de90[4] = 0;
  DAT_0052de90[7] = 0;
  DAT_0052de90[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052dea0 = DAT_0052de98;
  __cxa_atexit(FUN_002ca228,&DAT_0052de90);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052dec8 = auVar10._8_8_;
  _DAT_0052dec0 = auVar10._0_8_;
  uRam000000000052deb8 = _UNK_0020ef18;
  _DAT_0052deb0 = _DAT_0020ef10;
  uRam000000000052ded8 = _UNK_0020f578;
  _DAT_0052ded0 = _DAT_0020f570;
  _DAT_0052dee8 = _UNK_0020f478;
  _DAT_0052dee0 = _DAT_0020f470;
  _DAT_0052def8 = _UNK_0020f628;
  _DAT_0052def0 = _DAT_0020f620;
  DAT_0052df08 = 0;
  DAT_0052df00 = DAT_0020f7d8;
  DAT_0052df10 = 0;
  DAT_0052df18 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 003690c8 to 003690d3 has its CatchHandler @ 00369290 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052df28 = uStack_510;
  _DAT_0052df20 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00369104 to 0036910f has its CatchHandler @ 0036928c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052df38 = uStack_510;
  _DAT_0052df30 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052df48 = _UNK_0020f028;
  _DAT_0052df40 = _DAT_0020f020;
  uRam000000000052df58 = _UNK_0020f188;
  _DAT_0052df50 = _DAT_0020f180;
  uRam000000000052df68 = _UNK_0020f688;
  _DAT_0052df60 = _DAT_0020f680;
  uRam000000000052df78 = _UNK_0020f398;
  _DAT_0052df70 = _DAT_0020f390;
  uRam000000000052df88 = _UNK_0020f298;
  _DAT_0052df80 = _DAT_0020f290;
  uRam000000000052df98 = _UNK_0020f148;
  _DAT_0052df90 = _DAT_0020f140;
  uRam000000000052dfc8 = _UNK_0020f588;
  _DAT_0052dfc0 = _DAT_0020f580;
  uRam000000000052dfd8 = _UNK_0020ef38;
  _DAT_0052dfd0 = _DAT_0020ef30;
  uRam000000000052dfe8 = _UNK_0020f6a8;
  _DAT_0052dfe0 = _DAT_0020f6a0;
  DAT_0052dff0 = DAT_0020f7e0;
  DAT_0052dfa0 = DAT_0020f930;
  DAT_0052dff8 = DAT_0020f888;
  DAT_0052dfb0 = DAT_0020f6e0;
  DAT_0052dfb8 = 0;
  DAT_0052dfa8 = 0;
  DAT_0052e000 = DAT_0020f6f8;
  uVar7 = DAT_0020f888;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052e008,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e008,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036bf14  _INIT_61  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_61(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  byte in_stack_fffffffffffffad0;
  undefined8 in_stack_fffffffffffffad8;
  void *in_stack_fffffffffffffae0;
  undefined8 in_stack_fffffffffffffae8;
  undefined8 in_stack_fffffffffffffaf0;
  
  uVar5 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  uVar1 = tpidr_el0;
  uRam000000000052e038 = _UNK_0020f548;
  _DAT_0052e030 = _DAT_0020f540;
  uRam000000000052e048 = _UNK_0020efd8;
  _DAT_0052e040 = _DAT_0020efd0;
  uRam000000000052e058 = _UNK_0020ef78;
  _DAT_0052e050 = _DAT_0020ef70;
  auVar6._8_8_ = _UNK_0020f5e8;
  auVar6._0_8_ = _DAT_0020f5e0;
  uRam000000000052e068 = _UNK_0020f518;
  _DAT_0052e060 = _DAT_0020f510;
  uRam000000000052e078 = _UNK_0020f5e8;
  _DAT_0052e070 = _DAT_0020f5e0;
  uRam000000000052e088 = _UNK_0020f138;
  _DAT_0052e080 = _DAT_0020f130;
  DAT_0052e090 = 0;
  DAT_0052e098 = 0;
  DAT_0052e0a8 = (undefined8 *)0x0;
  DAT_0052e0b0 = (undefined8 *)0x0;
  DAT_0052e0a0 = (undefined8 *)0x0;
  DAT_0052e0a0 = (undefined8 *)
                 operator_new(auVar6,_DAT_0020f130,uVar4,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052e0a8 = DAT_0052e0a0 + 8;
  DAT_0052e0a0[1] = 0;
  *DAT_0052e0a0 = 0;
  DAT_0052e0a0[3] = 0;
  DAT_0052e0a0[2] = 0;
  DAT_0052e0a0[5] = 0;
  DAT_0052e0a0[4] = 0;
  DAT_0052e0a0[7] = 0;
  DAT_0052e0a0[6] = 0;
  ppuVar2 = &PTR_LOOP_005089e0;
  DAT_0052e0b0 = DAT_0052e0a8;
  auVar6 = __cxa_atexit(FUN_002ca228,&DAT_0052e0a0);
  auVar3 = NEON_fmov(0x3f800000,4);
  uRam000000000052e0d8 = auVar3._8_8_;
  _DAT_0052e0d0 = auVar3._0_8_;
  auVar3._8_8_ = uVar5;
  auVar3._0_8_ = uVar4;
  FUN_00506214(0x52e000,_DAT_0020ef10,_DAT_0020f570,auVar3,param_4,param_5,param_6,param_7,param_8,
               auVar6._0_8_,auVar6._8_8_,ppuVar2,param_12,param_13,param_14,param_15,param_16,
               in_stack_fffffffffffffad0,in_stack_fffffffffffffad8,in_stack_fffffffffffffae0,
               in_stack_fffffffffffffae8,in_stack_fffffffffffffaf0);
  return;
}


// ==== 0036c838  _INIT_62  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_62(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052e248 = _UNK_0020f548;
  _DAT_0052e240 = _DAT_0020f540;
  uRam000000000052e258 = _UNK_0020efd8;
  _DAT_0052e250 = _DAT_0020efd0;
  uRam000000000052e268 = _UNK_0020ef78;
  _DAT_0052e260 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052e278 = _UNK_0020f518;
  _DAT_0052e270 = _DAT_0020f510;
  uRam000000000052e288 = _UNK_0020f5e8;
  _DAT_0052e280 = _DAT_0020f5e0;
  uRam000000000052e298 = _UNK_0020f138;
  _DAT_0052e290 = _DAT_0020f130;
  DAT_0052e2a0 = 0;
  DAT_0052e2a8 = 0;
  DAT_0052e2b8 = (undefined8 *)0x0;
  DAT_0052e2c0 = (undefined8 *)0x0;
  DAT_0052e2b0 = (undefined8 *)0x0;
  DAT_0052e2b0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052e2b8 = DAT_0052e2b0 + 8;
  DAT_0052e2b0[1] = 0;
  *DAT_0052e2b0 = 0;
  DAT_0052e2b0[3] = 0;
  DAT_0052e2b0[2] = 0;
  DAT_0052e2b0[5] = 0;
  DAT_0052e2b0[4] = 0;
  DAT_0052e2b0[7] = 0;
  DAT_0052e2b0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052e2c0 = DAT_0052e2b8;
  __cxa_atexit(FUN_002ca228,&DAT_0052e2b0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052e2e8 = auVar10._8_8_;
  _DAT_0052e2e0 = auVar10._0_8_;
  uRam000000000052e2d8 = _UNK_0020ef18;
  _DAT_0052e2d0 = _DAT_0020ef10;
  uRam000000000052e2f8 = _UNK_0020f578;
  _DAT_0052e2f0 = _DAT_0020f570;
  uRam000000000052e308 = _UNK_0020f478;
  _DAT_0052e300 = _DAT_0020f470;
  uRam000000000052e318 = _UNK_0020f628;
  _DAT_0052e310 = _DAT_0020f620;
  DAT_0052e328 = 0;
  DAT_0052e320 = DAT_0020f7d8;
  DAT_0052e330 = 0;
  DAT_0052e338 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0036c98c to 0036c997 has its CatchHandler @ 0036cb54 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e348 = uStack_510;
  _DAT_0052e340 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0036c9c8 to 0036c9d3 has its CatchHandler @ 0036cb50 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e358 = uStack_510;
  _DAT_0052e350 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052e368 = _UNK_0020f028;
  _DAT_0052e360 = _DAT_0020f020;
  uRam000000000052e378 = _UNK_0020f188;
  _DAT_0052e370 = _DAT_0020f180;
  uRam000000000052e388 = _UNK_0020f688;
  _DAT_0052e380 = _DAT_0020f680;
  uRam000000000052e398 = _UNK_0020f398;
  _DAT_0052e390 = _DAT_0020f390;
  uRam000000000052e3a8 = _UNK_0020f298;
  _DAT_0052e3a0 = _DAT_0020f290;
  uRam000000000052e3b8 = _UNK_0020f148;
  _DAT_0052e3b0 = _DAT_0020f140;
  uRam000000000052e3e8 = _UNK_0020f588;
  _DAT_0052e3e0 = _DAT_0020f580;
  uRam000000000052e3f8 = _UNK_0020ef38;
  _DAT_0052e3f0 = _DAT_0020ef30;
  uRam000000000052e408 = _UNK_0020f6a8;
  _DAT_0052e400 = _DAT_0020f6a0;
  DAT_0052e410 = DAT_0020f7e0;
  DAT_0052e3c0 = DAT_0020f930;
  DAT_0052e418 = DAT_0020f888;
  DAT_0052e3d0 = DAT_0020f6e0;
  DAT_0052e3d8 = 0;
  DAT_0052e3c8 = 0;
  DAT_0052e420 = DAT_0020f6f8;
  uVar7 = DAT_0020f888;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052e428,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e428,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036dd40  _INIT_63  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_63(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052e458 = _UNK_0020f548;
  _DAT_0052e450 = _DAT_0020f540;
  uRam000000000052e468 = _UNK_0020efd8;
  _DAT_0052e460 = _DAT_0020efd0;
  uRam000000000052e478 = _UNK_0020ef78;
  _DAT_0052e470 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052e488 = _UNK_0020f518;
  _DAT_0052e480 = _DAT_0020f510;
  uRam000000000052e498 = _UNK_0020f5e8;
  _DAT_0052e490 = _DAT_0020f5e0;
  uRam000000000052e4a8 = _UNK_0020f138;
  _DAT_0052e4a0 = _DAT_0020f130;
  DAT_0052e4b0 = 0;
  DAT_0052e4b8 = 0;
  DAT_0052e4c8 = (undefined8 *)0x0;
  DAT_0052e4d0 = (undefined8 *)0x0;
  DAT_0052e4c0 = (undefined8 *)0x0;
  DAT_0052e4c0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052e4c8 = DAT_0052e4c0 + 8;
  DAT_0052e4c0[1] = 0;
  *DAT_0052e4c0 = 0;
  DAT_0052e4c0[3] = 0;
  DAT_0052e4c0[2] = 0;
  DAT_0052e4c0[5] = 0;
  DAT_0052e4c0[4] = 0;
  DAT_0052e4c0[7] = 0;
  DAT_0052e4c0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052e4d0 = DAT_0052e4c8;
  __cxa_atexit(FUN_002ca228,&DAT_0052e4c0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052e4f8 = auVar10._8_8_;
  _DAT_0052e4f0 = auVar10._0_8_;
  uRam000000000052e4e8 = _UNK_0020ef18;
  _DAT_0052e4e0 = _DAT_0020ef10;
  uRam000000000052e508 = _UNK_0020f578;
  _DAT_0052e500 = _DAT_0020f570;
  uRam000000000052e518 = _UNK_0020f478;
  _DAT_0052e510 = _DAT_0020f470;
  uRam000000000052e528 = _UNK_0020f628;
  _DAT_0052e520 = _DAT_0020f620;
  DAT_0052e538 = 0;
  DAT_0052e530 = DAT_0020f7d8;
  DAT_0052e540 = 0;
  DAT_0052e548 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0036de94 to 0036de9f has its CatchHandler @ 0036e00c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e558 = uStack_510;
  _DAT_0052e550 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0036ded0 to 0036dedb has its CatchHandler @ 0036e008 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e568 = uStack_510;
  _DAT_0052e560 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052e578 = _UNK_0020f028;
  _DAT_0052e570 = _DAT_0020f020;
  uRam000000000052e588 = _UNK_0020f188;
  _DAT_0052e580 = _DAT_0020f180;
  uRam000000000052e598 = _UNK_0020f688;
  _DAT_0052e590 = _DAT_0020f680;
  uRam000000000052e5a8 = _UNK_0020f398;
  _DAT_0052e5a0 = _DAT_0020f390;
  uRam000000000052e5b8 = _UNK_0020f298;
  _DAT_0052e5b0 = _DAT_0020f290;
  uRam000000000052e5c8 = _UNK_0020f148;
  _DAT_0052e5c0 = _DAT_0020f140;
  DAT_0052e5d0 = DAT_0020f930;
  DAT_0052e5e0 = DAT_0020f6e0;
  DAT_0052e5e8 = 0;
  DAT_0052e5d8 = 0;
  uRam000000000052e5f8 = _UNK_0020f588;
  _DAT_0052e5f0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052e600,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e600,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00373708  _INIT_64  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_64(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052e638 = _UNK_0020f548;
  _DAT_0052e630 = _DAT_0020f540;
  uRam000000000052e648 = _UNK_0020efd8;
  _DAT_0052e640 = _DAT_0020efd0;
  uRam000000000052e658 = _UNK_0020ef78;
  _DAT_0052e650 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052e668 = _UNK_0020f518;
  _DAT_0052e660 = _DAT_0020f510;
  uRam000000000052e678 = _UNK_0020f5e8;
  _DAT_0052e670 = _DAT_0020f5e0;
  uRam000000000052e688 = _UNK_0020f138;
  _DAT_0052e680 = _DAT_0020f130;
  DAT_0052e690 = 0;
  DAT_0052e698 = 0;
  DAT_0052e6a8 = (undefined8 *)0x0;
  DAT_0052e6b0 = (undefined8 *)0x0;
  DAT_0052e6a0 = (undefined8 *)0x0;
  DAT_0052e6a0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052e6a8 = DAT_0052e6a0 + 8;
  DAT_0052e6a0[1] = 0;
  *DAT_0052e6a0 = 0;
  DAT_0052e6a0[3] = 0;
  DAT_0052e6a0[2] = 0;
  DAT_0052e6a0[5] = 0;
  DAT_0052e6a0[4] = 0;
  DAT_0052e6a0[7] = 0;
  DAT_0052e6a0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052e6b0 = DAT_0052e6a8;
  __cxa_atexit(FUN_002ca228,&DAT_0052e6a0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052e6d8 = auVar10._8_8_;
  _DAT_0052e6d0 = auVar10._0_8_;
  uRam000000000052e6c8 = _UNK_0020ef18;
  _DAT_0052e6c0 = _DAT_0020ef10;
  uRam000000000052e6e8 = _UNK_0020f578;
  _DAT_0052e6e0 = _DAT_0020f570;
  uRam000000000052e6f8 = _UNK_0020f478;
  _DAT_0052e6f0 = _DAT_0020f470;
  uRam000000000052e708 = _UNK_0020f628;
  _DAT_0052e700 = _DAT_0020f620;
  DAT_0052e718 = 0;
  DAT_0052e710 = DAT_0020f7d8;
  DAT_0052e720 = 0;
  DAT_0052e728 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0037385c to 00373867 has its CatchHandler @ 003739d4 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e738 = uStack_510;
  _DAT_0052e730 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00373898 to 003738a3 has its CatchHandler @ 003739d0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e748 = uStack_510;
  _DAT_0052e740 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052e758 = _UNK_0020f028;
  _DAT_0052e750 = _DAT_0020f020;
  uRam000000000052e768 = _UNK_0020f188;
  _DAT_0052e760 = _DAT_0020f180;
  uRam000000000052e778 = _UNK_0020f688;
  _DAT_0052e770 = _DAT_0020f680;
  uRam000000000052e788 = _UNK_0020f398;
  _DAT_0052e780 = _DAT_0020f390;
  uRam000000000052e798 = _UNK_0020f298;
  _DAT_0052e790 = _DAT_0020f290;
  uRam000000000052e7a8 = _UNK_0020f148;
  _DAT_0052e7a0 = _DAT_0020f140;
  DAT_0052e7b0 = DAT_0020f930;
  DAT_0052e7c0 = DAT_0020f6e0;
  DAT_0052e7c8 = 0;
  DAT_0052e7b8 = 0;
  uRam000000000052e7d8 = _UNK_0020f588;
  _DAT_0052e7d0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052e7e0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e7e0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00374414  _INIT_65  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_65(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 extraout_x1;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar8 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar11._8_8_ = extraout_var;
  auVar11._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar8;
  auVar4._0_8_ = uVar12;
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052e808,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e808);
  uRam000000000052e838 = _UNK_0020f548;
  _DAT_0052e830 = _DAT_0020f540;
  uRam000000000052e848 = _UNK_0020efd8;
  _DAT_0052e840 = _DAT_0020efd0;
  uRam000000000052e858 = _UNK_0020ef78;
  _DAT_0052e850 = _DAT_0020ef70;
  uRam000000000052e868 = _UNK_0020f518;
  _DAT_0052e860 = _DAT_0020f510;
  uRam000000000052e878 = _UNK_0020f5e8;
  _DAT_0052e870 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_0052e890 = 0;
  DAT_0052e898 = 0;
  uRam000000000052e888 = _UNK_0020f138;
  _DAT_0052e880 = _DAT_0020f130;
  DAT_0052e8a8 = (undefined8 *)0x0;
  DAT_0052e8b0 = (undefined8 *)0x0;
  DAT_0052e8a0 = (undefined8 *)0x0;
  DAT_0052e8a0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_0052e8a8 = DAT_0052e8a0 + 8;
  DAT_0052e8a0[1] = 0;
  *DAT_0052e8a0 = 0;
  DAT_0052e8a0[3] = 0;
  DAT_0052e8a0[2] = 0;
  DAT_0052e8a0[5] = 0;
  DAT_0052e8a0[4] = 0;
  DAT_0052e8a0[7] = 0;
  DAT_0052e8a0[6] = 0;
  DAT_0052e8b0 = DAT_0052e8a8;
  __cxa_atexit(FUN_002ca228,&DAT_0052e8a0);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam000000000052e8d8 = auVar11._8_8_;
  _DAT_0052e8d0 = auVar11._0_8_;
  uRam000000000052e8c8 = _UNK_0020ef18;
  _DAT_0052e8c0 = _DAT_0020ef10;
  uRam000000000052e8e8 = _UNK_0020f578;
  _DAT_0052e8e0 = _DAT_0020f570;
  uRam000000000052e8f8 = _UNK_0020f478;
  _DAT_0052e8f0 = _DAT_0020f470;
  uRam000000000052e908 = _UNK_0020f628;
  _DAT_0052e900 = _DAT_0020f620;
  DAT_0052e918 = 0;
  DAT_0052e910 = DAT_0020f7d8;
  DAT_0052e920 = 0;
  DAT_0052e928 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 003745ac to 003745b7 has its CatchHandler @ 003746e0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e938 = uStack_510;
  _DAT_0052e930 = local_518;
  uVar8 = local_518;
  uVar9 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar8 = extraout_d0_00;
    uVar9 = extraout_var_00;
  }
  auVar3._8_8_ = uVar9;
  auVar3._0_8_ = uVar8;
  FUN_002ca5f0(auVar3,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar7,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003745e8 to 003745f3 has its CatchHandler @ 003746dc */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e948 = uStack_510;
  _DAT_0052e940 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052e958 = _UNK_0020f028;
  _DAT_0052e950 = _DAT_0020f020;
  uRam000000000052e968 = _UNK_0020f188;
  _DAT_0052e960 = _DAT_0020f180;
  uRam000000000052e978 = _UNK_0020f688;
  _DAT_0052e970 = _DAT_0020f680;
  uRam000000000052e988 = _UNK_0020f398;
  _DAT_0052e980 = _DAT_0020f390;
  uRam000000000052e998 = _UNK_0020f298;
  _DAT_0052e990 = _DAT_0020f290;
  uRam000000000052e9a8 = _UNK_0020f148;
  _DAT_0052e9a0 = _DAT_0020f140;
  DAT_0052e9b0 = DAT_0020f930;
  DAT_0052e9c0 = DAT_0020f6e0;
  DAT_0052e9c8 = 0;
  DAT_0052e9b8 = 0;
  uRam000000000052e9d8 = _UNK_0020f588;
  _DAT_0052e9d0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003794f4  _INIT_66  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_66(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052e9e8 = _UNK_0020f548;
  _DAT_0052e9e0 = _DAT_0020f540;
  uRam000000000052e9f8 = _UNK_0020efd8;
  _DAT_0052e9f0 = _DAT_0020efd0;
  uRam000000000052ea08 = _UNK_0020ef78;
  _DAT_0052ea00 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052ea18 = _UNK_0020f518;
  _DAT_0052ea10 = _DAT_0020f510;
  uRam000000000052ea28 = _UNK_0020f5e8;
  _DAT_0052ea20 = _DAT_0020f5e0;
  uRam000000000052ea38 = _UNK_0020f138;
  _DAT_0052ea30 = _DAT_0020f130;
  DAT_0052ea40 = 0;
  DAT_0052ea48 = 0;
  DAT_0052ea58 = (undefined8 *)0x0;
  DAT_0052ea60 = (undefined8 *)0x0;
  DAT_0052ea50 = (undefined8 *)0x0;
  DAT_0052ea50 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052ea58 = DAT_0052ea50 + 8;
  DAT_0052ea50[1] = 0;
  *DAT_0052ea50 = 0;
  DAT_0052ea50[3] = 0;
  DAT_0052ea50[2] = 0;
  DAT_0052ea50[5] = 0;
  DAT_0052ea50[4] = 0;
  DAT_0052ea50[7] = 0;
  DAT_0052ea50[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052ea60 = DAT_0052ea58;
  __cxa_atexit(FUN_002ca228,&DAT_0052ea50);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052ea88 = auVar8._8_8_;
  _DAT_0052ea80 = auVar8._0_8_;
  uRam000000000052ea78 = _UNK_0020ef18;
  _DAT_0052ea70 = _DAT_0020ef10;
  uRam000000000052ea98 = _UNK_0020f578;
  _DAT_0052ea90 = _DAT_0020f570;
  uRam000000000052eaa8 = _UNK_0020f478;
  _DAT_0052eaa0 = _DAT_0020f470;
  uRam000000000052eab8 = _UNK_0020f628;
  _DAT_0052eab0 = _DAT_0020f620;
  DAT_0052eac8 = 0;
  DAT_0052eac0 = DAT_0020f7d8;
  DAT_0052ead0 = 0;
  DAT_0052ead8 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00379644 to 0037964f has its CatchHandler @ 00379774 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052eae8 = uStack_38;
  _DAT_0052eae0 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00379680 to 0037968b has its CatchHandler @ 00379770 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052eaf8 = uStack_38;
  _DAT_0052eaf0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052eb08 = _UNK_0020f028;
  _DAT_0052eb00 = _DAT_0020f020;
  uRam000000000052eb18 = _UNK_0020f188;
  _DAT_0052eb10 = _DAT_0020f180;
  uRam000000000052eb28 = _UNK_0020f688;
  _DAT_0052eb20 = _DAT_0020f680;
  uRam000000000052eb38 = _UNK_0020f398;
  _DAT_0052eb30 = _DAT_0020f390;
  uRam000000000052eb48 = _UNK_0020f298;
  _DAT_0052eb40 = _DAT_0020f290;
  uRam000000000052eb58 = _UNK_0020f148;
  _DAT_0052eb50 = _DAT_0020f140;
  DAT_0052eb60 = DAT_0020f930;
  DAT_0052eb70 = DAT_0020f6e0;
  DAT_0052eb78 = 0;
  DAT_0052eb68 = 0;
  uRam000000000052eb88 = _UNK_0020f588;
  _DAT_0052eb80 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00379930  _INIT_67  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_67(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052eba8 = _UNK_0020f548;
  _DAT_0052eba0 = _DAT_0020f540;
  uRam000000000052ebb8 = _UNK_0020efd8;
  _DAT_0052ebb0 = _DAT_0020efd0;
  uRam000000000052ebc8 = _UNK_0020ef78;
  _DAT_0052ebc0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052ebd8 = _UNK_0020f518;
  _DAT_0052ebd0 = _DAT_0020f510;
  uRam000000000052ebe8 = _UNK_0020f5e8;
  _DAT_0052ebe0 = _DAT_0020f5e0;
  uRam000000000052ebf8 = _UNK_0020f138;
  _DAT_0052ebf0 = _DAT_0020f130;
  DAT_0052ec00 = 0;
  DAT_0052ec08 = 0;
  DAT_0052ec18 = (undefined8 *)0x0;
  DAT_0052ec20 = (undefined8 *)0x0;
  DAT_0052ec10 = (undefined8 *)0x0;
  DAT_0052ec10 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052ec18 = DAT_0052ec10 + 8;
  DAT_0052ec10[1] = 0;
  *DAT_0052ec10 = 0;
  DAT_0052ec10[3] = 0;
  DAT_0052ec10[2] = 0;
  DAT_0052ec10[5] = 0;
  DAT_0052ec10[4] = 0;
  DAT_0052ec10[7] = 0;
  DAT_0052ec10[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052ec20 = DAT_0052ec18;
  __cxa_atexit(FUN_002ca228,&DAT_0052ec10);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052ec48 = auVar10._8_8_;
  _DAT_0052ec40 = auVar10._0_8_;
  uRam000000000052ec38 = _UNK_0020ef18;
  _DAT_0052ec30 = _DAT_0020ef10;
  uRam000000000052ec58 = _UNK_0020f578;
  _DAT_0052ec50 = _DAT_0020f570;
  uRam000000000052ec68 = _UNK_0020f478;
  _DAT_0052ec60 = _DAT_0020f470;
  uRam000000000052ec78 = _UNK_0020f628;
  _DAT_0052ec70 = _DAT_0020f620;
  DAT_0052ec88 = 0;
  DAT_0052ec80 = DAT_0020f7d8;
  DAT_0052ec90 = 0;
  DAT_0052ec98 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00379a84 to 00379a8f has its CatchHandler @ 00379c4c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052eca8 = uStack_510;
  _DAT_0052eca0 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00379ac0 to 00379acb has its CatchHandler @ 00379c48 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ecb8 = uStack_510;
  _DAT_0052ecb0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052ecc8 = _UNK_0020f028;
  _DAT_0052ecc0 = _DAT_0020f020;
  uRam000000000052ecd8 = _UNK_0020f188;
  _DAT_0052ecd0 = _DAT_0020f180;
  uRam000000000052ece8 = _UNK_0020f688;
  _DAT_0052ece0 = _DAT_0020f680;
  uRam000000000052ecf8 = _UNK_0020f398;
  _DAT_0052ecf0 = _DAT_0020f390;
  uRam000000000052ed08 = _UNK_0020f298;
  _DAT_0052ed00 = _DAT_0020f290;
  uRam000000000052ed18 = _UNK_0020f148;
  _DAT_0052ed10 = _DAT_0020f140;
  uRam000000000052ed48 = _UNK_0020f588;
  _DAT_0052ed40 = _DAT_0020f580;
  uRam000000000052ed58 = _UNK_0020ef38;
  _DAT_0052ed50 = _DAT_0020ef30;
  uRam000000000052ed68 = _UNK_0020f6a8;
  _DAT_0052ed60 = _DAT_0020f6a0;
  DAT_0052ed70 = DAT_0020f7e0;
  DAT_0052ed20 = DAT_0020f930;
  DAT_0052ed78 = DAT_0020f888;
  DAT_0052ed30 = DAT_0020f6e0;
  DAT_0052ed38 = 0;
  DAT_0052ed28 = 0;
  DAT_0052ed80 = DAT_0020f6f8;
  uVar7 = DAT_0020f888;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052ed88,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052ed88,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037a6e4  _INIT_68  size=1100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_68(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar12;
  undefined **ppuVar13;
  undefined8 extraout_d0;
  undefined8 uVar14;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar15;
  undefined8 extraout_var_00;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined8 uVar19;
  byte local_580 [16];
  void *local_570;
  undefined8 local_568;
  undefined8 uStack_560;
  long local_88;
  
  uVar19 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  _DAT_0052edb8 = _UNK_0020f548;
  DAT_0052edb0 = _DAT_0020f540;
  _DAT_0052edc8 = _UNK_0020efd8;
  DAT_0052edc0 = _DAT_0020efd0;
  _DAT_0052edd8 = _UNK_0020ef78;
  DAT_0052edd0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  _DAT_0052ede8 = _UNK_0020f518;
  DAT_0052ede0 = _DAT_0020f510;
  uRam000000000052edf8 = _UNK_0020f5e8;
  _DAT_0052edf0 = _DAT_0020f5e0;
  uRam000000000052ee08 = _UNK_0020f138;
  _DAT_0052ee00 = _DAT_0020f130;
  DAT_0052ee10 = 0;
  DAT_0052ee18 = 0;
  DAT_0052ee28 = (undefined8 *)0x0;
  DAT_0052ee30 = (undefined8 *)0x0;
  DAT_0052ee20 = (undefined8 *)0x0;
  DAT_0052ee20 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar18,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052ee28 = DAT_0052ee20 + 8;
  DAT_0052ee20[1] = 0;
  *DAT_0052ee20 = 0;
  DAT_0052ee20[3] = 0;
  DAT_0052ee20[2] = 0;
  DAT_0052ee20[5] = 0;
  DAT_0052ee20[4] = 0;
  DAT_0052ee20[7] = 0;
  DAT_0052ee20[6] = 0;
  ppuVar12 = &PTR_LOOP_005089e0;
  DAT_0052ee30 = DAT_0052ee28;
  __cxa_atexit(FUN_002ca228,&DAT_0052ee20);
  auVar17 = NEON_fmov(0x3f800000,4);
  uRam000000000052ee58 = auVar17._8_8_;
  _DAT_0052ee50 = auVar17._0_8_;
  uRam000000000052ee48 = _UNK_0020ef18;
  _DAT_0052ee40 = _DAT_0020ef10;
  uRam000000000052ee68 = _UNK_0020f578;
  _DAT_0052ee60 = _DAT_0020f570;
  uRam000000000052ee78 = _UNK_0020f478;
  _DAT_0052ee70 = _DAT_0020f470;
  uRam000000000052ee88 = _UNK_0020f628;
  _DAT_0052ee80 = _DAT_0020f620;
  DAT_0052ee98 = 0;
  DAT_0052ee90 = DAT_0020f7d8;
  DAT_0052eea0 = 0;
  DAT_0052eea8 = 0;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = DAT_0020f7d8;
  uVar16 = _DAT_0020f620;
  FUN_002ca5f0(auVar17,_DAT_0020f620,uVar18,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_580,"77777777-7777-7777-7777-777777777777",ppuVar12,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0037a84c to 0037a857 has its CatchHandler @ 0037ab34 */
  FUN_002ca240(&local_568,local_580);
  uRam000000000052eeb8 = uStack_560;
  _DAT_0052eeb0 = local_568;
  uVar14 = local_568;
  uVar15 = uStack_560;
  if ((local_580[0] & 1) != 0) {
    operator_delete(local_570);
    uVar14 = extraout_d0;
    uVar15 = extraout_var;
  }
  auVar2._8_8_ = uVar15;
  auVar2._0_8_ = uVar14;
  FUN_002ca5f0(auVar2,uVar16,uVar18,param_4,param_5,param_6,param_7,param_8,(ulong *)local_580,
               "88888888-8888-8888-8888-888888888888",ppuVar12,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0037a888 to 0037a893 has its CatchHandler @ 0037ab30 */
  FUN_002ca240(&local_568,local_580);
  uRam000000000052eec8 = uStack_560;
  _DAT_0052eec0 = local_568;
  if ((local_580[0] & 1) != 0) {
    operator_delete(local_570);
  }
  uRam000000000052eed8 = _UNK_0020f028;
  _DAT_0052eed0 = _DAT_0020f020;
  uRam000000000052eee8 = _UNK_0020f188;
  _DAT_0052eee0 = _DAT_0020f180;
  uRam000000000052eef8 = _UNK_0020f688;
  _DAT_0052eef0 = _DAT_0020f680;
  uRam000000000052ef08 = _UNK_0020f398;
  _DAT_0052ef00 = _DAT_0020f390;
  uRam000000000052ef18 = _UNK_0020f298;
  _DAT_0052ef10 = _DAT_0020f290;
  uRam000000000052ef28 = _UNK_0020f148;
  _DAT_0052ef20 = _DAT_0020f140;
  uRam000000000052ef58 = _UNK_0020f588;
  _DAT_0052ef50 = _DAT_0020f580;
  uRam000000000052ef68 = _UNK_0020ef38;
  _DAT_0052ef60 = _DAT_0020ef30;
  uRam000000000052ef78 = _UNK_0020f6a8;
  _DAT_0052ef70 = _DAT_0020f6a0;
  DAT_0052ef80 = DAT_0020f7e0;
  DAT_0052ef30 = DAT_0020f930;
  DAT_0052ef88 = DAT_0020f888;
  DAT_0052ef40 = DAT_0020f6e0;
  DAT_0052ef48 = 0;
  DAT_0052ef38 = 0;
  DAT_0052ef90 = DAT_0020f6f8;
  uVar14 = DAT_0020f888;
  memcpy(&local_568,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar19;
  auVar4._0_8_ = uVar18;
  FUN_002ca680(auVar3,uVar14,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052ef98,
               (uint *)&local_568,0x27,param_12,param_13,param_14,param_15,param_16);
  ppuVar12 = &PTR_LOOP_005089e0;
  ppuVar13 = ppuVar12;
  auVar17 = __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052ef98);
  uVar9 = (undefined4)DAT_0052edc0;
  uVar10 = DAT_0052edc0._4_4_;
  uVar11 = DAT_0052edc8;
  uVar6 = (undefined4)DAT_0052edb0;
  uVar7 = DAT_0052edb0._4_4_;
  uVar8 = DAT_0052edb8;
  DAT_0052efc8 = (undefined4 *)0x0;
  DAT_0052efd0 = (undefined4 *)0x0;
  DAT_0052efc0 = (undefined4 *)0x0;
  DAT_0052efc0 = (undefined4 *)
                 operator_new(auVar17,uVar14,uVar18,param_4,param_5,param_6,param_7,param_8,0x40,
                              extraout_x1,ppuVar13,param_12,param_13,param_14,param_15,param_16);
  DAT_0052efc8 = DAT_0052efc0 + 0x10;
  *DAT_0052efc0 = uVar9;
  DAT_0052efc0[1] = uVar10;
  DAT_0052efc0[2] = uVar11;
  DAT_0052efc0[4] = uVar6;
  DAT_0052efc0[5] = uVar7;
  DAT_0052efc0[6] = uVar8;
  DAT_0052efc0[8] = uVar9;
  DAT_0052efc0[9] = uVar10;
  DAT_0052efc0[10] = uVar11;
  DAT_0052efc0[0xc] = uVar6;
  DAT_0052efc0[0xd] = uVar7;
  DAT_0052efc0[0xe] = uVar8;
  DAT_0052efc0[3] = 0x3f000000;
  DAT_0052efc0[7] = 0x3f000000;
  DAT_0052efc0[0xb] = 0x3f000000;
  DAT_0052efc0[0xf] = 0x3f000000;
  DAT_0052efd0 = DAT_0052efc8;
  auVar17 = __cxa_atexit(FUN_002ca228,&DAT_0052efc0);
  uVar9 = (undefined4)DAT_0052edc0;
  uVar10 = DAT_0052edc0._4_4_;
  uVar11 = DAT_0052edc8;
  uVar6 = (undefined4)DAT_0052edb0;
  uVar7 = DAT_0052edb0._4_4_;
  uVar8 = DAT_0052edb8;
  DAT_0052efe0 = (undefined4 *)0x0;
  DAT_0052efe8 = (undefined4 *)0x0;
  DAT_0052efd8 = (undefined4 *)0x0;
  DAT_0052efd8 = (undefined4 *)
                 operator_new(auVar17,uVar14,uVar18,param_4,param_5,param_6,param_7,param_8,0x40,
                              extraout_x1_00,ppuVar12,param_12,param_13,param_14,param_15,param_16);
  DAT_0052efe0 = DAT_0052efd8 + 0x10;
  *DAT_0052efd8 = uVar9;
  DAT_0052efd8[1] = uVar10;
  DAT_0052efd8[2] = uVar11;
  DAT_0052efd8[4] = uVar6;
  DAT_0052efd8[5] = uVar7;
  DAT_0052efd8[6] = uVar8;
  DAT_0052efd8[8] = uVar9;
  DAT_0052efd8[9] = uVar10;
  DAT_0052efd8[10] = uVar11;
  DAT_0052efd8[0xc] = uVar6;
  DAT_0052efd8[0xd] = uVar7;
  DAT_0052efd8[0xe] = uVar8;
  DAT_0052efd8[3] = 0x3f800000;
  DAT_0052efd8[7] = 0x3f800000;
  DAT_0052efd8[0xb] = 0x3f800000;
  DAT_0052efd8[0xf] = 0x3f800000;
  DAT_0052efe8 = DAT_0052efe0;
  __cxa_atexit(FUN_002ca228,&DAT_0052efd8,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00382004  _INIT_69  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_69(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052eff8 = _UNK_0020f548;
  _DAT_0052eff0 = _DAT_0020f540;
  uRam000000000052f008 = _UNK_0020efd8;
  _DAT_0052f000 = _DAT_0020efd0;
  _DAT_0052f018 = _UNK_0020ef78;
  DAT_0052f010 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  _DAT_0052f028 = _UNK_0020f518;
  DAT_0052f020 = _DAT_0020f510;
  uRam000000000052f038 = _UNK_0020f5e8;
  _DAT_0052f030 = _DAT_0020f5e0;
  uRam000000000052f048 = _UNK_0020f138;
  _DAT_0052f040 = _DAT_0020f130;
  DAT_0052f050 = 0;
  DAT_0052f058 = 0;
  DAT_0052f068 = (undefined8 *)0x0;
  DAT_0052f070 = (undefined8 *)0x0;
  DAT_0052f060 = (undefined8 *)0x0;
  DAT_0052f060 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052f068 = DAT_0052f060 + 8;
  DAT_0052f060[1] = 0;
  *DAT_0052f060 = 0;
  DAT_0052f060[3] = 0;
  DAT_0052f060[2] = 0;
  DAT_0052f060[5] = 0;
  DAT_0052f060[4] = 0;
  DAT_0052f060[7] = 0;
  DAT_0052f060[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052f070 = DAT_0052f068;
  __cxa_atexit(FUN_002ca228,&DAT_0052f060);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052f098 = auVar10._8_8_;
  _DAT_0052f090 = auVar10._0_8_;
  uRam000000000052f088 = _UNK_0020ef18;
  _DAT_0052f080 = _DAT_0020ef10;
  uRam000000000052f0a8 = _UNK_0020f578;
  _DAT_0052f0a0 = _DAT_0020f570;
  uRam000000000052f0b8 = _UNK_0020f478;
  _DAT_0052f0b0 = _DAT_0020f470;
  uRam000000000052f0c8 = _UNK_0020f628;
  _DAT_0052f0c0 = _DAT_0020f620;
  DAT_0052f0d8 = 0;
  DAT_0052f0d0 = DAT_0020f7d8;
  DAT_0052f0e0 = 0;
  DAT_0052f0e8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00382158 to 00382163 has its CatchHandler @ 00382320 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f0f8 = uStack_510;
  _DAT_0052f0f0 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00382194 to 0038219f has its CatchHandler @ 0038231c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f108 = uStack_510;
  _DAT_0052f100 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052f118 = _UNK_0020f028;
  _DAT_0052f110 = _DAT_0020f020;
  uRam000000000052f128 = _UNK_0020f188;
  _DAT_0052f120 = _DAT_0020f180;
  uRam000000000052f138 = _UNK_0020f688;
  _DAT_0052f130 = _DAT_0020f680;
  uRam000000000052f148 = _UNK_0020f398;
  _DAT_0052f140 = _DAT_0020f390;
  uRam000000000052f158 = _UNK_0020f298;
  _DAT_0052f150 = _DAT_0020f290;
  uRam000000000052f168 = _UNK_0020f148;
  _DAT_0052f160 = _DAT_0020f140;
  uRam000000000052f198 = _UNK_0020f588;
  _DAT_0052f190 = _DAT_0020f580;
  uRam000000000052f1a8 = _UNK_0020ef38;
  _DAT_0052f1a0 = _DAT_0020ef30;
  uRam000000000052f1b8 = _UNK_0020f6a8;
  _DAT_0052f1b0 = _DAT_0020f6a0;
  DAT_0052f1c0 = DAT_0020f7e0;
  DAT_0052f170 = DAT_0020f930;
  DAT_0052f1c8 = DAT_0020f888;
  DAT_0052f180 = DAT_0020f6e0;
  DAT_0052f188 = 0;
  DAT_0052f178 = 0;
  DAT_0052f1d0 = DAT_0020f6f8;
  uVar7 = DAT_0020f888;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052f1d8,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052f1d8,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cb8bc  _INIT_7  size=36

void _INIT_7(void)

{
  if ((DAT_00528280 & 1) == 0) {
    DAT_00528278 = 0;
    DAT_00528280 = 1;
  }
  return;
}


// ==== 003835a4  _INIT_70  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_70(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052f208 = _UNK_0020f548;
  _DAT_0052f200 = _DAT_0020f540;
  uRam000000000052f218 = _UNK_0020efd8;
  _DAT_0052f210 = _DAT_0020efd0;
  uRam000000000052f228 = _UNK_0020ef78;
  _DAT_0052f220 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052f238 = _UNK_0020f518;
  _DAT_0052f230 = _DAT_0020f510;
  uRam000000000052f248 = _UNK_0020f5e8;
  _DAT_0052f240 = _DAT_0020f5e0;
  uRam000000000052f258 = _UNK_0020f138;
  _DAT_0052f250 = _DAT_0020f130;
  DAT_0052f260 = 0;
  DAT_0052f268 = 0;
  DAT_0052f278 = (undefined8 *)0x0;
  DAT_0052f280 = (undefined8 *)0x0;
  DAT_0052f270 = (undefined8 *)0x0;
  DAT_0052f270 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052f278 = DAT_0052f270 + 8;
  DAT_0052f270[1] = 0;
  *DAT_0052f270 = 0;
  DAT_0052f270[3] = 0;
  DAT_0052f270[2] = 0;
  DAT_0052f270[5] = 0;
  DAT_0052f270[4] = 0;
  DAT_0052f270[7] = 0;
  DAT_0052f270[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052f280 = DAT_0052f278;
  __cxa_atexit(FUN_002ca228,&DAT_0052f270);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052f2a8 = auVar10._8_8_;
  _DAT_0052f2a0 = auVar10._0_8_;
  uRam000000000052f298 = _UNK_0020ef18;
  _DAT_0052f290 = _DAT_0020ef10;
  uRam000000000052f2b8 = _UNK_0020f578;
  _DAT_0052f2b0 = _DAT_0020f570;
  uRam000000000052f2c8 = _UNK_0020f478;
  _DAT_0052f2c0 = _DAT_0020f470;
  uRam000000000052f2d8 = _UNK_0020f628;
  _DAT_0052f2d0 = _DAT_0020f620;
  DAT_0052f2e8 = 0;
  DAT_0052f2e0 = DAT_0020f7d8;
  DAT_0052f2f0 = 0;
  DAT_0052f2f8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 003836f8 to 00383703 has its CatchHandler @ 00383870 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f308 = uStack_510;
  _DAT_0052f300 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00383734 to 0038373f has its CatchHandler @ 0038386c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f318 = uStack_510;
  _DAT_0052f310 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052f328 = _UNK_0020f028;
  _DAT_0052f320 = _DAT_0020f020;
  uRam000000000052f338 = _UNK_0020f188;
  _DAT_0052f330 = _DAT_0020f180;
  uRam000000000052f348 = _UNK_0020f688;
  _DAT_0052f340 = _DAT_0020f680;
  uRam000000000052f358 = _UNK_0020f398;
  _DAT_0052f350 = _DAT_0020f390;
  uRam000000000052f368 = _UNK_0020f298;
  _DAT_0052f360 = _DAT_0020f290;
  uRam000000000052f378 = _UNK_0020f148;
  _DAT_0052f370 = _DAT_0020f140;
  DAT_0052f380 = DAT_0020f930;
  DAT_0052f390 = DAT_0020f6e0;
  DAT_0052f398 = 0;
  DAT_0052f388 = 0;
  uRam000000000052f3a8 = _UNK_0020f588;
  _DAT_0052f3a0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052f3b0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052f3b0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00385000  _INIT_71  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_71(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052f3e8 = _UNK_0020f548;
  _DAT_0052f3e0 = _DAT_0020f540;
  uRam000000000052f3f8 = _UNK_0020efd8;
  _DAT_0052f3f0 = _DAT_0020efd0;
  _DAT_0052f408 = _UNK_0020ef78;
  DAT_0052f400 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  _DAT_0052f418 = _UNK_0020f518;
  DAT_0052f410 = _DAT_0020f510;
  _DAT_0052f428 = _UNK_0020f5e8;
  DAT_0052f420 = _DAT_0020f5e0;
  uRam000000000052f438 = _UNK_0020f138;
  _DAT_0052f430 = _DAT_0020f130;
  DAT_0052f440 = 0;
  DAT_0052f448 = 0;
  DAT_0052f458 = (undefined8 *)0x0;
  DAT_0052f460 = (undefined8 *)0x0;
  DAT_0052f450 = (undefined8 *)0x0;
  DAT_0052f450 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052f458 = DAT_0052f450 + 8;
  DAT_0052f450[1] = 0;
  *DAT_0052f450 = 0;
  DAT_0052f450[3] = 0;
  DAT_0052f450[2] = 0;
  DAT_0052f450[5] = 0;
  DAT_0052f450[4] = 0;
  DAT_0052f450[7] = 0;
  DAT_0052f450[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052f460 = DAT_0052f458;
  __cxa_atexit(FUN_002ca228,&DAT_0052f450);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052f488 = auVar10._8_8_;
  _DAT_0052f480 = auVar10._0_8_;
  uRam000000000052f478 = _UNK_0020ef18;
  _DAT_0052f470 = _DAT_0020ef10;
  uRam000000000052f498 = _UNK_0020f578;
  _DAT_0052f490 = _DAT_0020f570;
  uRam000000000052f4a8 = _UNK_0020f478;
  _DAT_0052f4a0 = _DAT_0020f470;
  uRam000000000052f4b8 = _UNK_0020f628;
  _DAT_0052f4b0 = _DAT_0020f620;
  DAT_0052f4c8 = 0;
  DAT_0052f4c0 = DAT_0020f7d8;
  DAT_0052f4d0 = 0;
  DAT_0052f4d8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00385154 to 0038515f has its CatchHandler @ 0038531c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f4e8 = uStack_510;
  _DAT_0052f4e0 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00385190 to 0038519b has its CatchHandler @ 00385318 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f4f8 = uStack_510;
  _DAT_0052f4f0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052f508 = _UNK_0020f028;
  _DAT_0052f500 = _DAT_0020f020;
  uRam000000000052f518 = _UNK_0020f188;
  _DAT_0052f510 = _DAT_0020f180;
  uRam000000000052f528 = _UNK_0020f688;
  _DAT_0052f520 = _DAT_0020f680;
  uRam000000000052f538 = _UNK_0020f398;
  _DAT_0052f530 = _DAT_0020f390;
  uRam000000000052f548 = _UNK_0020f298;
  _DAT_0052f540 = _DAT_0020f290;
  uRam000000000052f558 = _UNK_0020f148;
  _DAT_0052f550 = _DAT_0020f140;
  DAT_0052f560 = DAT_0020f930;
  DAT_0052f570 = DAT_0020f6e0;
  DAT_0052f578 = 0;
  DAT_0052f568 = 0;
  uRam000000000052f588 = _UNK_0020f588;
  _DAT_0052f580 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052f590,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052f590,&PTR_LOOP_005089e0);
  uRam000000000052f5c8 = _UNK_0020ef38;
  _DAT_0052f5c0 = _DAT_0020ef30;
  uRam000000000052f5d8 = _UNK_0020f6a8;
  _DAT_0052f5d0 = _DAT_0020f6a0;
  DAT_0052f5e0 = DAT_0020f7e0;
  DAT_0052f5e8 = DAT_0020f888;
  DAT_0052f5f0 = DAT_0020f6f8;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038dce0  _INIT_72  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_72(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052f608 = _UNK_0020f548;
  _DAT_0052f600 = _DAT_0020f540;
  uRam000000000052f618 = _UNK_0020efd8;
  _DAT_0052f610 = _DAT_0020efd0;
  uRam000000000052f628 = _UNK_0020ef78;
  _DAT_0052f620 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052f638 = _UNK_0020f518;
  _DAT_0052f630 = _DAT_0020f510;
  uRam000000000052f648 = _UNK_0020f5e8;
  _DAT_0052f640 = _DAT_0020f5e0;
  uRam000000000052f658 = _UNK_0020f138;
  _DAT_0052f650 = _DAT_0020f130;
  DAT_0052f660 = 0;
  DAT_0052f668 = 0;
  DAT_0052f678 = (undefined8 *)0x0;
  DAT_0052f680 = (undefined8 *)0x0;
  DAT_0052f670 = (undefined8 *)0x0;
  DAT_0052f670 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052f678 = DAT_0052f670 + 8;
  DAT_0052f670[1] = 0;
  *DAT_0052f670 = 0;
  DAT_0052f670[3] = 0;
  DAT_0052f670[2] = 0;
  DAT_0052f670[5] = 0;
  DAT_0052f670[4] = 0;
  DAT_0052f670[7] = 0;
  DAT_0052f670[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052f680 = DAT_0052f678;
  __cxa_atexit(FUN_002ca228,&DAT_0052f670);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052f6a8 = auVar8._8_8_;
  _DAT_0052f6a0 = auVar8._0_8_;
  uRam000000000052f698 = _UNK_0020ef18;
  _DAT_0052f690 = _DAT_0020ef10;
  uRam000000000052f6b8 = _UNK_0020f578;
  _DAT_0052f6b0 = _DAT_0020f570;
  uRam000000000052f6c8 = _UNK_0020f478;
  _DAT_0052f6c0 = _DAT_0020f470;
  uRam000000000052f6d8 = _UNK_0020f628;
  _DAT_0052f6d0 = _DAT_0020f620;
  DAT_0052f6e8 = 0;
  DAT_0052f6e0 = DAT_0020f7d8;
  DAT_0052f6f0 = 0;
  DAT_0052f6f8 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0038de30 to 0038de3b has its CatchHandler @ 0038df60 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052f708 = uStack_38;
  _DAT_0052f700 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0038de6c to 0038de77 has its CatchHandler @ 0038df5c */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052f718 = uStack_38;
  _DAT_0052f710 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052f728 = _UNK_0020f028;
  _DAT_0052f720 = _DAT_0020f020;
  uRam000000000052f738 = _UNK_0020f188;
  _DAT_0052f730 = _DAT_0020f180;
  uRam000000000052f748 = _UNK_0020f688;
  _DAT_0052f740 = _DAT_0020f680;
  uRam000000000052f758 = _UNK_0020f398;
  _DAT_0052f750 = _DAT_0020f390;
  uRam000000000052f768 = _UNK_0020f298;
  _DAT_0052f760 = _DAT_0020f290;
  uRam000000000052f778 = _UNK_0020f148;
  _DAT_0052f770 = _DAT_0020f140;
  DAT_0052f780 = DAT_0020f930;
  DAT_0052f790 = DAT_0020f6e0;
  DAT_0052f798 = 0;
  DAT_0052f788 = 0;
  uRam000000000052f7a8 = _UNK_0020f588;
  _DAT_0052f7a0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038e11c  _INIT_73  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_73(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052f7b8 = _UNK_0020f548;
  _DAT_0052f7b0 = _DAT_0020f540;
  uRam000000000052f7c8 = _UNK_0020efd8;
  _DAT_0052f7c0 = _DAT_0020efd0;
  uRam000000000052f7d8 = _UNK_0020ef78;
  _DAT_0052f7d0 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052f7e8 = _UNK_0020f518;
  _DAT_0052f7e0 = _DAT_0020f510;
  uRam000000000052f7f8 = _UNK_0020f5e8;
  _DAT_0052f7f0 = _DAT_0020f5e0;
  uRam000000000052f808 = _UNK_0020f138;
  _DAT_0052f800 = _DAT_0020f130;
  DAT_0052f810 = 0;
  DAT_0052f818 = 0;
  DAT_0052f828 = (undefined8 *)0x0;
  DAT_0052f830 = (undefined8 *)0x0;
  DAT_0052f820 = (undefined8 *)0x0;
  DAT_0052f820 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052f828 = DAT_0052f820 + 8;
  DAT_0052f820[1] = 0;
  *DAT_0052f820 = 0;
  DAT_0052f820[3] = 0;
  DAT_0052f820[2] = 0;
  DAT_0052f820[5] = 0;
  DAT_0052f820[4] = 0;
  DAT_0052f820[7] = 0;
  DAT_0052f820[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052f830 = DAT_0052f828;
  __cxa_atexit(FUN_002ca228,&DAT_0052f820);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052f858 = auVar8._8_8_;
  _DAT_0052f850 = auVar8._0_8_;
  uRam000000000052f848 = _UNK_0020ef18;
  _DAT_0052f840 = _DAT_0020ef10;
  uRam000000000052f868 = _UNK_0020f578;
  _DAT_0052f860 = _DAT_0020f570;
  uRam000000000052f878 = _UNK_0020f478;
  _DAT_0052f870 = _DAT_0020f470;
  uRam000000000052f888 = _UNK_0020f628;
  _DAT_0052f880 = _DAT_0020f620;
  DAT_0052f898 = 0;
  DAT_0052f890 = DAT_0020f7d8;
  DAT_0052f8a0 = 0;
  DAT_0052f8a8 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0038e26c to 0038e277 has its CatchHandler @ 0038e39c */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052f8b8 = uStack_38;
  _DAT_0052f8b0 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0038e2a8 to 0038e2b3 has its CatchHandler @ 0038e398 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052f8c8 = uStack_38;
  _DAT_0052f8c0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052f8d8 = _UNK_0020f028;
  _DAT_0052f8d0 = _DAT_0020f020;
  uRam000000000052f8e8 = _UNK_0020f188;
  _DAT_0052f8e0 = _DAT_0020f180;
  uRam000000000052f8f8 = _UNK_0020f688;
  _DAT_0052f8f0 = _DAT_0020f680;
  uRam000000000052f908 = _UNK_0020f398;
  _DAT_0052f900 = _DAT_0020f390;
  uRam000000000052f918 = _UNK_0020f298;
  _DAT_0052f910 = _DAT_0020f290;
  uRam000000000052f928 = _UNK_0020f148;
  _DAT_0052f920 = _DAT_0020f140;
  DAT_0052f930 = DAT_0020f930;
  DAT_0052f940 = DAT_0020f6e0;
  DAT_0052f948 = 0;
  DAT_0052f938 = 0;
  uRam000000000052f958 = _UNK_0020f588;
  _DAT_0052f950 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038ef4c  _INIT_74  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_74(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052f968 = _UNK_0020f548;
  _DAT_0052f960 = _DAT_0020f540;
  uRam000000000052f978 = _UNK_0020efd8;
  _DAT_0052f970 = _DAT_0020efd0;
  uRam000000000052f988 = _UNK_0020ef78;
  _DAT_0052f980 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052f998 = _UNK_0020f518;
  _DAT_0052f990 = _DAT_0020f510;
  uRam000000000052f9a8 = _UNK_0020f5e8;
  _DAT_0052f9a0 = _DAT_0020f5e0;
  uRam000000000052f9b8 = _UNK_0020f138;
  _DAT_0052f9b0 = _DAT_0020f130;
  DAT_0052f9c0 = 0;
  DAT_0052f9c8 = 0;
  DAT_0052f9d8 = (undefined8 *)0x0;
  DAT_0052f9e0 = (undefined8 *)0x0;
  DAT_0052f9d0 = (undefined8 *)0x0;
  DAT_0052f9d0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052f9d8 = DAT_0052f9d0 + 8;
  DAT_0052f9d0[1] = 0;
  *DAT_0052f9d0 = 0;
  DAT_0052f9d0[3] = 0;
  DAT_0052f9d0[2] = 0;
  DAT_0052f9d0[5] = 0;
  DAT_0052f9d0[4] = 0;
  DAT_0052f9d0[7] = 0;
  DAT_0052f9d0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052f9e0 = DAT_0052f9d8;
  __cxa_atexit(FUN_002ca228,&DAT_0052f9d0);
  auVar10 = NEON_fmov(0x3f800000,4);
  _DAT_0052fa08 = auVar10._8_8_;
  _DAT_0052fa00 = auVar10._0_8_;
  uRam000000000052f9f8 = _UNK_0020ef18;
  _DAT_0052f9f0 = _DAT_0020ef10;
  _DAT_0052fa18 = _UNK_0020f578;
  _DAT_0052fa10 = _DAT_0020f570;
  uRam000000000052fa28 = _UNK_0020f478;
  _DAT_0052fa20 = _DAT_0020f470;
  uRam000000000052fa38 = _UNK_0020f628;
  _DAT_0052fa30 = _DAT_0020f620;
  DAT_0052fa48 = 0;
  DAT_0052fa40 = DAT_0020f7d8;
  DAT_0052fa50 = 0;
  DAT_0052fa58 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0038f0a0 to 0038f0ab has its CatchHandler @ 0038f218 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fa68 = uStack_510;
  _DAT_0052fa60 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0038f0dc to 0038f0e7 has its CatchHandler @ 0038f214 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fa78 = uStack_510;
  _DAT_0052fa70 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052fa88 = _UNK_0020f028;
  _DAT_0052fa80 = _DAT_0020f020;
  uRam000000000052fa98 = _UNK_0020f188;
  _DAT_0052fa90 = _DAT_0020f180;
  uRam000000000052faa8 = _UNK_0020f688;
  _DAT_0052faa0 = _DAT_0020f680;
  uRam000000000052fab8 = _UNK_0020f398;
  _DAT_0052fab0 = _DAT_0020f390;
  uRam000000000052fac8 = _UNK_0020f298;
  _DAT_0052fac0 = _DAT_0020f290;
  uRam000000000052fad8 = _UNK_0020f148;
  _DAT_0052fad0 = _DAT_0020f140;
  DAT_0052fae0 = DAT_0020f930;
  DAT_0052faf0 = DAT_0020f6e0;
  DAT_0052faf8 = 0;
  DAT_0052fae8 = 0;
  uRam000000000052fb08 = _UNK_0020f588;
  _DAT_0052fb00 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052fb10,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052fb10,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039dfd8  _INIT_75  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_75(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052fb68 = _UNK_0020f548;
  _DAT_0052fb60 = _DAT_0020f540;
  uRam000000000052fb78 = _UNK_0020efd8;
  _DAT_0052fb70 = _DAT_0020efd0;
  uRam000000000052fb88 = _UNK_0020ef78;
  _DAT_0052fb80 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052fb98 = _UNK_0020f518;
  _DAT_0052fb90 = _DAT_0020f510;
  uRam000000000052fba8 = _UNK_0020f5e8;
  _DAT_0052fba0 = _DAT_0020f5e0;
  uRam000000000052fbb8 = _UNK_0020f138;
  _DAT_0052fbb0 = _DAT_0020f130;
  DAT_0052fbc0 = 0;
  DAT_0052fbc8 = 0;
  DAT_0052fbd8 = (undefined8 *)0x0;
  DAT_0052fbe0 = (undefined8 *)0x0;
  DAT_0052fbd0 = (undefined8 *)0x0;
  DAT_0052fbd0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052fbd8 = DAT_0052fbd0 + 8;
  DAT_0052fbd0[1] = 0;
  *DAT_0052fbd0 = 0;
  DAT_0052fbd0[3] = 0;
  DAT_0052fbd0[2] = 0;
  DAT_0052fbd0[5] = 0;
  DAT_0052fbd0[4] = 0;
  DAT_0052fbd0[7] = 0;
  DAT_0052fbd0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052fbe0 = DAT_0052fbd8;
  __cxa_atexit(FUN_002ca228,&DAT_0052fbd0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052fc08 = auVar10._8_8_;
  _DAT_0052fc00 = auVar10._0_8_;
  uRam000000000052fbf8 = _UNK_0020ef18;
  _DAT_0052fbf0 = _DAT_0020ef10;
  uRam000000000052fc18 = _UNK_0020f578;
  _DAT_0052fc10 = _DAT_0020f570;
  uRam000000000052fc28 = _UNK_0020f478;
  _DAT_0052fc20 = _DAT_0020f470;
  uRam000000000052fc38 = _UNK_0020f628;
  _DAT_0052fc30 = _DAT_0020f620;
  DAT_0052fc48 = 0;
  DAT_0052fc40 = DAT_0020f7d8;
  DAT_0052fc50 = 0;
  DAT_0052fc58 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0039e12c to 0039e137 has its CatchHandler @ 0039e2a4 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fc68 = uStack_510;
  _DAT_0052fc60 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0039e168 to 0039e173 has its CatchHandler @ 0039e2a0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fc78 = uStack_510;
  _DAT_0052fc70 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052fc88 = _UNK_0020f028;
  _DAT_0052fc80 = _DAT_0020f020;
  uRam000000000052fc98 = _UNK_0020f188;
  _DAT_0052fc90 = _DAT_0020f180;
  uRam000000000052fca8 = _UNK_0020f688;
  _DAT_0052fca0 = _DAT_0020f680;
  uRam000000000052fcb8 = _UNK_0020f398;
  _DAT_0052fcb0 = _DAT_0020f390;
  uRam000000000052fcc8 = _UNK_0020f298;
  _DAT_0052fcc0 = _DAT_0020f290;
  uRam000000000052fcd8 = _UNK_0020f148;
  _DAT_0052fcd0 = _DAT_0020f140;
  DAT_0052fce0 = DAT_0020f930;
  DAT_0052fcf0 = DAT_0020f6e0;
  DAT_0052fcf8 = 0;
  DAT_0052fce8 = 0;
  uRam000000000052fd08 = _UNK_0020f588;
  _DAT_0052fd00 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052fd10,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052fd10,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a391c  _INIT_76  size=68

void _INIT_76(void)

{
  undefined8 uVar1;
  
  if ((DAT_005305e0 & 1) == 0) {
    uVar1 = arvr::logging::detail::registerChannel(0x526e38);
    DAT_005305da = (byte)uVar1 & 1;
    DAT_005305e0 = 1;
  }
  return;
}


// ==== 003a1cc0  _INIT_77  size=800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_77(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052fd48 = _UNK_0020f548;
  _DAT_0052fd40 = _DAT_0020f540;
  uRam000000000052fd58 = _UNK_0020efd8;
  _DAT_0052fd50 = _DAT_0020efd0;
  uRam000000000052fd68 = _UNK_0020ef78;
  _DAT_0052fd60 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052fd78 = _UNK_0020f518;
  _DAT_0052fd70 = _DAT_0020f510;
  uRam000000000052fd88 = _UNK_0020f5e8;
  _DAT_0052fd80 = _DAT_0020f5e0;
  uRam000000000052fd98 = _UNK_0020f138;
  _DAT_0052fd90 = _DAT_0020f130;
  DAT_0052fda0 = 0;
  DAT_0052fda8 = 0;
  DAT_0052fdb8 = (undefined8 *)0x0;
  DAT_0052fdc0 = (undefined8 *)0x0;
  DAT_0052fdb0 = (undefined8 *)0x0;
  DAT_0052fdb0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052fdb8 = DAT_0052fdb0 + 8;
  DAT_0052fdb0[1] = 0;
  *DAT_0052fdb0 = 0;
  DAT_0052fdb0[3] = 0;
  DAT_0052fdb0[2] = 0;
  DAT_0052fdb0[5] = 0;
  DAT_0052fdb0[4] = 0;
  DAT_0052fdb0[7] = 0;
  DAT_0052fdb0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052fdc0 = DAT_0052fdb8;
  __cxa_atexit(FUN_002ca228,&DAT_0052fdb0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052fde8 = auVar10._8_8_;
  _DAT_0052fde0 = auVar10._0_8_;
  uRam000000000052fdd8 = _UNK_0020ef18;
  _DAT_0052fdd0 = _DAT_0020ef10;
  uRam000000000052fdf8 = _UNK_0020f578;
  _DAT_0052fdf0 = _DAT_0020f570;
  uRam000000000052fe08 = _UNK_0020f478;
  _DAT_0052fe00 = _DAT_0020f470;
  uRam000000000052fe18 = _UNK_0020f628;
  _DAT_0052fe10 = _DAT_0020f620;
  DAT_0052fe28 = 0;
  DAT_0052fe20 = DAT_0020f7d8;
  DAT_0052fe30 = 0;
  DAT_0052fe38 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 003a1e14 to 003a1e1f has its CatchHandler @ 003a1fe4 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fe48 = uStack_510;
  _DAT_0052fe40 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 003a1e50 to 003a1e5b has its CatchHandler @ 003a1fe0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fe58 = uStack_510;
  _DAT_0052fe50 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  _DAT_0052fe68 = _UNK_0020f028;
  _DAT_0052fe60 = _DAT_0020f020;
  uRam000000000052fe78 = _UNK_0020f188;
  _DAT_0052fe70 = _DAT_0020f180;
  _DAT_0052fe88 = _UNK_0020f688;
  _DAT_0052fe80 = _DAT_0020f680;
  uRam000000000052fe98 = _UNK_0020f398;
  _DAT_0052fe90 = _DAT_0020f390;
  _DAT_0052fea8 = _UNK_0020f298;
  _DAT_0052fea0 = _DAT_0020f290;
  uRam000000000052feb8 = _UNK_0020f148;
  _DAT_0052feb0 = _DAT_0020f140;
  DAT_0052fec0 = DAT_0020f930;
  DAT_0052fed0 = DAT_0020f6e0;
  DAT_0052fed8 = 0;
  DAT_0052fec8 = 0;
  uRam000000000052fee8 = _UNK_0020f588;
  _DAT_0052fee0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052fef0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052fef0,&PTR_LOOP_005089e0);
  uRam000000000052ff28 = _UNK_0020ef38;
  _DAT_0052ff20 = _DAT_0020ef30;
  uRam000000000052ff38 = _UNK_0020f6a8;
  _DAT_0052ff30 = _DAT_0020f6a0;
  DAT_0052ff40 = DAT_0020f7e0;
  DAT_0052ff48 = DAT_0020f888;
  DAT_005305d8 = 0;
  DAT_0052ff50 = DAT_0020f6f8;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bbd8c  _INIT_78  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_78(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000530ac8 = _UNK_0020f548;
  _DAT_00530ac0 = _DAT_0020f540;
  uRam0000000000530ad8 = _UNK_0020efd8;
  _DAT_00530ad0 = _DAT_0020efd0;
  uRam0000000000530ae8 = _UNK_0020ef78;
  _DAT_00530ae0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000530af8 = _UNK_0020f518;
  _DAT_00530af0 = _DAT_0020f510;
  uRam0000000000530b08 = _UNK_0020f5e8;
  _DAT_00530b00 = _DAT_0020f5e0;
  uRam0000000000530b18 = _UNK_0020f138;
  _DAT_00530b10 = _DAT_0020f130;
  DAT_00530b20 = 0;
  DAT_00530b28 = 0;
  DAT_00530b38 = (undefined8 *)0x0;
  DAT_00530b40 = (undefined8 *)0x0;
  DAT_00530b30 = (undefined8 *)0x0;
  DAT_00530b30 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00530b38 = DAT_00530b30 + 8;
  DAT_00530b30[1] = 0;
  *DAT_00530b30 = 0;
  DAT_00530b30[3] = 0;
  DAT_00530b30[2] = 0;
  DAT_00530b30[5] = 0;
  DAT_00530b30[4] = 0;
  DAT_00530b30[7] = 0;
  DAT_00530b30[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00530b40 = DAT_00530b38;
  __cxa_atexit(FUN_002ca228,&DAT_00530b30);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam0000000000530b68 = auVar10._8_8_;
  _DAT_00530b60 = auVar10._0_8_;
  uRam0000000000530b58 = _UNK_0020ef18;
  _DAT_00530b50 = _DAT_0020ef10;
  uRam0000000000530b78 = _UNK_0020f578;
  _DAT_00530b70 = _DAT_0020f570;
  uRam0000000000530b88 = _UNK_0020f478;
  _DAT_00530b80 = _DAT_0020f470;
  uRam0000000000530b98 = _UNK_0020f628;
  _DAT_00530b90 = _DAT_0020f620;
  DAT_00530ba8 = 0;
  DAT_00530ba0 = DAT_0020f7d8;
  DAT_00530bb0 = 0;
  DAT_00530bb8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 003bbee0 to 003bbeeb has its CatchHandler @ 003bc0c4 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000530bc8 = uStack_510;
  _DAT_00530bc0 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 003bbf1c to 003bbf27 has its CatchHandler @ 003bc0c0 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000530bd8 = uStack_510;
  _DAT_00530bd0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000530be8 = _UNK_0020f028;
  _DAT_00530be0 = _DAT_0020f020;
  uRam0000000000530bf8 = _UNK_0020f188;
  _DAT_00530bf0 = _DAT_0020f180;
  uRam0000000000530c08 = _UNK_0020f688;
  _DAT_00530c00 = _DAT_0020f680;
  uRam0000000000530c18 = _UNK_0020f398;
  _DAT_00530c10 = _DAT_0020f390;
  uRam0000000000530c28 = _UNK_0020f298;
  _DAT_00530c20 = _DAT_0020f290;
  uRam0000000000530c38 = _UNK_0020f148;
  _DAT_00530c30 = _DAT_0020f140;
  DAT_00530c40 = DAT_0020f930;
  DAT_00530c50 = DAT_0020f6e0;
  DAT_00530c58 = 0;
  DAT_00530c48 = 0;
  uRam0000000000530c68 = _UNK_0020f588;
  _DAT_00530c60 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00530c70,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00530c70,&PTR_LOOP_005089e0);
  uRam0000000000530ca8 = _UNK_0020ef38;
  _DAT_00530ca0 = _DAT_0020ef30;
  uRam0000000000530cb8 = _UNK_0020f6a8;
  _DAT_00530cb0 = _DAT_0020f6a0;
  DAT_00530cc0 = DAT_0020f7e0;
  DAT_00530cc8 = DAT_0020f888;
  DAT_00530cd0 = DAT_0020f6f8;
  __cxa_atexit(PTR__mutex_00522d40,&DAT_00530cd8,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c3104  _INIT_79  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_79(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 extraout_x1;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar8 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar11._8_8_ = extraout_var;
  auVar11._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar8;
  auVar4._0_8_ = uVar12;
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00530d88,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00530d88);
  uRam0000000000530db8 = _UNK_0020f548;
  _DAT_00530db0 = _DAT_0020f540;
  uRam0000000000530dc8 = _UNK_0020efd8;
  _DAT_00530dc0 = _DAT_0020efd0;
  uRam0000000000530dd8 = _UNK_0020ef78;
  _DAT_00530dd0 = _DAT_0020ef70;
  uRam0000000000530de8 = _UNK_0020f518;
  _DAT_00530de0 = _DAT_0020f510;
  uRam0000000000530df8 = _UNK_0020f5e8;
  _DAT_00530df0 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_00530e10 = 0;
  DAT_00530e18 = 0;
  uRam0000000000530e08 = _UNK_0020f138;
  _DAT_00530e00 = _DAT_0020f130;
  DAT_00530e28 = (undefined8 *)0x0;
  DAT_00530e30 = (undefined8 *)0x0;
  DAT_00530e20 = (undefined8 *)0x0;
  DAT_00530e20 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_00530e28 = DAT_00530e20 + 8;
  DAT_00530e20[1] = 0;
  *DAT_00530e20 = 0;
  DAT_00530e20[3] = 0;
  DAT_00530e20[2] = 0;
  DAT_00530e20[5] = 0;
  DAT_00530e20[4] = 0;
  DAT_00530e20[7] = 0;
  DAT_00530e20[6] = 0;
  DAT_00530e30 = DAT_00530e28;
  __cxa_atexit(FUN_002ca228,&DAT_00530e20);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam0000000000530e58 = auVar11._8_8_;
  _DAT_00530e50 = auVar11._0_8_;
  uRam0000000000530e48 = _UNK_0020ef18;
  _DAT_00530e40 = _DAT_0020ef10;
  uRam0000000000530e68 = _UNK_0020f578;
  _DAT_00530e60 = _DAT_0020f570;
  uRam0000000000530e78 = _UNK_0020f478;
  _DAT_00530e70 = _DAT_0020f470;
  uRam0000000000530e88 = _UNK_0020f628;
  _DAT_00530e80 = _DAT_0020f620;
  DAT_00530e98 = 0;
  DAT_00530e90 = DAT_0020f7d8;
  DAT_00530ea0 = 0;
  DAT_00530ea8 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 003c329c to 003c32a7 has its CatchHandler @ 003c33d0 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000530eb8 = uStack_510;
  _DAT_00530eb0 = local_518;
  uVar8 = local_518;
  uVar9 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar8 = extraout_d0_00;
    uVar9 = extraout_var_00;
  }
  auVar3._8_8_ = uVar9;
  auVar3._0_8_ = uVar8;
  FUN_002ca5f0(auVar3,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar7,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 003c32d8 to 003c32e3 has its CatchHandler @ 003c33cc */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000530ec8 = uStack_510;
  _DAT_00530ec0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000530ed8 = _UNK_0020f028;
  _DAT_00530ed0 = _DAT_0020f020;
  uRam0000000000530ee8 = _UNK_0020f188;
  _DAT_00530ee0 = _DAT_0020f180;
  uRam0000000000530ef8 = _UNK_0020f688;
  _DAT_00530ef0 = _DAT_0020f680;
  uRam0000000000530f08 = _UNK_0020f398;
  _DAT_00530f00 = _DAT_0020f390;
  uRam0000000000530f18 = _UNK_0020f298;
  _DAT_00530f10 = _DAT_0020f290;
  uRam0000000000530f28 = _UNK_0020f148;
  _DAT_00530f20 = _DAT_0020f140;
  DAT_00530f30 = DAT_0020f930;
  DAT_00530f40 = DAT_0020f6e0;
  DAT_00530f48 = 0;
  DAT_00530f38 = 0;
  uRam0000000000530f58 = _UNK_0020f588;
  _DAT_00530f50 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ca8d8  _INIT_8  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
            undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
            undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
            undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
            undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000528008 = _UNK_0020f548;
  _DAT_00528000 = _DAT_0020f540;
  uRam0000000000528018 = _UNK_0020efd8;
  _DAT_00528010 = _DAT_0020efd0;
  uRam0000000000528028 = _UNK_0020ef78;
  _DAT_00528020 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000528038 = _UNK_0020f518;
  _DAT_00528030 = _DAT_0020f510;
  uRam0000000000528048 = _UNK_0020f5e8;
  _DAT_00528040 = _DAT_0020f5e0;
  uRam0000000000528058 = _UNK_0020f138;
  _DAT_00528050 = _DAT_0020f130;
  DAT_00528060 = 0;
  DAT_00528068 = 0;
  DAT_00528078 = (undefined8 *)0x0;
  DAT_00528080 = (undefined8 *)0x0;
  DAT_00528070 = (undefined8 *)0x0;
  DAT_00528070 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00528078 = DAT_00528070 + 8;
  DAT_00528070[1] = 0;
  *DAT_00528070 = 0;
  DAT_00528070[3] = 0;
  DAT_00528070[2] = 0;
  DAT_00528070[5] = 0;
  DAT_00528070[4] = 0;
  DAT_00528070[7] = 0;
  DAT_00528070[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00528080 = DAT_00528078;
  __cxa_atexit(FUN_002ca228,&DAT_00528070);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam00000000005280a8 = auVar10._8_8_;
  _DAT_005280a0 = auVar10._0_8_;
  uRam0000000000528098 = _UNK_0020ef18;
  _DAT_00528090 = _DAT_0020ef10;
  uRam00000000005280b8 = _UNK_0020f578;
  _DAT_005280b0 = _DAT_0020f570;
  uRam00000000005280c8 = _UNK_0020f478;
  _DAT_005280c0 = _DAT_0020f470;
  uRam00000000005280d8 = _UNK_0020f628;
  _DAT_005280d0 = _DAT_0020f620;
  DAT_005280e8 = 0;
  DAT_005280e0 = DAT_0020f7d8;
  DAT_005280f0 = 0;
  DAT_005280f8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002caa2c to 002caa37 has its CatchHandler @ 002caba4 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528108 = uStack_510;
  _DAT_00528100 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 002caa68 to 002caa73 has its CatchHandler @ 002caba0 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528118 = uStack_510;
  _DAT_00528110 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000528128 = _UNK_0020f028;
  _DAT_00528120 = _DAT_0020f020;
  uRam0000000000528138 = _UNK_0020f188;
  _DAT_00528130 = _DAT_0020f180;
  uRam0000000000528148 = _UNK_0020f688;
  _DAT_00528140 = _DAT_0020f680;
  uRam0000000000528158 = _UNK_0020f398;
  _DAT_00528150 = _DAT_0020f390;
  uRam0000000000528168 = _UNK_0020f298;
  _DAT_00528160 = _DAT_0020f290;
  uRam0000000000528178 = _UNK_0020f148;
  _DAT_00528170 = _DAT_0020f140;
  DAT_00528180 = DAT_0020f930;
  DAT_00528190 = DAT_0020f6e0;
  DAT_00528198 = 0;
  DAT_00528188 = 0;
  uRam00000000005281a8 = _UNK_0020f588;
  _DAT_005281a0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_005281b0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_005281b0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c6aa4  _INIT_80  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_80(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000530f68 = _UNK_0020f548;
  _DAT_00530f60 = _DAT_0020f540;
  uRam0000000000530f78 = _UNK_0020efd8;
  _DAT_00530f70 = _DAT_0020efd0;
  uRam0000000000530f88 = _UNK_0020ef78;
  _DAT_00530f80 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000530f98 = _UNK_0020f518;
  _DAT_00530f90 = _DAT_0020f510;
  uRam0000000000530fa8 = _UNK_0020f5e8;
  _DAT_00530fa0 = _DAT_0020f5e0;
  uRam0000000000530fb8 = _UNK_0020f138;
  _DAT_00530fb0 = _DAT_0020f130;
  DAT_00530fc0 = 0;
  DAT_00530fc8 = 0;
  DAT_00530fd8 = (undefined8 *)0x0;
  DAT_00530fe0 = (undefined8 *)0x0;
  DAT_00530fd0 = (undefined8 *)0x0;
  DAT_00530fd0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00530fd8 = DAT_00530fd0 + 8;
  DAT_00530fd0[1] = 0;
  *DAT_00530fd0 = 0;
  DAT_00530fd0[3] = 0;
  DAT_00530fd0[2] = 0;
  DAT_00530fd0[5] = 0;
  DAT_00530fd0[4] = 0;
  DAT_00530fd0[7] = 0;
  DAT_00530fd0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00530fe0 = DAT_00530fd8;
  __cxa_atexit(FUN_002ca228,&DAT_00530fd0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam0000000000531008 = auVar10._8_8_;
  _DAT_00531000 = auVar10._0_8_;
  uRam0000000000530ff8 = _UNK_0020ef18;
  _DAT_00530ff0 = _DAT_0020ef10;
  uRam0000000000531018 = _UNK_0020f578;
  _DAT_00531010 = _DAT_0020f570;
  uRam0000000000531028 = _UNK_0020f478;
  _DAT_00531020 = _DAT_0020f470;
  uRam0000000000531038 = _UNK_0020f628;
  _DAT_00531030 = _DAT_0020f620;
  DAT_00531048 = 0;
  DAT_00531040 = DAT_0020f7d8;
  DAT_00531050 = 0;
  DAT_00531058 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 003c6bf8 to 003c6c03 has its CatchHandler @ 003c6d70 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531068 = uStack_510;
  _DAT_00531060 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 003c6c34 to 003c6c3f has its CatchHandler @ 003c6d6c */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531078 = uStack_510;
  _DAT_00531070 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000531088 = _UNK_0020f028;
  _DAT_00531080 = _DAT_0020f020;
  uRam0000000000531098 = _UNK_0020f188;
  _DAT_00531090 = _DAT_0020f180;
  uRam00000000005310a8 = _UNK_0020f688;
  _DAT_005310a0 = _DAT_0020f680;
  uRam00000000005310b8 = _UNK_0020f398;
  _DAT_005310b0 = _DAT_0020f390;
  uRam00000000005310c8 = _UNK_0020f298;
  _DAT_005310c0 = _DAT_0020f290;
  uRam00000000005310d8 = _UNK_0020f148;
  _DAT_005310d0 = _DAT_0020f140;
  DAT_005310e0 = DAT_0020f930;
  DAT_005310f0 = DAT_0020f6e0;
  DAT_005310f8 = 0;
  DAT_005310e8 = 0;
  uRam0000000000531108 = _UNK_0020f588;
  _DAT_00531100 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00531110,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00531110,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


