// cxx-runtime-and-libs part 11 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0042eddc  _INIT_116  [symbol]
//   0042f218  _INIT_117  [symbol]
//   004339d0  _INIT_118  [symbol]
//   00434f00  _INIT_119  [symbol]
//   002d7900  _INIT_12  [symbol]
//   00439284  _INIT_120  [symbol]
//   0043a018  _INIT_121  [symbol]
//   0043aa0c  _INIT_122  [symbol]
//   0043ace8  _INIT_123  [symbol]
//   0043c88c  _INIT_124  [symbol]
//   0043e030  _INIT_125  [symbol]
//   0043e3e4  _INIT_126  [symbol]
//   004510ec  _INIT_127  [symbol]
//   0045e850  _INIT_128  [symbol]
//   0045f040  _INIT_129  [symbol]
//   002d95a8  _INIT_13  [symbol]
//   00461168  _INIT_130  [symbol]
//   00464394  _INIT_131  [symbol]
//   004663b0  _INIT_132  [symbol]
//   0048fc70  _INIT_133  [symbol]
//   0048fe90  _INIT_134  [symbol]
//   0049c3d4  _INIT_135  [symbol]
//   0049d0e0  _INIT_136  [symbol]
//   0049d730  _INIT_137  [symbol]
//   004aa944  _INIT_138  [symbol]
//   00505f40  _INIT_139  [symbol]
//   002d99e4  _INIT_14  [symbol]
//   002dcd80  _INIT_15  [symbol]
//   002ddbbc  _INIT_16  [symbol]
//   002e7634  _INIT_17  [symbol]
//   002e8fc4  _INIT_18  [symbol]
//   002e9450  _INIT_19  [symbol]
//   002ca78c  _INIT_2  [symbol]
//   002ed894  _INIT_20  [symbol]
//   002ef6dc  _INIT_21  [symbol]
//   002f8ee4  _INIT_22  [symbol]
//   002fc3a4  _INIT_23  [symbol]
//   002fdb9c  _INIT_24  [symbol]
//   003007e8  _INIT_25  [symbol]
//   00302894  _INIT_26  [symbol]
//   00305200  _INIT_27  [symbol]
//   00308500  _INIT_28  [symbol]
//   00308d28  _INIT_29  [symbol]
//   002ca7e0  _INIT_3  [symbol]
//   00309538  _INIT_30  [symbol]
//   0030a4b0  _INIT_31  [symbol]
//   0030d3c0  _INIT_32  [symbol]
//   0030d848  _INIT_33  [symbol]
//   003150fc  _INIT_34  [symbol]
//   003178c8  _INIT_35  [symbol]
//   003175e0  _INIT_36  [symbol]
//   0032678c  _INIT_37  [symbol]
//   00328e00  _INIT_38  [symbol]
//   00328b10  _INIT_39  [symbol]
//   002ca834  _INIT_4  [symbol]

// ==== 0042eddc  _INIT_116  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_116(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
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
  uRam00000000005428e8 = _UNK_0020f548;
  _DAT_005428e0 = _DAT_0020f540;
  uRam00000000005428f8 = _UNK_0020efd8;
  _DAT_005428f0 = _DAT_0020efd0;
  uRam0000000000542908 = _UNK_0020ef78;
  _DAT_00542900 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam0000000000542918 = _UNK_0020f518;
  _DAT_00542910 = _DAT_0020f510;
  uRam0000000000542928 = _UNK_0020f5e8;
  _DAT_00542920 = _DAT_0020f5e0;
  uRam0000000000542938 = _UNK_0020f138;
  _DAT_00542930 = _DAT_0020f130;
  DAT_00542940 = 0;
  DAT_00542948 = 0;
  DAT_00542958 = (undefined8 *)0x0;
  DAT_00542960 = (undefined8 *)0x0;
  DAT_00542950 = (undefined8 *)0x0;
  DAT_00542950 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00542958 = DAT_00542950 + 8;
  DAT_00542950[1] = 0;
  *DAT_00542950 = 0;
  DAT_00542950[3] = 0;
  DAT_00542950[2] = 0;
  DAT_00542950[5] = 0;
  DAT_00542950[4] = 0;
  DAT_00542950[7] = 0;
  DAT_00542950[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00542960 = DAT_00542958;
  __cxa_atexit(FUN_002ca228,&DAT_00542950);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000542988 = auVar8._8_8_;
  _DAT_00542980 = auVar8._0_8_;
  uRam0000000000542978 = _UNK_0020ef18;
  _DAT_00542970 = _DAT_0020ef10;
  uRam0000000000542998 = _UNK_0020f578;
  _DAT_00542990 = _DAT_0020f570;
  uRam00000000005429a8 = _UNK_0020f478;
  _DAT_005429a0 = _DAT_0020f470;
  uRam00000000005429b8 = _UNK_0020f628;
  _DAT_005429b0 = _DAT_0020f620;
  DAT_005429c8 = 0;
  DAT_005429c0 = DAT_0020f7d8;
  DAT_005429d0 = 0;
  DAT_005429d8 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0042ef2c to 0042ef37 has its CatchHandler @ 0042f05c */
  FUN_002ca240(&local_40,local_58);
  DAT_005429e8 = uStack_38;
  DAT_005429e0 = local_40;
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
                    /* try { // try from 0042ef68 to 0042ef73 has its CatchHandler @ 0042f058 */
  FUN_002ca240(&local_40,local_58);
  uRam00000000005429f8 = uStack_38;
  _DAT_005429f0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000542a08 = _UNK_0020f028;
  _DAT_00542a00 = _DAT_0020f020;
  uRam0000000000542a18 = _UNK_0020f188;
  _DAT_00542a10 = _DAT_0020f180;
  uRam0000000000542a28 = _UNK_0020f688;
  _DAT_00542a20 = _DAT_0020f680;
  uRam0000000000542a38 = _UNK_0020f398;
  _DAT_00542a30 = _DAT_0020f390;
  uRam0000000000542a48 = _UNK_0020f298;
  _DAT_00542a40 = _DAT_0020f290;
  uRam0000000000542a58 = _UNK_0020f148;
  _DAT_00542a50 = _DAT_0020f140;
  DAT_00542a60 = DAT_0020f930;
  DAT_00542a70 = DAT_0020f6e0;
  DAT_00542a78 = 0;
  DAT_00542a68 = 0;
  uRam0000000000542a88 = _UNK_0020f588;
  _DAT_00542a80 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042f218  _INIT_117  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_117(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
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
  uRam0000000000542aa8 = _UNK_0020f548;
  _DAT_00542aa0 = _DAT_0020f540;
  uRam0000000000542ab8 = _UNK_0020efd8;
  _DAT_00542ab0 = _DAT_0020efd0;
  uRam0000000000542ac8 = _UNK_0020ef78;
  _DAT_00542ac0 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam0000000000542ad8 = _UNK_0020f518;
  _DAT_00542ad0 = _DAT_0020f510;
  uRam0000000000542ae8 = _UNK_0020f5e8;
  _DAT_00542ae0 = _DAT_0020f5e0;
  uRam0000000000542af8 = _UNK_0020f138;
  _DAT_00542af0 = _DAT_0020f130;
  DAT_00542b00 = 0;
  DAT_00542b08 = 0;
  DAT_00542b18 = (undefined8 *)0x0;
  DAT_00542b20 = (undefined8 *)0x0;
  DAT_00542b10 = (undefined8 *)0x0;
  DAT_00542b10 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00542b18 = DAT_00542b10 + 8;
  DAT_00542b10[1] = 0;
  *DAT_00542b10 = 0;
  DAT_00542b10[3] = 0;
  DAT_00542b10[2] = 0;
  DAT_00542b10[5] = 0;
  DAT_00542b10[4] = 0;
  DAT_00542b10[7] = 0;
  DAT_00542b10[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00542b20 = DAT_00542b18;
  __cxa_atexit(FUN_002ca228,&DAT_00542b10);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000542b48 = auVar8._8_8_;
  _DAT_00542b40 = auVar8._0_8_;
  uRam0000000000542b38 = _UNK_0020ef18;
  _DAT_00542b30 = _DAT_0020ef10;
  uRam0000000000542b58 = _UNK_0020f578;
  _DAT_00542b50 = _DAT_0020f570;
  uRam0000000000542b68 = _UNK_0020f478;
  _DAT_00542b60 = _DAT_0020f470;
  uRam0000000000542b78 = _UNK_0020f628;
  _DAT_00542b70 = _DAT_0020f620;
  DAT_00542b88 = 0;
  DAT_00542b80 = DAT_0020f7d8;
  DAT_00542b90 = 0;
  DAT_00542b98 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0042f368 to 0042f373 has its CatchHandler @ 0042f498 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542ba8 = uStack_38;
  _DAT_00542ba0 = local_40;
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
                    /* try { // try from 0042f3a4 to 0042f3af has its CatchHandler @ 0042f494 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542bb8 = uStack_38;
  _DAT_00542bb0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000542bc8 = _UNK_0020f028;
  _DAT_00542bc0 = _DAT_0020f020;
  uRam0000000000542bd8 = _UNK_0020f188;
  _DAT_00542bd0 = _DAT_0020f180;
  uRam0000000000542be8 = _UNK_0020f688;
  _DAT_00542be0 = _DAT_0020f680;
  uRam0000000000542bf8 = _UNK_0020f398;
  _DAT_00542bf0 = _DAT_0020f390;
  uRam0000000000542c08 = _UNK_0020f298;
  _DAT_00542c00 = _DAT_0020f290;
  uRam0000000000542c18 = _UNK_0020f148;
  _DAT_00542c10 = _DAT_0020f140;
  DAT_00542c20 = DAT_0020f930;
  DAT_00542c30 = DAT_0020f6e0;
  DAT_00542c38 = 0;
  DAT_00542c28 = 0;
  uRam0000000000542c48 = _UNK_0020f588;
  _DAT_00542c40 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004339d0  _INIT_118  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_118(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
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
  uRam0000000000542d28 = _UNK_0020f548;
  _DAT_00542d20 = _DAT_0020f540;
  uRam0000000000542d38 = _UNK_0020efd8;
  _DAT_00542d30 = _DAT_0020efd0;
  uRam0000000000542d48 = _UNK_0020ef78;
  _DAT_00542d40 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam0000000000542d58 = _UNK_0020f518;
  _DAT_00542d50 = _DAT_0020f510;
  uRam0000000000542d68 = _UNK_0020f5e8;
  _DAT_00542d60 = _DAT_0020f5e0;
  uRam0000000000542d78 = _UNK_0020f138;
  _DAT_00542d70 = _DAT_0020f130;
  DAT_00542d80 = 0;
  DAT_00542d88 = 0;
  DAT_00542d98 = (undefined8 *)0x0;
  DAT_00542da0 = (undefined8 *)0x0;
  DAT_00542d90 = (undefined8 *)0x0;
  DAT_00542d90 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00542d98 = DAT_00542d90 + 8;
  DAT_00542d90[1] = 0;
  *DAT_00542d90 = 0;
  DAT_00542d90[3] = 0;
  DAT_00542d90[2] = 0;
  DAT_00542d90[5] = 0;
  DAT_00542d90[4] = 0;
  DAT_00542d90[7] = 0;
  DAT_00542d90[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00542da0 = DAT_00542d98;
  __cxa_atexit(FUN_002ca228,&DAT_00542d90);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000542dc8 = auVar8._8_8_;
  _DAT_00542dc0 = auVar8._0_8_;
  uRam0000000000542db8 = _UNK_0020ef18;
  _DAT_00542db0 = _DAT_0020ef10;
  uRam0000000000542dd8 = _UNK_0020f578;
  _DAT_00542dd0 = _DAT_0020f570;
  uRam0000000000542de8 = _UNK_0020f478;
  _DAT_00542de0 = _DAT_0020f470;
  uRam0000000000542df8 = _UNK_0020f628;
  _DAT_00542df0 = _DAT_0020f620;
  DAT_00542e08 = 0;
  DAT_00542e00 = DAT_0020f7d8;
  DAT_00542e10 = 0;
  DAT_00542e18 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00433b20 to 00433b2b has its CatchHandler @ 00433c50 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542e28 = uStack_38;
  _DAT_00542e20 = local_40;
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
                    /* try { // try from 00433b5c to 00433b67 has its CatchHandler @ 00433c4c */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542e38 = uStack_38;
  _DAT_00542e30 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000542e48 = _UNK_0020f028;
  _DAT_00542e40 = _DAT_0020f020;
  uRam0000000000542e58 = _UNK_0020f188;
  _DAT_00542e50 = _DAT_0020f180;
  uRam0000000000542e68 = _UNK_0020f688;
  _DAT_00542e60 = _DAT_0020f680;
  uRam0000000000542e78 = _UNK_0020f398;
  _DAT_00542e70 = _DAT_0020f390;
  uRam0000000000542e88 = _UNK_0020f298;
  _DAT_00542e80 = _DAT_0020f290;
  uRam0000000000542e98 = _UNK_0020f148;
  _DAT_00542e90 = _DAT_0020f140;
  DAT_00542ea0 = DAT_0020f930;
  DAT_00542eb0 = DAT_0020f6e0;
  DAT_00542eb8 = 0;
  DAT_00542ea8 = 0;
  uRam0000000000542ec8 = _UNK_0020f588;
  _DAT_00542ec0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00434f00  _INIT_119  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_119(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 in_stack_ffffffffffffffa0;
  byte in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  void *in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffc8;
  
  uVar1 = tpidr_el0;
  uRam0000000000542ed8 = _UNK_0020f548;
  _DAT_00542ed0 = _DAT_0020f540;
  uRam0000000000542ee8 = _UNK_0020efd8;
  _DAT_00542ee0 = _DAT_0020efd0;
  uRam0000000000542ef8 = _UNK_0020ef78;
  _DAT_00542ef0 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam0000000000542f08 = _UNK_0020f518;
  _DAT_00542f00 = _DAT_0020f510;
  uRam0000000000542f18 = _UNK_0020f5e8;
  _DAT_00542f10 = _DAT_0020f5e0;
  uRam0000000000542f28 = _UNK_0020f138;
  _DAT_00542f20 = _DAT_0020f130;
  DAT_00542f30 = 0;
  DAT_00542f38 = 0;
  DAT_00542f48 = (undefined8 *)0x0;
  DAT_00542f50 = (undefined8 *)0x0;
  DAT_00542f40 = (undefined8 *)0x0;
  DAT_00542f40 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00542f48 = DAT_00542f40 + 8;
  DAT_00542f40[1] = 0;
  *DAT_00542f40 = 0;
  DAT_00542f40[3] = 0;
  DAT_00542f40[2] = 0;
  DAT_00542f40[5] = 0;
  DAT_00542f40[4] = 0;
  DAT_00542f40[7] = 0;
  DAT_00542f40[6] = 0;
  ppuVar2 = &PTR_LOOP_005089e0;
  DAT_00542f50 = DAT_00542f48;
  auVar4 = __cxa_atexit(FUN_002ca228,&DAT_00542f40);
  auVar3 = NEON_fmov(0x3f800000,4);
  uRam0000000000542f78 = auVar3._8_8_;
  _DAT_00542f70 = auVar3._0_8_;
  uRam0000000000542f68 = _UNK_0020ef18;
  _DAT_00542f60 = _DAT_0020ef10;
  uRam0000000000542f88 = DAT_0020f570._8_8_;
  _DAT_00542f80 = (undefined8)DAT_0020f570;
  FUN_00506224(0x20f000,_DAT_0020f470,_DAT_0020f570,param_3,param_4,param_5,param_6,param_7,param_8,
               auVar4._0_8_,auVar4._8_8_,ppuVar2,param_12,param_13,param_14,param_15,param_16,
               in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,
               in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8);
  return;
}


// ==== 002d7900  _INIT_12  size=760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_12(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 extraout_x1;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar9;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar9 = param_3._8_8_;
  uVar13 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar12._8_8_ = extraout_var;
  auVar12._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar9;
  auVar4._0_8_ = uVar13;
  FUN_002ca680(auVar12,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00528830,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar8 = &PTR_LOOP_005089e0;
  ppuVar7 = ppuVar8;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00528830);
  uRam0000000000528868 = _UNK_0020f548;
  _DAT_00528860 = _DAT_0020f540;
  uRam0000000000528878 = _UNK_0020efd8;
  _DAT_00528870 = _DAT_0020efd0;
  uRam0000000000528888 = _UNK_0020ef78;
  _DAT_00528880 = _DAT_0020ef70;
  uRam0000000000528898 = _UNK_0020f518;
  _DAT_00528890 = _DAT_0020f510;
  uRam00000000005288a8 = _UNK_0020f5e8;
  _DAT_005288a0 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_005288c0 = 0;
  DAT_005288c8 = 0;
  uRam00000000005288b8 = _UNK_0020f138;
  _DAT_005288b0 = _DAT_0020f130;
  DAT_005288d8 = (undefined8 *)0x0;
  DAT_005288e0 = (undefined8 *)0x0;
  DAT_005288d0 = (undefined8 *)0x0;
  DAT_005288d0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar13,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar7,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_005288d8 = DAT_005288d0 + 8;
  DAT_005288d0[1] = 0;
  *DAT_005288d0 = 0;
  DAT_005288d0[3] = 0;
  DAT_005288d0[2] = 0;
  DAT_005288d0[5] = 0;
  DAT_005288d0[4] = 0;
  DAT_005288d0[7] = 0;
  DAT_005288d0[6] = 0;
  DAT_005288e0 = DAT_005288d8;
  __cxa_atexit(FUN_002ca228,&DAT_005288d0);
  auVar12 = NEON_fmov(0x3f800000,4);
  uRam0000000000528908 = auVar12._8_8_;
  _DAT_00528900 = auVar12._0_8_;
  uRam00000000005288f8 = _UNK_0020ef18;
  _DAT_005288f0 = _DAT_0020ef10;
  uRam0000000000528918 = _UNK_0020f578;
  _DAT_00528910 = _DAT_0020f570;
  uRam0000000000528928 = _UNK_0020f478;
  _DAT_00528920 = _DAT_0020f470;
  uRam0000000000528938 = _UNK_0020f628;
  _DAT_00528930 = _DAT_0020f620;
  DAT_00528948 = 0;
  DAT_00528940 = DAT_0020f7d8;
  DAT_00528950 = 0;
  DAT_00528958 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar11 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar13,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar8,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 002d7a98 to 002d7aa3 has its CatchHandler @ 002d7bfc */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528968 = uStack_510;
  _DAT_00528960 = local_518;
  uVar9 = local_518;
  uVar10 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar9 = extraout_d0_00;
    uVar10 = extraout_var_00;
  }
  auVar3._8_8_ = uVar10;
  auVar3._0_8_ = uVar9;
  FUN_002ca5f0(auVar3,uVar11,uVar13,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar8,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 002d7ad4 to 002d7adf has its CatchHandler @ 002d7bf8 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528978 = uStack_510;
  _DAT_00528970 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000528988 = _UNK_0020f028;
  _DAT_00528980 = _DAT_0020f020;
  uRam0000000000528998 = _UNK_0020f188;
  _DAT_00528990 = _DAT_0020f180;
  uRam00000000005289a8 = _UNK_0020f688;
  _DAT_005289a0 = _DAT_0020f680;
  uRam00000000005289b8 = _UNK_0020f398;
  _DAT_005289b0 = _DAT_0020f390;
  uRam00000000005289c8 = _UNK_0020f298;
  _DAT_005289c0 = _DAT_0020f290;
  uRam00000000005289d8 = _UNK_0020f148;
  _DAT_005289d0 = _DAT_0020f140;
  DAT_005289e0 = DAT_0020f930;
  auVar6._8_8_ = _UNK_0020f588;
  auVar6._0_8_ = _DAT_0020f580;
  DAT_005289f0 = DAT_0020f6e0;
  DAT_005289f8 = 0;
  DAT_005289e8 = 0;
  uRam0000000000528a08 = _UNK_0020f588;
  _DAT_00528a00 = _DAT_0020f580;
  FUN_002ca5f0(auVar6,DAT_0020f6e0,uVar13,param_4,param_5,param_6,param_7,param_8,
               (ulong *)&DAT_00528a18,"Debug Display/",ppuVar8,in_x3,in_x4,in_x5,in_x6,in_x7);
  __cxa_atexit(PTR__basic_string_00522d48,&DAT_00528a18,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00439284  _INIT_120  size=76

void _INIT_120(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_00523390;
  if ((*PTR_staticInitializationTrigger_00523390 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_00523398);
    puVar2 = PTR_staticInitializationTrigger_005233a0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 0043a018  _INIT_121  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_121(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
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
  uRam0000000000543088 = _UNK_0020f548;
  _DAT_00543080 = _DAT_0020f540;
  uRam0000000000543098 = _UNK_0020efd8;
  _DAT_00543090 = _DAT_0020efd0;
  uRam00000000005430a8 = _UNK_0020ef78;
  _DAT_005430a0 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam00000000005430b8 = _UNK_0020f518;
  _DAT_005430b0 = _DAT_0020f510;
  uRam00000000005430c8 = _UNK_0020f5e8;
  _DAT_005430c0 = _DAT_0020f5e0;
  uRam00000000005430d8 = _UNK_0020f138;
  _DAT_005430d0 = _DAT_0020f130;
  DAT_005430e0 = 0;
  DAT_005430e8 = 0;
  DAT_005430f8 = (undefined8 *)0x0;
  DAT_00543100 = (undefined8 *)0x0;
  DAT_005430f0 = (undefined8 *)0x0;
  DAT_005430f0 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_005430f8 = DAT_005430f0 + 8;
  DAT_005430f0[1] = 0;
  *DAT_005430f0 = 0;
  DAT_005430f0[3] = 0;
  DAT_005430f0[2] = 0;
  DAT_005430f0[5] = 0;
  DAT_005430f0[4] = 0;
  DAT_005430f0[7] = 0;
  DAT_005430f0[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00543100 = DAT_005430f8;
  __cxa_atexit(FUN_002ca228,&DAT_005430f0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000543128 = auVar8._8_8_;
  _DAT_00543120 = auVar8._0_8_;
  uRam0000000000543118 = _UNK_0020ef18;
  _DAT_00543110 = _DAT_0020ef10;
  uRam0000000000543138 = _UNK_0020f578;
  _DAT_00543130 = _DAT_0020f570;
  uRam0000000000543148 = _UNK_0020f478;
  _DAT_00543140 = _DAT_0020f470;
  uRam0000000000543158 = _UNK_0020f628;
  _DAT_00543150 = _DAT_0020f620;
  DAT_00543168 = 0;
  DAT_00543160 = DAT_0020f7d8;
  DAT_00543170 = 0;
  DAT_00543178 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0043a168 to 0043a173 has its CatchHandler @ 0043a298 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000543188 = uStack_38;
  _DAT_00543180 = local_40;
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
                    /* try { // try from 0043a1a4 to 0043a1af has its CatchHandler @ 0043a294 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000543198 = uStack_38;
  _DAT_00543190 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam00000000005431a8 = _UNK_0020f028;
  _DAT_005431a0 = _DAT_0020f020;
  uRam00000000005431b8 = _UNK_0020f188;
  _DAT_005431b0 = _DAT_0020f180;
  uRam00000000005431c8 = _UNK_0020f688;
  _DAT_005431c0 = _DAT_0020f680;
  uRam00000000005431d8 = _UNK_0020f398;
  _DAT_005431d0 = _DAT_0020f390;
  uRam00000000005431e8 = _UNK_0020f298;
  _DAT_005431e0 = _DAT_0020f290;
  uRam00000000005431f8 = _UNK_0020f148;
  _DAT_005431f0 = _DAT_0020f140;
  DAT_00543200 = DAT_0020f930;
  DAT_00543210 = DAT_0020f6e0;
  DAT_00543218 = 0;
  DAT_00543208 = 0;
  uRam0000000000543228 = _UNK_0020f588;
  _DAT_00543220 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043aa0c  _INIT_122  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_122(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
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
  uRam0000000000543248 = _UNK_0020f548;
  _DAT_00543240 = _DAT_0020f540;
  uRam0000000000543258 = _UNK_0020efd8;
  _DAT_00543250 = _DAT_0020efd0;
  uRam0000000000543268 = _UNK_0020ef78;
  _DAT_00543260 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam0000000000543278 = _UNK_0020f518;
  _DAT_00543270 = _DAT_0020f510;
  uRam0000000000543288 = _UNK_0020f5e8;
  _DAT_00543280 = _DAT_0020f5e0;
  uRam0000000000543298 = _UNK_0020f138;
  _DAT_00543290 = _DAT_0020f130;
  DAT_005432a0 = 0;
  DAT_005432a8 = 0;
  DAT_005432b8 = (undefined8 *)0x0;
  DAT_005432c0 = (undefined8 *)0x0;
  DAT_005432b0 = (undefined8 *)0x0;
  DAT_005432b0 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_005432b8 = DAT_005432b0 + 8;
  DAT_005432b0[1] = 0;
  *DAT_005432b0 = 0;
  DAT_005432b0[3] = 0;
  DAT_005432b0[2] = 0;
  DAT_005432b0[5] = 0;
  DAT_005432b0[4] = 0;
  DAT_005432b0[7] = 0;
  DAT_005432b0[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_005432c0 = DAT_005432b8;
  __cxa_atexit(FUN_002ca228,&DAT_005432b0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam00000000005432e8 = auVar8._8_8_;
  _DAT_005432e0 = auVar8._0_8_;
  uRam00000000005432d8 = _UNK_0020ef18;
  _DAT_005432d0 = _DAT_0020ef10;
  uRam00000000005432f8 = _UNK_0020f578;
  _DAT_005432f0 = _DAT_0020f570;
  uRam0000000000543308 = _UNK_0020f478;
  _DAT_00543300 = _DAT_0020f470;
  uRam0000000000543318 = _UNK_0020f628;
  _DAT_00543310 = _DAT_0020f620;
  DAT_00543328 = 0;
  DAT_00543320 = DAT_0020f7d8;
  DAT_00543330 = 0;
  DAT_00543338 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0043ab5c to 0043ab67 has its CatchHandler @ 0043ac8c */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000543348 = uStack_38;
  _DAT_00543340 = local_40;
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
                    /* try { // try from 0043ab98 to 0043aba3 has its CatchHandler @ 0043ac88 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000543358 = uStack_38;
  _DAT_00543350 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000543368 = _UNK_0020f028;
  _DAT_00543360 = _DAT_0020f020;
  uRam0000000000543378 = _UNK_0020f188;
  _DAT_00543370 = _DAT_0020f180;
  uRam0000000000543388 = _UNK_0020f688;
  _DAT_00543380 = _DAT_0020f680;
  uRam0000000000543398 = _UNK_0020f398;
  _DAT_00543390 = _DAT_0020f390;
  uRam00000000005433a8 = _UNK_0020f298;
  _DAT_005433a0 = _DAT_0020f290;
  uRam00000000005433b8 = _UNK_0020f148;
  _DAT_005433b0 = _DAT_0020f140;
  DAT_005433c0 = DAT_0020f930;
  DAT_005433d0 = DAT_0020f6e0;
  DAT_005433d8 = 0;
  DAT_005433c8 = 0;
  uRam00000000005433e8 = _UNK_0020f588;
  _DAT_005433e0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043ace8  _INIT_123  size=72

void _INIT_123(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_PredefinedCorners_005233b8;
  *(undefined8 *)(PTR_PredefinedCorners_005233b8 + 8) = 0;
  *(undefined8 *)puVar1 = 0;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined8 *)(puVar1 + 0x10) = 0;
  memset(PTR_PreDefinedEdges_005233b0,0,0x180);
  __cxa_atexit(FUN_0043aca8,0,&PTR_LOOP_005089e0);
  return;
}


// ==== 0043c88c  _INIT_124  size=1656

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_124(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined **ppuVar9;
  undefined **ppuVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  undefined8 extraout_d0;
  undefined8 uVar15;
  undefined8 extraout_var;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined8 uVar20;
  ulong local_180 [2];
  void *local_170;
  byte local_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  void *local_158;
  ulong auStack_150 [3];
  ulong auStack_138 [3];
  ulong auStack_120 [3];
  ulong auStack_108 [3];
  ulong auStack_f0 [3];
  ulong local_d8 [2];
  ulong local_c8 [4];
  ulong auStack_a8 [3];
  ulong auStack_90 [3];
  ulong auStack_78 [3];
  ulong local_60 [3];
  long local_48;
  
  puVar11 = local_180;
  puVar12 = local_180;
  puVar13 = local_180;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uRam0000000000543598 = _UNK_0020f548;
  _DAT_00543590 = _DAT_0020f540;
  uRam00000000005435a8 = _UNK_0020efd8;
  _DAT_005435a0 = _DAT_0020efd0;
  uRam00000000005435b8 = _UNK_0020ef78;
  _DAT_005435b0 = _DAT_0020ef70;
  auVar4._8_8_ = _UNK_0020f5e8;
  auVar4._0_8_ = _DAT_0020f5e0;
  uRam00000000005435c8 = _UNK_0020f518;
  _DAT_005435c0 = _DAT_0020f510;
  uRam00000000005435d8 = _UNK_0020f5e8;
  _DAT_005435d0 = _DAT_0020f5e0;
  uRam00000000005435e8 = _UNK_0020f138;
  _DAT_005435e0 = _DAT_0020f130;
  DAT_005435f0 = 0;
  DAT_005435f8 = 0;
  DAT_00543608 = (undefined8 *)0x0;
  DAT_00543610 = (undefined8 *)0x0;
  DAT_00543600 = (undefined8 *)0x0;
  DAT_00543600 = (undefined8 *)
                 operator_new(auVar4,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00543608 = DAT_00543600 + 8;
  DAT_00543600[1] = 0;
  *DAT_00543600 = 0;
  DAT_00543600[3] = 0;
  DAT_00543600[2] = 0;
  DAT_00543600[5] = 0;
  DAT_00543600[4] = 0;
  DAT_00543600[7] = 0;
  DAT_00543600[6] = 0;
  ppuVar9 = &PTR_LOOP_005089e0;
  DAT_00543610 = DAT_00543608;
  __cxa_atexit(FUN_002ca228,&DAT_00543600);
  auVar19 = NEON_fmov(0x3f800000,4);
  uRam0000000000543638 = auVar19._8_8_;
  _DAT_00543630 = auVar19._0_8_;
  uRam0000000000543628 = _UNK_0020ef18;
  _DAT_00543620 = _DAT_0020ef10;
  uRam0000000000543648 = _UNK_0020f578;
  _DAT_00543640 = _DAT_0020f570;
  uRam0000000000543658 = _UNK_0020f478;
  _DAT_00543650 = _DAT_0020f470;
  uRam0000000000543668 = _UNK_0020f628;
  _DAT_00543660 = _DAT_0020f620;
  DAT_00543678 = 0;
  DAT_00543670 = DAT_0020f7d8;
  DAT_00543680 = 0;
  DAT_00543688 = 0;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = DAT_0020f7d8;
  uVar17 = _DAT_0020f620;
  FUN_002ca5f0(auVar19,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,local_180,
               "77777777-7777-7777-7777-777777777777",ppuVar9,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0043c9e4 to 0043c9ef has its CatchHandler @ 0043cf70 */
  FUN_002ca240((undefined8 *)&local_168,(byte *)local_180);
  uVar15 = CONCAT71(uStack_167,local_168);
  uRam0000000000543698 = uStack_160;
  uVar16 = uStack_160;
  _DAT_00543690 = uVar15;
  if (((byte)local_180[0] & 1) != 0) {
    operator_delete(local_170);
    uVar15 = extraout_d0;
    uVar16 = extraout_var;
  }
  auVar2._8_8_ = uVar16;
  auVar2._0_8_ = uVar15;
  FUN_002ca5f0(auVar2,uVar17,param_3,param_4,param_5,param_6,param_7,param_8,local_180,
               "88888888-8888-8888-8888-888888888888",ppuVar9,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0043ca20 to 0043ca2b has its CatchHandler @ 0043cf6c */
  FUN_002ca240((undefined8 *)&local_168,(byte *)local_180);
  _DAT_005436a0 = CONCAT71(uStack_167,local_168);
  uRam00000000005436a8 = uStack_160;
  if (((byte)local_180[0] & 1) != 0) {
    operator_delete(local_170);
  }
  uRam00000000005436b8 = _UNK_0020f028;
  _DAT_005436b0 = _DAT_0020f020;
  uRam00000000005436c8 = _UNK_0020f188;
  _DAT_005436c0 = _DAT_0020f180;
  uRam00000000005436d8 = _UNK_0020f688;
  _DAT_005436d0 = _DAT_0020f680;
  uRam00000000005436e8 = _UNK_0020f398;
  _DAT_005436e0 = _DAT_0020f390;
  uRam00000000005436f8 = _UNK_0020f298;
  _DAT_005436f0 = _DAT_0020f290;
  uRam0000000000543708 = _UNK_0020f148;
  _DAT_00543700 = _DAT_0020f140;
  DAT_00543710 = DAT_0020f930;
  auVar3._8_8_ = _UNK_0020f588;
  auVar3._0_8_ = _DAT_0020f580;
  DAT_00543720 = DAT_0020f6e0;
  DAT_00543728 = 0;
  DAT_00543718 = 0;
  uRam0000000000543738 = _UNK_0020f588;
  _DAT_00543730 = _DAT_0020f580;
  uVar15 = DAT_0020f6e0;
  auVar19 = FUN_002ca5f0(auVar3,DAT_0020f6e0,param_3,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&local_168,"com.facebook.together.workrooms",ppuVar9,param_12,
                         param_13,param_14,param_15,param_16);
                    /* try { // try from 0043cb08 to 0043cbef has its CatchHandler @ 0043cfb4 */
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_150,
                         "com.facebook.together.workrooms.dev",ppuVar9,param_12,param_13,param_14,
                         param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_138,
                         "com.facebook.together.workrooms.stable",ppuVar9,param_12,param_13,param_14
                         ,param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_120,
                         "com.facebook.together.workrooms.staging",ppuVar9,param_12,param_13,
                         param_14,param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_108,
                         "com.facebook.together.workrooms.release",ppuVar9,param_12,param_13,
                         param_14,param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_f0,
                         "com.facebook.workrooms",ppuVar9,param_12,param_13,param_14,param_15,
                         param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,local_d8,
                         "com.facebook.workrooms.dev",ppuVar9,param_12,param_13,param_14,param_15,
                         param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,local_c8 + 1
                         ,"com.facebook.workrooms.stable",ppuVar9,param_12,param_13,param_14,
                         param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_a8,
                         "com.facebook.workrooms.staging",ppuVar9,param_12,param_13,param_14,
                         param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_90,
                         "com.facebook.workrooms.continuous",ppuVar9,param_12,param_13,param_14,
                         param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_78,
                         "com.facebook.workrooms.dogfooding",ppuVar9,param_12,param_13,param_14,
                         param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,local_60,
                         "com.facebook.together.guardiansdk",ppuVar9,param_12,param_13,param_14,
                         param_15,param_16);
                    /* try { // try from 0043cbf0 to 0043cc0b has its CatchHandler @ 0043cf44 */
  FUN_0038feb8(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,
               (long *)PTR_kWorkroomPackageNames_00523000,&local_168,0xc,local_180,param_13,param_14
               ,param_15,param_16);
  lVar14 = 0x120;
  do {
    if ((*(byte *)((long)local_180 + lVar14) & 1) != 0) {
      operator_delete(*(void **)((long)&local_170 + lVar14));
    }
    lVar14 = lVar14 + -0x18;
  } while (lVar14 != 0);
  ppuVar9 = &PTR_LOOP_005089e0;
  auVar19 = __cxa_atexit(FUN_003daab0,PTR_kWorkroomPackageNames_00523000);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&local_168,"com.oculus.vrshell",ppuVar9,puVar11,param_13,param_14,
                         param_15,param_16);
                    /* try { // try from 0043cc64 to 0043ccdb has its CatchHandler @ 0043cf88 */
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_150,
                         "com.oculus.shellenv",ppuVar9,puVar11,param_13,param_14,param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_138,
                         "com.oculus.systemdriver",ppuVar9,puVar11,param_13,param_14,param_15,
                         param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_120,
                         "com.oculus.vrguardianservice",ppuVar9,puVar11,param_13,param_14,param_15,
                         param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_108,
                         "com.oculus.guardian",ppuVar9,puVar11,param_13,param_14,param_15,param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,auStack_f0,
                         "com.oculus.systemactivities",ppuVar9,puVar11,param_13,param_14,param_15,
                         param_16);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,local_d8,"",
                         ppuVar9,puVar11,param_13,param_14,param_15,param_16);
                    /* try { // try from 0043ccdc to 0043ccf7 has its CatchHandler @ 0043cf18 */
  FUN_0038feb8(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,
               (long *)PTR_kSystemPackageNames_00523008,&local_168,7,local_180,param_13,param_14,
               param_15,param_16);
  lVar14 = 0;
  do {
    if ((*(byte *)((long)local_d8 + lVar14) & 1) != 0) {
      operator_delete(*(void **)((long)local_c8 + lVar14));
    }
    lVar14 = lVar14 + -0x18;
  } while (lVar14 != -0xa8);
  ppuVar9 = &PTR_LOOP_005089e0;
  auVar19 = __cxa_atexit(FUN_003daab0,PTR_kSystemPackageNames_00523008);
  auVar19 = FUN_002ca5f0(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&local_168,"com.SchellGames.HomeBase",ppuVar9,puVar12,param_13,
                         param_14,param_15,param_16);
                    /* try { // try from 0043cd48 to 0043cd5f has its CatchHandler @ 0043cf04 */
  FUN_0038feb8(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,
               (long *)PTR_kAppNeedsSurfacesClearedOnExit_00523038,&local_168,1,local_180,param_13,
               param_14,param_15,param_16);
  if ((local_168 & 1) != 0) {
    operator_delete(local_158);
  }
  ppuVar9 = &PTR_LOOP_005089e0;
  ppuVar10 = ppuVar9;
  auVar19 = __cxa_atexit(FUN_003daab0,PTR_kAppNeedsSurfacesClearedOnExit_00523038);
  puVar7 = PTR_kQuestControllerTestPoints_00522f38;
  *(undefined8 *)(PTR_kQuestControllerTestPoints_00522f38 + 8) = 0;
  *(undefined8 *)(puVar7 + 0x10) = 0;
  *(undefined8 *)puVar7 = 0;
  puVar8 = (undefined8 *)
           operator_new(auVar19,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,0x48,
                        extraout_x1,ppuVar10,puVar13,param_13,param_14,param_15,param_16);
  uVar5 = _UNK_0020f3e8;
  uVar20 = _DAT_0020f3e0;
  auVar19 = _DAT_0020f370;
  uVar17 = _UNK_0020f348;
  uVar16 = _DAT_0020f340;
  uVar15 = _DAT_0020f260;
  puVar8[1] = _UNK_0020f268;
  *puVar8 = uVar15;
  puVar8[3] = auVar19._8_8_;
  uVar18 = auVar19._0_8_;
  puVar8[2] = uVar18;
  uVar15 = DAT_0020f9b8;
  puVar8[5] = uVar17;
  puVar8[4] = uVar16;
  puVar8[7] = uVar5;
  puVar8[6] = uVar20;
  puVar8[8] = uVar15;
  *(undefined8 **)puVar7 = puVar8;
  *(undefined8 **)(puVar7 + 8) = puVar8 + 9;
  *(undefined8 **)(puVar7 + 0x10) = puVar8 + 9;
  ppuVar10 = ppuVar9;
  auVar19 = __cxa_atexit(FUN_002ca228,puVar7);
  puVar7 = PTR_kQuest2ControllerTestPoints_00522f40;
  *(undefined8 *)(PTR_kQuest2ControllerTestPoints_00522f40 + 8) = 0;
  *(undefined8 *)(puVar7 + 0x10) = 0;
  *(undefined8 *)puVar7 = 0;
  puVar8 = (undefined8 *)
           operator_new(auVar19,uVar18,uVar16,uVar20,param_5,param_6,param_7,param_8,0x48,
                        extraout_x1_00,ppuVar10,puVar13,param_13,param_14,param_15,param_16);
  uVar5 = _UNK_0020f5d8;
  uVar20 = _DAT_0020f5d0;
  auVar19 = _DAT_0020f5c0;
  uVar17 = _DAT_0020f380;
  uVar16 = _UNK_0020f308;
  uVar15 = _DAT_0020f300;
  puVar8[1] = _UNK_0020f388;
  *puVar8 = uVar17;
  puVar8[3] = auVar19._8_8_;
  uVar18 = auVar19._0_8_;
  puVar8[2] = uVar18;
  uVar17 = DAT_0020f7d0;
  puVar8[5] = uVar16;
  puVar8[4] = uVar15;
  puVar8[7] = uVar5;
  puVar8[6] = uVar20;
  *(undefined8 **)puVar7 = puVar8;
  puVar8[8] = uVar17;
  *(undefined8 **)(puVar7 + 8) = puVar8 + 9;
  *(undefined8 **)(puVar7 + 0x10) = puVar8 + 9;
  auVar19 = __cxa_atexit(FUN_002ca228,puVar7);
  puVar7 = PTR_kStarletControllerTestPoints_00522f48;
  *(undefined8 *)(PTR_kStarletControllerTestPoints_00522f48 + 8) = 0;
  *(undefined8 *)(puVar7 + 0x10) = 0;
  *(undefined8 *)puVar7 = 0;
  puVar8 = (undefined8 *)
           operator_new(auVar19,uVar18,uVar15,uVar20,param_5,param_6,param_7,param_8,0x60,
                        extraout_x1_01,ppuVar9,puVar13,param_13,param_14,param_15,param_16);
  uVar6 = _DAT_0020f350;
  uVar18 = _UNK_0020f318;
  uVar5 = _DAT_0020f310;
  uVar20 = _UNK_0020f0a8;
  uVar17 = _DAT_0020f0a0;
  uVar16 = _UNK_0020ef68;
  uVar15 = _DAT_0020ef60;
  puVar8[1] = _UNK_0020f358;
  *puVar8 = uVar6;
  puVar8[3] = uVar18;
  puVar8[2] = uVar5;
  uVar18 = _UNK_0020f608;
  uVar5 = _DAT_0020f600;
  auVar19 = _DAT_0020f120;
  puVar8[5] = uVar16;
  puVar8[4] = uVar15;
  puVar8[7] = uVar20;
  puVar8[6] = uVar17;
  *(undefined8 **)puVar7 = puVar8;
  puVar8[9] = uVar18;
  puVar8[8] = uVar5;
  puVar8[0xb] = auVar19._8_8_;
  puVar8[10] = auVar19._0_8_;
  *(undefined8 **)(puVar7 + 8) = puVar8 + 0xc;
  *(undefined8 **)(puVar7 + 0x10) = puVar8 + 0xc;
  __cxa_atexit(FUN_002ca228,puVar7,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043e030  _INIT_125  size=780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_125(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  undefined1 auVar6 [16];
  undefined *puVar7;
  undefined **ppuVar8;
  undefined8 extraout_d0;
  undefined8 uVar9;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined8 uVar10;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  byte local_410 [16];
  void *local_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  long local_38;
  
  uVar14 = param_3._8_8_;
  uVar13 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam00000000005437d8 = _UNK_0020f548;
  _DAT_005437d0 = _DAT_0020f540;
  uRam00000000005437e8 = _UNK_0020efd8;
  _DAT_005437e0 = _DAT_0020efd0;
  uRam00000000005437f8 = _UNK_0020ef78;
  _DAT_005437f0 = _DAT_0020ef70;
  auVar6._8_8_ = _UNK_0020f5e8;
  auVar6._0_8_ = _DAT_0020f5e0;
  uRam0000000000543808 = _UNK_0020f518;
  _DAT_00543800 = _DAT_0020f510;
  uRam0000000000543818 = _UNK_0020f5e8;
  _DAT_00543810 = _DAT_0020f5e0;
  uRam0000000000543828 = _UNK_0020f138;
  _DAT_00543820 = _DAT_0020f130;
  DAT_00543830 = 0;
  DAT_00543838 = 0;
  DAT_00543848 = (undefined8 *)0x0;
  DAT_00543850 = (undefined8 *)0x0;
  DAT_00543840 = (undefined8 *)0x0;
  DAT_00543840 = (undefined8 *)
                 operator_new(auVar6,_DAT_0020f130,uVar13,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00543848 = DAT_00543840 + 8;
  DAT_00543840[1] = 0;
  *DAT_00543840 = 0;
  DAT_00543840[3] = 0;
  DAT_00543840[2] = 0;
  DAT_00543840[5] = 0;
  DAT_00543840[4] = 0;
  DAT_00543840[7] = 0;
  DAT_00543840[6] = 0;
  ppuVar8 = &PTR_LOOP_005089e0;
  DAT_00543850 = DAT_00543848;
  __cxa_atexit(FUN_002ca228,&DAT_00543840);
  auVar12 = NEON_fmov(0x3f800000,4);
  uRam0000000000543878 = auVar12._8_8_;
  _DAT_00543870 = auVar12._0_8_;
  uRam0000000000543868 = _UNK_0020ef18;
  _DAT_00543860 = _DAT_0020ef10;
  uRam0000000000543888 = _UNK_0020f578;
  _DAT_00543880 = _DAT_0020f570;
  uRam0000000000543898 = _UNK_0020f478;
  _DAT_00543890 = _DAT_0020f470;
  uRam00000000005438a8 = _UNK_0020f628;
  _DAT_005438a0 = _DAT_0020f620;
  DAT_005438b8 = 0;
  DAT_005438b0 = DAT_0020f7d8;
  DAT_005438c0 = 0;
  DAT_005438c8 = 0;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = DAT_0020f7d8;
  uVar11 = _DAT_0020f620;
  FUN_002ca5f0(auVar12,_DAT_0020f620,uVar13,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_410,"77777777-7777-7777-7777-777777777777",ppuVar8,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0043e184 to 0043e18f has its CatchHandler @ 0043e340 */
  FUN_002ca240(&local_3f8,local_410);
  uRam00000000005438d8 = uStack_3f0;
  _DAT_005438d0 = local_3f8;
  uVar9 = local_3f8;
  uVar10 = uStack_3f0;
  if ((local_410[0] & 1) != 0) {
    operator_delete(local_400);
    uVar9 = extraout_d0;
    uVar10 = extraout_var;
  }
  auVar2._8_8_ = uVar10;
  auVar2._0_8_ = uVar9;
  FUN_002ca5f0(auVar2,uVar11,uVar13,param_4,param_5,param_6,param_7,param_8,(ulong *)local_410,
               "88888888-8888-8888-8888-888888888888",ppuVar8,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0043e1c0 to 0043e1cb has its CatchHandler @ 0043e33c */
  FUN_002ca240(&local_3f8,local_410);
  uRam00000000005438e8 = uStack_3f0;
  _DAT_005438e0 = local_3f8;
  if ((local_410[0] & 1) != 0) {
    operator_delete(local_400);
  }
  uRam00000000005438f8 = _UNK_0020f028;
  _DAT_005438f0 = _DAT_0020f020;
  uRam0000000000543908 = _UNK_0020f188;
  _DAT_00543900 = _DAT_0020f180;
  uRam0000000000543918 = _UNK_0020f688;
  _DAT_00543910 = _DAT_0020f680;
  uRam0000000000543928 = _UNK_0020f398;
  _DAT_00543920 = _DAT_0020f390;
  uRam0000000000543938 = _UNK_0020f298;
  _DAT_00543930 = _DAT_0020f290;
  uRam0000000000543948 = _UNK_0020f148;
  _DAT_00543940 = _DAT_0020f140;
  DAT_00543950 = DAT_0020f930;
  DAT_00543960 = DAT_0020f6e0;
  DAT_00543968 = 0;
  DAT_00543958 = 0;
  uRam0000000000543978 = _UNK_0020f588;
  _DAT_00543970 = _DAT_0020f580;
  uVar9 = DAT_0020f6e0;
  memcpy(&local_3f8,&DAT_0025323c,0x3c0);
  puVar7 = PTR_kSurfaceTypeAttributesMap_00522f00;
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  std::__ndk1::
  unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>>>
  ::unordered_map(auVar3,uVar9,uVar13,param_4,param_5,param_6,param_7,param_8,
                  (__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
                   *)PTR_kSurfaceTypeAttributesMap_00522f00,(int *)&local_3f8,0xf,param_12,param_13,
                  param_14,param_15,param_16);
  __cxa_atexit(std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
               ::~__hash_table,puVar7,&PTR_LOOP_005089e0);
  memcpy(&local_3f8,&DAT_00518d28,0x168);
  puVar7 = PTR_kSurfaceTypeStringsMap_005233c0;
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  auVar5._8_8_ = uVar14;
  auVar5._0_8_ = uVar13;
  std::__ndk1::
  unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>>>
  ::unordered_map(auVar4,uVar9,auVar5,param_4,param_5,param_6,param_7,param_8,
                  (__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
                   *)PTR_kSurfaceTypeStringsMap_005233c0,(int *)&local_3f8,0xf,param_12,param_13,
                  param_14,param_15,param_16);
  __cxa_atexit(std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
               ::~__hash_table,puVar7,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043e3e4  _INIT_126  size=76

void _INIT_126(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_005233c8;
  if ((*PTR_staticInitializationTrigger_005233c8 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_005233d0);
    puVar2 = PTR_staticInitializationTrigger_005233d8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 004510ec  _INIT_127  size=12

void _INIT_127(void)

{
  FUN_0044dfbc();
  return;
}


// ==== 0045e850  _INIT_128  size=40

void _INIT_128(void)

{
  DAT_0054bc60 = FUN_005061a0(1,(long *)PTR_idallocator_00523670);
  return;
}


// ==== 0045f040  _INIT_129  size=76

void _INIT_129(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_00523678;
  if ((*PTR_staticInitializationTrigger_00523678 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_00523680);
    puVar2 = PTR_staticInitializationTrigger_00523688;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 002d95a8  _INIT_13  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_13(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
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
  uRam0000000000528a38 = _UNK_0020f548;
  _DAT_00528a30 = _DAT_0020f540;
  uRam0000000000528a48 = _UNK_0020efd8;
  _DAT_00528a40 = _DAT_0020efd0;
  uRam0000000000528a58 = _UNK_0020ef78;
  _DAT_00528a50 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam0000000000528a68 = _UNK_0020f518;
  _DAT_00528a60 = _DAT_0020f510;
  uRam0000000000528a78 = _UNK_0020f5e8;
  _DAT_00528a70 = _DAT_0020f5e0;
  uRam0000000000528a88 = _UNK_0020f138;
  _DAT_00528a80 = _DAT_0020f130;
  DAT_00528a90 = 0;
  DAT_00528a98 = 0;
  DAT_00528aa8 = (undefined8 *)0x0;
  DAT_00528ab0 = (undefined8 *)0x0;
  DAT_00528aa0 = (undefined8 *)0x0;
  DAT_00528aa0 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00528aa8 = DAT_00528aa0 + 8;
  DAT_00528aa0[1] = 0;
  *DAT_00528aa0 = 0;
  DAT_00528aa0[3] = 0;
  DAT_00528aa0[2] = 0;
  DAT_00528aa0[5] = 0;
  DAT_00528aa0[4] = 0;
  DAT_00528aa0[7] = 0;
  DAT_00528aa0[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00528ab0 = DAT_00528aa8;
  __cxa_atexit(FUN_002ca228,&DAT_00528aa0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000528ad8 = auVar8._8_8_;
  _DAT_00528ad0 = auVar8._0_8_;
  uRam0000000000528ac8 = _UNK_0020ef18;
  _DAT_00528ac0 = _DAT_0020ef10;
  uRam0000000000528ae8 = _UNK_0020f578;
  _DAT_00528ae0 = _DAT_0020f570;
  uRam0000000000528af8 = _UNK_0020f478;
  _DAT_00528af0 = _DAT_0020f470;
  uRam0000000000528b08 = _UNK_0020f628;
  _DAT_00528b00 = _DAT_0020f620;
  DAT_00528b18 = 0;
  DAT_00528b10 = DAT_0020f7d8;
  DAT_00528b20 = 0;
  DAT_00528b28 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002d96f8 to 002d9703 has its CatchHandler @ 002d9828 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000528b38 = uStack_38;
  _DAT_00528b30 = local_40;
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
                    /* try { // try from 002d9734 to 002d973f has its CatchHandler @ 002d9824 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000528b48 = uStack_38;
  _DAT_00528b40 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000528b58 = _UNK_0020f028;
  _DAT_00528b50 = _DAT_0020f020;
  uRam0000000000528b68 = _UNK_0020f188;
  _DAT_00528b60 = _DAT_0020f180;
  uRam0000000000528b78 = _UNK_0020f688;
  _DAT_00528b70 = _DAT_0020f680;
  uRam0000000000528b88 = _UNK_0020f398;
  _DAT_00528b80 = _DAT_0020f390;
  uRam0000000000528b98 = _UNK_0020f298;
  _DAT_00528b90 = _DAT_0020f290;
  uRam0000000000528ba8 = _UNK_0020f148;
  _DAT_00528ba0 = _DAT_0020f140;
  DAT_00528bb0 = DAT_0020f930;
  DAT_00528bc0 = DAT_0020f6e0;
  DAT_00528bc8 = 0;
  DAT_00528bb8 = 0;
  uRam0000000000528bd8 = _UNK_0020f588;
  _DAT_00528bd0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00461168  _INIT_130  size=204

void _INIT_130(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_f0 [48];
  code *local_c0;
  code *local_b8;
  undefined1 auStack_b0 [48];
  code *local_80;
  code *local_78;
  undefined1 auStack_70 [48];
  code *local_40;
  code *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = FUN_00461128;
  local_38 = FUN_00461130;
  local_80 = FUN_00461144;
  local_78 = FUN_00461130;
  local_c0 = FUN_00461148;
  local_b8 = FUN_00461130;
                    /* try { // try from 004611b0 to 004611c7 has its CatchHandler @ 00461234 */
  folly::AtFork::registerHandler
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x54bc80,
             (long)auStack_70,(long)auStack_b0,(long)auStack_f0,in_x4,in_x5,in_x6,in_x7);
  if (local_b8 != (code *)0x0) {
    (*local_b8)(1,auStack_f0,0);
  }
  if (local_78 != (code *)0x0) {
    (*local_78)(1,auStack_b0,0);
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(1,auStack_70,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00464394  _INIT_131  size=32

void _INIT_131(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  folly::AtFork::init(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  *PTR_init__005236b8 = 0;
  return;
}


// ==== 004663b0  _INIT_132  size=76

void _INIT_132(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_005236e0;
  if ((*PTR_staticInitializationTrigger_005236e0 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_005236e8);
    puVar2 = PTR_staticInitializationTrigger_005236f0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 0048fc70  _INIT_133  size=72

void _INIT_133(void)

{
  bool bVar1;
  
  arvr::logging::addSink(0x48c874,0,"AdvancedBackend",0xf);
  bVar1 = arvr::logging::hasCustomFatalLogHandler();
  if (bVar1) {
    return;
  }
  arvr::logging::setFatalLogHandler(FUN_0048ca84,0);
  return;
}


// ==== 0048fe90  _INIT_134  size=52

void _INIT_134(void)

{
  DAT_00552000 = 8;
  DAT_00552001 = 0x5d54435b;
  DAT_00552005 = 0;
  __cxa_atexit(PTR__basic_string_00522d48,&DAT_00552000,&PTR_LOOP_005089e0);
  return;
}


// ==== 0049c3d4  _INIT_135  size=1636

void _INIT_135(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  void *pvVar9;
  char *pcVar10;
  char *pcVar11;
  undefined **ppuVar13;
  undefined **ppuVar14;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 auVar15 [16];
  long lVar12;
  
  pcVar8 = getenv("GLOG_logtostderr");
  if (pcVar8 == (char *)0x0) {
    pcVar8 = FUN_00495efc("GOOGLE_LOGTOSTDERR");
    bVar3 = (byte)pcVar8;
  }
  else {
    param_11 = 6;
    pvVar9 = memchr("tTyY1",(int)*pcVar8,6);
    bVar3 = pvVar9 != (void *)0x0;
  }
  *PTR_FLAGS_logtostderr_00524490 = bVar3 & 1;
  pcVar8 = getenv("GLOG_logtosinksonly");
  if (pcVar8 == (char *)0x0) {
    bVar4 = false;
  }
  else {
    param_11 = 6;
    pvVar9 = memchr("tTyY1",(int)*pcVar8,6);
    bVar4 = pvVar9 != (void *)0x0;
  }
  *PTR_FLAGS_logtosinksonly_00524498 = bVar4;
  pcVar8 = getenv("GLOG_alsologtostderr");
  if (pcVar8 == (char *)0x0) {
    pcVar8 = FUN_00495efc("GOOGLE_ALSOLOGTOSTDERR");
    bVar3 = (byte)pcVar8;
  }
  else {
    param_11 = 6;
    pvVar9 = memchr("tTyY1",(int)*pcVar8,6);
    bVar3 = pvVar9 != (void *)0x0;
  }
  *PTR_FLAGS_alsologtostderr_005244c0 = bVar3 & 1;
  pcVar8 = getenv("GLOG_colorlogtostderr");
  if (pcVar8 == (char *)0x0) {
    bVar4 = false;
  }
  else {
    param_11 = 6;
    pvVar9 = memchr("tTyY1",(int)*pcVar8,6);
    bVar4 = pvVar9 != (void *)0x0;
  }
  *PTR_FLAGS_colorlogtostderr_00524508 = bVar4;
  pcVar10 = getenv("GLOG_alsologtoemail");
  puVar1 = PTR_FLAGS_alsologtoemail_buf_00524520;
  pcVar8 = "";
  pcVar11 = pcVar8;
  if (pcVar10 != (char *)0x0) {
    pcVar11 = pcVar10;
  }
  FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)PTR_FLAGS_alsologtoemail_buf_00524520,pcVar11,param_11,param_12,param_13,
               param_14,param_15,param_16);
  ppuVar13 = &PTR_LOOP_005089e0;
  __cxa_atexit(PTR__basic_string_00522d48,puVar1);
  pcVar11 = getenv("GLOG_log_prefix");
  if (pcVar11 == (char *)0x0) {
    bVar4 = true;
  }
  else {
    ppuVar13 = (undefined **)0x6;
    pvVar9 = memchr("tTyY1",(int)*pcVar11,6);
    bVar4 = pvVar9 != (void *)0x0;
  }
  *PTR_FLAGS_log_prefix_00524478 = bVar4;
  pcVar11 = getenv("GLOG_minloglevel");
  if (pcVar11 != (char *)0x0) {
    ppuVar13 = (undefined **)0xa;
    pcVar11 = (char *)strtol(pcVar11,(char **)0x0,10);
  }
  *(int *)PTR_FLAGS_minloglevel_005244f0 = (int)pcVar11;
  pcVar11 = getenv("GLOG_logbuflevel");
  if (pcVar11 != (char *)0x0) {
    ppuVar13 = (undefined **)0xa;
    pcVar11 = (char *)strtol(pcVar11,(char **)0x0,10);
  }
  *(int *)PTR_FLAGS_logbuflevel_005244b0 = (int)pcVar11;
  pcVar11 = getenv("GLOG_logbufsecs");
  if (pcVar11 == (char *)0x0) {
    uVar6 = 0x1e;
  }
  else {
    ppuVar13 = (undefined **)0xa;
    lVar12 = strtol(pcVar11,(char **)0x0,10);
    uVar6 = (undefined4)lVar12;
  }
  *(undefined4 *)PTR_FLAGS_logbufsecs_00524578 = uVar6;
  pcVar11 = getenv("GLOG_logemaillevel");
  if (pcVar11 == (char *)0x0) {
    uVar6 = 999;
  }
  else {
    ppuVar13 = (undefined **)0xa;
    lVar12 = strtol(pcVar11,(char **)0x0,10);
    uVar6 = (undefined4)lVar12;
  }
  *(undefined4 *)PTR_FLAGS_logemaillevel_00524518 = uVar6;
  pcVar10 = getenv("GLOG_logmailer");
  puVar1 = PTR_FLAGS_logmailer_buf_00524550;
  pcVar11 = "/bin/mail";
  if (pcVar10 != (char *)0x0) {
    pcVar11 = pcVar10;
  }
  FUN_002ca5f0(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)PTR_FLAGS_logmailer_buf_00524550,pcVar11,ppuVar13,param_12,param_13,param_14
               ,param_15,param_16);
  ppuVar13 = &PTR_LOOP_005089e0;
  __cxa_atexit(PTR__basic_string_00522d48,puVar1);
  pcVar11 = getenv("GLOG_log_dir");
  auVar15 = extraout_q0_01;
  if (((pcVar11 == (char *)0x0) &&
      ((pcVar11 = getenv("GOOGLE_LOG_DIR"), pcVar11 == (char *)0x0 ||
       (auVar15 = extraout_q0_03, *pcVar11 == '\0')))) &&
     ((pcVar11 = getenv("TEST_TMPDIR"), auVar15 = extraout_q0_04, pcVar11 == (char *)0x0 ||
      (*pcVar11 == '\0')))) {
    pcVar11 = "";
  }
  puVar2 = PTR_FLAGS_log_dir_buf_00524558;
  FUN_002ca5f0(auVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)PTR_FLAGS_log_dir_buf_00524558,pcVar11,ppuVar13,param_12,param_13,param_14,
               param_15,param_16);
  puVar1 = PTR__basic_string_00522d48;
  ppuVar13 = &PTR_LOOP_005089e0;
  ppuVar14 = ppuVar13;
  __cxa_atexit(PTR__basic_string_00522d48,puVar2);
  pcVar10 = getenv("GLOG_log_link");
  puVar2 = PTR_FLAGS_log_link_buf_00524570;
  pcVar11 = pcVar8;
  if (pcVar10 != (char *)0x0) {
    pcVar11 = pcVar10;
  }
  FUN_002ca5f0(extraout_q0_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)PTR_FLAGS_log_link_buf_00524570,pcVar11,ppuVar14,param_12,param_13,param_14,
               param_15,param_16);
  __cxa_atexit(puVar1,puVar2);
  pcVar11 = getenv("GLOG_max_log_size");
  if (pcVar11 == (char *)0x0) {
    uVar6 = 0x708;
  }
  else {
    ppuVar13 = (undefined **)0xa;
    lVar12 = strtol(pcVar11,(char **)0x0,10);
    uVar6 = (undefined4)lVar12;
  }
  *(undefined4 *)PTR_FLAGS_max_log_size_00524560 = uVar6;
  pcVar11 = getenv("GLOG_stop_logging_if_full_disk");
  if (pcVar11 == (char *)0x0) {
    bVar4 = false;
  }
  else {
    ppuVar13 = (undefined **)0x6;
    pvVar9 = memchr("tTyY1",(int)*pcVar11,6);
    bVar4 = pvVar9 != (void *)0x0;
  }
  *PTR_FLAGS_stop_logging_if_full_disk_00524568 = bVar4;
  pcVar11 = getenv("GLOG_log_backtrace_at");
  puVar1 = PTR_FLAGS_log_backtrace_at_buf_00524480;
  if (pcVar11 != (char *)0x0) {
    pcVar8 = pcVar11;
  }
  FUN_002ca5f0(extraout_q0_05,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)PTR_FLAGS_log_backtrace_at_buf_00524480,pcVar8,ppuVar13,param_12,param_13,
               param_14,param_15,param_16);
  __cxa_atexit(PTR__basic_string_00522d48,puVar1,&PTR_LOOP_005089e0);
  DAT_00554134 = 1;
  iVar7 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_005540fc,(pthread_rwlockattr_t *)0x0);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(PTR__Mutex_00524580,&DAT_005540fc,&PTR_LOOP_005089e0);
  puVar2 = PTR_addresses__00524528;
  *(undefined8 *)(PTR_addresses__00524528 + 8) = 0;
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)puVar2 = 0;
  puVar1 = PTR__basic_string_00522d48;
  __cxa_atexit(PTR__basic_string_00522d48,puVar2,&PTR_LOOP_005089e0);
  puVar2 = PTR_hostname__00524448;
  *(undefined8 *)(PTR_hostname__00524448 + 8) = 0;
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(undefined8 *)puVar2 = 0;
  __cxa_atexit(puVar1,puVar2,&PTR_LOOP_005089e0);
  puVar1 = PTR_sink_mutex__005244a0;
  PTR_sink_mutex__005244a0[0x38] = 1;
  if ((puVar1[0x38] != '\0') &&
     (iVar7 = pthread_rwlock_init((pthread_rwlock_t *)PTR_sink_mutex__005244a0,
                                  (pthread_rwlockattr_t *)0x0), iVar7 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(PTR__Mutex_00524580,PTR_sink_mutex__005244a0,&PTR_LOOP_005089e0);
  pcVar8 = getenv("TERM");
  if (pcVar8 == (char *)0x0) {
    cVar5 = '\0';
  }
  else {
    cVar5 = *pcVar8;
    if (cVar5 != '\0') {
      iVar7 = strcmp(pcVar8,"xterm");
      if ((((iVar7 == 0) || (iVar7 = strcmp(pcVar8,"xterm-color"), iVar7 == 0)) ||
          (iVar7 = strcmp(pcVar8,"xterm-256color"), iVar7 == 0)) ||
         ((iVar7 = strcmp(pcVar8,"screen"), iVar7 == 0 ||
          (iVar7 = strcmp(pcVar8,"linux"), iVar7 == 0)))) {
        cVar5 = '\x01';
      }
      else {
        iVar7 = strcmp(pcVar8,"cygwin");
        cVar5 = iVar7 == 0;
      }
    }
  }
  *PTR_terminal_supports_color__00524500 = cVar5;
  DAT_00554228 = 1;
  iVar7 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_005541f0,(pthread_rwlockattr_t *)0x0);
  if (iVar7 == 0) {
    auVar15 = __cxa_atexit(PTR__Mutex_00524580,&DAT_005541f0,&PTR_LOOP_005089e0);
    DAT_00554230 = 0;
    DAT_00554238 = 0;
    DAT_00554240 = 0;
    DAT_00554348 = 0;
    google::base_logging::LogStreamBuf::LogStreamBuf
              (auVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (LogStream *)&DAT_0055b888,0x554354,30000,0,param_13,param_14,param_15,param_16);
    puVar1 = PTR__LogMessageData_00524588;
    auVar15 = __cxa_atexit(PTR__LogMessageData_00524588,&DAT_00554350,&PTR_LOOP_005089e0);
    google::base_logging::LogStreamBuf::LogStreamBuf
              (auVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (LogStream *)&DAT_00562f40,0x55ba0c,30000,0,param_13,param_14,param_15,param_16);
    __cxa_atexit(puVar1,&DAT_0055ba08,&PTR_LOOP_005089e0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0049d0e0  _INIT_136  size=116

void _INIT_136(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  undefined1 extraout_q0 [16];
  
  DAT_00563f18 = getpid();
  DAT_00563f28 = 0;
  DAT_00563f30 = 0;
  DAT_00563f20 = 0;
  __cxa_atexit(PTR__basic_string_00522d48,&DAT_00563f20,&PTR_LOOP_005089e0);
  pcVar1 = getenv("USER");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "invalid-user";
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &DAT_00563f20,pcVar1);
  return;
}


// ==== 0049d730  _INIT_137  size=320

void _INIT_137(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  size_t __n;
  undefined8 extraout_x1;
  undefined *__dest;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  
  pcVar3 = getenv("GLOG_v");
  if (pcVar3 != (char *)0x0) {
    param_11 = 10;
    pcVar3 = (char *)strtol(pcVar3,(char **)0x0,10);
  }
  *(int *)PTR_FLAGS_v_00524548 = (int)pcVar3;
  pcVar4 = getenv("GLOG_vmodule");
  pcVar3 = "";
  if (pcVar4 != (char *)0x0) {
    pcVar3 = pcVar4;
  }
  __n = strlen(pcVar3);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               PTR_FLAGS_vmodule_buf_00524590,extraout_x1,param_11,param_12,param_13,param_14,
               param_15,param_16);
  }
  if (__n < 0x17) {
    __dest = PTR_FLAGS_vmodule_buf_00524590 + 1;
    *PTR_FLAGS_vmodule_buf_00524590 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0049d7f0;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined *)
             operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,
                          extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    puVar1 = PTR_FLAGS_vmodule_buf_00524590;
    *(size_t *)(PTR_FLAGS_vmodule_buf_00524590 + 8) = __n;
    *(undefined **)(puVar1 + 0x10) = __dest;
    *(ulong *)puVar1 = uVar5 | 1;
  }
  memcpy(__dest,pcVar3,__n);
LAB_0049d7f0:
  __dest[__n] = 0;
  __cxa_atexit(PTR__basic_string_00522d48,PTR_FLAGS_vmodule_buf_00524590,&PTR_LOOP_005089e0);
  DAT_00563f9c = 1;
  iVar2 = pthread_rwlock_init((pthread_rwlock_t *)&DAT_00563f64,(pthread_rwlockattr_t *)0x0);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __cxa_atexit(PTR__Mutex_00524580,&DAT_00563f64,&PTR_LOOP_005089e0);
  return;
}


// ==== 004aa944  _INIT_138  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_138(void)

{
  uRam0000000000564048 = 0;
  _DAT_00564040 = 0;
  uRam0000000000564058 = 0;
  _DAT_00564050 = 0;
  DAT_00564060 = 0x3f800000;
  __cxa_atexit(thunk_FUN_002e5310,&DAT_00564040,&PTR_LOOP_005089e0);
  __cxa_atexit(PTR__mutex_00522d40,&DAT_00564068,&PTR_LOOP_005089e0);
  return;
}


// ==== 00505f40  _INIT_139  size=168

void _INIT_139(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  char acStack_84 [92];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar4 = getauxval(0x10);
  if (((uint)uVar4 >> 8 & 1) == 0) {
    DAT_00565f5c = false;
  }
  else {
    iVar3 = __system_property_get("ro.arch",acStack_84);
    uVar2 = (uint)((ulong)uVar4 >> 8);
    if (iVar3 < 1) {
      uVar5 = uVar2 & 1;
    }
    else {
      iVar3 = strncmp(acStack_84,"exynos9810",10);
      uVar5 = 0;
      if (iVar3 != 0) {
        uVar5 = uVar2 & 1;
      }
    }
    DAT_00565f5c = uVar5 != 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d99e4  _INIT_14  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_14(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam0000000000528be8 = _UNK_0020f548;
  _DAT_00528be0 = _DAT_0020f540;
  uRam0000000000528bf8 = _UNK_0020efd8;
  _DAT_00528bf0 = _DAT_0020efd0;
  uRam0000000000528c08 = _UNK_0020ef78;
  _DAT_00528c00 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000528c18 = _UNK_0020f518;
  _DAT_00528c10 = _DAT_0020f510;
  uRam0000000000528c28 = _UNK_0020f5e8;
  _DAT_00528c20 = _DAT_0020f5e0;
  uRam0000000000528c38 = _UNK_0020f138;
  _DAT_00528c30 = _DAT_0020f130;
  DAT_00528c40 = 0;
  DAT_00528c48 = 0;
  DAT_00528c58 = (undefined8 *)0x0;
  DAT_00528c60 = (undefined8 *)0x0;
  DAT_00528c50 = (undefined8 *)0x0;
  DAT_00528c50 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00528c58 = DAT_00528c50 + 8;
  DAT_00528c50[1] = 0;
  *DAT_00528c50 = 0;
  DAT_00528c50[3] = 0;
  DAT_00528c50[2] = 0;
  DAT_00528c50[5] = 0;
  DAT_00528c50[4] = 0;
  DAT_00528c50[7] = 0;
  DAT_00528c50[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00528c60 = DAT_00528c58;
  __cxa_atexit(FUN_002ca228,&DAT_00528c50);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam0000000000528c88 = auVar10._8_8_;
  _DAT_00528c80 = auVar10._0_8_;
  uRam0000000000528c78 = _UNK_0020ef18;
  _DAT_00528c70 = _DAT_0020ef10;
  uRam0000000000528c98 = _UNK_0020f578;
  _DAT_00528c90 = _DAT_0020f570;
  uRam0000000000528ca8 = _UNK_0020f478;
  _DAT_00528ca0 = _DAT_0020f470;
  uRam0000000000528cb8 = _UNK_0020f628;
  _DAT_00528cb0 = _DAT_0020f620;
  DAT_00528cc8 = 0;
  DAT_00528cc0 = DAT_0020f7d8;
  DAT_00528cd0 = 0;
  DAT_00528cd8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002d9b38 to 002d9b43 has its CatchHandler @ 002d9cb0 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528ce8 = uStack_510;
  _DAT_00528ce0 = local_518;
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
                    /* try { // try from 002d9b74 to 002d9b7f has its CatchHandler @ 002d9cac */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528cf8 = uStack_510;
  _DAT_00528cf0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000528d08 = _UNK_0020f028;
  _DAT_00528d00 = _DAT_0020f020;
  uRam0000000000528d18 = _UNK_0020f188;
  _DAT_00528d10 = _DAT_0020f180;
  uRam0000000000528d28 = _UNK_0020f688;
  _DAT_00528d20 = _DAT_0020f680;
  uRam0000000000528d38 = _UNK_0020f398;
  _DAT_00528d30 = _DAT_0020f390;
  uRam0000000000528d48 = _UNK_0020f298;
  _DAT_00528d40 = _DAT_0020f290;
  uRam0000000000528d58 = _UNK_0020f148;
  _DAT_00528d50 = _DAT_0020f140;
  DAT_00528d60 = DAT_0020f930;
  DAT_00528d70 = DAT_0020f6e0;
  DAT_00528d78 = 0;
  DAT_00528d68 = 0;
  uRam0000000000528d88 = _UNK_0020f588;
  _DAT_00528d80 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00528d90,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00528d90,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dcd80  _INIT_15  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_15(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam0000000000528dc8 = _UNK_0020f548;
  _DAT_00528dc0 = _DAT_0020f540;
  uRam0000000000528dd8 = _UNK_0020efd8;
  _DAT_00528dd0 = _DAT_0020efd0;
  uRam0000000000528de8 = _UNK_0020ef78;
  _DAT_00528de0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000528df8 = _UNK_0020f518;
  _DAT_00528df0 = _DAT_0020f510;
  uRam0000000000528e08 = _UNK_0020f5e8;
  _DAT_00528e00 = _DAT_0020f5e0;
  uRam0000000000528e18 = _UNK_0020f138;
  _DAT_00528e10 = _DAT_0020f130;
  DAT_00528e20 = 0;
  DAT_00528e28 = 0;
  DAT_00528e38 = (undefined8 *)0x0;
  DAT_00528e40 = (undefined8 *)0x0;
  DAT_00528e30 = (undefined8 *)0x0;
  DAT_00528e30 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00528e38 = DAT_00528e30 + 8;
  DAT_00528e30[1] = 0;
  *DAT_00528e30 = 0;
  DAT_00528e30[3] = 0;
  DAT_00528e30[2] = 0;
  DAT_00528e30[5] = 0;
  DAT_00528e30[4] = 0;
  DAT_00528e30[7] = 0;
  DAT_00528e30[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00528e40 = DAT_00528e38;
  __cxa_atexit(FUN_002ca228,&DAT_00528e30);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam0000000000528e68 = auVar10._8_8_;
  _DAT_00528e60 = auVar10._0_8_;
  uRam0000000000528e58 = _UNK_0020ef18;
  _DAT_00528e50 = _DAT_0020ef10;
  uRam0000000000528e78 = _UNK_0020f578;
  _DAT_00528e70 = _DAT_0020f570;
  uRam0000000000528e88 = _UNK_0020f478;
  _DAT_00528e80 = _DAT_0020f470;
  uRam0000000000528e98 = _UNK_0020f628;
  _DAT_00528e90 = _DAT_0020f620;
  DAT_00528ea8 = 0;
  DAT_00528ea0 = DAT_0020f7d8;
  DAT_00528eb0 = 0;
  DAT_00528eb8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002dced4 to 002dcedf has its CatchHandler @ 002dd04c */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528ec8 = uStack_510;
  _DAT_00528ec0 = local_518;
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
                    /* try { // try from 002dcf10 to 002dcf1b has its CatchHandler @ 002dd048 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528ed8 = uStack_510;
  _DAT_00528ed0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000528ee8 = _UNK_0020f028;
  _DAT_00528ee0 = _DAT_0020f020;
  uRam0000000000528ef8 = _UNK_0020f188;
  _DAT_00528ef0 = _DAT_0020f180;
  uRam0000000000528f08 = _UNK_0020f688;
  _DAT_00528f00 = _DAT_0020f680;
  uRam0000000000528f18 = _UNK_0020f398;
  _DAT_00528f10 = _DAT_0020f390;
  uRam0000000000528f28 = _UNK_0020f298;
  _DAT_00528f20 = _DAT_0020f290;
  uRam0000000000528f38 = _UNK_0020f148;
  _DAT_00528f30 = _DAT_0020f140;
  DAT_00528f40 = DAT_0020f930;
  DAT_00528f50 = DAT_0020f6e0;
  DAT_00528f58 = 0;
  DAT_00528f48 = 0;
  uRam0000000000528f68 = _UNK_0020f588;
  _DAT_00528f60 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00528f70,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00528f70,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ddbbc  _INIT_16  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_16(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam0000000000528fa8 = _UNK_0020f548;
  _DAT_00528fa0 = _DAT_0020f540;
  uRam0000000000528fb8 = _UNK_0020efd8;
  _DAT_00528fb0 = _DAT_0020efd0;
  uRam0000000000528fc8 = _UNK_0020ef78;
  _DAT_00528fc0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000528fd8 = _UNK_0020f518;
  _DAT_00528fd0 = _DAT_0020f510;
  uRam0000000000528fe8 = _UNK_0020f5e8;
  _DAT_00528fe0 = _DAT_0020f5e0;
  uRam0000000000528ff8 = _UNK_0020f138;
  _DAT_00528ff0 = _DAT_0020f130;
  DAT_00529000 = 0;
  DAT_00529008 = 0;
  DAT_00529018 = (undefined8 *)0x0;
  DAT_00529020 = (undefined8 *)0x0;
  DAT_00529010 = (undefined8 *)0x0;
  DAT_00529010 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00529018 = DAT_00529010 + 8;
  DAT_00529010[1] = 0;
  *DAT_00529010 = 0;
  DAT_00529010[3] = 0;
  DAT_00529010[2] = 0;
  DAT_00529010[5] = 0;
  DAT_00529010[4] = 0;
  DAT_00529010[7] = 0;
  DAT_00529010[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00529020 = DAT_00529018;
  __cxa_atexit(FUN_002ca228,&DAT_00529010);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam0000000000529048 = auVar10._8_8_;
  _DAT_00529040 = auVar10._0_8_;
  uRam0000000000529038 = _UNK_0020ef18;
  _DAT_00529030 = _DAT_0020ef10;
  uRam0000000000529058 = _UNK_0020f578;
  _DAT_00529050 = _DAT_0020f570;
  uRam0000000000529068 = _UNK_0020f478;
  _DAT_00529060 = _DAT_0020f470;
  uRam0000000000529078 = _UNK_0020f628;
  _DAT_00529070 = _DAT_0020f620;
  DAT_00529088 = 0;
  DAT_00529080 = DAT_0020f7d8;
  DAT_00529090 = 0;
  DAT_00529098 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002ddd10 to 002ddd1b has its CatchHandler @ 002dde88 */
  FUN_002ca240(&local_518,local_530);
  uRam00000000005290a8 = uStack_510;
  _DAT_005290a0 = local_518;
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
                    /* try { // try from 002ddd4c to 002ddd57 has its CatchHandler @ 002dde84 */
  FUN_002ca240(&local_518,local_530);
  uRam00000000005290b8 = uStack_510;
  _DAT_005290b0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam00000000005290c8 = _UNK_0020f028;
  _DAT_005290c0 = _DAT_0020f020;
  uRam00000000005290d8 = _UNK_0020f188;
  _DAT_005290d0 = _DAT_0020f180;
  uRam00000000005290e8 = _UNK_0020f688;
  _DAT_005290e0 = _DAT_0020f680;
  uRam00000000005290f8 = _UNK_0020f398;
  _DAT_005290f0 = _DAT_0020f390;
  uRam0000000000529108 = _UNK_0020f298;
  _DAT_00529100 = _DAT_0020f290;
  uRam0000000000529118 = _UNK_0020f148;
  _DAT_00529110 = _DAT_0020f140;
  DAT_00529120 = DAT_0020f930;
  DAT_00529130 = DAT_0020f6e0;
  DAT_00529138 = 0;
  DAT_00529128 = 0;
  uRam0000000000529148 = _UNK_0020f588;
  _DAT_00529140 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00529150,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529150,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7634  _INIT_17  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_17(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam0000000000529188 = _UNK_0020f548;
  _DAT_00529180 = _DAT_0020f540;
  uRam0000000000529198 = _UNK_0020efd8;
  _DAT_00529190 = _DAT_0020efd0;
  uRam00000000005291a8 = _UNK_0020ef78;
  _DAT_005291a0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam00000000005291b8 = _UNK_0020f518;
  _DAT_005291b0 = _DAT_0020f510;
  uRam00000000005291c8 = _UNK_0020f5e8;
  _DAT_005291c0 = _DAT_0020f5e0;
  uRam00000000005291d8 = _UNK_0020f138;
  _DAT_005291d0 = _DAT_0020f130;
  DAT_005291e0 = 0;
  DAT_005291e8 = 0;
  DAT_005291f8 = (undefined8 *)0x0;
  DAT_00529200 = (undefined8 *)0x0;
  DAT_005291f0 = (undefined8 *)0x0;
  DAT_005291f0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_005291f8 = DAT_005291f0 + 8;
  DAT_005291f0[1] = 0;
  *DAT_005291f0 = 0;
  DAT_005291f0[3] = 0;
  DAT_005291f0[2] = 0;
  DAT_005291f0[5] = 0;
  DAT_005291f0[4] = 0;
  DAT_005291f0[7] = 0;
  DAT_005291f0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00529200 = DAT_005291f8;
  __cxa_atexit(FUN_002ca228,&DAT_005291f0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam0000000000529228 = auVar10._8_8_;
  _DAT_00529220 = auVar10._0_8_;
  uRam0000000000529218 = _UNK_0020ef18;
  _DAT_00529210 = _DAT_0020ef10;
  uRam0000000000529238 = _UNK_0020f578;
  _DAT_00529230 = _DAT_0020f570;
  uRam0000000000529248 = _UNK_0020f478;
  _DAT_00529240 = _DAT_0020f470;
  uRam0000000000529258 = _UNK_0020f628;
  _DAT_00529250 = _DAT_0020f620;
  DAT_00529268 = 0;
  DAT_00529260 = DAT_0020f7d8;
  DAT_00529270 = 0;
  DAT_00529278 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002e7788 to 002e7793 has its CatchHandler @ 002e7900 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529288 = uStack_510;
  _DAT_00529280 = local_518;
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
                    /* try { // try from 002e77c4 to 002e77cf has its CatchHandler @ 002e78fc */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529298 = uStack_510;
  _DAT_00529290 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam00000000005292a8 = _UNK_0020f028;
  _DAT_005292a0 = _DAT_0020f020;
  uRam00000000005292b8 = _UNK_0020f188;
  _DAT_005292b0 = _DAT_0020f180;
  uRam00000000005292c8 = _UNK_0020f688;
  _DAT_005292c0 = _DAT_0020f680;
  uRam00000000005292d8 = _UNK_0020f398;
  _DAT_005292d0 = _DAT_0020f390;
  uRam00000000005292e8 = _UNK_0020f298;
  _DAT_005292e0 = _DAT_0020f290;
  uRam00000000005292f8 = _UNK_0020f148;
  _DAT_005292f0 = _DAT_0020f140;
  DAT_00529300 = DAT_0020f930;
  DAT_00529310 = DAT_0020f6e0;
  DAT_00529318 = 0;
  DAT_00529308 = 0;
  uRam0000000000529328 = _UNK_0020f588;
  _DAT_00529320 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00529330,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529330,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e8fc4  _INIT_18  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_18(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  undefined8 in_stack_ffffffffffffffa0;
  byte in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  void *in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffc8;
  
  uVar1 = tpidr_el0;
  uRam0000000000529368 = _UNK_0020f548;
  _DAT_00529360 = _DAT_0020f540;
  FUN_00506204(0x529000,_DAT_0020ef70,_DAT_0020efd0,param_3,param_4,param_5,param_6,param_7,param_8,
               param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,
               in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,
               in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8);
  return;
}


// ==== 002e9450  _INIT_19  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_19(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam0000000000529558 = _UNK_0020f548;
  _DAT_00529550 = _DAT_0020f540;
  uRam0000000000529568 = _UNK_0020efd8;
  _DAT_00529560 = _DAT_0020efd0;
  uRam0000000000529578 = _UNK_0020ef78;
  _DAT_00529570 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000529588 = _UNK_0020f518;
  _DAT_00529580 = _DAT_0020f510;
  uRam0000000000529598 = _UNK_0020f5e8;
  _DAT_00529590 = _DAT_0020f5e0;
  uRam00000000005295a8 = _UNK_0020f138;
  _DAT_005295a0 = _DAT_0020f130;
  DAT_005295b0 = 0;
  DAT_005295b8 = 0;
  DAT_005295c8 = (undefined8 *)0x0;
  DAT_005295d0 = (undefined8 *)0x0;
  DAT_005295c0 = (undefined8 *)0x0;
  DAT_005295c0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_005295c8 = DAT_005295c0 + 8;
  DAT_005295c0[1] = 0;
  *DAT_005295c0 = 0;
  DAT_005295c0[3] = 0;
  DAT_005295c0[2] = 0;
  DAT_005295c0[5] = 0;
  DAT_005295c0[4] = 0;
  DAT_005295c0[7] = 0;
  DAT_005295c0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_005295d0 = DAT_005295c8;
  __cxa_atexit(FUN_002ca228,&DAT_005295c0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam00000000005295f8 = auVar10._8_8_;
  _DAT_005295f0 = auVar10._0_8_;
  uRam00000000005295e8 = _UNK_0020ef18;
  _DAT_005295e0 = _DAT_0020ef10;
  uRam0000000000529608 = _UNK_0020f578;
  _DAT_00529600 = _DAT_0020f570;
  uRam0000000000529618 = _UNK_0020f478;
  _DAT_00529610 = _DAT_0020f470;
  uRam0000000000529628 = _UNK_0020f628;
  _DAT_00529620 = _DAT_0020f620;
  DAT_00529638 = 0;
  DAT_00529630 = DAT_0020f7d8;
  DAT_00529640 = 0;
  DAT_00529648 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002e95a4 to 002e95af has its CatchHandler @ 002e971c */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529658 = uStack_510;
  _DAT_00529650 = local_518;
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
                    /* try { // try from 002e95e0 to 002e95eb has its CatchHandler @ 002e9718 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529668 = uStack_510;
  _DAT_00529660 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000529678 = _UNK_0020f028;
  _DAT_00529670 = _DAT_0020f020;
  uRam0000000000529688 = _UNK_0020f188;
  _DAT_00529680 = _DAT_0020f180;
  uRam0000000000529698 = _UNK_0020f688;
  _DAT_00529690 = _DAT_0020f680;
  uRam00000000005296a8 = _UNK_0020f398;
  _DAT_005296a0 = _DAT_0020f390;
  uRam00000000005296b8 = _UNK_0020f298;
  _DAT_005296b0 = _DAT_0020f290;
  uRam00000000005296c8 = _UNK_0020f148;
  _DAT_005296c0 = _DAT_0020f140;
  DAT_005296d0 = DAT_0020f930;
  DAT_005296e0 = DAT_0020f6e0;
  DAT_005296e8 = 0;
  DAT_005296d8 = 0;
  uRam00000000005296f8 = _UNK_0020f588;
  _DAT_005296f0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00529700,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529700,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ca78c  _INIT_2  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_2(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528210 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528210,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528208 = _UNK_0020f618;
    _DAT_00528200 = _DAT_0020f610;
    __cxa_guard_release((undefined4 *)&DAT_00528210,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 002ed894  _INIT_20  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_20(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam00000000005297a8 = _UNK_0020f548;
  _DAT_005297a0 = _DAT_0020f540;
  uRam00000000005297b8 = _UNK_0020efd8;
  _DAT_005297b0 = _DAT_0020efd0;
  uRam00000000005297c8 = _UNK_0020ef78;
  _DAT_005297c0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam00000000005297d8 = _UNK_0020f518;
  _DAT_005297d0 = _DAT_0020f510;
  uRam00000000005297e8 = _UNK_0020f5e8;
  _DAT_005297e0 = _DAT_0020f5e0;
  uRam00000000005297f8 = _UNK_0020f138;
  _DAT_005297f0 = _DAT_0020f130;
  DAT_00529800 = 0;
  DAT_00529808 = 0;
  DAT_00529818 = (undefined8 *)0x0;
  DAT_00529820 = (undefined8 *)0x0;
  DAT_00529810 = (undefined8 *)0x0;
  DAT_00529810 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00529818 = DAT_00529810 + 8;
  DAT_00529810[1] = 0;
  *DAT_00529810 = 0;
  DAT_00529810[3] = 0;
  DAT_00529810[2] = 0;
  DAT_00529810[5] = 0;
  DAT_00529810[4] = 0;
  DAT_00529810[7] = 0;
  DAT_00529810[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00529820 = DAT_00529818;
  __cxa_atexit(FUN_002ca228,&DAT_00529810);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam0000000000529848 = auVar10._8_8_;
  _DAT_00529840 = auVar10._0_8_;
  uRam0000000000529838 = _UNK_0020ef18;
  _DAT_00529830 = _DAT_0020ef10;
  uRam0000000000529858 = _UNK_0020f578;
  _DAT_00529850 = _DAT_0020f570;
  uRam0000000000529868 = _UNK_0020f478;
  _DAT_00529860 = _DAT_0020f470;
  uRam0000000000529878 = _UNK_0020f628;
  _DAT_00529870 = _DAT_0020f620;
  DAT_00529888 = 0;
  DAT_00529880 = DAT_0020f7d8;
  DAT_00529890 = 0;
  DAT_00529898 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002ed9e8 to 002ed9f3 has its CatchHandler @ 002edb60 */
  FUN_002ca240(&local_518,local_530);
  uRam00000000005298a8 = uStack_510;
  _DAT_005298a0 = local_518;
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
                    /* try { // try from 002eda24 to 002eda2f has its CatchHandler @ 002edb5c */
  FUN_002ca240(&local_518,local_530);
  uRam00000000005298b8 = uStack_510;
  _DAT_005298b0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam00000000005298c8 = _UNK_0020f028;
  _DAT_005298c0 = _DAT_0020f020;
  uRam00000000005298d8 = _UNK_0020f188;
  _DAT_005298d0 = _DAT_0020f180;
  uRam00000000005298e8 = _UNK_0020f688;
  _DAT_005298e0 = _DAT_0020f680;
  uRam00000000005298f8 = _UNK_0020f398;
  _DAT_005298f0 = _DAT_0020f390;
  uRam0000000000529908 = _UNK_0020f298;
  _DAT_00529900 = _DAT_0020f290;
  uRam0000000000529918 = _UNK_0020f148;
  _DAT_00529910 = _DAT_0020f140;
  DAT_00529920 = DAT_0020f930;
  DAT_00529930 = DAT_0020f6e0;
  DAT_00529938 = 0;
  DAT_00529928 = 0;
  uRam0000000000529948 = _UNK_0020f588;
  _DAT_00529940 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00529950,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529950,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ef6dc  _INIT_21  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_21(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam0000000000529a18 = _UNK_0020f548;
  _DAT_00529a10 = _DAT_0020f540;
  uRam0000000000529a28 = _UNK_0020efd8;
  _DAT_00529a20 = _DAT_0020efd0;
  uRam0000000000529a38 = _UNK_0020ef78;
  _DAT_00529a30 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000529a48 = _UNK_0020f518;
  _DAT_00529a40 = _DAT_0020f510;
  uRam0000000000529a58 = _UNK_0020f5e8;
  _DAT_00529a50 = _DAT_0020f5e0;
  uRam0000000000529a68 = _UNK_0020f138;
  _DAT_00529a60 = _DAT_0020f130;
  DAT_00529a70 = 0;
  DAT_00529a78 = 0;
  DAT_00529a88 = (undefined8 *)0x0;
  DAT_00529a90 = (undefined8 *)0x0;
  DAT_00529a80 = (undefined8 *)0x0;
  DAT_00529a80 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00529a88 = DAT_00529a80 + 8;
  DAT_00529a80[1] = 0;
  *DAT_00529a80 = 0;
  DAT_00529a80[3] = 0;
  DAT_00529a80[2] = 0;
  DAT_00529a80[5] = 0;
  DAT_00529a80[4] = 0;
  DAT_00529a80[7] = 0;
  DAT_00529a80[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00529a90 = DAT_00529a88;
  __cxa_atexit(FUN_002ca228,&DAT_00529a80);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam0000000000529ab8 = auVar10._8_8_;
  _DAT_00529ab0 = auVar10._0_8_;
  uRam0000000000529aa8 = _UNK_0020ef18;
  _DAT_00529aa0 = _DAT_0020ef10;
  uRam0000000000529ac8 = _UNK_0020f578;
  _DAT_00529ac0 = _DAT_0020f570;
  uRam0000000000529ad8 = _UNK_0020f478;
  _DAT_00529ad0 = _DAT_0020f470;
  uRam0000000000529ae8 = _UNK_0020f628;
  _DAT_00529ae0 = _DAT_0020f620;
  DAT_00529af8 = 0;
  DAT_00529af0 = DAT_0020f7d8;
  DAT_00529b00 = 0;
  DAT_00529b08 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002ef830 to 002ef83b has its CatchHandler @ 002ef9f8 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529b18 = uStack_510;
  _DAT_00529b10 = local_518;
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
                    /* try { // try from 002ef86c to 002ef877 has its CatchHandler @ 002ef9f4 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529b28 = uStack_510;
  _DAT_00529b20 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000529b38 = _UNK_0020f028;
  _DAT_00529b30 = _DAT_0020f020;
  uRam0000000000529b48 = _UNK_0020f188;
  _DAT_00529b40 = _DAT_0020f180;
  uRam0000000000529b58 = _UNK_0020f688;
  _DAT_00529b50 = _DAT_0020f680;
  uRam0000000000529b68 = _UNK_0020f398;
  _DAT_00529b60 = _DAT_0020f390;
  uRam0000000000529b78 = _UNK_0020f298;
  _DAT_00529b70 = _DAT_0020f290;
  uRam0000000000529b88 = _UNK_0020f148;
  _DAT_00529b80 = _DAT_0020f140;
  DAT_00529b90 = DAT_0020f930;
  DAT_00529ba0 = DAT_0020f6e0;
  DAT_00529ba8 = 0;
  DAT_00529b98 = 0;
  uRam0000000000529bb8 = _UNK_0020f588;
  _DAT_00529bb0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00529bc0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529bc0,&PTR_LOOP_005089e0);
  uRam0000000000529bf8 = _UNK_0020ef38;
  _DAT_00529bf0 = _DAT_0020ef30;
  uRam0000000000529c08 = _UNK_0020f6a8;
  _DAT_00529c00 = _DAT_0020f6a0;
  DAT_00529c10 = DAT_0020f7e0;
  DAT_00529c18 = DAT_0020f888;
  DAT_00529c20 = DAT_0020f6f8;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f8ee4  _INIT_22  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_22(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined **ppuVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  byte in_stack_fffffffffffffad0;
  undefined8 in_stack_fffffffffffffad8;
  void *in_stack_fffffffffffffae0;
  undefined8 in_stack_fffffffffffffae8;
  undefined8 in_stack_fffffffffffffaf0;
  
  uVar6 = param_3._8_8_;
  uVar5 = param_3._0_8_;
  uVar1 = tpidr_el0;
  uRam0000000000529c58 = _UNK_0020f548;
  _DAT_00529c50 = _DAT_0020f540;
  uRam0000000000529c68 = _UNK_0020efd8;
  _DAT_00529c60 = _DAT_0020efd0;
  uRam0000000000529c78 = _UNK_0020ef78;
  _DAT_00529c70 = _DAT_0020ef70;
  auVar7._8_8_ = _UNK_0020f5e8;
  auVar7._0_8_ = _DAT_0020f5e0;
  uRam0000000000529c88 = _UNK_0020f518;
  _DAT_00529c80 = _DAT_0020f510;
  uRam0000000000529c98 = _UNK_0020f5e8;
  _DAT_00529c90 = _DAT_0020f5e0;
  uRam0000000000529ca8 = _UNK_0020f138;
  _DAT_00529ca0 = _DAT_0020f130;
  DAT_00529cb0 = 0;
  DAT_00529cb8 = 0;
  DAT_00529cc8 = (undefined8 *)0x0;
  DAT_00529cd0 = (undefined8 *)0x0;
  DAT_00529cc0 = (undefined8 *)0x0;
  DAT_00529cc0 = (undefined8 *)
                 operator_new(auVar7,_DAT_0020f130,uVar5,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00529cc8 = DAT_00529cc0 + 8;
  DAT_00529cc0[1] = 0;
  *DAT_00529cc0 = 0;
  DAT_00529cc0[3] = 0;
  DAT_00529cc0[2] = 0;
  DAT_00529cc0[5] = 0;
  DAT_00529cc0[4] = 0;
  DAT_00529cc0[7] = 0;
  DAT_00529cc0[6] = 0;
  ppuVar3 = &PTR_LOOP_005089e0;
  DAT_00529cd0 = DAT_00529cc8;
  auVar7 = __cxa_atexit(FUN_002ca228,&DAT_00529cc0);
  auVar4 = NEON_fmov(0x3f800000,4);
  uRam0000000000529cf8 = auVar4._8_8_;
  _DAT_00529cf0 = auVar4._0_8_;
  uRam0000000000529ce8 = _UNK_0020ef18;
  _DAT_00529ce0 = _DAT_0020ef10;
  uRam0000000000529d08 = _UNK_0020f578;
  _DAT_00529d00 = _DAT_0020f570;
  uRam0000000000529d18 = _UNK_0020f478;
  _DAT_00529d10 = _DAT_0020f470;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = DAT_0020f7d8;
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_0050620c(0x529000,auVar4,_DAT_0020f620,auVar2,param_4,param_5,param_6,param_7,param_8,
               auVar7._0_8_,auVar7._8_8_,ppuVar3,param_12,param_13,param_14,param_15,param_16,
               in_stack_fffffffffffffad0,in_stack_fffffffffffffad8,in_stack_fffffffffffffae0,
               in_stack_fffffffffffffae8,in_stack_fffffffffffffaf0);
  return;
}


// ==== 002fc3a4  _INIT_23  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_23(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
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
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00529e28,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00529e28);
  uRam0000000000529e58 = _UNK_0020f548;
  _DAT_00529e50 = _DAT_0020f540;
  uRam0000000000529e68 = _UNK_0020efd8;
  _DAT_00529e60 = _DAT_0020efd0;
  uRam0000000000529e78 = _UNK_0020ef78;
  _DAT_00529e70 = _DAT_0020ef70;
  uRam0000000000529e88 = _UNK_0020f518;
  _DAT_00529e80 = _DAT_0020f510;
  uRam0000000000529e98 = _UNK_0020f5e8;
  _DAT_00529e90 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_00529eb0 = 0;
  DAT_00529eb8 = 0;
  uRam0000000000529ea8 = _UNK_0020f138;
  _DAT_00529ea0 = _DAT_0020f130;
  DAT_00529ec8 = (undefined8 *)0x0;
  DAT_00529ed0 = (undefined8 *)0x0;
  DAT_00529ec0 = (undefined8 *)0x0;
  DAT_00529ec0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_00529ec8 = DAT_00529ec0 + 8;
  DAT_00529ec0[1] = 0;
  *DAT_00529ec0 = 0;
  DAT_00529ec0[3] = 0;
  DAT_00529ec0[2] = 0;
  DAT_00529ec0[5] = 0;
  DAT_00529ec0[4] = 0;
  DAT_00529ec0[7] = 0;
  DAT_00529ec0[6] = 0;
  DAT_00529ed0 = DAT_00529ec8;
  __cxa_atexit(FUN_002ca228,&DAT_00529ec0);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam0000000000529ef8 = auVar11._8_8_;
  _DAT_00529ef0 = auVar11._0_8_;
  uRam0000000000529ee8 = _UNK_0020ef18;
  _DAT_00529ee0 = _DAT_0020ef10;
  uRam0000000000529f08 = _UNK_0020f578;
  _DAT_00529f00 = _DAT_0020f570;
  uRam0000000000529f18 = _UNK_0020f478;
  _DAT_00529f10 = _DAT_0020f470;
  uRam0000000000529f28 = _UNK_0020f628;
  _DAT_00529f20 = _DAT_0020f620;
  DAT_00529f38 = 0;
  DAT_00529f30 = DAT_0020f7d8;
  DAT_00529f40 = 0;
  DAT_00529f48 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 002fc53c to 002fc547 has its CatchHandler @ 002fc670 */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529f58 = uStack_510;
  _DAT_00529f50 = local_518;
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
                    /* try { // try from 002fc578 to 002fc583 has its CatchHandler @ 002fc66c */
  FUN_002ca240(&local_518,local_530);
  uRam0000000000529f68 = uStack_510;
  _DAT_00529f60 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000529f78 = _UNK_0020f028;
  _DAT_00529f70 = _DAT_0020f020;
  uRam0000000000529f88 = _UNK_0020f188;
  _DAT_00529f80 = _DAT_0020f180;
  uRam0000000000529f98 = _UNK_0020f688;
  _DAT_00529f90 = _DAT_0020f680;
  uRam0000000000529fa8 = _UNK_0020f398;
  _DAT_00529fa0 = _DAT_0020f390;
  uRam0000000000529fb8 = _UNK_0020f298;
  _DAT_00529fb0 = _DAT_0020f290;
  uRam0000000000529fc8 = _UNK_0020f148;
  _DAT_00529fc0 = _DAT_0020f140;
  DAT_00529fd0 = DAT_0020f930;
  DAT_00529fe0 = DAT_0020f6e0;
  DAT_00529fe8 = 0;
  DAT_00529fd8 = 0;
  uRam0000000000529ff8 = _UNK_0020f588;
  _DAT_00529ff0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002fdb9c  _INIT_24  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_24(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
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
  uRam000000000052a018 = _UNK_0020f548;
  _DAT_0052a010 = _DAT_0020f540;
  uRam000000000052a028 = _UNK_0020efd8;
  _DAT_0052a020 = _DAT_0020efd0;
  uRam000000000052a038 = _UNK_0020ef78;
  _DAT_0052a030 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052a048 = _UNK_0020f518;
  _DAT_0052a040 = _DAT_0020f510;
  uRam000000000052a058 = _UNK_0020f5e8;
  _DAT_0052a050 = _DAT_0020f5e0;
  uRam000000000052a068 = _UNK_0020f138;
  _DAT_0052a060 = _DAT_0020f130;
  DAT_0052a070 = 0;
  DAT_0052a078 = 0;
  DAT_0052a088 = (undefined8 *)0x0;
  DAT_0052a090 = (undefined8 *)0x0;
  DAT_0052a080 = (undefined8 *)0x0;
  DAT_0052a080 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052a088 = DAT_0052a080 + 8;
  DAT_0052a080[1] = 0;
  *DAT_0052a080 = 0;
  DAT_0052a080[3] = 0;
  DAT_0052a080[2] = 0;
  DAT_0052a080[5] = 0;
  DAT_0052a080[4] = 0;
  DAT_0052a080[7] = 0;
  DAT_0052a080[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052a090 = DAT_0052a088;
  __cxa_atexit(FUN_002ca228,&DAT_0052a080);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052a0b8 = auVar8._8_8_;
  _DAT_0052a0b0 = auVar8._0_8_;
  uRam000000000052a0a8 = _UNK_0020ef18;
  _DAT_0052a0a0 = _DAT_0020ef10;
  uRam000000000052a0c8 = _UNK_0020f578;
  _DAT_0052a0c0 = _DAT_0020f570;
  uRam000000000052a0d8 = _UNK_0020f478;
  _DAT_0052a0d0 = _DAT_0020f470;
  uRam000000000052a0e8 = _UNK_0020f628;
  _DAT_0052a0e0 = _DAT_0020f620;
  DAT_0052a0f8 = 0;
  DAT_0052a0f0 = DAT_0020f7d8;
  DAT_0052a100 = 0;
  DAT_0052a108 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002fdcec to 002fdcf7 has its CatchHandler @ 002fde1c */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052a118 = uStack_38;
  _DAT_0052a110 = local_40;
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
                    /* try { // try from 002fdd28 to 002fdd33 has its CatchHandler @ 002fde18 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052a128 = uStack_38;
  _DAT_0052a120 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052a138 = _UNK_0020f028;
  _DAT_0052a130 = _DAT_0020f020;
  uRam000000000052a148 = _UNK_0020f188;
  _DAT_0052a140 = _DAT_0020f180;
  uRam000000000052a158 = _UNK_0020f688;
  _DAT_0052a150 = _DAT_0020f680;
  uRam000000000052a168 = _UNK_0020f398;
  _DAT_0052a160 = _DAT_0020f390;
  uRam000000000052a178 = _UNK_0020f298;
  _DAT_0052a170 = _DAT_0020f290;
  uRam000000000052a188 = _UNK_0020f148;
  _DAT_0052a180 = _DAT_0020f140;
  DAT_0052a190 = DAT_0020f930;
  DAT_0052a1a0 = DAT_0020f6e0;
  DAT_0052a1a8 = 0;
  DAT_0052a198 = 0;
  uRam000000000052a1b8 = _UNK_0020f588;
  _DAT_0052a1b0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003007e8  _INIT_25  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_25(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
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
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052a1c0,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052a1c0);
  uRam000000000052a1f8 = _UNK_0020f548;
  _DAT_0052a1f0 = _DAT_0020f540;
  uRam000000000052a208 = _UNK_0020efd8;
  _DAT_0052a200 = _DAT_0020efd0;
  uRam000000000052a218 = _UNK_0020ef78;
  _DAT_0052a210 = _DAT_0020ef70;
  uRam000000000052a228 = _UNK_0020f518;
  _DAT_0052a220 = _DAT_0020f510;
  uRam000000000052a238 = _UNK_0020f5e8;
  _DAT_0052a230 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_0052a250 = 0;
  DAT_0052a258 = 0;
  uRam000000000052a248 = _UNK_0020f138;
  _DAT_0052a240 = _DAT_0020f130;
  DAT_0052a268 = (undefined8 *)0x0;
  DAT_0052a270 = (undefined8 *)0x0;
  DAT_0052a260 = (undefined8 *)0x0;
  DAT_0052a260 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_0052a268 = DAT_0052a260 + 8;
  DAT_0052a260[1] = 0;
  *DAT_0052a260 = 0;
  DAT_0052a260[3] = 0;
  DAT_0052a260[2] = 0;
  DAT_0052a260[5] = 0;
  DAT_0052a260[4] = 0;
  DAT_0052a260[7] = 0;
  DAT_0052a260[6] = 0;
  DAT_0052a270 = DAT_0052a268;
  __cxa_atexit(FUN_002ca228,&DAT_0052a260);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam000000000052a298 = auVar11._8_8_;
  _DAT_0052a290 = auVar11._0_8_;
  uRam000000000052a288 = _UNK_0020ef18;
  _DAT_0052a280 = _DAT_0020ef10;
  uRam000000000052a2a8 = _UNK_0020f578;
  _DAT_0052a2a0 = _DAT_0020f570;
  uRam000000000052a2b8 = _UNK_0020f478;
  _DAT_0052a2b0 = _DAT_0020f470;
  uRam000000000052a2c8 = _UNK_0020f628;
  _DAT_0052a2c0 = _DAT_0020f620;
  DAT_0052a2d8 = 0;
  DAT_0052a2d0 = DAT_0020f7d8;
  DAT_0052a2e0 = 0;
  DAT_0052a2e8 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 00300980 to 0030098b has its CatchHandler @ 00300ab4 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a2f8 = uStack_510;
  _DAT_0052a2f0 = local_518;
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
                    /* try { // try from 003009bc to 003009c7 has its CatchHandler @ 00300ab0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a308 = uStack_510;
  _DAT_0052a300 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052a318 = _UNK_0020f028;
  _DAT_0052a310 = _DAT_0020f020;
  uRam000000000052a328 = _UNK_0020f188;
  _DAT_0052a320 = _DAT_0020f180;
  uRam000000000052a338 = _UNK_0020f688;
  _DAT_0052a330 = _DAT_0020f680;
  uRam000000000052a348 = _UNK_0020f398;
  _DAT_0052a340 = _DAT_0020f390;
  uRam000000000052a358 = _UNK_0020f298;
  _DAT_0052a350 = _DAT_0020f290;
  uRam000000000052a368 = _UNK_0020f148;
  _DAT_0052a360 = _DAT_0020f140;
  DAT_0052a370 = DAT_0020f930;
  DAT_0052a380 = DAT_0020f6e0;
  DAT_0052a388 = 0;
  DAT_0052a378 = 0;
  uRam000000000052a398 = _UNK_0020f588;
  _DAT_0052a390 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00302894  _INIT_26  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_26(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam000000000052a3a8 = _UNK_0020f548;
  _DAT_0052a3a0 = _DAT_0020f540;
  uRam000000000052a3b8 = _UNK_0020efd8;
  _DAT_0052a3b0 = _DAT_0020efd0;
  uRam000000000052a3c8 = _UNK_0020ef78;
  _DAT_0052a3c0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052a3d8 = _UNK_0020f518;
  _DAT_0052a3d0 = _DAT_0020f510;
  uRam000000000052a3e8 = _UNK_0020f5e8;
  _DAT_0052a3e0 = _DAT_0020f5e0;
  uRam000000000052a3f8 = _UNK_0020f138;
  _DAT_0052a3f0 = _DAT_0020f130;
  DAT_0052a400 = 0;
  DAT_0052a408 = 0;
  DAT_0052a418 = (undefined8 *)0x0;
  DAT_0052a420 = (undefined8 *)0x0;
  DAT_0052a410 = (undefined8 *)0x0;
  DAT_0052a410 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052a418 = DAT_0052a410 + 8;
  DAT_0052a410[1] = 0;
  *DAT_0052a410 = 0;
  DAT_0052a410[3] = 0;
  DAT_0052a410[2] = 0;
  DAT_0052a410[5] = 0;
  DAT_0052a410[4] = 0;
  DAT_0052a410[7] = 0;
  DAT_0052a410[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052a420 = DAT_0052a418;
  __cxa_atexit(FUN_002ca228,&DAT_0052a410);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052a448 = auVar10._8_8_;
  _DAT_0052a440 = auVar10._0_8_;
  uRam000000000052a438 = _UNK_0020ef18;
  _DAT_0052a430 = _DAT_0020ef10;
  uRam000000000052a458 = _UNK_0020f578;
  _DAT_0052a450 = _DAT_0020f570;
  uRam000000000052a468 = _UNK_0020f478;
  _DAT_0052a460 = _DAT_0020f470;
  uRam000000000052a478 = _UNK_0020f628;
  _DAT_0052a470 = _DAT_0020f620;
  DAT_0052a488 = 0;
  DAT_0052a480 = DAT_0020f7d8;
  DAT_0052a490 = 0;
  DAT_0052a498 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 003029e8 to 003029f3 has its CatchHandler @ 00302b60 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a4a8 = uStack_510;
  _DAT_0052a4a0 = local_518;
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
                    /* try { // try from 00302a24 to 00302a2f has its CatchHandler @ 00302b5c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a4b8 = uStack_510;
  _DAT_0052a4b0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052a4c8 = _UNK_0020f028;
  _DAT_0052a4c0 = _DAT_0020f020;
  uRam000000000052a4d8 = _UNK_0020f188;
  _DAT_0052a4d0 = _DAT_0020f180;
  uRam000000000052a4e8 = _UNK_0020f688;
  _DAT_0052a4e0 = _DAT_0020f680;
  uRam000000000052a4f8 = _UNK_0020f398;
  _DAT_0052a4f0 = _DAT_0020f390;
  uRam000000000052a508 = _UNK_0020f298;
  _DAT_0052a500 = _DAT_0020f290;
  uRam000000000052a518 = _UNK_0020f148;
  _DAT_0052a510 = _DAT_0020f140;
  DAT_0052a520 = DAT_0020f930;
  DAT_0052a530 = DAT_0020f6e0;
  DAT_0052a538 = 0;
  DAT_0052a528 = 0;
  uRam000000000052a548 = _UNK_0020f588;
  _DAT_0052a540 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052a550,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052a550,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00305200  _INIT_27  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_27(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam000000000052a588 = _UNK_0020f548;
  _DAT_0052a580 = _DAT_0020f540;
  uRam000000000052a598 = _UNK_0020efd8;
  _DAT_0052a590 = _DAT_0020efd0;
  uRam000000000052a5a8 = _UNK_0020ef78;
  _DAT_0052a5a0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052a5b8 = _UNK_0020f518;
  _DAT_0052a5b0 = _DAT_0020f510;
  uRam000000000052a5c8 = _UNK_0020f5e8;
  _DAT_0052a5c0 = _DAT_0020f5e0;
  uRam000000000052a5d8 = _UNK_0020f138;
  _DAT_0052a5d0 = _DAT_0020f130;
  DAT_0052a5e0 = 0;
  DAT_0052a5e8 = 0;
  DAT_0052a5f8 = (undefined8 *)0x0;
  DAT_0052a600 = (undefined8 *)0x0;
  DAT_0052a5f0 = (undefined8 *)0x0;
  DAT_0052a5f0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052a5f8 = DAT_0052a5f0 + 8;
  DAT_0052a5f0[1] = 0;
  *DAT_0052a5f0 = 0;
  DAT_0052a5f0[3] = 0;
  DAT_0052a5f0[2] = 0;
  DAT_0052a5f0[5] = 0;
  DAT_0052a5f0[4] = 0;
  DAT_0052a5f0[7] = 0;
  DAT_0052a5f0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052a600 = DAT_0052a5f8;
  __cxa_atexit(FUN_002ca228,&DAT_0052a5f0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052a628 = auVar10._8_8_;
  _DAT_0052a620 = auVar10._0_8_;
  uRam000000000052a618 = _UNK_0020ef18;
  _DAT_0052a610 = _DAT_0020ef10;
  uRam000000000052a638 = _UNK_0020f578;
  _DAT_0052a630 = _DAT_0020f570;
  uRam000000000052a648 = _UNK_0020f478;
  _DAT_0052a640 = _DAT_0020f470;
  uRam000000000052a658 = _UNK_0020f628;
  _DAT_0052a650 = _DAT_0020f620;
  DAT_0052a668 = 0;
  DAT_0052a660 = DAT_0020f7d8;
  DAT_0052a670 = 0;
  DAT_0052a678 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00305354 to 0030535f has its CatchHandler @ 0030551c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a688 = uStack_510;
  _DAT_0052a680 = local_518;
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
                    /* try { // try from 00305390 to 0030539b has its CatchHandler @ 00305518 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052a698 = uStack_510;
  _DAT_0052a690 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052a6a8 = _UNK_0020f028;
  _DAT_0052a6a0 = _DAT_0020f020;
  uRam000000000052a6b8 = _UNK_0020f188;
  _DAT_0052a6b0 = _DAT_0020f180;
  uRam000000000052a6c8 = _UNK_0020f688;
  _DAT_0052a6c0 = _DAT_0020f680;
  uRam000000000052a6d8 = _UNK_0020f398;
  _DAT_0052a6d0 = _DAT_0020f390;
  uRam000000000052a6e8 = _UNK_0020f298;
  _DAT_0052a6e0 = _DAT_0020f290;
  uRam000000000052a6f8 = _UNK_0020f148;
  _DAT_0052a6f0 = _DAT_0020f140;
  uRam000000000052a728 = _UNK_0020f588;
  _DAT_0052a720 = _DAT_0020f580;
  uRam000000000052a738 = _UNK_0020ef38;
  _DAT_0052a730 = _DAT_0020ef30;
  uRam000000000052a748 = _UNK_0020f6a8;
  _DAT_0052a740 = _DAT_0020f6a0;
  DAT_0052a750 = DAT_0020f7e0;
  DAT_0052a700 = DAT_0020f930;
  DAT_0052a758 = DAT_0020f888;
  DAT_0052a710 = DAT_0020f6e0;
  DAT_0052a718 = 0;
  DAT_0052a708 = 0;
  DAT_0052a760 = DAT_0020f6f8;
  uVar7 = DAT_0020f888;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052a768,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052a768,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00308500  _INIT_28  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_28(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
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
  uRam000000000052a798 = _UNK_0020f548;
  _DAT_0052a790 = _DAT_0020f540;
  uRam000000000052a7a8 = _UNK_0020efd8;
  _DAT_0052a7a0 = _DAT_0020efd0;
  uRam000000000052a7b8 = _UNK_0020ef78;
  _DAT_0052a7b0 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052a7c8 = _UNK_0020f518;
  _DAT_0052a7c0 = _DAT_0020f510;
  uRam000000000052a7d8 = _UNK_0020f5e8;
  _DAT_0052a7d0 = _DAT_0020f5e0;
  uRam000000000052a7e8 = _UNK_0020f138;
  _DAT_0052a7e0 = _DAT_0020f130;
  DAT_0052a7f0 = 0;
  DAT_0052a7f8 = 0;
  DAT_0052a808 = (undefined8 *)0x0;
  DAT_0052a810 = (undefined8 *)0x0;
  DAT_0052a800 = (undefined8 *)0x0;
  DAT_0052a800 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052a808 = DAT_0052a800 + 8;
  DAT_0052a800[1] = 0;
  *DAT_0052a800 = 0;
  DAT_0052a800[3] = 0;
  DAT_0052a800[2] = 0;
  DAT_0052a800[5] = 0;
  DAT_0052a800[4] = 0;
  DAT_0052a800[7] = 0;
  DAT_0052a800[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052a810 = DAT_0052a808;
  __cxa_atexit(FUN_002ca228,&DAT_0052a800);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052a838 = auVar8._8_8_;
  _DAT_0052a830 = auVar8._0_8_;
  uRam000000000052a828 = _UNK_0020ef18;
  _DAT_0052a820 = _DAT_0020ef10;
  uRam000000000052a848 = _UNK_0020f578;
  _DAT_0052a840 = _DAT_0020f570;
  uRam000000000052a858 = _UNK_0020f478;
  _DAT_0052a850 = _DAT_0020f470;
  uRam000000000052a868 = _UNK_0020f628;
  _DAT_0052a860 = _DAT_0020f620;
  DAT_0052a878 = 0;
  DAT_0052a870 = DAT_0020f7d8;
  DAT_0052a880 = 0;
  DAT_0052a888 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00308650 to 0030865b has its CatchHandler @ 003087d0 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052a898 = uStack_38;
  _DAT_0052a890 = local_40;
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
                    /* try { // try from 0030868c to 00308697 has its CatchHandler @ 003087cc */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052a8a8 = uStack_38;
  _DAT_0052a8a0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052a8b8 = _UNK_0020f028;
  _DAT_0052a8b0 = _DAT_0020f020;
  uRam000000000052a8c8 = _UNK_0020f188;
  _DAT_0052a8c0 = _DAT_0020f180;
  uRam000000000052a8d8 = _UNK_0020f688;
  _DAT_0052a8d0 = _DAT_0020f680;
  uRam000000000052a8e8 = _UNK_0020f398;
  _DAT_0052a8e0 = _DAT_0020f390;
  uRam000000000052a8f8 = _UNK_0020f298;
  _DAT_0052a8f0 = _DAT_0020f290;
  uRam000000000052a908 = _UNK_0020f148;
  _DAT_0052a900 = _DAT_0020f140;
  uRam000000000052a938 = _UNK_0020f588;
  _DAT_0052a930 = _DAT_0020f580;
  uRam000000000052a948 = _UNK_0020ef38;
  _DAT_0052a940 = _DAT_0020ef30;
  _DAT_0052a958 = _UNK_0020f6a8;
  _DAT_0052a950 = _DAT_0020f6a0;
  DAT_0052a960 = DAT_0020f7e0;
  DAT_0052a910 = DAT_0020f930;
  DAT_0052a968 = DAT_0020f888;
  DAT_0052a920 = DAT_0020f6e0;
  DAT_0052a928 = 0;
  DAT_0052a918 = 0;
  DAT_0052a970 = DAT_0020f6f8;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00308d28  _INIT_29  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_29(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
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
  uRam000000000052a988 = _UNK_0020f548;
  _DAT_0052a980 = _DAT_0020f540;
  uRam000000000052a998 = _UNK_0020efd8;
  _DAT_0052a990 = _DAT_0020efd0;
  uRam000000000052a9a8 = _UNK_0020ef78;
  _DAT_0052a9a0 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052a9b8 = _UNK_0020f518;
  _DAT_0052a9b0 = _DAT_0020f510;
  uRam000000000052a9c8 = _UNK_0020f5e8;
  _DAT_0052a9c0 = _DAT_0020f5e0;
  uRam000000000052a9d8 = _UNK_0020f138;
  _DAT_0052a9d0 = _DAT_0020f130;
  DAT_0052a9e0 = 0;
  DAT_0052a9e8 = 0;
  DAT_0052a9f8 = (undefined8 *)0x0;
  DAT_0052aa00 = (undefined8 *)0x0;
  DAT_0052a9f0 = (undefined8 *)0x0;
  DAT_0052a9f0 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052a9f8 = DAT_0052a9f0 + 8;
  DAT_0052a9f0[1] = 0;
  *DAT_0052a9f0 = 0;
  DAT_0052a9f0[3] = 0;
  DAT_0052a9f0[2] = 0;
  DAT_0052a9f0[5] = 0;
  DAT_0052a9f0[4] = 0;
  DAT_0052a9f0[7] = 0;
  DAT_0052a9f0[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052aa00 = DAT_0052a9f8;
  __cxa_atexit(FUN_002ca228,&DAT_0052a9f0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052aa28 = auVar8._8_8_;
  _DAT_0052aa20 = auVar8._0_8_;
  uRam000000000052aa18 = _UNK_0020ef18;
  _DAT_0052aa10 = _DAT_0020ef10;
  uRam000000000052aa38 = _UNK_0020f578;
  _DAT_0052aa30 = _DAT_0020f570;
  uRam000000000052aa48 = _UNK_0020f478;
  _DAT_0052aa40 = _DAT_0020f470;
  uRam000000000052aa58 = _UNK_0020f628;
  _DAT_0052aa50 = _DAT_0020f620;
  DAT_0052aa68 = 0;
  DAT_0052aa60 = DAT_0020f7d8;
  DAT_0052aa70 = 0;
  DAT_0052aa78 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00308e78 to 00308e83 has its CatchHandler @ 00308ff8 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052aa88 = uStack_38;
  _DAT_0052aa80 = local_40;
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
                    /* try { // try from 00308eb4 to 00308ebf has its CatchHandler @ 00308ff4 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052aa98 = uStack_38;
  _DAT_0052aa90 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052aaa8 = _UNK_0020f028;
  _DAT_0052aaa0 = _DAT_0020f020;
  uRam000000000052aab8 = _UNK_0020f188;
  _DAT_0052aab0 = _DAT_0020f180;
  uRam000000000052aac8 = _UNK_0020f688;
  _DAT_0052aac0 = _DAT_0020f680;
  uRam000000000052aad8 = _UNK_0020f398;
  _DAT_0052aad0 = _DAT_0020f390;
  uRam000000000052aae8 = _UNK_0020f298;
  _DAT_0052aae0 = _DAT_0020f290;
  uRam000000000052aaf8 = _UNK_0020f148;
  _DAT_0052aaf0 = _DAT_0020f140;
  uRam000000000052ab28 = _UNK_0020f588;
  _DAT_0052ab20 = _DAT_0020f580;
  _DAT_0052ab38 = _UNK_0020ef38;
  _DAT_0052ab30 = _DAT_0020ef30;
  _DAT_0052ab48 = _UNK_0020f6a8;
  _DAT_0052ab40 = _DAT_0020f6a0;
  DAT_0052ab50 = DAT_0020f7e0;
  DAT_0052ab00 = DAT_0020f930;
  DAT_0052ab58 = DAT_0020f888;
  DAT_0052ab10 = DAT_0020f6e0;
  DAT_0052ab18 = 0;
  DAT_0052ab08 = 0;
  DAT_0052ab60 = DAT_0020f6f8;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ca7e0  _INIT_3  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_3(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528228 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528228,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528220 = _UNK_0020efc8;
    _DAT_00528218 = _DAT_0020efc0;
    __cxa_guard_release((undefined4 *)&DAT_00528228,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 00309538  _INIT_30  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_30(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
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
  uRam000000000052ab78 = _UNK_0020f548;
  _DAT_0052ab70 = _DAT_0020f540;
  uRam000000000052ab88 = _UNK_0020efd8;
  _DAT_0052ab80 = _DAT_0020efd0;
  uRam000000000052ab98 = _UNK_0020ef78;
  _DAT_0052ab90 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam000000000052aba8 = _UNK_0020f518;
  _DAT_0052aba0 = _DAT_0020f510;
  uRam000000000052abb8 = _UNK_0020f5e8;
  _DAT_0052abb0 = _DAT_0020f5e0;
  uRam000000000052abc8 = _UNK_0020f138;
  _DAT_0052abc0 = _DAT_0020f130;
  DAT_0052abd0 = 0;
  DAT_0052abd8 = 0;
  DAT_0052abe8 = (undefined8 *)0x0;
  DAT_0052abf0 = (undefined8 *)0x0;
  DAT_0052abe0 = (undefined8 *)0x0;
  DAT_0052abe0 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052abe8 = DAT_0052abe0 + 8;
  DAT_0052abe0[1] = 0;
  *DAT_0052abe0 = 0;
  DAT_0052abe0[3] = 0;
  DAT_0052abe0[2] = 0;
  DAT_0052abe0[5] = 0;
  DAT_0052abe0[4] = 0;
  DAT_0052abe0[7] = 0;
  DAT_0052abe0[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_0052abf0 = DAT_0052abe8;
  __cxa_atexit(FUN_002ca228,&DAT_0052abe0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052ac18 = auVar8._8_8_;
  _DAT_0052ac10 = auVar8._0_8_;
  uRam000000000052ac08 = _UNK_0020ef18;
  _DAT_0052ac00 = _DAT_0020ef10;
  uRam000000000052ac28 = _UNK_0020f578;
  _DAT_0052ac20 = _DAT_0020f570;
  uRam000000000052ac38 = _UNK_0020f478;
  _DAT_0052ac30 = _DAT_0020f470;
  uRam000000000052ac48 = _UNK_0020f628;
  _DAT_0052ac40 = _DAT_0020f620;
  DAT_0052ac58 = 0;
  DAT_0052ac50 = DAT_0020f7d8;
  DAT_0052ac60 = 0;
  DAT_0052ac68 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00309688 to 00309693 has its CatchHandler @ 00309808 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052ac78 = uStack_38;
  _DAT_0052ac70 = local_40;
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
                    /* try { // try from 003096c4 to 003096cf has its CatchHandler @ 00309804 */
  FUN_002ca240(&local_40,local_58);
  uRam000000000052ac88 = uStack_38;
  _DAT_0052ac80 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052ac98 = _UNK_0020f028;
  _DAT_0052ac90 = _DAT_0020f020;
  uRam000000000052aca8 = _UNK_0020f188;
  _DAT_0052aca0 = _DAT_0020f180;
  uRam000000000052acb8 = _UNK_0020f688;
  _DAT_0052acb0 = _DAT_0020f680;
  uRam000000000052acc8 = _UNK_0020f398;
  _DAT_0052acc0 = _DAT_0020f390;
  uRam000000000052acd8 = _UNK_0020f298;
  _DAT_0052acd0 = _DAT_0020f290;
  uRam000000000052ace8 = _UNK_0020f148;
  _DAT_0052ace0 = _DAT_0020f140;
  uRam000000000052ad18 = _UNK_0020f588;
  _DAT_0052ad10 = _DAT_0020f580;
  uRam000000000052ad28 = _UNK_0020ef38;
  _DAT_0052ad20 = _DAT_0020ef30;
  uRam000000000052ad38 = _UNK_0020f6a8;
  _DAT_0052ad30 = _DAT_0020f6a0;
  DAT_0052ad40 = DAT_0020f7e0;
  DAT_0052acf0 = DAT_0020f930;
  DAT_0052ad48 = DAT_0020f888;
  DAT_0052ad00 = DAT_0020f6e0;
  DAT_0052ad08 = 0;
  DAT_0052acf8 = 0;
  DAT_0052ad50 = DAT_0020f6f8;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030a4b0  _INIT_31  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_31(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam000000000052ad68 = _UNK_0020f548;
  _DAT_0052ad60 = _DAT_0020f540;
  uRam000000000052ad78 = _UNK_0020efd8;
  _DAT_0052ad70 = _DAT_0020efd0;
  uRam000000000052ad88 = _UNK_0020ef78;
  _DAT_0052ad80 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052ad98 = _UNK_0020f518;
  _DAT_0052ad90 = _DAT_0020f510;
  uRam000000000052ada8 = _UNK_0020f5e8;
  _DAT_0052ada0 = _DAT_0020f5e0;
  uRam000000000052adb8 = _UNK_0020f138;
  _DAT_0052adb0 = _DAT_0020f130;
  DAT_0052adc0 = 0;
  DAT_0052adc8 = 0;
  DAT_0052add8 = (undefined8 *)0x0;
  DAT_0052ade0 = (undefined8 *)0x0;
  DAT_0052add0 = (undefined8 *)0x0;
  DAT_0052add0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052add8 = DAT_0052add0 + 8;
  DAT_0052add0[1] = 0;
  *DAT_0052add0 = 0;
  DAT_0052add0[3] = 0;
  DAT_0052add0[2] = 0;
  DAT_0052add0[5] = 0;
  DAT_0052add0[4] = 0;
  DAT_0052add0[7] = 0;
  DAT_0052add0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052ade0 = DAT_0052add8;
  __cxa_atexit(FUN_002ca228,&DAT_0052add0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052ae08 = auVar10._8_8_;
  _DAT_0052ae00 = auVar10._0_8_;
  uRam000000000052adf8 = _UNK_0020ef18;
  _DAT_0052adf0 = _DAT_0020ef10;
  uRam000000000052ae18 = _UNK_0020f578;
  _DAT_0052ae10 = _DAT_0020f570;
  uRam000000000052ae28 = _UNK_0020f478;
  _DAT_0052ae20 = _DAT_0020f470;
  uRam000000000052ae38 = _UNK_0020f628;
  _DAT_0052ae30 = _DAT_0020f620;
  DAT_0052ae48 = 0;
  DAT_0052ae40 = DAT_0020f7d8;
  DAT_0052ae50 = 0;
  DAT_0052ae58 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0030a604 to 0030a60f has its CatchHandler @ 0030a7cc */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ae68 = uStack_510;
  _DAT_0052ae60 = local_518;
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
                    /* try { // try from 0030a640 to 0030a64b has its CatchHandler @ 0030a7c8 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ae78 = uStack_510;
  _DAT_0052ae70 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052ae88 = _UNK_0020f028;
  _DAT_0052ae80 = _DAT_0020f020;
  uRam000000000052ae98 = _UNK_0020f188;
  _DAT_0052ae90 = _DAT_0020f180;
  uRam000000000052aea8 = _UNK_0020f688;
  _DAT_0052aea0 = _DAT_0020f680;
  uRam000000000052aeb8 = _UNK_0020f398;
  _DAT_0052aeb0 = _DAT_0020f390;
  uRam000000000052aec8 = _UNK_0020f298;
  _DAT_0052aec0 = _DAT_0020f290;
  uRam000000000052aed8 = _UNK_0020f148;
  _DAT_0052aed0 = _DAT_0020f140;
  DAT_0052aee0 = DAT_0020f930;
  DAT_0052aef0 = DAT_0020f6e0;
  DAT_0052aef8 = 0;
  DAT_0052aee8 = 0;
  uRam000000000052af08 = _UNK_0020f588;
  _DAT_0052af00 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052af10,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052af10,&PTR_LOOP_005089e0);
  uRam000000000052af48 = _UNK_0020ef38;
  _DAT_0052af40 = _DAT_0020ef30;
  uRam000000000052af58 = _UNK_0020f6a8;
  _DAT_0052af50 = _DAT_0020f6a0;
  DAT_0052af60 = DAT_0020f7e0;
  DAT_0052af68 = DAT_0020f888;
  DAT_0052af70 = DAT_0020f6f8;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030d3c0  _INIT_32  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_32(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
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
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052af78,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052af78);
  uRam000000000052afa8 = _UNK_0020f548;
  _DAT_0052afa0 = _DAT_0020f540;
  uRam000000000052afb8 = _UNK_0020efd8;
  _DAT_0052afb0 = _DAT_0020efd0;
  uRam000000000052afc8 = _UNK_0020ef78;
  _DAT_0052afc0 = _DAT_0020ef70;
  uRam000000000052afd8 = _UNK_0020f518;
  _DAT_0052afd0 = _DAT_0020f510;
  uRam000000000052afe8 = _UNK_0020f5e8;
  _DAT_0052afe0 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_0052b000 = 0;
  DAT_0052b008 = 0;
  uRam000000000052aff8 = _UNK_0020f138;
  _DAT_0052aff0 = _DAT_0020f130;
  DAT_0052b018 = (undefined8 *)0x0;
  DAT_0052b020 = (undefined8 *)0x0;
  DAT_0052b010 = (undefined8 *)0x0;
  DAT_0052b010 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_0052b018 = DAT_0052b010 + 8;
  DAT_0052b010[1] = 0;
  *DAT_0052b010 = 0;
  DAT_0052b010[3] = 0;
  DAT_0052b010[2] = 0;
  DAT_0052b010[5] = 0;
  DAT_0052b010[4] = 0;
  DAT_0052b010[7] = 0;
  DAT_0052b010[6] = 0;
  DAT_0052b020 = DAT_0052b018;
  __cxa_atexit(FUN_002ca228,&DAT_0052b010);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam000000000052b048 = auVar11._8_8_;
  _DAT_0052b040 = auVar11._0_8_;
  uRam000000000052b038 = _UNK_0020ef18;
  _DAT_0052b030 = _DAT_0020ef10;
  uRam000000000052b058 = _UNK_0020f578;
  _DAT_0052b050 = _DAT_0020f570;
  uRam000000000052b068 = _UNK_0020f478;
  _DAT_0052b060 = _DAT_0020f470;
  uRam000000000052b078 = _UNK_0020f628;
  _DAT_0052b070 = _DAT_0020f620;
  DAT_0052b088 = 0;
  DAT_0052b080 = DAT_0020f7d8;
  DAT_0052b090 = 0;
  DAT_0052b098 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 0030d558 to 0030d563 has its CatchHandler @ 0030d68c */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b0a8 = uStack_510;
  _DAT_0052b0a0 = local_518;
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
                    /* try { // try from 0030d594 to 0030d59f has its CatchHandler @ 0030d688 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b0b8 = uStack_510;
  _DAT_0052b0b0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b0c8 = _UNK_0020f028;
  _DAT_0052b0c0 = _DAT_0020f020;
  uRam000000000052b0d8 = _UNK_0020f188;
  _DAT_0052b0d0 = _DAT_0020f180;
  uRam000000000052b0e8 = _UNK_0020f688;
  _DAT_0052b0e0 = _DAT_0020f680;
  uRam000000000052b0f8 = _UNK_0020f398;
  _DAT_0052b0f0 = _DAT_0020f390;
  uRam000000000052b108 = _UNK_0020f298;
  _DAT_0052b100 = _DAT_0020f290;
  uRam000000000052b118 = _UNK_0020f148;
  _DAT_0052b110 = _DAT_0020f140;
  DAT_0052b120 = DAT_0020f930;
  DAT_0052b130 = DAT_0020f6e0;
  DAT_0052b138 = 0;
  DAT_0052b128 = 0;
  uRam000000000052b148 = _UNK_0020f588;
  _DAT_0052b140 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030d848  _INIT_33  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_33(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam000000000052b178 = _UNK_0020f548;
  _DAT_0052b170 = _DAT_0020f540;
  uRam000000000052b188 = _UNK_0020efd8;
  _DAT_0052b180 = _DAT_0020efd0;
  uRam000000000052b198 = _UNK_0020ef78;
  _DAT_0052b190 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052b1a8 = _UNK_0020f518;
  _DAT_0052b1a0 = _DAT_0020f510;
  uRam000000000052b1b8 = _UNK_0020f5e8;
  _DAT_0052b1b0 = _DAT_0020f5e0;
  uRam000000000052b1c8 = _UNK_0020f138;
  _DAT_0052b1c0 = _DAT_0020f130;
  DAT_0052b1d0 = 0;
  DAT_0052b1d8 = 0;
  DAT_0052b1e8 = (undefined8 *)0x0;
  DAT_0052b1f0 = (undefined8 *)0x0;
  DAT_0052b1e0 = (undefined8 *)0x0;
  DAT_0052b1e0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052b1e8 = DAT_0052b1e0 + 8;
  DAT_0052b1e0[1] = 0;
  *DAT_0052b1e0 = 0;
  DAT_0052b1e0[3] = 0;
  DAT_0052b1e0[2] = 0;
  DAT_0052b1e0[5] = 0;
  DAT_0052b1e0[4] = 0;
  DAT_0052b1e0[7] = 0;
  DAT_0052b1e0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052b1f0 = DAT_0052b1e8;
  __cxa_atexit(FUN_002ca228,&DAT_0052b1e0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052b218 = auVar10._8_8_;
  _DAT_0052b210 = auVar10._0_8_;
  uRam000000000052b208 = _UNK_0020ef18;
  _DAT_0052b200 = _DAT_0020ef10;
  uRam000000000052b228 = _UNK_0020f578;
  _DAT_0052b220 = _DAT_0020f570;
  uRam000000000052b238 = _UNK_0020f478;
  _DAT_0052b230 = _DAT_0020f470;
  uRam000000000052b248 = _UNK_0020f628;
  _DAT_0052b240 = _DAT_0020f620;
  DAT_0052b258 = 0;
  DAT_0052b250 = DAT_0020f7d8;
  DAT_0052b260 = 0;
  DAT_0052b268 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0030d99c to 0030d9a7 has its CatchHandler @ 0030db14 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b278 = uStack_510;
  _DAT_0052b270 = local_518;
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
                    /* try { // try from 0030d9d8 to 0030d9e3 has its CatchHandler @ 0030db10 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b288 = uStack_510;
  _DAT_0052b280 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b298 = _UNK_0020f028;
  _DAT_0052b290 = _DAT_0020f020;
  uRam000000000052b2a8 = _UNK_0020f188;
  _DAT_0052b2a0 = _DAT_0020f180;
  uRam000000000052b2b8 = _UNK_0020f688;
  _DAT_0052b2b0 = _DAT_0020f680;
  uRam000000000052b2c8 = _UNK_0020f398;
  _DAT_0052b2c0 = _DAT_0020f390;
  uRam000000000052b2d8 = _UNK_0020f298;
  _DAT_0052b2d0 = _DAT_0020f290;
  uRam000000000052b2e8 = _UNK_0020f148;
  _DAT_0052b2e0 = _DAT_0020f140;
  DAT_0052b2f0 = DAT_0020f930;
  DAT_0052b300 = DAT_0020f6e0;
  DAT_0052b308 = 0;
  DAT_0052b2f8 = 0;
  uRam000000000052b318 = _UNK_0020f588;
  _DAT_0052b310 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052b320,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052b320,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003150fc  _INIT_34  size=752

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_34(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  undefined8 extraout_x1;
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
  uRam000000000052b358 = _UNK_0020f548;
  _DAT_0052b350 = _DAT_0020f540;
  uRam000000000052b368 = _UNK_0020efd8;
  _DAT_0052b360 = _DAT_0020efd0;
  uRam000000000052b378 = _UNK_0020ef78;
  _DAT_0052b370 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052b388 = _UNK_0020f518;
  _DAT_0052b380 = _DAT_0020f510;
  uRam000000000052b398 = _UNK_0020f5e8;
  _DAT_0052b390 = _DAT_0020f5e0;
  uRam000000000052b3a8 = _UNK_0020f138;
  _DAT_0052b3a0 = _DAT_0020f130;
  DAT_0052b3b0 = 0;
  DAT_0052b3b8 = 0;
  DAT_0052b3c8 = (undefined8 *)0x0;
  DAT_0052b3d0 = (undefined8 *)0x0;
  DAT_0052b3c0 = (undefined8 *)0x0;
  DAT_0052b3c0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052b3c8 = DAT_0052b3c0 + 8;
  DAT_0052b3c0[1] = 0;
  *DAT_0052b3c0 = 0;
  DAT_0052b3c0[3] = 0;
  DAT_0052b3c0[2] = 0;
  DAT_0052b3c0[5] = 0;
  DAT_0052b3c0[4] = 0;
  DAT_0052b3c0[7] = 0;
  DAT_0052b3c0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052b3d0 = DAT_0052b3c8;
  __cxa_atexit(FUN_002ca228,&DAT_0052b3c0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052b3f8 = auVar10._8_8_;
  _DAT_0052b3f0 = auVar10._0_8_;
  uRam000000000052b3e8 = _UNK_0020ef18;
  _DAT_0052b3e0 = _DAT_0020ef10;
  uRam000000000052b408 = _UNK_0020f578;
  _DAT_0052b400 = _DAT_0020f570;
  uRam000000000052b418 = _UNK_0020f478;
  _DAT_0052b410 = _DAT_0020f470;
  uRam000000000052b428 = _UNK_0020f628;
  _DAT_0052b420 = _DAT_0020f620;
  DAT_0052b438 = 0;
  DAT_0052b430 = DAT_0020f7d8;
  DAT_0052b440 = 0;
  DAT_0052b448 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00315250 to 0031525b has its CatchHandler @ 003153f0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b458 = uStack_510;
  _DAT_0052b450 = local_518;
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
                    /* try { // try from 0031528c to 00315297 has its CatchHandler @ 003153ec */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b468 = uStack_510;
  _DAT_0052b460 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b478 = _UNK_0020f028;
  _DAT_0052b470 = _DAT_0020f020;
  uRam000000000052b488 = _UNK_0020f188;
  _DAT_0052b480 = _DAT_0020f180;
  uRam000000000052b498 = _UNK_0020f688;
  _DAT_0052b490 = _DAT_0020f680;
  uRam000000000052b4a8 = _UNK_0020f398;
  _DAT_0052b4a0 = _DAT_0020f390;
  uRam000000000052b4b8 = _UNK_0020f298;
  _DAT_0052b4b0 = _DAT_0020f290;
  uRam000000000052b4c8 = _UNK_0020f148;
  _DAT_0052b4c0 = _DAT_0020f140;
  DAT_0052b4d0 = DAT_0020f930;
  DAT_0052b4e0 = DAT_0020f6e0;
  DAT_0052b4e8 = 0;
  DAT_0052b4d8 = 0;
  uRam000000000052b4f8 = _UNK_0020f588;
  _DAT_0052b4f0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052b500,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  ppuVar6 = &PTR_LOOP_005089e0;
  auVar10 = __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052b500);
  std::__ndk1::recursive_mutex::recursive_mutex
            (auVar10,uVar7,uVar11,param_4,param_5,param_6,param_7,param_8,
             (recursive_mutex *)&DAT_0052b528,extraout_x1,ppuVar6,param_12,param_13,param_14,
             param_15,param_16);
  __cxa_atexit(PTR__recursive_mutex_00522f68,&DAT_0052b528,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003178c8  _INIT_35  size=68

void _INIT_35(void)

{
  undefined8 uVar1;
  
  if ((DAT_0052b738 & 1) == 0) {
    uVar1 = arvr::logging::detail::registerChannel(0x526790);
    DAT_0052b730 = (byte)uVar1 & 1;
    DAT_0052b738 = 1;
  }
  return;
}


// ==== 003175e0  _INIT_36  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_36(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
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
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052b550,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052b550);
  uRam000000000052b588 = _UNK_0020f548;
  _DAT_0052b580 = _DAT_0020f540;
  uRam000000000052b598 = _UNK_0020efd8;
  _DAT_0052b590 = _DAT_0020efd0;
  uRam000000000052b5a8 = _UNK_0020ef78;
  _DAT_0052b5a0 = _DAT_0020ef70;
  uRam000000000052b5b8 = _UNK_0020f518;
  _DAT_0052b5b0 = _DAT_0020f510;
  uRam000000000052b5c8 = _UNK_0020f5e8;
  _DAT_0052b5c0 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_0052b5e0 = 0;
  DAT_0052b5e8 = 0;
  uRam000000000052b5d8 = _UNK_0020f138;
  _DAT_0052b5d0 = _DAT_0020f130;
  DAT_0052b5f8 = (undefined8 *)0x0;
  DAT_0052b600 = (undefined8 *)0x0;
  DAT_0052b5f0 = (undefined8 *)0x0;
  DAT_0052b5f0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_0052b5f8 = DAT_0052b5f0 + 8;
  DAT_0052b5f0[1] = 0;
  *DAT_0052b5f0 = 0;
  DAT_0052b5f0[3] = 0;
  DAT_0052b5f0[2] = 0;
  DAT_0052b5f0[5] = 0;
  DAT_0052b5f0[4] = 0;
  DAT_0052b5f0[7] = 0;
  DAT_0052b5f0[6] = 0;
  DAT_0052b600 = DAT_0052b5f8;
  __cxa_atexit(FUN_002ca228,&DAT_0052b5f0);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam000000000052b628 = auVar11._8_8_;
  _DAT_0052b620 = auVar11._0_8_;
  uRam000000000052b618 = _UNK_0020ef18;
  _DAT_0052b610 = _DAT_0020ef10;
  uRam000000000052b638 = _UNK_0020f578;
  _DAT_0052b630 = _DAT_0020f570;
  uRam000000000052b648 = _UNK_0020f478;
  _DAT_0052b640 = _DAT_0020f470;
  uRam000000000052b658 = _UNK_0020f628;
  _DAT_0052b650 = _DAT_0020f620;
  DAT_0052b668 = 0;
  DAT_0052b660 = DAT_0020f7d8;
  DAT_0052b670 = 0;
  DAT_0052b678 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 00317778 to 00317783 has its CatchHandler @ 003178ac */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b688 = uStack_510;
  _DAT_0052b680 = local_518;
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
                    /* try { // try from 003177b4 to 003177bf has its CatchHandler @ 003178a8 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b698 = uStack_510;
  _DAT_0052b690 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b6a8 = _UNK_0020f028;
  _DAT_0052b6a0 = _DAT_0020f020;
  uRam000000000052b6b8 = _UNK_0020f188;
  _DAT_0052b6b0 = _DAT_0020f180;
  uRam000000000052b6c8 = _UNK_0020f688;
  _DAT_0052b6c0 = _DAT_0020f680;
  uRam000000000052b6d8 = _UNK_0020f398;
  _DAT_0052b6d0 = _DAT_0020f390;
  uRam000000000052b6e8 = _UNK_0020f298;
  _DAT_0052b6e0 = _DAT_0020f290;
  uRam000000000052b6f8 = _UNK_0020f148;
  _DAT_0052b6f0 = _DAT_0020f140;
  DAT_0052b700 = DAT_0020f930;
  DAT_0052b710 = DAT_0020f6e0;
  DAT_0052b718 = 0;
  DAT_0052b708 = 0;
  uRam000000000052b728 = _UNK_0020f588;
  _DAT_0052b720 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032678c  _INIT_37  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_37(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam000000000052b748 = _UNK_0020f548;
  _DAT_0052b740 = _DAT_0020f540;
  uRam000000000052b758 = _UNK_0020efd8;
  _DAT_0052b750 = _DAT_0020efd0;
  uRam000000000052b768 = _UNK_0020ef78;
  _DAT_0052b760 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052b778 = _UNK_0020f518;
  _DAT_0052b770 = _DAT_0020f510;
  uRam000000000052b788 = _UNK_0020f5e8;
  _DAT_0052b780 = _DAT_0020f5e0;
  uRam000000000052b798 = _UNK_0020f138;
  _DAT_0052b790 = _DAT_0020f130;
  DAT_0052b7a0 = 0;
  DAT_0052b7a8 = 0;
  DAT_0052b7b8 = (undefined8 *)0x0;
  DAT_0052b7c0 = (undefined8 *)0x0;
  DAT_0052b7b0 = (undefined8 *)0x0;
  DAT_0052b7b0 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052b7b8 = DAT_0052b7b0 + 8;
  DAT_0052b7b0[1] = 0;
  *DAT_0052b7b0 = 0;
  DAT_0052b7b0[3] = 0;
  DAT_0052b7b0[2] = 0;
  DAT_0052b7b0[5] = 0;
  DAT_0052b7b0[4] = 0;
  DAT_0052b7b0[7] = 0;
  DAT_0052b7b0[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052b7c0 = DAT_0052b7b8;
  __cxa_atexit(FUN_002ca228,&DAT_0052b7b0);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052b7e8 = auVar10._8_8_;
  _DAT_0052b7e0 = auVar10._0_8_;
  uRam000000000052b7d8 = _UNK_0020ef18;
  _DAT_0052b7d0 = _DAT_0020ef10;
  uRam000000000052b7f8 = _UNK_0020f578;
  _DAT_0052b7f0 = _DAT_0020f570;
  uRam000000000052b808 = _UNK_0020f478;
  _DAT_0052b800 = _DAT_0020f470;
  uRam000000000052b818 = _UNK_0020f628;
  _DAT_0052b810 = _DAT_0020f620;
  DAT_0052b828 = 0;
  DAT_0052b820 = DAT_0020f7d8;
  DAT_0052b830 = 0;
  DAT_0052b838 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 003268e0 to 003268eb has its CatchHandler @ 00326a58 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b848 = uStack_510;
  _DAT_0052b840 = local_518;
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
                    /* try { // try from 0032691c to 00326927 has its CatchHandler @ 00326a54 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b858 = uStack_510;
  _DAT_0052b850 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b868 = _UNK_0020f028;
  _DAT_0052b860 = _DAT_0020f020;
  uRam000000000052b878 = _UNK_0020f188;
  _DAT_0052b870 = _DAT_0020f180;
  uRam000000000052b888 = _UNK_0020f688;
  _DAT_0052b880 = _DAT_0020f680;
  uRam000000000052b898 = _UNK_0020f398;
  _DAT_0052b890 = _DAT_0020f390;
  uRam000000000052b8a8 = _UNK_0020f298;
  _DAT_0052b8a0 = _DAT_0020f290;
  uRam000000000052b8b8 = _UNK_0020f148;
  _DAT_0052b8b0 = _DAT_0020f140;
  DAT_0052b8c0 = DAT_0020f930;
  DAT_0052b8d0 = DAT_0020f6e0;
  DAT_0052b8d8 = 0;
  DAT_0052b8c8 = 0;
  uRam000000000052b8e8 = _UNK_0020f588;
  _DAT_0052b8e0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052b8f0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052b8f0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00328e00  _INIT_38  size=68

void _INIT_38(void)

{
  undefined8 uVar1;
  
  if ((DAT_0052bb00 & 1) == 0) {
    uVar1 = arvr::logging::detail::registerChannel(0x5267b0);
    DAT_0052bafa = (byte)uVar1 & 1;
    DAT_0052bb00 = 1;
  }
  return;
}


// ==== 00328b10  _INIT_39  size=720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_39(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  uRam000000000052b928 = _UNK_0020f548;
  _DAT_0052b920 = _DAT_0020f540;
  uRam000000000052b938 = _UNK_0020efd8;
  _DAT_0052b930 = _DAT_0020efd0;
  uRam000000000052b948 = _UNK_0020ef78;
  _DAT_0052b940 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam000000000052b958 = _UNK_0020f518;
  _DAT_0052b950 = _DAT_0020f510;
  uRam000000000052b968 = _UNK_0020f5e8;
  _DAT_0052b960 = _DAT_0020f5e0;
  uRam000000000052b978 = _UNK_0020f138;
  _DAT_0052b970 = _DAT_0020f130;
  DAT_0052b980 = 0;
  DAT_0052b988 = 0;
  DAT_0052b998 = (undefined8 *)0x0;
  DAT_0052b9a0 = (undefined8 *)0x0;
  DAT_0052b990 = (undefined8 *)0x0;
  DAT_0052b990 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_0052b998 = DAT_0052b990 + 8;
  DAT_0052b990[1] = 0;
  *DAT_0052b990 = 0;
  DAT_0052b990[3] = 0;
  DAT_0052b990[2] = 0;
  DAT_0052b990[5] = 0;
  DAT_0052b990[4] = 0;
  DAT_0052b990[7] = 0;
  DAT_0052b990[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_0052b9a0 = DAT_0052b998;
  __cxa_atexit(FUN_002ca228,&DAT_0052b990);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam000000000052b9c8 = auVar10._8_8_;
  _DAT_0052b9c0 = auVar10._0_8_;
  uRam000000000052b9b8 = _UNK_0020ef18;
  _DAT_0052b9b0 = _DAT_0020ef10;
  uRam000000000052b9d8 = _UNK_0020f578;
  _DAT_0052b9d0 = _DAT_0020f570;
  uRam000000000052b9e8 = _UNK_0020f478;
  _DAT_0052b9e0 = _DAT_0020f470;
  uRam000000000052b9f8 = _UNK_0020f628;
  _DAT_0052b9f0 = _DAT_0020f620;
  DAT_0052ba08 = 0;
  DAT_0052ba00 = DAT_0020f7d8;
  DAT_0052ba10 = 0;
  DAT_0052ba18 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00328c64 to 00328c6f has its CatchHandler @ 00328de4 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ba28 = uStack_510;
  _DAT_0052ba20 = local_518;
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
                    /* try { // try from 00328ca0 to 00328cab has its CatchHandler @ 00328de0 */
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ba38 = uStack_510;
  _DAT_0052ba30 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052ba48 = _UNK_0020f028;
  _DAT_0052ba40 = _DAT_0020f020;
  uRam000000000052ba58 = _UNK_0020f188;
  _DAT_0052ba50 = _DAT_0020f180;
  uRam000000000052ba68 = _UNK_0020f688;
  _DAT_0052ba60 = _DAT_0020f680;
  uRam000000000052ba78 = _UNK_0020f398;
  _DAT_0052ba70 = _DAT_0020f390;
  uRam000000000052ba88 = _UNK_0020f298;
  _DAT_0052ba80 = _DAT_0020f290;
  uRam000000000052ba98 = _UNK_0020f148;
  _DAT_0052ba90 = _DAT_0020f140;
  DAT_0052baa0 = DAT_0020f930;
  DAT_0052bab0 = DAT_0020f6e0;
  DAT_0052bab8 = 0;
  DAT_0052baa8 = 0;
  uRam000000000052bac8 = _UNK_0020f588;
  _DAT_0052bac0 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_0052bad0,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052bad0,&PTR_LOOP_005089e0);
  DAT_0052baf8 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ca834  _INIT_4  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528240,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release((undefined4 *)&DAT_00528240,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


