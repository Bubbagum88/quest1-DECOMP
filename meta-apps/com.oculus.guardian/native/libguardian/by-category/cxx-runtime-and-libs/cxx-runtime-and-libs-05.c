// cxx-runtime-and-libs part 5 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003150fc  _INIT_34  [symbol]
//   003178c8  _INIT_35  [symbol]
//   003175e0  _INIT_36  [symbol]
//   0032678c  _INIT_37  [symbol]
//   00328e00  _INIT_38  [symbol]
//   00328b10  _INIT_39  [symbol]
//   002ca834  _INIT_4  [symbol]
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
//   003c7a1c  _INIT_81  [symbol]
//   003c92e4  _INIT_82  [symbol]
//   003cc16c  _INIT_83  [symbol]
//   003cedd0  _INIT_84  [symbol]
//   003d19e4  _INIT_85  [symbol]
//   003d2f00  _INIT_86  [symbol]
//   003d3db0  _INIT_87  [symbol]
//   003d5b8c  _INIT_88  [symbol]
//   003d69a8  _INIT_89  [symbol]
//   002cc6f0  _INIT_9  [symbol]
//   003d9208  _INIT_90  [symbol]
//   003d9ff8  _INIT_91  [symbol]
//   003da434  _INIT_92  [symbol]
//   003e2088  _INIT_93  [symbol]

// ==== 003150fc  _INIT_34  size=752

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_34(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052b358 = 0x3f8000003f800000;
  _DAT_0052b350 = 0x3eb4bc6a3b83126f;
  uRam000000000052b368 = 0x3f8000003f66e979;
  _DAT_0052b360 = 0x3f5ced9100000000;
  uRam000000000052b378 = 0x3f8000003f800000;
  _DAT_0052b370 = 0x3e23d70a3ed0e560;
  uRam000000000052b388 = 0x3f8000003f666666;
  _DAT_0052b380 = 0x3f800000;
  uRam000000000052b398 = 0x3f8000003e4ccccd;
  _DAT_0052b390 = 0x3f800000;
  uRam000000000052b3a8 = 0x3f80000000000000;
  _DAT_0052b3a0 = 0x3ec800003c800000;
  DAT_0052b3b0 = 0;
  DAT_0052b3b8 = 0;
  DAT_0052b3c8 = (undefined8 *)0x0;
  DAT_0052b3d0 = (undefined8 *)0x0;
  DAT_0052b3c0 = (undefined8 *)0x0;
  DAT_0052b3c0 = operator_new(0x40);
  DAT_0052b3c8 = DAT_0052b3c0 + 8;
  DAT_0052b3c0[1] = 0;
  *DAT_0052b3c0 = 0;
  DAT_0052b3c0[3] = 0;
  DAT_0052b3c0[2] = 0;
  DAT_0052b3c0[5] = 0;
  DAT_0052b3c0[4] = 0;
  DAT_0052b3c0[7] = 0;
  DAT_0052b3c0[6] = 0;
  DAT_0052b3d0 = DAT_0052b3c8;
  __cxa_atexit(FUN_002ca228,&DAT_0052b3c0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052b3f8 = auVar2._8_8_;
  _DAT_0052b3f0 = auVar2._0_8_;
  uRam000000000052b3e8 = 0x3f8000003f800000;
  _DAT_0052b3e0 = 0x3e24dd2f3ed0e560;
  uRam000000000052b408 = 0x3f00000000000000;
  _DAT_0052b400 = 0;
  uRam000000000052b418 = 0x3f0000003f800000;
  _DAT_0052b410 = 0x3f8000003f800000;
  uRam000000000052b428 = DAT_0020f620._8_8_;
  _DAT_0052b420 = (undefined8)DAT_0020f620;
  DAT_0052b438 = 0;
  DAT_0052b430 = 0x3dcccccd00000000;
  DAT_0052b440 = 0;
  DAT_0052b448 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b458 = uStack_510;
  _DAT_0052b450 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b468 = uStack_510;
  _DAT_0052b460 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b478 = 0x3f8000003f7afafb;
  _DAT_0052b470 = 0x3f6dedee3d50d0d1;
  uRam000000000052b488 = 0x3f8000003f7bfbfc;
  _DAT_0052b480 = 0x3e60e0e13eb4b4b5;
  uRam000000000052b498 = 0x3f8000003b808081;
  _DAT_0052b490 = 0x3f7afafb3f800000;
  uRam000000000052b4a8 = 0x3f8000003b808081;
  _DAT_0052b4a0 = 0x3f0787883f4dcdce;
  uRam000000000052b4b8 = 0x3f8000003f4bcbcc;
  _DAT_0052b4b0 = 0x3b8080813f37b7b8;
  uRam000000000052b4c8 = 0x3f8000003f800000;
  _DAT_0052b4c0 = 0x3b8080813f159596;
  DAT_0052b4d0 = 0x3d23d70abda3d70a;
  DAT_0052b4e0 = 0x3d23d70a3da3d70a;
  DAT_0052b4e8 = 0;
  DAT_0052b4d8 = 0;
  uRam000000000052b4f8 = 0xbf800000bf800000;
  _DAT_0052b4f0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052b500,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052b500,&PTR_LOOP_005089e0);
  std::__ndk1::recursive_mutex::recursive_mutex((recursive_mutex *)&DAT_0052b528);
  __cxa_atexit(std::__ndk1::recursive_mutex::~recursive_mutex,&DAT_0052b528,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003178c8  _INIT_35  size=68

void _INIT_35(void)

{
  byte bVar1;
  
  if ((DAT_0052b738 & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel((Channel *)&DAT_00526790);
    DAT_0052b730 = bVar1 & 1;
    DAT_0052b738 = 1;
  }
  return;
}


// ==== 003175e0  _INIT_36  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_36(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052b550,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052b550,&PTR_LOOP_005089e0);
  uRam000000000052b588 = 0x3f8000003f800000;
  _DAT_0052b580 = 0x3eb4bc6a3b83126f;
  uRam000000000052b598 = 0x3f8000003f66e979;
  _DAT_0052b590 = 0x3f5ced9100000000;
  _DAT_0052b5a8 = 0x3f8000003f800000;
  _DAT_0052b5a0 = 0x3e23d70a3ed0e560;
  uRam000000000052b5b8 = 0x3f8000003f666666;
  _DAT_0052b5b0 = 0x3f800000;
  uRam000000000052b5c8 = 0x3f8000003e4ccccd;
  _DAT_0052b5c0 = 0x3f800000;
  DAT_0052b5e0 = 0;
  DAT_0052b5e8 = 0;
  uRam000000000052b5d8 = 0x3f80000000000000;
  _DAT_0052b5d0 = 0x3ec800003c800000;
  DAT_0052b5f8 = (undefined8 *)0x0;
  DAT_0052b600 = (undefined8 *)0x0;
  DAT_0052b5f0 = (undefined8 *)0x0;
  DAT_0052b5f0 = operator_new(0x40);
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
  __cxa_atexit(FUN_002ca228,&DAT_0052b5f0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052b628 = auVar2._8_8_;
  _DAT_0052b620 = auVar2._0_8_;
  uRam000000000052b618 = 0x3f8000003f800000;
  _DAT_0052b610 = 0x3e24dd2f3ed0e560;
  uRam000000000052b638 = 0x3f00000000000000;
  _DAT_0052b630 = 0;
  uRam000000000052b648 = 0x3f0000003f800000;
  _DAT_0052b640 = 0x3f8000003f800000;
  uRam000000000052b658 = DAT_0020f620._8_8_;
  _DAT_0052b650 = (undefined8)DAT_0020f620;
  DAT_0052b668 = 0;
  DAT_0052b660 = 0x3dcccccd00000000;
  DAT_0052b670 = 0;
  DAT_0052b678 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b688 = uStack_510;
  _DAT_0052b680 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b698 = uStack_510;
  _DAT_0052b690 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b6a8 = 0x3f8000003f7afafb;
  _DAT_0052b6a0 = 0x3f6dedee3d50d0d1;
  uRam000000000052b6b8 = 0x3f8000003f7bfbfc;
  _DAT_0052b6b0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052b6c8 = 0x3f8000003b808081;
  _DAT_0052b6c0 = 0x3f7afafb3f800000;
  uRam000000000052b6d8 = 0x3f8000003b808081;
  _DAT_0052b6d0 = 0x3f0787883f4dcdce;
  uRam000000000052b6e8 = 0x3f8000003f4bcbcc;
  _DAT_0052b6e0 = 0x3b8080813f37b7b8;
  uRam000000000052b6f8 = 0x3f8000003f800000;
  _DAT_0052b6f0 = 0x3b8080813f159596;
  DAT_0052b700 = 0x3d23d70abda3d70a;
  DAT_0052b710 = 0x3d23d70a3da3d70a;
  DAT_0052b718 = 0;
  DAT_0052b708 = 0;
  uRam000000000052b728 = 0xbf800000bf800000;
  _DAT_0052b720 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032678c  _INIT_37  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_37(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052b748 = 0x3f8000003f800000;
  _DAT_0052b740 = 0x3eb4bc6a3b83126f;
  uRam000000000052b758 = 0x3f8000003f66e979;
  _DAT_0052b750 = 0x3f5ced9100000000;
  uRam000000000052b768 = 0x3f8000003f800000;
  _DAT_0052b760 = 0x3e23d70a3ed0e560;
  uRam000000000052b778 = 0x3f8000003f666666;
  _DAT_0052b770 = 0x3f800000;
  uRam000000000052b788 = 0x3f8000003e4ccccd;
  _DAT_0052b780 = 0x3f800000;
  uRam000000000052b798 = 0x3f80000000000000;
  _DAT_0052b790 = 0x3ec800003c800000;
  DAT_0052b7a0 = 0;
  DAT_0052b7a8 = 0;
  DAT_0052b7b8 = (undefined8 *)0x0;
  DAT_0052b7c0 = (undefined8 *)0x0;
  DAT_0052b7b0 = (undefined8 *)0x0;
  DAT_0052b7b0 = operator_new(0x40);
  DAT_0052b7b8 = DAT_0052b7b0 + 8;
  DAT_0052b7b0[1] = 0;
  *DAT_0052b7b0 = 0;
  DAT_0052b7b0[3] = 0;
  DAT_0052b7b0[2] = 0;
  DAT_0052b7b0[5] = 0;
  DAT_0052b7b0[4] = 0;
  DAT_0052b7b0[7] = 0;
  DAT_0052b7b0[6] = 0;
  DAT_0052b7c0 = DAT_0052b7b8;
  __cxa_atexit(FUN_002ca228,&DAT_0052b7b0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052b7e8 = auVar2._8_8_;
  _DAT_0052b7e0 = auVar2._0_8_;
  uRam000000000052b7d8 = 0x3f8000003f800000;
  _DAT_0052b7d0 = 0x3e24dd2f3ed0e560;
  uRam000000000052b7f8 = 0x3f00000000000000;
  _DAT_0052b7f0 = 0;
  uRam000000000052b808 = 0x3f0000003f800000;
  _DAT_0052b800 = 0x3f8000003f800000;
  uRam000000000052b818 = DAT_0020f620._8_8_;
  _DAT_0052b810 = (undefined8)DAT_0020f620;
  DAT_0052b828 = 0;
  DAT_0052b820 = 0x3dcccccd00000000;
  DAT_0052b830 = 0;
  DAT_0052b838 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b848 = uStack_510;
  _DAT_0052b840 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052b858 = uStack_510;
  _DAT_0052b850 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052b868 = 0x3f8000003f7afafb;
  _DAT_0052b860 = 0x3f6dedee3d50d0d1;
  uRam000000000052b878 = 0x3f8000003f7bfbfc;
  _DAT_0052b870 = 0x3e60e0e13eb4b4b5;
  uRam000000000052b888 = 0x3f8000003b808081;
  _DAT_0052b880 = 0x3f7afafb3f800000;
  uRam000000000052b898 = 0x3f8000003b808081;
  _DAT_0052b890 = 0x3f0787883f4dcdce;
  uRam000000000052b8a8 = 0x3f8000003f4bcbcc;
  _DAT_0052b8a0 = 0x3b8080813f37b7b8;
  uRam000000000052b8b8 = 0x3f8000003f800000;
  _DAT_0052b8b0 = 0x3b8080813f159596;
  DAT_0052b8c0 = 0x3d23d70abda3d70a;
  DAT_0052b8d0 = 0x3d23d70a3da3d70a;
  DAT_0052b8d8 = 0;
  DAT_0052b8c8 = 0;
  uRam000000000052b8e8 = 0xbf800000bf800000;
  _DAT_0052b8e0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052b8f0,&local_518,0x27);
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
  byte bVar1;
  
  if ((DAT_0052bb00 & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel((Channel *)&PTR_s_GuardianMapDataMgr_005267b0);
    DAT_0052bafa = bVar1 & 1;
    DAT_0052bb00 = 1;
  }
  return;
}


// ==== 00328b10  _INIT_39  size=720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_39(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052b928 = 0x3f8000003f800000;
  _DAT_0052b920 = 0x3eb4bc6a3b83126f;
  uRam000000000052b938 = 0x3f8000003f66e979;
  _DAT_0052b930 = 0x3f5ced9100000000;
  uRam000000000052b948 = 0x3f8000003f800000;
  _DAT_0052b940 = 0x3e23d70a3ed0e560;
  uRam000000000052b958 = 0x3f8000003f666666;
  _DAT_0052b950 = 0x3f800000;
  uRam000000000052b968 = 0x3f8000003e4ccccd;
  _DAT_0052b960 = 0x3f800000;
  uRam000000000052b978 = 0x3f80000000000000;
  _DAT_0052b970 = 0x3ec800003c800000;
  DAT_0052b980 = 0;
  DAT_0052b988 = 0;
  DAT_0052b998 = (undefined8 *)0x0;
  DAT_0052b9a0 = (undefined8 *)0x0;
  DAT_0052b990 = (undefined8 *)0x0;
  DAT_0052b990 = operator_new(0x40);
  DAT_0052b998 = DAT_0052b990 + 8;
  DAT_0052b990[1] = 0;
  *DAT_0052b990 = 0;
  DAT_0052b990[3] = 0;
  DAT_0052b990[2] = 0;
  DAT_0052b990[5] = 0;
  DAT_0052b990[4] = 0;
  DAT_0052b990[7] = 0;
  DAT_0052b990[6] = 0;
  DAT_0052b9a0 = DAT_0052b998;
  __cxa_atexit(FUN_002ca228,&DAT_0052b990,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052b9c8 = auVar2._8_8_;
  _DAT_0052b9c0 = auVar2._0_8_;
  uRam000000000052b9b8 = 0x3f8000003f800000;
  _DAT_0052b9b0 = 0x3e24dd2f3ed0e560;
  uRam000000000052b9d8 = 0x3f00000000000000;
  _DAT_0052b9d0 = 0;
  uRam000000000052b9e8 = 0x3f0000003f800000;
  _DAT_0052b9e0 = 0x3f8000003f800000;
  uRam000000000052b9f8 = DAT_0020f620._8_8_;
  _DAT_0052b9f0 = (undefined8)DAT_0020f620;
  DAT_0052ba08 = 0;
  DAT_0052ba00 = 0x3dcccccd00000000;
  DAT_0052ba10 = 0;
  DAT_0052ba18 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ba28 = uStack_510;
  _DAT_0052ba20 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ba38 = uStack_510;
  _DAT_0052ba30 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052ba48 = 0x3f8000003f7afafb;
  _DAT_0052ba40 = 0x3f6dedee3d50d0d1;
  _DAT_0052ba58 = 0x3f8000003f7bfbfc;
  _DAT_0052ba50 = 0x3e60e0e13eb4b4b5;
  uRam000000000052ba68 = 0x3f8000003b808081;
  _DAT_0052ba60 = 0x3f7afafb3f800000;
  uRam000000000052ba78 = 0x3f8000003b808081;
  _DAT_0052ba70 = 0x3f0787883f4dcdce;
  uRam000000000052ba88 = 0x3f8000003f4bcbcc;
  _DAT_0052ba80 = 0x3b8080813f37b7b8;
  uRam000000000052ba98 = 0x3f8000003f800000;
  _DAT_0052ba90 = 0x3b8080813f159596;
  DAT_0052baa0 = 0x3d23d70abda3d70a;
  DAT_0052bab0 = 0x3d23d70a3da3d70a;
  DAT_0052bab8 = 0;
  DAT_0052baa8 = 0;
  uRam000000000052bac8 = 0xbf800000bf800000;
  _DAT_0052bac0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052bad0,&local_518,0x27);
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

void _INIT_4(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 00335008  _INIT_40  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_40(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052bb48,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052bb48,&PTR_LOOP_005089e0);
  uRam000000000052bb78 = 0x3f8000003f800000;
  _DAT_0052bb70 = 0x3eb4bc6a3b83126f;
  uRam000000000052bb88 = 0x3f8000003f66e979;
  _DAT_0052bb80 = 0x3f5ced9100000000;
  _DAT_0052bb98 = 0x3f8000003f800000;
  _DAT_0052bb90 = 0x3e23d70a3ed0e560;
  uRam000000000052bba8 = 0x3f8000003f666666;
  _DAT_0052bba0 = 0x3f800000;
  uRam000000000052bbb8 = 0x3f8000003e4ccccd;
  _DAT_0052bbb0 = 0x3f800000;
  DAT_0052bbd0 = 0;
  DAT_0052bbd8 = 0;
  uRam000000000052bbc8 = 0x3f80000000000000;
  _DAT_0052bbc0 = 0x3ec800003c800000;
  DAT_0052bbe8 = (undefined8 *)0x0;
  DAT_0052bbf0 = (undefined8 *)0x0;
  DAT_0052bbe0 = (undefined8 *)0x0;
  DAT_0052bbe0 = operator_new(0x40);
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
  __cxa_atexit(FUN_002ca228,&DAT_0052bbe0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052bc18 = auVar2._8_8_;
  _DAT_0052bc10 = auVar2._0_8_;
  uRam000000000052bc08 = 0x3f8000003f800000;
  _DAT_0052bc00 = 0x3e24dd2f3ed0e560;
  uRam000000000052bc28 = 0x3f00000000000000;
  _DAT_0052bc20 = 0;
  _DAT_0052bc38 = 0x3f0000003f800000;
  _DAT_0052bc30 = 0x3f8000003f800000;
  _DAT_0052bc48 = DAT_0020f620._8_8_;
  _DAT_0052bc40 = (undefined8)DAT_0020f620;
  DAT_0052bc58 = 0;
  DAT_0052bc50 = 0x3dcccccd00000000;
  DAT_0052bc60 = 0;
  DAT_0052bc68 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052bc78 = uStack_510;
  _DAT_0052bc70 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  _DAT_0052bc88 = uStack_510;
  _DAT_0052bc80 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052bc98 = 0x3f8000003f7afafb;
  _DAT_0052bc90 = 0x3f6dedee3d50d0d1;
  uRam000000000052bca8 = 0x3f8000003f7bfbfc;
  _DAT_0052bca0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052bcb8 = 0x3f8000003b808081;
  _DAT_0052bcb0 = 0x3f7afafb3f800000;
  uRam000000000052bcc8 = 0x3f8000003b808081;
  _DAT_0052bcc0 = 0x3f0787883f4dcdce;
  uRam000000000052bcd8 = 0x3f8000003f4bcbcc;
  _DAT_0052bcd0 = 0x3b8080813f37b7b8;
  uRam000000000052bce8 = 0x3f8000003f800000;
  _DAT_0052bce0 = 0x3b8080813f159596;
  DAT_0052bcf0 = 0x3d23d70abda3d70a;
  DAT_0052bd00 = 0x3d23d70a3da3d70a;
  DAT_0052bd08 = 0;
  DAT_0052bcf8 = 0;
  uRam000000000052bd18 = 0xbf800000bf800000;
  _DAT_0052bd10 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00336df4  _INIT_41  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_41(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052bd48 = 0x3f8000003f800000;
  _DAT_0052bd40 = 0x3eb4bc6a3b83126f;
  uRam000000000052bd58 = 0x3f8000003f66e979;
  _DAT_0052bd50 = 0x3f5ced9100000000;
  uRam000000000052bd68 = 0x3f8000003f800000;
  _DAT_0052bd60 = 0x3e23d70a3ed0e560;
  uRam000000000052bd78 = 0x3f8000003f666666;
  _DAT_0052bd70 = 0x3f800000;
  uRam000000000052bd88 = 0x3f8000003e4ccccd;
  _DAT_0052bd80 = 0x3f800000;
  uRam000000000052bd98 = 0x3f80000000000000;
  _DAT_0052bd90 = 0x3ec800003c800000;
  DAT_0052bda0 = 0;
  DAT_0052bda8 = 0;
  DAT_0052bdb8 = (undefined8 *)0x0;
  DAT_0052bdc0 = (undefined8 *)0x0;
  DAT_0052bdb0 = (undefined8 *)0x0;
  DAT_0052bdb0 = operator_new(0x40);
  DAT_0052bdb8 = DAT_0052bdb0 + 8;
  DAT_0052bdb0[1] = 0;
  *DAT_0052bdb0 = 0;
  DAT_0052bdb0[3] = 0;
  DAT_0052bdb0[2] = 0;
  DAT_0052bdb0[5] = 0;
  DAT_0052bdb0[4] = 0;
  DAT_0052bdb0[7] = 0;
  DAT_0052bdb0[6] = 0;
  DAT_0052bdc0 = DAT_0052bdb8;
  __cxa_atexit(FUN_002ca228,&DAT_0052bdb0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052bde8 = auVar2._8_8_;
  _DAT_0052bde0 = auVar2._0_8_;
  uRam000000000052bdd8 = 0x3f8000003f800000;
  _DAT_0052bdd0 = 0x3e24dd2f3ed0e560;
  _DAT_0052bdf8 = 0x3f00000000000000;
  _DAT_0052bdf0 = 0;
  uRam000000000052be08 = 0x3f0000003f800000;
  _DAT_0052be00 = 0x3f8000003f800000;
  uRam000000000052be18 = DAT_0020f620._8_8_;
  _DAT_0052be10 = (undefined8)DAT_0020f620;
  DAT_0052be28 = 0;
  DAT_0052be20 = 0x3dcccccd00000000;
  DAT_0052be30 = 0;
  DAT_0052be38 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052be48 = uStack_510;
  _DAT_0052be40 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052be58 = uStack_510;
  _DAT_0052be50 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052be68 = 0x3f8000003f7afafb;
  _DAT_0052be60 = 0x3f6dedee3d50d0d1;
  uRam000000000052be78 = 0x3f8000003f7bfbfc;
  _DAT_0052be70 = 0x3e60e0e13eb4b4b5;
  uRam000000000052be88 = 0x3f8000003b808081;
  _DAT_0052be80 = 0x3f7afafb3f800000;
  uRam000000000052be98 = 0x3f8000003b808081;
  _DAT_0052be90 = 0x3f0787883f4dcdce;
  uRam000000000052bea8 = 0x3f8000003f4bcbcc;
  _DAT_0052bea0 = 0x3b8080813f37b7b8;
  uRam000000000052beb8 = 0x3f8000003f800000;
  _DAT_0052beb0 = 0x3b8080813f159596;
  DAT_0052bec0 = 0x3d23d70abda3d70a;
  DAT_0052bed0 = 0x3d23d70a3da3d70a;
  DAT_0052bed8 = 0;
  DAT_0052bec8 = 0;
  uRam000000000052bee8 = 0xbf800000bf800000;
  _DAT_0052bee0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052bef0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052bef0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003377c4  _INIT_42  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_42(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052bf28 = 0x3f8000003f800000;
  _DAT_0052bf20 = 0x3eb4bc6a3b83126f;
  uRam000000000052bf38 = 0x3f8000003f66e979;
  _DAT_0052bf30 = 0x3f5ced9100000000;
  uRam000000000052bf48 = 0x3f8000003f800000;
  _DAT_0052bf40 = 0x3e23d70a3ed0e560;
  uRam000000000052bf58 = 0x3f8000003f666666;
  _DAT_0052bf50 = 0x3f800000;
  uRam000000000052bf68 = 0x3f8000003e4ccccd;
  _DAT_0052bf60 = 0x3f800000;
  uRam000000000052bf78 = 0x3f80000000000000;
  _DAT_0052bf70 = 0x3ec800003c800000;
  DAT_0052bf80 = 0;
  DAT_0052bf88 = 0;
  DAT_0052bf98 = (undefined8 *)0x0;
  DAT_0052bfa0 = (undefined8 *)0x0;
  DAT_0052bf90 = (undefined8 *)0x0;
  DAT_0052bf90 = operator_new(0x40);
  DAT_0052bf98 = DAT_0052bf90 + 8;
  DAT_0052bf90[1] = 0;
  *DAT_0052bf90 = 0;
  DAT_0052bf90[3] = 0;
  DAT_0052bf90[2] = 0;
  DAT_0052bf90[5] = 0;
  DAT_0052bf90[4] = 0;
  DAT_0052bf90[7] = 0;
  DAT_0052bf90[6] = 0;
  DAT_0052bfa0 = DAT_0052bf98;
  __cxa_atexit(FUN_002ca228,&DAT_0052bf90,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052bfc8 = auVar2._8_8_;
  _DAT_0052bfc0 = auVar2._0_8_;
  _DAT_0052bfb8 = 0x3f8000003f800000;
  _DAT_0052bfb0 = 0x3e24dd2f3ed0e560;
  uRam000000000052bfd8 = 0x3f00000000000000;
  _DAT_0052bfd0 = 0;
  uRam000000000052bfe8 = 0x3f0000003f800000;
  _DAT_0052bfe0 = 0x3f8000003f800000;
  uRam000000000052bff8 = DAT_0020f620._8_8_;
  _DAT_0052bff0 = (undefined8)DAT_0020f620;
  DAT_0052c008 = 0;
  DAT_0052c000 = 0x3dcccccd00000000;
  DAT_0052c010 = 0;
  DAT_0052c018 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c028 = uStack_510;
  _DAT_0052c020 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  _DAT_0052c038 = uStack_510;
  _DAT_0052c030 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052c048 = 0x3f8000003f7afafb;
  _DAT_0052c040 = 0x3f6dedee3d50d0d1;
  uRam000000000052c058 = 0x3f8000003f7bfbfc;
  _DAT_0052c050 = 0x3e60e0e13eb4b4b5;
  uRam000000000052c068 = 0x3f8000003b808081;
  _DAT_0052c060 = 0x3f7afafb3f800000;
  uRam000000000052c078 = 0x3f8000003b808081;
  _DAT_0052c070 = 0x3f0787883f4dcdce;
  uRam000000000052c088 = 0x3f8000003f4bcbcc;
  _DAT_0052c080 = 0x3b8080813f37b7b8;
  uRam000000000052c098 = 0x3f8000003f800000;
  _DAT_0052c090 = 0x3b8080813f159596;
  DAT_0052c0a0 = 0x3d23d70abda3d70a;
  DAT_0052c0b0 = 0x3d23d70a3da3d70a;
  DAT_0052c0b8 = 0;
  DAT_0052c0a8 = 0;
  uRam000000000052c0c8 = 0xbf800000bf800000;
  _DAT_0052c0c0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052c0d0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052c0d0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033ac8c  _INIT_43  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_43(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052c108 = 0x3f8000003f800000;
  _DAT_0052c100 = 0x3eb4bc6a3b83126f;
  uRam000000000052c118 = 0x3f8000003f66e979;
  _DAT_0052c110 = 0x3f5ced9100000000;
  uRam000000000052c128 = 0x3f8000003f800000;
  _DAT_0052c120 = 0x3e23d70a3ed0e560;
  _DAT_0052c138 = 0x3f8000003f666666;
  _DAT_0052c130 = 0x3f800000;
  uRam000000000052c148 = 0x3f8000003e4ccccd;
  _DAT_0052c140 = 0x3f800000;
  uRam000000000052c158 = 0x3f80000000000000;
  _DAT_0052c150 = 0x3ec800003c800000;
  DAT_0052c160 = 0;
  DAT_0052c168 = 0;
  DAT_0052c178 = (undefined8 *)0x0;
  DAT_0052c180 = (undefined8 *)0x0;
  DAT_0052c170 = (undefined8 *)0x0;
  DAT_0052c170 = operator_new(0x40);
  DAT_0052c178 = DAT_0052c170 + 8;
  DAT_0052c170[1] = 0;
  *DAT_0052c170 = 0;
  DAT_0052c170[3] = 0;
  DAT_0052c170[2] = 0;
  DAT_0052c170[5] = 0;
  DAT_0052c170[4] = 0;
  DAT_0052c170[7] = 0;
  DAT_0052c170[6] = 0;
  DAT_0052c180 = DAT_0052c178;
  __cxa_atexit(FUN_002ca228,&DAT_0052c170,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052c1a8 = auVar2._8_8_;
  _DAT_0052c1a0 = auVar2._0_8_;
  uRam000000000052c198 = 0x3f8000003f800000;
  _DAT_0052c190 = 0x3e24dd2f3ed0e560;
  uRam000000000052c1b8 = 0x3f00000000000000;
  _DAT_0052c1b0 = 0;
  uRam000000000052c1c8 = 0x3f0000003f800000;
  _DAT_0052c1c0 = 0x3f8000003f800000;
  uRam000000000052c1d8 = DAT_0020f620._8_8_;
  _DAT_0052c1d0 = (undefined8)DAT_0020f620;
  DAT_0052c1e8 = 0;
  DAT_0052c1e0 = 0x3dcccccd00000000;
  DAT_0052c1f0 = 0;
  DAT_0052c1f8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c208 = uStack_510;
  _DAT_0052c200 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c218 = uStack_510;
  _DAT_0052c210 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052c228 = 0x3f8000003f7afafb;
  _DAT_0052c220 = 0x3f6dedee3d50d0d1;
  uRam000000000052c238 = 0x3f8000003f7bfbfc;
  _DAT_0052c230 = 0x3e60e0e13eb4b4b5;
  _DAT_0052c248 = 0x3f8000003b808081;
  _DAT_0052c240 = 0x3f7afafb3f800000;
  uRam000000000052c258 = 0x3f8000003b808081;
  _DAT_0052c250 = 0x3f0787883f4dcdce;
  _DAT_0052c268 = 0x3f8000003f4bcbcc;
  _DAT_0052c260 = 0x3b8080813f37b7b8;
  uRam000000000052c278 = 0x3f8000003f800000;
  _DAT_0052c270 = 0x3b8080813f159596;
  DAT_0052c280 = 0x3d23d70abda3d70a;
  DAT_0052c290 = 0x3d23d70a3da3d70a;
  DAT_0052c298 = 0;
  DAT_0052c288 = 0;
  uRam000000000052c2a8 = 0xbf800000bf800000;
  _DAT_0052c2a0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052c2b0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052c2b0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033c614  _INIT_44  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_44(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052c2e0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052c2e0,&PTR_LOOP_005089e0);
  uRam000000000052c318 = 0x3f8000003f800000;
  _DAT_0052c310 = 0x3eb4bc6a3b83126f;
  uRam000000000052c328 = 0x3f8000003f66e979;
  _DAT_0052c320 = 0x3f5ced9100000000;
  uRam000000000052c338 = 0x3f8000003f800000;
  _DAT_0052c330 = 0x3e23d70a3ed0e560;
  uRam000000000052c348 = 0x3f8000003f666666;
  _DAT_0052c340 = 0x3f800000;
  uRam000000000052c358 = 0x3f8000003e4ccccd;
  _DAT_0052c350 = 0x3f800000;
  DAT_0052c370 = 0;
  DAT_0052c378 = 0;
  uRam000000000052c368 = 0x3f80000000000000;
  _DAT_0052c360 = 0x3ec800003c800000;
  DAT_0052c388 = (undefined8 *)0x0;
  DAT_0052c390 = (undefined8 *)0x0;
  DAT_0052c380 = (undefined8 *)0x0;
  DAT_0052c380 = operator_new(0x40);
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
  __cxa_atexit(FUN_002ca228,&DAT_0052c380,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052c3b8 = auVar2._8_8_;
  _DAT_0052c3b0 = auVar2._0_8_;
  uRam000000000052c3a8 = 0x3f8000003f800000;
  _DAT_0052c3a0 = 0x3e24dd2f3ed0e560;
  uRam000000000052c3c8 = 0x3f00000000000000;
  _DAT_0052c3c0 = 0;
  uRam000000000052c3d8 = 0x3f0000003f800000;
  _DAT_0052c3d0 = 0x3f8000003f800000;
  uRam000000000052c3e8 = DAT_0020f620._8_8_;
  _DAT_0052c3e0 = (undefined8)DAT_0020f620;
  DAT_0052c3f8 = 0;
  DAT_0052c3f0 = 0x3dcccccd00000000;
  DAT_0052c400 = 0;
  DAT_0052c408 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c418 = uStack_510;
  _DAT_0052c410 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c428 = uStack_510;
  _DAT_0052c420 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052c438 = 0x3f8000003f7afafb;
  _DAT_0052c430 = 0x3f6dedee3d50d0d1;
  uRam000000000052c448 = 0x3f8000003f7bfbfc;
  _DAT_0052c440 = 0x3e60e0e13eb4b4b5;
  uRam000000000052c458 = 0x3f8000003b808081;
  _DAT_0052c450 = 0x3f7afafb3f800000;
  uRam000000000052c468 = 0x3f8000003b808081;
  _DAT_0052c460 = 0x3f0787883f4dcdce;
  uRam000000000052c478 = 0x3f8000003f4bcbcc;
  _DAT_0052c470 = 0x3b8080813f37b7b8;
  uRam000000000052c488 = 0x3f8000003f800000;
  _DAT_0052c480 = 0x3b8080813f159596;
  DAT_0052c490 = 0x3d23d70abda3d70a;
  DAT_0052c4a0 = 0x3d23d70a3da3d70a;
  DAT_0052c4a8 = 0;
  DAT_0052c498 = 0;
  uRam000000000052c4b8 = 0xbf800000bf800000;
  _DAT_0052c4b0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033ec80  _INIT_45  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_45(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052c4c8 = 0x3f8000003f800000;
  _DAT_0052c4c0 = 0x3eb4bc6a3b83126f;
  uRam000000000052c4d8 = 0x3f8000003f66e979;
  _DAT_0052c4d0 = 0x3f5ced9100000000;
  uRam000000000052c4e8 = 0x3f8000003f800000;
  _DAT_0052c4e0 = 0x3e23d70a3ed0e560;
  uRam000000000052c4f8 = 0x3f8000003f666666;
  _DAT_0052c4f0 = 0x3f800000;
  uRam000000000052c508 = 0x3f8000003e4ccccd;
  _DAT_0052c500 = 0x3f800000;
  uRam000000000052c518 = 0x3f80000000000000;
  _DAT_0052c510 = 0x3ec800003c800000;
  DAT_0052c520 = 0;
  DAT_0052c528 = 0;
  DAT_0052c538 = (undefined8 *)0x0;
  DAT_0052c540 = (undefined8 *)0x0;
  DAT_0052c530 = (undefined8 *)0x0;
  DAT_0052c530 = operator_new(0x40);
  DAT_0052c538 = DAT_0052c530 + 8;
  DAT_0052c530[1] = 0;
  *DAT_0052c530 = 0;
  DAT_0052c530[3] = 0;
  DAT_0052c530[2] = 0;
  DAT_0052c530[5] = 0;
  DAT_0052c530[4] = 0;
  DAT_0052c530[7] = 0;
  DAT_0052c530[6] = 0;
  DAT_0052c540 = DAT_0052c538;
  __cxa_atexit(FUN_002ca228,&DAT_0052c530,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052c568 = auVar2._8_8_;
  _DAT_0052c560 = auVar2._0_8_;
  uRam000000000052c558 = 0x3f8000003f800000;
  _DAT_0052c550 = 0x3e24dd2f3ed0e560;
  uRam000000000052c578 = 0x3f00000000000000;
  _DAT_0052c570 = 0;
  uRam000000000052c588 = 0x3f0000003f800000;
  _DAT_0052c580 = 0x3f8000003f800000;
  uRam000000000052c598 = DAT_0020f620._8_8_;
  _DAT_0052c590 = (undefined8)DAT_0020f620;
  DAT_0052c5a8 = 0;
  DAT_0052c5a0 = 0x3dcccccd00000000;
  DAT_0052c5b0 = 0;
  DAT_0052c5b8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c5c8 = uStack_510;
  _DAT_0052c5c0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052c5d8 = uStack_510;
  _DAT_0052c5d0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052c5e8 = 0x3f8000003f7afafb;
  _DAT_0052c5e0 = 0x3f6dedee3d50d0d1;
  uRam000000000052c5f8 = 0x3f8000003f7bfbfc;
  _DAT_0052c5f0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052c608 = 0x3f8000003b808081;
  _DAT_0052c600 = 0x3f7afafb3f800000;
  _DAT_0052c618 = 0x3f8000003b808081;
  _DAT_0052c610 = 0x3f0787883f4dcdce;
  uRam000000000052c628 = 0x3f8000003f4bcbcc;
  _DAT_0052c620 = 0x3b8080813f37b7b8;
  uRam000000000052c638 = 0x3f8000003f800000;
  _DAT_0052c630 = 0x3b8080813f159596;
  DAT_0052c640 = 0x3d23d70abda3d70a;
  DAT_0052c650 = 0x3d23d70a3da3d70a;
  DAT_0052c658 = 0;
  DAT_0052c648 = 0;
  uRam000000000052c668 = 0xbf800000bf800000;
  _DAT_0052c660 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052c670,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052c670,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033fe44  _INIT_46  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_46(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052c6a8 = 0x3f8000003f800000;
  _DAT_0052c6a0 = 0x3eb4bc6a3b83126f;
  uRam000000000052c6b8 = 0x3f8000003f66e979;
  _DAT_0052c6b0 = 0x3f5ced9100000000;
  uRam000000000052c6c8 = 0x3f8000003f800000;
  _DAT_0052c6c0 = 0x3e23d70a3ed0e560;
  uRam000000000052c6d8 = 0x3f8000003f666666;
  _DAT_0052c6d0 = 0x3f800000;
  uRam000000000052c6e8 = 0x3f8000003e4ccccd;
  _DAT_0052c6e0 = 0x3f800000;
  uRam000000000052c6f8 = 0x3f80000000000000;
  _DAT_0052c6f0 = 0x3ec800003c800000;
  DAT_0052c700 = 0;
  DAT_0052c708 = 0;
  DAT_0052c718 = (undefined8 *)0x0;
  DAT_0052c720 = (undefined8 *)0x0;
  DAT_0052c710 = (undefined8 *)0x0;
  DAT_0052c710 = operator_new(0x40);
  DAT_0052c718 = DAT_0052c710 + 8;
  DAT_0052c710[1] = 0;
  *DAT_0052c710 = 0;
  DAT_0052c710[3] = 0;
  DAT_0052c710[2] = 0;
  DAT_0052c710[5] = 0;
  DAT_0052c710[4] = 0;
  DAT_0052c710[7] = 0;
  DAT_0052c710[6] = 0;
  DAT_0052c720 = DAT_0052c718;
  __cxa_atexit(FUN_002ca228,&DAT_0052c710,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052c748 = auVar2._8_8_;
  _DAT_0052c740 = auVar2._0_8_;
  uRam000000000052c738 = 0x3f8000003f800000;
  _DAT_0052c730 = 0x3e24dd2f3ed0e560;
  uRam000000000052c758 = 0x3f00000000000000;
  _DAT_0052c750 = 0;
  uRam000000000052c768 = 0x3f0000003f800000;
  _DAT_0052c760 = 0x3f8000003f800000;
  uRam000000000052c778 = DAT_0020f620._8_8_;
  _DAT_0052c770 = (undefined8)DAT_0020f620;
  DAT_0052c788 = 0;
  DAT_0052c780 = 0x3dcccccd00000000;
  DAT_0052c790 = 0;
  DAT_0052c798 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  _DAT_0052c7a8 = uStack_38;
  _DAT_0052c7a0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052c7b8 = uStack_38;
  _DAT_0052c7b0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052c7c8 = 0x3f8000003f7afafb;
  _DAT_0052c7c0 = 0x3f6dedee3d50d0d1;
  uRam000000000052c7d8 = 0x3f8000003f7bfbfc;
  _DAT_0052c7d0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052c7e8 = 0x3f8000003b808081;
  _DAT_0052c7e0 = 0x3f7afafb3f800000;
  uRam000000000052c7f8 = 0x3f8000003b808081;
  _DAT_0052c7f0 = 0x3f0787883f4dcdce;
  uRam000000000052c808 = 0x3f8000003f4bcbcc;
  _DAT_0052c800 = 0x3b8080813f37b7b8;
  uRam000000000052c818 = 0x3f8000003f800000;
  _DAT_0052c810 = 0x3b8080813f159596;
  DAT_0052c820 = 0x3d23d70abda3d70a;
  DAT_0052c830 = 0x3d23d70a3da3d70a;
  DAT_0052c838 = 0;
  DAT_0052c828 = 0;
  uRam000000000052c848 = 0xbf800000bf800000;
  _DAT_0052c840 = 0;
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

void _INIT_48(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052c858 = 0x3f8000003f800000;
  _DAT_0052c850 = 0x3eb4bc6a3b83126f;
  uRam000000000052c868 = 0x3f8000003f66e979;
  _DAT_0052c860 = 0x3f5ced9100000000;
  uRam000000000052c878 = 0x3f8000003f800000;
  _DAT_0052c870 = 0x3e23d70a3ed0e560;
  uRam000000000052c888 = 0x3f8000003f666666;
  _DAT_0052c880 = 0x3f800000;
  uRam000000000052c898 = 0x3f8000003e4ccccd;
  _DAT_0052c890 = 0x3f800000;
  uRam000000000052c8a8 = 0x3f80000000000000;
  _DAT_0052c8a0 = 0x3ec800003c800000;
  DAT_0052c8b0 = 0;
  DAT_0052c8b8 = 0;
  DAT_0052c8c8 = (undefined8 *)0x0;
  DAT_0052c8d0 = (undefined8 *)0x0;
  DAT_0052c8c0 = (undefined8 *)0x0;
  DAT_0052c8c0 = operator_new(0x40);
  DAT_0052c8c8 = DAT_0052c8c0 + 8;
  DAT_0052c8c0[1] = 0;
  *DAT_0052c8c0 = 0;
  DAT_0052c8c0[3] = 0;
  DAT_0052c8c0[2] = 0;
  DAT_0052c8c0[5] = 0;
  DAT_0052c8c0[4] = 0;
  DAT_0052c8c0[7] = 0;
  DAT_0052c8c0[6] = 0;
  DAT_0052c8d0 = DAT_0052c8c8;
  __cxa_atexit(FUN_002ca228,&DAT_0052c8c0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052c8f8 = auVar2._8_8_;
  _DAT_0052c8f0 = auVar2._0_8_;
  uRam000000000052c8e8 = 0x3f8000003f800000;
  _DAT_0052c8e0 = 0x3e24dd2f3ed0e560;
  uRam000000000052c908 = 0x3f00000000000000;
  _DAT_0052c900 = 0;
  uRam000000000052c918 = 0x3f0000003f800000;
  _DAT_0052c910 = 0x3f8000003f800000;
  uRam000000000052c928 = DAT_0020f620._8_8_;
  _DAT_0052c920 = (undefined8)DAT_0020f620;
  DAT_0052c938 = 0;
  DAT_0052c930 = 0x3dcccccd00000000;
  DAT_0052c940 = 0;
  DAT_0052c948 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  _DAT_0052c958 = uStack_38;
  _DAT_0052c950 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052c968 = uStack_38;
  _DAT_0052c960 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052c978 = 0x3f8000003f7afafb;
  _DAT_0052c970 = 0x3f6dedee3d50d0d1;
  uRam000000000052c988 = 0x3f8000003f7bfbfc;
  _DAT_0052c980 = 0x3e60e0e13eb4b4b5;
  uRam000000000052c998 = 0x3f8000003b808081;
  _DAT_0052c990 = 0x3f7afafb3f800000;
  _DAT_0052c9a8 = 0x3f8000003b808081;
  _DAT_0052c9a0 = 0x3f0787883f4dcdce;
  uRam000000000052c9b8 = 0x3f8000003f4bcbcc;
  _DAT_0052c9b0 = 0x3b8080813f37b7b8;
  uRam000000000052c9c8 = 0x3f8000003f800000;
  _DAT_0052c9c0 = 0x3b8080813f159596;
  DAT_0052c9d0 = 0x3d23d70abda3d70a;
  DAT_0052c9e0 = 0x3d23d70a3da3d70a;
  DAT_0052c9e8 = 0;
  DAT_0052c9d8 = 0;
  _DAT_0052c9f8 = 0xbf800000bf800000;
  _DAT_0052c9f0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00340e80  _INIT_49  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_49(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052ca58 = 0x3f8000003f800000;
  _DAT_0052ca50 = 0x3eb4bc6a3b83126f;
  uRam000000000052ca68 = 0x3f8000003f66e979;
  _DAT_0052ca60 = 0x3f5ced9100000000;
  uRam000000000052ca78 = 0x3f8000003f800000;
  _DAT_0052ca70 = 0x3e23d70a3ed0e560;
  uRam000000000052ca88 = 0x3f8000003f666666;
  _DAT_0052ca80 = 0x3f800000;
  uRam000000000052ca98 = 0x3f8000003e4ccccd;
  _DAT_0052ca90 = 0x3f800000;
  uRam000000000052caa8 = 0x3f80000000000000;
  _DAT_0052caa0 = 0x3ec800003c800000;
  DAT_0052cab0 = 0;
  DAT_0052cab8 = 0;
  DAT_0052cac8 = (undefined8 *)0x0;
  DAT_0052cad0 = (undefined8 *)0x0;
  DAT_0052cac0 = (undefined8 *)0x0;
  DAT_0052cac0 = operator_new(0x40);
  DAT_0052cac8 = DAT_0052cac0 + 8;
  DAT_0052cac0[1] = 0;
  *DAT_0052cac0 = 0;
  DAT_0052cac0[3] = 0;
  DAT_0052cac0[2] = 0;
  DAT_0052cac0[5] = 0;
  DAT_0052cac0[4] = 0;
  DAT_0052cac0[7] = 0;
  DAT_0052cac0[6] = 0;
  DAT_0052cad0 = DAT_0052cac8;
  __cxa_atexit(FUN_002ca228,&DAT_0052cac0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052caf8 = auVar2._8_8_;
  _DAT_0052caf0 = auVar2._0_8_;
  uRam000000000052cae8 = 0x3f8000003f800000;
  _DAT_0052cae0 = 0x3e24dd2f3ed0e560;
  uRam000000000052cb08 = 0x3f00000000000000;
  _DAT_0052cb00 = 0;
  uRam000000000052cb18 = 0x3f0000003f800000;
  _DAT_0052cb10 = 0x3f8000003f800000;
  uRam000000000052cb28 = DAT_0020f620._8_8_;
  _DAT_0052cb20 = (undefined8)DAT_0020f620;
  DAT_0052cb38 = 0;
  DAT_0052cb30 = 0x3dcccccd00000000;
  DAT_0052cb40 = 0;
  DAT_0052cb48 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  _DAT_0052cb58 = uStack_38;
  _DAT_0052cb50 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052cb68 = uStack_38;
  _DAT_0052cb60 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052cb78 = 0x3f8000003f7afafb;
  _DAT_0052cb70 = 0x3f6dedee3d50d0d1;
  uRam000000000052cb88 = 0x3f8000003f7bfbfc;
  _DAT_0052cb80 = 0x3e60e0e13eb4b4b5;
  _DAT_0052cb98 = 0x3f8000003b808081;
  _DAT_0052cb90 = 0x3f7afafb3f800000;
  uRam000000000052cba8 = 0x3f8000003b808081;
  _DAT_0052cba0 = 0x3f0787883f4dcdce;
  uRam000000000052cbb8 = 0x3f8000003f4bcbcc;
  _DAT_0052cbb0 = 0x3b8080813f37b7b8;
  uRam000000000052cbc8 = 0x3f8000003f800000;
  _DAT_0052cbc0 = 0x3b8080813f159596;
  DAT_0052cbd0 = 0x3d23d70abda3d70a;
  DAT_0052cbe0 = 0x3d23d70a3da3d70a;
  DAT_0052cbe8 = 0;
  DAT_0052cbd8 = 0;
  uRam000000000052cbf8 = 0xbf800000bf800000;
  _DAT_0052cbf0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ca884  _INIT_5  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_5(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 003412bc  _INIT_50  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_50(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052cc08 = 0x3f8000003f800000;
  _DAT_0052cc00 = 0x3eb4bc6a3b83126f;
  uRam000000000052cc18 = 0x3f8000003f66e979;
  _DAT_0052cc10 = 0x3f5ced9100000000;
  uRam000000000052cc28 = 0x3f8000003f800000;
  _DAT_0052cc20 = 0x3e23d70a3ed0e560;
  uRam000000000052cc38 = 0x3f8000003f666666;
  _DAT_0052cc30 = 0x3f800000;
  uRam000000000052cc48 = 0x3f8000003e4ccccd;
  _DAT_0052cc40 = 0x3f800000;
  uRam000000000052cc58 = 0x3f80000000000000;
  _DAT_0052cc50 = 0x3ec800003c800000;
  DAT_0052cc60 = 0;
  DAT_0052cc68 = 0;
  DAT_0052cc78 = (undefined8 *)0x0;
  DAT_0052cc80 = (undefined8 *)0x0;
  DAT_0052cc70 = (undefined8 *)0x0;
  DAT_0052cc70 = operator_new(0x40);
  DAT_0052cc78 = DAT_0052cc70 + 8;
  DAT_0052cc70[1] = 0;
  *DAT_0052cc70 = 0;
  DAT_0052cc70[3] = 0;
  DAT_0052cc70[2] = 0;
  DAT_0052cc70[5] = 0;
  DAT_0052cc70[4] = 0;
  DAT_0052cc70[7] = 0;
  DAT_0052cc70[6] = 0;
  DAT_0052cc80 = DAT_0052cc78;
  __cxa_atexit(FUN_002ca228,&DAT_0052cc70,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052cca8 = auVar2._8_8_;
  _DAT_0052cca0 = auVar2._0_8_;
  uRam000000000052cc98 = 0x3f8000003f800000;
  _DAT_0052cc90 = 0x3e24dd2f3ed0e560;
  uRam000000000052ccb8 = 0x3f00000000000000;
  _DAT_0052ccb0 = 0;
  uRam000000000052ccc8 = 0x3f0000003f800000;
  _DAT_0052ccc0 = 0x3f8000003f800000;
  uRam000000000052ccd8 = DAT_0020f620._8_8_;
  _DAT_0052ccd0 = (undefined8)DAT_0020f620;
  DAT_0052cce8 = 0;
  DAT_0052cce0 = 0x3dcccccd00000000;
  DAT_0052ccf0 = 0;
  DAT_0052ccf8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052cd08 = uStack_510;
  _DAT_0052cd00 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052cd18 = uStack_510;
  _DAT_0052cd10 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052cd28 = 0x3f8000003f7afafb;
  _DAT_0052cd20 = 0x3f6dedee3d50d0d1;
  uRam000000000052cd38 = 0x3f8000003f7bfbfc;
  _DAT_0052cd30 = 0x3e60e0e13eb4b4b5;
  _DAT_0052cd48 = 0x3f8000003b808081;
  _DAT_0052cd40 = 0x3f7afafb3f800000;
  uRam000000000052cd58 = 0x3f8000003b808081;
  _DAT_0052cd50 = 0x3f0787883f4dcdce;
  uRam000000000052cd68 = 0x3f8000003f4bcbcc;
  _DAT_0052cd60 = 0x3b8080813f37b7b8;
  uRam000000000052cd78 = 0x3f8000003f800000;
  _DAT_0052cd70 = 0x3b8080813f159596;
  DAT_0052cd80 = 0x3d23d70abda3d70a;
  DAT_0052cd90 = 0x3d23d70a3da3d70a;
  DAT_0052cd98 = 0;
  DAT_0052cd88 = 0;
  uRam000000000052cda8 = 0xbf800000bf800000;
  _DAT_0052cda0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052cdb0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052cdb0,&PTR_LOOP_005089e0);
  uRam000000000052cde8 = 0x3f8000003f7afafb;
  _DAT_0052cde0 = 0x3e9696973de8e8e9;
  uRam000000000052cdf8 = 0x3f8000003f66e6e7;
  _DAT_0052cdf0 = 0x3d9090913f6eeeef;
  DAT_0052ce00 = 0x3a83126fbca3d70a;
  DAT_0052ce08 = 0x3d23d70a00000000;
  DAT_0052ce10 = 0x3d4ccccd00000000;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00342790  _INIT_51  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_51(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052ce28 = 0x3f8000003f800000;
  _DAT_0052ce20 = 0x3eb4bc6a3b83126f;
  uRam000000000052ce38 = 0x3f8000003f66e979;
  _DAT_0052ce30 = 0x3f5ced9100000000;
  uRam000000000052ce48 = 0x3f8000003f800000;
  _DAT_0052ce40 = 0x3e23d70a3ed0e560;
  uRam000000000052ce58 = 0x3f8000003f666666;
  _DAT_0052ce50 = 0x3f800000;
  _DAT_0052ce68 = 0x3f8000003e4ccccd;
  _DAT_0052ce60 = 0x3f800000;
  uRam000000000052ce78 = 0x3f80000000000000;
  _DAT_0052ce70 = 0x3ec800003c800000;
  DAT_0052ce80 = 0;
  DAT_0052ce88 = 0;
  DAT_0052ce98 = (undefined8 *)0x0;
  DAT_0052cea0 = (undefined8 *)0x0;
  DAT_0052ce90 = (undefined8 *)0x0;
  DAT_0052ce90 = operator_new(0x40);
  DAT_0052ce98 = DAT_0052ce90 + 8;
  DAT_0052ce90[1] = 0;
  *DAT_0052ce90 = 0;
  DAT_0052ce90[3] = 0;
  DAT_0052ce90[2] = 0;
  DAT_0052ce90[5] = 0;
  DAT_0052ce90[4] = 0;
  DAT_0052ce90[7] = 0;
  DAT_0052ce90[6] = 0;
  DAT_0052cea0 = DAT_0052ce98;
  __cxa_atexit(FUN_002ca228,&DAT_0052ce90,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052cec8 = auVar2._8_8_;
  _DAT_0052cec0 = auVar2._0_8_;
  uRam000000000052ceb8 = 0x3f8000003f800000;
  _DAT_0052ceb0 = 0x3e24dd2f3ed0e560;
  uRam000000000052ced8 = 0x3f00000000000000;
  _DAT_0052ced0 = 0;
  uRam000000000052cee8 = 0x3f0000003f800000;
  _DAT_0052cee0 = 0x3f8000003f800000;
  uRam000000000052cef8 = DAT_0020f620._8_8_;
  _DAT_0052cef0 = (undefined8)DAT_0020f620;
  DAT_0052cf08 = 0;
  DAT_0052cf00 = 0x3dcccccd00000000;
  DAT_0052cf10 = 0;
  DAT_0052cf18 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052cf28 = uStack_510;
  _DAT_0052cf20 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052cf38 = uStack_510;
  _DAT_0052cf30 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052cf48 = 0x3f8000003f7afafb;
  _DAT_0052cf40 = 0x3f6dedee3d50d0d1;
  uRam000000000052cf58 = 0x3f8000003f7bfbfc;
  _DAT_0052cf50 = 0x3e60e0e13eb4b4b5;
  uRam000000000052cf68 = 0x3f8000003b808081;
  _DAT_0052cf60 = 0x3f7afafb3f800000;
  uRam000000000052cf78 = 0x3f8000003b808081;
  _DAT_0052cf70 = 0x3f0787883f4dcdce;
  uRam000000000052cf88 = 0x3f8000003f4bcbcc;
  _DAT_0052cf80 = 0x3b8080813f37b7b8;
  uRam000000000052cf98 = 0x3f8000003f800000;
  _DAT_0052cf90 = 0x3b8080813f159596;
  DAT_0052cfa0 = 0x3d23d70abda3d70a;
  DAT_0052cfb0 = 0x3d23d70a3da3d70a;
  DAT_0052cfb8 = 0;
  DAT_0052cfa8 = 0;
  uRam000000000052cfc8 = 0xbf800000bf800000;
  _DAT_0052cfc0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052cfd0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052cfd0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00342f34  _INIT_52  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_52(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052d008 = 0x3f8000003f800000;
  _DAT_0052d000 = 0x3eb4bc6a3b83126f;
  uRam000000000052d018 = 0x3f8000003f66e979;
  _DAT_0052d010 = 0x3f5ced9100000000;
  uRam000000000052d028 = 0x3f8000003f800000;
  _DAT_0052d020 = 0x3e23d70a3ed0e560;
  uRam000000000052d038 = 0x3f8000003f666666;
  _DAT_0052d030 = 0x3f800000;
  uRam000000000052d048 = 0x3f8000003e4ccccd;
  _DAT_0052d040 = 0x3f800000;
  uRam000000000052d058 = 0x3f80000000000000;
  _DAT_0052d050 = 0x3ec800003c800000;
  DAT_0052d060 = 0;
  DAT_0052d068 = 0;
  DAT_0052d078 = (undefined8 *)0x0;
  DAT_0052d080 = (undefined8 *)0x0;
  DAT_0052d070 = (undefined8 *)0x0;
  DAT_0052d070 = operator_new(0x40);
  DAT_0052d078 = DAT_0052d070 + 8;
  DAT_0052d070[1] = 0;
  *DAT_0052d070 = 0;
  DAT_0052d070[3] = 0;
  DAT_0052d070[2] = 0;
  DAT_0052d070[5] = 0;
  DAT_0052d070[4] = 0;
  DAT_0052d070[7] = 0;
  DAT_0052d070[6] = 0;
  DAT_0052d080 = DAT_0052d078;
  __cxa_atexit(FUN_002ca228,&DAT_0052d070,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052d0a8 = auVar2._8_8_;
  _DAT_0052d0a0 = auVar2._0_8_;
  uRam000000000052d098 = 0x3f8000003f800000;
  _DAT_0052d090 = 0x3e24dd2f3ed0e560;
  uRam000000000052d0b8 = 0x3f00000000000000;
  _DAT_0052d0b0 = 0;
  uRam000000000052d0c8 = 0x3f0000003f800000;
  _DAT_0052d0c0 = 0x3f8000003f800000;
  uRam000000000052d0d8 = DAT_0020f620._8_8_;
  _DAT_0052d0d0 = (undefined8)DAT_0020f620;
  DAT_0052d0e8 = 0;
  DAT_0052d0e0 = 0x3dcccccd00000000;
  DAT_0052d0f0 = 0;
  DAT_0052d0f8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d108 = uStack_510;
  _DAT_0052d100 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d118 = uStack_510;
  _DAT_0052d110 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d128 = 0x3f8000003f7afafb;
  _DAT_0052d120 = 0x3f6dedee3d50d0d1;
  uRam000000000052d138 = 0x3f8000003f7bfbfc;
  _DAT_0052d130 = 0x3e60e0e13eb4b4b5;
  uRam000000000052d148 = 0x3f8000003b808081;
  _DAT_0052d140 = 0x3f7afafb3f800000;
  uRam000000000052d158 = 0x3f8000003b808081;
  _DAT_0052d150 = 0x3f0787883f4dcdce;
  uRam000000000052d168 = 0x3f8000003f4bcbcc;
  _DAT_0052d160 = 0x3b8080813f37b7b8;
  uRam000000000052d178 = 0x3f8000003f800000;
  _DAT_0052d170 = 0x3b8080813f159596;
  uRam000000000052d1a8 = 0xbf800000bf800000;
  _DAT_0052d1a0 = 0;
  uRam000000000052d1b8 = 0x3f8000003f7afafb;
  _DAT_0052d1b0 = 0x3e9696973de8e8e9;
  uRam000000000052d1c8 = 0x3f8000003f66e6e7;
  _DAT_0052d1c0 = 0x3d9090913f6eeeef;
  DAT_0052d1d0 = 0x3a83126fbca3d70a;
  DAT_0052d180 = 0x3d23d70abda3d70a;
  DAT_0052d1d8 = 0x3d23d70a00000000;
  DAT_0052d190 = 0x3d23d70a3da3d70a;
  DAT_0052d198 = 0;
  DAT_0052d188 = 0;
  DAT_0052d1e0 = 0x3d4ccccd00000000;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052d1e8,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d1e8,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034db1c  _INIT_53  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_53(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052d248 = 0x3f8000003f800000;
  _DAT_0052d240 = 0x3eb4bc6a3b83126f;
  uRam000000000052d258 = 0x3f8000003f66e979;
  _DAT_0052d250 = 0x3f5ced9100000000;
  uRam000000000052d268 = 0x3f8000003f800000;
  _DAT_0052d260 = 0x3e23d70a3ed0e560;
  uRam000000000052d278 = 0x3f8000003f666666;
  _DAT_0052d270 = 0x3f800000;
  uRam000000000052d288 = 0x3f8000003e4ccccd;
  _DAT_0052d280 = 0x3f800000;
  uRam000000000052d298 = 0x3f80000000000000;
  _DAT_0052d290 = 0x3ec800003c800000;
  DAT_0052d2a0 = 0;
  DAT_0052d2a8 = 0;
  DAT_0052d2b8 = (undefined8 *)0x0;
  DAT_0052d2c0 = (undefined8 *)0x0;
  DAT_0052d2b0 = (undefined8 *)0x0;
  DAT_0052d2b0 = operator_new(0x40);
  DAT_0052d2b8 = DAT_0052d2b0 + 8;
  DAT_0052d2b0[1] = 0;
  *DAT_0052d2b0 = 0;
  DAT_0052d2b0[3] = 0;
  DAT_0052d2b0[2] = 0;
  DAT_0052d2b0[5] = 0;
  DAT_0052d2b0[4] = 0;
  DAT_0052d2b0[7] = 0;
  DAT_0052d2b0[6] = 0;
  DAT_0052d2c0 = DAT_0052d2b8;
  __cxa_atexit(FUN_002ca228,&DAT_0052d2b0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052d2e8 = auVar2._8_8_;
  _DAT_0052d2e0 = auVar2._0_8_;
  uRam000000000052d2d8 = 0x3f8000003f800000;
  _DAT_0052d2d0 = 0x3e24dd2f3ed0e560;
  uRam000000000052d2f8 = 0x3f00000000000000;
  _DAT_0052d2f0 = 0;
  uRam000000000052d308 = 0x3f0000003f800000;
  _DAT_0052d300 = 0x3f8000003f800000;
  uRam000000000052d318 = DAT_0020f620._8_8_;
  _DAT_0052d310 = (undefined8)DAT_0020f620;
  DAT_0052d328 = 0;
  DAT_0052d320 = 0x3dcccccd00000000;
  DAT_0052d330 = 0;
  DAT_0052d338 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d348 = uStack_510;
  _DAT_0052d340 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d358 = uStack_510;
  _DAT_0052d350 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d368 = 0x3f8000003f7afafb;
  _DAT_0052d360 = 0x3f6dedee3d50d0d1;
  uRam000000000052d378 = 0x3f8000003f7bfbfc;
  _DAT_0052d370 = 0x3e60e0e13eb4b4b5;
  uRam000000000052d388 = 0x3f8000003b808081;
  _DAT_0052d380 = 0x3f7afafb3f800000;
  uRam000000000052d398 = 0x3f8000003b808081;
  _DAT_0052d390 = 0x3f0787883f4dcdce;
  uRam000000000052d3a8 = 0x3f8000003f4bcbcc;
  _DAT_0052d3a0 = 0x3b8080813f37b7b8;
  uRam000000000052d3b8 = 0x3f8000003f800000;
  _DAT_0052d3b0 = 0x3b8080813f159596;
  DAT_0052d3c0 = 0x3d23d70abda3d70a;
  DAT_0052d3d0 = 0x3d23d70a3da3d70a;
  DAT_0052d3d8 = 0;
  DAT_0052d3c8 = 0;
  uRam000000000052d3e8 = 0xbf800000bf800000;
  _DAT_0052d3e0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052d3f0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d3f0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00358e70  _INIT_54  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_54(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052d428 = 0x3f8000003f800000;
  _DAT_0052d420 = 0x3eb4bc6a3b83126f;
  uRam000000000052d438 = 0x3f8000003f66e979;
  _DAT_0052d430 = 0x3f5ced9100000000;
  _DAT_0052d448 = 0x3f8000003f800000;
  _DAT_0052d440 = 0x3e23d70a3ed0e560;
  uRam000000000052d458 = 0x3f8000003f666666;
  _DAT_0052d450 = 0x3f800000;
  uRam000000000052d468 = 0x3f8000003e4ccccd;
  _DAT_0052d460 = 0x3f800000;
  uRam000000000052d478 = 0x3f80000000000000;
  _DAT_0052d470 = 0x3ec800003c800000;
  DAT_0052d480 = 0;
  DAT_0052d488 = 0;
  DAT_0052d498 = (undefined8 *)0x0;
  DAT_0052d4a0 = (undefined8 *)0x0;
  DAT_0052d490 = (undefined8 *)0x0;
  DAT_0052d490 = operator_new(0x40);
  DAT_0052d498 = DAT_0052d490 + 8;
  DAT_0052d490[1] = 0;
  *DAT_0052d490 = 0;
  DAT_0052d490[3] = 0;
  DAT_0052d490[2] = 0;
  DAT_0052d490[5] = 0;
  DAT_0052d490[4] = 0;
  DAT_0052d490[7] = 0;
  DAT_0052d490[6] = 0;
  DAT_0052d4a0 = DAT_0052d498;
  __cxa_atexit(FUN_002ca228,&DAT_0052d490,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052d4c8 = auVar2._8_8_;
  _DAT_0052d4c0 = auVar2._0_8_;
  _DAT_0052d4b8 = 0x3f8000003f800000;
  _DAT_0052d4b0 = 0x3e24dd2f3ed0e560;
  uRam000000000052d4d8 = 0x3f00000000000000;
  _DAT_0052d4d0 = 0;
  uRam000000000052d4e8 = 0x3f0000003f800000;
  _DAT_0052d4e0 = 0x3f8000003f800000;
  uRam000000000052d4f8 = DAT_0020f620._8_8_;
  _DAT_0052d4f0 = (undefined8)DAT_0020f620;
  DAT_0052d508 = 0;
  DAT_0052d500 = 0x3dcccccd00000000;
  DAT_0052d510 = 0;
  DAT_0052d518 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d528 = uStack_510;
  _DAT_0052d520 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d538 = uStack_510;
  _DAT_0052d530 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d548 = 0x3f8000003f7afafb;
  _DAT_0052d540 = 0x3f6dedee3d50d0d1;
  uRam000000000052d558 = 0x3f8000003f7bfbfc;
  _DAT_0052d550 = 0x3e60e0e13eb4b4b5;
  uRam000000000052d568 = 0x3f8000003b808081;
  _DAT_0052d560 = 0x3f7afafb3f800000;
  uRam000000000052d578 = 0x3f8000003b808081;
  _DAT_0052d570 = 0x3f0787883f4dcdce;
  uRam000000000052d588 = 0x3f8000003f4bcbcc;
  _DAT_0052d580 = 0x3b8080813f37b7b8;
  uRam000000000052d598 = 0x3f8000003f800000;
  _DAT_0052d590 = 0x3b8080813f159596;
  DAT_0052d5a0 = 0x3d23d70abda3d70a;
  DAT_0052d5b0 = 0x3d23d70a3da3d70a;
  DAT_0052d5b8 = 0;
  DAT_0052d5a8 = 0;
  uRam000000000052d5c8 = 0xbf800000bf800000;
  _DAT_0052d5c0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052d5d0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d5d0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035bd94  _INIT_55  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_55(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  _DAT_0052d608 = 0x3f8000003f800000;
  _DAT_0052d600 = 0x3eb4bc6a3b83126f;
  uRam000000000052d618 = 0x3f8000003f66e979;
  _DAT_0052d610 = 0x3f5ced9100000000;
  uRam000000000052d628 = 0x3f8000003f800000;
  _DAT_0052d620 = 0x3e23d70a3ed0e560;
  uRam000000000052d638 = 0x3f8000003f666666;
  _DAT_0052d630 = 0x3f800000;
  uRam000000000052d648 = 0x3f8000003e4ccccd;
  _DAT_0052d640 = 0x3f800000;
  uRam000000000052d658 = 0x3f80000000000000;
  _DAT_0052d650 = 0x3ec800003c800000;
  DAT_0052d660 = 0;
  DAT_0052d668 = 0;
  DAT_0052d678 = (undefined8 *)0x0;
  DAT_0052d680 = (undefined8 *)0x0;
  DAT_0052d670 = (undefined8 *)0x0;
  DAT_0052d670 = operator_new(0x40);
  DAT_0052d678 = DAT_0052d670 + 8;
  DAT_0052d670[1] = 0;
  *DAT_0052d670 = 0;
  DAT_0052d670[3] = 0;
  DAT_0052d670[2] = 0;
  DAT_0052d670[5] = 0;
  DAT_0052d670[4] = 0;
  DAT_0052d670[7] = 0;
  DAT_0052d670[6] = 0;
  DAT_0052d680 = DAT_0052d678;
  __cxa_atexit(FUN_002ca228,&DAT_0052d670,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052d6a8 = auVar2._8_8_;
  _DAT_0052d6a0 = auVar2._0_8_;
  uRam000000000052d698 = 0x3f8000003f800000;
  _DAT_0052d690 = 0x3e24dd2f3ed0e560;
  uRam000000000052d6b8 = 0x3f00000000000000;
  _DAT_0052d6b0 = 0;
  uRam000000000052d6c8 = 0x3f0000003f800000;
  _DAT_0052d6c0 = 0x3f8000003f800000;
  uRam000000000052d6d8 = DAT_0020f620._8_8_;
  _DAT_0052d6d0 = (undefined8)DAT_0020f620;
  DAT_0052d6e8 = 0;
  DAT_0052d6e0 = 0x3dcccccd00000000;
  DAT_0052d6f0 = 0;
  DAT_0052d6f8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d708 = uStack_510;
  _DAT_0052d700 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d718 = uStack_510;
  _DAT_0052d710 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d728 = 0x3f8000003f7afafb;
  _DAT_0052d720 = 0x3f6dedee3d50d0d1;
  uRam000000000052d738 = 0x3f8000003f7bfbfc;
  _DAT_0052d730 = 0x3e60e0e13eb4b4b5;
  uRam000000000052d748 = 0x3f8000003b808081;
  _DAT_0052d740 = 0x3f7afafb3f800000;
  uRam000000000052d758 = 0x3f8000003b808081;
  _DAT_0052d750 = 0x3f0787883f4dcdce;
  uRam000000000052d768 = 0x3f8000003f4bcbcc;
  _DAT_0052d760 = 0x3b8080813f37b7b8;
  uRam000000000052d778 = 0x3f8000003f800000;
  _DAT_0052d770 = 0x3b8080813f159596;
  DAT_0052d780 = 0x3d23d70abda3d70a;
  DAT_0052d790 = 0x3d23d70a3da3d70a;
  DAT_0052d798 = 0;
  DAT_0052d788 = 0;
  uRam000000000052d7a8 = 0xbf800000bf800000;
  _DAT_0052d7a0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052d7b0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d7b0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035d498  _INIT_56  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_56(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052d7e8 = 0x3f8000003f800000;
  _DAT_0052d7e0 = 0x3eb4bc6a3b83126f;
  uRam000000000052d7f8 = 0x3f8000003f66e979;
  _DAT_0052d7f0 = 0x3f5ced9100000000;
  uRam000000000052d808 = 0x3f8000003f800000;
  _DAT_0052d800 = 0x3e23d70a3ed0e560;
  uRam000000000052d818 = 0x3f8000003f666666;
  _DAT_0052d810 = 0x3f800000;
  uRam000000000052d828 = 0x3f8000003e4ccccd;
  _DAT_0052d820 = 0x3f800000;
  uRam000000000052d838 = 0x3f80000000000000;
  _DAT_0052d830 = 0x3ec800003c800000;
  DAT_0052d840 = 0;
  DAT_0052d848 = 0;
  DAT_0052d858 = (undefined8 *)0x0;
  DAT_0052d860 = (undefined8 *)0x0;
  DAT_0052d850 = (undefined8 *)0x0;
  DAT_0052d850 = operator_new(0x40);
  DAT_0052d858 = DAT_0052d850 + 8;
  DAT_0052d850[1] = 0;
  *DAT_0052d850 = 0;
  DAT_0052d850[3] = 0;
  DAT_0052d850[2] = 0;
  DAT_0052d850[5] = 0;
  DAT_0052d850[4] = 0;
  DAT_0052d850[7] = 0;
  DAT_0052d850[6] = 0;
  DAT_0052d860 = DAT_0052d858;
  __cxa_atexit(FUN_002ca228,&DAT_0052d850,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052d888 = auVar2._8_8_;
  _DAT_0052d880 = auVar2._0_8_;
  uRam000000000052d878 = 0x3f8000003f800000;
  _DAT_0052d870 = 0x3e24dd2f3ed0e560;
  uRam000000000052d898 = 0x3f00000000000000;
  _DAT_0052d890 = 0;
  uRam000000000052d8a8 = 0x3f0000003f800000;
  _DAT_0052d8a0 = 0x3f8000003f800000;
  uRam000000000052d8b8 = DAT_0020f620._8_8_;
  _DAT_0052d8b0 = (undefined8)DAT_0020f620;
  DAT_0052d8c8 = 0;
  DAT_0052d8c0 = 0x3dcccccd00000000;
  DAT_0052d8d0 = 0;
  DAT_0052d8d8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d8e8 = uStack_510;
  _DAT_0052d8e0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052d8f8 = uStack_510;
  _DAT_0052d8f0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052d908 = 0x3f8000003f7afafb;
  _DAT_0052d900 = 0x3f6dedee3d50d0d1;
  uRam000000000052d918 = 0x3f8000003f7bfbfc;
  _DAT_0052d910 = 0x3e60e0e13eb4b4b5;
  uRam000000000052d928 = 0x3f8000003b808081;
  _DAT_0052d920 = 0x3f7afafb3f800000;
  uRam000000000052d938 = 0x3f8000003b808081;
  _DAT_0052d930 = 0x3f0787883f4dcdce;
  uRam000000000052d948 = 0x3f8000003f4bcbcc;
  _DAT_0052d940 = 0x3b8080813f37b7b8;
  uRam000000000052d958 = 0x3f8000003f800000;
  _DAT_0052d950 = 0x3b8080813f159596;
  DAT_0052d960 = 0x3d23d70abda3d70a;
  DAT_0052d970 = 0x3d23d70a3da3d70a;
  DAT_0052d978 = 0;
  DAT_0052d968 = 0;
  uRam000000000052d988 = 0xbf800000bf800000;
  _DAT_0052d980 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052d990,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d990,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035f130  _INIT_57  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_57(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052d9b8,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052d9b8,&PTR_LOOP_005089e0);
  uRam000000000052d9e8 = 0x3f8000003f800000;
  _DAT_0052d9e0 = 0x3eb4bc6a3b83126f;
  uRam000000000052d9f8 = 0x3f8000003f66e979;
  _DAT_0052d9f0 = 0x3f5ced9100000000;
  uRam000000000052da08 = 0x3f8000003f800000;
  _DAT_0052da00 = 0x3e23d70a3ed0e560;
  uRam000000000052da18 = 0x3f8000003f666666;
  _DAT_0052da10 = 0x3f800000;
  uRam000000000052da28 = 0x3f8000003e4ccccd;
  _DAT_0052da20 = 0x3f800000;
  DAT_0052da40 = 0;
  DAT_0052da48 = 0;
  uRam000000000052da38 = 0x3f80000000000000;
  _DAT_0052da30 = 0x3ec800003c800000;
  DAT_0052da58 = (undefined8 *)0x0;
  DAT_0052da60 = (undefined8 *)0x0;
  DAT_0052da50 = (undefined8 *)0x0;
  DAT_0052da50 = operator_new(0x40);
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
  __cxa_atexit(FUN_002ca228,&DAT_0052da50,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052da88 = auVar2._8_8_;
  _DAT_0052da80 = auVar2._0_8_;
  uRam000000000052da78 = 0x3f8000003f800000;
  _DAT_0052da70 = 0x3e24dd2f3ed0e560;
  uRam000000000052da98 = 0x3f00000000000000;
  _DAT_0052da90 = 0;
  uRam000000000052daa8 = 0x3f0000003f800000;
  _DAT_0052daa0 = 0x3f8000003f800000;
  uRam000000000052dab8 = DAT_0020f620._8_8_;
  _DAT_0052dab0 = (undefined8)DAT_0020f620;
  DAT_0052dac8 = 0;
  DAT_0052dac0 = 0x3dcccccd00000000;
  DAT_0052dad0 = 0;
  DAT_0052dad8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052dae8 = uStack_510;
  _DAT_0052dae0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052daf8 = uStack_510;
  _DAT_0052daf0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052db08 = 0x3f8000003f7afafb;
  _DAT_0052db00 = 0x3f6dedee3d50d0d1;
  uRam000000000052db18 = 0x3f8000003f7bfbfc;
  _DAT_0052db10 = 0x3e60e0e13eb4b4b5;
  uRam000000000052db28 = 0x3f8000003b808081;
  _DAT_0052db20 = 0x3f7afafb3f800000;
  uRam000000000052db38 = 0x3f8000003b808081;
  _DAT_0052db30 = 0x3f0787883f4dcdce;
  uRam000000000052db48 = 0x3f8000003f4bcbcc;
  _DAT_0052db40 = 0x3b8080813f37b7b8;
  uRam000000000052db58 = 0x3f8000003f800000;
  _DAT_0052db50 = 0x3b8080813f159596;
  DAT_0052db60 = 0x3d23d70abda3d70a;
  DAT_0052db70 = 0x3d23d70a3da3d70a;
  DAT_0052db78 = 0;
  DAT_0052db68 = 0;
  uRam000000000052db88 = 0xbf800000bf800000;
  _DAT_0052db80 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00365abc  _INIT_58  size=68

void _INIT_58(void)

{
  byte bVar1;
  
  if ((DAT_0052de10 & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel
                      ((Channel *)&PTR_s_GuardianSceneRecoveryMgr_00526af8);
    DAT_0052de08 = bVar1 & 1;
    DAT_0052de10 = 1;
  }
  return;
}


// ==== 003657d4  _INIT_59  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_59(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052dc38 = 0x3f8000003f800000;
  _DAT_0052dc30 = 0x3eb4bc6a3b83126f;
  uRam000000000052dc48 = 0x3f8000003f66e979;
  _DAT_0052dc40 = 0x3f5ced9100000000;
  uRam000000000052dc58 = 0x3f8000003f800000;
  _DAT_0052dc50 = 0x3e23d70a3ed0e560;
  uRam000000000052dc68 = 0x3f8000003f666666;
  _DAT_0052dc60 = 0x3f800000;
  uRam000000000052dc78 = 0x3f8000003e4ccccd;
  _DAT_0052dc70 = 0x3f800000;
  _DAT_0052dc88 = 0x3f80000000000000;
  _DAT_0052dc80 = 0x3ec800003c800000;
  DAT_0052dc90 = 0;
  DAT_0052dc98 = 0;
  DAT_0052dca8 = (undefined8 *)0x0;
  DAT_0052dcb0 = (undefined8 *)0x0;
  DAT_0052dca0 = (undefined8 *)0x0;
  DAT_0052dca0 = operator_new(0x40);
  DAT_0052dca8 = DAT_0052dca0 + 8;
  DAT_0052dca0[1] = 0;
  *DAT_0052dca0 = 0;
  DAT_0052dca0[3] = 0;
  DAT_0052dca0[2] = 0;
  DAT_0052dca0[5] = 0;
  DAT_0052dca0[4] = 0;
  DAT_0052dca0[7] = 0;
  DAT_0052dca0[6] = 0;
  DAT_0052dcb0 = DAT_0052dca8;
  __cxa_atexit(FUN_002ca228,&DAT_0052dca0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  _DAT_0052dcd8 = auVar2._8_8_;
  _DAT_0052dcd0 = auVar2._0_8_;
  uRam000000000052dcc8 = 0x3f8000003f800000;
  _DAT_0052dcc0 = 0x3e24dd2f3ed0e560;
  uRam000000000052dce8 = 0x3f00000000000000;
  _DAT_0052dce0 = 0;
  uRam000000000052dcf8 = 0x3f0000003f800000;
  _DAT_0052dcf0 = 0x3f8000003f800000;
  uRam000000000052dd08 = DAT_0020f620._8_8_;
  _DAT_0052dd00 = (undefined8)DAT_0020f620;
  DAT_0052dd18 = 0;
  DAT_0052dd10 = 0x3dcccccd00000000;
  DAT_0052dd20 = 0;
  DAT_0052dd28 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052dd38 = uStack_510;
  _DAT_0052dd30 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052dd48 = uStack_510;
  _DAT_0052dd40 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052dd58 = 0x3f8000003f7afafb;
  _DAT_0052dd50 = 0x3f6dedee3d50d0d1;
  uRam000000000052dd68 = 0x3f8000003f7bfbfc;
  _DAT_0052dd60 = 0x3e60e0e13eb4b4b5;
  uRam000000000052dd78 = 0x3f8000003b808081;
  _DAT_0052dd70 = 0x3f7afafb3f800000;
  uRam000000000052dd88 = 0x3f8000003b808081;
  _DAT_0052dd80 = 0x3f0787883f4dcdce;
  uRam000000000052dd98 = 0x3f8000003f4bcbcc;
  _DAT_0052dd90 = 0x3b8080813f37b7b8;
  uRam000000000052dda8 = 0x3f8000003f800000;
  _DAT_0052dda0 = 0x3b8080813f159596;
  DAT_0052ddb0 = 0x3d23d70abda3d70a;
  DAT_0052ddc0 = 0x3d23d70a3da3d70a;
  DAT_0052ddc8 = 0;
  DAT_0052ddb8 = 0;
  _DAT_0052ddd8 = 0xbf800000bf800000;
  _DAT_0052ddd0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052dde0,&local_518,0x27);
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

void _INIT_60(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052de28 = 0x3f8000003f800000;
  _DAT_0052de20 = 0x3eb4bc6a3b83126f;
  uRam000000000052de38 = 0x3f8000003f66e979;
  _DAT_0052de30 = 0x3f5ced9100000000;
  uRam000000000052de48 = 0x3f8000003f800000;
  _DAT_0052de40 = 0x3e23d70a3ed0e560;
  uRam000000000052de58 = 0x3f8000003f666666;
  _DAT_0052de50 = 0x3f800000;
  uRam000000000052de68 = 0x3f8000003e4ccccd;
  _DAT_0052de60 = 0x3f800000;
  uRam000000000052de78 = 0x3f80000000000000;
  _DAT_0052de70 = 0x3ec800003c800000;
  DAT_0052de80 = 0;
  DAT_0052de88 = 0;
  DAT_0052de98 = (undefined8 *)0x0;
  DAT_0052dea0 = (undefined8 *)0x0;
  DAT_0052de90 = (undefined8 *)0x0;
  DAT_0052de90 = operator_new(0x40);
  DAT_0052de98 = DAT_0052de90 + 8;
  DAT_0052de90[1] = 0;
  *DAT_0052de90 = 0;
  DAT_0052de90[3] = 0;
  DAT_0052de90[2] = 0;
  DAT_0052de90[5] = 0;
  DAT_0052de90[4] = 0;
  DAT_0052de90[7] = 0;
  DAT_0052de90[6] = 0;
  DAT_0052dea0 = DAT_0052de98;
  __cxa_atexit(FUN_002ca228,&DAT_0052de90,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052dec8 = auVar2._8_8_;
  _DAT_0052dec0 = auVar2._0_8_;
  uRam000000000052deb8 = 0x3f8000003f800000;
  _DAT_0052deb0 = 0x3e24dd2f3ed0e560;
  uRam000000000052ded8 = 0x3f00000000000000;
  _DAT_0052ded0 = 0;
  _DAT_0052dee8 = 0x3f0000003f800000;
  _DAT_0052dee0 = 0x3f8000003f800000;
  _DAT_0052def8 = DAT_0020f620._8_8_;
  _DAT_0052def0 = (undefined8)DAT_0020f620;
  DAT_0052df08 = 0;
  DAT_0052df00 = 0x3dcccccd00000000;
  DAT_0052df10 = 0;
  DAT_0052df18 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052df28 = uStack_510;
  _DAT_0052df20 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052df38 = uStack_510;
  _DAT_0052df30 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052df48 = 0x3f8000003f7afafb;
  _DAT_0052df40 = 0x3f6dedee3d50d0d1;
  uRam000000000052df58 = 0x3f8000003f7bfbfc;
  _DAT_0052df50 = 0x3e60e0e13eb4b4b5;
  uRam000000000052df68 = 0x3f8000003b808081;
  _DAT_0052df60 = 0x3f7afafb3f800000;
  uRam000000000052df78 = 0x3f8000003b808081;
  _DAT_0052df70 = 0x3f0787883f4dcdce;
  uRam000000000052df88 = 0x3f8000003f4bcbcc;
  _DAT_0052df80 = 0x3b8080813f37b7b8;
  uRam000000000052df98 = 0x3f8000003f800000;
  _DAT_0052df90 = 0x3b8080813f159596;
  uRam000000000052dfc8 = 0xbf800000bf800000;
  _DAT_0052dfc0 = 0;
  uRam000000000052dfd8 = 0x3f8000003f7afafb;
  _DAT_0052dfd0 = 0x3e9696973de8e8e9;
  uRam000000000052dfe8 = 0x3f8000003f66e6e7;
  _DAT_0052dfe0 = 0x3d9090913f6eeeef;
  DAT_0052dff0 = 0x3a83126fbca3d70a;
  DAT_0052dfa0 = 0x3d23d70abda3d70a;
  DAT_0052dff8 = 0x3d23d70a00000000;
  DAT_0052dfb0 = 0x3d23d70a3da3d70a;
  DAT_0052dfb8 = 0;
  DAT_0052dfa8 = 0;
  DAT_0052e000 = 0x3d4ccccd00000000;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052e008,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e008,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036bf14  _INIT_61  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_61(void)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = tpidr_el0;
  uRam000000000052e038 = 0x3f8000003f800000;
  _DAT_0052e030 = 0x3eb4bc6a3b83126f;
  uRam000000000052e048 = 0x3f8000003f66e979;
  _DAT_0052e040 = 0x3f5ced9100000000;
  uRam000000000052e058 = 0x3f8000003f800000;
  _DAT_0052e050 = 0x3e23d70a3ed0e560;
  uRam000000000052e068 = 0x3f8000003f666666;
  _DAT_0052e060 = 0x3f800000;
  _DAT_0052e078 = 0x3f8000003e4ccccd;
  _DAT_0052e070 = 0x3f800000;
  uRam000000000052e088 = 0x3f80000000000000;
  _DAT_0052e080 = 0x3ec800003c800000;
  DAT_0052e090 = 0;
  DAT_0052e098 = 0;
  DAT_0052e0a8 = (undefined8 *)0x0;
  DAT_0052e0b0 = (undefined8 *)0x0;
  DAT_0052e0a0 = (undefined8 *)0x0;
  DAT_0052e0a0 = operator_new(0x40);
  DAT_0052e0a8 = DAT_0052e0a0 + 8;
  DAT_0052e0a0[1] = 0;
  *DAT_0052e0a0 = 0;
  DAT_0052e0a0[3] = 0;
  DAT_0052e0a0[2] = 0;
  DAT_0052e0a0[5] = 0;
  DAT_0052e0a0[4] = 0;
  DAT_0052e0a0[7] = 0;
  DAT_0052e0a0[6] = 0;
  DAT_0052e0b0 = DAT_0052e0a8;
  __cxa_atexit(FUN_002ca228,&DAT_0052e0a0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052e0d8 = auVar2._8_8_;
  _DAT_0052e0d0 = auVar2._0_8_;
  FUN_00506214(&DAT_0052e000,0x3e24dd2f3ed0e560,_DAT_0020f570);
  return;
}


// ==== 0036c838  _INIT_62  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_62(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052e248 = 0x3f8000003f800000;
  _DAT_0052e240 = 0x3eb4bc6a3b83126f;
  uRam000000000052e258 = 0x3f8000003f66e979;
  _DAT_0052e250 = 0x3f5ced9100000000;
  uRam000000000052e268 = 0x3f8000003f800000;
  _DAT_0052e260 = 0x3e23d70a3ed0e560;
  uRam000000000052e278 = 0x3f8000003f666666;
  _DAT_0052e270 = 0x3f800000;
  uRam000000000052e288 = 0x3f8000003e4ccccd;
  _DAT_0052e280 = 0x3f800000;
  uRam000000000052e298 = 0x3f80000000000000;
  _DAT_0052e290 = 0x3ec800003c800000;
  DAT_0052e2a0 = 0;
  DAT_0052e2a8 = 0;
  DAT_0052e2b8 = (undefined8 *)0x0;
  DAT_0052e2c0 = (undefined8 *)0x0;
  DAT_0052e2b0 = (undefined8 *)0x0;
  DAT_0052e2b0 = operator_new(0x40);
  DAT_0052e2b8 = DAT_0052e2b0 + 8;
  DAT_0052e2b0[1] = 0;
  *DAT_0052e2b0 = 0;
  DAT_0052e2b0[3] = 0;
  DAT_0052e2b0[2] = 0;
  DAT_0052e2b0[5] = 0;
  DAT_0052e2b0[4] = 0;
  DAT_0052e2b0[7] = 0;
  DAT_0052e2b0[6] = 0;
  DAT_0052e2c0 = DAT_0052e2b8;
  __cxa_atexit(FUN_002ca228,&DAT_0052e2b0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052e2e8 = auVar2._8_8_;
  _DAT_0052e2e0 = auVar2._0_8_;
  uRam000000000052e2d8 = 0x3f8000003f800000;
  _DAT_0052e2d0 = 0x3e24dd2f3ed0e560;
  uRam000000000052e2f8 = 0x3f00000000000000;
  _DAT_0052e2f0 = 0;
  uRam000000000052e308 = 0x3f0000003f800000;
  _DAT_0052e300 = 0x3f8000003f800000;
  uRam000000000052e318 = DAT_0020f620._8_8_;
  _DAT_0052e310 = (undefined8)DAT_0020f620;
  DAT_0052e328 = 0;
  DAT_0052e320 = 0x3dcccccd00000000;
  DAT_0052e330 = 0;
  DAT_0052e338 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e348 = uStack_510;
  _DAT_0052e340 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e358 = uStack_510;
  _DAT_0052e350 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052e368 = 0x3f8000003f7afafb;
  _DAT_0052e360 = 0x3f6dedee3d50d0d1;
  uRam000000000052e378 = 0x3f8000003f7bfbfc;
  _DAT_0052e370 = 0x3e60e0e13eb4b4b5;
  uRam000000000052e388 = 0x3f8000003b808081;
  _DAT_0052e380 = 0x3f7afafb3f800000;
  uRam000000000052e398 = 0x3f8000003b808081;
  _DAT_0052e390 = 0x3f0787883f4dcdce;
  uRam000000000052e3a8 = 0x3f8000003f4bcbcc;
  _DAT_0052e3a0 = 0x3b8080813f37b7b8;
  uRam000000000052e3b8 = 0x3f8000003f800000;
  _DAT_0052e3b0 = 0x3b8080813f159596;
  uRam000000000052e3e8 = 0xbf800000bf800000;
  _DAT_0052e3e0 = 0;
  uRam000000000052e3f8 = 0x3f8000003f7afafb;
  _DAT_0052e3f0 = 0x3e9696973de8e8e9;
  uRam000000000052e408 = 0x3f8000003f66e6e7;
  _DAT_0052e400 = 0x3d9090913f6eeeef;
  DAT_0052e410 = 0x3a83126fbca3d70a;
  DAT_0052e3c0 = 0x3d23d70abda3d70a;
  DAT_0052e418 = 0x3d23d70a00000000;
  DAT_0052e3d0 = 0x3d23d70a3da3d70a;
  DAT_0052e3d8 = 0;
  DAT_0052e3c8 = 0;
  DAT_0052e420 = 0x3d4ccccd00000000;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052e428,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e428,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036dd40  _INIT_63  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_63(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052e458 = 0x3f8000003f800000;
  _DAT_0052e450 = 0x3eb4bc6a3b83126f;
  uRam000000000052e468 = 0x3f8000003f66e979;
  _DAT_0052e460 = 0x3f5ced9100000000;
  uRam000000000052e478 = 0x3f8000003f800000;
  _DAT_0052e470 = 0x3e23d70a3ed0e560;
  uRam000000000052e488 = 0x3f8000003f666666;
  _DAT_0052e480 = 0x3f800000;
  uRam000000000052e498 = 0x3f8000003e4ccccd;
  _DAT_0052e490 = 0x3f800000;
  uRam000000000052e4a8 = 0x3f80000000000000;
  _DAT_0052e4a0 = 0x3ec800003c800000;
  DAT_0052e4b0 = 0;
  DAT_0052e4b8 = 0;
  DAT_0052e4c8 = (undefined8 *)0x0;
  DAT_0052e4d0 = (undefined8 *)0x0;
  DAT_0052e4c0 = (undefined8 *)0x0;
  DAT_0052e4c0 = operator_new(0x40);
  DAT_0052e4c8 = DAT_0052e4c0 + 8;
  DAT_0052e4c0[1] = 0;
  *DAT_0052e4c0 = 0;
  DAT_0052e4c0[3] = 0;
  DAT_0052e4c0[2] = 0;
  DAT_0052e4c0[5] = 0;
  DAT_0052e4c0[4] = 0;
  DAT_0052e4c0[7] = 0;
  DAT_0052e4c0[6] = 0;
  DAT_0052e4d0 = DAT_0052e4c8;
  __cxa_atexit(FUN_002ca228,&DAT_0052e4c0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052e4f8 = auVar2._8_8_;
  _DAT_0052e4f0 = auVar2._0_8_;
  uRam000000000052e4e8 = 0x3f8000003f800000;
  _DAT_0052e4e0 = 0x3e24dd2f3ed0e560;
  uRam000000000052e508 = 0x3f00000000000000;
  _DAT_0052e500 = 0;
  uRam000000000052e518 = 0x3f0000003f800000;
  _DAT_0052e510 = 0x3f8000003f800000;
  uRam000000000052e528 = DAT_0020f620._8_8_;
  _DAT_0052e520 = (undefined8)DAT_0020f620;
  DAT_0052e538 = 0;
  DAT_0052e530 = 0x3dcccccd00000000;
  DAT_0052e540 = 0;
  DAT_0052e548 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e558 = uStack_510;
  _DAT_0052e550 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e568 = uStack_510;
  _DAT_0052e560 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052e578 = 0x3f8000003f7afafb;
  _DAT_0052e570 = 0x3f6dedee3d50d0d1;
  uRam000000000052e588 = 0x3f8000003f7bfbfc;
  _DAT_0052e580 = 0x3e60e0e13eb4b4b5;
  uRam000000000052e598 = 0x3f8000003b808081;
  _DAT_0052e590 = 0x3f7afafb3f800000;
  uRam000000000052e5a8 = 0x3f8000003b808081;
  _DAT_0052e5a0 = 0x3f0787883f4dcdce;
  uRam000000000052e5b8 = 0x3f8000003f4bcbcc;
  _DAT_0052e5b0 = 0x3b8080813f37b7b8;
  uRam000000000052e5c8 = 0x3f8000003f800000;
  _DAT_0052e5c0 = 0x3b8080813f159596;
  DAT_0052e5d0 = 0x3d23d70abda3d70a;
  DAT_0052e5e0 = 0x3d23d70a3da3d70a;
  DAT_0052e5e8 = 0;
  DAT_0052e5d8 = 0;
  uRam000000000052e5f8 = 0xbf800000bf800000;
  _DAT_0052e5f0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052e600,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e600,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00373708  _INIT_64  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_64(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052e638 = 0x3f8000003f800000;
  _DAT_0052e630 = 0x3eb4bc6a3b83126f;
  uRam000000000052e648 = 0x3f8000003f66e979;
  _DAT_0052e640 = 0x3f5ced9100000000;
  uRam000000000052e658 = 0x3f8000003f800000;
  _DAT_0052e650 = 0x3e23d70a3ed0e560;
  uRam000000000052e668 = 0x3f8000003f666666;
  _DAT_0052e660 = 0x3f800000;
  uRam000000000052e678 = 0x3f8000003e4ccccd;
  _DAT_0052e670 = 0x3f800000;
  uRam000000000052e688 = 0x3f80000000000000;
  _DAT_0052e680 = 0x3ec800003c800000;
  DAT_0052e690 = 0;
  DAT_0052e698 = 0;
  DAT_0052e6a8 = (undefined8 *)0x0;
  DAT_0052e6b0 = (undefined8 *)0x0;
  DAT_0052e6a0 = (undefined8 *)0x0;
  DAT_0052e6a0 = operator_new(0x40);
  DAT_0052e6a8 = DAT_0052e6a0 + 8;
  DAT_0052e6a0[1] = 0;
  *DAT_0052e6a0 = 0;
  DAT_0052e6a0[3] = 0;
  DAT_0052e6a0[2] = 0;
  DAT_0052e6a0[5] = 0;
  DAT_0052e6a0[4] = 0;
  DAT_0052e6a0[7] = 0;
  DAT_0052e6a0[6] = 0;
  DAT_0052e6b0 = DAT_0052e6a8;
  __cxa_atexit(FUN_002ca228,&DAT_0052e6a0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052e6d8 = auVar2._8_8_;
  _DAT_0052e6d0 = auVar2._0_8_;
  uRam000000000052e6c8 = 0x3f8000003f800000;
  _DAT_0052e6c0 = 0x3e24dd2f3ed0e560;
  uRam000000000052e6e8 = 0x3f00000000000000;
  _DAT_0052e6e0 = 0;
  uRam000000000052e6f8 = 0x3f0000003f800000;
  _DAT_0052e6f0 = 0x3f8000003f800000;
  uRam000000000052e708 = DAT_0020f620._8_8_;
  _DAT_0052e700 = (undefined8)DAT_0020f620;
  DAT_0052e718 = 0;
  DAT_0052e710 = 0x3dcccccd00000000;
  DAT_0052e720 = 0;
  DAT_0052e728 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e738 = uStack_510;
  _DAT_0052e730 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e748 = uStack_510;
  _DAT_0052e740 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052e758 = 0x3f8000003f7afafb;
  _DAT_0052e750 = 0x3f6dedee3d50d0d1;
  uRam000000000052e768 = 0x3f8000003f7bfbfc;
  _DAT_0052e760 = 0x3e60e0e13eb4b4b5;
  uRam000000000052e778 = 0x3f8000003b808081;
  _DAT_0052e770 = 0x3f7afafb3f800000;
  uRam000000000052e788 = 0x3f8000003b808081;
  _DAT_0052e780 = 0x3f0787883f4dcdce;
  uRam000000000052e798 = 0x3f8000003f4bcbcc;
  _DAT_0052e790 = 0x3b8080813f37b7b8;
  uRam000000000052e7a8 = 0x3f8000003f800000;
  _DAT_0052e7a0 = 0x3b8080813f159596;
  DAT_0052e7b0 = 0x3d23d70abda3d70a;
  DAT_0052e7c0 = 0x3d23d70a3da3d70a;
  DAT_0052e7c8 = 0;
  DAT_0052e7b8 = 0;
  uRam000000000052e7d8 = 0xbf800000bf800000;
  _DAT_0052e7d0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052e7e0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e7e0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00374414  _INIT_65  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_65(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052e808,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052e808,&PTR_LOOP_005089e0);
  uRam000000000052e838 = 0x3f8000003f800000;
  _DAT_0052e830 = 0x3eb4bc6a3b83126f;
  uRam000000000052e848 = 0x3f8000003f66e979;
  _DAT_0052e840 = 0x3f5ced9100000000;
  uRam000000000052e858 = 0x3f8000003f800000;
  _DAT_0052e850 = 0x3e23d70a3ed0e560;
  uRam000000000052e868 = 0x3f8000003f666666;
  _DAT_0052e860 = 0x3f800000;
  uRam000000000052e878 = 0x3f8000003e4ccccd;
  _DAT_0052e870 = 0x3f800000;
  DAT_0052e890 = 0;
  DAT_0052e898 = 0;
  uRam000000000052e888 = 0x3f80000000000000;
  _DAT_0052e880 = 0x3ec800003c800000;
  DAT_0052e8a8 = (undefined8 *)0x0;
  DAT_0052e8b0 = (undefined8 *)0x0;
  DAT_0052e8a0 = (undefined8 *)0x0;
  DAT_0052e8a0 = operator_new(0x40);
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
  __cxa_atexit(FUN_002ca228,&DAT_0052e8a0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052e8d8 = auVar2._8_8_;
  _DAT_0052e8d0 = auVar2._0_8_;
  uRam000000000052e8c8 = 0x3f8000003f800000;
  _DAT_0052e8c0 = 0x3e24dd2f3ed0e560;
  uRam000000000052e8e8 = 0x3f00000000000000;
  _DAT_0052e8e0 = 0;
  uRam000000000052e8f8 = 0x3f0000003f800000;
  _DAT_0052e8f0 = 0x3f8000003f800000;
  uRam000000000052e908 = DAT_0020f620._8_8_;
  _DAT_0052e900 = (undefined8)DAT_0020f620;
  DAT_0052e918 = 0;
  DAT_0052e910 = 0x3dcccccd00000000;
  DAT_0052e920 = 0;
  DAT_0052e928 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e938 = uStack_510;
  _DAT_0052e930 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052e948 = uStack_510;
  _DAT_0052e940 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052e958 = 0x3f8000003f7afafb;
  _DAT_0052e950 = 0x3f6dedee3d50d0d1;
  uRam000000000052e968 = 0x3f8000003f7bfbfc;
  _DAT_0052e960 = 0x3e60e0e13eb4b4b5;
  uRam000000000052e978 = 0x3f8000003b808081;
  _DAT_0052e970 = 0x3f7afafb3f800000;
  uRam000000000052e988 = 0x3f8000003b808081;
  _DAT_0052e980 = 0x3f0787883f4dcdce;
  uRam000000000052e998 = 0x3f8000003f4bcbcc;
  _DAT_0052e990 = 0x3b8080813f37b7b8;
  _DAT_0052e9a8 = 0x3f8000003f800000;
  _DAT_0052e9a0 = 0x3b8080813f159596;
  DAT_0052e9b0 = 0x3d23d70abda3d70a;
  DAT_0052e9c0 = 0x3d23d70a3da3d70a;
  DAT_0052e9c8 = 0;
  DAT_0052e9b8 = 0;
  uRam000000000052e9d8 = 0xbf800000bf800000;
  _DAT_0052e9d0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003794f4  _INIT_66  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_66(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052e9e8 = 0x3f8000003f800000;
  _DAT_0052e9e0 = 0x3eb4bc6a3b83126f;
  _DAT_0052e9f8 = 0x3f8000003f66e979;
  _DAT_0052e9f0 = 0x3f5ced9100000000;
  _DAT_0052ea08 = 0x3f8000003f800000;
  _DAT_0052ea00 = 0x3e23d70a3ed0e560;
  uRam000000000052ea18 = 0x3f8000003f666666;
  _DAT_0052ea10 = 0x3f800000;
  uRam000000000052ea28 = 0x3f8000003e4ccccd;
  _DAT_0052ea20 = 0x3f800000;
  _DAT_0052ea38 = 0x3f80000000000000;
  _DAT_0052ea30 = 0x3ec800003c800000;
  DAT_0052ea40 = 0;
  DAT_0052ea48 = 0;
  DAT_0052ea58 = (undefined8 *)0x0;
  DAT_0052ea60 = (undefined8 *)0x0;
  DAT_0052ea50 = (undefined8 *)0x0;
  DAT_0052ea50 = operator_new(0x40);
  DAT_0052ea58 = DAT_0052ea50 + 8;
  DAT_0052ea50[1] = 0;
  *DAT_0052ea50 = 0;
  DAT_0052ea50[3] = 0;
  DAT_0052ea50[2] = 0;
  DAT_0052ea50[5] = 0;
  DAT_0052ea50[4] = 0;
  DAT_0052ea50[7] = 0;
  DAT_0052ea50[6] = 0;
  DAT_0052ea60 = DAT_0052ea58;
  __cxa_atexit(FUN_002ca228,&DAT_0052ea50,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052ea88 = auVar2._8_8_;
  _DAT_0052ea80 = auVar2._0_8_;
  uRam000000000052ea78 = 0x3f8000003f800000;
  _DAT_0052ea70 = 0x3e24dd2f3ed0e560;
  uRam000000000052ea98 = 0x3f00000000000000;
  _DAT_0052ea90 = 0;
  uRam000000000052eaa8 = 0x3f0000003f800000;
  _DAT_0052eaa0 = 0x3f8000003f800000;
  uRam000000000052eab8 = DAT_0020f620._8_8_;
  _DAT_0052eab0 = (undefined8)DAT_0020f620;
  DAT_0052eac8 = 0;
  DAT_0052eac0 = 0x3dcccccd00000000;
  DAT_0052ead0 = 0;
  DAT_0052ead8 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052eae8 = uStack_38;
  _DAT_0052eae0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052eaf8 = uStack_38;
  _DAT_0052eaf0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052eb08 = 0x3f8000003f7afafb;
  _DAT_0052eb00 = 0x3f6dedee3d50d0d1;
  uRam000000000052eb18 = 0x3f8000003f7bfbfc;
  _DAT_0052eb10 = 0x3e60e0e13eb4b4b5;
  uRam000000000052eb28 = 0x3f8000003b808081;
  _DAT_0052eb20 = 0x3f7afafb3f800000;
  uRam000000000052eb38 = 0x3f8000003b808081;
  _DAT_0052eb30 = 0x3f0787883f4dcdce;
  uRam000000000052eb48 = 0x3f8000003f4bcbcc;
  _DAT_0052eb40 = 0x3b8080813f37b7b8;
  uRam000000000052eb58 = 0x3f8000003f800000;
  _DAT_0052eb50 = 0x3b8080813f159596;
  DAT_0052eb60 = 0x3d23d70abda3d70a;
  DAT_0052eb70 = 0x3d23d70a3da3d70a;
  DAT_0052eb78 = 0;
  DAT_0052eb68 = 0;
  uRam000000000052eb88 = 0xbf800000bf800000;
  _DAT_0052eb80 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00379930  _INIT_67  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_67(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052eba8 = 0x3f8000003f800000;
  _DAT_0052eba0 = 0x3eb4bc6a3b83126f;
  uRam000000000052ebb8 = 0x3f8000003f66e979;
  _DAT_0052ebb0 = 0x3f5ced9100000000;
  uRam000000000052ebc8 = 0x3f8000003f800000;
  _DAT_0052ebc0 = 0x3e23d70a3ed0e560;
  uRam000000000052ebd8 = 0x3f8000003f666666;
  _DAT_0052ebd0 = 0x3f800000;
  uRam000000000052ebe8 = 0x3f8000003e4ccccd;
  _DAT_0052ebe0 = 0x3f800000;
  uRam000000000052ebf8 = 0x3f80000000000000;
  _DAT_0052ebf0 = 0x3ec800003c800000;
  DAT_0052ec00 = 0;
  DAT_0052ec08 = 0;
  DAT_0052ec18 = (undefined8 *)0x0;
  DAT_0052ec20 = (undefined8 *)0x0;
  DAT_0052ec10 = (undefined8 *)0x0;
  DAT_0052ec10 = operator_new(0x40);
  DAT_0052ec18 = DAT_0052ec10 + 8;
  DAT_0052ec10[1] = 0;
  *DAT_0052ec10 = 0;
  DAT_0052ec10[3] = 0;
  DAT_0052ec10[2] = 0;
  DAT_0052ec10[5] = 0;
  DAT_0052ec10[4] = 0;
  DAT_0052ec10[7] = 0;
  DAT_0052ec10[6] = 0;
  DAT_0052ec20 = DAT_0052ec18;
  __cxa_atexit(FUN_002ca228,&DAT_0052ec10,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052ec48 = auVar2._8_8_;
  _DAT_0052ec40 = auVar2._0_8_;
  uRam000000000052ec38 = 0x3f8000003f800000;
  _DAT_0052ec30 = 0x3e24dd2f3ed0e560;
  uRam000000000052ec58 = 0x3f00000000000000;
  _DAT_0052ec50 = 0;
  _DAT_0052ec68 = 0x3f0000003f800000;
  _DAT_0052ec60 = 0x3f8000003f800000;
  uRam000000000052ec78 = DAT_0020f620._8_8_;
  _DAT_0052ec70 = (undefined8)DAT_0020f620;
  DAT_0052ec88 = 0;
  DAT_0052ec80 = 0x3dcccccd00000000;
  DAT_0052ec90 = 0;
  DAT_0052ec98 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052eca8 = uStack_510;
  _DAT_0052eca0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052ecb8 = uStack_510;
  _DAT_0052ecb0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052ecc8 = 0x3f8000003f7afafb;
  _DAT_0052ecc0 = 0x3f6dedee3d50d0d1;
  uRam000000000052ecd8 = 0x3f8000003f7bfbfc;
  _DAT_0052ecd0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052ece8 = 0x3f8000003b808081;
  _DAT_0052ece0 = 0x3f7afafb3f800000;
  uRam000000000052ecf8 = 0x3f8000003b808081;
  _DAT_0052ecf0 = 0x3f0787883f4dcdce;
  uRam000000000052ed08 = 0x3f8000003f4bcbcc;
  _DAT_0052ed00 = 0x3b8080813f37b7b8;
  uRam000000000052ed18 = 0x3f8000003f800000;
  _DAT_0052ed10 = 0x3b8080813f159596;
  uRam000000000052ed48 = 0xbf800000bf800000;
  _DAT_0052ed40 = 0;
  uRam000000000052ed58 = 0x3f8000003f7afafb;
  _DAT_0052ed50 = 0x3e9696973de8e8e9;
  uRam000000000052ed68 = 0x3f8000003f66e6e7;
  _DAT_0052ed60 = 0x3d9090913f6eeeef;
  DAT_0052ed70 = 0x3a83126fbca3d70a;
  DAT_0052ed20 = 0x3d23d70abda3d70a;
  DAT_0052ed78 = 0x3d23d70a00000000;
  DAT_0052ed30 = 0x3d23d70a3da3d70a;
  DAT_0052ed38 = 0;
  DAT_0052ed28 = 0;
  DAT_0052ed80 = 0x3d4ccccd00000000;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052ed88,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052ed88,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037a6e4  _INIT_68  size=1100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_68(void)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auVar8 [16];
  byte local_580 [16];
  void *local_570;
  undefined8 local_568;
  undefined8 uStack_560;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  _DAT_0052edb8 = 0x3f8000003f800000;
  DAT_0052edb0 = 0x3eb4bc6a3b83126f;
  _DAT_0052edc8 = 0x3f8000003f66e979;
  DAT_0052edc0 = 0x3f5ced9100000000;
  _DAT_0052edd8 = 0x3f8000003f800000;
  DAT_0052edd0 = 0x3e23d70a3ed0e560;
  _DAT_0052ede8 = 0x3f8000003f666666;
  DAT_0052ede0 = 0x3f800000;
  uRam000000000052edf8 = 0x3f8000003e4ccccd;
  _DAT_0052edf0 = 0x3f800000;
  uRam000000000052ee08 = 0x3f80000000000000;
  _DAT_0052ee00 = 0x3ec800003c800000;
  DAT_0052ee10 = 0;
  DAT_0052ee18 = 0;
  DAT_0052ee28 = (undefined8 *)0x0;
  DAT_0052ee30 = (undefined8 *)0x0;
  DAT_0052ee20 = (undefined8 *)0x0;
  DAT_0052ee20 = operator_new(0x40);
  DAT_0052ee28 = DAT_0052ee20 + 8;
  DAT_0052ee20[1] = 0;
  *DAT_0052ee20 = 0;
  DAT_0052ee20[3] = 0;
  DAT_0052ee20[2] = 0;
  DAT_0052ee20[5] = 0;
  DAT_0052ee20[4] = 0;
  DAT_0052ee20[7] = 0;
  DAT_0052ee20[6] = 0;
  DAT_0052ee30 = DAT_0052ee28;
  __cxa_atexit(FUN_002ca228,&DAT_0052ee20,&PTR_LOOP_005089e0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000052ee58 = auVar8._8_8_;
  _DAT_0052ee50 = auVar8._0_8_;
  uRam000000000052ee48 = 0x3f8000003f800000;
  _DAT_0052ee40 = 0x3e24dd2f3ed0e560;
  uRam000000000052ee68 = 0x3f00000000000000;
  _DAT_0052ee60 = 0;
  uRam000000000052ee78 = 0x3f0000003f800000;
  _DAT_0052ee70 = 0x3f8000003f800000;
  uRam000000000052ee88 = DAT_0020f620._8_8_;
  _DAT_0052ee80 = (undefined8)DAT_0020f620;
  DAT_0052ee98 = 0;
  DAT_0052ee90 = 0x3dcccccd00000000;
  DAT_0052eea0 = 0;
  DAT_0052eea8 = 0;
  FUN_002ca5f0(local_580,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_568,local_580);
  uRam000000000052eeb8 = uStack_560;
  _DAT_0052eeb0 = local_568;
  if ((local_580[0] & 1) != 0) {
    operator_delete(local_570);
  }
  FUN_002ca5f0(local_580,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_568,local_580);
  uRam000000000052eec8 = uStack_560;
  _DAT_0052eec0 = local_568;
  if ((local_580[0] & 1) != 0) {
    operator_delete(local_570);
  }
  uRam000000000052eed8 = 0x3f8000003f7afafb;
  _DAT_0052eed0 = 0x3f6dedee3d50d0d1;
  uRam000000000052eee8 = 0x3f8000003f7bfbfc;
  _DAT_0052eee0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052eef8 = 0x3f8000003b808081;
  _DAT_0052eef0 = 0x3f7afafb3f800000;
  uRam000000000052ef08 = 0x3f8000003b808081;
  _DAT_0052ef00 = 0x3f0787883f4dcdce;
  uRam000000000052ef18 = 0x3f8000003f4bcbcc;
  _DAT_0052ef10 = 0x3b8080813f37b7b8;
  uRam000000000052ef28 = 0x3f8000003f800000;
  _DAT_0052ef20 = 0x3b8080813f159596;
  uRam000000000052ef58 = 0xbf800000bf800000;
  _DAT_0052ef50 = 0;
  _DAT_0052ef68 = 0x3f8000003f7afafb;
  _DAT_0052ef60 = 0x3e9696973de8e8e9;
  uRam000000000052ef78 = 0x3f8000003f66e6e7;
  _DAT_0052ef70 = 0x3d9090913f6eeeef;
  DAT_0052ef80 = 0x3a83126fbca3d70a;
  DAT_0052ef30 = 0x3d23d70abda3d70a;
  DAT_0052ef88 = 0x3d23d70a00000000;
  DAT_0052ef40 = 0x3d23d70a3da3d70a;
  DAT_0052ef48 = 0;
  DAT_0052ef38 = 0;
  DAT_0052ef90 = 0x3d4ccccd00000000;
  memcpy(&local_568,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052ef98,&local_568,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052ef98,&PTR_LOOP_005089e0);
  uVar5 = (undefined4)DAT_0052edc0;
  uVar6 = DAT_0052edc0._4_4_;
  uVar7 = DAT_0052edc8;
  uVar2 = (undefined4)DAT_0052edb0;
  uVar3 = DAT_0052edb0._4_4_;
  uVar4 = DAT_0052edb8;
  DAT_0052efc8 = (undefined4 *)0x0;
  DAT_0052efd0 = (undefined4 *)0x0;
  DAT_0052efc0 = (undefined4 *)0x0;
  DAT_0052efc0 = operator_new(0x40);
  DAT_0052efc8 = DAT_0052efc0 + 0x10;
  *DAT_0052efc0 = uVar5;
  DAT_0052efc0[1] = uVar6;
  DAT_0052efc0[2] = uVar7;
  DAT_0052efc0[4] = uVar2;
  DAT_0052efc0[5] = uVar3;
  DAT_0052efc0[6] = uVar4;
  DAT_0052efc0[8] = uVar5;
  DAT_0052efc0[9] = uVar6;
  DAT_0052efc0[10] = uVar7;
  DAT_0052efc0[0xc] = uVar2;
  DAT_0052efc0[0xd] = uVar3;
  DAT_0052efc0[0xe] = uVar4;
  DAT_0052efc0[3] = 0x3f000000;
  DAT_0052efc0[7] = 0x3f000000;
  DAT_0052efc0[0xb] = 0x3f000000;
  DAT_0052efc0[0xf] = 0x3f000000;
  DAT_0052efd0 = DAT_0052efc8;
  __cxa_atexit(FUN_002ca228,&DAT_0052efc0,&PTR_LOOP_005089e0);
  uVar5 = (undefined4)DAT_0052edc0;
  uVar6 = DAT_0052edc0._4_4_;
  uVar7 = DAT_0052edc8;
  uVar2 = (undefined4)DAT_0052edb0;
  uVar3 = DAT_0052edb0._4_4_;
  uVar4 = DAT_0052edb8;
  DAT_0052efe0 = (undefined4 *)0x0;
  DAT_0052efe8 = (undefined4 *)0x0;
  DAT_0052efd8 = (undefined4 *)0x0;
  DAT_0052efd8 = operator_new(0x40);
  DAT_0052efe0 = DAT_0052efd8 + 0x10;
  *DAT_0052efd8 = uVar5;
  DAT_0052efd8[1] = uVar6;
  DAT_0052efd8[2] = uVar7;
  DAT_0052efd8[4] = uVar2;
  DAT_0052efd8[5] = uVar3;
  DAT_0052efd8[6] = uVar4;
  DAT_0052efd8[8] = uVar5;
  DAT_0052efd8[9] = uVar6;
  DAT_0052efd8[10] = uVar7;
  DAT_0052efd8[0xc] = uVar2;
  DAT_0052efd8[0xd] = uVar3;
  DAT_0052efd8[0xe] = uVar4;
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

void _INIT_69(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052eff8 = 0x3f8000003f800000;
  _DAT_0052eff0 = 0x3eb4bc6a3b83126f;
  uRam000000000052f008 = 0x3f8000003f66e979;
  _DAT_0052f000 = 0x3f5ced9100000000;
  _DAT_0052f018 = 0x3f8000003f800000;
  DAT_0052f010 = 0x3e23d70a3ed0e560;
  _DAT_0052f028 = 0x3f8000003f666666;
  DAT_0052f020 = 0x3f800000;
  uRam000000000052f038 = 0x3f8000003e4ccccd;
  _DAT_0052f030 = 0x3f800000;
  uRam000000000052f048 = 0x3f80000000000000;
  _DAT_0052f040 = 0x3ec800003c800000;
  DAT_0052f050 = 0;
  DAT_0052f058 = 0;
  DAT_0052f068 = (undefined8 *)0x0;
  DAT_0052f070 = (undefined8 *)0x0;
  DAT_0052f060 = (undefined8 *)0x0;
  DAT_0052f060 = operator_new(0x40);
  DAT_0052f068 = DAT_0052f060 + 8;
  DAT_0052f060[1] = 0;
  *DAT_0052f060 = 0;
  DAT_0052f060[3] = 0;
  DAT_0052f060[2] = 0;
  DAT_0052f060[5] = 0;
  DAT_0052f060[4] = 0;
  DAT_0052f060[7] = 0;
  DAT_0052f060[6] = 0;
  DAT_0052f070 = DAT_0052f068;
  __cxa_atexit(FUN_002ca228,&DAT_0052f060,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052f098 = auVar2._8_8_;
  _DAT_0052f090 = auVar2._0_8_;
  uRam000000000052f088 = 0x3f8000003f800000;
  _DAT_0052f080 = 0x3e24dd2f3ed0e560;
  uRam000000000052f0a8 = 0x3f00000000000000;
  _DAT_0052f0a0 = 0;
  uRam000000000052f0b8 = 0x3f0000003f800000;
  _DAT_0052f0b0 = 0x3f8000003f800000;
  uRam000000000052f0c8 = DAT_0020f620._8_8_;
  _DAT_0052f0c0 = (undefined8)DAT_0020f620;
  DAT_0052f0d8 = 0;
  DAT_0052f0d0 = 0x3dcccccd00000000;
  DAT_0052f0e0 = 0;
  DAT_0052f0e8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f0f8 = uStack_510;
  _DAT_0052f0f0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f108 = uStack_510;
  _DAT_0052f100 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052f118 = 0x3f8000003f7afafb;
  _DAT_0052f110 = 0x3f6dedee3d50d0d1;
  uRam000000000052f128 = 0x3f8000003f7bfbfc;
  _DAT_0052f120 = 0x3e60e0e13eb4b4b5;
  uRam000000000052f138 = 0x3f8000003b808081;
  _DAT_0052f130 = 0x3f7afafb3f800000;
  uRam000000000052f148 = 0x3f8000003b808081;
  _DAT_0052f140 = 0x3f0787883f4dcdce;
  uRam000000000052f158 = 0x3f8000003f4bcbcc;
  _DAT_0052f150 = 0x3b8080813f37b7b8;
  uRam000000000052f168 = 0x3f8000003f800000;
  _DAT_0052f160 = 0x3b8080813f159596;
  uRam000000000052f198 = 0xbf800000bf800000;
  _DAT_0052f190 = 0;
  uRam000000000052f1a8 = 0x3f8000003f7afafb;
  _DAT_0052f1a0 = 0x3e9696973de8e8e9;
  uRam000000000052f1b8 = 0x3f8000003f66e6e7;
  _DAT_0052f1b0 = 0x3d9090913f6eeeef;
  DAT_0052f1c0 = 0x3a83126fbca3d70a;
  DAT_0052f170 = 0x3d23d70abda3d70a;
  DAT_0052f1c8 = 0x3d23d70a00000000;
  DAT_0052f180 = 0x3d23d70a3da3d70a;
  DAT_0052f188 = 0;
  DAT_0052f178 = 0;
  DAT_0052f1d0 = 0x3d4ccccd00000000;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052f1d8,&local_518,0x27);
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

void _INIT_70(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052f208 = 0x3f8000003f800000;
  _DAT_0052f200 = 0x3eb4bc6a3b83126f;
  _DAT_0052f218 = 0x3f8000003f66e979;
  _DAT_0052f210 = 0x3f5ced9100000000;
  uRam000000000052f228 = 0x3f8000003f800000;
  _DAT_0052f220 = 0x3e23d70a3ed0e560;
  uRam000000000052f238 = 0x3f8000003f666666;
  _DAT_0052f230 = 0x3f800000;
  uRam000000000052f248 = 0x3f8000003e4ccccd;
  _DAT_0052f240 = 0x3f800000;
  uRam000000000052f258 = 0x3f80000000000000;
  _DAT_0052f250 = 0x3ec800003c800000;
  DAT_0052f260 = 0;
  DAT_0052f268 = 0;
  DAT_0052f278 = (undefined8 *)0x0;
  DAT_0052f280 = (undefined8 *)0x0;
  DAT_0052f270 = (undefined8 *)0x0;
  DAT_0052f270 = operator_new(0x40);
  DAT_0052f278 = DAT_0052f270 + 8;
  DAT_0052f270[1] = 0;
  *DAT_0052f270 = 0;
  DAT_0052f270[3] = 0;
  DAT_0052f270[2] = 0;
  DAT_0052f270[5] = 0;
  DAT_0052f270[4] = 0;
  DAT_0052f270[7] = 0;
  DAT_0052f270[6] = 0;
  DAT_0052f280 = DAT_0052f278;
  __cxa_atexit(FUN_002ca228,&DAT_0052f270,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052f2a8 = auVar2._8_8_;
  _DAT_0052f2a0 = auVar2._0_8_;
  uRam000000000052f298 = 0x3f8000003f800000;
  _DAT_0052f290 = 0x3e24dd2f3ed0e560;
  uRam000000000052f2b8 = 0x3f00000000000000;
  _DAT_0052f2b0 = 0;
  uRam000000000052f2c8 = 0x3f0000003f800000;
  _DAT_0052f2c0 = 0x3f8000003f800000;
  uRam000000000052f2d8 = DAT_0020f620._8_8_;
  _DAT_0052f2d0 = (undefined8)DAT_0020f620;
  DAT_0052f2e8 = 0;
  DAT_0052f2e0 = 0x3dcccccd00000000;
  DAT_0052f2f0 = 0;
  DAT_0052f2f8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f308 = uStack_510;
  _DAT_0052f300 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f318 = uStack_510;
  _DAT_0052f310 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052f328 = 0x3f8000003f7afafb;
  _DAT_0052f320 = 0x3f6dedee3d50d0d1;
  uRam000000000052f338 = 0x3f8000003f7bfbfc;
  _DAT_0052f330 = 0x3e60e0e13eb4b4b5;
  uRam000000000052f348 = 0x3f8000003b808081;
  _DAT_0052f340 = 0x3f7afafb3f800000;
  uRam000000000052f358 = 0x3f8000003b808081;
  _DAT_0052f350 = 0x3f0787883f4dcdce;
  _DAT_0052f368 = 0x3f8000003f4bcbcc;
  _DAT_0052f360 = 0x3b8080813f37b7b8;
  uRam000000000052f378 = 0x3f8000003f800000;
  _DAT_0052f370 = 0x3b8080813f159596;
  DAT_0052f380 = 0x3d23d70abda3d70a;
  DAT_0052f390 = 0x3d23d70a3da3d70a;
  DAT_0052f398 = 0;
  DAT_0052f388 = 0;
  uRam000000000052f3a8 = 0xbf800000bf800000;
  _DAT_0052f3a0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052f3b0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052f3b0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00385000  _INIT_71  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_71(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052f3e8 = 0x3f8000003f800000;
  _DAT_0052f3e0 = 0x3eb4bc6a3b83126f;
  uRam000000000052f3f8 = 0x3f8000003f66e979;
  _DAT_0052f3f0 = 0x3f5ced9100000000;
  _DAT_0052f408 = 0x3f8000003f800000;
  DAT_0052f400 = 0x3e23d70a3ed0e560;
  _DAT_0052f418 = 0x3f8000003f666666;
  DAT_0052f410 = 0x3f800000;
  _DAT_0052f428 = 0x3f8000003e4ccccd;
  DAT_0052f420 = 0x3f800000;
  uRam000000000052f438 = 0x3f80000000000000;
  _DAT_0052f430 = 0x3ec800003c800000;
  DAT_0052f440 = 0;
  DAT_0052f448 = 0;
  DAT_0052f458 = (undefined8 *)0x0;
  DAT_0052f460 = (undefined8 *)0x0;
  DAT_0052f450 = (undefined8 *)0x0;
  DAT_0052f450 = operator_new(0x40);
  DAT_0052f458 = DAT_0052f450 + 8;
  DAT_0052f450[1] = 0;
  *DAT_0052f450 = 0;
  DAT_0052f450[3] = 0;
  DAT_0052f450[2] = 0;
  DAT_0052f450[5] = 0;
  DAT_0052f450[4] = 0;
  DAT_0052f450[7] = 0;
  DAT_0052f450[6] = 0;
  DAT_0052f460 = DAT_0052f458;
  __cxa_atexit(FUN_002ca228,&DAT_0052f450,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052f488 = auVar2._8_8_;
  _DAT_0052f480 = auVar2._0_8_;
  uRam000000000052f478 = 0x3f8000003f800000;
  _DAT_0052f470 = 0x3e24dd2f3ed0e560;
  _DAT_0052f498 = 0x3f00000000000000;
  _DAT_0052f490 = 0;
  uRam000000000052f4a8 = 0x3f0000003f800000;
  _DAT_0052f4a0 = 0x3f8000003f800000;
  uRam000000000052f4b8 = DAT_0020f620._8_8_;
  _DAT_0052f4b0 = (undefined8)DAT_0020f620;
  DAT_0052f4c8 = 0;
  DAT_0052f4c0 = 0x3dcccccd00000000;
  DAT_0052f4d0 = 0;
  DAT_0052f4d8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f4e8 = uStack_510;
  _DAT_0052f4e0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052f4f8 = uStack_510;
  _DAT_0052f4f0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052f508 = 0x3f8000003f7afafb;
  _DAT_0052f500 = 0x3f6dedee3d50d0d1;
  uRam000000000052f518 = 0x3f8000003f7bfbfc;
  _DAT_0052f510 = 0x3e60e0e13eb4b4b5;
  uRam000000000052f528 = 0x3f8000003b808081;
  _DAT_0052f520 = 0x3f7afafb3f800000;
  uRam000000000052f538 = 0x3f8000003b808081;
  _DAT_0052f530 = 0x3f0787883f4dcdce;
  uRam000000000052f548 = 0x3f8000003f4bcbcc;
  _DAT_0052f540 = 0x3b8080813f37b7b8;
  uRam000000000052f558 = 0x3f8000003f800000;
  _DAT_0052f550 = 0x3b8080813f159596;
  DAT_0052f560 = 0x3d23d70abda3d70a;
  DAT_0052f570 = 0x3d23d70a3da3d70a;
  DAT_0052f578 = 0;
  DAT_0052f568 = 0;
  uRam000000000052f588 = 0xbf800000bf800000;
  _DAT_0052f580 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052f590,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052f590,&PTR_LOOP_005089e0);
  uRam000000000052f5c8 = 0x3f8000003f7afafb;
  _DAT_0052f5c0 = 0x3e9696973de8e8e9;
  uRam000000000052f5d8 = 0x3f8000003f66e6e7;
  _DAT_0052f5d0 = 0x3d9090913f6eeeef;
  DAT_0052f5e0 = 0x3a83126fbca3d70a;
  DAT_0052f5e8 = 0x3d23d70a00000000;
  DAT_0052f5f0 = 0x3d4ccccd00000000;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038dce0  _INIT_72  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_72(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052f608 = 0x3f8000003f800000;
  _DAT_0052f600 = 0x3eb4bc6a3b83126f;
  uRam000000000052f618 = 0x3f8000003f66e979;
  _DAT_0052f610 = 0x3f5ced9100000000;
  uRam000000000052f628 = 0x3f8000003f800000;
  _DAT_0052f620 = 0x3e23d70a3ed0e560;
  uRam000000000052f638 = 0x3f8000003f666666;
  _DAT_0052f630 = 0x3f800000;
  uRam000000000052f648 = 0x3f8000003e4ccccd;
  _DAT_0052f640 = 0x3f800000;
  uRam000000000052f658 = 0x3f80000000000000;
  _DAT_0052f650 = 0x3ec800003c800000;
  DAT_0052f660 = 0;
  DAT_0052f668 = 0;
  DAT_0052f678 = (undefined8 *)0x0;
  DAT_0052f680 = (undefined8 *)0x0;
  DAT_0052f670 = (undefined8 *)0x0;
  DAT_0052f670 = operator_new(0x40);
  DAT_0052f678 = DAT_0052f670 + 8;
  DAT_0052f670[1] = 0;
  *DAT_0052f670 = 0;
  DAT_0052f670[3] = 0;
  DAT_0052f670[2] = 0;
  DAT_0052f670[5] = 0;
  DAT_0052f670[4] = 0;
  DAT_0052f670[7] = 0;
  DAT_0052f670[6] = 0;
  DAT_0052f680 = DAT_0052f678;
  __cxa_atexit(FUN_002ca228,&DAT_0052f670,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052f6a8 = auVar2._8_8_;
  _DAT_0052f6a0 = auVar2._0_8_;
  uRam000000000052f698 = 0x3f8000003f800000;
  _DAT_0052f690 = 0x3e24dd2f3ed0e560;
  uRam000000000052f6b8 = 0x3f00000000000000;
  _DAT_0052f6b0 = 0;
  uRam000000000052f6c8 = 0x3f0000003f800000;
  _DAT_0052f6c0 = 0x3f8000003f800000;
  uRam000000000052f6d8 = DAT_0020f620._8_8_;
  _DAT_0052f6d0 = (undefined8)DAT_0020f620;
  DAT_0052f6e8 = 0;
  DAT_0052f6e0 = 0x3dcccccd00000000;
  DAT_0052f6f0 = 0;
  DAT_0052f6f8 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052f708 = uStack_38;
  _DAT_0052f700 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052f718 = uStack_38;
  _DAT_0052f710 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052f728 = 0x3f8000003f7afafb;
  _DAT_0052f720 = 0x3f6dedee3d50d0d1;
  uRam000000000052f738 = 0x3f8000003f7bfbfc;
  _DAT_0052f730 = 0x3e60e0e13eb4b4b5;
  uRam000000000052f748 = 0x3f8000003b808081;
  _DAT_0052f740 = 0x3f7afafb3f800000;
  uRam000000000052f758 = 0x3f8000003b808081;
  _DAT_0052f750 = 0x3f0787883f4dcdce;
  uRam000000000052f768 = 0x3f8000003f4bcbcc;
  _DAT_0052f760 = 0x3b8080813f37b7b8;
  uRam000000000052f778 = 0x3f8000003f800000;
  _DAT_0052f770 = 0x3b8080813f159596;
  DAT_0052f780 = 0x3d23d70abda3d70a;
  DAT_0052f790 = 0x3d23d70a3da3d70a;
  DAT_0052f798 = 0;
  DAT_0052f788 = 0;
  uRam000000000052f7a8 = 0xbf800000bf800000;
  _DAT_0052f7a0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038e11c  _INIT_73  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_73(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam000000000052f7b8 = 0x3f8000003f800000;
  _DAT_0052f7b0 = 0x3eb4bc6a3b83126f;
  uRam000000000052f7c8 = 0x3f8000003f66e979;
  _DAT_0052f7c0 = 0x3f5ced9100000000;
  uRam000000000052f7d8 = 0x3f8000003f800000;
  _DAT_0052f7d0 = 0x3e23d70a3ed0e560;
  uRam000000000052f7e8 = 0x3f8000003f666666;
  _DAT_0052f7e0 = 0x3f800000;
  uRam000000000052f7f8 = 0x3f8000003e4ccccd;
  _DAT_0052f7f0 = 0x3f800000;
  uRam000000000052f808 = 0x3f80000000000000;
  _DAT_0052f800 = 0x3ec800003c800000;
  DAT_0052f810 = 0;
  DAT_0052f818 = 0;
  DAT_0052f828 = (undefined8 *)0x0;
  DAT_0052f830 = (undefined8 *)0x0;
  DAT_0052f820 = (undefined8 *)0x0;
  DAT_0052f820 = operator_new(0x40);
  DAT_0052f828 = DAT_0052f820 + 8;
  DAT_0052f820[1] = 0;
  *DAT_0052f820 = 0;
  DAT_0052f820[3] = 0;
  DAT_0052f820[2] = 0;
  DAT_0052f820[5] = 0;
  DAT_0052f820[4] = 0;
  DAT_0052f820[7] = 0;
  DAT_0052f820[6] = 0;
  DAT_0052f830 = DAT_0052f828;
  __cxa_atexit(FUN_002ca228,&DAT_0052f820,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052f858 = auVar2._8_8_;
  _DAT_0052f850 = auVar2._0_8_;
  uRam000000000052f848 = 0x3f8000003f800000;
  _DAT_0052f840 = 0x3e24dd2f3ed0e560;
  uRam000000000052f868 = 0x3f00000000000000;
  _DAT_0052f860 = 0;
  uRam000000000052f878 = 0x3f0000003f800000;
  _DAT_0052f870 = 0x3f8000003f800000;
  uRam000000000052f888 = DAT_0020f620._8_8_;
  _DAT_0052f880 = (undefined8)DAT_0020f620;
  DAT_0052f898 = 0;
  DAT_0052f890 = 0x3dcccccd00000000;
  DAT_0052f8a0 = 0;
  DAT_0052f8a8 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052f8b8 = uStack_38;
  _DAT_0052f8b0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam000000000052f8c8 = uStack_38;
  _DAT_0052f8c0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam000000000052f8d8 = 0x3f8000003f7afafb;
  _DAT_0052f8d0 = 0x3f6dedee3d50d0d1;
  uRam000000000052f8e8 = 0x3f8000003f7bfbfc;
  _DAT_0052f8e0 = 0x3e60e0e13eb4b4b5;
  uRam000000000052f8f8 = 0x3f8000003b808081;
  _DAT_0052f8f0 = 0x3f7afafb3f800000;
  uRam000000000052f908 = 0x3f8000003b808081;
  _DAT_0052f900 = 0x3f0787883f4dcdce;
  uRam000000000052f918 = 0x3f8000003f4bcbcc;
  _DAT_0052f910 = 0x3b8080813f37b7b8;
  uRam000000000052f928 = 0x3f8000003f800000;
  _DAT_0052f920 = 0x3b8080813f159596;
  DAT_0052f930 = 0x3d23d70abda3d70a;
  DAT_0052f940 = 0x3d23d70a3da3d70a;
  DAT_0052f948 = 0;
  DAT_0052f938 = 0;
  uRam000000000052f958 = 0xbf800000bf800000;
  _DAT_0052f950 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038ef4c  _INIT_74  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_74(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052f968 = 0x3f8000003f800000;
  _DAT_0052f960 = 0x3eb4bc6a3b83126f;
  uRam000000000052f978 = 0x3f8000003f66e979;
  _DAT_0052f970 = 0x3f5ced9100000000;
  uRam000000000052f988 = 0x3f8000003f800000;
  _DAT_0052f980 = 0x3e23d70a3ed0e560;
  uRam000000000052f998 = 0x3f8000003f666666;
  _DAT_0052f990 = 0x3f800000;
  uRam000000000052f9a8 = 0x3f8000003e4ccccd;
  _DAT_0052f9a0 = 0x3f800000;
  uRam000000000052f9b8 = 0x3f80000000000000;
  _DAT_0052f9b0 = 0x3ec800003c800000;
  DAT_0052f9c0 = 0;
  DAT_0052f9c8 = 0;
  DAT_0052f9d8 = (undefined8 *)0x0;
  DAT_0052f9e0 = (undefined8 *)0x0;
  DAT_0052f9d0 = (undefined8 *)0x0;
  DAT_0052f9d0 = operator_new(0x40);
  DAT_0052f9d8 = DAT_0052f9d0 + 8;
  DAT_0052f9d0[1] = 0;
  *DAT_0052f9d0 = 0;
  DAT_0052f9d0[3] = 0;
  DAT_0052f9d0[2] = 0;
  DAT_0052f9d0[5] = 0;
  DAT_0052f9d0[4] = 0;
  DAT_0052f9d0[7] = 0;
  DAT_0052f9d0[6] = 0;
  DAT_0052f9e0 = DAT_0052f9d8;
  __cxa_atexit(FUN_002ca228,&DAT_0052f9d0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  _DAT_0052fa08 = auVar2._8_8_;
  _DAT_0052fa00 = auVar2._0_8_;
  uRam000000000052f9f8 = 0x3f8000003f800000;
  _DAT_0052f9f0 = 0x3e24dd2f3ed0e560;
  _DAT_0052fa18 = 0x3f00000000000000;
  _DAT_0052fa10 = 0;
  uRam000000000052fa28 = 0x3f0000003f800000;
  _DAT_0052fa20 = 0x3f8000003f800000;
  uRam000000000052fa38 = DAT_0020f620._8_8_;
  _DAT_0052fa30 = (undefined8)DAT_0020f620;
  DAT_0052fa48 = 0;
  DAT_0052fa40 = 0x3dcccccd00000000;
  DAT_0052fa50 = 0;
  DAT_0052fa58 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fa68 = uStack_510;
  _DAT_0052fa60 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fa78 = uStack_510;
  _DAT_0052fa70 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  _DAT_0052fa88 = 0x3f8000003f7afafb;
  _DAT_0052fa80 = 0x3f6dedee3d50d0d1;
  uRam000000000052fa98 = 0x3f8000003f7bfbfc;
  _DAT_0052fa90 = 0x3e60e0e13eb4b4b5;
  uRam000000000052faa8 = 0x3f8000003b808081;
  _DAT_0052faa0 = 0x3f7afafb3f800000;
  uRam000000000052fab8 = 0x3f8000003b808081;
  _DAT_0052fab0 = 0x3f0787883f4dcdce;
  uRam000000000052fac8 = 0x3f8000003f4bcbcc;
  _DAT_0052fac0 = 0x3b8080813f37b7b8;
  uRam000000000052fad8 = 0x3f8000003f800000;
  _DAT_0052fad0 = 0x3b8080813f159596;
  DAT_0052fae0 = 0x3d23d70abda3d70a;
  DAT_0052faf0 = 0x3d23d70a3da3d70a;
  DAT_0052faf8 = 0;
  DAT_0052fae8 = 0;
  uRam000000000052fb08 = 0xbf800000bf800000;
  _DAT_0052fb00 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052fb10,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052fb10,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039dfd8  _INIT_75  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_75(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052fb68 = 0x3f8000003f800000;
  _DAT_0052fb60 = 0x3eb4bc6a3b83126f;
  uRam000000000052fb78 = 0x3f8000003f66e979;
  _DAT_0052fb70 = 0x3f5ced9100000000;
  uRam000000000052fb88 = 0x3f8000003f800000;
  _DAT_0052fb80 = 0x3e23d70a3ed0e560;
  uRam000000000052fb98 = 0x3f8000003f666666;
  _DAT_0052fb90 = 0x3f800000;
  uRam000000000052fba8 = 0x3f8000003e4ccccd;
  _DAT_0052fba0 = 0x3f800000;
  uRam000000000052fbb8 = 0x3f80000000000000;
  _DAT_0052fbb0 = 0x3ec800003c800000;
  DAT_0052fbc0 = 0;
  DAT_0052fbc8 = 0;
  DAT_0052fbd8 = (undefined8 *)0x0;
  DAT_0052fbe0 = (undefined8 *)0x0;
  DAT_0052fbd0 = (undefined8 *)0x0;
  DAT_0052fbd0 = operator_new(0x40);
  DAT_0052fbd8 = DAT_0052fbd0 + 8;
  DAT_0052fbd0[1] = 0;
  *DAT_0052fbd0 = 0;
  DAT_0052fbd0[3] = 0;
  DAT_0052fbd0[2] = 0;
  DAT_0052fbd0[5] = 0;
  DAT_0052fbd0[4] = 0;
  DAT_0052fbd0[7] = 0;
  DAT_0052fbd0[6] = 0;
  DAT_0052fbe0 = DAT_0052fbd8;
  __cxa_atexit(FUN_002ca228,&DAT_0052fbd0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052fc08 = auVar2._8_8_;
  _DAT_0052fc00 = auVar2._0_8_;
  uRam000000000052fbf8 = 0x3f8000003f800000;
  _DAT_0052fbf0 = 0x3e24dd2f3ed0e560;
  uRam000000000052fc18 = 0x3f00000000000000;
  _DAT_0052fc10 = 0;
  uRam000000000052fc28 = 0x3f0000003f800000;
  _DAT_0052fc20 = 0x3f8000003f800000;
  uRam000000000052fc38 = DAT_0020f620._8_8_;
  _DAT_0052fc30 = (undefined8)DAT_0020f620;
  DAT_0052fc48 = 0;
  DAT_0052fc40 = 0x3dcccccd00000000;
  DAT_0052fc50 = 0;
  DAT_0052fc58 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fc68 = uStack_510;
  _DAT_0052fc60 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fc78 = uStack_510;
  _DAT_0052fc70 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam000000000052fc88 = 0x3f8000003f7afafb;
  _DAT_0052fc80 = 0x3f6dedee3d50d0d1;
  uRam000000000052fc98 = 0x3f8000003f7bfbfc;
  _DAT_0052fc90 = 0x3e60e0e13eb4b4b5;
  _DAT_0052fca8 = 0x3f8000003b808081;
  _DAT_0052fca0 = 0x3f7afafb3f800000;
  uRam000000000052fcb8 = 0x3f8000003b808081;
  _DAT_0052fcb0 = 0x3f0787883f4dcdce;
  uRam000000000052fcc8 = 0x3f8000003f4bcbcc;
  _DAT_0052fcc0 = 0x3b8080813f37b7b8;
  uRam000000000052fcd8 = 0x3f8000003f800000;
  _DAT_0052fcd0 = 0x3b8080813f159596;
  DAT_0052fce0 = 0x3d23d70abda3d70a;
  DAT_0052fcf0 = 0x3d23d70a3da3d70a;
  DAT_0052fcf8 = 0;
  DAT_0052fce8 = 0;
  uRam000000000052fd08 = 0xbf800000bf800000;
  _DAT_0052fd00 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052fd10,&local_518,0x27);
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
  byte bVar1;
  
  if ((DAT_005305e0 & 1) == 0) {
    bVar1 = arvr::logging::detail::registerChannel((Channel *)&PTR_s_GuardianSystem_00526e38);
    DAT_005305da = bVar1 & 1;
    DAT_005305e0 = 1;
  }
  return;
}


// ==== 003a1cc0  _INIT_77  size=800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_77(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam000000000052fd48 = 0x3f8000003f800000;
  _DAT_0052fd40 = 0x3eb4bc6a3b83126f;
  uRam000000000052fd58 = 0x3f8000003f66e979;
  _DAT_0052fd50 = 0x3f5ced9100000000;
  uRam000000000052fd68 = 0x3f8000003f800000;
  _DAT_0052fd60 = 0x3e23d70a3ed0e560;
  uRam000000000052fd78 = 0x3f8000003f666666;
  _DAT_0052fd70 = 0x3f800000;
  uRam000000000052fd88 = 0x3f8000003e4ccccd;
  _DAT_0052fd80 = 0x3f800000;
  uRam000000000052fd98 = 0x3f80000000000000;
  _DAT_0052fd90 = 0x3ec800003c800000;
  DAT_0052fda0 = 0;
  DAT_0052fda8 = 0;
  DAT_0052fdb8 = (undefined8 *)0x0;
  DAT_0052fdc0 = (undefined8 *)0x0;
  DAT_0052fdb0 = (undefined8 *)0x0;
  DAT_0052fdb0 = operator_new(0x40);
  DAT_0052fdb8 = DAT_0052fdb0 + 8;
  DAT_0052fdb0[1] = 0;
  *DAT_0052fdb0 = 0;
  DAT_0052fdb0[3] = 0;
  DAT_0052fdb0[2] = 0;
  DAT_0052fdb0[5] = 0;
  DAT_0052fdb0[4] = 0;
  DAT_0052fdb0[7] = 0;
  DAT_0052fdb0[6] = 0;
  DAT_0052fdc0 = DAT_0052fdb8;
  __cxa_atexit(FUN_002ca228,&DAT_0052fdb0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam000000000052fde8 = auVar2._8_8_;
  _DAT_0052fde0 = auVar2._0_8_;
  uRam000000000052fdd8 = 0x3f8000003f800000;
  _DAT_0052fdd0 = 0x3e24dd2f3ed0e560;
  uRam000000000052fdf8 = 0x3f00000000000000;
  _DAT_0052fdf0 = 0;
  uRam000000000052fe08 = 0x3f0000003f800000;
  _DAT_0052fe00 = 0x3f8000003f800000;
  uRam000000000052fe18 = DAT_0020f620._8_8_;
  _DAT_0052fe10 = (undefined8)DAT_0020f620;
  DAT_0052fe28 = 0;
  DAT_0052fe20 = 0x3dcccccd00000000;
  DAT_0052fe30 = 0;
  DAT_0052fe38 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fe48 = uStack_510;
  _DAT_0052fe40 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam000000000052fe58 = uStack_510;
  _DAT_0052fe50 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  _DAT_0052fe68 = 0x3f8000003f7afafb;
  _DAT_0052fe60 = 0x3f6dedee3d50d0d1;
  uRam000000000052fe78 = 0x3f8000003f7bfbfc;
  _DAT_0052fe70 = 0x3e60e0e13eb4b4b5;
  _DAT_0052fe88 = 0x3f8000003b808081;
  _DAT_0052fe80 = 0x3f7afafb3f800000;
  uRam000000000052fe98 = 0x3f8000003b808081;
  _DAT_0052fe90 = 0x3f0787883f4dcdce;
  _DAT_0052fea8 = 0x3f8000003f4bcbcc;
  _DAT_0052fea0 = 0x3b8080813f37b7b8;
  uRam000000000052feb8 = 0x3f8000003f800000;
  _DAT_0052feb0 = 0x3b8080813f159596;
  DAT_0052fec0 = 0x3d23d70abda3d70a;
  DAT_0052fed0 = 0x3d23d70a3da3d70a;
  DAT_0052fed8 = 0;
  DAT_0052fec8 = 0;
  uRam000000000052fee8 = 0xbf800000bf800000;
  _DAT_0052fee0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_0052fef0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_0052fef0,&PTR_LOOP_005089e0);
  uRam000000000052ff28 = 0x3f8000003f7afafb;
  _DAT_0052ff20 = 0x3e9696973de8e8e9;
  uRam000000000052ff38 = 0x3f8000003f66e6e7;
  _DAT_0052ff30 = 0x3d9090913f6eeeef;
  DAT_0052ff40 = 0x3a83126fbca3d70a;
  DAT_0052ff48 = 0x3d23d70a00000000;
  DAT_005305d8 = 0;
  DAT_0052ff50 = 0x3d4ccccd00000000;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bbd8c  _INIT_78  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_78(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000530ac8 = 0x3f8000003f800000;
  _DAT_00530ac0 = 0x3eb4bc6a3b83126f;
  uRam0000000000530ad8 = 0x3f8000003f66e979;
  _DAT_00530ad0 = 0x3f5ced9100000000;
  uRam0000000000530ae8 = 0x3f8000003f800000;
  _DAT_00530ae0 = 0x3e23d70a3ed0e560;
  uRam0000000000530af8 = 0x3f8000003f666666;
  _DAT_00530af0 = 0x3f800000;
  uRam0000000000530b08 = 0x3f8000003e4ccccd;
  _DAT_00530b00 = 0x3f800000;
  uRam0000000000530b18 = 0x3f80000000000000;
  _DAT_00530b10 = 0x3ec800003c800000;
  DAT_00530b20 = 0;
  DAT_00530b28 = 0;
  DAT_00530b38 = (undefined8 *)0x0;
  DAT_00530b40 = (undefined8 *)0x0;
  DAT_00530b30 = (undefined8 *)0x0;
  DAT_00530b30 = operator_new(0x40);
  DAT_00530b38 = DAT_00530b30 + 8;
  DAT_00530b30[1] = 0;
  *DAT_00530b30 = 0;
  DAT_00530b30[3] = 0;
  DAT_00530b30[2] = 0;
  DAT_00530b30[5] = 0;
  DAT_00530b30[4] = 0;
  DAT_00530b30[7] = 0;
  DAT_00530b30[6] = 0;
  DAT_00530b40 = DAT_00530b38;
  __cxa_atexit(FUN_002ca228,&DAT_00530b30,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000530b68 = auVar2._8_8_;
  _DAT_00530b60 = auVar2._0_8_;
  uRam0000000000530b58 = 0x3f8000003f800000;
  _DAT_00530b50 = 0x3e24dd2f3ed0e560;
  uRam0000000000530b78 = 0x3f00000000000000;
  _DAT_00530b70 = 0;
  uRam0000000000530b88 = 0x3f0000003f800000;
  _DAT_00530b80 = 0x3f8000003f800000;
  uRam0000000000530b98 = DAT_0020f620._8_8_;
  _DAT_00530b90 = (undefined8)DAT_0020f620;
  DAT_00530ba8 = 0;
  DAT_00530ba0 = 0x3dcccccd00000000;
  DAT_00530bb0 = 0;
  DAT_00530bb8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000530bc8 = uStack_510;
  _DAT_00530bc0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000530bd8 = uStack_510;
  _DAT_00530bd0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000530be8 = 0x3f8000003f7afafb;
  _DAT_00530be0 = 0x3f6dedee3d50d0d1;
  uRam0000000000530bf8 = 0x3f8000003f7bfbfc;
  _DAT_00530bf0 = 0x3e60e0e13eb4b4b5;
  uRam0000000000530c08 = 0x3f8000003b808081;
  _DAT_00530c00 = 0x3f7afafb3f800000;
  uRam0000000000530c18 = 0x3f8000003b808081;
  _DAT_00530c10 = 0x3f0787883f4dcdce;
  _DAT_00530c28 = 0x3f8000003f4bcbcc;
  _DAT_00530c20 = 0x3b8080813f37b7b8;
  uRam0000000000530c38 = 0x3f8000003f800000;
  _DAT_00530c30 = 0x3b8080813f159596;
  DAT_00530c40 = 0x3d23d70abda3d70a;
  DAT_00530c50 = 0x3d23d70a3da3d70a;
  DAT_00530c58 = 0;
  DAT_00530c48 = 0;
  uRam0000000000530c68 = 0xbf800000bf800000;
  _DAT_00530c60 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00530c70,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00530c70,&PTR_LOOP_005089e0);
  uRam0000000000530ca8 = 0x3f8000003f7afafb;
  _DAT_00530ca0 = 0x3e9696973de8e8e9;
  uRam0000000000530cb8 = 0x3f8000003f66e6e7;
  _DAT_00530cb0 = 0x3d9090913f6eeeef;
  DAT_00530cc0 = 0x3a83126fbca3d70a;
  DAT_00530cc8 = 0x3d23d70a00000000;
  DAT_00530cd0 = 0x3d4ccccd00000000;
  __cxa_atexit(std::__ndk1::mutex::~mutex,&DAT_00530cd8,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c3104  _INIT_79  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_79(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00530d88,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00530d88,&PTR_LOOP_005089e0);
  uRam0000000000530db8 = 0x3f8000003f800000;
  _DAT_00530db0 = 0x3eb4bc6a3b83126f;
  uRam0000000000530dc8 = 0x3f8000003f66e979;
  _DAT_00530dc0 = 0x3f5ced9100000000;
  uRam0000000000530dd8 = 0x3f8000003f800000;
  _DAT_00530dd0 = 0x3e23d70a3ed0e560;
  uRam0000000000530de8 = 0x3f8000003f666666;
  _DAT_00530de0 = 0x3f800000;
  uRam0000000000530df8 = 0x3f8000003e4ccccd;
  _DAT_00530df0 = 0x3f800000;
  DAT_00530e10 = 0;
  DAT_00530e18 = 0;
  uRam0000000000530e08 = 0x3f80000000000000;
  _DAT_00530e00 = 0x3ec800003c800000;
  DAT_00530e28 = (undefined8 *)0x0;
  DAT_00530e30 = (undefined8 *)0x0;
  DAT_00530e20 = (undefined8 *)0x0;
  DAT_00530e20 = operator_new(0x40);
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
  __cxa_atexit(FUN_002ca228,&DAT_00530e20,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000530e58 = auVar2._8_8_;
  _DAT_00530e50 = auVar2._0_8_;
  uRam0000000000530e48 = 0x3f8000003f800000;
  _DAT_00530e40 = 0x3e24dd2f3ed0e560;
  uRam0000000000530e68 = 0x3f00000000000000;
  _DAT_00530e60 = 0;
  uRam0000000000530e78 = 0x3f0000003f800000;
  _DAT_00530e70 = 0x3f8000003f800000;
  uRam0000000000530e88 = DAT_0020f620._8_8_;
  _DAT_00530e80 = (undefined8)DAT_0020f620;
  DAT_00530e98 = 0;
  DAT_00530e90 = 0x3dcccccd00000000;
  DAT_00530ea0 = 0;
  DAT_00530ea8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000530eb8 = uStack_510;
  _DAT_00530eb0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000530ec8 = uStack_510;
  _DAT_00530ec0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000530ed8 = 0x3f8000003f7afafb;
  _DAT_00530ed0 = 0x3f6dedee3d50d0d1;
  uRam0000000000530ee8 = 0x3f8000003f7bfbfc;
  _DAT_00530ee0 = 0x3e60e0e13eb4b4b5;
  uRam0000000000530ef8 = 0x3f8000003b808081;
  _DAT_00530ef0 = 0x3f7afafb3f800000;
  uRam0000000000530f08 = 0x3f8000003b808081;
  _DAT_00530f00 = 0x3f0787883f4dcdce;
  uRam0000000000530f18 = 0x3f8000003f4bcbcc;
  _DAT_00530f10 = 0x3b8080813f37b7b8;
  uRam0000000000530f28 = 0x3f8000003f800000;
  _DAT_00530f20 = 0x3b8080813f159596;
  DAT_00530f30 = 0x3d23d70abda3d70a;
  DAT_00530f40 = 0x3d23d70a3da3d70a;
  DAT_00530f48 = 0;
  DAT_00530f38 = 0;
  uRam0000000000530f58 = 0xbf800000bf800000;
  _DAT_00530f50 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ca8d8  _INIT_8  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_8(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000528008 = 0x3f8000003f800000;
  _DAT_00528000 = 0x3eb4bc6a3b83126f;
  uRam0000000000528018 = 0x3f8000003f66e979;
  _DAT_00528010 = 0x3f5ced9100000000;
  uRam0000000000528028 = 0x3f8000003f800000;
  _DAT_00528020 = 0x3e23d70a3ed0e560;
  _DAT_00528038 = 0x3f8000003f666666;
  _DAT_00528030 = 0x3f800000;
  uRam0000000000528048 = 0x3f8000003e4ccccd;
  _DAT_00528040 = 0x3f800000;
  uRam0000000000528058 = 0x3f80000000000000;
  _DAT_00528050 = 0x3ec800003c800000;
  DAT_00528060 = 0;
  DAT_00528068 = 0;
  DAT_00528078 = (undefined8 *)0x0;
  DAT_00528080 = (undefined8 *)0x0;
  DAT_00528070 = (undefined8 *)0x0;
  DAT_00528070 = operator_new(0x40);
  DAT_00528078 = DAT_00528070 + 8;
  DAT_00528070[1] = 0;
  *DAT_00528070 = 0;
  DAT_00528070[3] = 0;
  DAT_00528070[2] = 0;
  DAT_00528070[5] = 0;
  DAT_00528070[4] = 0;
  DAT_00528070[7] = 0;
  DAT_00528070[6] = 0;
  DAT_00528080 = DAT_00528078;
  __cxa_atexit(FUN_002ca228,&DAT_00528070,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005280a8 = auVar2._8_8_;
  _DAT_005280a0 = auVar2._0_8_;
  uRam0000000000528098 = 0x3f8000003f800000;
  _DAT_00528090 = 0x3e24dd2f3ed0e560;
  uRam00000000005280b8 = 0x3f00000000000000;
  _DAT_005280b0 = 0;
  uRam00000000005280c8 = 0x3f0000003f800000;
  _DAT_005280c0 = 0x3f8000003f800000;
  uRam00000000005280d8 = DAT_0020f620._8_8_;
  _DAT_005280d0 = (undefined8)DAT_0020f620;
  DAT_005280e8 = 0;
  DAT_005280e0 = 0x3dcccccd00000000;
  DAT_005280f0 = 0;
  DAT_005280f8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528108 = uStack_510;
  _DAT_00528100 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528118 = uStack_510;
  _DAT_00528110 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000528128 = 0x3f8000003f7afafb;
  _DAT_00528120 = 0x3f6dedee3d50d0d1;
  uRam0000000000528138 = 0x3f8000003f7bfbfc;
  _DAT_00528130 = 0x3e60e0e13eb4b4b5;
  uRam0000000000528148 = 0x3f8000003b808081;
  _DAT_00528140 = 0x3f7afafb3f800000;
  uRam0000000000528158 = 0x3f8000003b808081;
  _DAT_00528150 = 0x3f0787883f4dcdce;
  uRam0000000000528168 = 0x3f8000003f4bcbcc;
  _DAT_00528160 = 0x3b8080813f37b7b8;
  uRam0000000000528178 = 0x3f8000003f800000;
  _DAT_00528170 = 0x3b8080813f159596;
  DAT_00528180 = 0x3d23d70abda3d70a;
  DAT_00528190 = 0x3d23d70a3da3d70a;
  DAT_00528198 = 0;
  DAT_00528188 = 0;
  uRam00000000005281a8 = 0xbf800000bf800000;
  _DAT_005281a0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_005281b0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_005281b0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c6aa4  _INIT_80  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_80(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  _DAT_00530f68 = 0x3f8000003f800000;
  _DAT_00530f60 = 0x3eb4bc6a3b83126f;
  uRam0000000000530f78 = 0x3f8000003f66e979;
  _DAT_00530f70 = 0x3f5ced9100000000;
  uRam0000000000530f88 = 0x3f8000003f800000;
  _DAT_00530f80 = 0x3e23d70a3ed0e560;
  uRam0000000000530f98 = 0x3f8000003f666666;
  _DAT_00530f90 = 0x3f800000;
  uRam0000000000530fa8 = 0x3f8000003e4ccccd;
  _DAT_00530fa0 = 0x3f800000;
  uRam0000000000530fb8 = 0x3f80000000000000;
  _DAT_00530fb0 = 0x3ec800003c800000;
  DAT_00530fc0 = 0;
  DAT_00530fc8 = 0;
  DAT_00530fd8 = (undefined8 *)0x0;
  DAT_00530fe0 = (undefined8 *)0x0;
  DAT_00530fd0 = (undefined8 *)0x0;
  DAT_00530fd0 = operator_new(0x40);
  DAT_00530fd8 = DAT_00530fd0 + 8;
  DAT_00530fd0[1] = 0;
  *DAT_00530fd0 = 0;
  DAT_00530fd0[3] = 0;
  DAT_00530fd0[2] = 0;
  DAT_00530fd0[5] = 0;
  DAT_00530fd0[4] = 0;
  DAT_00530fd0[7] = 0;
  DAT_00530fd0[6] = 0;
  DAT_00530fe0 = DAT_00530fd8;
  __cxa_atexit(FUN_002ca228,&DAT_00530fd0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000531008 = auVar2._8_8_;
  _DAT_00531000 = auVar2._0_8_;
  uRam0000000000530ff8 = 0x3f8000003f800000;
  _DAT_00530ff0 = 0x3e24dd2f3ed0e560;
  uRam0000000000531018 = 0x3f00000000000000;
  _DAT_00531010 = 0;
  uRam0000000000531028 = 0x3f0000003f800000;
  _DAT_00531020 = 0x3f8000003f800000;
  uRam0000000000531038 = DAT_0020f620._8_8_;
  _DAT_00531030 = (undefined8)DAT_0020f620;
  DAT_00531048 = 0;
  DAT_00531040 = 0x3dcccccd00000000;
  DAT_00531050 = 0;
  DAT_00531058 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531068 = uStack_510;
  _DAT_00531060 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531078 = uStack_510;
  _DAT_00531070 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000531088 = 0x3f8000003f7afafb;
  _DAT_00531080 = 0x3f6dedee3d50d0d1;
  uRam0000000000531098 = 0x3f8000003f7bfbfc;
  _DAT_00531090 = 0x3e60e0e13eb4b4b5;
  uRam00000000005310a8 = 0x3f8000003b808081;
  _DAT_005310a0 = 0x3f7afafb3f800000;
  uRam00000000005310b8 = 0x3f8000003b808081;
  _DAT_005310b0 = 0x3f0787883f4dcdce;
  uRam00000000005310c8 = 0x3f8000003f4bcbcc;
  _DAT_005310c0 = 0x3b8080813f37b7b8;
  uRam00000000005310d8 = 0x3f8000003f800000;
  _DAT_005310d0 = 0x3b8080813f159596;
  DAT_005310e0 = 0x3d23d70abda3d70a;
  DAT_005310f0 = 0x3d23d70a3da3d70a;
  DAT_005310f8 = 0;
  DAT_005310e8 = 0;
  uRam0000000000531108 = 0xbf800000bf800000;
  _DAT_00531100 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00531110,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00531110,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c7a1c  _INIT_81  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_81(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000531148 = 0x3f8000003f800000;
  _DAT_00531140 = 0x3eb4bc6a3b83126f;
  uRam0000000000531158 = 0x3f8000003f66e979;
  _DAT_00531150 = 0x3f5ced9100000000;
  uRam0000000000531168 = 0x3f8000003f800000;
  _DAT_00531160 = 0x3e23d70a3ed0e560;
  uRam0000000000531178 = 0x3f8000003f666666;
  _DAT_00531170 = 0x3f800000;
  uRam0000000000531188 = 0x3f8000003e4ccccd;
  _DAT_00531180 = 0x3f800000;
  uRam0000000000531198 = 0x3f80000000000000;
  _DAT_00531190 = 0x3ec800003c800000;
  DAT_005311a0 = 0;
  DAT_005311a8 = 0;
  DAT_005311b8 = (undefined8 *)0x0;
  DAT_005311c0 = (undefined8 *)0x0;
  DAT_005311b0 = (undefined8 *)0x0;
  DAT_005311b0 = operator_new(0x40);
  DAT_005311b8 = DAT_005311b0 + 8;
  DAT_005311b0[1] = 0;
  *DAT_005311b0 = 0;
  DAT_005311b0[3] = 0;
  DAT_005311b0[2] = 0;
  DAT_005311b0[5] = 0;
  DAT_005311b0[4] = 0;
  DAT_005311b0[7] = 0;
  DAT_005311b0[6] = 0;
  DAT_005311c0 = DAT_005311b8;
  __cxa_atexit(FUN_002ca228,&DAT_005311b0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005311e8 = auVar2._8_8_;
  _DAT_005311e0 = auVar2._0_8_;
  uRam00000000005311d8 = 0x3f8000003f800000;
  _DAT_005311d0 = 0x3e24dd2f3ed0e560;
  uRam00000000005311f8 = 0x3f00000000000000;
  _DAT_005311f0 = 0;
  uRam0000000000531208 = 0x3f0000003f800000;
  _DAT_00531200 = 0x3f8000003f800000;
  uRam0000000000531218 = DAT_0020f620._8_8_;
  _DAT_00531210 = (undefined8)DAT_0020f620;
  DAT_00531228 = 0;
  DAT_00531220 = 0x3dcccccd00000000;
  DAT_00531230 = 0;
  DAT_00531238 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531248 = uStack_510;
  _DAT_00531240 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531258 = uStack_510;
  _DAT_00531250 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000531268 = 0x3f8000003f7afafb;
  _DAT_00531260 = 0x3f6dedee3d50d0d1;
  uRam0000000000531278 = 0x3f8000003f7bfbfc;
  _DAT_00531270 = 0x3e60e0e13eb4b4b5;
  uRam0000000000531288 = 0x3f8000003b808081;
  _DAT_00531280 = 0x3f7afafb3f800000;
  uRam0000000000531298 = 0x3f8000003b808081;
  _DAT_00531290 = 0x3f0787883f4dcdce;
  uRam00000000005312a8 = 0x3f8000003f4bcbcc;
  _DAT_005312a0 = 0x3b8080813f37b7b8;
  uRam00000000005312b8 = 0x3f8000003f800000;
  _DAT_005312b0 = 0x3b8080813f159596;
  DAT_005312c0 = 0x3d23d70abda3d70a;
  DAT_005312d0 = 0x3d23d70a3da3d70a;
  DAT_005312d8 = 0;
  DAT_005312c8 = 0;
  uRam00000000005312e8 = 0xbf800000bf800000;
  _DAT_005312e0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_005312f0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_005312f0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c92e4  _INIT_82  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_82(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000531328 = 0x3f8000003f800000;
  _DAT_00531320 = 0x3eb4bc6a3b83126f;
  uRam0000000000531338 = 0x3f8000003f66e979;
  _DAT_00531330 = 0x3f5ced9100000000;
  uRam0000000000531348 = 0x3f8000003f800000;
  _DAT_00531340 = 0x3e23d70a3ed0e560;
  uRam0000000000531358 = 0x3f8000003f666666;
  _DAT_00531350 = 0x3f800000;
  uRam0000000000531368 = 0x3f8000003e4ccccd;
  _DAT_00531360 = 0x3f800000;
  uRam0000000000531378 = 0x3f80000000000000;
  _DAT_00531370 = 0x3ec800003c800000;
  DAT_00531380 = 0;
  DAT_00531388 = 0;
  DAT_00531398 = (undefined8 *)0x0;
  DAT_005313a0 = (undefined8 *)0x0;
  DAT_00531390 = (undefined8 *)0x0;
  DAT_00531390 = operator_new(0x40);
  DAT_00531398 = DAT_00531390 + 8;
  DAT_00531390[1] = 0;
  *DAT_00531390 = 0;
  DAT_00531390[3] = 0;
  DAT_00531390[2] = 0;
  DAT_00531390[5] = 0;
  DAT_00531390[4] = 0;
  DAT_00531390[7] = 0;
  DAT_00531390[6] = 0;
  DAT_005313a0 = DAT_00531398;
  __cxa_atexit(FUN_002ca228,&DAT_00531390,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005313c8 = auVar2._8_8_;
  _DAT_005313c0 = auVar2._0_8_;
  uRam00000000005313b8 = 0x3f8000003f800000;
  _DAT_005313b0 = 0x3e24dd2f3ed0e560;
  uRam00000000005313d8 = 0x3f00000000000000;
  _DAT_005313d0 = 0;
  uRam00000000005313e8 = 0x3f0000003f800000;
  _DAT_005313e0 = 0x3f8000003f800000;
  uRam00000000005313f8 = DAT_0020f620._8_8_;
  _DAT_005313f0 = (undefined8)DAT_0020f620;
  DAT_00531408 = 0;
  DAT_00531400 = 0x3dcccccd00000000;
  DAT_00531410 = 0;
  DAT_00531418 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531428 = uStack_510;
  _DAT_00531420 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531438 = uStack_510;
  _DAT_00531430 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000531448 = 0x3f8000003f7afafb;
  _DAT_00531440 = 0x3f6dedee3d50d0d1;
  uRam0000000000531458 = 0x3f8000003f7bfbfc;
  _DAT_00531450 = 0x3e60e0e13eb4b4b5;
  uRam0000000000531468 = 0x3f8000003b808081;
  _DAT_00531460 = 0x3f7afafb3f800000;
  uRam0000000000531478 = 0x3f8000003b808081;
  _DAT_00531470 = 0x3f0787883f4dcdce;
  uRam0000000000531488 = 0x3f8000003f4bcbcc;
  _DAT_00531480 = 0x3b8080813f37b7b8;
  uRam0000000000531498 = 0x3f8000003f800000;
  _DAT_00531490 = 0x3b8080813f159596;
  DAT_005314a0 = 0x3d23d70abda3d70a;
  DAT_005314b0 = 0x3d23d70a3da3d70a;
  DAT_005314b8 = 0;
  DAT_005314a8 = 0;
  uRam00000000005314c8 = 0xbf800000bf800000;
  _DAT_005314c0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_005314d0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_005314d0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cc16c  _INIT_83  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_83(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000531508 = 0x3f8000003f800000;
  _DAT_00531500 = 0x3eb4bc6a3b83126f;
  uRam0000000000531518 = 0x3f8000003f66e979;
  _DAT_00531510 = 0x3f5ced9100000000;
  uRam0000000000531528 = 0x3f8000003f800000;
  _DAT_00531520 = 0x3e23d70a3ed0e560;
  uRam0000000000531538 = 0x3f8000003f666666;
  _DAT_00531530 = 0x3f800000;
  uRam0000000000531548 = 0x3f8000003e4ccccd;
  _DAT_00531540 = 0x3f800000;
  uRam0000000000531558 = 0x3f80000000000000;
  _DAT_00531550 = 0x3ec800003c800000;
  DAT_00531560 = 0;
  DAT_00531568 = 0;
  DAT_00531578 = (undefined8 *)0x0;
  DAT_00531580 = (undefined8 *)0x0;
  DAT_00531570 = (undefined8 *)0x0;
  DAT_00531570 = operator_new(0x40);
  DAT_00531578 = DAT_00531570 + 8;
                    /* try { // try from 003cc218 to 004cc21f has its CatchHandler @ 003cc2e0 */
  DAT_00531570[1] = 0;
  *DAT_00531570 = 0;
  DAT_00531570[3] = 0;
  DAT_00531570[2] = 0;
  DAT_00531570[5] = 0;
  DAT_00531570[4] = 0;
  DAT_00531570[7] = 0;
  DAT_00531570[6] = 0;
  DAT_00531580 = DAT_00531578;
                    /* try { // try from 003cc220 to 004cc2f3 has its CatchHandler @ 003cc0b8 */
  __cxa_atexit(FUN_002ca228,&DAT_00531570,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005315a8 = auVar2._8_8_;
  _DAT_005315a0 = auVar2._0_8_;
  uRam0000000000531598 = 0x3f8000003f800000;
  _DAT_00531590 = 0x3e24dd2f3ed0e560;
  uRam00000000005315b8 = 0x3f00000000000000;
  _DAT_005315b0 = 0;
  uRam00000000005315c8 = 0x3f0000003f800000;
  _DAT_005315c0 = 0x3f8000003f800000;
  uRam00000000005315d8 = DAT_0020f620._8_8_;
  _DAT_005315d0 = (undefined8)DAT_0020f620;
  DAT_005315e8 = 0;
  DAT_005315e0 = 0x3dcccccd00000000;
  DAT_005315f0 = 0;
  DAT_005315f8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531608 = uStack_510;
  _DAT_00531600 = local_518;
                    /* catch() { ... } // from try @ 003cc218 with catch @ 003cc2e0 */
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531618 = uStack_510;
  _DAT_00531610 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000531628 = 0x3f8000003f7afafb;
  _DAT_00531620 = 0x3f6dedee3d50d0d1;
  uRam0000000000531638 = 0x3f8000003f7bfbfc;
  _DAT_00531630 = 0x3e60e0e13eb4b4b5;
  uRam0000000000531648 = 0x3f8000003b808081;
  _DAT_00531640 = 0x3f7afafb3f800000;
  uRam0000000000531658 = 0x3f8000003b808081;
  _DAT_00531650 = 0x3f0787883f4dcdce;
  uRam0000000000531668 = 0x3f8000003f4bcbcc;
  _DAT_00531660 = 0x3b8080813f37b7b8;
  uRam0000000000531678 = 0x3f8000003f800000;
  _DAT_00531670 = 0x3b8080813f159596;
  uRam00000000005316a8 = 0xbf800000bf800000;
  _DAT_005316a0 = 0;
  uRam00000000005316b8 = 0x3f8000003f7afafb;
  _DAT_005316b0 = 0x3e9696973de8e8e9;
  uRam00000000005316c8 = 0x3f8000003f66e6e7;
  _DAT_005316c0 = 0x3d9090913f6eeeef;
  DAT_005316d0 = 0x3a83126fbca3d70a;
  DAT_00531680 = 0x3d23d70abda3d70a;
  DAT_005316d8 = 0x3d23d70a00000000;
  DAT_00531690 = 0x3d23d70a3da3d70a;
  DAT_00531698 = 0;
  DAT_00531688 = 0;
  DAT_005316e0 = 0x3d4ccccd00000000;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_005316e8,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_005316e8,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cedd0  _INIT_84  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_84(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000531718 = 0x3f8000003f800000;
  _DAT_00531710 = 0x3eb4bc6a3b83126f;
  uRam0000000000531728 = 0x3f8000003f66e979;
  _DAT_00531720 = 0x3f5ced9100000000;
  uRam0000000000531738 = 0x3f8000003f800000;
  _DAT_00531730 = 0x3e23d70a3ed0e560;
  uRam0000000000531748 = 0x3f8000003f666666;
  _DAT_00531740 = 0x3f800000;
  uRam0000000000531758 = 0x3f8000003e4ccccd;
  _DAT_00531750 = 0x3f800000;
  uRam0000000000531768 = 0x3f80000000000000;
  _DAT_00531760 = 0x3ec800003c800000;
  DAT_00531770 = 0;
  DAT_00531778 = 0;
  DAT_00531788 = (undefined8 *)0x0;
  DAT_00531790 = (undefined8 *)0x0;
  DAT_00531780 = (undefined8 *)0x0;
  DAT_00531780 = operator_new(0x40);
  DAT_00531788 = DAT_00531780 + 8;
  DAT_00531780[1] = 0;
  *DAT_00531780 = 0;
  DAT_00531780[3] = 0;
  DAT_00531780[2] = 0;
  DAT_00531780[5] = 0;
  DAT_00531780[4] = 0;
  DAT_00531780[7] = 0;
  DAT_00531780[6] = 0;
  DAT_00531790 = DAT_00531788;
  __cxa_atexit(FUN_002ca228,&DAT_00531780,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005317b8 = auVar2._8_8_;
  _DAT_005317b0 = auVar2._0_8_;
  uRam00000000005317a8 = 0x3f8000003f800000;
  _DAT_005317a0 = 0x3e24dd2f3ed0e560;
  uRam00000000005317c8 = 0x3f00000000000000;
  _DAT_005317c0 = 0;
  uRam00000000005317d8 = 0x3f0000003f800000;
  _DAT_005317d0 = 0x3f8000003f800000;
  uRam00000000005317e8 = DAT_0020f620._8_8_;
  _DAT_005317e0 = (undefined8)DAT_0020f620;
  DAT_005317f8 = 0;
  DAT_005317f0 = 0x3dcccccd00000000;
                    /* try { // try from 003cef14 to 004cf067 has its CatchHandler @ 003cef14
                       catch() { ... } // from try @ 003cef14 with catch @ 003cef14
                       catch() { ... } // from try @ 003cf074 with catch @ 003cef14
                       catch() { ... } // from try @ 003cf0b0 with catch @ 003cef14 */
  DAT_00531800 = 0;
  DAT_00531808 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531818 = uStack_510;
  _DAT_00531810 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531828 = uStack_510;
  _DAT_00531820 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000531838 = 0x3f8000003f7afafb;
  _DAT_00531830 = 0x3f6dedee3d50d0d1;
  uRam0000000000531848 = 0x3f8000003f7bfbfc;
  _DAT_00531840 = 0x3e60e0e13eb4b4b5;
  uRam0000000000531858 = 0x3f8000003b808081;
  _DAT_00531850 = 0x3f7afafb3f800000;
  uRam0000000000531868 = 0x3f8000003b808081;
  _DAT_00531860 = 0x3f0787883f4dcdce;
  uRam0000000000531878 = 0x3f8000003f4bcbcc;
  _DAT_00531870 = 0x3b8080813f37b7b8;
  uRam0000000000531888 = 0x3f8000003f800000;
  _DAT_00531880 = 0x3b8080813f159596;
  DAT_00531890 = 0x3d23d70abda3d70a;
  DAT_005318a0 = 0x3d23d70a3da3d70a;
  DAT_005318a8 = 0;
  DAT_00531898 = 0;
  uRam00000000005318b8 = 0xbf800000bf800000;
  _DAT_005318b0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_005318c0,&local_518,0x27);
                    /* try { // try from 003cf068 to 004cf073 has its CatchHandler @ 003cf1e0 */
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_005318c0,&PTR_LOOP_005089e0);
                    /* try { // try from 003cf074 to 004cf0a3 has its CatchHandler @ 003cef14 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d19e4  _INIT_85  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_85(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam00000000005318f8 = 0x3f8000003f800000;
  _DAT_005318f0 = 0x3eb4bc6a3b83126f;
  uRam0000000000531908 = 0x3f8000003f66e979;
  _DAT_00531900 = 0x3f5ced9100000000;
  uRam0000000000531918 = 0x3f8000003f800000;
  _DAT_00531910 = 0x3e23d70a3ed0e560;
  uRam0000000000531928 = 0x3f8000003f666666;
  _DAT_00531920 = 0x3f800000;
  uRam0000000000531938 = 0x3f8000003e4ccccd;
  _DAT_00531930 = 0x3f800000;
  uRam0000000000531948 = 0x3f80000000000000;
  _DAT_00531940 = 0x3ec800003c800000;
                    /* try { // try from 003d1a6c to 004d1a7f has its CatchHandler @ 003d1ab4 */
  DAT_00531950 = 0;
  DAT_00531958 = 0;
  DAT_00531968 = (undefined8 *)0x0;
  DAT_00531970 = (undefined8 *)0x0;
                    /* try { // try from 003d1a80 to 004d1c2b has its CatchHandler @ 003d1668 */
  DAT_00531960 = (undefined8 *)0x0;
  DAT_00531960 = operator_new(0x40);
  DAT_00531968 = DAT_00531960 + 8;
  DAT_00531960[1] = 0;
  *DAT_00531960 = 0;
  DAT_00531960[3] = 0;
  DAT_00531960[2] = 0;
  DAT_00531960[5] = 0;
  DAT_00531960[4] = 0;
  DAT_00531960[7] = 0;
  DAT_00531960[6] = 0;
  DAT_00531970 = DAT_00531968;
                    /* catch() { ... } // from try @ 003d1a6c with catch @ 003d1ab4 */
  __cxa_atexit(FUN_002ca228,&DAT_00531960,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000531998 = auVar2._8_8_;
  _DAT_00531990 = auVar2._0_8_;
  uRam0000000000531988 = 0x3f8000003f800000;
  _DAT_00531980 = 0x3e24dd2f3ed0e560;
                    /* catch() { ... } // from try @ 003d1948 with catch @ 003d1ae4 */
                    /* catch() { ... } // from try @ 003d1780 with catch @ 003d1ae8 */
  uRam00000000005319a8 = 0x3f00000000000000;
  _DAT_005319a0 = 0;
  uRam00000000005319b8 = 0x3f0000003f800000;
  _DAT_005319b0 = 0x3f8000003f800000;
  uRam00000000005319c8 = DAT_0020f620._8_8_;
                    /* catch() { ... } // from try @ 003d1750 with catch @ 003d1afc */
                    /* catch() { ... } // from try @ 003d19c0 with catch @ 003d1b04 */
  _DAT_005319c0 = (undefined8)DAT_0020f620;
  DAT_005319d8 = 0;
  DAT_005319d0 = 0x3dcccccd00000000;
  DAT_005319e0 = 0;
  DAT_005319e8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam00000000005319f8 = uStack_510;
  _DAT_005319f0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
                    /* catch() { ... } // from try @ 003d1724 with catch @ 003d1b68 */
                    /* catch() { ... } // from try @ 003d1958 with catch @ 003d1b6c */
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531a08 = uStack_510;
  _DAT_00531a00 = local_518;
                    /* catch() { ... } // from try @ 003d18c4 with catch @ 003d1b94 */
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000531a18 = 0x3f8000003f7afafb;
  _DAT_00531a10 = 0x3f6dedee3d50d0d1;
  uRam0000000000531a28 = 0x3f8000003f7bfbfc;
  _DAT_00531a20 = 0x3e60e0e13eb4b4b5;
  uRam0000000000531a38 = 0x3f8000003b808081;
  _DAT_00531a30 = 0x3f7afafb3f800000;
  uRam0000000000531a48 = 0x3f8000003b808081;
  _DAT_00531a40 = 0x3f0787883f4dcdce;
  uRam0000000000531a58 = 0x3f8000003f4bcbcc;
  _DAT_00531a50 = 0x3b8080813f37b7b8;
                    /* catch() { ... } // from try @ 003d17f8 with catch @ 003d1bfc */
                    /* catch() { ... } // from try @ 003d1844 with catch @ 003d1c10 */
  uRam0000000000531a68 = 0x3f8000003f800000;
  _DAT_00531a60 = 0x3b8080813f159596;
  DAT_00531a70 = 0x3d23d70abda3d70a;
                    /* try { // try from 003d1c2c to 004d1ccf has its CatchHandler @ 003d1c2c
                       catch() { ... } // from try @ 003d1c2c with catch @ 003d1c2c
                       catch() { ... } // from try @ 003d1cf0 with catch @ 003d1c2c
                       catch() { ... } // from try @ 003d1d64 with catch @ 003d1c2c
                       catch() { ... } // from try @ 003d1de4 with catch @ 003d1c2c */
  DAT_00531a80 = 0x3d23d70a3da3d70a;
  DAT_00531a88 = 0;
  DAT_00531a78 = 0;
  uRam0000000000531a98 = 0xbf800000bf800000;
  _DAT_00531a90 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00531aa0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00531aa0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d2f00  _INIT_86  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_86(void)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = tpidr_el0;
  uRam0000000000531ad8 = 0x3f8000003f800000;
  _DAT_00531ad0 = 0x3eb4bc6a3b83126f;
  uRam0000000000531ae8 = 0x3f8000003f66e979;
  _DAT_00531ae0 = 0x3f5ced9100000000;
  uRam0000000000531af8 = 0x3f8000003f800000;
  _DAT_00531af0 = 0x3e23d70a3ed0e560;
  uRam0000000000531b08 = 0x3f8000003f666666;
  _DAT_00531b00 = 0x3f800000;
  uRam0000000000531b18 = 0x3f8000003e4ccccd;
  _DAT_00531b10 = 0x3f800000;
  uRam0000000000531b28 = 0x3f80000000000000;
  _DAT_00531b20 = 0x3ec800003c800000;
  DAT_00531b30 = 0;
  DAT_00531b38 = 0;
  DAT_00531b48 = (undefined8 *)0x0;
  DAT_00531b50 = (undefined8 *)0x0;
  DAT_00531b40 = (undefined8 *)0x0;
  DAT_00531b40 = operator_new(0x40);
  DAT_00531b48 = DAT_00531b40 + 8;
  DAT_00531b40[1] = 0;
  *DAT_00531b40 = 0;
  DAT_00531b40[3] = 0;
  DAT_00531b40[2] = 0;
  DAT_00531b40[5] = 0;
  DAT_00531b40[4] = 0;
  DAT_00531b40[7] = 0;
  DAT_00531b40[6] = 0;
  DAT_00531b50 = DAT_00531b48;
  __cxa_atexit(FUN_002ca228,&DAT_00531b40,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000531b78 = auVar2._8_8_;
  _DAT_00531b70 = auVar2._0_8_;
  uRam0000000000531b68 = 0x3f8000003f800000;
  _DAT_00531b60 = 0x3e24dd2f3ed0e560;
  FUN_0050621c(&DAT_00531000,0x3f8000003f800000,_DAT_0020f570);
  return;
}


// ==== 003d3db0  _INIT_87  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_87(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000531cb8 = 0x3f8000003f800000;
  _DAT_00531cb0 = 0x3eb4bc6a3b83126f;
  uRam0000000000531cc8 = 0x3f8000003f66e979;
  _DAT_00531cc0 = 0x3f5ced9100000000;
  uRam0000000000531cd8 = 0x3f8000003f800000;
  _DAT_00531cd0 = 0x3e23d70a3ed0e560;
  uRam0000000000531ce8 = 0x3f8000003f666666;
  _DAT_00531ce0 = 0x3f800000;
  uRam0000000000531cf8 = 0x3f8000003e4ccccd;
  _DAT_00531cf0 = 0x3f800000;
  uRam0000000000531d08 = 0x3f80000000000000;
  _DAT_00531d00 = 0x3ec800003c800000;
  DAT_00531d10 = 0;
  DAT_00531d18 = 0;
  DAT_00531d28 = (undefined8 *)0x0;
  DAT_00531d30 = (undefined8 *)0x0;
  DAT_00531d20 = (undefined8 *)0x0;
  DAT_00531d20 = operator_new(0x40);
  DAT_00531d28 = DAT_00531d20 + 8;
  DAT_00531d20[1] = 0;
  *DAT_00531d20 = 0;
  DAT_00531d20[3] = 0;
  DAT_00531d20[2] = 0;
  DAT_00531d20[5] = 0;
  DAT_00531d20[4] = 0;
  DAT_00531d20[7] = 0;
  DAT_00531d20[6] = 0;
  DAT_00531d30 = DAT_00531d28;
  __cxa_atexit(FUN_002ca228,&DAT_00531d20,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000531d58 = auVar2._8_8_;
  _DAT_00531d50 = auVar2._0_8_;
  uRam0000000000531d48 = 0x3f8000003f800000;
  _DAT_00531d40 = 0x3e24dd2f3ed0e560;
  uRam0000000000531d68 = 0x3f00000000000000;
  _DAT_00531d60 = 0;
  uRam0000000000531d78 = 0x3f0000003f800000;
  _DAT_00531d70 = 0x3f8000003f800000;
  uRam0000000000531d88 = DAT_0020f620._8_8_;
  _DAT_00531d80 = (undefined8)DAT_0020f620;
  DAT_00531d98 = 0;
  DAT_00531d90 = 0x3dcccccd00000000;
  DAT_00531da0 = 0;
  DAT_00531da8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531db8 = uStack_510;
  _DAT_00531db0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531dc8 = uStack_510;
  _DAT_00531dc0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000531dd8 = 0x3f8000003f7afafb;
  _DAT_00531dd0 = 0x3f6dedee3d50d0d1;
  uRam0000000000531de8 = 0x3f8000003f7bfbfc;
  _DAT_00531de0 = 0x3e60e0e13eb4b4b5;
  uRam0000000000531df8 = 0x3f8000003b808081;
  _DAT_00531df0 = 0x3f7afafb3f800000;
  uRam0000000000531e08 = 0x3f8000003b808081;
  _DAT_00531e00 = 0x3f0787883f4dcdce;
  uRam0000000000531e18 = 0x3f8000003f4bcbcc;
  _DAT_00531e10 = 0x3b8080813f37b7b8;
  uRam0000000000531e28 = 0x3f8000003f800000;
  _DAT_00531e20 = 0x3b8080813f159596;
  DAT_00531e30 = 0x3d23d70abda3d70a;
  DAT_00531e40 = 0x3d23d70a3da3d70a;
  DAT_00531e48 = 0;
  DAT_00531e38 = 0;
  _DAT_00531e58 = 0xbf800000bf800000;
  _DAT_00531e50 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00531e60,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00531e60,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d5b8c  _INIT_88  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_88(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000531e98 = 0x3f8000003f800000;
  _DAT_00531e90 = 0x3eb4bc6a3b83126f;
  uRam0000000000531ea8 = 0x3f8000003f66e979;
  _DAT_00531ea0 = 0x3f5ced9100000000;
  uRam0000000000531eb8 = 0x3f8000003f800000;
  _DAT_00531eb0 = 0x3e23d70a3ed0e560;
  uRam0000000000531ec8 = 0x3f8000003f666666;
  _DAT_00531ec0 = 0x3f800000;
  uRam0000000000531ed8 = 0x3f8000003e4ccccd;
  _DAT_00531ed0 = 0x3f800000;
  _DAT_00531ee8 = 0x3f80000000000000;
  _DAT_00531ee0 = 0x3ec800003c800000;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d5ac8 with catch @ 003d5c1c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d5b68 with catch @ 003d5c20
                        */
  DAT_00531ef0 = 0;
  DAT_00531ef8 = 0;
  DAT_00531f08 = (undefined8 *)0x0;
  DAT_00531f10 = (undefined8 *)0x0;
  DAT_00531f00 = (undefined8 *)0x0;
  DAT_00531f00 = operator_new(0x40);
  DAT_00531f08 = DAT_00531f00 + 8;
  DAT_00531f00[1] = 0;
  *DAT_00531f00 = 0;
  DAT_00531f00[3] = 0;
  DAT_00531f00[2] = 0;
  DAT_00531f00[5] = 0;
  DAT_00531f00[4] = 0;
  DAT_00531f00[7] = 0;
  DAT_00531f00[6] = 0;
  DAT_00531f10 = DAT_00531f08;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d5b48 with catch @ 003d5c58
                        */
  __cxa_atexit(FUN_002ca228,&DAT_00531f00,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  _DAT_00531f38 = auVar2._8_8_;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d5b34 with catch @ 003d5c70
                        */
  _DAT_00531f30 = auVar2._0_8_;
  uRam0000000000531f28 = 0x3f8000003f800000;
  _DAT_00531f20 = 0x3e24dd2f3ed0e560;
  uRam0000000000531f48 = 0x3f00000000000000;
  _DAT_00531f40 = 0;
  uRam0000000000531f58 = 0x3f0000003f800000;
  _DAT_00531f50 = 0x3f8000003f800000;
  uRam0000000000531f68 = DAT_0020f620._8_8_;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d5b1c with catch @ 003d5ca8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003d5b00 with catch @ 003d5cac
                        */
  _DAT_00531f60 = (undefined8)DAT_0020f620;
  DAT_00531f78 = 0;
                    /* try { // try from 003d5cc0 to 004d5d57 has its CatchHandler @ 003d5cc0
                       catch() { ... } // from try @ 003d5cc0 with catch @ 003d5cc0
                       catch() { ... } // from try @ 003d5dac with catch @ 003d5cc0 */
  DAT_00531f70 = 0x3dcccccd00000000;
  DAT_00531f80 = 0;
  DAT_00531f88 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531f98 = uStack_510;
  _DAT_00531f90 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000531fa8 = uStack_510;
  _DAT_00531fa0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
                    /* try { // try from 003d5d58 to 004d5dab has its CatchHandler @ 003d5dac */
  uRam0000000000531fb8 = 0x3f8000003f7afafb;
  _DAT_00531fb0 = 0x3f6dedee3d50d0d1;
  uRam0000000000531fc8 = 0x3f8000003f7bfbfc;
  _DAT_00531fc0 = 0x3e60e0e13eb4b4b5;
  uRam0000000000531fd8 = 0x3f8000003b808081;
  _DAT_00531fd0 = 0x3f7afafb3f800000;
  uRam0000000000531fe8 = 0x3f8000003b808081;
  _DAT_00531fe0 = 0x3f0787883f4dcdce;
  uRam0000000000531ff8 = 0x3f8000003f4bcbcc;
  _DAT_00531ff0 = 0x3b8080813f37b7b8;
                    /* catch() { ... } // from try @ 003d5d58 with catch @ 003d5dac
                       try { // try from 003d5dac to 004d5dc7 has its CatchHandler @ 003d5cc0 */
  uRam0000000000532008 = 0x3f8000003f800000;
  _DAT_00532000 = 0x3b8080813f159596;
  DAT_00532010 = 0x3d23d70abda3d70a;
                    /* try { // try from 003d5dc8 to 004d5e03 has its CatchHandler @ 003d5dc8
                       catch() { ... } // from try @ 003d5dc8 with catch @ 003d5dc8
                       catch() { ... } // from try @ 003d5e58 with catch @ 003d5dc8 */
  DAT_00532020 = 0x3d23d70a3da3d70a;
  DAT_00532028 = 0;
  DAT_00532018 = 0;
  uRam0000000000532038 = 0xbf800000bf800000;
  _DAT_00532030 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
                    /* try { // try from 003d5e04 to 004d5e0f has its CatchHandler @ 003d5eb0 */
  FUN_002ca680(&DAT_00532040,&local_518,0x27);
                    /* try { // try from 003d5e14 to 004d5e1f has its CatchHandler @ 003d5e98 */
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00532040,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 003d5e3c to 004d5e57 has its CatchHandler @ 003d5eb0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d69a8  _INIT_89  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_89(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
                    /* catch() { ... } // from try @ 003d68c8 with catch @ 003d69b8 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003d6888 with catch @ 003d69cc */
  uRam0000000000532078 = 0x3f8000003f800000;
  _DAT_00532070 = 0x3eb4bc6a3b83126f;
                    /* catch() { ... } // from try @ 003d6808 with catch @ 003d69e0 */
  uRam0000000000532088 = 0x3f8000003f66e979;
  _DAT_00532080 = 0x3f5ced9100000000;
                    /* catch() { ... } // from try @ 003d67fc with catch @ 003d69f8 */
  uRam0000000000532098 = 0x3f8000003f800000;
  _DAT_00532090 = 0x3e23d70a3ed0e560;
                    /* catch() { ... } // from try @ 003d67d0 with catch @ 003d6a0c */
  uRam00000000005320a8 = 0x3f8000003f666666;
  _DAT_005320a0 = 0x3f800000;
  uRam00000000005320b8 = 0x3f8000003e4ccccd;
  _DAT_005320b0 = 0x3f800000;
  uRam00000000005320c8 = 0x3f80000000000000;
  _DAT_005320c0 = 0x3ec800003c800000;
                    /* try { // try from 003d6a28 to 004d6a7b has its CatchHandler @ 003d6a28
                       catch() { ... } // from try @ 003d6a28 with catch @ 003d6a28
                       catch() { ... } // from try @ 003d6a84 with catch @ 003d6a28
                       catch() { ... } // from try @ 003d6ae0 with catch @ 003d6a28
                       catch() { ... } // from try @ 003d6b60 with catch @ 003d6a28
                       catch() { ... } // from try @ 003d6bbc with catch @ 003d6a28
                       catch() { ... } // from try @ 003d6c20 with catch @ 003d6a28 */
  DAT_005320d0 = 0;
  DAT_005320d8 = 0;
  DAT_005320e8 = (undefined8 *)0x0;
  DAT_005320f0 = (undefined8 *)0x0;
  DAT_005320e0 = (undefined8 *)0x0;
  DAT_005320e0 = operator_new(0x40);
  DAT_005320e8 = DAT_005320e0 + 8;
  DAT_005320e0[1] = 0;
  *DAT_005320e0 = 0;
  DAT_005320e0[3] = 0;
  DAT_005320e0[2] = 0;
  DAT_005320e0[5] = 0;
  DAT_005320e0[4] = 0;
  DAT_005320e0[7] = 0;
  DAT_005320e0[6] = 0;
  DAT_005320f0 = DAT_005320e8;
  __cxa_atexit(FUN_002ca228,&DAT_005320e0,&PTR_LOOP_005089e0);
                    /* try { // try from 003d6a7c to 004d6a83 has its CatchHandler @ 003d6ce8 */
                    /* try { // try from 003d6a84 to 004d6aa7 has its CatchHandler @ 003d6a28 */
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000532118 = auVar2._8_8_;
  _DAT_00532110 = auVar2._0_8_;
  uRam0000000000532108 = 0x3f8000003f800000;
  _DAT_00532100 = 0x3e24dd2f3ed0e560;
                    /* try { // try from 003d6aa8 to 004d6ab3 has its CatchHandler @ 003d6cd4 */
  uRam0000000000532128 = 0x3f00000000000000;
  _DAT_00532120 = 0;
  uRam0000000000532138 = 0x3f0000003f800000;
  _DAT_00532130 = 0x3f8000003f800000;
  uRam0000000000532148 = DAT_0020f620._8_8_;
                    /* try { // try from 003d6acc to 004d6adf has its CatchHandler @ 003d6cbc */
  _DAT_00532140 = (undefined8)DAT_0020f620;
  DAT_00532158 = 0;
  DAT_00532150 = 0x3dcccccd00000000;
                    /* try { // try from 003d6ae0 to 004d6b4f has its CatchHandler @ 003d6a28 */
  DAT_00532160 = 0;
  DAT_00532168 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000532178 = uStack_510;
  _DAT_00532170 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
                    /* try { // try from 003d6b50 to 004d6b5f has its CatchHandler @ 003d6ca8 */
  uRam0000000000532188 = uStack_510;
  _DAT_00532180 = local_518;
  if ((local_530[0] & 1) != 0) {
                    /* try { // try from 003d6b60 to 004d6b8f has its CatchHandler @ 003d6a28 */
    operator_delete(local_520);
  }
  uRam0000000000532198 = 0x3f8000003f7afafb;
  _DAT_00532190 = 0x3f6dedee3d50d0d1;
                    /* try { // try from 003d6b90 to 004d6b97 has its CatchHandler @ 003d6c94 */
  uRam00000000005321a8 = 0x3f8000003f7bfbfc;
  _DAT_005321a0 = 0x3e60e0e13eb4b4b5;
  uRam00000000005321b8 = 0x3f8000003b808081;
  _DAT_005321b0 = 0x3f7afafb3f800000;
                    /* try { // try from 003d6bb0 to 004d6bbb has its CatchHandler @ 003d6c7c */
  uRam00000000005321c8 = 0x3f8000003b808081;
  _DAT_005321c0 = 0x3f0787883f4dcdce;
                    /* try { // try from 003d6bbc to 004d6c0f has its CatchHandler @ 003d6a28 */
  _DAT_005321d8 = 0x3f8000003f4bcbcc;
  _DAT_005321d0 = 0x3b8080813f37b7b8;
  uRam00000000005321e8 = 0x3f8000003f800000;
  _DAT_005321e0 = 0x3b8080813f159596;
  DAT_005321f0 = 0x3d23d70abda3d70a;
  DAT_00532200 = 0x3d23d70a3da3d70a;
  DAT_00532208 = 0;
  DAT_005321f8 = 0;
                    /* try { // try from 003d6c10 to 004d6c1f has its CatchHandler @ 003d6c68 */
  uRam0000000000532218 = 0xbf800000bf800000;
  _DAT_00532210 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
                    /* try { // try from 003d6c20 to 004d6d03 has its CatchHandler @ 003d6a28 */
  FUN_002ca680(&DAT_00532220,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00532220,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 003d6c10 with catch @ 003d6c68 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cc6f0  _INIT_9  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_9(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000528298 = 0x3f8000003f800000;
  _DAT_00528290 = 0x3eb4bc6a3b83126f;
  uRam00000000005282a8 = 0x3f8000003f66e979;
  _DAT_005282a0 = 0x3f5ced9100000000;
  uRam00000000005282b8 = 0x3f8000003f800000;
  _DAT_005282b0 = 0x3e23d70a3ed0e560;
  uRam00000000005282c8 = 0x3f8000003f666666;
  _DAT_005282c0 = 0x3f800000;
  uRam00000000005282d8 = 0x3f8000003e4ccccd;
  _DAT_005282d0 = 0x3f800000;
  uRam00000000005282e8 = 0x3f80000000000000;
  _DAT_005282e0 = 0x3ec800003c800000;
  DAT_005282f0 = 0;
  DAT_005282f8 = 0;
  DAT_00528308 = (undefined8 *)0x0;
  DAT_00528310 = (undefined8 *)0x0;
  DAT_00528300 = (undefined8 *)0x0;
  DAT_00528300 = operator_new(0x40);
  DAT_00528308 = DAT_00528300 + 8;
  DAT_00528300[1] = 0;
  *DAT_00528300 = 0;
  DAT_00528300[3] = 0;
  DAT_00528300[2] = 0;
  DAT_00528300[5] = 0;
  DAT_00528300[4] = 0;
  DAT_00528300[7] = 0;
  DAT_00528300[6] = 0;
  DAT_00528310 = DAT_00528308;
  __cxa_atexit(FUN_002ca228,&DAT_00528300,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam0000000000528338 = auVar2._8_8_;
  _DAT_00528330 = auVar2._0_8_;
  uRam0000000000528328 = 0x3f8000003f800000;
  _DAT_00528320 = 0x3e24dd2f3ed0e560;
  uRam0000000000528348 = 0x3f00000000000000;
  _DAT_00528340 = 0;
  uRam0000000000528358 = 0x3f0000003f800000;
  _DAT_00528350 = 0x3f8000003f800000;
  uRam0000000000528368 = DAT_0020f620._8_8_;
  _DAT_00528360 = (undefined8)DAT_0020f620;
  DAT_00528378 = 0;
  DAT_00528370 = 0x3dcccccd00000000;
  DAT_00528380 = 0;
  DAT_00528388 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000528398 = uStack_510;
  _DAT_00528390 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam00000000005283a8 = uStack_510;
  _DAT_005283a0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam00000000005283b8 = 0x3f8000003f7afafb;
  _DAT_005283b0 = 0x3f6dedee3d50d0d1;
  uRam00000000005283c8 = 0x3f8000003f7bfbfc;
  _DAT_005283c0 = 0x3e60e0e13eb4b4b5;
  uRam00000000005283d8 = 0x3f8000003b808081;
  _DAT_005283d0 = 0x3f7afafb3f800000;
  uRam00000000005283e8 = 0x3f8000003b808081;
  _DAT_005283e0 = 0x3f0787883f4dcdce;
  _DAT_005283f8 = 0x3f8000003f4bcbcc;
  _DAT_005283f0 = 0x3b8080813f37b7b8;
  uRam0000000000528408 = 0x3f8000003f800000;
  _DAT_00528400 = 0x3b8080813f159596;
  DAT_00528410 = 0x3d23d70abda3d70a;
  DAT_00528420 = 0x3d23d70a3da3d70a;
  DAT_00528428 = 0;
  DAT_00528418 = 0;
  uRam0000000000528438 = 0xbf800000bf800000;
  _DAT_00528430 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00528440,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00528440,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d9208  _INIT_90  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_90(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  _DAT_00532258 = 0x3f8000003f800000;
  _DAT_00532250 = 0x3eb4bc6a3b83126f;
  uRam0000000000532268 = 0x3f8000003f66e979;
  _DAT_00532260 = 0x3f5ced9100000000;
  uRam0000000000532278 = 0x3f8000003f800000;
  _DAT_00532270 = 0x3e23d70a3ed0e560;
  uRam0000000000532288 = 0x3f8000003f666666;
  _DAT_00532280 = 0x3f800000;
  _DAT_00532298 = 0x3f8000003e4ccccd;
  _DAT_00532290 = 0x3f800000;
  _DAT_005322a8 = 0x3f80000000000000;
  _DAT_005322a0 = 0x3ec800003c800000;
  DAT_005322b0 = 0;
  DAT_005322b8 = 0;
  DAT_005322c8 = (undefined8 *)0x0;
  DAT_005322d0 = (undefined8 *)0x0;
  DAT_005322c0 = (undefined8 *)0x0;
  DAT_005322c0 = operator_new(0x40);
                    /* try { // try from 003d92ac to 004d92b7 has its CatchHandler @ 003d9324 */
  DAT_005322c8 = DAT_005322c0 + 8;
  DAT_005322c0[1] = 0;
  *DAT_005322c0 = 0;
  DAT_005322c0[3] = 0;
  DAT_005322c0[2] = 0;
                    /* try { // try from 003d92b8 to 004d936b has its CatchHandler @ 003d9200 */
  DAT_005322c0[5] = 0;
  DAT_005322c0[4] = 0;
  DAT_005322c0[7] = 0;
  DAT_005322c0[6] = 0;
  DAT_005322d0 = DAT_005322c8;
  __cxa_atexit(FUN_002ca228,&DAT_005322c0,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005322f8 = auVar2._8_8_;
  _DAT_005322f0 = auVar2._0_8_;
  uRam00000000005322e8 = 0x3f8000003f800000;
  _DAT_005322e0 = 0x3e24dd2f3ed0e560;
  uRam0000000000532308 = 0x3f00000000000000;
  _DAT_00532300 = 0;
  uRam0000000000532318 = 0x3f0000003f800000;
  _DAT_00532310 = 0x3f8000003f800000;
  uRam0000000000532328 = DAT_0020f620._8_8_;
                    /* catch() { ... } // from try @ 003d92ac with catch @ 003d9324 */
  _DAT_00532320 = (undefined8)DAT_0020f620;
  DAT_00532338 = 0;
  DAT_00532330 = 0x3dcccccd00000000;
  DAT_00532340 = 0;
  DAT_00532348 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
                    /* try { // try from 003d936c to 004d940f has its CatchHandler @ 003d936c
                       catch() { ... } // from try @ 003d936c with catch @ 003d936c
                       catch() { ... } // from try @ 003d941c with catch @ 003d936c */
  _DAT_00532358 = uStack_510;
  _DAT_00532350 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000532368 = uStack_510;
  _DAT_00532360 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000532378 = 0x3f8000003f7afafb;
  _DAT_00532370 = 0x3f6dedee3d50d0d1;
  uRam0000000000532388 = 0x3f8000003f7bfbfc;
  _DAT_00532380 = 0x3e60e0e13eb4b4b5;
  uRam0000000000532398 = 0x3f8000003b808081;
  _DAT_00532390 = 0x3f7afafb3f800000;
                    /* try { // try from 003d9410 to 004d941b has its CatchHandler @ 003d9488 */
  uRam00000000005323a8 = 0x3f8000003b808081;
  _DAT_005323a0 = 0x3f0787883f4dcdce;
                    /* try { // try from 003d941c to 004d94bf has its CatchHandler @ 003d936c */
  uRam00000000005323b8 = 0x3f8000003f4bcbcc;
  _DAT_005323b0 = 0x3b8080813f37b7b8;
  uRam00000000005323c8 = 0x3f8000003f800000;
  _DAT_005323c0 = 0x3b8080813f159596;
  DAT_005323d0 = 0x3d23d70abda3d70a;
  DAT_005323e0 = 0x3d23d70a3da3d70a;
  DAT_005323e8 = 0;
  DAT_005323d8 = 0;
  uRam00000000005323f8 = 0xbf800000bf800000;
  _DAT_005323f0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
                    /* catch() { ... } // from try @ 003d9410 with catch @ 003d9488 */
  FUN_002ca680(&DAT_00532400,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00532400,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d9ff8  _INIT_91  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_91(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003da018 to 004da02f has its CatchHandler @ 003da2ec */
  _DAT_00532438 = 0x3f8000003f800000;
  _DAT_00532430 = 0x3eb4bc6a3b83126f;
                    /* try { // try from 003da030 to 004da0af has its CatchHandler @ 003d9d9c */
  uRam0000000000532448 = 0x3f8000003f66e979;
  _DAT_00532440 = 0x3f5ced9100000000;
  uRam0000000000532458 = 0x3f8000003f800000;
  _DAT_00532450 = 0x3e23d70a3ed0e560;
  uRam0000000000532468 = 0x3f8000003f666666;
  _DAT_00532460 = 0x3f800000;
  uRam0000000000532478 = 0x3f8000003e4ccccd;
  _DAT_00532470 = 0x3f800000;
  uRam0000000000532488 = 0x3f80000000000000;
  _DAT_00532480 = 0x3ec800003c800000;
  DAT_00532490 = 0;
  DAT_00532498 = 0;
  DAT_005324a8 = (undefined8 *)0x0;
  DAT_005324b0 = (undefined8 *)0x0;
  DAT_005324a0 = (undefined8 *)0x0;
  DAT_005324a0 = operator_new(0x40);
  DAT_005324a8 = DAT_005324a0 + 8;
  DAT_005324a0[1] = 0;
  *DAT_005324a0 = 0;
  DAT_005324a0[3] = 0;
  DAT_005324a0[2] = 0;
  DAT_005324a0[5] = 0;
  DAT_005324a0[4] = 0;
  DAT_005324a0[7] = 0;
  DAT_005324a0[6] = 0;
  DAT_005324b0 = DAT_005324a8;
                    /* try { // try from 003da0b0 to 004da0c7 has its CatchHandler @ 003da2ac */
  __cxa_atexit(FUN_002ca228,&DAT_005324a0,&PTR_LOOP_005089e0);
                    /* try { // try from 003da0c8 to 004da147 has its CatchHandler @ 003d9d9c */
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005324d8 = auVar2._8_8_;
  _DAT_005324d0 = auVar2._0_8_;
  _DAT_005324c8 = 0x3f8000003f800000;
  _DAT_005324c0 = 0x3e24dd2f3ed0e560;
  uRam00000000005324e8 = 0x3f00000000000000;
  _DAT_005324e0 = 0;
  uRam00000000005324f8 = 0x3f0000003f800000;
  _DAT_005324f0 = 0x3f8000003f800000;
  uRam0000000000532508 = DAT_0020f620._8_8_;
  _DAT_00532500 = (undefined8)DAT_0020f620;
  DAT_00532518 = 0;
  DAT_00532510 = 0x3dcccccd00000000;
  DAT_00532520 = 0;
  DAT_00532528 = 0;
  FUN_002ca5f0(local_58,"77777777-7777-7777-7777-777777777777");
                    /* try { // try from 003da148 to 004da15f has its CatchHandler @ 003da26c */
  FUN_002ca240(&local_40,local_58);
                    /* try { // try from 003da160 to 004da43f has its CatchHandler @ 003d9d9c */
  uRam0000000000532538 = uStack_38;
  _DAT_00532530 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_002ca5f0(local_58,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_40,local_58);
  uRam0000000000532548 = uStack_38;
  _DAT_00532540 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000532558 = 0x3f8000003f7afafb;
  _DAT_00532550 = 0x3f6dedee3d50d0d1;
  uRam0000000000532568 = 0x3f8000003f7bfbfc;
  _DAT_00532560 = 0x3e60e0e13eb4b4b5;
  uRam0000000000532578 = 0x3f8000003b808081;
  _DAT_00532570 = 0x3f7afafb3f800000;
  _DAT_00532588 = 0x3f8000003b808081;
  _DAT_00532580 = 0x3f0787883f4dcdce;
  uRam0000000000532598 = 0x3f8000003f4bcbcc;
  _DAT_00532590 = 0x3b8080813f37b7b8;
  uRam00000000005325a8 = 0x3f8000003f800000;
  _DAT_005325a0 = 0x3b8080813f159596;
  DAT_005325b0 = 0x3d23d70abda3d70a;
  DAT_005325c0 = 0x3d23d70a3da3d70a;
  DAT_005325c8 = 0;
  DAT_005325b8 = 0;
  uRam00000000005325d8 = 0xbf800000bf800000;
  _DAT_005325d0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003da148 with catch @ 003da26c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003da434  _INIT_92  size=1360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_92(void)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte local_560 [16];
  void *local_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined1 auStack_530 [24];
  undefined1 auStack_518 [24];
  undefined1 auStack_500 [24];
  byte local_4e8 [16];
  undefined8 local_4d8;
  byte local_4d0 [16];
  undefined8 local_4c0 [139];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uRam00000000005325e8 = 0x3f8000003f800000;
  _DAT_005325e0 = 0x3eb4bc6a3b83126f;
  uRam00000000005325f8 = 0x3f8000003f66e979;
  _DAT_005325f0 = 0x3f5ced9100000000;
  uRam0000000000532608 = 0x3f8000003f800000;
  _DAT_00532600 = 0x3e23d70a3ed0e560;
  uRam0000000000532618 = 0x3f8000003f666666;
  _DAT_00532610 = 0x3f800000;
  uRam0000000000532628 = 0x3f8000003e4ccccd;
  _DAT_00532620 = 0x3f800000;
  _DAT_00532638 = 0x3f80000000000000;
  _DAT_00532630 = 0x3ec800003c800000;
  DAT_00532640 = 0;
  DAT_00532648 = 0;
  DAT_00532658 = (undefined8 *)0x0;
  DAT_00532660 = (undefined8 *)0x0;
  DAT_00532650 = (undefined8 *)0x0;
  DAT_00532650 = operator_new(0x40);
  DAT_00532658 = DAT_00532650 + 8;
  DAT_00532650[1] = 0;
  *DAT_00532650 = 0;
  DAT_00532650[3] = 0;
  DAT_00532650[2] = 0;
  DAT_00532650[5] = 0;
  DAT_00532650[4] = 0;
  DAT_00532650[7] = 0;
  DAT_00532650[6] = 0;
  DAT_00532660 = DAT_00532658;
  __cxa_atexit(FUN_002ca228,&DAT_00532650,&PTR_LOOP_005089e0);
  auVar3 = NEON_fmov(0x3f800000,4);
  _DAT_00532688 = auVar3._8_8_;
  _DAT_00532680 = auVar3._0_8_;
  uRam0000000000532678 = 0x3f8000003f800000;
  _DAT_00532670 = 0x3e24dd2f3ed0e560;
  _DAT_00532698 = 0x3f00000000000000;
  _DAT_00532690 = 0;
  uRam00000000005326a8 = 0x3f0000003f800000;
  _DAT_005326a0 = 0x3f8000003f800000;
  uRam00000000005326b8 = DAT_0020f620._8_8_;
  _DAT_005326b0 = (undefined8)DAT_0020f620;
  DAT_005326c8 = 0;
  DAT_005326c0 = 0x3dcccccd00000000;
  DAT_005326d0 = 0;
  DAT_005326d8 = 0;
  FUN_002ca5f0(local_560,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_548,local_560);
  uRam00000000005326e8 = uStack_540;
  _DAT_005326e0 = local_548;
  if ((local_560[0] & 1) != 0) {
    operator_delete(local_550);
  }
  FUN_002ca5f0(local_560,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_548,local_560);
  _DAT_005326f8 = uStack_540;
  _DAT_005326f0 = local_548;
  if ((local_560[0] & 1) != 0) {
    operator_delete(local_550);
  }
  uRam0000000000532708 = 0x3f8000003f7afafb;
  _DAT_00532700 = 0x3f6dedee3d50d0d1;
  uRam0000000000532718 = 0x3f8000003f7bfbfc;
  _DAT_00532710 = 0x3e60e0e13eb4b4b5;
  uRam0000000000532728 = 0x3f8000003b808081;
  _DAT_00532720 = 0x3f7afafb3f800000;
  uRam0000000000532738 = 0x3f8000003b808081;
  _DAT_00532730 = 0x3f0787883f4dcdce;
  uRam0000000000532748 = 0x3f8000003f4bcbcc;
  _DAT_00532740 = 0x3b8080813f37b7b8;
  uRam0000000000532758 = 0x3f8000003f800000;
  _DAT_00532750 = 0x3b8080813f159596;
  DAT_00532760 = 0x3d23d70abda3d70a;
  DAT_00532770 = 0x3d23d70a3da3d70a;
  DAT_00532778 = 0;
  DAT_00532768 = 0;
  uRam0000000000532788 = 0xbf800000bf800000;
  _DAT_00532780 = 0;
  memcpy(&local_548,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00532790,&local_548,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00532790,&PTR_LOOP_005089e0);
  FUN_002ca5f0(&local_548,"drawCouch");
  FUN_002ca5f0(auStack_530,"redrawCouch");
  FUN_002ca5f0(auStack_518,"drawDesk");
  FUN_002ca5f0(auStack_500,"redrawDesk");
  FUN_002ca5f0(local_4e8,"drawDeskWorkrooms");
  FUN_0038feb8(&DAT_005327b8,&local_548,5,local_560);
  lVar2 = 0;
  do {
    if ((local_4e8[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)&local_4d8 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x78);
  __cxa_atexit(FUN_003daab0,&DAT_005327b8,&PTR_LOOP_005089e0);
  FUN_002ca5f0(&local_548,"deleteSurface");
  FUN_002ca5f0(auStack_530,"redrawDesk");
  FUN_002ca5f0(auStack_518,"redrawCouch");
  FUN_002ca5f0(auStack_500,"cancelSurfaceDrawing");
  FUN_002ca5f0(local_4e8,"confirmSurfaceModify");
  FUN_002ca5f0(local_4d0,"cancelSurfaceModify");
  FUN_0038feb8(&DAT_005327d0,&local_548,6,local_560);
  lVar2 = 0;
  do {
    if ((local_4d0[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_4c0 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x90);
  __cxa_atexit(FUN_003daab0,&DAT_005327d0,&PTR_LOOP_005089e0);
  FUN_002ca5f0(&local_548,"exitSurfaceDrawing");
  FUN_002ca5f0(auStack_530,"cancelSurfaceDrawing");
  FUN_002ca5f0(auStack_518,"adjustDeskHeight");
  FUN_002ca5f0(auStack_500,"resetDeskHeight");
  FUN_002ca5f0(local_4e8,"redrawDesk");
  FUN_0038feb8(&DAT_005327e8,&local_548,5,local_560);
  lVar2 = 0;
  do {
    if ((local_4e8[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)&local_4d8 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x78);
  __cxa_atexit(FUN_003daab0,&DAT_005327e8,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e2088  _INIT_93  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_93(void)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam0000000000532808 = 0x3f8000003f800000;
  _DAT_00532800 = 0x3eb4bc6a3b83126f;
  uRam0000000000532818 = 0x3f8000003f66e979;
  _DAT_00532810 = 0x3f5ced9100000000;
                    /* try { // try from 003e20d4 to 004e20db has its CatchHandler @ 003e2e84 */
                    /* try { // try from 003e20dc to 004e2117 has its CatchHandler @ 003e171c */
  _DAT_00532828 = 0x3f8000003f800000;
  _DAT_00532820 = 0x3e23d70a3ed0e560;
  uRam0000000000532838 = 0x3f8000003f666666;
  _DAT_00532830 = 0x3f800000;
  uRam0000000000532848 = 0x3f8000003e4ccccd;
  _DAT_00532840 = 0x3f800000;
  uRam0000000000532858 = 0x3f80000000000000;
  _DAT_00532850 = 0x3ec800003c800000;
                    /* try { // try from 003e2118 to 004e2137 has its CatchHandler @ 003e2dc8 */
  DAT_00532860 = 0;
  DAT_00532868 = 0;
  DAT_00532878 = (undefined8 *)0x0;
  DAT_00532880 = (undefined8 *)0x0;
  DAT_00532870 = (undefined8 *)0x0;
  DAT_00532870 = operator_new(0x40);
  DAT_00532878 = DAT_00532870 + 8;
  DAT_00532870[1] = 0;
  *DAT_00532870 = 0;
  DAT_00532870[3] = 0;
  DAT_00532870[2] = 0;
  DAT_00532870[5] = 0;
  DAT_00532870[4] = 0;
  DAT_00532870[7] = 0;
  DAT_00532870[6] = 0;
  DAT_00532880 = DAT_00532878;
                    /* try { // try from 003e214c to 004e2153 has its CatchHandler @ 003e2e40 */
  __cxa_atexit(FUN_002ca228,&DAT_00532870,&PTR_LOOP_005089e0);
  auVar2 = NEON_fmov(0x3f800000,4);
  uRam00000000005328a8 = auVar2._8_8_;
  _DAT_005328a0 = auVar2._0_8_;
  uRam0000000000532898 = 0x3f8000003f800000;
  _DAT_00532890 = 0x3e24dd2f3ed0e560;
  uRam00000000005328b8 = 0x3f00000000000000;
  _DAT_005328b0 = 0;
  uRam00000000005328c8 = 0x3f0000003f800000;
  _DAT_005328c0 = 0x3f8000003f800000;
  uRam00000000005328d8 = DAT_0020f620._8_8_;
                    /* try { // try from 003e21a8 to 004e21b7 has its CatchHandler @ 003e2dbc */
  _DAT_005328d0 = (undefined8)DAT_0020f620;
  DAT_005328e8 = 0;
  DAT_005328e0 = 0x3dcccccd00000000;
                    /* try { // try from 003e21d4 to 004e21ef has its CatchHandler @ 003e2d8c */
  DAT_005328f0 = 0;
  DAT_005328f8 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000532908 = uStack_510;
  _DAT_00532900 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
                    /* try { // try from 003e222c to 004e2233 has its CatchHandler @ 003e2e08 */
  _DAT_00532918 = uStack_510;
  _DAT_00532910 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000532928 = 0x3f8000003f7afafb;
  _DAT_00532920 = 0x3f6dedee3d50d0d1;
                    /* try { // try from 003e2260 to 004e227b has its CatchHandler @ 003e2dd8 */
  uRam0000000000532938 = 0x3f8000003f7bfbfc;
  _DAT_00532930 = 0x3e60e0e13eb4b4b5;
                    /* try { // try from 003e227c to 004e233f has its CatchHandler @ 003e171c */
  uRam0000000000532948 = 0x3f8000003b808081;
  _DAT_00532940 = 0x3f7afafb3f800000;
  _DAT_00532958 = 0x3f8000003b808081;
  _DAT_00532950 = 0x3f0787883f4dcdce;
  _DAT_00532968 = 0x3f8000003f4bcbcc;
  _DAT_00532960 = 0x3b8080813f37b7b8;
  uRam0000000000532978 = 0x3f8000003f800000;
  _DAT_00532970 = 0x3b8080813f159596;
  DAT_00532980 = 0x3d23d70abda3d70a;
  DAT_00532990 = 0x3d23d70a3da3d70a;
  DAT_00532998 = 0;
  DAT_00532988 = 0;
  uRam00000000005329a8 = 0xbf800000bf800000;
  _DAT_005329a0 = 0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_005329b0,&local_518,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_005329b0,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 003e2340 to 004e236b has its CatchHandler @ 003e2ec8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


