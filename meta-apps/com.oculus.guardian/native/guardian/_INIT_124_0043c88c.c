// libguardian.so  0043c88c  depth=0
// refs "com.facebook.together.guardiansdk"
// refs "com.oculus.guardian"
// refs "com.oculus.vrguardianservice"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_124(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined1 auVar12 [16];
  byte local_180 [16];
  void *local_170;
  byte local_168;
  undefined7 uStack_167;
  undefined8 uStack_160;
  void *local_158;
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [24];
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [24];
  byte local_d8 [16];
  undefined8 local_c8;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined1 local_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uRam0000000000543598 = _UNK_0020f548;
  _DAT_00543590 = _DAT_0020f540;
  uRam00000000005435a8 = _UNK_0020efd8;
  _DAT_005435a0 = _DAT_0020efd0;
                    /* catch() { ... } // from try @ 0043c7e8 with catch @ 0043c8dc */
                    /* catch() { ... } // from try @ 0043c7ac with catch @ 0043c8e0 */
  uRam00000000005435b8 = _UNK_0020ef78;
  _DAT_005435b0 = _DAT_0020ef70;
  uRam00000000005435c8 = _UNK_0020f518;
  _DAT_005435c0 = _DAT_0020f510;
  uRam00000000005435d8 = _UNK_0020f5e8;
  _DAT_005435d0 = _DAT_0020f5e0;
  _DAT_005435e8 = _UNK_0020f138;
  _DAT_005435e0 = _DAT_0020f130;
  DAT_005435f0 = 0;
  DAT_005435f8 = 0;
  DAT_00543608 = (undefined8 *)0x0;
  DAT_00543610 = (undefined8 *)0x0;
  DAT_00543600 = (undefined8 *)0x0;
  DAT_00543600 = operator_new(0x40);
  DAT_00543608 = DAT_00543600 + 8;
  DAT_00543600[1] = 0;
  *DAT_00543600 = 0;
  DAT_00543600[3] = 0;
  DAT_00543600[2] = 0;
  DAT_00543600[5] = 0;
  DAT_00543600[4] = 0;
  DAT_00543600[7] = 0;
  DAT_00543600[6] = 0;
  DAT_00543610 = DAT_00543608;
  __cxa_atexit(FUN_002ca228,&DAT_00543600,&PTR_LOOP_005089e0);
  auVar12 = NEON_fmov(0x3f800000,4);
  uRam0000000000543638 = auVar12._8_8_;
  _DAT_00543630 = auVar12._0_8_;
  uRam0000000000543628 = _UNK_0020ef18;
  _DAT_00543620 = _DAT_0020ef10;
  uRam0000000000543648 = _UNK_0020f578;
  _DAT_00543640 = _DAT_0020f570;
  uRam0000000000543658 = _UNK_0020f478;
  _DAT_00543650 = _DAT_0020f470;
  uRam0000000000543668 = DAT_0020f620._8_8_;
  _DAT_00543660 = (undefined8)DAT_0020f620;
  DAT_00543678 = 0;
  DAT_00543670 = DAT_0020f7d8;
                    /* try { // try from 0043c9d0 to 0053cb07 has its CatchHandler @ 0043c9d0
                       catch() { ... } // from try @ 0043c9d0 with catch @ 0043c9d0
                       catch() { ... } // from try @ 0043cb18 with catch @ 0043c9d0 */
  DAT_00543680 = 0;
  DAT_00543688 = 0;
  FUN_002ca5f0(local_180,"77777777-7777-7777-7777-777777777777");
  FUN_002ca240(&local_168,local_180);
  _DAT_00543690 = CONCAT71(uStack_167,local_168);
  uRam0000000000543698 = uStack_160;
  if ((local_180[0] & 1) != 0) {
    operator_delete(local_170);
  }
  FUN_002ca5f0(local_180,"88888888-8888-8888-8888-888888888888");
  FUN_002ca240(&local_168,local_180);
  _DAT_005436a0 = CONCAT71(uStack_167,local_168);
  uRam00000000005436a8 = uStack_160;
  if ((local_180[0] & 1) != 0) {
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
  DAT_00543720 = DAT_0020f6e0;
  DAT_00543728 = 0;
  DAT_00543718 = 0;
  uRam0000000000543738 = _UNK_0020f588;
  _DAT_00543730 = _DAT_0020f580;
  FUN_002ca5f0(&local_168,"com.facebook.together.workrooms");
                    /* try { // try from 0043cb08 to 0053cb17 has its CatchHandler @ 0043cb78 */
  FUN_002ca5f0(auStack_150,"com.facebook.together.workrooms.dev");
                    /* try { // try from 0043cb18 to 0053cbbf has its CatchHandler @ 0043c9d0 */
  FUN_002ca5f0(auStack_138,"com.facebook.together.workrooms.stable");
  FUN_002ca5f0(auStack_120,"com.facebook.together.workrooms.staging");
  FUN_002ca5f0(auStack_108,"com.facebook.together.workrooms.release");
  FUN_002ca5f0(auStack_f0,"com.facebook.workrooms");
                    /* catch() { ... } // from try @ 0043cb08 with catch @ 0043cb78 */
  FUN_002ca5f0(local_d8,"com.facebook.workrooms.dev");
  FUN_002ca5f0(auStack_c0,"com.facebook.workrooms.stable");
  FUN_002ca5f0(auStack_a8,"com.facebook.workrooms.staging");
                    /* try { // try from 0043cbc0 to 0053cc1f has its CatchHandler @ 0043cbc0
                       catch() { ... } // from try @ 0043cbc0 with catch @ 0043cbc0
                       catch() { ... } // from try @ 0043cde8 with catch @ 0043cbc0 */
  FUN_002ca5f0(auStack_90,"com.facebook.workrooms.continuous");
  FUN_002ca5f0(auStack_78,"com.facebook.workrooms.dogfooding");
  FUN_002ca5f0(local_60,"com.facebook.together.guardiansdk");
  FUN_0038feb8(PTR_kWorkroomPackageNames_00523000,&local_168,0xc,local_180);
  lVar11 = 0x120;
  do {
    if ((local_180[lVar11] & 1) != 0) {
                    /* try { // try from 0043cc20 to 0053cc3f has its CatchHandler @ 0043ce58 */
      operator_delete(*(void **)((long)&local_170 + lVar11));
    }
    lVar11 = lVar11 + -0x18;
  } while (lVar11 != 0);
  __cxa_atexit(FUN_003daab0,PTR_kWorkroomPackageNames_00523000,&PTR_LOOP_005089e0);
  FUN_002ca5f0(&local_168,"com.oculus.vrshell");
                    /* try { // try from 0043cc5c to 0053cc63 has its CatchHandler @ 0043ce40 */
  FUN_002ca5f0(auStack_150,"com.oculus.shellenv");
                    /* try { // try from 0043cc80 to 0053cc9f has its CatchHandler @ 0043ce3c */
  FUN_002ca5f0(auStack_138,"com.oculus.systemdriver");
  FUN_002ca5f0(auStack_120,"com.oculus.vrguardianservice");
  FUN_002ca5f0(auStack_108,"com.oculus.guardian");
                    /* try { // try from 0043ccbc to 0053ccc3 has its CatchHandler @ 0043ce38 */
  FUN_002ca5f0(auStack_f0,"com.oculus.systemactivities");
  FUN_002ca5f0(local_d8,&DAT_00232a58);
                    /* try { // try from 0043cce0 to 0053ccff has its CatchHandler @ 0043ce34 */
  FUN_0038feb8(PTR_kSystemPackageNames_00523008,&local_168,7,local_180);
  lVar11 = 0;
  do {
    if ((local_d8[lVar11] & 1) != 0) {
      operator_delete(*(void **)((long)&local_c8 + lVar11));
    }
    lVar11 = lVar11 + -0x18;
  } while (lVar11 != -0xa8);
                    /* try { // try from 0043cd1c to 0053cd23 has its CatchHandler @ 0043ce30 */
  __cxa_atexit(FUN_003daab0,PTR_kSystemPackageNames_00523008,&PTR_LOOP_005089e0);
                    /* try { // try from 0043cd40 to 0053cd5f has its CatchHandler @ 0043ce2c */
  FUN_002ca5f0(&local_168,"com.SchellGames.HomeBase");
  FUN_0038feb8(PTR_kAppNeedsSurfacesClearedOnExit_00523038,&local_168,1,local_180);
  if ((local_168 & 1) != 0) {
    operator_delete(local_158);
  }
                    /* try { // try from 0043cd7c to 0053cd83 has its CatchHandler @ 0043ce28 */
  __cxa_atexit(FUN_003daab0,PTR_kAppNeedsSurfacesClearedOnExit_00523038,&PTR_LOOP_005089e0);
  puVar9 = PTR_kQuestControllerTestPoints_00522f38;
  *(undefined8 *)(PTR_kQuestControllerTestPoints_00522f38 + 8) = 0;
  *(undefined8 *)(puVar9 + 0x10) = 0;
  *(undefined8 *)puVar9 = 0;
                    /* try { // try from 0043cda4 to 0053cdc3 has its CatchHandler @ 0043ce24 */
  puVar10 = operator_new(0x48);
  uVar6 = _UNK_0020f3e8;
  uVar5 = _DAT_0020f3e0;
  auVar12 = _DAT_0020f370;
  uVar4 = _UNK_0020f348;
  uVar3 = _DAT_0020f340;
  uVar2 = _DAT_0020f260;
  puVar10[1] = _UNK_0020f268;
  *puVar10 = uVar2;
  puVar10[3] = auVar12._8_8_;
  puVar10[2] = auVar12._0_8_;
  uVar2 = DAT_0020f9b8;
  puVar10[5] = uVar4;
  puVar10[4] = uVar3;
  puVar10[7] = uVar6;
  puVar10[6] = uVar5;
                    /* try { // try from 0043cde0 to 0053cde7 has its CatchHandler @ 0043ce20 */
  puVar10[8] = uVar2;
                    /* try { // try from 0043cde8 to 0053ce73 has its CatchHandler @ 0043cbc0 */
  *(undefined8 **)puVar9 = puVar10;
  *(undefined8 **)(puVar9 + 8) = puVar10 + 9;
  *(undefined8 **)(puVar9 + 0x10) = puVar10 + 9;
  __cxa_atexit(FUN_002ca228,puVar9,&PTR_LOOP_005089e0);
  puVar9 = PTR_kQuest2ControllerTestPoints_00522f40;
  *(undefined8 *)(PTR_kQuest2ControllerTestPoints_00522f40 + 8) = 0;
  *(undefined8 *)(puVar9 + 0x10) = 0;
  *(undefined8 *)puVar9 = 0;
  puVar10 = operator_new(0x48);
  uVar6 = _UNK_0020f5d8;
  uVar5 = _DAT_0020f5d0;
  auVar12 = _DAT_0020f5c0;
  uVar4 = _DAT_0020f380;
  uVar3 = _UNK_0020f308;
  uVar2 = _DAT_0020f300;
                    /* catch() { ... } // from try @ 0043cde0 with catch @ 0043ce20 */
                    /* catch() { ... } // from try @ 0043cda4 with catch @ 0043ce24 */
                    /* catch() { ... } // from try @ 0043cd7c with catch @ 0043ce28 */
                    /* catch() { ... } // from try @ 0043cd40 with catch @ 0043ce2c */
                    /* catch() { ... } // from try @ 0043cd1c with catch @ 0043ce30 */
                    /* catch() { ... } // from try @ 0043cce0 with catch @ 0043ce34 */
                    /* catch() { ... } // from try @ 0043ccbc with catch @ 0043ce38 */
                    /* catch() { ... } // from try @ 0043cc80 with catch @ 0043ce3c */
  puVar10[1] = _UNK_0020f388;
  *puVar10 = uVar4;
  puVar10[3] = auVar12._8_8_;
  puVar10[2] = auVar12._0_8_;
  uVar4 = DAT_0020f7d0;
                    /* catch() { ... } // from try @ 0043cc5c with catch @ 0043ce40 */
  puVar10[5] = uVar3;
  puVar10[4] = uVar2;
  puVar10[7] = uVar6;
  puVar10[6] = uVar5;
  *(undefined8 **)puVar9 = puVar10;
  puVar10[8] = uVar4;
                    /* catch() { ... } // from try @ 0043cc20 with catch @ 0043ce58 */
  *(undefined8 **)(puVar9 + 8) = puVar10 + 9;
  *(undefined8 **)(puVar9 + 0x10) = puVar10 + 9;
  __cxa_atexit(FUN_002ca228,puVar9,&PTR_LOOP_005089e0);
  puVar9 = PTR_kStarletControllerTestPoints_00522f48;
  *(undefined8 *)(PTR_kStarletControllerTestPoints_00522f48 + 8) = 0;
  *(undefined8 *)(puVar9 + 0x10) = 0;
  *(undefined8 *)puVar9 = 0;
  puVar10 = operator_new(0x60);
  uVar8 = _DAT_0020f350;
  uVar7 = _UNK_0020f318;
  uVar6 = _DAT_0020f310;
  uVar5 = _UNK_0020f0a8;
  uVar4 = _DAT_0020f0a0;
  uVar3 = _UNK_0020ef68;
  uVar2 = _DAT_0020ef60;
  puVar10[1] = _UNK_0020f358;
  *puVar10 = uVar8;
  puVar10[3] = uVar7;
  puVar10[2] = uVar6;
  uVar7 = _UNK_0020f608;
  uVar6 = _DAT_0020f600;
  auVar12 = _DAT_0020f120;
  puVar10[5] = uVar3;
  puVar10[4] = uVar2;
  puVar10[7] = uVar5;
  puVar10[6] = uVar4;
  *(undefined8 **)puVar9 = puVar10;
  puVar10[9] = uVar7;
  puVar10[8] = uVar6;
  puVar10[0xb] = auVar12._8_8_;
  puVar10[10] = auVar12._0_8_;
  *(undefined8 **)(puVar9 + 8) = puVar10 + 0xc;
  *(undefined8 **)(puVar9 + 0x10) = puVar10 + 0xc;
  __cxa_atexit(FUN_002ca228,puVar9,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

