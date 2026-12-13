// libguardian.so  003e66f4  depth=1
// calls FUN_002efa14
// calls FUN_003ed230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_96(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uRam0000000000532da8 = _UNK_0020f548;
  _DAT_00532da0 = _DAT_0020f540;
  uRam0000000000532db8 = _UNK_0020efd8;
  _DAT_00532db0 = _DAT_0020efd0;
  uRam0000000000532dc8 = _UNK_0020ef78;
  _DAT_00532dc0 = _DAT_0020ef70;
  uRam0000000000532dd8 = _UNK_0020f518;
  _DAT_00532dd0 = _DAT_0020f510;
  uRam0000000000532de8 = _UNK_0020f5e8;
  _DAT_00532de0 = _DAT_0020f5e0;
  uRam0000000000532df8 = _UNK_0020f138;
  _DAT_00532df0 = _DAT_0020f130;
  DAT_00532e00 = 0;
  DAT_00532e08 = 0;
  DAT_00532e18 = (undefined8 *)0x0;
  DAT_00532e20 = (undefined8 *)0x0;
  DAT_00532e10 = (undefined8 *)0x0;
  DAT_00532e10 = operator_new(0x40);
  DAT_00532e18 = DAT_00532e10 + 8;
  DAT_00532e10[1] = 0;
  *DAT_00532e10 = 0;
  DAT_00532e10[3] = 0;
  DAT_00532e10[2] = 0;
  DAT_00532e10[5] = 0;
  DAT_00532e10[4] = 0;
  DAT_00532e10[7] = 0;
  DAT_00532e10[6] = 0;
  DAT_00532e20 = DAT_00532e18;
  __cxa_atexit(FUN_002ca228,&DAT_00532e10,&PTR_LOOP_005089e0);
  auVar4 = NEON_fmov(0x3f800000,4);
  uRam0000000000532e48 = auVar4._8_8_;
  _DAT_00532e40 = auVar4._0_8_;
  uRam0000000000532e38 = _UNK_0020ef18;
  _DAT_00532e30 = _DAT_0020ef10;
  uRam0000000000532e58 = _UNK_0020f578;
  _DAT_00532e50 = _DAT_0020f570;
  _DAT_00532e68 = _UNK_0020f478;
  _DAT_00532e60 = _DAT_0020f470;
  uRam0000000000532e78 = DAT_0020f620._8_8_;
  _DAT_00532e70 = (undefined8)DAT_0020f620;
  DAT_00532e88 = 0;
  DAT_00532e80 = DAT_0020f7d8;
                    /* try { // try from 003e6830 to 004e68d7 has its CatchHandler @ 003e6830
                       catch() { ... } // from try @ 003e6830 with catch @ 003e6830
                       catch() { ... } // from try @ 003e68e4 with catch @ 003e6830 */
  DAT_00532e90 = 0;
  DAT_00532e98 = 0;
  FUN_002ca5f0(local_530,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000532ea8 = uStack_510;
  _DAT_00532ea0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  FUN_002ca5f0(local_530,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_518,local_530);
  uRam0000000000532eb8 = uStack_510;
  _DAT_00532eb0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000532ec8 = _UNK_0020f028;
  _DAT_00532ec0 = _DAT_0020f020;
                    /* try { // try from 003e68d8 to 004e68e3 has its CatchHandler @ 003e6950 */
  uRam0000000000532ed8 = _UNK_0020f188;
  _DAT_00532ed0 = _DAT_0020f180;
                    /* try { // try from 003e68e4 to 004e6987 has its CatchHandler @ 003e6830 */
  uRam0000000000532ee8 = _UNK_0020f688;
  _DAT_00532ee0 = _DAT_0020f680;
  uRam0000000000532ef8 = _UNK_0020f398;
  _DAT_00532ef0 = _DAT_0020f390;
  uRam0000000000532f08 = _UNK_0020f298;
  _DAT_00532f00 = _DAT_0020f290;
  uRam0000000000532f18 = _UNK_0020f148;
  _DAT_00532f10 = _DAT_0020f140;
  DAT_00532f20 = DAT_0020f930;
  DAT_00532f30 = DAT_0020f6e0;
  DAT_00532f38 = 0;
                    /* catch() { ... } // from try @ 003e68d8 with catch @ 003e6950 */
  DAT_00532f28 = 0;
  uRam0000000000532f48 = _UNK_0020f588;
  _DAT_00532f40 = _DAT_0020f580;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00532f50,&local_518,0x27);
                    /* try { // try from 003e6988 to 004e6a2b has its CatchHandler @ 003e6988
                       catch() { ... } // from try @ 003e6988 with catch @ 003e6988
                       catch() { ... } // from try @ 003e6a38 with catch @ 003e6988 */
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00532f50,&PTR_LOOP_005089e0);
  uRam0000000000532f88 = _UNK_0020ef38;
  _DAT_00532f80 = _DAT_0020ef30;
  uRam0000000000532f98 = _UNK_0020f6a8;
  _DAT_00532f90 = _DAT_0020f6a0;
  DAT_00532fa0 = DAT_0020f7e0;
  DAT_00532fa8 = DAT_0020f888;
  DAT_00532fb0 = DAT_0020f6f8;
  DAT_00532fbc = 0;
  DAT_00532fc4 = 0;
  memset(&DAT_005333cc,0,0xc018);
  DAT_0053f3e4 = 0x3f800000;
  DAT_0053f410 = 0;
  DAT_0053f414 = 0;
  DAT_0053f430 = 0;
                    /* try { // try from 003e6a2c to 004e6a37 has its CatchHandler @ 003e6aa4 */
  DAT_0053f43c = 0xffffffff00000000;
  DAT_0053f3e8._0_5_ = 0;
                    /* try { // try from 003e6a38 to 004e6adb has its CatchHandler @ 003e6988 */
  DAT_0053f3e8._5_3_ = 0;
  _DAT_0053f3f0 = 0;
  DAT_0053f434 = 0;
  _DAT_0053f438 = 0;
  uRam000000000053f460 = 0;
  _DAT_0053f458 = 0;
  uRam000000000053f450 = 0;
  _DAT_0053f448 = 0;
  DAT_0053f468 = 0x3f800000;
  DAT_0053f48c = 0;
  DAT_0053f490 = 0;
  DAT_0053f4a8 = 0;
  DAT_0053f4b0 = 0;
  DAT_0053f4b8 = 0;
  lVar3 = 0;
  do {
                    /* catch() { ... } // from try @ 003e6a2c with catch @ 003e6aa4 */
    lVar1 = lVar3 + 0x20;
    *(undefined8 *)((long)&DAT_0053f4c8 + lVar3) = 0;
    *(undefined8 *)((long)&DAT_0053f4d0 + lVar3) = 0;
    *(undefined8 *)((long)&DAT_0053f4d8 + lVar3) = 0;
    lVar3 = lVar1;
  } while (lVar1 != 0x60);
  uRam000000000053f5a0 = 0;
  DAT_0053f598._0_5_ = 0;
  DAT_0053f598._5_3_ = 0;
  uRam000000000053f5b0 = 0;
  _DAT_0053f5a8 = 0;
  uRam000000000053f5c0 = 0;
  _DAT_0053f5b8 = 0;
  uRam000000000053f5d0 = 0;
  _DAT_0053f5c8 = 0;
  DAT_0053f5d8 = 0;
  uRam000000000053f54c = 0;
  _DAT_0053f544 = 0;
  uRam000000000053f55c = 0;
  _DAT_0053f554 = 0;
  __cxa_atexit(FUN_003e6ba8,&DAT_00532fb8,&PTR_LOOP_005089e0);
  __cxa_atexit(PTR__mutex_00522d40,&DAT_0053f5e8,&PTR_LOOP_005089e0);
                    /* try { // try from 003e6b20 to 004e6b63 has its CatchHandler @ 003e6b20
                       catch() { ... } // from try @ 003e6b20 with catch @ 003e6b20
                       catch() { ... } // from try @ 003e6b70 with catch @ 003e6b20 */
  FUN_002efa14(&DAT_0053f610);
  __cxa_atexit(PTR_FUN_00523040,&DAT_0053f610,&PTR_LOOP_005089e0);
  FUN_003ed230(&DAT_00540198);
  __cxa_atexit(FUN_003ee0a4,&DAT_00540198,&PTR_LOOP_005089e0);
                    /* try { // try from 003e6b64 to 004e6b6f has its CatchHandler @ 003e6b80 */
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 003e6b70 to 004e6ba3 has its CatchHandler @ 003e6b20 */
                    /* catch() { ... } // from try @ 003e6b64 with catch @ 003e6b80 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

