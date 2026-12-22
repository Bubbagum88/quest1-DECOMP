// module-bolt-dsp part 14 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ca5d8c  FUN_00ca5d8c  [none]
//   00ca6070  FUN_00ca6070  [none]
//   00ca6088  FUN_00ca6088  [none]
//   00ca60ac  FUN_00ca60ac  [none]
//   00ca66c4  FUN_00ca66c4  [none]
//   00ca66cc  FUN_00ca66cc  [none]
//   00ca671c  FUN_00ca671c  [none]
//   00e0cfdc  FUN_00e0cfdc  [none]
//   00e0d224  FUN_00e0d224  [none]
//   00e0d24c  FUN_00e0d24c  [none]
//   00e0d254  FUN_00e0d254  [none]
//   00e0d408  FUN_00e0d408  [none]
//   00e0d468  FUN_00e0d468  [none]
//   00e0d470  FUN_00e0d470  [none]
//   00e0d640  FUN_00e0d640  [none]
//   00e10bac  FUN_00e10bac  [none]
//   00e22ff4  FUN_00e22ff4  [none]
//   00ef899c  FUN_00ef899c  [none]
//   00ef89e4  FUN_00ef89e4  [none]
//   00ef8df4  FUN_00ef8df4  [none]
//   00ef8f00  FUN_00ef8f00  [none]
//   00ef8fdc  FUN_00ef8fdc  [none]
//   00f17608  FUN_00f17608  [none]
//   00f1791c  FUN_00f1791c  [none]
//   00f17c08  FUN_00f17c08  [none]
//   00f18078  FUN_00f18078  [none]
//   00f18094  FUN_00f18094  [none]
//   00f181f8  FUN_00f181f8  [none]
//   00f18294  FUN_00f18294  [none]
//   00f184b8  FUN_00f184b8  [none]
//   0103784c  FUN_0103784c  [none]
//   0103f090  FUN_0103f090  [none]
//   0104021c  FUN_0104021c  [none]
//   01046548  FUN_01046548  [none]
//   010465b0  FUN_010465b0  [none]
//   010796f4  FUN_010796f4  [none]
//   01079710  FUN_01079710  [none]
//   01079728  FUN_01079728  [none]
//   014a2828  FUN_014a2828  [none]
//   015f3d08  FUN_015f3d08  [none]
//   015f94b0  FUN_015f94b0  [none]
//   01674730  FUN_01674730  [none]
//   016ec9b8  FUN_016ec9b8  [none]
//   0171ec8c  FUN_0171ec8c  [none]
//   0171f098  FUN_0171f098  [none]
//   0171f4a4  FUN_0171f4a4  [none]
//   0171f4bc  FUN_0171f4bc  [none]
//   01726244  FUN_01726244  [none]
//   017264e0  FUN_017264e0  [none]
//   01726884  FUN_01726884  [none]
//   0172694c  FUN_0172694c  [none]
//   01726aa4  FUN_01726aa4  [none]
//   0173d6d8  FUN_0173d6d8  [none]
//   01764ec4  FUN_01764ec4  [none]
//   01764f0c  FUN_01764f0c  [none]
//   01764f18  FUN_01764f18  [none]
//   018043b8  FUN_018043b8  [none]
//   0182bfac  FUN_0182bfac  [none]
//   018492c4  FUN_018492c4  [none]
//   01849348  FUN_01849348  [none]
//   018493ec  FUN_018493ec  [none]
//   01849420  FUN_01849420  [none]
//   01849ec8  FUN_01849ec8  [none]
//   01849fcc  FUN_01849fcc  [none]
//   0184a068  FUN_0184a068  [none]
//   0184a08c  FUN_0184a08c  [none]
//   0184a0ac  FUN_0184a0ac  [none]
//   0184a2b4  FUN_0184a2b4  [none]
//   0184a4f4  FUN_0184a4f4  [none]
//   0184a59c  FUN_0184a59c  [none]
//   0184a710  FUN_0184a710  [none]
//   0184a8ac  FUN_0184a8ac  [none]
//   0184bf60  FUN_0184bf60  [none]
//   0184bfe4  FUN_0184bfe4  [none]
//   0184c7ac  FUN_0184c7ac  [none]
//   0184cb7c  FUN_0184cb7c  [none]

// ==== 00ca5d8c  FUN_00ca5d8c  size=564

void FUN_00ca5d8c(long param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined *local_f0 [2];
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  byte local_c0;
  undefined7 local_bf;
  undefined4 uStack_b8;
  uint uStack_b4;
  void *local_b0;
  float local_a8;
  undefined1 auStack_98 [40];
  void *local_70;
  ulong uStack_68;
  undefined *local_60 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  
  puVar1 = PTR_DAT_01997928;
  local_e0 = *(undefined8 *)(param_2 + 0x10);
  local_f0[0] = PTR_DAT_01997928 + 0x10;
  uStack_d8 = local_e0;
  local_d0 = param_2;
  FUN_0068fde8(local_f0,"BoltNN Telemetry Start\n",0x17,0,local_60,0);
  FUN_01849fcc(auStack_98,7);
  for (plVar3 = *(long **)(param_1 + 0x20); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
                    /* try { // try from 00ca5e0c to 00ca5e13 has its CatchHandler @ 00ca602c */
    FUN_01911874(&local_c0,plVar3 + 2);
    local_a8 = *(float *)(plVar3 + 5);
                    /* try { // try from 00ca5e1c to 00ca5e27 has its CatchHandler @ 00ca6024 */
    FUN_01849fcc(local_f0,7);
                    /* try { // try from 00ca5e30 to 00ca5e37 has its CatchHandler @ 00ca6020 */
    FUN_0184a08c((double)local_a8,local_60);
                    /* try { // try from 00ca5e38 to 00ca5e4b has its CatchHandler @ 00ca603c */
    uVar2 = FUN_0184c77c(local_f0,&DAT_0045c2c0);
    FUN_0184a840(uVar2,local_60);
    FUN_0184a770(local_60);
                    /* try { // try from 00ca5e54 to 00ca5e67 has its CatchHandler @ 00ca6034 */
    uVar2 = FUN_0184c7ac(auStack_98,&local_c0);
    FUN_0184a710(uVar2,local_f0);
    FUN_0184a770(local_f0);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
  }
                    /* try { // try from 00ca5e84 to 00ca5e8b has its CatchHandler @ 00ca5ff0 */
  FUN_0184f334(local_f0);
                    /* try { // try from 00ca5e8c to 00ca5e9b has its CatchHandler @ 00ca5fe8 */
  FUN_0184a0ac(local_60,&DAT_0040b7c4);
  local_c0 = 0x16;
  local_bf = (undefined7)s_illegal_tab_when_looking_for_ind_0038ffed._29_8_;
  uStack_b8 = CONCAT31(0x6e6f69,SUB81(s_illegal_tab_when_looking_for_ind_0038ffed._29_8_,7));
  uStack_b4 = uStack_b4 & 0xffffff00;
                    /* try { // try from 00ca5ec4 to 00ca5ed7 has its CatchHandler @ 00ca5ff8 */
  uVar2 = FUN_0184fba4(local_f0,&local_c0);
  FUN_0184a840(uVar2,local_60);
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  FUN_0184a770(local_60);
                    /* try { // try from 00ca5ef0 to 00ca5f03 has its CatchHandler @ 00ca5fe0 */
  FUN_0184fbac(&local_c0,local_f0,auStack_98);
  uStack_68 = (ulong)(local_c0 >> 1);
  local_70 = (void *)((ulong)&local_c0 | 1);
  if ((local_c0 & 1) != 0) {
    uStack_68 = CONCAT44(uStack_b4,uStack_b8);
    local_70 = local_b0;
  }
  local_50 = *(undefined8 *)(param_2 + 0x10);
  local_60[0] = puVar1 + 0x10;
                    /* try { // try from 00ca5f38 to 00ca5f57 has its CatchHandler @ 00ca5fc8 */
  uStack_48 = local_50;
  local_40 = param_2;
  FUN_0068fde8(local_60,&DAT_0040c107,3,0xd,&local_70,0);
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  local_50 = *(undefined8 *)(param_2 + 0x10);
  local_60[0] = puVar1 + 0x10;
                    /* try { // try from 00ca5f7c to 00ca5f9b has its CatchHandler @ 00ca5fc0 */
  uStack_48 = local_50;
  local_40 = param_2;
  FUN_0068fde8(local_60,"BoltNN Telemetry End\n",0x15,0,&local_c0,0);
  FUN_0184f538(local_f0);
  FUN_0184a770(auStack_98);
  return;
}


// ==== 00ca6070  FUN_00ca6070  size=24

void FUN_00ca6070(void *param_1)

{
  FUN_00c2fde4();
  free(param_1);
  return;
}


// ==== 00ca6088  FUN_00ca6088  size=36

void FUN_00ca6088(undefined1 *param_1)

{
  *param_1 = 0xc;
  *(undefined4 *)(param_1 + 1) = 0x746c6f42;
  *(undefined2 *)(param_1 + 5) = 0x7643;
  param_1[7] = 0;
  return;
}


// ==== 00ca60ac  FUN_00ca60ac  size=1156

void FUN_00ca60ac(long param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  byte local_1b0;
  undefined7 local_1af;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  void *local_1a0;
  undefined *local_190 [2];
  undefined8 local_180;
  undefined8 uStack_178;
  long local_170;
  undefined1 auStack_160 [40];
  undefined1 auStack_138 [40];
  undefined1 auStack_110 [40];
  undefined1 auStack_e8 [40];
  undefined1 auStack_c0 [40];
  undefined1 auStack_98 [40];
  void *local_70;
  ulong uStack_68;
  undefined *local_60 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  
  puVar1 = PTR_DAT_01997928;
  local_180 = *(undefined8 *)(param_2 + 0x10);
  local_190[0] = PTR_DAT_01997928 + 0x10;
  uStack_178 = local_180;
  local_170 = param_2;
  FUN_0068fde8(local_190,"BoltCV Telemetry Start\n",0x17,0,local_60,0);
  FUN_01849fcc(auStack_98,7);
                    /* try { // try from 00ca610c to 00ca6117 has its CatchHandler @ 00ca65e0 */
  FUN_01849fcc(auStack_c0,7);
                    /* try { // try from 00ca6120 to 00ca6127 has its CatchHandler @ 00ca65d8 */
  FUN_0184a08c((double)*(float *)(param_1 + 0xc),local_190);
                    /* try { // try from 00ca6128 to 00ca613f has its CatchHandler @ 00ca66b8 */
  uVar2 = FUN_0184c77c(auStack_c0,&DAT_0045c2de);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca6150 to 00ca6157 has its CatchHandler @ 00ca65d0 */
  FUN_0184a08c((double)*(float *)(param_1 + 0x10),local_190);
                    /* try { // try from 00ca6158 to 00ca616f has its CatchHandler @ 00ca66b4 */
  uVar2 = FUN_0184c77c(auStack_c0,&DAT_0045c2e2);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca6178 to 00ca618f has its CatchHandler @ 00ca66ac */
  uVar2 = FUN_0184c77c(auStack_98,"Pyramid 3x3");
  FUN_0184a710(uVar2,auStack_c0);
                    /* try { // try from 00ca6190 to 00ca619b has its CatchHandler @ 00ca65c8 */
  FUN_01849fcc(auStack_e8,7);
                    /* try { // try from 00ca61a4 to 00ca61ab has its CatchHandler @ 00ca65c0 */
  FUN_0184a08c((double)*(float *)(param_1 + 0x14),local_190);
                    /* try { // try from 00ca61ac to 00ca61c3 has its CatchHandler @ 00ca66a0 */
  uVar2 = FUN_0184c77c(auStack_e8,&DAT_0045c2de);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca61d4 to 00ca61db has its CatchHandler @ 00ca65b8 */
  FUN_0184a08c((double)*(float *)(param_1 + 0x18),local_190);
                    /* try { // try from 00ca61dc to 00ca61f3 has its CatchHandler @ 00ca669c */
  uVar2 = FUN_0184c77c(auStack_e8,&DAT_0045c2e2);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca61fc to 00ca6213 has its CatchHandler @ 00ca6694 */
  uVar2 = FUN_0184c77c(auStack_98,"Harris corner detector");
  FUN_0184a710(uVar2,auStack_e8);
                    /* try { // try from 00ca6214 to 00ca621f has its CatchHandler @ 00ca65b0 */
  FUN_01849fcc(auStack_110,7);
                    /* try { // try from 00ca6228 to 00ca622f has its CatchHandler @ 00ca65a8 */
  FUN_0184a08c((double)*(float *)(param_1 + 0x1c),local_190);
                    /* try { // try from 00ca6230 to 00ca6247 has its CatchHandler @ 00ca6688 */
  uVar2 = FUN_0184c77c(auStack_110,&DAT_0045c2de);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca6258 to 00ca625f has its CatchHandler @ 00ca65a0 */
  FUN_0184a08c((double)*(float *)(param_1 + 0x20),local_190);
                    /* try { // try from 00ca6260 to 00ca6277 has its CatchHandler @ 00ca6684 */
  uVar2 = FUN_0184c77c(auStack_110,&DAT_0045c2e2);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca6280 to 00ca6297 has its CatchHandler @ 00ca667c */
  uVar2 = FUN_0184c77c(auStack_98,"Patch warp + search");
  FUN_0184a710(uVar2,auStack_110);
                    /* try { // try from 00ca6298 to 00ca62a3 has its CatchHandler @ 00ca6598 */
  FUN_01849fcc(auStack_138,7);
                    /* try { // try from 00ca62ac to 00ca62b3 has its CatchHandler @ 00ca6590 */
  FUN_0184a08c((double)*(float *)(param_1 + 0x24),local_190);
                    /* try { // try from 00ca62b4 to 00ca62cb has its CatchHandler @ 00ca6670 */
  uVar2 = FUN_0184c77c(auStack_138,&DAT_0045c2de);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca62dc to 00ca62e3 has its CatchHandler @ 00ca6588 */
  FUN_0184a08c((double)*(float *)(param_1 + 0x28),local_190);
                    /* try { // try from 00ca62e4 to 00ca62fb has its CatchHandler @ 00ca666c */
  uVar2 = FUN_0184c77c(auStack_138,&DAT_0045c2e2);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca6304 to 00ca631b has its CatchHandler @ 00ca6664 */
  uVar2 = FUN_0184c77c(auStack_98,&DAT_003b2640);
  FUN_0184a710(uVar2,auStack_138);
                    /* try { // try from 00ca631c to 00ca6327 has its CatchHandler @ 00ca6580 */
  FUN_01849fcc(auStack_160,7);
                    /* try { // try from 00ca6330 to 00ca6337 has its CatchHandler @ 00ca6578 */
  FUN_0184a08c((double)*(float *)(param_1 + 0x2c),local_190);
                    /* try { // try from 00ca6338 to 00ca634f has its CatchHandler @ 00ca6620 */
  uVar2 = FUN_0184c77c(auStack_160,&DAT_0045c2de);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca6360 to 00ca6367 has its CatchHandler @ 00ca6570 */
  FUN_0184a08c((double)*(float *)(param_1 + 0x30),local_190);
                    /* try { // try from 00ca6368 to 00ca637f has its CatchHandler @ 00ca661c */
  uVar2 = FUN_0184c77c(auStack_160,&DAT_0045c2e2);
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca638c to 00ca6393 has its CatchHandler @ 00ca6568 */
  FUN_0184a068(local_190,*(undefined4 *)(param_1 + 0x34));
                    /* try { // try from 00ca6394 to 00ca63ab has its CatchHandler @ 00ca6618 */
  uVar2 = FUN_0184c77c(auStack_160,"refCount");
  FUN_0184a840(uVar2,local_190);
  FUN_0184a770(local_190);
                    /* try { // try from 00ca63b4 to 00ca63cb has its CatchHandler @ 00ca6610 */
  uVar2 = FUN_0184c77c(auStack_98,"DSP Average Usage");
  FUN_0184a710(uVar2,auStack_160);
                    /* try { // try from 00ca63cc to 00ca63d3 has its CatchHandler @ 00ca6560 */
  FUN_0184f334(local_190);
                    /* try { // try from 00ca63d4 to 00ca63e3 has its CatchHandler @ 00ca6558 */
  FUN_0184a0ac(local_60,&DAT_0040b7c4);
  local_1b0 = 0x16;
  local_1af = (undefined7)s_illegal_tab_when_looking_for_ind_0038ffed._29_8_;
  uStack_1a8 = CONCAT31(0x6e6f69,SUB81(s_illegal_tab_when_looking_for_ind_0038ffed._29_8_,7));
  uStack_1a4 = uStack_1a4 & 0xffffff00;
                    /* try { // try from 00ca640c to 00ca641f has its CatchHandler @ 00ca65e8 */
  uVar2 = FUN_0184fba4(local_190,&local_1b0);
  FUN_0184a840(uVar2,local_60);
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  FUN_0184a770(local_60);
                    /* try { // try from 00ca6438 to 00ca644b has its CatchHandler @ 00ca6550 */
  FUN_0184fbac(&local_1b0,local_190,auStack_98);
  uStack_68 = (ulong)(local_1b0 >> 1);
  local_70 = (void *)((ulong)&local_1b0 | 1);
  if ((local_1b0 & 1) != 0) {
    uStack_68 = CONCAT44(uStack_1a4,uStack_1a8);
    local_70 = local_1a0;
  }
  local_50 = *(undefined8 *)(param_2 + 0x10);
  local_60[0] = puVar1 + 0x10;
                    /* try { // try from 00ca6480 to 00ca649f has its CatchHandler @ 00ca6538 */
  uStack_48 = local_50;
  local_40 = param_2;
  FUN_0068fde8(local_60,&DAT_0040c107,3,0xd,&local_70,0);
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  local_50 = *(undefined8 *)(param_2 + 0x10);
  local_60[0] = puVar1 + 0x10;
                    /* try { // try from 00ca64c4 to 00ca64e3 has its CatchHandler @ 00ca6530 */
  uStack_48 = local_50;
  local_40 = param_2;
  FUN_0068fde8(local_60,"BoltCV Telemetry End\n",0x15,0,&local_1b0,0);
  FUN_0184f538(local_190);
  FUN_0184a770(auStack_160);
  FUN_0184a770(auStack_138);
  FUN_0184a770(auStack_110);
  FUN_0184a770(auStack_e8);
  FUN_0184a770(auStack_c0);
  FUN_0184a770(auStack_98);
  return;
}


// ==== 00ca66c4  FUN_00ca66c4  size=8

long FUN_00ca66c4(long param_1)

{
  return param_1 + 0xc;
}


// ==== 00ca66cc  FUN_00ca66cc  size=76

void FUN_00ca66cc(long *param_1)

{
  long *plVar1;
  
  *param_1 = (long)(PTR_DAT_0199df38 + 0x10);
  plVar1 = *(long **)PTR_DAT_01997910;
  if ((plVar1 != (long *)0x0) && ((char)param_1[1] != '\0')) {
                    /* try { // try from 00ca6704 to 00ca670b has its CatchHandler @ 00ca6718 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1);
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return;
}


// ==== 00ca671c  FUN_00ca671c  size=76

void FUN_00ca671c(long *param_1)

{
  long *plVar1;
  
  *param_1 = (long)(PTR_DAT_0199df38 + 0x10);
  plVar1 = *(long **)PTR_DAT_01997910;
  if ((plVar1 != (long *)0x0) && ((char)param_1[1] != '\0')) {
                    /* try { // try from 00ca6754 to 00ca675b has its CatchHandler @ 00ca6768 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1);
  }
  free(param_1);
  return;
}


// ==== 00e0cfdc  FUN_00e0cfdc  size=584

void FUN_00e0cfdc(float param_1,long param_2,undefined8 *param_3,float *param_4,byte *param_5,
                 uint param_6)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int local_160 [2];
  int local_158;
  int local_150;
  int local_148;
  int local_140;
  int local_138;
  int local_130;
  int local_128;
  int local_120;
  int local_118;
  int local_110;
  int local_108;
  int local_100;
  int local_f8;
  int local_f0;
  int local_e8;
  int iStack_e0;
  undefined8 local_d8;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  float *local_a8;
  undefined *puStack_a0;
  undefined8 *local_88;
  long local_68;
  
  puVar4 = PTR_DAT_0199a9d8;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_d0 = *param_4 * param_1;
  fStack_cc = param_4[1] * param_1;
  local_c8 = -(param_4[1] * param_1);
  local_d8 = CONCAT44((float)((ulong)*param_3 >> 0x20) + 0.5,(float)*param_3 + 0.5);
  fStack_c4 = local_d0;
  if (0 < (int)param_6) {
    uVar8 = 0;
    do {
      puStack_a0 = puVar4 + (uVar8 & 0xffffffe0);
      local_a8 = &local_d0;
      local_88 = &local_d8;
      FUN_00d0e9f0(local_160,auStack_b0,auStack_b8);
      lVar7 = *(long *)(param_2 + 8);
      lVar6 = (long)*(short *)(param_2 + 4);
      bVar5 = *(byte *)(lVar7 + local_160[0] + local_158 * lVar6) <
              *(byte *)(lVar7 + local_158 + local_150 * lVar6);
      bVar2 = bVar5 | 2;
      if (*(byte *)(lVar7 + local_148 + local_140 * lVar6) <=
          *(byte *)(lVar7 + local_150 + local_148 * lVar6)) {
        bVar2 = bVar5;
      }
      bVar1 = bVar2 | 4;
      if (*(byte *)(lVar7 + local_138 + local_130 * lVar6) <=
          *(byte *)(lVar7 + local_140 + local_138 * lVar6)) {
        bVar1 = bVar2;
      }
      bVar2 = bVar1 | 8;
      if (*(byte *)(lVar7 + local_128 + local_120 * lVar6) <=
          *(byte *)(lVar7 + local_130 + local_128 * lVar6)) {
        bVar2 = bVar1;
      }
      uVar8 = uVar8 + 0x20;
      *param_5 = bVar2 | (*(byte *)(lVar7 + local_120 + local_118 * lVar6) <
                         *(byte *)(lVar7 + local_118 + local_110 * lVar6)) << 4 |
                 (*(byte *)(lVar7 + local_110 + local_108 * lVar6) <
                 *(byte *)(lVar7 + local_108 + local_100 * lVar6)) << 5 |
                 (*(byte *)(lVar7 + local_100 + local_f8 * lVar6) <
                 *(byte *)(lVar7 + local_f8 + local_f0 * lVar6)) << 6 |
                 (*(byte *)(lVar7 + local_f0 + local_e8 * lVar6) <
                 *(byte *)(lVar7 + local_e8 + iStack_e0 * lVar6)) << 7;
      param_5 = param_5 + 1;
    } while ((ulong)param_6 * 0x20 - uVar8 != 0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e0d224  FUN_00e0d224  size=40

void FUN_00e0d224(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
  *(undefined1 *)(puVar1 + 4) = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  *param_1 = puVar1;
  return;
}


// ==== 00e0d24c  FUN_00e0d24c  size=8

void FUN_00e0d24c(undefined8 *param_1)

{
  FUN_00e0d254(*param_1);
  return;
}


// ==== 00e0d254  FUN_00e0d254  size=436

void FUN_00e0d254(long *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  void *pvVar8;
  void *__ptr;
  undefined8 *puVar9;
  short *psVar10;
  short sVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong __n;
  ulong uVar16;
  undefined8 *puVar15;
  
  uVar3 = *(int *)(param_2 + 0x70) - *(int *)(param_2 + 0x78);
  __n = (ulong)(int)uVar3;
  uVar16 = __n << 5 | 8;
  if (__n >> 0x3b != 0) {
    uVar16 = 0xffffffffffffffff;
  }
  puVar6 = (ulong *)thunk_FUN_0068b3fc(uVar16);
  puVar7 = puVar6 + 1;
  *puVar6 = __n;
  puVar5 = PTR_free_01999140;
  puVar4 = PTR_FUN_01999138;
  if (uVar3 != 0) {
    puVar6 = puVar7;
    do {
      *puVar6 = 0x101000000000000;
      puVar6[1] = 0;
      puVar6[2] = (ulong)puVar4;
      puVar6[3] = (ulong)puVar5;
      puVar6 = puVar6 + 4;
    } while (puVar6 != puVar7 + __n * 4);
  }
  lVar12 = param_1[1];
  param_1[1] = (long)puVar7;
  if (lVar12 != 0) {
    lVar13 = *(long *)(lVar12 + -8);
    if (lVar13 != 0) {
      lVar13 = lVar13 << 5;
      do {
        FUN_0176bf28(lVar12 + -0x20 + lVar13);
        lVar13 = lVar13 + -0x20;
      } while (lVar13 != 0);
    }
    free((long *)(lVar12 + -8));
  }
  pvVar8 = (void *)thunk_FUN_0068b3fc(__n);
  memset(pvVar8,0,__n);
  __ptr = (void *)*param_1;
  *param_1 = (long)pvVar8;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  lVar12 = __n << 4;
  if (__n >> 0x3c != 0) {
    lVar12 = -1;
  }
  puVar9 = (undefined8 *)thunk_FUN_0068b3fc(lVar12);
  if (uVar3 != 0) {
    puVar14 = puVar9;
    do {
      puVar15 = puVar14 + 2;
      *puVar14 = 0x101000000000000;
      puVar14[1] = 0;
      puVar14 = puVar15;
    } while (puVar15 != puVar9 + __n * 2);
  }
  pvVar8 = (void *)param_1[2];
  param_1[2] = (long)puVar9;
  if (pvVar8 != (void *)0x0) {
    free(pvVar8);
  }
  param_1[3] = param_2;
  if (0 < (int)uVar3) {
    uVar16 = 0;
    lVar12 = param_2 + 0x10;
    lVar13 = 2;
    do {
      psVar10 = (short *)(param_1[1] + lVar13 + -2);
      uVar2 = (int)uVar16 + *(int *)(param_2 + 0x78);
      iVar1 = *(short *)(lVar12 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4)
                        ) + 3;
      if (*psVar10 < iVar1) {
        sVar11 = *(short *)(lVar12 + (long)(int)uVar2 * 0x10 + 2);
LAB_00e0d390:
        FUN_0176bf5c(psVar10,iVar1,(int)sVar11);
      }
      else {
        sVar11 = *(short *)(lVar12 + (long)(int)uVar2 * 0x10 + 2);
        if (*(short *)(param_1[1] + lVar13) < sVar11) goto LAB_00e0d390;
      }
      lVar13 = lVar13 + 0x20;
      *(undefined1 *)(*param_1 + uVar16) = 0;
      uVar16 = uVar16 + 1;
    } while (uVar3 != uVar16);
  }
  return;
}


// ==== 00e0d408  FUN_00e0d408  size=96

void FUN_00e0d408(long *param_1,undefined8 param_2,float *param_3)

{
  long lVar1;
  float fVar2;
  float local_18;
  float fStack_14;
  
  lVar1 = *param_1;
  *(undefined1 *)(lVar1 + 0x20) = 1;
  fVar2 = atan2f(param_3[1],*param_3);
  sincosf((float)(int)(fVar2 / 0.20943952) * 0.20943952,&fStack_14,&local_18);
  *(float *)(lVar1 + 0x24) = local_18;
  *(float *)(lVar1 + 0x28) = fStack_14;
  FUN_00e0d254(lVar1,param_2);
  return;
}


// ==== 00e0d468  FUN_00e0d468  size=8

void FUN_00e0d468(undefined8 *param_1)

{
  FUN_00e0d470(*param_1);
  return;
}


// ==== 00e0d470  FUN_00e0d470  size=464

undefined8 FUN_00e0d470(double param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float local_48;
  float fStack_44;
  undefined8 local_40;
  undefined8 local_38;
  
  cVar2 = *(char *)(param_3 + 1);
  lVar4 = (long)cVar2;
  if (*(char *)(*param_2 + lVar4) == '\0') {
    local_38 = CONCAT35(local_38._5_3_,0x400000000);
    local_38 = CONCAT44(local_38._4_4_,0x34903404);
    auVar9 = FUN_00e103f0(param_2[3] + (long)(*(int *)(param_2[3] + 0x78) + (int)cVar2) * 0x10 +
                          0x10,param_2[1] + lVar4 * 0x20,&local_38);
    *(undefined1 (*) [16])(param_2[2] + lVar4 * 0x10) = auVar9;
    *(undefined1 *)(*param_2 + lVar4) = 1;
  }
  uVar6 = *param_3;
  fVar8 = (float)((double)(long)(param_1 * 19.0) + 2.0);
  fVar5 = (float)uVar6;
  if (fVar8 <= fVar5) {
    fVar7 = (float)((ulong)uVar6 >> 0x20);
    if (fVar7 < fVar8) {
      return 0;
    }
    lVar1 = param_2[3] + 0x10;
    lVar3 = (long)(*(int *)(param_2[3] + 0x78) + (int)cVar2);
    if ((float)(*(short *)(lVar1 + lVar3 * 0x10) + -1) - fVar8 < fVar5) {
      return 0;
    }
    if (fVar7 <= (float)(*(short *)(lVar1 + lVar3 * 0x10 + 2) + -1) - fVar8) {
      if ((char)param_2[4] == '\0') {
        FUN_00d0ddb8(&local_38,param_2[2] + lVar4 * 0x10,(int)(fVar5 + -2.0),(int)(fVar7 + -2.0));
        if (NAN((float)local_38)) {
          return 0;
        }
        fVar5 = atan2f(local_38._4_4_,(float)local_38);
        sincosf((float)(int)(fVar5 / 0.20943952) * 0.20943952,&fStack_44,&local_48);
        local_38 = CONCAT44(fStack_44,local_48);
        uVar6 = *param_3;
      }
      else {
        local_38 = *(undefined8 *)((long)param_2 + 0x24);
      }
      local_40 = CONCAT44((float)((ulong)uVar6 >> 0x20) + -2.0,(float)uVar6 + -2.0);
      FUN_00e0cfdc((float)param_1,param_2[2] + lVar4 * 0x10,&local_40,&local_38,param_4,0x20);
      return 1;
    }
  }
  return 0;
}


// ==== 00e0d640  FUN_00e0d640  size=888

void FUN_00e0d640(int *param_1,int *param_2,int param_3,int param_4)

{
  double dVar1;
  long lVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar15;
  undefined1 auVar14 [16];
  undefined8 uVar16;
  float fVar18;
  undefined1 auVar17 [16];
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float local_78;
  float fStack_74;
  
  fVar7 = exp2f(1.0 / (float)param_3);
  dVar1 = DAT_00417e90;
  if (0 < param_3) {
    iVar5 = param_4;
    if (param_4 < 0) {
      iVar5 = param_4 + 1;
    }
    fVar8 = (float)param_4;
    fVar10 = (float)(iVar5 >> 1);
    iVar5 = 0;
    fVar11 = 1.0;
    do {
      iVar6 = 0;
      do {
        sincosf((float)((((double)(iVar6 + -0xf) + (double)(iVar6 + -0xf)) * dVar1) / 30.0),
                &fStack_74,&local_78);
        fVar12 = SQRT(local_78 + local_78 * fStack_74 * fStack_74);
        fVar9 = local_78 / fVar12;
        fVar12 = fStack_74 / fVar12;
        if ((param_2 < param_1 + 0x100) && (param_1 < param_2 + 0x200)) {
          lVar2 = 0;
          pcVar3 = (char *)((long)param_1 + 3);
          do {
            uVar13 = NEON_scvtf(CONCAT44((int)pcVar3[-1],(int)pcVar3[-3]),4);
            uVar16 = NEON_scvtf(CONCAT44((int)*pcVar3,(int)pcVar3[-2]),4);
            fVar15 = (float)((ulong)uVar13 >> 0x20);
            fVar18 = (float)((ulong)uVar16 >> 0x20);
            dVar19 = (double)CONCAT44(fVar9 * fVar15,fVar9 * (float)uVar13) -
                     (double)CONCAT44(fVar12 * fVar18,fVar12 * (float)uVar16);
            *(ulong *)((long)param_2 + lVar2) =
                 CONCAT44((int)(((float)(int)(fVar8 + fVar11 * (float)((ulong)dVar19 >> 0x20)) +
                                fVar10) - fVar8) +
                          param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * fVar18 +
                                                                         fVar12 * fVar15)) + fVar10)
                                         - fVar8),
                          (int)(((float)(int)(fVar8 + fVar11 * SUB84(dVar19,0)) + fVar10) - fVar8) +
                          param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * (float)uVar16 +
                                                                         fVar12 * (float)uVar13)) +
                                          fVar10) - fVar8));
            lVar2 = lVar2 + 8;
            pcVar3 = pcVar3 + 4;
          } while (lVar2 != 0x800);
        }
        else {
          lVar2 = 0;
          piVar4 = param_2;
          do {
            pcVar3 = (char *)((long)param_1 + lVar2);
            lVar2 = lVar2 + 0x10;
            auVar14._0_4_ = (int)(short)*pcVar3;
            auVar14._4_4_ = (int)(short)pcVar3[4];
            auVar14._8_4_ = (int)(short)pcVar3[8];
            auVar14._12_4_ = (int)(short)pcVar3[0xc];
            auVar17._0_4_ = (int)(short)pcVar3[1];
            auVar17._4_4_ = (int)(short)pcVar3[5];
            auVar17._8_4_ = (int)(short)pcVar3[9];
            auVar17._12_4_ = (int)(short)pcVar3[0xd];
            auVar14 = NEON_scvtf(auVar14,4);
            auVar20._0_4_ = (int)(short)pcVar3[2];
            auVar20._4_4_ = (int)(short)pcVar3[6];
            auVar20._8_4_ = (int)(short)pcVar3[10];
            auVar20._12_4_ = (int)(short)pcVar3[0xe];
            auVar17 = NEON_scvtf(auVar17,4);
            auVar21._0_4_ = (int)(short)pcVar3[3];
            auVar21._4_4_ = (int)(short)pcVar3[7];
            auVar21._8_4_ = (int)(short)pcVar3[0xb];
            auVar21._12_4_ = (int)(short)pcVar3[0xf];
            auVar20 = NEON_scvtf(auVar20,4);
            auVar21 = NEON_scvtf(auVar21,4);
            *piVar4 = (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar14._0_4_ -
                                                           fVar12 * auVar17._0_4_)) + fVar10) -
                           fVar8) +
                      param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar17._0_4_ +
                                                                     fVar12 * auVar14._0_4_)) +
                                      fVar10) - fVar8);
            piVar4[1] = (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar20._0_4_ -
                                                             fVar12 * auVar21._0_4_)) + fVar10) -
                             fVar8) +
                        param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar21._0_4_ +
                                                                       fVar12 * auVar20._0_4_)) +
                                        fVar10) - fVar8);
            piVar4[2] = (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar14._4_4_ -
                                                             fVar12 * auVar17._4_4_)) + fVar10) -
                             fVar8) +
                        param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar17._4_4_ +
                                                                       fVar12 * auVar14._4_4_)) +
                                        fVar10) - fVar8);
            piVar4[3] = (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar20._4_4_ -
                                                             fVar12 * auVar21._4_4_)) + fVar10) -
                             fVar8) +
                        param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar21._4_4_ +
                                                                       fVar12 * auVar20._4_4_)) +
                                        fVar10) - fVar8);
            piVar4[4] = (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar14._8_4_ -
                                                             fVar12 * auVar17._8_4_)) + fVar10) -
                             fVar8) +
                        param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar17._8_4_ +
                                                                       fVar12 * auVar14._8_4_)) +
                                        fVar10) - fVar8);
            piVar4[5] = (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar20._8_4_ -
                                                             fVar12 * auVar21._8_4_)) + fVar10) -
                             fVar8) +
                        param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar21._8_4_ +
                                                                       fVar12 * auVar20._8_4_)) +
                                        fVar10) - fVar8);
            piVar4[6] = (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar14._12_4_ -
                                                             fVar12 * auVar17._12_4_)) + fVar10) -
                             fVar8) +
                        param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar17._12_4_ +
                                                                       fVar12 * auVar14._12_4_)) +
                                        fVar10) - fVar8);
            piVar4[7] = (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar20._12_4_ -
                                                             fVar12 * auVar21._12_4_)) + fVar10) -
                             fVar8) +
                        param_4 * (int)(((float)(int)(fVar8 + fVar11 * (fVar9 * auVar21._12_4_ +
                                                                       fVar12 * auVar20._12_4_)) +
                                        fVar10) - fVar8);
            piVar4 = piVar4 + 8;
          } while (lVar2 != 0x400);
        }
        param_2 = param_2 + 0x200;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x1e);
      iVar5 = iVar5 + 1;
      fVar11 = fVar7 * fVar11;
    } while (iVar5 != param_3);
  }
  return;
}


// ==== 00e10bac  FUN_00e10bac  size=456

undefined1 FUN_00e10bac(byte *param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  
  bVar2 = *param_1;
  uVar4 = *(ulong *)(param_1 + 8);
  uVar6 = (ulong)(bVar2 >> 1);
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xf) {
                    /* try { // try from 00e10bd0 to 00e10beb has its CatchHandler @ 00e10d84 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"harris_coretech",0xf);
    if (iVar3 == 0) {
      return 1;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 10) {
                    /* try { // try from 00e10c10 to 00e10c2b has its CatchHandler @ 00e10d80 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"harris_frl",10);
    if (iVar3 == 0) {
      return 2;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xf) {
                    /* try { // try from 00e10c50 to 00e10c6b has its CatchHandler @ 00e10d7c */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"monterey_boltcv",0xf);
    if (iVar3 == 0) {
      return 4;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 4) {
                    /* try { // try from 00e10c90 to 00e10cab has its CatchHandler @ 00e10d78 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_003744df,4);
    if (iVar3 == 0) {
      return 3;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 7) {
                    /* try { // try from 00e10cd0 to 00e10ceb has its CatchHandler @ 00e10d74 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"default",7);
    if (iVar3 == 0) {
      return DAT_019cc590;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar6 = uVar4;
  }
  if (uVar6 == 0) {
    return DAT_019cc590;
  }
  pbVar5 = *(byte **)(param_1 + 0x10);
  if ((bVar2 & 1) == 0) {
    pbVar5 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","Conversion for `{}` not implemented!",0x24,pbVar5);
}


// ==== 00e22ff4  FUN_00e22ff4  size=116

void FUN_00e22ff4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  byte local_48 [16];
  void *local_38;
  
  uVar1 = FUN_0068b3fc(0xb0);
                    /* try { // try from 00e23020 to 00e2302b has its CatchHandler @ 00e23068 */
  FUN_01911874(local_48,param_4);
  FUN_00e324f0(uVar1,param_2,param_3,local_48);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  *param_1 = uVar1;
  return;
}


// ==== 00ef899c  FUN_00ef899c  size=72

void FUN_00ef899c(long param_1)

{
  void *__ptr;
  void *pvVar1;
  void *local_38 [2];
  void *local_28;
  
  FUN_00f17c08(local_38,*(undefined2 *)(param_1 + 10));
  __ptr = local_38[0];
  while (local_28 != (void *)0x0) {
                    /* WARNING: Load size is inaccurate */
    pvVar1 = *local_28;
    local_38[0] = __ptr;
    free(local_28);
    __ptr = local_38[0];
    local_28 = pvVar1;
  }
  local_38[0] = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return;
}


// ==== 00ef89e4  FUN_00ef89e4  size=756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00ef89e4(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  void *__ptr;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  void *local_1c8;
  ulong uStack_1c0;
  void *local_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  char *local_1a0;
  void *local_190 [2];
  undefined8 *local_180;
  long local_178;
  undefined4 local_168 [2];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined4 local_138 [2];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_d8[0] = 5;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_b0 = 0x3f800000;
  local_a8[0] = 5;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_80 = 0x3f800000;
  local_78[0] = 5;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_50 = 0x3f800000;
  local_168[0] = 5;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  local_140 = 0x3f800000;
  local_138[0] = 5;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  local_110 = 0x3f800000;
  local_108[0] = 5;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  local_e0 = 0x3f800000;
                    /* try { // try from 00ef8a98 to 00ef8a9f has its CatchHandler @ 00ef8dac */
  FUN_00f17c08(local_190,*(undefined2 *)(param_1 + 10));
  if (local_180 != (undefined8 *)0x0) {
    puVar7 = local_180;
    do {
                    /* try { // try from 00ef8ac8 to 00ef8acf has its CatchHandler @ 00ef8de4 */
      FUN_01913410(&local_1b0,CONCAT22(*(undefined2 *)(param_1 + 10),*(undefined2 *)(puVar7 + 2)));
      uStack_1c0 = local_1b0 >> 1 & 0x7f;
      local_1c8 = (void *)((ulong)&local_1b0 | 1);
      if ((local_1b0 & 1) != 0) {
        uStack_1c0 = uStack_1a8;
        local_1c8 = local_1a0;
      }
                    /* try { // try from 00ef8af0 to 00ef8b03 has its CatchHandler @ 00ef8dc4 */
      FUN_00ef8df4(local_d8,&local_1c8,puVar7 + 3,0);
      uStack_1c0 = local_1b0 >> 1 & 0x7f;
      local_1c8 = (void *)((ulong)&local_1b0 | 1);
      if ((local_1b0 & 1) != 0) {
        uStack_1c0 = uStack_1a8;
        local_1c8 = local_1a0;
      }
                    /* try { // try from 00ef8b20 to 00ef8b33 has its CatchHandler @ 00ef8db4 */
      FUN_00ef8df4(local_168,&local_1c8,puVar7 + 3,8);
      if ((local_1b0 & 1) != 0) {
        free(local_1a0);
      }
      puVar7 = (undefined8 *)*puVar7;
    } while (puVar7 != (undefined8 *)0x0);
  }
                    /* try { // try from 00ef8b4c to 00ef8b53 has its CatchHandler @ 00ef8d9c */
  local_1a0 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_00413c88;
  uVar4 = _DAT_00413c80;
  uVar3 = s_cpu_wallclock_time_nsec_003aba2e._0_8_;
  uVar2 = CONCAT17(s_cpu_wallclock_time_nsec_003aba2e[0xf],s_cpu_wallclock_time_nsec_003aba2e._8_7_)
  ;
  uStack_1a8 = _UNK_00413c88;
  local_1b0 = _DAT_00413c80;
  *(ulong *)(local_1a0 + 0xf) =
       CONCAT71(s_cpu_wallclock_time_nsec_003aba2e._16_7_,s_cpu_wallclock_time_nsec_003aba2e[0xf]);
  *(undefined8 *)(local_1a0 + 8) = uVar2;
  *(undefined8 *)local_1a0 = uVar3;
  local_1a0[0x17] = '\0';
                    /* try { // try from 00ef8b84 to 00ef8b8f has its CatchHandler @ 00ef8d8c */
  FUN_00ef8f00(&local_1c8,local_d8);
                    /* try { // try from 00ef8b90 to 00ef8b9f has its CatchHandler @ 00ef8cfc */
  FUN_01765448(param_2,&local_1b0,&local_1c8);
  if (((ulong)local_1c8 & 1) != 0) {
    free(local_1b8);
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
                    /* try { // try from 00ef8bc0 to 00ef8bc7 has its CatchHandler @ 00ef8cec */
  local_1a0 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_cpu_threadcpu_time_nsec_003aba16._0_8_;
  uVar2 = CONCAT17(s_cpu_threadcpu_time_nsec_003aba16[0xf],s_cpu_threadcpu_time_nsec_003aba16._8_7_)
  ;
  *(ulong *)(local_1a0 + 0xf) =
       CONCAT71(s_cpu_threadcpu_time_nsec_003aba16._16_7_,s_cpu_threadcpu_time_nsec_003aba16[0xf]);
  *(undefined8 *)(local_1a0 + 8) = uVar2;
  *(undefined8 *)local_1a0 = uVar3;
  uStack_1a8 = uVar5;
  local_1b0 = uVar4;
  local_1a0[0x17] = '\0';
                    /* try { // try from 00ef8bf0 to 00ef8bfb has its CatchHandler @ 00ef8cdc */
  FUN_00ef8f00(&local_1c8,local_168);
                    /* try { // try from 00ef8bfc to 00ef8c0b has its CatchHandler @ 00ef8cd8 */
  FUN_01765448(param_2,&local_1b0,&local_1c8);
  if (((ulong)local_1c8 & 1) != 0) {
    free(local_1b8);
  }
  __ptr = local_190[0];
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
    __ptr = local_190[0];
  }
  while (local_180 != (undefined8 *)0x0) {
    pvVar6 = (void *)*local_180;
    local_190[0] = __ptr;
    free(local_180);
    __ptr = local_190[0];
    local_180 = (undefined8 *)pvVar6;
  }
  local_190[0] = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  FUN_0147da84(local_108);
  FUN_0147da84(local_138);
  FUN_0147da84(local_168);
  FUN_0147da84(local_78);
  FUN_0147da84(local_a8);
  FUN_0147da84(local_d8);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_178 != 0;
}


// ==== 00ef8df4  FUN_00ef8df4  size=240

void FUN_00ef8df4(long param_1,long *param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_78 [2];
  undefined8 local_70;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = *(undefined8 *)(param_3 + param_4 + 0x18);
  local_78[0] = 3;
                    /* try { // try from 00ef8e44 to 00ef8e47 has its CatchHandler @ 00ef8eec */
  uVar2 = FUN_0147e128(param_1,*param_2,*param_2 + param_2[1]);
  FUN_0147dbac(uVar2,local_78);
  FUN_0147da84(local_78);
  local_70 = *(undefined8 *)(param_3 + param_4 + 8);
  local_78[0] = 3;
                    /* try { // try from 00ef8e70 to 00ef8e73 has its CatchHandler @ 00ef8ee8 */
  uVar2 = FUN_0147e128(param_1 + 0x30,*param_2,*param_2 + param_2[1]);
  FUN_0147dbac(uVar2,local_78);
  FUN_0147da84(local_78);
  local_70 = *(undefined8 *)(param_3 + param_4 + 0x28);
  local_78[0] = 3;
                    /* try { // try from 00ef8ea4 to 00ef8ea7 has its CatchHandler @ 00ef8ee4 */
  uVar2 = FUN_0147e128(param_1 + 0x60,*param_2,*param_2 + param_2[1]);
  FUN_0147dbac(uVar2,local_78);
  FUN_0147da84(local_78);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ef8f00  FUN_00ef8f00  size=200

void FUN_00ef8f00(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_58[0] = 5;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  local_30 = 0x3f800000;
                    /* try { // try from 00ef8f3c to 00ef8f9b has its CatchHandler @ 00ef8fc8 */
  uVar2 = FUN_0147e128(local_58,&DAT_00391733,&DAT_00391736);
  FUN_0147d824(uVar2,param_2);
  uVar2 = FUN_0147e128(local_58,"mean","");
  FUN_0147d824(uVar2,param_2 + 0x30);
  uVar2 = FUN_0147e128(local_58,"max","");
  FUN_0147d824(uVar2,param_2 + 0x60);
  FUN_01439fa8(param_1,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ef8fdc  FUN_00ef8fdc  size=12

undefined * FUN_00ef8fdc(void)

{
  return PTR_DAT_019a26f8;
}


// ==== 00f17608  FUN_00f17608  size=724

long * FUN_00f17608(long *param_1,ushort *param_2)

{
  ushort uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  ulong unaff_x21;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar8 = param_1[1];
  uVar1 = *param_2;
  uVar7 = (ulong)uVar1;
  if (uVar8 != 0) {
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x21 = (int)uVar8 - 1 & uVar7;
      plVar6 = *(long **)(*param_1 + unaff_x21 * 8);
      if (plVar6 != (long *)0x0) {
        do {
          plVar6 = (long *)*plVar6;
          if ((plVar6 == (long *)0x0) ||
             ((plVar6[1] != uVar7 && ((plVar6[1] & uVar8 - 1) != unaff_x21)))) goto LAB_00f176b0;
        } while (*(ushort *)(plVar6 + 2) != uVar1);
        goto LAB_00f178c4;
      }
    }
    else {
      if (uVar7 < uVar8) {
        plVar6 = *(long **)(*param_1 + uVar7 * 8);
        unaff_x21 = uVar7;
      }
      else {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar7 / uVar8;
        }
        unaff_x21 = uVar7 - uVar2 * uVar8;
        plVar6 = *(long **)(*param_1 + unaff_x21 * 8);
      }
      if (plVar6 != (long *)0x0) {
        do {
          plVar6 = (long *)*plVar6;
          if (plVar6 == (long *)0x0) goto LAB_00f176b0;
          uVar2 = plVar6[1];
          if (uVar2 != uVar7) {
            if (uVar8 <= uVar2) {
              uVar4 = 0;
              if (uVar8 != 0) {
                uVar4 = uVar2 / uVar8;
              }
              uVar2 = uVar2 - uVar4 * uVar8;
            }
            if (uVar2 != unaff_x21) goto LAB_00f176b0;
          }
        } while (*(ushort *)(plVar6 + 2) != uVar1);
        goto LAB_00f178c4;
      }
    }
  }
LAB_00f176b0:
  plVar6 = (long *)FUN_0068b3fc(0x40);
  *(ushort *)(plVar6 + 2) = uVar1;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  *(undefined4 *)(plVar6 + 7) = 0x3f800000;
  *plVar6 = 0;
  plVar6[1] = uVar7;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar2 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    if (uVar4 - 1 == 0) {
      uVar4 = 2;
    }
    else if ((uVar4 & uVar4 - 1) != 0) {
                    /* try { // try from 00f17788 to 00f17823 has its CatchHandler @ 00f178dc */
      uVar4 = FUN_018f5d60(uVar4);
      uVar8 = param_1[1];
    }
    if (uVar8 < uVar4) {
      FUN_0085febc(param_1,uVar4);
    }
    else if (uVar4 < uVar8) {
      uVar2 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar8 < 3) ||
         (uVar10 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar8 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar8 >> 8)),
                                                                  POPCOUNT((char)uVar8)))))))),
         uVar9 = NEON_uaddlv(uVar10,1),
         1 < (CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff))) {
        uVar2 = FUN_018f5d60();
      }
      else if (1 < uVar2) {
        uVar2 = 1L << (-LZCOUNT(uVar2 - 1) & 0x3fU);
      }
      if (uVar2 <= uVar4) {
        uVar2 = uVar4;
      }
      if (uVar2 < uVar8) {
        FUN_0085febc(param_1);
      }
    }
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x21 = (int)uVar8 - 1 & uVar7;
    }
    else {
      unaff_x21 = uVar7;
      if (uVar8 <= uVar7) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar7 / uVar8;
        }
        unaff_x21 = uVar7 - uVar2 * uVar8;
      }
    }
  }
  lVar5 = *param_1;
  plVar3 = *(long **)(lVar5 + unaff_x21 * 8);
  if (plVar3 == (long *)0x0) {
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar5 + unaff_x21 * 8) = plVar3;
    if (*plVar6 != 0) {
      uVar7 = *(ulong *)(*plVar6 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar7 = uVar7 & uVar8 - 1;
      }
      else if (uVar8 <= uVar7) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar7 / uVar8;
        }
        uVar7 = uVar7 - uVar2 * uVar8;
      }
      plVar3 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_00f178b4;
    }
  }
  else {
    *plVar6 = *plVar3;
LAB_00f178b4:
    *plVar3 = (long)plVar6;
  }
  param_1[3] = param_1[3] + 1;
LAB_00f178c4:
  return plVar6 + 3;
}


// ==== 00f1791c  FUN_00f1791c  size=728

long * FUN_00f1791c(long *param_1,ushort *param_2)

{
  ushort uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  ulong unaff_x21;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar8 = param_1[1];
  uVar1 = *param_2;
  uVar7 = (ulong)uVar1;
  if (uVar8 != 0) {
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x21 = (int)uVar8 - 1 & uVar7;
      plVar6 = *(long **)(*param_1 + unaff_x21 * 8);
      if (plVar6 != (long *)0x0) {
        do {
          plVar6 = (long *)*plVar6;
          if ((plVar6 == (long *)0x0) ||
             ((plVar6[1] != uVar7 && ((plVar6[1] & uVar8 - 1) != unaff_x21)))) goto LAB_00f179c0;
        } while (*(ushort *)(plVar6 + 2) != uVar1);
        goto LAB_00f17be0;
      }
    }
    else {
      if (uVar7 < uVar8) {
        plVar6 = *(long **)(*param_1 + uVar7 * 8);
        unaff_x21 = uVar7;
      }
      else {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar7 / uVar8;
        }
        unaff_x21 = uVar7 - uVar2 * uVar8;
        plVar6 = *(long **)(*param_1 + unaff_x21 * 8);
      }
      if (plVar6 != (long *)0x0) {
        do {
          plVar6 = (long *)*plVar6;
          if (plVar6 == (long *)0x0) goto LAB_00f179c0;
          uVar2 = plVar6[1];
          if (uVar2 != uVar7) {
            if (uVar8 <= uVar2) {
              uVar4 = 0;
              if (uVar8 != 0) {
                uVar4 = uVar2 / uVar8;
              }
              uVar2 = uVar2 - uVar4 * uVar8;
            }
            if (uVar2 != unaff_x21) goto LAB_00f179c0;
          }
        } while (*(ushort *)(plVar6 + 2) != uVar1);
        goto LAB_00f17be0;
      }
    }
  }
LAB_00f179c0:
  plVar6 = (long *)FUN_0068b3fc(0x80);
  *(ushort *)(plVar6 + 2) = uVar1;
  plVar6[0xd] = -0x10000000000000;
  plVar6[0xc] = -0x10000000000000;
  plVar6[0xf] = 0;
  plVar6[0xe] = 0;
  plVar6[5] = 0;
  plVar6[4] = 0;
  plVar6[7] = 0;
  plVar6[6] = 0;
  plVar6[0xe] = 0;
  plVar6[9] = 0;
  plVar6[8] = 0;
  plVar6[0xb] = 0x7ff0000000000000;
  plVar6[10] = 0x7ff0000000000000;
  *plVar6 = 0;
  plVar6[1] = uVar7;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar2 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    if (uVar4 - 1 == 0) {
      uVar4 = 2;
    }
    else if ((uVar4 & uVar4 - 1) != 0) {
                    /* try { // try from 00f17aa4 to 00f17b3f has its CatchHandler @ 00f17bf4 */
      uVar4 = FUN_018f5d60(uVar4);
      uVar8 = param_1[1];
    }
    if (uVar8 < uVar4) {
      FUN_0085febc(param_1,uVar4);
    }
    else if (uVar4 < uVar8) {
      uVar2 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar8 < 3) ||
         (uVar10 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar8 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar8 >> 8)),
                                                                  POPCOUNT((char)uVar8)))))))),
         uVar9 = NEON_uaddlv(uVar10,1),
         1 < (CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff))) {
        uVar2 = FUN_018f5d60();
      }
      else if (1 < uVar2) {
        uVar2 = 1L << (-LZCOUNT(uVar2 - 1) & 0x3fU);
      }
      if (uVar2 <= uVar4) {
        uVar2 = uVar4;
      }
      if (uVar2 < uVar8) {
        FUN_0085febc(param_1);
      }
    }
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x21 = (int)uVar8 - 1 & uVar7;
    }
    else {
      unaff_x21 = uVar7;
      if (uVar8 <= uVar7) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar7 / uVar8;
        }
        unaff_x21 = uVar7 - uVar2 * uVar8;
      }
    }
  }
  lVar5 = *param_1;
  plVar3 = *(long **)(lVar5 + unaff_x21 * 8);
  if (plVar3 == (long *)0x0) {
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar5 + unaff_x21 * 8) = plVar3;
    if (*plVar6 != 0) {
      uVar7 = *(ulong *)(*plVar6 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar7 = uVar7 & uVar8 - 1;
      }
      else if (uVar8 <= uVar7) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar7 / uVar8;
        }
        uVar7 = uVar7 - uVar2 * uVar8;
      }
      plVar3 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_00f17bd0;
    }
  }
  else {
    *plVar6 = *plVar3;
LAB_00f17bd0:
    *plVar3 = (long)plVar6;
  }
  param_1[3] = param_1[3] + 1;
LAB_00f17be0:
  return plVar6 + 4;
}


// ==== 00f17c08  FUN_00f17c08  size=952

/* WARNING: Removing unreachable block (ram,0x00f17d18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f17c08(undefined8 *param_1,undefined2 param_2)

{
  long *plVar1;
  ulong uVar2;
  double dVar3;
  undefined8 *puVar4;
  int iVar5;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  long *plVar17;
  long *plVar18;
  double dVar19;
  undefined1 auVar20 [16];
  double dVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  void *local_e0;
  undefined8 uStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined8 *local_b0;
  ulong uStack_a8;
  undefined8 *local_a0;
  long local_98;
  undefined4 local_90;
  undefined2 local_88 [4];
  
  local_c0 = 0x3f800000;
  uStack_d8 = 0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  if (((DAT_019ce780 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019ce780), iVar5 != 0)) {
    DAT_019ce788 = 0;
    uRam00000000019ce794 = 0;
    _DAT_019ce78c = 0;
    uRam00000000019ce7a4 = 0;
    _DAT_019ce79c = 0;
    DAT_019ce7ac = 0;
    DAT_019ce7c0 = 0;
    DAT_019ce7b8 = 0;
    DAT_019ce7d0 = 0;
    DAT_019ce7c8 = 0;
    DAT_019ce7e0 = 0;
    DAT_019ce7d8 = 0;
    __cxa_atexit(FUN_00f18078,&DAT_019ce788,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019ce780);
  }
                    /* try { // try from 00f17c54 to 00f17c5f has its CatchHandler @ 00f17fc0 */
  FUN_01910b30(&DAT_019ce78c);
  if (DAT_019ce7c8 != DAT_019ce7c0) {
    plVar17 = (long *)(DAT_019ce7c0 + (DAT_019ce7d8 >> 6 & 0x3fffffffffffff8));
    plVar18 = (long *)(*plVar17 + (DAT_019ce7d8 & 0x1ff) * 8);
    plVar1 = (long *)(*(long *)(DAT_019ce7c0 +
                               (DAT_019ce7e0 + DAT_019ce7d8 >> 6 & 0x3fffffffffffff8)) +
                     (DAT_019ce7e0 + DAT_019ce7d8 & 0x1ff) * 8);
    if (plVar18 != plVar1) {
      do {
        lVar15 = *plVar18;
        uStack_a8 = 0;
        local_b0 = (undefined8 *)0x0;
        local_98 = 0;
        local_a0 = (undefined8 *)0x0;
        lVar8 = lVar15 + 8;
        local_90 = 0x3f800000;
        local_88[0] = param_2;
                    /* try { // try from 00f17ce8 to 00f17cef has its CatchHandler @ 00f17fd8 */
        FUN_01910b30(lVar8);
                    /* try { // try from 00f17cf4 to 00f17cfb has its CatchHandler @ 00f17fc8 */
        plVar6 = (long *)FUN_00f17608(lVar15 + 0x30,local_88);
        local_b0 = (undefined8 *)*plVar6;
        *plVar6 = 0;
        pvVar7 = (void *)*plVar6;
        *plVar6 = 0;
        if (pvVar7 != (void *)0x0) {
          free(pvVar7);
        }
        uVar10 = plVar6[1];
        plVar6[1] = uStack_a8;
        plVar9 = plVar6 + 2;
        puVar11 = (undefined8 *)*plVar9;
        *plVar9 = (long)local_a0;
        lVar12 = plVar6[3];
        plVar6[3] = local_98;
        lVar15 = plVar6[4];
        *(undefined4 *)(plVar6 + 4) = local_90;
        if (lVar12 != 0) {
          uVar13 = puVar11[1];
          if ((uVar10 & uVar10 - 1) == 0) {
            uVar13 = uVar10 - 1 & uVar13;
          }
          else if (uVar10 <= uVar13) {
            uVar14 = 0;
            if (uVar10 != 0) {
              uVar14 = uVar13 / uVar10;
            }
            uVar13 = uVar13 - uVar14 * uVar10;
          }
          local_b0[uVar13] = &local_a0;
        }
        if (plVar6[3] != 0) {
          uVar13 = plVar6[1];
          uVar14 = *(ulong *)(plVar6[2] + 8);
          if ((uVar13 & uVar13 - 1) == 0) {
            uVar14 = uVar13 - 1 & uVar14;
          }
          else if (uVar13 <= uVar14) {
            uVar2 = 0;
            if (uVar13 != 0) {
              uVar2 = uVar14 / uVar13;
            }
            uVar14 = uVar14 - uVar2 * uVar13;
          }
          *(long **)(*plVar6 + uVar14 * 8) = plVar9;
        }
        uStack_a8 = uVar10;
        local_a0 = puVar11;
        local_98 = lVar12;
        local_90 = (int)lVar15;
        FUN_01910b6c(lVar8);
        puVar11 = local_a0;
        if (local_a0 != (undefined8 *)0x0) {
          do {
                    /* try { // try from 00f17dfc to 00f17e03 has its CatchHandler @ 00f18010 */
            lVar8 = FUN_00f1791c(&local_e0,puVar11 + 2);
            dVar19 = (double)NEON_ucvtf(puVar11[0xe]);
            dVar3 = *(double *)(lVar8 + 0x28) + dVar19;
            *(double *)(lVar8 + 0x28) = dVar3;
            dVar21 = (double)puVar11[6];
            dVar19 = dVar19 / dVar3;
            *(double *)(lVar8 + 0x18) =
                 *(double *)(lVar8 + 0x18) +
                 ((double)puVar11[7] - *(double *)(lVar8 + 0x18)) * dVar19;
            *(double *)(lVar8 + 0x10) =
                 *(double *)(lVar8 + 0x10) + (dVar21 - *(double *)(lVar8 + 0x10)) * dVar19;
            auVar20 = NEON_fmin(*(undefined1 (*) [16])(lVar8 + 0x30),
                                *(undefined1 (*) [16])(puVar11 + 10),8);
            *(long *)(lVar8 + 0x38) = auVar20._8_8_;
            *(long *)(lVar8 + 0x30) = auVar20._0_8_;
            auVar20 = NEON_fmax(*(undefined1 (*) [16])(lVar8 + 0x40),
                                *(undefined1 (*) [16])(puVar11 + 0xc),8);
            *(long *)(lVar8 + 0x48) = auVar20._8_8_;
            *(long *)(lVar8 + 0x40) = auVar20._0_8_;
            *(long *)(lVar8 + 0x50) = *(long *)(lVar8 + 0x50) + puVar11[0xe];
            puVar11 = (undefined8 *)*puVar11;
            puVar4 = local_a0;
          } while (puVar11 != (undefined8 *)0x0);
          while (puVar4 != (undefined8 *)0x0) {
            pvVar7 = (void *)*puVar4;
            free(puVar4);
            puVar4 = (undefined8 *)pvVar7;
          }
        }
        puVar11 = local_b0;
        local_b0 = (undefined8 *)0x0;
        if (puVar11 != (undefined8 *)0x0) {
          free(puVar11);
        }
        plVar18 = plVar18 + 1;
        if ((long)plVar18 - *plVar17 == 0x1000) {
          plVar17 = plVar17 + 1;
          plVar18 = (long *)*plVar17;
        }
      } while (plVar18 != plVar1);
    }
  }
  FUN_01910b6c(&DAT_019ce78c);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  puVar11 = local_d0;
  if (local_d0 != (undefined8 *)0x0) {
    do {
      uVar16 = puVar11[0xe];
      uVar22 = puVar11[6];
      uVar23 = puVar11[7];
      uVar24 = puVar11[10];
      uVar25 = puVar11[0xb];
      uVar26 = puVar11[0xc];
      uVar27 = puVar11[0xd];
      local_b0 = puVar11 + 2;
                    /* try { // try from 00f17eec to 00f17eff has its CatchHandler @ 00f17fdc */
      lVar8 = FUN_00f184b8(param_1,local_b0,&DAT_0048eea1,&local_b0,local_88);
      *(undefined8 *)(lVar8 + 0x18) = uVar16;
      *(undefined8 *)(lVar8 + 0x20) = uVar22;
      *(undefined8 *)(lVar8 + 0x28) = uVar23;
      *(undefined8 *)(lVar8 + 0x30) = uVar24;
      *(undefined8 *)(lVar8 + 0x38) = uVar25;
      *(undefined8 *)(lVar8 + 0x40) = uVar26;
      *(undefined8 *)(lVar8 + 0x48) = uVar27;
      puVar11 = (undefined8 *)*puVar11;
      puVar4 = local_d0;
    } while (puVar11 != (undefined8 *)0x0);
    while (puVar4 != (undefined8 *)0x0) {
      pvVar7 = (void *)*puVar4;
      free(puVar4);
      puVar4 = (undefined8 *)pvVar7;
    }
  }
  pvVar7 = local_e0;
  local_e0 = (void *)0x0;
  if (pvVar7 != (void *)0x0) {
    free(pvVar7);
  }
  return;
}


// ==== 00f18078  FUN_00f18078  size=28

void FUN_00f18078(long param_1)

{
  FUN_00f18094(param_1 + 0x30);
  FUN_01910d74(param_1 + 4);
  return;
}


// ==== 00f18094  FUN_00f18094  size=356

void FUN_00f18094(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar6;
  
  puVar5 = (undefined8 *)param_1[1];
  puVar7 = puVar5;
  if ((undefined8 *)param_1[2] != puVar5) {
    uVar2 = param_1[4];
    plVar8 = (long *)((long)puVar5 + (uVar2 >> 6 & 0x3fffffffffffff8));
    lVar3 = *plVar8 + (uVar2 & 0x1ff) * 8;
    lVar1 = *(long *)((long)puVar5 + (param_1[5] + uVar2 >> 6 & 0x3fffffffffffff8)) +
            (param_1[5] + uVar2 & 0x1ff) * 8;
    puVar7 = (undefined8 *)param_1[2];
    if (lVar3 != lVar1) {
      do {
        FUN_00f181f8(lVar3);
        lVar3 = lVar3 + 8;
        if (lVar3 - *plVar8 == 0x1000) {
          plVar8 = plVar8 + 1;
          lVar3 = *plVar8;
        }
      } while (lVar3 != lVar1);
      puVar5 = (undefined8 *)param_1[1];
      puVar7 = (undefined8 *)param_1[2];
    }
  }
  param_1[5] = 0;
  lVar3 = (long)puVar7 - (long)puVar5;
  while (uVar2 = lVar3 >> 3, 2 < uVar2) {
    free((void *)*puVar5);
    puVar7 = (undefined8 *)param_1[2];
    puVar5 = (undefined8 *)(param_1[1] + 8);
    param_1[1] = puVar5;
    lVar3 = (long)puVar7 - (long)puVar5;
  }
  if (uVar2 == 1) {
    uVar4 = 0x100;
  }
  else {
    if (uVar2 != 2) goto LAB_00f18190;
    uVar4 = 0x200;
  }
  param_1[4] = uVar4;
LAB_00f18190:
  if (puVar5 != puVar7) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar7 != puVar6);
    lVar3 = param_1[2] - param_1[1];
    if (lVar3 != 0) {
      param_1[2] = param_1[2] + (lVar3 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


// ==== 00f181f8  FUN_00f181f8  size=156

void FUN_00f181f8(undefined8 *param_1)

{
  undefined8 *__ptr;
  undefined8 *__ptr_00;
  void *pvVar1;
  void *__ptr_01;
  void *pvVar2;
  
  __ptr_01 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_01 == (void *)0x0) {
    return;
  }
  __ptr = (undefined8 *)*(void **)((long)__ptr_01 + 0x40);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    __ptr_00 = (undefined8 *)__ptr[5];
    while (__ptr_00 != (undefined8 *)0x0) {
      pvVar2 = (void *)*__ptr_00;
      free(__ptr_00);
      __ptr_00 = (undefined8 *)pvVar2;
    }
    pvVar2 = (void *)__ptr[3];
    __ptr[3] = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = *(void **)((long)__ptr_01 + 0x30);
  *(undefined8 *)((long)__ptr_01 + 0x30) = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  FUN_01910d74((long)__ptr_01 + 8);
  free(__ptr_01);
  return;
}


// ==== 00f18294  FUN_00f18294  size=548

void FUN_00f18294(undefined8 *param_1)

{
  size_t __n;
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *__ptr;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar8 = DAT_019ce7c8;
  puVar12 = DAT_019ce7c0;
  __ptr = DAT_019ce7b8;
  if (DAT_019ce7c8 != DAT_019ce7d0) goto LAB_00f18480;
  if (DAT_019ce7b8 <= DAT_019ce7c0 && (long)DAT_019ce7c0 - (long)DAT_019ce7b8 != 0) {
    lVar5 = (long)DAT_019ce7c0 - (long)DAT_019ce7b8 >> 3;
    lVar10 = lVar5 + 2;
    if (-1 < lVar5 + 1) {
      lVar10 = lVar5 + 1;
    }
    __n = (long)DAT_019ce7c8 - (long)DAT_019ce7c0;
    puVar12 = DAT_019ce7c0 + -(lVar10 >> 1);
    if (__n != 0) {
      memmove(puVar12,DAT_019ce7c0,__n);
    }
    DAT_019ce7c8 = (undefined8 *)((long)puVar12 + __n);
    DAT_019ce7c0 = DAT_019ce7c0 + -(lVar10 >> 1);
    goto LAB_00f18480;
  }
  uVar6 = (long)DAT_019ce7c8 - (long)DAT_019ce7b8 >> 2;
  if ((long)DAT_019ce7c8 - (long)DAT_019ce7b8 == 0) {
    uVar6 = 1;
  }
  if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  uVar13 = uVar6 >> 2;
  DAT_019ce7b8 = (undefined8 *)FUN_0068b3fc(uVar6 * 8);
  DAT_019ce7c0 = DAT_019ce7b8 + uVar13;
  uVar1 = (long)puVar8 - (long)puVar12;
  DAT_019ce7d0 = DAT_019ce7b8 + uVar6;
  DAT_019ce7c8 = DAT_019ce7c0;
  if (uVar1 != 0) {
    uVar6 = uVar1;
    if ((long)uVar1 < 0) {
      uVar6 = 0xffffffffffffffff;
    }
    uVar7 = (long)puVar12 - (long)puVar8;
    if (0 < (long)uVar6) {
      uVar6 = 1;
    }
    uVar9 = uVar7;
    if ((long)uVar7 <= (long)uVar1) {
      uVar9 = uVar1;
    }
    uVar9 = uVar6 * (uVar9 >> 3) * 8 - 8;
    DAT_019ce7c8 = (undefined8 *)((long)DAT_019ce7c0 + uVar1);
    puVar8 = DAT_019ce7c0;
    if (0x17 < uVar9) {
      uVar4 = uVar1;
      if ((long)uVar1 < 0) {
        uVar4 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar4) {
        uVar4 = 1;
      }
      uVar11 = uVar7;
      if ((long)uVar7 <= (long)uVar1) {
        uVar11 = uVar1;
      }
      lVar10 = uVar4 * (uVar11 >> 3);
      if ((puVar12 + lVar10 <= DAT_019ce7b8 + uVar13) || (DAT_019ce7b8 + lVar10 + uVar13 <= puVar12)
         ) {
        uVar9 = (uVar9 >> 3) + 1;
        uVar11 = uVar9 & 0x3ffffffffffffffc;
        puVar8 = puVar12 + 2;
        puVar12 = puVar12 + uVar11;
        puVar3 = DAT_019ce7b8 + uVar13 + 2;
        uVar4 = uVar11;
        do {
          puVar2 = puVar8 + -1;
          uVar14 = puVar8[-2];
          uVar16 = puVar8[1];
          uVar15 = *puVar8;
          puVar8 = puVar8 + 4;
          uVar4 = uVar4 - 4;
          puVar3[-1] = *puVar2;
          puVar3[-2] = uVar14;
          puVar3[1] = uVar16;
          *puVar3 = uVar15;
          puVar3 = puVar3 + 4;
        } while (uVar4 != 0);
        puVar8 = DAT_019ce7c0 + uVar11;
        if (uVar9 == uVar11) goto LAB_00f18468;
      }
    }
    if ((long)uVar7 <= (long)uVar1) {
      uVar7 = uVar1;
    }
    do {
      puVar3 = puVar8 + 1;
      *puVar8 = *puVar12;
      puVar8 = puVar3;
      puVar12 = puVar12 + 1;
    } while (DAT_019ce7b8 + uVar13 + uVar6 * (uVar7 >> 3) != puVar3);
  }
LAB_00f18468:
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
LAB_00f18480:
  *DAT_019ce7c8 = *param_1;
  DAT_019ce7c8 = DAT_019ce7c8 + 1;
  return;
}


// ==== 00f184b8  FUN_00f184b8  size=616

long * FUN_00f184b8(long *param_1,ushort *param_2,undefined8 param_3,undefined8 *param_4)

{
  ushort uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  uVar1 = *param_2;
  uVar8 = (ulong)uVar1;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (int)uVar7 - 1 & uVar8;
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
LAB_00f18538:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x24))))) {
          if (*(ushort *)(plVar6 + 2) == uVar1) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00f18538;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar2 * uVar7;
            }
            if (uVar5 != unaff_x24) break;
          }
          if (*(ushort *)(plVar6 + 2) == uVar1) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x50);
  uVar9 = *(undefined2 *)*param_4;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  plVar6[8] = 0;
  plVar6[7] = 0;
  plVar6[9] = 0;
  *(undefined2 *)(plVar6 + 2) = uVar9;
  *plVar6 = 0;
  plVar6[1] = uVar8;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 00f18640 to 00f18647 has its CatchHandler @ 00f18720 */
    FUN_0085fdd4(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x24 = (int)uVar7 - 1 & uVar8;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x00f186b4;
    }
    if (uVar8 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar8 * 8);
      unaff_x24 = uVar8;
      goto joined_r0x00f186b4;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x24 = uVar8 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_00f185cc;
LAB_00f1866c:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_00f186f8;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x00f186b4:
    if (plVar3 == (long *)0x0) goto LAB_00f1866c;
LAB_00f185cc:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_00f186f8:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 0103784c  FUN_0103784c  size=188

void FUN_0103784c(long *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (long)(PTR_DAT_019a3360 + 0x10);
  *(undefined1 *)(param_1 + 2) = 0x18;
  uVar1 = s_map_periodic_003ab924._0_8_;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x19) = 0x6369646f;
  *(undefined1 *)((long)param_1 + 0x1d) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined8 *)((long)param_1 + 0x11) = uVar1;
  param_1[9] = 0;
                    /* try { // try from 010378b0 to 010378b7 has its CatchHandler @ 01037970 */
  pvVar2 = (void *)FUN_0068b3fc(0x978);
  memset(pvVar2,0,0x978);
                    /* try { // try from 010378c8 to 010378cf has its CatchHandler @ 01037950 */
  FUN_0103f090(pvVar2);
  param_1[10] = (long)pvVar2;
                    /* try { // try from 010378d4 to 010378db has its CatchHandler @ 0103793c */
  pvVar2 = (void *)FUN_0068b3fc(0x978);
  memset(pvVar2,0,0x978);
                    /* try { // try from 010378ec to 010378f3 has its CatchHandler @ 01037908 */
  FUN_0103f090(pvVar2);
  param_1[0xb] = (long)pvVar2;
  return;
}


// ==== 0103f090  FUN_0103f090  size=2312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0103f090(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  *(undefined8 *)((long)param_1 + 0x14) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0xff7fffff;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0xff7fffff;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
  *(undefined8 *)((long)param_1 + 100) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0xff7fffff;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x94) = 0;
  *(undefined8 *)((long)param_1 + 0x8c) = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0xff7fffff;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0xbc) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0xff7fffff;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0xe4) = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined4 *)((long)param_1 + 0xec) = 0xff7fffff;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x10c) = 0;
  *(undefined8 *)((long)param_1 + 0x104) = 0;
  *(undefined4 *)((long)param_1 + 0x114) = 0xff7fffff;
  param_1[0x23] = 0xffffffffffffffff;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x13c) = 0;
  *(undefined8 *)((long)param_1 + 0x134) = 0;
  *(undefined4 *)((long)param_1 + 0x144) = 0xff7fffff;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x164) = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0;
  *(undefined4 *)((long)param_1 + 0x16c) = 0xff7fffff;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x18c) = 0;
  *(undefined8 *)((long)param_1 + 0x184) = 0;
  *(undefined4 *)((long)param_1 + 0x194) = 0xff7fffff;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0;
  *(undefined8 *)((long)param_1 + 0x1ac) = 0;
  *(undefined4 *)((long)param_1 + 0x1bc) = 0xff7fffff;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x1dc) = 0;
  *(undefined8 *)((long)param_1 + 0x1d4) = 0;
  *(undefined4 *)((long)param_1 + 0x1e4) = 0xff7fffff;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x204) = 0;
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined4 *)((long)param_1 + 0x20c) = 0xff7fffff;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x22c) = 0;
  *(undefined8 *)((long)param_1 + 0x224) = 0;
  *(undefined4 *)((long)param_1 + 0x234) = 0xff7fffff;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x254) = 0;
  *(undefined8 *)((long)param_1 + 0x24c) = 0;
  *(undefined4 *)((long)param_1 + 0x25c) = 0xff7fffff;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x27c) = 0;
  *(undefined8 *)((long)param_1 + 0x274) = 0;
  *(undefined4 *)((long)param_1 + 0x284) = 0xff7fffff;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  *(undefined4 *)(param_1 + 0x53) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x2a4) = 0;
  *(undefined8 *)((long)param_1 + 0x29c) = 0;
  *(undefined4 *)((long)param_1 + 0x2ac) = 0xff7fffff;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x2cc) = 0;
  *(undefined8 *)((long)param_1 + 0x2c4) = 0;
  *(undefined4 *)((long)param_1 + 0x2d4) = 0xff7fffff;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x2f4) = 0;
  *(undefined8 *)((long)param_1 + 0x2ec) = 0;
  *(undefined4 *)((long)param_1 + 0x2fc) = 0xff7fffff;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x31c) = 0;
  *(undefined8 *)((long)param_1 + 0x314) = 0;
  *(undefined4 *)((long)param_1 + 0x324) = 0xff7fffff;
  param_1[0x66] = 0;
  param_1[0x65] = 0;
  *(undefined4 *)(param_1 + 0x67) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x344) = 0;
  *(undefined8 *)((long)param_1 + 0x33c) = 0;
  *(undefined4 *)((long)param_1 + 0x34c) = 0xff7fffff;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x36c) = 0;
  *(undefined8 *)((long)param_1 + 0x364) = 0;
  *(undefined4 *)((long)param_1 + 0x374) = 0xff7fffff;
  param_1[0x70] = 0;
  param_1[0x6f] = 0;
  *(undefined4 *)(param_1 + 0x71) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x394) = 0;
  *(undefined8 *)((long)param_1 + 0x38c) = 0;
  *(undefined4 *)((long)param_1 + 0x39c) = 0xff7fffff;
  param_1[0x75] = 0;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x76) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x3bc) = 0;
  *(undefined8 *)((long)param_1 + 0x3b4) = 0;
  *(undefined4 *)((long)param_1 + 0x3c4) = 0xff7fffff;
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  *(undefined4 *)(param_1 + 0x7b) = 0xff7fffff;
  uVar3 = DAT_00418100;
  *(undefined8 *)((long)param_1 + 0x3e4) = 0;
  *(undefined8 *)((long)param_1 + 0x3dc) = 0;
  *(undefined8 *)((long)param_1 + 0x3ec) = uVar3;
  *(undefined8 *)((long)param_1 + 0x3fc) = 0;
  *(undefined8 *)((long)param_1 + 0x3f4) = 0;
  *(undefined8 *)((long)param_1 + 0x404) = uVar3;
  *(undefined8 *)((long)param_1 + 0x414) = 0;
  *(undefined8 *)((long)param_1 + 0x40c) = 0;
  *(undefined8 *)((long)param_1 + 0x41c) = uVar3;
  *(undefined4 *)((long)param_1 + 0x434) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x42c) = 0;
  *(undefined8 *)((long)param_1 + 0x424) = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x87] = 0;
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  uVar2 = _UNK_004166c8;
  uVar1 = _DAT_004166c0;
  param_1[0x87] = puVar4;
  param_1[0x89] = puVar4 + 0x1e;
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  param_1[0x88] = puVar4 + 0x1e;
  param_1[0x8a] = puVar4;
  param_1[0x8c] = uVar2;
  param_1[0x8b] = uVar1;
  param_1[0x8d] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x8f] = 0;
                    /* try { // try from 0103f358 to 0103f35f has its CatchHandler @ 0103fcc4 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0x8f] = puVar4;
  param_1[0x91] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0x90] = puVar4 + 0x1e;
  param_1[0x92] = puVar4;
  param_1[0x94] = uVar2;
  param_1[0x93] = uVar1;
  param_1[0x95] = 0;
  param_1[0x97] = 0;
  param_1[0x99] = 0;
  param_1[0x98] = 0;
                    /* try { // try from 0103f3b0 to 0103f3b7 has its CatchHandler @ 0103fcb0 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0x97] = puVar4;
  param_1[0x99] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0x98] = puVar4 + 0x1e;
  param_1[0x9a] = puVar4;
  param_1[0x9c] = uVar2;
  param_1[0x9b] = uVar1;
  param_1[0x9d] = 0;
  param_1[0x9f] = 0;
  param_1[0xa1] = 0;
  param_1[0xa0] = 0;
                    /* try { // try from 0103f408 to 0103f40f has its CatchHandler @ 0103fc9c */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0x9f] = puVar4;
  param_1[0xa1] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xa0] = puVar4 + 0x1e;
  param_1[0xa2] = puVar4;
  param_1[0xa4] = uVar2;
  param_1[0xa3] = uVar1;
  param_1[0xa5] = 0;
  param_1[0xa7] = 0;
  param_1[0xa9] = 0;
  param_1[0xa8] = 0;
                    /* try { // try from 0103f464 to 0103f46b has its CatchHandler @ 0103fc88 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xa7] = puVar4;
  param_1[0xa9] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xa8] = puVar4 + 0x1e;
  param_1[0xaa] = puVar4;
  param_1[0xac] = uVar2;
  param_1[0xab] = uVar1;
  param_1[0xad] = 0;
  param_1[0xaf] = 0;
  param_1[0xb1] = 0;
  param_1[0xb0] = 0;
                    /* try { // try from 0103f4bc to 0103f4c3 has its CatchHandler @ 0103fc74 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xaf] = puVar4;
  param_1[0xb1] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xb0] = puVar4 + 0x1e;
  param_1[0xb2] = puVar4;
  param_1[0xb4] = uVar2;
  param_1[0xb3] = uVar1;
  param_1[0xb5] = 0;
  param_1[0xb7] = 0;
  param_1[0xb9] = 0;
  param_1[0xb8] = 0;
                    /* try { // try from 0103f514 to 0103f51b has its CatchHandler @ 0103fc60 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xb7] = puVar4;
  param_1[0xb9] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xb8] = puVar4 + 0x1e;
  param_1[0xba] = puVar4;
  param_1[0xbc] = uVar2;
  param_1[0xbb] = uVar1;
  param_1[0xbd] = 0;
  param_1[0xbf] = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
                    /* try { // try from 0103f56c to 0103f573 has its CatchHandler @ 0103fc4c */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xbf] = puVar4;
  param_1[0xc1] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xc0] = puVar4 + 0x1e;
  param_1[0xc2] = puVar4;
  param_1[0xc4] = uVar2;
  param_1[0xc3] = uVar1;
  param_1[0xc5] = 0;
  param_1[199] = 0;
  param_1[0xc9] = 0;
  param_1[200] = 0;
                    /* try { // try from 0103f5c4 to 0103f5cb has its CatchHandler @ 0103fba4 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[199] = puVar4;
  param_1[0xc9] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[200] = puVar4 + 0x1e;
  param_1[0xca] = puVar4;
  param_1[0xcc] = uVar2;
  param_1[0xcb] = uVar1;
  param_1[0xcd] = 0;
  param_1[0xcf] = 0;
  param_1[0xd1] = 0;
  param_1[0xd0] = 0;
                    /* try { // try from 0103f61c to 0103f623 has its CatchHandler @ 0103fb7c */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xcf] = puVar4;
  param_1[0xd1] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xd0] = puVar4 + 0x1e;
  param_1[0xd2] = puVar4;
  param_1[0xd4] = uVar2;
  param_1[0xd3] = uVar1;
  param_1[0xd5] = 0;
  param_1[0xd7] = 0;
  param_1[0xd9] = 0;
  param_1[0xd8] = 0;
                    /* try { // try from 0103f674 to 0103f67b has its CatchHandler @ 0103fb54 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xd7] = puVar4;
  param_1[0xd9] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xd8] = puVar4 + 0x1e;
  param_1[0xda] = puVar4;
  param_1[0xdc] = uVar2;
  param_1[0xdb] = uVar1;
  param_1[0xdd] = 0;
  param_1[0xdf] = 0;
  param_1[0xe1] = 0;
  param_1[0xe0] = 0;
                    /* try { // try from 0103f6cc to 0103f6d3 has its CatchHandler @ 0103fb2c */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xdf] = puVar4;
  param_1[0xe1] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xe0] = puVar4 + 0x1e;
  param_1[0xe2] = puVar4;
  param_1[0xe4] = uVar2;
  param_1[0xe3] = uVar1;
  param_1[0xe5] = 0;
  param_1[0xe7] = 0;
  param_1[0xe9] = 0;
  param_1[0xe8] = 0;
                    /* try { // try from 0103f724 to 0103f72b has its CatchHandler @ 0103fb04 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xe7] = puVar4;
  param_1[0xe9] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xe8] = puVar4 + 0x1e;
  param_1[0xea] = puVar4;
  param_1[0xec] = uVar2;
  param_1[0xeb] = uVar1;
  param_1[0xed] = 0;
  param_1[0xef] = 0;
  param_1[0xf1] = 0;
  param_1[0xf0] = 0;
                    /* try { // try from 0103f77c to 0103f783 has its CatchHandler @ 0103fadc */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xef] = puVar4;
  param_1[0xf1] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xf0] = puVar4 + 0x1e;
  param_1[0xf2] = puVar4;
  param_1[0xf4] = uVar2;
  param_1[0xf3] = uVar1;
  param_1[0xf5] = 0;
  param_1[0xf7] = 0;
  param_1[0xf9] = 0;
  param_1[0xf8] = 0;
                    /* try { // try from 0103f7d4 to 0103f7db has its CatchHandler @ 0103fab4 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xf7] = puVar4;
  param_1[0xf9] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0xf8] = puVar4 + 0x1e;
  param_1[0xfa] = puVar4;
  param_1[0xfc] = uVar2;
  param_1[0xfb] = uVar1;
  param_1[0xfd] = 0;
  param_1[0xff] = 0;
  param_1[0x101] = 0;
  param_1[0x100] = 0;
                    /* try { // try from 0103f82c to 0103f833 has its CatchHandler @ 0103fa8c */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0xff] = puVar4;
  param_1[0x101] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0x100] = puVar4 + 0x1e;
  param_1[0x102] = puVar4;
  param_1[0x104] = uVar2;
  param_1[0x103] = uVar1;
  param_1[0x105] = 0;
  param_1[0x107] = 0;
  param_1[0x109] = 0;
  param_1[0x108] = 0;
                    /* try { // try from 0103f888 to 0103f88f has its CatchHandler @ 0103fa6c */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0x107] = puVar4;
  param_1[0x109] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0x108] = puVar4 + 0x1e;
  param_1[0x10a] = puVar4;
  param_1[0x10c] = uVar2;
  param_1[0x10b] = uVar1;
  param_1[0x10d] = 0;
  param_1[0x10f] = 0;
  param_1[0x111] = 0;
  param_1[0x110] = 0;
                    /* try { // try from 0103f8e4 to 0103f8eb has its CatchHandler @ 0103f998 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0xf0);
  param_1[0x10f] = puVar4;
  param_1[0x111] = puVar4 + 0x1e;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x1d] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x17] = 0;
  puVar4[0x16] = 0;
  puVar4[0x19] = 0;
  puVar4[0x18] = 0;
  puVar4[0x13] = 0;
  puVar4[0x12] = 0;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  param_1[0x110] = puVar4 + 0x1e;
  param_1[0x112] = puVar4;
  param_1[0x114] = uVar2;
  param_1[0x113] = uVar1;
  param_1[0x115] = 0;
  param_1[0x118] = 0;
  param_1[0x117] = 0;
  param_1[0x119] = uVar3;
  param_1[0x11b] = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x8ec) = 0;
  *(undefined8 *)((long)param_1 + 0x8e4) = 0;
  *(undefined4 *)((long)param_1 + 0x8f4) = 0xff7fffff;
  param_1[0x120] = 0;
  param_1[0x11f] = 0;
  *(undefined4 *)(param_1 + 0x121) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x914) = 0;
  *(undefined8 *)((long)param_1 + 0x90c) = 0;
  *(undefined4 *)((long)param_1 + 0x91c) = 0xff7fffff;
  param_1[0x125] = 0;
  param_1[0x124] = 0;
  *(undefined4 *)(param_1 + 0x126) = 0xff7fffff;
  *(undefined8 *)((long)param_1 + 0x93c) = 0;
  *(undefined8 *)((long)param_1 + 0x934) = 0;
  *(undefined8 *)((long)param_1 + 0x94c) = 0;
  *(undefined8 *)((long)param_1 + 0x944) = 0;
  *(undefined8 *)((long)param_1 + 0x95c) = 0;
  *(undefined8 *)((long)param_1 + 0x954) = 0;
  *(undefined8 *)((long)param_1 + 0x96c) = 0;
  *(undefined8 *)((long)param_1 + 0x964) = 0;
  return;
}


// ==== 0104021c  FUN_0104021c  size=252

void FUN_0104021c(long param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = (long)(PTR_DAT_019a3380 + 0x10);
  lVar2 = param_3[1];
  lVar1 = *param_3;
  param_2[4] = param_3[2];
  param_2[3] = lVar2;
  param_2[2] = lVar1;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  lVar2 = param_4[1];
  lVar1 = *param_4;
  param_2[7] = param_4[2];
  param_2[6] = lVar2;
  param_2[5] = lVar1;
  param_4[1] = 0;
  param_4[2] = 0;
  *param_4 = 0;
  lVar2 = param_5[1];
  lVar1 = *param_5;
  param_2[10] = param_5[2];
  param_2[9] = lVar2;
  param_2[8] = lVar1;
  param_5[1] = 0;
  param_5[2] = 0;
  *param_5 = 0;
                    /* try { // try from 0104028c to 01040293 has its CatchHandler @ 0104033c */
  lVar1 = FUN_0068b3fc(0x4c40);
                    /* try { // try from 01040298 to 0104029f has its CatchHandler @ 01040334 */
  FUN_010428f8(param_1);
  param_2[0xb] = lVar1;
                    /* try { // try from 010402a4 to 010402ab has its CatchHandler @ 01040320 */
  lVar1 = FUN_0068b3fc(0x4c40);
                    /* try { // try from 010402b0 to 010402b7 has its CatchHandler @ 01040318 */
  FUN_010428f8(param_1);
  param_2[0xe] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = lVar1;
  param_2[0x10] = 0;
  param_2[0xf] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = param_1;
  param_2[0x13] = -1;
  *(undefined2 *)(param_2 + 0x14) = 0x100;
  *(undefined1 *)((long)param_2 + 0xa2) = 0;
  *(undefined4 *)((long)param_2 + 0xa4) = 0xffffffff;
                    /* try { // try from 010402f4 to 01040307 has its CatchHandler @ 01040354 */
  FUN_01735f54(param_2 + 0x15);
  FUN_01735f54(param_2 + 0x18);
  FUN_01735f54(param_2 + 0x1b);
  return;
}


// ==== 01046548  FUN_01046548  size=76

void FUN_01046548(long *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (long)(PTR_DAT_019a3388 + 0x10);
  FUN_01911874(param_1 + 2);
                    /* try { // try from 01046578 to 01046583 has its CatchHandler @ 01046594 */
  FUN_010465b0(param_1 + 5,1,10);
  *(undefined1 *)(param_1 + 0x16) = 0;
  return;
}


// ==== 010465b0  FUN_010465b0  size=288

void FUN_010465b0(undefined1 *param_1,uint param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  param_1[0x4c] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  param_1[0x18] = 0;
  *(undefined8 *)(param_1 + 0x80) = param_3;
  if ((param_2 & 1) != 0) {
                    /* try { // try from 01046604 to 0104666b has its CatchHandler @ 010466d0 */
    puVar2 = (undefined8 *)FUN_0068b3fc(0xf0);
    uVar1 = DAT_004188b8;
    puVar2[0x11] = 0;
    puVar2[0x10] = 0;
    puVar2[0x13] = 0;
    puVar2[0x12] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x1d] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x17] = 0;
    puVar2[0x16] = 0;
    puVar2[0x19] = 0;
    puVar2[0x18] = 0;
    puVar2[0x15] = 0;
    puVar2[0x14] = 0;
    puVar2[0xd] = 0;
    puVar2[0xc] = 0;
    puVar2[0xf] = 0;
    puVar2[0xe] = 0;
    puVar2[9] = 0;
    puVar2[8] = 0;
    puVar2[0xb] = 0;
    puVar2[10] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[7] = 0;
    puVar2[6] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x1b] = 0;
    *(undefined8 *)((long)puVar2 + 0xe6) = 0;
    puVar2[0x1c] = 0;
    puVar2[0x10] = uVar1;
    puVar2[0x13] = uVar1;
    puVar2[0x16] = uVar1;
    puVar2[0x19] = uVar1;
    *(undefined8 **)(param_1 + 8) = puVar2;
    puVar2 = (undefined8 *)FUN_0068b3fc(0xf0);
    puVar2[0x11] = 0;
    puVar2[0x10] = 0;
    puVar2[0x13] = 0;
    puVar2[0x12] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x1d] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x17] = 0;
    puVar2[0x16] = 0;
    puVar2[0x19] = 0;
    puVar2[0x18] = 0;
    puVar2[0x15] = 0;
    puVar2[0x14] = 0;
    puVar2[0xd] = 0;
    puVar2[0xc] = 0;
    puVar2[0xf] = 0;
    puVar2[0xe] = 0;
    puVar2[9] = 0;
    puVar2[8] = 0;
    puVar2[0xb] = 0;
    puVar2[10] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[7] = 0;
    puVar2[6] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[0x10] = uVar1;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = uVar1;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = uVar1;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    puVar2[0x19] = uVar1;
    puVar2[0x1a] = 0;
    puVar2[0x1b] = 0;
    *(undefined8 *)((long)puVar2 + 0xe6) = 0;
    puVar2[0x1c] = 0;
    *(undefined8 **)(param_1 + 0x10) = puVar2;
  }
  return;
}


// ==== 010796f4  FUN_010796f4  size=28

void FUN_010796f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined2 param_6)

{
  FUN_0182bfac(param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 01079710  FUN_01079710  size=24

void FUN_01079710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_014907b4(param_2,param_3,param_4,6);
  return;
}


// ==== 01079728  FUN_01079728  size=28

undefined8 FUN_01079728(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0192a04c(PTR_DAT_019a3620);
  return *puVar1;
}


// ==== 014a2828  FUN_014a2828  size=108

void FUN_014a2828(void)

{
  int iVar1;
  
  if (((DAT_01a19ea8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a19ea8), iVar1 != 0)) {
    DAT_01a19ea0 = PTR_DAT_019a25e0 + 0x48;
    FUN_01921464(&DAT_01a19ea8);
  }
  *(undefined ***)PTR_DAT_0199a978 = &DAT_01a19ea0;
  return;
}


// ==== 015f3d08  FUN_015f3d08  size=100

void FUN_015f3d08(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  *param_1 = (long)(PTR_DAT_019a6718 + 0x10);
  param_1[1] = param_2;
  lVar2 = param_3[1];
  lVar1 = *param_3;
  *(undefined8 *)((long)param_1 + 0x1d) = *(undefined8 *)((long)param_3 + 0xd);
  param_1[3] = lVar2;
  param_1[2] = lVar1;
  lVar2 = param_3[9];
  lVar1 = param_3[0xf];
  lVar4 = param_3[0xe];
  lVar3 = param_3[0xd];
  lVar6 = param_3[0xc];
  lVar5 = param_3[0xb];
  param_1[0xc] = param_3[10];
  param_1[0xb] = lVar2;
  *(int *)(param_1 + 0x11) = (int)lVar1;
  param_1[0x10] = lVar4;
  param_1[0xf] = lVar3;
  param_1[0xe] = lVar6;
  param_1[0xd] = lVar5;
  lVar1 = param_3[7];
  lVar3 = param_3[6];
  lVar2 = param_3[5];
  lVar5 = param_3[4];
  lVar4 = param_3[3];
  param_1[10] = param_3[8];
  param_1[9] = lVar1;
  param_1[8] = lVar3;
  param_1[7] = lVar2;
  param_1[6] = lVar5;
  param_1[5] = lVar4;
  *(undefined8 *)((long)param_1 + 0x8c) = *(undefined8 *)((long)param_3 + 0x7c);
  return;
}


// ==== 015f94b0  FUN_015f94b0  size=216

int FUN_015f94b0(byte *param_1)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s1;
  int iVar3;
  
  uVar2 = *(ulong *)(param_1 + 8);
  __s1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __s1 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
  sVar1 = uVar2;
  if (7 < uVar2) {
    sVar1 = 8;
  }
  if (sVar1 == 0) {
    if (uVar2 == 8) {
      return 0;
    }
  }
  else {
    iVar3 = memcmp(__s1,"cpu_heap",sVar1);
    if ((uVar2 == 8) && (iVar3 == 0)) {
      return iVar3;
    }
  }
  sVar1 = uVar2;
  if (6 < uVar2) {
    sVar1 = 7;
  }
  if (sVar1 == 0) {
    if (uVar2 != 7) goto LAB_015f9564;
  }
  else {
    iVar3 = memcmp(__s1,"hexagon",sVar1);
    if ((uVar2 != 7) || (iVar3 != 0)) {
LAB_015f9564:
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(1,"trySetFromString(type, typeStr)","Invalid hamming searcher: {}",0x1c,__s1,
                   uVar2);
    }
  }
  return 1;
}


// ==== 01674730  FUN_01674730  size=2292

undefined8
FUN_01674730(float param_1,float param_2,byte *param_3,int param_4,int param_5,short *param_6,
            long param_7,int param_8,long *param_9,float *param_10)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  uint uVar5;
  float fVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  char *pcVar16;
  undefined8 uVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  float *pfVar24;
  int iVar25;
  void *__ptr;
  long lVar26;
  ulong uVar27;
  int iVar28;
  float fVar29;
  int iVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar33;
  float local_1c8;
  float fStack_1c4;
  char local_1bc;
  char *local_1b8;
  ulong uStack_1b0;
  char *local_1a8;
  ulong uStack_1a0;
  
  uVar18 = 4;
  if (param_3[1] == 0) {
    uVar18 = 5;
  }
  if (param_5 < 1) {
    uStack_1b0 = (ulong)param_5;
    local_1b8 = "searchRadius";
    local_1a8 = "0";
    uStack_1a0 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("searchRadius > 0",&local_1b8,"search radius <= 0 not allowed",0x1e);
  }
  uVar23 = uVar18 * 2;
  iVar28 = (int)*param_6;
  if ((int)*param_6 < (int)uVar23) {
    pcVar16 = "targetImage.width() >= 2 * borderMargin";
    local_1b8 = "targetImage.width()";
LAB_01674e50:
    uStack_1a0 = (ulong)uVar23;
    uStack_1b0 = (ulong)iVar28;
    local_1a8 = "2 * borderMargin";
                    /* WARNING: Subroutine does not return */
    FUN_006ee780(pcVar16,&local_1b8,"target image too small",0x16);
  }
  iVar30 = (int)param_6[1];
  if ((int)param_6[1] < (int)uVar23) {
    local_1b8 = "targetImage.height()";
    pcVar16 = "targetImage.height() >= 2 * borderMargin";
    iVar28 = iVar30;
    goto LAB_01674e50;
  }
  uVar32 = DAT_00418990;
  if (param_8 != 2) {
    iVar25 = (int)param_1;
    iVar15 = (int)param_2;
    uVar23 = *param_3 ^ 1;
    uVar11 = iVar25 - param_5;
    uVar32 = DAT_00418268;
    if (param_3[2] == 0) {
      iVar12 = iVar25 + param_5 + uVar23;
      iVar19 = iVar15 + param_5 + uVar23;
      uVar23 = uVar18;
      if ((int)uVar18 <= (int)uVar11) {
        uVar23 = uVar11;
      }
      if ((int)((iVar28 - uVar18) + 1) < iVar12) {
        iVar12 = (iVar28 - uVar18) + 1;
      }
      uVar17 = CONCAT44(iVar12,uVar23);
      if (iVar12 <= (int)uVar23) {
        uVar17 = 0xffffffffffffffff;
      }
      uVar23 = uVar18;
      if ((int)uVar18 <= iVar15 - param_5) {
        uVar23 = iVar15 - param_5;
      }
      if ((int)((iVar30 - uVar18) + 1) < iVar19) {
        iVar19 = (iVar30 - uVar18) + 1;
      }
      uVar3 = CONCAT44(iVar19,uVar23);
      if (iVar19 <= (int)uVar23) {
        uVar3 = 0xffffffffffffffff;
      }
      uVar10 = (uint)uVar3 | (uint)uVar17;
    }
    else {
      iVar12 = iVar28 - uVar18;
      uVar17 = 0xffffffffffffffff;
      if (((int)uVar11 <= iVar12) && (iVar19 = iVar25 + param_5 + uVar23, (int)uVar18 < iVar19)) {
        uVar10 = uVar23 | param_5 << 1;
        if ((int)(iVar28 + uVar18 * -2) < (int)uVar10) {
          uVar17 = 0xffffffffffffffff;
        }
        else {
          if (((int)uVar11 < (int)uVar18) && (iVar12 < iVar19)) goto LAB_01674e64;
          uVar5 = uVar18;
          if ((int)uVar18 <= (int)uVar11) {
            uVar5 = uVar11;
          }
          if (iVar12 < iVar19 && (int)uVar18 <= (int)uVar11) {
            uVar5 = (iVar12 - uVar10) + 1;
          }
          uVar17 = CONCAT44(uVar5 + uVar10,uVar5);
        }
      }
      uVar11 = iVar15 - param_5;
      iVar28 = iVar30 - uVar18;
      if (((iVar28 < (int)uVar11) || (iVar12 = iVar15 + param_5 + uVar23, iVar12 <= (int)uVar18)) ||
         (uVar23 = uVar23 | param_5 << 1, (int)(iVar30 + uVar18 * -2) < (int)uVar23))
      goto LAB_01674d14;
      if (((int)uVar11 < (int)uVar18) && (iVar28 < iVar12)) {
LAB_01674e64:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"startOob == false || endOob == false",&DAT_0040e0d9,0);
      }
      uVar10 = uVar18;
      if ((int)uVar18 <= (int)uVar11) {
        uVar10 = uVar11;
      }
      if (iVar28 < iVar12 && (int)uVar18 <= (int)uVar11) {
        uVar10 = (iVar28 - uVar23) + 1;
      }
      uVar3 = CONCAT44(uVar10 + uVar23,uVar10);
      uVar10 = uVar10 | (uint)uVar17;
    }
    if (-1 < (int)uVar10) {
      lVar20 = 0;
      uVar27 = 0;
      iVar28 = 0;
      do {
        bVar8 = *(byte *)(param_7 + lVar20);
        lVar20 = lVar20 + 1;
        uVar27 = (ulong)bVar8 + (uVar27 & 0xffffffff);
        iVar28 = iVar28 + (uint)bVar8 * (uint)bVar8;
      } while (lVar20 != 0x40);
      uVar18 = iVar28 - ((uint)((int)uVar27 * (int)uVar27) >> 6);
      uVar32 = DAT_004189a0;
      if (*(int *)(param_3 + 4) <= (int)uVar18) {
        iVar28 = (int)((ulong)uVar17 >> 0x20);
        uVar23 = iVar28 - (int)uVar17;
        if ((int)uVar23 < 1) {
          uStack_1b0 = (ulong)(int)uVar23;
          pcVar16 = "searchWidth > 0";
          local_1b8 = "searchWidth";
          local_1a8 = "0";
          uStack_1a0 = 0;
          goto LAB_01674ecc;
        }
        iVar30 = (int)(uVar3 >> 0x20);
        uVar11 = iVar30 - (int)uVar3;
        if ((int)uVar11 < 1) {
          uStack_1b0 = (ulong)(int)uVar11;
          local_1b8 = "searchHeight";
          local_1a8 = "0";
          uStack_1a0 = 0;
          pcVar16 = "searchHeight > 0";
          goto LAB_01674ecc;
        }
        __ptr = (void *)*param_9;
        iVar12 = uVar11 * uVar23;
        param_9[1] = (long)__ptr;
        if ((ulong)(param_9[2] - (long)__ptr >> 2) < (ulong)(long)iVar12) {
          if (iVar12 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar26 = (long)iVar12 * 4;
          lVar20 = FUN_0068b3fc(lVar26);
          *param_9 = lVar20;
          param_9[1] = lVar20;
          param_9[2] = lVar20 + lVar26;
          if (__ptr != (void *)0x0) {
            free(__ptr);
          }
        }
        lVar20 = FUN_016ec9b8(param_6,param_7,(ulong)uVar18 | uVar27 << 0x21,uVar17,
                              uVar3 & 0xffffffff,iVar28,iVar30);
        pfVar24 = (float *)(param_3 + 0xc);
        if (param_8 != 1) {
          pfVar24 = (float *)(param_3 + 8);
        }
        fVar29 = (float)lVar20;
        uVar32 = DAT_00417d50;
        if ((float)(int)fVar29 <= *pfVar24 * (float)(int)uVar18) {
          pbVar4 = param_3 + 0x14;
          if (param_8 != 1) {
            pbVar4 = param_3 + 0x10;
          }
          uVar32 = DAT_00418dd0;
          if ((int)fVar29 <= *(int *)pbVar4) {
            uVar18 = 0;
            iVar28 = (int)((ulong)lVar20 >> 0x20);
            if (uVar11 != 0) {
              uVar18 = iVar28 / (int)uVar11;
            }
            if ((int)uVar18 < 0) {
              uStack_1b0 = (ulong)(int)uVar18;
              local_1b8 = "bestXl";
              local_1a8 = "0";
              uStack_1a0 = 0;
              pcVar16 = "bestXl >= 0";
              goto LAB_01674ecc;
            }
            if ((int)uVar23 <= (int)uVar18) {
              uStack_1b0 = (ulong)uVar18;
              local_1b8 = "bestXl";
              local_1a8 = "searchWidth";
              pcVar16 = "bestXl < searchWidth";
              uStack_1a0 = (ulong)uVar23;
              goto LAB_01674ecc;
            }
            iVar30 = iVar28 - uVar18 * uVar11;
            if (iVar30 < 0) {
              uStack_1b0 = (ulong)iVar30;
              local_1b8 = "bestYl";
              local_1a8 = "0";
              uStack_1a0 = 0;
              pcVar16 = "bestYl >= 0";
              goto LAB_01674ecc;
            }
            if ((uVar18 != 0) && (iVar30 != 0)) {
              *(undefined4 *)(*param_9 + (long)(int)(iVar28 + ~uVar11) * 4) = 0x7fffffff;
            }
            iVar12 = uVar11 - 1;
            if (uVar18 == 0) {
              iVar19 = -1;
            }
            else {
              uVar10 = iVar28 - uVar11;
              uVar27 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
              iVar19 = *(int *)(*param_9 + uVar27);
              *(undefined4 *)(*param_9 + uVar27) = 0x7fffffff;
              if (iVar30 != iVar12) {
                *(undefined4 *)(*param_9 + (long)(int)(uVar10 + 1) * 4) = 0x7fffffff;
              }
            }
            if (iVar30 == 0) {
              iVar21 = -1;
              if (iVar12 != 0) goto LAB_01674b40;
LAB_01674b28:
              iVar22 = -1;
            }
            else {
              lVar26 = (lVar20 + -0x100000000 >> 0x20) * 4;
              iVar21 = *(int *)(*param_9 + lVar26);
              *(undefined4 *)(*param_9 + lVar26) = 0x7fffffff;
              if (iVar30 == iVar12) goto LAB_01674b28;
LAB_01674b40:
              lVar26 = (lVar20 + 0x100000000 >> 0x20) * 4;
              iVar22 = *(int *)(*param_9 + lVar26);
              *(undefined4 *)(*param_9 + lVar26) = 0x7fffffff;
            }
            uVar23 = uVar23 - 1;
            if ((uVar18 != uVar23) && (iVar30 != 0)) {
              *(undefined4 *)(*param_9 + (long)(iVar12 + iVar28) * 4) = 0x7fffffff;
            }
            if (uVar18 == uVar23) {
              iVar28 = -1;
            }
            else {
              uVar11 = uVar11 + iVar28;
              uVar27 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2;
              iVar28 = *(int *)(*param_9 + uVar27);
              *(undefined4 *)(*param_9 + uVar27) = 0x7fffffff;
              if (iVar30 != iVar12) {
                *(undefined4 *)(*param_9 + (long)(int)(uVar11 + 1) * 4) = 0x7fffffff;
              }
            }
            *(undefined4 *)(*param_9 + (lVar20 >> 0x20) * 4) = 0x7fffffff;
            pfVar24 = (float *)*param_9;
            pfVar14 = pfVar24;
            pfVar13 = pfVar24;
            if (pfVar24 != (float *)param_9[1]) {
              while (pfVar24 = pfVar14, pfVar13 = pfVar13 + 1, pfVar13 != (float *)param_9[1]) {
                pfVar14 = pfVar13;
                if ((int)*pfVar24 <= (int)*pfVar13) {
                  pfVar14 = pfVar24;
                }
              }
            }
            fVar6 = *pfVar24;
            uVar32 = DAT_00417ea8;
            if (fVar6 != fVar29) {
              iVar1 = uVar18 + (int)uVar17;
              iVar2 = iVar30 + (int)uVar3;
              if (*(float *)(param_3 + 0x1c) <= (float)(int)fVar29 / (float)(int)fVar6) {
                iVar7 = *(int *)(param_3 + 0x20);
                iVar15 = iVar2 - iVar15;
                iVar9 = -iVar7;
                uVar32 = DAT_004185d8;
                if ((((iVar15 == iVar9 || iVar15 + iVar7 < 0 != SBORROW4(iVar15,iVar9)) ||
                     (iVar7 <= iVar15)) || (iVar25 = iVar1 - iVar25, iVar7 <= iVar25)) ||
                   (iVar25 == iVar9 || iVar25 + iVar7 < 0 != SBORROW4(iVar25,iVar9)))
                goto LAB_01674d14;
              }
              if (((uVar18 == 0) || (uVar18 == uVar23)) || ((iVar30 == 0 || (iVar30 == iVar12)))) {
                uVar32 = DAT_00417f00;
                if (param_3[1] != 0) goto LAB_01674d14;
                fVar33 = (float)iVar1;
                fVar31 = (float)iVar2;
              }
              else {
                if (iVar19 < 0) {
                  uStack_1b0 = (ulong)iVar19;
                  local_1b8 = "nxm";
                  local_1a8 = "0";
                  uStack_1a0 = 0;
                  pcVar16 = "nxm >= 0";
LAB_01674ecc:
                    /* WARNING: Subroutine does not return */
                  FUN_006ee780(pcVar16,&local_1b8,&DAT_0040e0d9,0);
                }
                if (iVar28 < 0) {
                  uStack_1b0 = (ulong)iVar28;
                  local_1b8 = "nxp";
                  local_1a8 = "0";
                  uStack_1a0 = 0;
                  pcVar16 = "nxp >= 0";
                  goto LAB_01674ecc;
                }
                if (iVar21 < 0) {
                  uStack_1b0 = (ulong)iVar21;
                  local_1b8 = "nym";
                  local_1a8 = "0";
                  uStack_1a0 = 0;
                  pcVar16 = "nym >= 0";
                  goto LAB_01674ecc;
                }
                if (iVar22 < 0) {
                  uStack_1b0 = (ulong)iVar22;
                  local_1b8 = "nyp";
                  local_1a8 = "0";
                  uStack_1a0 = 0;
                  pcVar16 = "nyp >= 0";
                  goto LAB_01674ecc;
                }
                iVar30 = iVar28 + iVar19 + (int)fVar29 * -2;
                fVar31 = 0.0;
                fVar33 = 0.0;
                if (iVar30 != 0) {
                  fVar33 = (float)iVar30;
                  fVar33 = (float)(iVar19 - iVar28) / (fVar33 + fVar33);
                }
                iVar28 = iVar22 + iVar21 + (int)fVar29 * -2;
                if (iVar28 != 0) {
                  fVar31 = (float)iVar28;
                  fVar31 = (float)(iVar21 - iVar22) / (fVar31 + fVar31);
                }
                fVar33 = fVar33 + (float)iVar1;
                fVar31 = fVar31 + (float)iVar2;
              }
              if (param_4 == 2) {
                *param_10 = fVar33;
LAB_01674da0:
                param_10[1] = fVar31;
                param_10[2] = fVar29;
                param_10[3] = fVar6;
                return 1;
              }
              if (param_4 == 1) {
                    /* WARNING: Subroutine does not return */
                FUN_0069f0f8(0,"Fatal error","6x6 Subpix. refinement is not available for ARM",0x2f)
                ;
              }
              FUN_0171f4a4(&local_1b8);
              FUN_0171f4bc(&local_1c8,fVar33,fVar31,&local_1b8,param_6,param_7,8);
              uVar32 = DAT_00418d30;
              if (local_1bc != '\0') {
                *param_10 = local_1c8;
                fVar31 = fStack_1c4;
                goto LAB_01674da0;
              }
              *param_10 = fVar33;
              param_10[1] = fVar31;
              goto LAB_01674d1c;
            }
          }
        }
      }
    }
  }
LAB_01674d14:
  param_10[0] = 0.0;
  param_10[1] = 0.0;
LAB_01674d1c:
  *(undefined8 *)(param_10 + 2) = uVar32;
  return 0;
}


// ==== 016ec9b8  FUN_016ec9b8  size=792

undefined8
FUN_016ec9b8(long param_1,undefined1 (*param_2) [16],undefined8 param_3,int param_4,int param_5,
            int param_6,int param_7,long *param_8)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  short sVar13;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  undefined1 auVar14 [16];
  short sVar21;
  int iVar22;
  int iVar23;
  int iVar25;
  int iVar26;
  undefined1 auVar24 [16];
  int iVar27;
  int iVar28;
  int iVar31;
  int iVar32;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  ushort uVar60;
  ushort uVar61;
  ushort uVar62;
  ushort uVar63;
  ushort uVar64;
  ushort uVar65;
  ushort uVar66;
  ushort uVar67;
  int iStack_c8;
  int iStack_c4;
  int local_a4;
  
  if (param_4 < param_6) {
    uVar52 = *(undefined8 *)*param_2;
    pauVar3 = param_2 + 1;
    uVar53 = *(undefined8 *)*pauVar3;
    pauVar1 = param_2 + 2;
    uVar54 = *(undefined8 *)*pauVar1;
    pauVar4 = param_2 + 3;
    uVar55 = *(undefined8 *)*pauVar4;
    uVar9 = 0;
    lVar12 = (long)param_4;
    auVar56 = NEON_ext(*param_2,*param_2,8,1);
    auVar57 = NEON_ext(*pauVar3,*pauVar3,8,1);
    auVar58 = NEON_ext(*pauVar1,*pauVar1,8,1);
    auVar59 = NEON_ext(*pauVar4,*pauVar4,8,1);
    iVar23 = 0x7fffffff;
    do {
      lVar7 = (long)*(short *)(param_1 + 4);
      lVar5 = ((long)param_5 + -4) * lVar7;
      puVar6 = (undefined8 *)(lVar12 + *(long *)(param_1 + 8) + lVar5 + -4);
      uVar41 = *puVar6;
      if (param_5 < param_7) {
        puVar6 = (undefined8 *)((long)puVar6 + lVar7);
        uVar42 = *puVar6;
        puVar6 = (undefined8 *)((long)puVar6 + lVar7);
        uVar43 = *puVar6;
        puVar6 = (undefined8 *)((long)puVar6 + lVar7);
        uVar44 = *puVar6;
        puVar6 = (undefined8 *)((long)puVar6 + lVar7);
        uVar45 = *puVar6;
        puVar6 = (undefined8 *)((long)puVar6 + lVar7);
        auVar14 = NEON_umull(uVar41,uVar41,1);
        auVar24 = NEON_umull(uVar42,uVar42,1);
        uVar46 = *puVar6;
        uVar47 = *(undefined8 *)((long)puVar6 + lVar7);
        auVar34 = NEON_umull(uVar43,uVar43,1);
        auVar29 = NEON_umull(uVar44,uVar44,1);
        auVar35 = NEON_umull(uVar45,uVar45,1);
        auVar30 = NEON_umull(uVar46,uVar46,1);
        auVar37 = NEON_umull(uVar47,uVar47,1);
        sVar13 = (ushort)(byte)uVar42 + (ushort)(byte)uVar41 + (ushort)(byte)uVar43 +
                 (ushort)(byte)uVar44 + (ushort)(byte)uVar45 + (ushort)(byte)uVar46 +
                 (ushort)(byte)uVar47;
        sVar15 = (ushort)(byte)((ulong)uVar42 >> 8) + (ushort)(byte)((ulong)uVar41 >> 8) +
                 (ushort)(byte)((ulong)uVar43 >> 8) + (ushort)(byte)((ulong)uVar44 >> 8) +
                 (ushort)(byte)((ulong)uVar45 >> 8) + (ushort)(byte)((ulong)uVar46 >> 8) +
                 (ushort)(byte)((ulong)uVar47 >> 8);
        sVar16 = (ushort)(byte)((ulong)uVar42 >> 0x10) + (ushort)(byte)((ulong)uVar41 >> 0x10) +
                 (ushort)(byte)((ulong)uVar43 >> 0x10) + (ushort)(byte)((ulong)uVar44 >> 0x10) +
                 (ushort)(byte)((ulong)uVar45 >> 0x10) + (ushort)(byte)((ulong)uVar46 >> 0x10) +
                 (ushort)(byte)((ulong)uVar47 >> 0x10);
        sVar17 = (ushort)(byte)((ulong)uVar42 >> 0x18) + (ushort)(byte)((ulong)uVar41 >> 0x18) +
                 (ushort)(byte)((ulong)uVar43 >> 0x18) + (ushort)(byte)((ulong)uVar44 >> 0x18) +
                 (ushort)(byte)((ulong)uVar45 >> 0x18) + (ushort)(byte)((ulong)uVar46 >> 0x18) +
                 (ushort)(byte)((ulong)uVar47 >> 0x18);
        sVar18 = (ushort)(byte)((ulong)uVar42 >> 0x20) + (ushort)(byte)((ulong)uVar41 >> 0x20) +
                 (ushort)(byte)((ulong)uVar43 >> 0x20) + (ushort)(byte)((ulong)uVar44 >> 0x20) +
                 (ushort)(byte)((ulong)uVar45 >> 0x20) + (ushort)(byte)((ulong)uVar46 >> 0x20) +
                 (ushort)(byte)((ulong)uVar47 >> 0x20);
        sVar19 = (ushort)(byte)((ulong)uVar42 >> 0x28) + (ushort)(byte)((ulong)uVar41 >> 0x28) +
                 (ushort)(byte)((ulong)uVar43 >> 0x28) + (ushort)(byte)((ulong)uVar44 >> 0x28) +
                 (ushort)(byte)((ulong)uVar45 >> 0x28) + (ushort)(byte)((ulong)uVar46 >> 0x28) +
                 (ushort)(byte)((ulong)uVar47 >> 0x28);
        sVar20 = (ushort)(byte)((ulong)uVar42 >> 0x30) + (ushort)(byte)((ulong)uVar41 >> 0x30) +
                 (ushort)(byte)((ulong)uVar43 >> 0x30) + (ushort)(byte)((ulong)uVar44 >> 0x30) +
                 (ushort)(byte)((ulong)uVar45 >> 0x30) + (ushort)(byte)((ulong)uVar46 >> 0x30) +
                 (ushort)(byte)((ulong)uVar47 >> 0x30);
        sVar21 = (ushort)(byte)((ulong)uVar42 >> 0x38) + (ushort)(byte)((ulong)uVar41 >> 0x38) +
                 (ushort)(byte)((ulong)uVar43 >> 0x38) + (ushort)(byte)((ulong)uVar44 >> 0x38) +
                 (ushort)(byte)((ulong)uVar45 >> 0x38) + (ushort)(byte)((ulong)uVar46 >> 0x38) +
                 (ushort)(byte)((ulong)uVar47 >> 0x38);
        iVar22 = (uint)auVar24._8_2_ + (uint)auVar14._8_2_ + (uint)auVar34._8_2_ +
                 (uint)auVar29._8_2_ + (uint)auVar35._8_2_ + (uint)auVar30._8_2_ +
                 (uint)auVar37._8_2_;
        iVar25 = (uint)auVar24._10_2_ + (uint)auVar14._10_2_ + (uint)auVar34._10_2_ +
                 (uint)auVar29._10_2_ + (uint)auVar35._10_2_ + (uint)auVar30._10_2_ +
                 (uint)auVar37._10_2_;
        iVar26 = (uint)auVar24._12_2_ + (uint)auVar14._12_2_ + (uint)auVar34._12_2_ +
                 (uint)auVar29._12_2_ + (uint)auVar35._12_2_ + (uint)auVar30._12_2_ +
                 (uint)auVar37._12_2_;
        iVar27 = (uint)auVar24._14_2_ + (uint)auVar14._14_2_ + (uint)auVar34._14_2_ +
                 (uint)auVar29._14_2_ + (uint)auVar35._14_2_ + (uint)auVar30._14_2_ +
                 (uint)auVar37._14_2_;
        iVar28 = (uint)auVar24._0_2_ + (uint)auVar14._0_2_ + (uint)auVar34._0_2_ +
                 (uint)auVar29._0_2_ + (uint)auVar35._0_2_ + (uint)auVar30._0_2_ +
                 (uint)auVar37._0_2_;
        iVar31 = (uint)auVar24._2_2_ + (uint)auVar14._2_2_ + (uint)auVar34._2_2_ +
                 (uint)auVar29._2_2_ + (uint)auVar35._2_2_ + (uint)auVar30._2_2_ +
                 (uint)auVar37._2_2_;
        iVar32 = (uint)auVar24._4_2_ + (uint)auVar14._4_2_ + (uint)auVar34._4_2_ +
                 (uint)auVar29._4_2_ + (uint)auVar35._4_2_ + (uint)auVar30._4_2_ +
                 (uint)auVar37._4_2_;
        iVar33 = (uint)auVar24._6_2_ + (uint)auVar14._6_2_ + (uint)auVar34._6_2_ +
                 (uint)auVar29._6_2_ + (uint)auVar35._6_2_ + (uint)auVar30._6_2_ +
                 (uint)auVar37._6_2_;
        lVar5 = *(long *)(param_1 + 8) + lVar7 * 7 + lVar5 + -4;
        iVar8 = param_7 - param_5;
        iVar11 = iVar23;
        uVar10 = uVar9;
        do {
          uVar48 = *(undefined8 *)(lVar5 + lVar12);
          auVar34 = NEON_umull(uVar52,uVar41,1);
          auVar37 = NEON_umull(auVar56._0_8_,uVar42,1);
          auVar38 = NEON_umull(uVar53,uVar43,1);
          uVar60 = sVar13 + (ushort)(byte)uVar48;
          uVar61 = sVar15 + (ushort)(byte)((ulong)uVar48 >> 8);
          uVar62 = sVar16 + (ushort)(byte)((ulong)uVar48 >> 0x10);
          uVar63 = sVar17 + (ushort)(byte)((ulong)uVar48 >> 0x18);
          uVar64 = sVar18 + (ushort)(byte)((ulong)uVar48 >> 0x20);
          uVar65 = sVar19 + (ushort)(byte)((ulong)uVar48 >> 0x28);
          uVar66 = sVar20 + (ushort)(byte)((ulong)uVar48 >> 0x30);
          uVar67 = sVar21 + (ushort)(byte)((ulong)uVar48 >> 0x38);
          auVar39 = NEON_umull(auVar57._0_8_,uVar44,1);
          auVar40 = NEON_umull(uVar54,uVar45,1);
          auVar49 = NEON_umull(auVar58._0_8_,uVar46,1);
          auVar24 = NEON_umull(uVar48,uVar48,1);
          auVar50 = NEON_umull(uVar55,uVar47,1);
          auVar14._0_4_ = iVar28 + (uint)auVar24._0_2_;
          auVar14._4_4_ = iVar31 + (uint)auVar24._2_2_;
          auVar14._8_4_ = iVar32 + (uint)auVar24._4_2_;
          auVar14._12_4_ = iVar33 + (uint)auVar24._6_2_;
          iVar22 = iVar22 + (uint)auVar24._8_2_;
          iVar25 = iVar25 + (uint)auVar24._10_2_;
          iVar26 = iVar26 + (uint)auVar24._12_2_;
          iVar27 = iVar27 + (uint)auVar24._14_2_;
          auVar29._0_4_ = (uint)uVar60 + (uint)uVar61;
          auVar29._4_4_ = (uint)uVar62 + (uint)uVar63;
          auVar29._8_4_ = (uint)uVar64 + (uint)uVar65;
          auVar29._12_4_ = (uint)uVar66 + (uint)uVar67;
          auVar24 = NEON_ext(auVar29,auVar29,8,1);
          auVar35._0_4_ = auVar14._0_4_ + iVar22;
          auVar35._4_4_ = auVar14._4_4_ + iVar25;
          auVar35._8_4_ = auVar14._8_4_ + iVar26;
          auVar35._12_4_ = auVar14._12_4_ + iVar27;
          auVar51 = NEON_umull(auVar59._0_8_,uVar48,1);
          auVar30 = NEON_ext(auVar35,auVar35,8,1);
          iVar23 = auVar29._0_4_ + auVar29._4_4_ + auVar24._0_4_ + auVar24._4_4_;
          auVar24._0_4_ =
               (uint)auVar34._0_2_ + (uint)auVar34._8_2_ + (uint)auVar37._8_2_ + (uint)auVar37._0_2_
               + (uint)auVar38._8_2_ + (uint)auVar38._0_2_ + (uint)auVar39._8_2_ +
               (uint)auVar39._0_2_ + (uint)auVar40._8_2_ + (uint)auVar40._0_2_ + (uint)auVar49._8_2_
               + (uint)auVar49._0_2_ + (uint)auVar50._8_2_ + (uint)auVar50._0_2_ +
               (uint)auVar51._8_2_ + (uint)auVar51._0_2_;
          auVar24._4_4_ =
               (uint)auVar34._2_2_ + (uint)auVar34._10_2_ + (uint)auVar37._10_2_ +
               (uint)auVar37._2_2_ + (uint)auVar38._10_2_ + (uint)auVar38._2_2_ +
               (uint)auVar39._10_2_ + (uint)auVar39._2_2_ + (uint)auVar40._10_2_ +
               (uint)auVar40._2_2_ + (uint)auVar49._10_2_ + (uint)auVar49._2_2_ +
               (uint)auVar50._10_2_ + (uint)auVar50._2_2_ + (uint)auVar51._10_2_ +
               (uint)auVar51._2_2_;
          auVar24._8_4_ =
               (uint)auVar34._4_2_ + (uint)auVar34._12_2_ + (uint)auVar37._12_2_ +
               (uint)auVar37._4_2_ + (uint)auVar38._12_2_ + (uint)auVar38._4_2_ +
               (uint)auVar39._12_2_ + (uint)auVar39._4_2_ + (uint)auVar40._12_2_ +
               (uint)auVar40._4_2_ + (uint)auVar49._12_2_ + (uint)auVar49._4_2_ +
               (uint)auVar50._12_2_ + (uint)auVar50._4_2_ + (uint)auVar51._12_2_ +
               (uint)auVar51._4_2_;
          auVar24._12_4_ =
               (uint)auVar34._6_2_ + (uint)auVar34._14_2_ + (uint)auVar37._14_2_ +
               (uint)auVar37._6_2_ + (uint)auVar38._14_2_ + (uint)auVar38._6_2_ +
               (uint)auVar39._14_2_ + (uint)auVar39._6_2_ + (uint)auVar40._14_2_ +
               (uint)auVar40._6_2_ + (uint)auVar49._14_2_ + (uint)auVar49._6_2_ +
               (uint)auVar50._14_2_ + (uint)auVar50._6_2_ + (uint)auVar51._14_2_ +
               (uint)auVar51._6_2_;
          auVar29 = NEON_ext(auVar24,auVar24,8,1);
          local_a4 = auVar35._0_4_ + auVar35._4_4_ + auVar30._0_4_ + auVar30._4_4_ + (int)param_3 +
                     (((int)((ulong)param_3 >> 0x20) - iVar23) * iVar23 >> 6) +
                     (auVar24._0_4_ + auVar24._4_4_ + auVar29._0_4_ + auVar29._4_4_) * -2;
          piVar2 = (int *)param_8[1];
          iVar23 = local_a4;
          if (iVar11 <= local_a4) {
            iVar23 = iVar11;
          }
          uVar9 = (int)((ulong)((long)piVar2 - *param_8) >> 2);
          if (iVar11 <= local_a4) {
            uVar9 = uVar10;
          }
          if (piVar2 == (int *)param_8[2]) {
            uVar36 = auVar14._8_8_;
            FUN_006c160c(param_8,&local_a4);
            auVar14._8_8_ = uVar36;
            iVar26 = iStack_c8;
            iVar27 = iStack_c4;
          }
          else {
            *piVar2 = local_a4;
            param_8[1] = (long)(piVar2 + 1);
          }
          auVar24 = NEON_umull(uVar41,uVar41,1);
          sVar13 = uVar60 - (byte)uVar41;
          sVar15 = uVar61 - (byte)((ulong)uVar41 >> 8);
          sVar16 = uVar62 - (byte)((ulong)uVar41 >> 0x10);
          sVar17 = uVar63 - (byte)((ulong)uVar41 >> 0x18);
          sVar18 = uVar64 - (byte)((ulong)uVar41 >> 0x20);
          sVar19 = uVar65 - (byte)((ulong)uVar41 >> 0x28);
          sVar20 = uVar66 - (byte)((ulong)uVar41 >> 0x30);
          sVar21 = uVar67 - (byte)((ulong)uVar41 >> 0x38);
          iVar8 = iVar8 + -1;
          iVar28 = auVar14._0_4_ - (uint)auVar24._0_2_;
          iVar31 = auVar14._4_4_ - (uint)auVar24._2_2_;
          iVar32 = auVar14._8_4_ - (uint)auVar24._4_2_;
          iVar33 = auVar14._12_4_ - (uint)auVar24._6_2_;
          iVar22 = iVar22 - (uint)auVar24._8_2_;
          iVar25 = iVar25 - (uint)auVar24._10_2_;
          iVar26 = iVar26 - (uint)auVar24._12_2_;
          iVar27 = iVar27 - (uint)auVar24._14_2_;
          lVar5 = lVar5 + lVar7;
          uVar41 = uVar42;
          uVar42 = uVar43;
          uVar43 = uVar44;
          uVar44 = uVar45;
          uVar45 = uVar46;
          uVar46 = uVar47;
          uVar47 = uVar48;
          iVar11 = iVar23;
          uVar10 = uVar9;
        } while (iVar8 != 0);
      }
      lVar12 = lVar12 + 1;
    } while ((int)lVar12 != param_6);
  }
  else {
    uVar9 = 0;
    iVar23 = 0x7fffffff;
  }
  return CONCAT44(uVar9,iVar23);
}


// ==== 0171ec8c  FUN_0171ec8c  size=1036

void FUN_0171ec8c(long param_1,long param_2)

{
  byte *pbVar1;
  short *psVar2;
  
  pbVar1 = *(byte **)(param_1 + 8);
  psVar2 = *(short **)(param_2 + 8);
  *psVar2 = (ushort)pbVar1[1] - (ushort)*pbVar1;
  psVar2[1] = (ushort)pbVar1[2] - (ushort)*pbVar1;
  psVar2[2] = (ushort)pbVar1[3] - (ushort)pbVar1[1];
  psVar2[3] = (ushort)pbVar1[4] - (ushort)pbVar1[2];
  psVar2[4] = (ushort)pbVar1[5] - (ushort)pbVar1[3];
  psVar2[5] = (ushort)pbVar1[6] - (ushort)pbVar1[4];
  psVar2[6] = (ushort)pbVar1[7] - (ushort)pbVar1[5];
  psVar2[7] = (ushort)pbVar1[7] - (ushort)pbVar1[6];
  psVar2[8] = (ushort)pbVar1[9] - (ushort)pbVar1[8];
  psVar2[9] = (ushort)pbVar1[10] - (ushort)pbVar1[8];
  psVar2[10] = (ushort)pbVar1[0xb] - (ushort)pbVar1[9];
  psVar2[0xb] = (ushort)pbVar1[0xc] - (ushort)pbVar1[10];
  psVar2[0xc] = (ushort)pbVar1[0xd] - (ushort)pbVar1[0xb];
  psVar2[0xd] = (ushort)pbVar1[0xe] - (ushort)pbVar1[0xc];
  psVar2[0xe] = (ushort)pbVar1[0xf] - (ushort)pbVar1[0xd];
  psVar2[0xf] = (ushort)pbVar1[0xf] - (ushort)pbVar1[0xe];
  psVar2[0x10] = (ushort)pbVar1[0x11] - (ushort)pbVar1[0x10];
  psVar2[0x11] = (ushort)pbVar1[0x12] - (ushort)pbVar1[0x10];
  psVar2[0x12] = (ushort)pbVar1[0x13] - (ushort)pbVar1[0x11];
  psVar2[0x13] = (ushort)pbVar1[0x14] - (ushort)pbVar1[0x12];
  psVar2[0x14] = (ushort)pbVar1[0x15] - (ushort)pbVar1[0x13];
  psVar2[0x15] = (ushort)pbVar1[0x16] - (ushort)pbVar1[0x14];
  psVar2[0x16] = (ushort)pbVar1[0x17] - (ushort)pbVar1[0x15];
  psVar2[0x17] = (ushort)pbVar1[0x17] - (ushort)pbVar1[0x16];
  psVar2[0x18] = (ushort)pbVar1[0x19] - (ushort)pbVar1[0x18];
  psVar2[0x19] = (ushort)pbVar1[0x1a] - (ushort)pbVar1[0x18];
  psVar2[0x1a] = (ushort)pbVar1[0x1b] - (ushort)pbVar1[0x19];
  psVar2[0x1b] = (ushort)pbVar1[0x1c] - (ushort)pbVar1[0x1a];
  psVar2[0x1c] = (ushort)pbVar1[0x1d] - (ushort)pbVar1[0x1b];
  psVar2[0x1d] = (ushort)pbVar1[0x1e] - (ushort)pbVar1[0x1c];
  psVar2[0x1e] = (ushort)pbVar1[0x1f] - (ushort)pbVar1[0x1d];
  psVar2[0x1f] = (ushort)pbVar1[0x1f] - (ushort)pbVar1[0x1e];
  psVar2[0x20] = (ushort)pbVar1[0x21] - (ushort)pbVar1[0x20];
  psVar2[0x21] = (ushort)pbVar1[0x22] - (ushort)pbVar1[0x20];
  psVar2[0x22] = (ushort)pbVar1[0x23] - (ushort)pbVar1[0x21];
  psVar2[0x23] = (ushort)pbVar1[0x24] - (ushort)pbVar1[0x22];
  psVar2[0x24] = (ushort)pbVar1[0x25] - (ushort)pbVar1[0x23];
  psVar2[0x25] = (ushort)pbVar1[0x26] - (ushort)pbVar1[0x24];
  psVar2[0x26] = (ushort)pbVar1[0x27] - (ushort)pbVar1[0x25];
  psVar2[0x27] = (ushort)pbVar1[0x27] - (ushort)pbVar1[0x26];
  psVar2[0x28] = (ushort)pbVar1[0x29] - (ushort)pbVar1[0x28];
  psVar2[0x29] = (ushort)pbVar1[0x2a] - (ushort)pbVar1[0x28];
  psVar2[0x2a] = (ushort)pbVar1[0x2b] - (ushort)pbVar1[0x29];
  psVar2[0x2b] = (ushort)pbVar1[0x2c] - (ushort)pbVar1[0x2a];
  psVar2[0x2c] = (ushort)pbVar1[0x2d] - (ushort)pbVar1[0x2b];
  psVar2[0x2d] = (ushort)pbVar1[0x2e] - (ushort)pbVar1[0x2c];
  psVar2[0x2e] = (ushort)pbVar1[0x2f] - (ushort)pbVar1[0x2d];
  psVar2[0x2f] = (ushort)pbVar1[0x2f] - (ushort)pbVar1[0x2e];
  psVar2[0x30] = (ushort)pbVar1[0x31] - (ushort)pbVar1[0x30];
  psVar2[0x31] = (ushort)pbVar1[0x32] - (ushort)pbVar1[0x30];
  psVar2[0x32] = (ushort)pbVar1[0x33] - (ushort)pbVar1[0x31];
  psVar2[0x33] = (ushort)pbVar1[0x34] - (ushort)pbVar1[0x32];
  psVar2[0x34] = (ushort)pbVar1[0x35] - (ushort)pbVar1[0x33];
  psVar2[0x35] = (ushort)pbVar1[0x36] - (ushort)pbVar1[0x34];
  psVar2[0x36] = (ushort)pbVar1[0x37] - (ushort)pbVar1[0x35];
  psVar2[0x37] = (ushort)pbVar1[0x37] - (ushort)pbVar1[0x36];
  psVar2[0x38] = (ushort)pbVar1[0x39] - (ushort)pbVar1[0x38];
  psVar2[0x39] = (ushort)pbVar1[0x3a] - (ushort)pbVar1[0x38];
  psVar2[0x3a] = (ushort)pbVar1[0x3b] - (ushort)pbVar1[0x39];
  psVar2[0x3b] = (ushort)pbVar1[0x3c] - (ushort)pbVar1[0x3a];
  psVar2[0x3c] = (ushort)pbVar1[0x3d] - (ushort)pbVar1[0x3b];
  psVar2[0x3d] = (ushort)pbVar1[0x3e] - (ushort)pbVar1[0x3c];
  psVar2[0x3e] = (ushort)pbVar1[0x3f] - (ushort)pbVar1[0x3d];
  psVar2[0x3f] = (ushort)pbVar1[0x3f] - (ushort)pbVar1[0x3e];
  return;
}


// ==== 0171f098  FUN_0171f098  size=1036

void FUN_0171f098(long param_1,long param_2)

{
  byte *pbVar1;
  short *psVar2;
  
  pbVar1 = *(byte **)(param_1 + 8);
  psVar2 = *(short **)(param_2 + 8);
  *psVar2 = (ushort)pbVar1[8] - (ushort)*pbVar1;
  psVar2[1] = (ushort)pbVar1[9] - (ushort)pbVar1[1];
  psVar2[2] = (ushort)pbVar1[10] - (ushort)pbVar1[2];
  psVar2[3] = (ushort)pbVar1[0xb] - (ushort)pbVar1[3];
  psVar2[4] = (ushort)pbVar1[0xc] - (ushort)pbVar1[4];
  psVar2[5] = (ushort)pbVar1[0xd] - (ushort)pbVar1[5];
  psVar2[6] = (ushort)pbVar1[0xe] - (ushort)pbVar1[6];
  psVar2[7] = (ushort)pbVar1[0xf] - (ushort)pbVar1[7];
  psVar2[8] = (ushort)pbVar1[0x10] - (ushort)*pbVar1;
  psVar2[9] = (ushort)pbVar1[0x11] - (ushort)pbVar1[1];
  psVar2[10] = (ushort)pbVar1[0x12] - (ushort)pbVar1[2];
  psVar2[0xb] = (ushort)pbVar1[0x13] - (ushort)pbVar1[3];
  psVar2[0xc] = (ushort)pbVar1[0x14] - (ushort)pbVar1[4];
  psVar2[0xd] = (ushort)pbVar1[0x15] - (ushort)pbVar1[5];
  psVar2[0xe] = (ushort)pbVar1[0x16] - (ushort)pbVar1[6];
  psVar2[0xf] = (ushort)pbVar1[0x17] - (ushort)pbVar1[7];
  psVar2[0x10] = (ushort)pbVar1[0x18] - (ushort)pbVar1[8];
  psVar2[0x11] = (ushort)pbVar1[0x19] - (ushort)pbVar1[9];
  psVar2[0x12] = (ushort)pbVar1[0x1a] - (ushort)pbVar1[10];
  psVar2[0x13] = (ushort)pbVar1[0x1b] - (ushort)pbVar1[0xb];
  psVar2[0x14] = (ushort)pbVar1[0x1c] - (ushort)pbVar1[0xc];
  psVar2[0x15] = (ushort)pbVar1[0x1d] - (ushort)pbVar1[0xd];
  psVar2[0x16] = (ushort)pbVar1[0x1e] - (ushort)pbVar1[0xe];
  psVar2[0x17] = (ushort)pbVar1[0x1f] - (ushort)pbVar1[0xf];
  psVar2[0x18] = (ushort)pbVar1[0x20] - (ushort)pbVar1[0x10];
  psVar2[0x19] = (ushort)pbVar1[0x21] - (ushort)pbVar1[0x11];
  psVar2[0x1a] = (ushort)pbVar1[0x22] - (ushort)pbVar1[0x12];
  psVar2[0x1b] = (ushort)pbVar1[0x23] - (ushort)pbVar1[0x13];
  psVar2[0x1c] = (ushort)pbVar1[0x24] - (ushort)pbVar1[0x14];
  psVar2[0x1d] = (ushort)pbVar1[0x25] - (ushort)pbVar1[0x15];
  psVar2[0x1e] = (ushort)pbVar1[0x26] - (ushort)pbVar1[0x16];
  psVar2[0x1f] = (ushort)pbVar1[0x27] - (ushort)pbVar1[0x17];
  psVar2[0x20] = (ushort)pbVar1[0x28] - (ushort)pbVar1[0x18];
  psVar2[0x21] = (ushort)pbVar1[0x29] - (ushort)pbVar1[0x19];
  psVar2[0x22] = (ushort)pbVar1[0x2a] - (ushort)pbVar1[0x1a];
  psVar2[0x23] = (ushort)pbVar1[0x2b] - (ushort)pbVar1[0x1b];
  psVar2[0x24] = (ushort)pbVar1[0x2c] - (ushort)pbVar1[0x1c];
  psVar2[0x25] = (ushort)pbVar1[0x2d] - (ushort)pbVar1[0x1d];
  psVar2[0x26] = (ushort)pbVar1[0x2e] - (ushort)pbVar1[0x1e];
  psVar2[0x27] = (ushort)pbVar1[0x2f] - (ushort)pbVar1[0x1f];
  psVar2[0x28] = (ushort)pbVar1[0x30] - (ushort)pbVar1[0x20];
  psVar2[0x29] = (ushort)pbVar1[0x31] - (ushort)pbVar1[0x21];
  psVar2[0x2a] = (ushort)pbVar1[0x32] - (ushort)pbVar1[0x22];
  psVar2[0x2b] = (ushort)pbVar1[0x33] - (ushort)pbVar1[0x23];
  psVar2[0x2c] = (ushort)pbVar1[0x34] - (ushort)pbVar1[0x24];
  psVar2[0x2d] = (ushort)pbVar1[0x35] - (ushort)pbVar1[0x25];
  psVar2[0x2e] = (ushort)pbVar1[0x36] - (ushort)pbVar1[0x26];
  psVar2[0x2f] = (ushort)pbVar1[0x37] - (ushort)pbVar1[0x27];
  psVar2[0x30] = (ushort)pbVar1[0x38] - (ushort)pbVar1[0x28];
  psVar2[0x31] = (ushort)pbVar1[0x39] - (ushort)pbVar1[0x29];
  psVar2[0x32] = (ushort)pbVar1[0x3a] - (ushort)pbVar1[0x2a];
  psVar2[0x33] = (ushort)pbVar1[0x3b] - (ushort)pbVar1[0x2b];
  psVar2[0x34] = (ushort)pbVar1[0x3c] - (ushort)pbVar1[0x2c];
  psVar2[0x35] = (ushort)pbVar1[0x3d] - (ushort)pbVar1[0x2d];
  psVar2[0x36] = (ushort)pbVar1[0x3e] - (ushort)pbVar1[0x2e];
  psVar2[0x37] = (ushort)pbVar1[0x3f] - (ushort)pbVar1[0x2f];
  psVar2[0x38] = (ushort)pbVar1[0x38] - (ushort)pbVar1[0x30];
  psVar2[0x39] = (ushort)pbVar1[0x39] - (ushort)pbVar1[0x31];
  psVar2[0x3a] = (ushort)pbVar1[0x3a] - (ushort)pbVar1[0x32];
  psVar2[0x3b] = (ushort)pbVar1[0x3b] - (ushort)pbVar1[0x33];
  psVar2[0x3c] = (ushort)pbVar1[0x3c] - (ushort)pbVar1[0x34];
  psVar2[0x3d] = (ushort)pbVar1[0x3d] - (ushort)pbVar1[0x35];
  psVar2[0x3e] = (ushort)pbVar1[0x3e] - (ushort)pbVar1[0x36];
  psVar2[0x3f] = (ushort)pbVar1[0x3f] - (ushort)pbVar1[0x37];
  return;
}


// ==== 0171f4a4  FUN_0171f4a4  size=24

void FUN_0171f4a4(long param_1)

{
  *(undefined8 *)(param_1 + 0x100) = 0x205000800080008;
  *(long *)(param_1 + 0x108) = param_1;
  *(undefined8 *)(param_1 + 0x110) = 0x205000800080008;
  *(long *)(param_1 + 0x118) = param_1 + 0x80;
  return;
}


// ==== 0171f4bc  FUN_0171f4bc  size=1700

void FUN_0171f4bc(undefined8 *param_1,undefined4 param_2,undefined4 param_3,long param_4,
                 short *param_5,long param_6)

{
  undefined8 *puVar1;
  uint3 uVar2;
  uint3 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  uint uVar23;
  long lVar24;
  undefined8 *puVar25;
  short sVar26;
  int iVar27;
  long lVar28;
  undefined1 uVar29;
  short *psVar30;
  short *psVar31;
  short sVar32;
  byte bVar33;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  float fVar42;
  int iVar43;
  float fVar44;
  int iVar45;
  float fVar46;
  int iVar47;
  float fVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  float fVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  float fVar57;
  undefined8 uVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  short sVar73;
  float fVar74;
  undefined8 uVar75;
  float fVar76;
  float fVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  undefined1 auStack_e8 [8];
  undefined8 local_e0;
  undefined8 uStack_d8;
  float fStack_d0;
  float fStack_cc;
  float local_c0;
  float fStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined4 local_a0;
  undefined1 local_9c;
  uint local_98;
  undefined8 local_90;
  long lStack_88;
  
  local_90 = 0x101000800080008;
  lStack_88 = param_6;
  FUN_0171ec8c(&local_90,param_4 + 0x100);
  FUN_0171f098(&local_90,param_4 + 0x110);
  local_c0 = 0.0;
  fVar42 = 0.0;
  fVar44 = 0.0;
  fVar46 = 0.0;
  fVar48 = 0.0;
  lVar28 = 8;
  psVar30 = (short *)(*(long *)(param_4 + 0x108) + 8);
  psVar31 = (short *)(*(long *)(param_4 + 0x118) + 8);
  fStack_d0 = 0.0;
  fStack_cc = 0.0;
  do {
    fVar80 = (float)(int)psVar30[-4];
    fVar81 = (float)(int)psVar31[-4];
    fVar82 = (float)(int)psVar30[-3];
    fVar54 = (float)(int)psVar31[-3];
    fVar57 = (float)(int)psVar30[-2];
    fVar59 = (float)(int)psVar31[-2];
    fVar61 = (float)(int)psVar30[-1];
    fVar37 = (float)(int)psVar31[-1];
    fVar60 = (float)(int)*psVar30;
    fVar63 = (float)(int)*psVar31;
    fVar62 = (float)(int)psVar30[1];
    fVar74 = (float)(int)psVar31[1];
    fVar76 = (float)(int)psVar30[2];
    fVar77 = (float)(int)psVar31[2];
    fVar35 = (float)(int)psVar30[3];
    fVar36 = (float)(int)psVar31[3];
    lVar28 = lVar28 + -1;
    psVar30 = psVar30 + *(short *)(param_4 + 0x104);
    local_c0 = local_c0 + 4.0 + 4.0 + 4.0 + 4.0 + 4.0 + 4.0 + 4.0 + 4.0;
    fVar42 = fVar42 + fVar80 * fVar80 + fVar82 * fVar82 + fVar57 * fVar57 + fVar61 * fVar61 +
             fVar60 * fVar60 + fVar62 * fVar62 + fVar76 * fVar76 + fVar35 * fVar35;
    fVar44 = fVar44 + fVar80 * fVar81 + fVar82 * fVar54 + fVar57 * fVar59 + fVar61 * fVar37 +
             fVar60 * fVar63 + fVar62 * fVar74 + fVar76 * fVar77 + fVar35 * fVar36;
    fVar46 = fVar46 + fVar80 + fVar80 + fVar82 + fVar82 + fVar57 + fVar57 + fVar61 + fVar61 +
             fVar60 + fVar60 + fVar62 + fVar62 + fVar76 + fVar76 + fVar35 + fVar35;
    fVar48 = fVar48 + fVar80 * fVar81 + fVar82 * fVar54 + fVar57 * fVar59 + fVar61 * fVar37 +
             fVar60 * fVar63 + fVar62 * fVar74 + fVar76 * fVar77 + fVar35 * fVar36;
    fStack_d0 = fStack_d0 + fVar81 * fVar81 + fVar54 * fVar54 + fVar59 * fVar59 + fVar37 * fVar37 +
                fVar63 * fVar63 + fVar74 * fVar74 + fVar77 * fVar77 + fVar36 * fVar36;
    fStack_cc = fStack_cc + fVar81 + fVar81 + fVar54 + fVar54 + fVar59 + fVar59 + fVar37 + fVar37 +
                fVar63 + fVar63 + fVar74 + fVar74 + fVar77 + fVar77 + fVar36 + fVar36;
    psVar31 = psVar31 + *(short *)(param_4 + 0x114);
  } while (lVar28 != 0);
  auVar34 = NEON_fmov(0x3e800000,4);
  fVar42 = fVar42 * auVar34._0_4_;
  fVar44 = fVar44 * auVar34._4_4_;
  fVar46 = fVar46 * auVar34._8_4_;
  uStack_d8 = CONCAT44(fVar48 * auVar34._12_4_,fVar46);
  fStack_d0 = fStack_d0 * auVar34._0_4_;
  fStack_cc = fStack_cc * auVar34._4_4_;
  local_c0 = local_c0 * 0.25;
  local_e0 = CONCAT44(fVar44,fVar42);
  fVar44 = ABS(fVar44);
  fVar46 = ABS(fVar46);
  fVar48 = 0.0;
  fVar42 = fVar46 + ABS(fVar42) + fVar44 + 0.0;
  fVar44 = fVar44 + ABS(fStack_d0) + ABS(fStack_cc);
  if (fVar42 <= 0.0) {
    fVar42 = 0.0;
  }
  fVar37 = ABS(local_c0) + ABS(fStack_cc) + fVar46;
  fVar46 = fVar44;
  if (fVar44 <= fVar42) {
    fVar46 = fVar42;
  }
  fStack_bc = fVar37;
  if (fVar37 <= fVar46) {
    fStack_bc = fVar46;
  }
  bVar20 = false;
  bVar21 = false;
  bVar22 = false;
  if (fVar37 <= fVar46) {
    bVar20 = false;
    bVar21 = false;
    bVar22 = true;
    if (!NAN(fVar44) && !NAN(fVar42)) {
      bVar20 = fVar44 < fVar42;
      bVar21 = fVar44 == fVar42;
      bVar22 = false;
    }
  }
  if (bVar21 || bVar20 != bVar22) {
    fStack_bc = fVar42;
  }
  local_9c = 0;
  local_a0 = 2;
  uVar23 = FUN_0172279c(&local_e0,auStack_b8,auStack_ac,&local_a0);
  local_98 = ~uVar23 & 1;
  uVar56 = NEON_fmov(0xbf800000,4);
  local_9c = 1;
  if ((~uVar23 & 1) == 0) {
    FUN_01723160(&local_e0,auStack_e8,param_4 + 0x120);
    lVar28 = (long)param_5[2];
    iVar27 = 0;
    uVar55 = CONCAT44(param_3,param_2);
    while( true ) {
      fVar44 = (float)((ulong)uVar55 >> 0x20);
      if (param_5[1] + -6 <= (int)fVar44) break;
      fVar42 = (float)uVar55;
      if (((*param_5 + -6 <= (int)fVar42) || ((int)fVar42 < 5)) || ((int)fVar44 < 5)) break;
      fVar46 = fVar42 + -4.0;
      fVar37 = fVar44 + -4.0;
      fVar60 = 1.0 - (fVar46 - (float)(int)fVar46);
      fVar62 = 1.0 - (fVar37 - (float)(int)fVar37);
      sVar32 = (short)(int)(fVar48 + 32.0);
      puVar25 = (undefined8 *)(*(long *)(param_5 + 4) + (long)(int)fVar46 + lVar28 * (int)fVar37);
      uVar55 = *puVar25;
      uVar58 = *(undefined8 *)((long)puVar25 + 1);
      sVar5 = (short)(int)(fVar60 * (fVar37 - (float)(int)fVar37) + 32.0);
      sVar6 = (short)(int)(fVar60 * fVar62 + 32.0);
      sVar4 = (short)(int)((fVar46 - (float)(int)fVar46) * fVar62 + 32.0);
      sVar26 = 0x40 - (sVar5 + sVar6 + sVar4);
      lVar24 = 0;
      iVar38 = 0;
      iVar39 = 0;
      iVar40 = 0;
      iVar41 = 0;
      iVar43 = 0;
      iVar45 = 0;
      iVar47 = 0;
      iVar49 = 0;
      puVar25 = (undefined8 *)
                (lVar28 + *(long *)(param_5 + 4) + 1 + (long)(int)fVar46 + lVar28 * (int)fVar37);
      iVar50 = 0;
      iVar51 = 0;
      iVar52 = 0;
      iVar53 = 0;
      do {
        uVar2 = CONCAT12((char)((ulong)uVar55 >> 8),(short)uVar55) & 0xff00ff;
        uVar7 = (ulong)uVar55 >> 0x10;
        uVar8 = (ulong)uVar55 >> 0x18;
        uVar9 = (ulong)uVar55 >> 0x20;
        uVar10 = (ulong)uVar55 >> 0x28;
        uVar11 = (ulong)uVar55 >> 0x30;
        uVar12 = (ulong)uVar55 >> 0x38;
        uVar55 = *(undefined8 *)((long)puVar25 + -1);
        bVar33 = (byte)uVar58;
        uVar13 = (ulong)uVar58 >> 8;
        uVar14 = (ulong)uVar58 >> 0x10;
        uVar15 = (ulong)uVar58 >> 0x18;
        uVar16 = (ulong)uVar58 >> 0x20;
        uVar17 = (ulong)uVar58 >> 0x28;
        uVar18 = (ulong)uVar58 >> 0x30;
        uVar19 = (ulong)uVar58 >> 0x38;
        uVar58 = *puVar25;
        uVar75 = *(undefined8 *)(param_6 + lVar24 * 8);
        puVar1 = (undefined8 *)(*(long *)(param_4 + 0x108) + lVar24 * 0x10);
        uVar65 = puVar1[1];
        uVar64 = *puVar1;
        puVar1 = (undefined8 *)(*(long *)(param_4 + 0x118) + lVar24 * 0x10);
        uVar79 = puVar1[1];
        uVar78 = *puVar1;
        uVar3 = CONCAT12((char)((ulong)uVar75 >> 8),(short)uVar75) & 0xff00ff;
        sVar66 = sVar32 + sVar6 * (short)uVar2 + sVar4 * (ushort)bVar33 +
                 sVar5 * (ushort)(byte)uVar55 + sVar26 * (ushort)(byte)uVar58 + (short)uVar3 * -0x40
        ;
        sVar67 = sVar32 + sVar6 * (ushort)(byte)(uVar2 >> 0x10) + sVar4 * (ushort)(byte)uVar13 +
                 sVar5 * (ushort)(byte)((ulong)uVar55 >> 8) +
                 sVar26 * (ushort)(byte)((ulong)uVar58 >> 8) + (ushort)(byte)(uVar3 >> 0x10) * -0x40
        ;
        sVar68 = sVar32 + sVar6 * (ushort)(byte)uVar7 + sVar4 * (ushort)(byte)uVar14 +
                 sVar5 * (ushort)(byte)((ulong)uVar55 >> 0x10) +
                 sVar26 * (ushort)(byte)((ulong)uVar58 >> 0x10) +
                 (ushort)(byte)((ulong)uVar75 >> 0x10) * -0x40;
        sVar69 = sVar32 + sVar6 * (ushort)(byte)uVar8 + sVar4 * (ushort)(byte)uVar15 +
                 sVar5 * (ushort)(byte)((ulong)uVar55 >> 0x18) +
                 sVar26 * (ushort)(byte)((ulong)uVar58 >> 0x18) +
                 (ushort)(byte)((ulong)uVar75 >> 0x18) * -0x40;
        sVar70 = sVar32 + sVar6 * (ushort)(byte)uVar9 + sVar4 * (ushort)(byte)uVar16 +
                 sVar5 * (ushort)(byte)((ulong)uVar55 >> 0x20) +
                 sVar26 * (ushort)(byte)((ulong)uVar58 >> 0x20) +
                 (ushort)(byte)((ulong)uVar75 >> 0x20) * -0x40;
        sVar71 = sVar32 + sVar6 * (ushort)(byte)uVar10 + sVar4 * (ushort)(byte)uVar17 +
                 sVar5 * (ushort)(byte)((ulong)uVar55 >> 0x28) +
                 sVar26 * (ushort)(byte)((ulong)uVar58 >> 0x28) +
                 (ushort)(byte)((ulong)uVar75 >> 0x28) * -0x40;
        sVar72 = sVar32 + sVar6 * (ushort)(byte)uVar11 + sVar4 * (ushort)(byte)uVar18 +
                 sVar5 * (ushort)(byte)((ulong)uVar55 >> 0x30) +
                 sVar26 * (ushort)(byte)((ulong)uVar58 >> 0x30) +
                 (ushort)(byte)((ulong)uVar75 >> 0x30) * -0x40;
        sVar73 = sVar32 + sVar6 * (ushort)(byte)uVar12 + sVar4 * (ushort)(byte)uVar19 +
                 sVar5 * (ushort)(byte)((ulong)uVar55 >> 0x38) +
                 sVar26 * (ushort)(byte)((ulong)uVar58 >> 0x38) +
                 (ushort)(byte)((ulong)uVar75 >> 0x38) * -0x40;
        lVar24 = lVar24 + 1;
        iVar38 = iVar38 + (int)(short)uVar64 * (int)sVar66 + (int)(short)uVar65 * (int)sVar70;
        iVar39 = iVar39 + (int)(short)((ulong)uVar64 >> 0x10) * (int)sVar67 +
                 (int)(short)((ulong)uVar65 >> 0x10) * (int)sVar71;
        iVar40 = iVar40 + (int)(short)((ulong)uVar64 >> 0x20) * (int)sVar68 +
                 (int)(short)((ulong)uVar65 >> 0x20) * (int)sVar72;
        iVar41 = iVar41 + (int)(short)((ulong)uVar64 >> 0x30) * (int)sVar69 +
                 (int)(short)((ulong)uVar65 >> 0x30) * (int)sVar73;
        iVar43 = iVar43 + (int)(short)uVar78 * (int)sVar66 + (int)(short)uVar79 * (int)sVar70;
        iVar45 = iVar45 + (int)(short)((ulong)uVar78 >> 0x10) * (int)sVar67 +
                 (int)(short)((ulong)uVar79 >> 0x10) * (int)sVar71;
        iVar47 = iVar47 + (int)(short)((ulong)uVar78 >> 0x20) * (int)sVar68 +
                 (int)(short)((ulong)uVar79 >> 0x20) * (int)sVar72;
        iVar49 = iVar49 + (int)(short)((ulong)uVar78 >> 0x30) * (int)sVar69 +
                 (int)(short)((ulong)uVar79 >> 0x30) * (int)sVar73;
        iVar50 = iVar50 + sVar66 + (int)sVar70;
        iVar51 = iVar51 + sVar67 + (int)sVar71;
        iVar52 = iVar52 + sVar68 + (int)sVar72;
        iVar53 = iVar53 + sVar69 + (int)sVar73;
        puVar25 = (undefined8 *)((long)puVar25 + lVar28);
      } while ((int)lVar24 != 8);
      fVar46 = (float)(iVar38 + iVar39 + iVar40 + iVar41) * 0.0078125;
      fVar37 = (float)(iVar43 + iVar45 + iVar47 + iVar49) * 0.0078125;
      fVar60 = (float)(iVar50 + iVar51 + iVar52 + iVar53) * 0.015625;
      fVar62 = (float)*(undefined8 *)(param_4 + 0x138) * fVar60 +
               (float)*(undefined8 *)(param_4 + 300) * fVar37 +
               (float)*(undefined8 *)(param_4 + 0x120) * fVar46;
      fVar35 = (float)((ulong)*(undefined8 *)(param_4 + 0x138) >> 0x20) * fVar60 +
               (float)((ulong)*(undefined8 *)(param_4 + 300) >> 0x20) * fVar37 +
               (float)((ulong)*(undefined8 *)(param_4 + 0x120) >> 0x20) * fVar46;
      fVar46 = fVar46 + *(float *)(param_4 + 0x128) *
                        (fVar37 + *(float *)(param_4 + 0x134) * fVar60 * *(float *)(param_4 + 0x140)
                        );
      uVar55 = CONCAT44(fVar44 - fVar35,fVar42 - fVar62);
      if ((double)(fVar62 * fVar62 + fVar46 + fVar46 * fVar35 * fVar35) < DAT_00418260) {
        uVar29 = 1;
        goto LAB_0171fb20;
      }
      fVar48 = fVar48 - fVar46;
      if ((256.0 < ABS(fVar48)) || (iVar27 = iVar27 + 1, iVar27 == 10)) break;
    }
  }
  else {
    iVar27 = 0;
  }
  uVar29 = 0;
  uVar55 = uVar56;
LAB_0171fb20:
  *param_1 = uVar55;
  *(int *)(param_1 + 1) = iVar27;
  *(undefined1 *)((long)param_1 + 0xc) = uVar29;
  return;
}


// ==== 01726244  FUN_01726244  size=364

void FUN_01726244(undefined8 *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                 int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  undefined8 *puVar4;
  float fVar5;
  char *local_70;
  long lStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  if ((int)param_5 < 0) {
    lStack_68 = (long)(int)param_5;
    pcVar2 = "maxNumLevels >= 0";
    local_70 = "maxNumLevels";
  }
  else {
    if (0 < param_6) {
      iVar1 = param_3;
      if (param_2 <= param_3) {
        iVar1 = param_2;
      }
      fVar5 = logf((float)iVar1 / (float)param_6);
      if ((int)(fVar5 / 0.6931472) + 1 < (int)param_5) {
        param_5 = (int)(fVar5 / 0.6931472) + 1;
      }
      if ((int)param_5 <= (int)(uint)(0 < iVar1)) {
        param_5 = (uint)(0 < iVar1);
      }
      uVar3 = (ulong)param_5;
      *param_1 = param_7;
      param_1[1] = param_8;
      param_1[0xe] = uVar3;
      if (param_5 != 0) {
        puVar4 = param_1 + 3;
        do {
          puVar4[-1] = 0x101000000000000;
          *puVar4 = 0;
          uVar3 = uVar3 - 1;
          puVar4 = puVar4 + 2;
        } while (uVar3 != 0);
      }
      *(undefined4 *)(param_1 + 0xf) = 0;
      *(undefined4 *)(param_1 + 0x12) = 0;
      *(undefined1 *)((long)param_1 + 0x94) = 0;
      param_1[0x13] = param_9;
      param_1[0x10] = 0x101000000000000;
      param_1[0x11] = 0;
      *(undefined4 *)(param_1 + 0x14) = param_4;
                    /* try { // try from 01726310 to 0172631f has its CatchHandler @ 017263b0 */
      FUN_017264e0(param_1,param_2,param_3);
      if (param_1[0x13] == 0) {
        param_1[0x13] = PTR_FUN_019a8098;
      }
      return;
    }
    lStack_68 = (long)param_6;
    local_70 = "minimumImageSideTarget";
    pcVar2 = "minimumImageSideTarget > 0";
  }
  uStack_58 = 0;
  local_60 = "0";
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar2,&local_70,&DAT_0040e0d9,0);
}


// ==== 017264e0  FUN_017264e0  size=304

void FUN_017264e0(long param_1,short param_2,short param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *local_70;
  long lStack_68;
  char *local_60;
  undefined8 uStack_58;
  
  iVar2 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x78);
  if (iVar2 < 1) {
    lStack_68 = (long)iVar2;
    local_70 = "this->numLevels()";
    local_60 = "0";
    uStack_58 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("this->numLevels() > 0",&local_70,&DAT_0040e0d9,0);
  }
  local_70 = (char *)CONCAT44(local_70._4_4_,CONCAT22(param_3,param_2));
  FUN_01726aa4(param_1,0,&local_70);
  if (1 < *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x78)) {
    uVar5 = 1;
    do {
      iVar2 = 1 << (ulong)(uVar5 & 0x1f);
      if (*(int *)(param_1 + 0xa0) == 0) {
        uVar3 = 0;
        if (iVar2 != 0) {
          uVar3 = (int)param_2 / iVar2;
        }
        iVar4 = 0;
        if (iVar2 != 0) {
          iVar4 = (int)param_3 / iVar2;
        }
      }
      else {
        iVar1 = 0;
        if (iVar2 != 0) {
          iVar1 = (param_2 + 1) / iVar2;
        }
        iVar4 = 0;
        if (iVar2 != 0) {
          iVar4 = (param_3 + 1) / iVar2;
        }
        uVar3 = iVar1 + 0xffff;
        iVar4 = iVar4 + 0xffff;
      }
      local_70 = (char *)CONCAT44(local_70._4_4_,uVar3 & 0xffff | iVar4 << 0x10);
      FUN_01726aa4(param_1,uVar5,&local_70);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x78));
  }
  return;
}


// ==== 01726884  FUN_01726884  size=200

void FUN_01726884(long param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  char *local_40;
  ulong uStack_38;
  char *local_30;
  long lStack_28;
  
  if ((int)param_3 < 0) {
    uStack_38 = (ulong)(int)param_3;
    pcVar2 = "level >= 0";
    local_30 = "0";
    lStack_28 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x78);
    if ((int)param_3 < iVar1) {
      FUN_0172694c(param_1,param_2,param_3);
      if (param_3 != 0) {
        return;
      }
      *(undefined1 *)(param_1 + 0x94) = 1;
      return;
    }
    uStack_38 = (ulong)param_3;
    lStack_28 = (long)iVar1;
    local_30 = "this->numLevels()";
    pcVar2 = "level < this->numLevels()";
  }
  local_40 = "level";
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar2,&local_40,&DAT_0040e0d9,0);
}


// ==== 0172694c  FUN_0172694c  size=336

void FUN_0172694c(long *param_1,undefined4 *param_2,uint param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  code *pcVar6;
  long lVar7;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  long lStack_38;
  
  if ((*param_1 == *(long *)(param_2 + 4)) &&
     (pcVar6 = (code *)param_1[1], pcVar6 == *(code **)(param_2 + 6))) {
    if ((int)param_3 < 0) {
      uStack_48 = (ulong)(int)param_3;
      pcVar5 = "level >= 0";
      local_40 = "0";
      lStack_38 = 0;
    }
    else {
      iVar4 = (int)param_1[0xe] - (int)param_1[0xf];
      if ((int)param_3 < iVar4) {
        if (pcVar6 != (code *)0x0) {
          lVar7 = (long)(int)((int)param_1[0xf] + param_3);
          lVar1 = lVar7 * 0x10;
          (*pcVar6)(param_1[lVar7 * 2 + 3],(long)*(short *)((long)param_1 + lVar1 + 0x14),
                    (long)*(short *)((long)param_1 + lVar1 + 0x12),1);
          uVar2 = *param_2;
          uVar3 = *(undefined2 *)(param_2 + 1);
          lVar7 = *(long *)(param_2 + 2);
          *(undefined8 *)(param_2 + 2) = 0;
          *param_2 = 0;
          *(undefined2 *)(param_2 + 1) = 0;
          param_1 = param_1 + (long)(int)((int)param_1[0xf] + param_3) * 2 + 2;
          *(undefined4 *)param_1 = uVar2;
          *(undefined2 *)((long)param_1 + 4) = uVar3;
          *(undefined2 *)((long)param_1 + 6) = 0x101;
          param_1[1] = lVar7;
          return;
        }
        pcVar5 = "allocator_.freeFcn";
        goto LAB_01726a88;
      }
      lStack_38 = (long)iVar4;
      uStack_48 = (ulong)param_3;
      local_40 = "size()";
      pcVar5 = "level < size()";
    }
    local_50 = "level";
                    /* WARNING: Subroutine does not return */
    FUN_006ee780(pcVar5,&local_50,&DAT_0040e0d9,0);
  }
  pcVar5 = "allocator_ == img.allocator()";
LAB_01726a88:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar5,&DAT_0040e0d9,0);
}


// ==== 01726aa4  FUN_01726aa4  size=368

void FUN_01726aa4(undefined8 *param_1,uint param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  unkbyte10 Var5;
  char *local_60;
  ulong uStack_58;
  char *local_50;
  long lStack_48;
  
  if ((int)param_2 < 0) {
    uStack_58 = (ulong)(int)param_2;
    pcVar3 = "level >= 0";
    local_50 = "0";
    lStack_48 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xe) - *(int *)(param_1 + 0xf);
    if ((int)param_2 < iVar2) {
      iVar2 = *(int *)(param_1 + 0xf) + param_2;
      sVar1 = *(short *)((long)param_1 + (long)iVar2 * 0x10 + 0x12);
      lVar4 = (long)iVar2;
      if ((((sVar1 == 0) || (*(short *)(param_1 + lVar4 * 2 + 2) == 0)) ||
          (*(short *)(param_1 + lVar4 * 2 + 2) != *param_3)) || (sVar1 != param_3[1])) {
        if ((code *)*param_1 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"allocator_.allocFcn",&DAT_0040e0d9,0);
        }
        Var5 = (*(code *)*param_1)((long)*param_3,(long)param_3[1],1);
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])
                    (param_1[lVar4 * 2 + 3],(long)*(short *)((long)param_1 + lVar4 * 0x10 + 0x14),
                     (long)param_3[1],1);
        }
        param_1 = param_1 + (long)(int)(*(int *)(param_1 + 0xf) + param_2) * 2 + 2;
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        *(short *)((long)param_1 + 4) = (short)((unkuint10)Var5 >> 0x40);
        *(undefined2 *)((long)param_1 + 6) = 0x101;
        param_1[1] = (long)Var5;
      }
      return;
    }
    uStack_58 = (ulong)param_2;
    lStack_48 = (long)iVar2;
    local_50 = "size()";
    pcVar3 = "level < size()";
  }
  local_60 = "level";
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar3,&local_60,&DAT_0040e0d9,0);
}


// ==== 0173d6d8  FUN_0173d6d8  size=28

undefined4 FUN_0173d6d8(void)

{
  return 0x3dcccccd;
}


// ==== 01764ec4  FUN_01764ec4  size=72

long FUN_01764ec4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt17ThreadPoolBackend7waitAllEvE3$_1") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt17ThreadPoolBackend7waitAllEvE3$_1"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 01764f0c  FUN_01764f0c  size=12

undefined ** FUN_01764f0c(void)

{
  return &PTR_PTR_0198cf98;
}


// ==== 01764f18  FUN_01764f18  size=896

void FUN_01764f18(long param_1,uint param_2,uint param_3,int param_4,long param_5,undefined8 param_6
                 ,undefined8 param_7,int param_8)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  uVar4 = param_3 + 0xf;
  if (-1 < (int)param_3) {
    uVar4 = param_3;
  }
  uVar5 = param_2 + 0xf;
  if (-1 < (int)param_2) {
    uVar5 = param_2;
  }
  if ((0 < (int)(uVar4 & 0xfffffff0)) && (0 < (int)(uVar5 & 0xfffffff0))) {
    iVar17 = 0;
    uVar20 = 0;
    do {
      uVar13 = 0;
      iVar2 = iVar17;
      do {
        local_88 = 0;
        local_84 = 0;
        iVar9 = 0;
        iVar27 = 0;
        iVar16 = 0;
        iVar19 = 0;
        iVar34 = 0;
        iVar32 = 0;
        iVar31 = 0;
        iVar29 = 0;
        iVar28 = 0;
        iVar30 = 0;
        iVar33 = 0;
        iVar21 = 0;
        iVar22 = 0;
        iVar15 = 0;
        iVar23 = 0;
        iVar18 = 0;
        iVar11 = 0;
        iVar25 = 0;
        iVar26 = 0;
        iVar24 = 0;
        iVar10 = 0;
        iVar12 = 0;
        lVar14 = 0x10;
        local_80 = 0;
        uStack_7c = 0;
        local_78 = 0;
        local_74 = 0;
        local_70 = 0;
        uStack_6c = 0;
        local_68 = 0;
        local_64 = 0;
        iVar3 = iVar2;
        do {
          bVar6 = *(byte *)(param_1 + iVar3);
          bVar7 = *(byte *)(param_1 + (iVar3 + 1));
          iVar12 = iVar12 + (uint)bVar6;
          iVar9 = iVar9 + (uint)bVar6 * (uint)bVar6;
          bVar6 = *(byte *)(param_1 + (iVar3 + 3));
          iVar10 = iVar10 + (uint)bVar7;
          iVar27 = iVar27 + (uint)bVar7 * (uint)bVar7;
          iVar26 = iVar26 + (uint)bVar6;
          iVar19 = iVar19 + (uint)bVar6 * (uint)bVar6;
          bVar6 = *(byte *)(param_1 + (iVar3 + 2));
          bVar7 = *(byte *)(param_1 + (iVar3 + 4));
          bVar8 = *(byte *)(param_1 + (iVar3 + 6));
          iVar24 = iVar24 + (uint)bVar6;
          iVar16 = iVar16 + (uint)bVar6 * (uint)bVar6;
          iVar25 = iVar25 + (uint)bVar7;
          iVar34 = iVar34 + (uint)bVar7 * (uint)bVar7;
          iVar18 = iVar18 + (uint)bVar8;
          iVar31 = iVar31 + (uint)bVar8 * (uint)bVar8;
          bVar6 = *(byte *)(param_1 + (iVar3 + 5));
          bVar7 = *(byte *)(param_1 + (iVar3 + 7));
          bVar8 = *(byte *)(param_1 + (iVar3 + 9));
          lVar14 = lVar14 + -1;
          iVar11 = iVar11 + (uint)bVar6;
          iVar32 = iVar32 + (uint)bVar6 * (uint)bVar6;
          iVar23 = iVar23 + (uint)bVar7;
          iVar29 = iVar29 + (uint)bVar7 * (uint)bVar7;
          local_84 = local_84 + (uint)bVar8 * (uint)bVar8;
          bVar6 = *(byte *)(param_1 + (iVar3 + 8));
          bVar7 = *(byte *)(param_1 + (iVar3 + 10));
          iVar15 = iVar15 + (uint)bVar6;
          iVar28 = iVar28 + (uint)bVar6 * (uint)bVar6;
          local_80 = local_80 + (uint)bVar7 * (uint)bVar7;
          bVar6 = *(byte *)(param_1 + (iVar3 + 0xb));
          iVar22 = iVar22 + (uint)bVar8;
          bVar8 = *(byte *)(param_1 + (iVar3 + 0xc));
          uStack_7c = uStack_7c + (uint)bVar6 * (uint)bVar6;
          iVar21 = iVar21 + (uint)bVar7;
          bVar7 = *(byte *)(param_1 + (iVar3 + 0xd));
          local_74 = local_74 + (uint)bVar8 * (uint)bVar8;
          iVar33 = iVar33 + (uint)bVar6;
          bVar6 = *(byte *)(param_1 + (iVar3 + 0xe));
          local_88 = local_88 + (uint)bVar7;
          iVar30 = iVar30 + (uint)bVar8;
          bVar8 = *(byte *)(param_1 + (iVar3 + 0xf));
          local_70 = local_70 + (uint)bVar7 * (uint)bVar7;
          iVar3 = iVar3 + param_4;
          local_78 = local_78 + (uint)bVar6;
          local_68 = local_68 + (uint)bVar6 * (uint)bVar6;
          uStack_6c = uStack_6c + (uint)bVar8;
          local_64 = local_64 + (uint)bVar8 * (uint)bVar8;
        } while (lVar14 != 0);
        uVar1 = uVar13 >> 4;
        uVar13 = uVar13 + 0x10;
        iVar2 = iVar2 + 0x10;
        uStack_6c = uStack_6c +
                    local_78 +
                    local_88 +
                    iVar30 + iVar33 + iVar21 + iVar22 + iVar15 + iVar23 + iVar18 + iVar11 + iVar25 +
                                                                                            iVar26 +
                                                                                            iVar24 +
                                                                                            iVar10 +
                                                                                            iVar12;
        *(char *)(param_5 + (uVar20 >> 4) * (long)param_8 + uVar1) =
             (char)(int)SQRT((float)(uint)((local_64 +
                                           local_68 +
                                           local_70 +
                                           local_74 +
                                           uStack_7c +
                                           local_80 +
                                           local_84 +
                                           iVar28 + iVar29 + iVar31 + iVar32 + iVar34 + iVar19 + 
                                                  iVar16 + iVar27 + iVar9) * 0x100 -
                                          uStack_6c * uStack_6c) * 1.5258789e-05);
      } while (uVar13 < (uVar5 & 0xfffffff0));
      uVar20 = uVar20 + 0x10;
      iVar17 = iVar17 + param_4 * 0x10;
    } while (uVar20 < (uVar4 & 0xfffffff0));
  }
  return;
}


// ==== 018043b8  FUN_018043b8  size=620

void FUN_018043b8(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong *puVar5;
  ulong uVar6;
  undefined4 uVar7;
  long lVar8;
  ushort *puVar9;
  ulong uVar10;
  uint *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  undefined8 local_90;
  ulong uStack_88;
  ulong local_80 [8];
  undefined8 local_40;
  undefined8 local_38;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  local_80[7] = 0;
  local_80[6] = 0;
  local_38 = 0;
  local_40 = 0;
  local_80[3] = 0;
  local_80[2] = 0;
  local_80[5] = 0;
  local_80[4] = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_80[1] = 0;
  local_80[0] = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  puVar9 = (ushort *)((long)param_2 - (long)*param_2);
  lVar8 = -(long)*param_2;
  if ((4 < *puVar9) && (uVar10 = (ulong)puVar9[2], uVar10 != 0)) {
    puVar11 = (uint *)((long)param_2 + uVar10);
    puVar11 = (uint *)((long)puVar11 + (ulong)*puVar11);
    uVar1 = *puVar11;
    if (0x3f < uVar1) {
      uVar1 = 0x40;
    }
    if (uVar1 != 0) {
      __memmove_chk(&local_d0,puVar11 + 1,uVar1,0xa0);
      lVar8 = -(long)*param_2;
    }
    uStack_98 = uStack_98 & 0xffffffffffffff;
  }
  puVar9 = (ushort *)((long)param_2 + lVar8);
  uVar2 = *puVar9;
  if ((uVar2 < 7) || (uVar10 = (ulong)puVar9[3], uVar10 == 0)) {
LAB_0180447c:
    uVar7 = 0x7d4;
  }
  else {
    uVar12 = (ulong)*(uint *)((long)param_2 + uVar10);
    puVar11 = (uint *)((long)((long)param_2 + uVar10) + uVar12);
    uVar1 = *puVar11;
    uVar13 = (ulong)uVar1;
    if (8 < uVar1) goto LAB_0180447c;
    if (uVar13 != 0) {
      uVar15 = uVar13 * 4 - 4;
      puVar11 = puVar11 + 1;
      if (uVar15 < 0xc) {
        puVar14 = local_80;
      }
      else {
        uVar15 = (uVar15 >> 2) + 1;
        uVar17 = uVar15 & 0x7ffffffffffffffc;
        puVar16 = local_80 + 2;
        puVar11 = puVar11 + uVar17;
        puVar14 = local_80 + uVar17;
        puVar5 = (ulong *)((long)param_2 + uVar12 + uVar10 + 0xc);
        uVar6 = uVar17;
        do {
          uVar18 = puVar5[-1];
          uVar19 = *puVar5;
          uVar6 = uVar6 - 4;
          puVar5 = puVar5 + 2;
          puVar16[-1] = uVar18 >> 0x20;
          puVar16[-2] = uVar18 & 0xffffffff;
          puVar16[1] = uVar19 >> 0x20;
          *puVar16 = uVar19 & 0xffffffff;
          puVar16 = puVar16 + 4;
        } while (uVar6 != 0);
        if (uVar15 == uVar17) goto LAB_01804550;
      }
      lVar8 = (long)param_2 + ((uVar13 * 4 + uVar12 + uVar10) - (long)puVar11) + 4;
      do {
        lVar8 = lVar8 + -4;
        *puVar14 = (ulong)*puVar11;
        puVar11 = puVar11 + 1;
        puVar14 = puVar14 + 1;
      } while (lVar8 != 0);
    }
LAB_01804550:
    uStack_88 = uVar13;
    if ((uVar2 < 9) || ((ulong)puVar9[4] == 0)) {
      local_40 = CONCAT44(local_40._4_4_,1);
      uVar4 = local_40;
joined_r0x01804594:
      local_40 = uVar4;
      if ((10 < uVar2) && ((ulong)puVar9[5] != 0)) {
        local_40._5_3_ = (undefined3)((ulong)uVar4 >> 0x28);
        local_40._0_5_ = CONCAT14(1,(int)uVar4);
        local_38 = *(undefined8 *)((long)param_2 + (ulong)puVar9[5]);
      }
      *param_1 = 0;
      *(undefined8 *)(param_1 + 0x2c) = local_38;
      *(undefined8 *)(param_1 + 0x2a) = local_40;
      *(ulong *)(param_1 + 0x20) = local_80[3];
      *(ulong *)(param_1 + 0x1e) = local_80[2];
      *(ulong *)(param_1 + 0x24) = local_80[5];
      *(ulong *)(param_1 + 0x22) = local_80[4];
      *(ulong *)(param_1 + 0x28) = local_80[7];
      *(ulong *)(param_1 + 0x26) = local_80[6];
      *(undefined8 *)(param_1 + 0x10) = uStack_a8;
      *(undefined8 *)(param_1 + 0xe) = local_b0;
      *(ulong *)(param_1 + 0x14) = uStack_98;
      *(undefined8 *)(param_1 + 0x12) = uStack_a0;
      *(undefined8 *)(param_1 + 2) = 0;
      *(undefined8 *)(param_1 + 4) = 0;
      *(ulong *)(param_1 + 0x18) = uVar13;
      *(undefined8 *)(param_1 + 0x16) = local_90;
      *(ulong *)(param_1 + 0x1c) = local_80[1];
      *(ulong *)(param_1 + 0x1a) = local_80[0];
      *(undefined8 *)(param_1 + 8) = uStack_c8;
      *(undefined8 *)(param_1 + 6) = local_d0;
      *(undefined8 *)(param_1 + 0xc) = uStack_b8;
      *(undefined8 *)(param_1 + 10) = uStack_c0;
      *(undefined1 *)(param_1 + 0x2e) = 1;
      if (*(long *)(lVar3 + 0x28) == local_28) {
        return;
      }
      goto LAB_01804618;
    }
    uVar10 = (ulong)*(char *)((long)param_2 + (ulong)puVar9[4]);
    if (uVar10 < 8) {
      local_40 = CONCAT44(local_40._4_4_,*(undefined4 *)(&DAT_00417930 + uVar10 * 4));
      uVar4 = local_40;
      goto joined_r0x01804594;
    }
    uVar7 = 0x7d9;
  }
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *param_1 = uVar7;
  *(undefined1 *)(param_1 + 6) = 0;
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
LAB_01804618:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0182bfac  FUN_0182bfac  size=104

void FUN_0182bfac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined2 param_5)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0183c424(2);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0182c000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x10))(plVar1,param_1,param_2,param_3,param_4,param_5);
    return;
  }
  return;
}


// ==== 018492c4  FUN_018492c4  size=132

long FUN_018492c4(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  
  uVar4 = *(ulong *)(param_1 + 0x48);
  if (uVar4 == 0) {
    return 1;
  }
  if (uVar4 == 1) {
    uVar6 = 0;
    lVar3 = 1;
  }
  else {
    uVar6 = uVar4 & 0xfffffffffffffffe;
    plVar7 = (long *)(param_1 + 0x58);
    lVar5 = 1;
    lVar3 = 1;
    uVar8 = uVar6;
    do {
      plVar1 = plVar7 + -1;
      lVar2 = *plVar7;
      uVar8 = uVar8 - 2;
      plVar7 = plVar7 + 2;
      lVar5 = *plVar1 * lVar5;
      lVar3 = lVar2 * lVar3;
    } while (uVar8 != 0);
    lVar3 = lVar3 * lVar5;
    if (uVar4 == uVar6) {
      return lVar3;
    }
  }
  lVar5 = uVar4 - uVar6;
  plVar7 = (long *)(param_1 + uVar6 * 8 + 0x50);
  do {
    lVar5 = lVar5 + -1;
    lVar3 = *plVar7 * lVar3;
    plVar7 = plVar7 + 1;
  } while (lVar5 != 0);
  return lVar3;
}


// ==== 01849348  FUN_01849348  size=164

long FUN_01849348(long param_1)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  
  uVar5 = *(ulong *)(param_1 + 0x48);
  if (uVar5 == 0) {
    lVar4 = 1;
  }
  else {
    if (uVar5 == 1) {
      uVar7 = 0;
      lVar4 = 1;
    }
    else {
      uVar7 = uVar5 & 0xfffffffffffffffe;
      plVar8 = (long *)(param_1 + 0x58);
      lVar6 = 1;
      lVar4 = 1;
      uVar9 = uVar7;
      do {
        plVar1 = plVar8 + -1;
        lVar2 = *plVar8;
        uVar9 = uVar9 - 2;
        plVar8 = plVar8 + 2;
        lVar6 = *plVar1 * lVar6;
        lVar4 = lVar2 * lVar4;
      } while (uVar9 != 0);
      lVar4 = lVar4 * lVar6;
      if (uVar5 == uVar7) goto LAB_018493c0;
    }
    lVar6 = uVar5 - uVar7;
    plVar8 = (long *)(param_1 + uVar7 * 8 + 0x50);
    do {
      lVar6 = lVar6 + -1;
      lVar4 = *plVar8 * lVar4;
      plVar8 = plVar8 + 1;
    } while (lVar6 != 0);
  }
LAB_018493c0:
  uVar3 = *(int *)(param_1 + 0x90) - 1;
  if (uVar3 < 7) {
    return *(long *)(&DAT_004ebd60 + (long)(int)uVar3 * 8) * lVar4;
  }
  return 0;
}


// ==== 018493ec  FUN_018493ec  size=52

void FUN_018493ec(long param_1)

{
  if ((*(long **)(param_1 + 0xa0) != (long *)0x0) && (*(long *)(param_1 + 0xb0) != 0)) {
    (**(code **)(**(long **)(param_1 + 0xa0) + 0x18))();
  }
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  return;
}


// ==== 01849420  FUN_01849420  size=88

void FUN_01849420(undefined4 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  if ((*(long **)(param_2 + 0xa0) != (long *)0x0) && (*(long *)(param_2 + 0xb0) != 0)) {
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x18))();
  }
  *(undefined8 *)(param_2 + 0xa0) = 0;
  *(undefined8 *)(param_2 + 0xa8) = param_3;
  *(undefined8 *)(param_2 + 0xb0) = param_4;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}


// ==== 01849ec8  FUN_01849ec8  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01849ec8(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *__dest;
  undefined8 uVar9;
  uint uVar10;
  void *__src;
  ulong __n;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  
  __src = (void *)*param_2;
  __dest = __src;
  if (((*(uint *)(param_2 + 1) & 3) != 0) && (__src != (void *)0x0)) {
    __n = (ulong)(*(uint *)(param_2 + 1) >> 2);
    __dest = malloc(__n + 1);
    if (__dest == (void *)0x0) {
      local_40 = (char *)FUN_0068b3fc(0x50);
      uVar8 = s_in_Json__Value__duplicateStringV_003859c9._70_8_;
      uVar7 = s_in_Json__Value__duplicateStringV_003859c9._48_8_;
      uVar6 = s_in_Json__Value__duplicateStringV_003859c9._40_8_;
      uVar5 = s_in_Json__Value__duplicateStringV_003859c9._32_8_;
      uVar4 = s_in_Json__Value__duplicateStringV_003859c9._24_8_;
      uVar3 = s_in_Json__Value__duplicateStringV_003859c9._16_8_;
      uVar2 = s_in_Json__Value__duplicateStringV_003859c9._0_8_;
      uVar9 = CONCAT26(s_in_Json__Value__duplicateStringV_003859c9._62_2_,
                       s_in_Json__Value__duplicateStringV_003859c9._56_6_);
      uStack_48 = _UNK_004105c8;
      local_50 = _DAT_004105c0;
      uVar1 = CONCAT62(s_in_Json__Value__duplicateStringV_003859c9._64_6_,
                       s_in_Json__Value__duplicateStringV_003859c9._62_2_);
      *(undefined8 *)(local_40 + 8) = s_in_Json__Value__duplicateStringV_003859c9._8_8_;
      *(undefined8 *)local_40 = uVar2;
      *(undefined8 *)(local_40 + 0x18) = uVar4;
      *(undefined8 *)(local_40 + 0x10) = uVar3;
      *(undefined8 *)(local_40 + 0x28) = uVar6;
      *(undefined8 *)(local_40 + 0x20) = uVar5;
      *(undefined8 *)(local_40 + 0x38) = uVar9;
      *(undefined8 *)(local_40 + 0x30) = uVar7;
      *(undefined8 *)(local_40 + 0x46) = uVar8;
      *(undefined8 *)(local_40 + 0x3e) = uVar1;
      local_40[0x4e] = '\0';
                    /* try { // try from 01849fa8 to 01849faf has its CatchHandler @ 01849fb0 */
      uVar9 = FUN_01849d24(&local_50);
                    /* catch() { ... } // from try @ 01849fa8 with catch @ 01849fb0 */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar9);
    }
    memcpy(__dest,__src,__n);
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  *param_1 = __dest;
  uVar10 = *(uint *)(param_2 + 1) & 3;
  if (*param_2 != 0) {
    uVar10 = (uint)(uVar10 != 0);
  }
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xfffffffc | uVar10;
  *(uint *)(param_1 + 1) = *(uint *)(param_2 + 1) & 0xfffffffc | uVar10;
  return;
}


// ==== 01849fcc  FUN_01849fcc  size=148

void FUN_01849fcc(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  param_1[3] = 0;
  *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0xfe00 | (ushort)param_2 & 0xff;
  param_1[4] = 0;
  switch(param_2) {
  case 1:
  case 2:
  case 3:
    *param_1 = 0;
    return;
  case 4:
    *param_1 = &DAT_004ebdc3;
    return;
  case 5:
    *(undefined1 *)param_1 = 0;
    break;
  case 6:
  case 7:
                    /* try { // try from 0184a01c to 0184a023 has its CatchHandler @ 0184a060 */
    puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = puVar1 + 1;
    *param_1 = puVar1;
    return;
  }
  return;
}


// ==== 0184a068  FUN_0184a068  size=36

void FUN_0184a068(long *param_1,int param_2)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0xfe00 | 1;
  *param_1 = (long)param_2;
  return;
}


// ==== 0184a08c  FUN_0184a08c  size=32

void FUN_0184a08c(undefined8 param_1,undefined8 *param_2)

{
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *param_2 = param_1;
  *(ushort *)(param_2 + 1) = *(ushort *)(param_2 + 1) & 0xfe00 | 3;
  return;
}


// ==== 0184a0ac  FUN_0184a0ac  size=500

/* WARNING: Type propagation algorithm not settling */

void FUN_0184a0ac(undefined8 *param_1,char *param_2)

{
  undefined *puVar1;
  byte bVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  undefined *puVar5;
  size_t sVar6;
  undefined8 uVar7;
  long lVar8;
  byte *__ptr;
  byte local_170 [16];
  void *local_160;
  undefined *local_158 [9];
  ulong local_110;
  undefined8 uStack_108;
  void *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined *local_e8 [3];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [30];
  
  param_1[2] = 0;
  param_1[3] = 0;
  *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0xfe00 | 0x104;
  param_1[4] = 0;
  puVar5 = PTR_PTR_01997f68;
  puVar4 = PTR_DAT_01997f60;
  if (param_2 != (char *)0x0) {
    sVar6 = strlen(param_2);
                    /* try { // try from 0184a0f8 to 0184a0ff has its CatchHandler @ 0184a250 */
    uVar7 = FUN_0184a2b4(param_2,sVar6);
    *param_1 = uVar7;
    return;
  }
  ppuVar3 = local_158 + 1;
  puVar1 = PTR_DAT_01997f60 + 0x40;
  local_158[0] = *(undefined **)(PTR_PTR_01997f68 + 8);
  local_e8[0] = puVar1;
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  lVar8 = *(long *)(local_158[0] + -0x18);
                    /* try { // try from 0184a15c to 0184a167 has its CatchHandler @ 0184a240 */
  FUN_018f68dc((long)local_158 + lVar8,ppuVar3);
  local_158[0] = puVar4 + 0x18;
  *(undefined8 *)((long)&uStack_d0 + lVar8) = 0;
  *(undefined4 *)((long)auStack_c8 + lVar8) = 0xffffffff;
  local_e8[0] = puVar1;
                    /* try { // try from 0184a180 to 0184a187 has its CatchHandler @ 0184a22c */
  FUN_018f6ed4(ppuVar3);
  puVar4 = PTR_DAT_01997938;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  local_158[1] = PTR_DAT_01997938 + 0x10;
  local_f0 = 0x10;
                    /* try { // try from 0184a1a8 to 0184a1bb has its CatchHandler @ 0184a1ec */
  FUN_01910e40(local_158,"Null Value Passed to Value Constructor",0x26);
                    /* try { // try from 0184a1bc to 0184a1c7 has its CatchHandler @ 0184a1e8 */
  FUN_018fa158(local_170,ppuVar3);
                    /* try { // try from 0184a1c8 to 0184a1cf has its CatchHandler @ 0184a1d0 */
  uVar7 = FUN_01849e48(local_170);
                    /* catch() { ... } // from try @ 0184a1c8 with catch @ 0184a1d0 */
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  local_158[0] = *(undefined **)puVar5;
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(puVar5 + 0x18);
  local_158[1] = puVar4 + 0x10;
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_018f6ec0(ppuVar3);
  FUN_0068f824(local_158,puVar5 + 8);
  thunk_FUN_018f67a0(local_e8);
  __ptr = (byte *)param_1[2];
  param_1[2] = 0;
  if (__ptr == (byte *)0x0) goto LAB_0184a288;
  if ((__ptr[0x30] & 1) == 0) {
    if ((__ptr[0x18] & 1) == 0) goto LAB_0184a270;
LAB_0184a2a0:
    free(*(void **)(__ptr + 0x28));
    bVar2 = *__ptr;
  }
  else {
    free(*(void **)(__ptr + 0x40));
    if ((__ptr[0x18] & 1) != 0) goto LAB_0184a2a0;
LAB_0184a270:
    bVar2 = *__ptr;
  }
  if ((bVar2 & 1) != 0) {
    free(*(void **)(__ptr + 0x10));
  }
  free(__ptr);
LAB_0184a288:
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar7);
}


// ==== 0184a2b4  FUN_0184a2b4  size=492

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0184a2b4(void *param_1,uint param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined **__n;
  char **ppcVar12;
  long *unaff_x22;
  long *plVar13;
  undefined *unaff_x23;
  byte local_168 [16];
  void *local_158;
  char *local_150 [9];
  ulong local_108;
  undefined8 uStack_100;
  void *local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined *local_e0 [3];
  undefined8 uStack_c8;
  undefined4 auStack_c0 [32];
  
  plVar13 = (long *)PTR_PTR_01997f68;
  puVar8 = PTR_DAT_01997f60;
  if (param_2 < 0x7ffffffb) {
    __n = (undefined **)(ulong)param_2;
    ppcVar12 = (char **)(ulong)param_2;
    puVar9 = (uint *)malloc((long)__n + 5);
    plVar13 = unaff_x22;
    if (puVar9 != (uint *)0x0) {
      *puVar9 = param_2;
      memcpy(puVar9 + 1,param_1,(size_t)__n);
      *(undefined1 *)((long)__n + (long)puVar9 + 4) = 0;
      return puVar9;
    }
  }
  else {
    __n = local_e0;
    puVar1 = PTR_DAT_01997f60 + 0x40;
    local_150[0] = *(char **)(PTR_PTR_01997f68 + 8);
    ppcVar12 = local_150 + 1;
    local_e0[0] = puVar1;
    *(undefined8 *)((long)local_150 + *(long *)(local_150[0] + -0x18)) =
         *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
    lVar11 = *(long *)(local_150[0] + -0x18);
                    /* try { // try from 0184a368 to 0184a373 has its CatchHandler @ 0184a49c */
    FUN_018f68dc((long)local_150 + lVar11,ppcVar12);
    local_150[0] = puVar8 + 0x18;
    *(undefined8 *)((long)&uStack_c8 + lVar11) = 0;
    *(undefined4 *)((long)auStack_c0 + lVar11) = 0xffffffff;
    local_e0[0] = puVar1;
                    /* try { // try from 0184a38c to 0184a393 has its CatchHandler @ 0184a488 */
    FUN_018f6ed4(ppcVar12);
    unaff_x23 = PTR_DAT_01997938;
    uStack_100 = 0;
    local_108 = 0;
    local_150[1] = PTR_DAT_01997938 + 0x10;
    uStack_f0 = 0;
    local_f8 = (void *)0x0;
    local_e8 = 0x10;
                    /* try { // try from 0184a3b8 to 0184a3cb has its CatchHandler @ 0184a448 */
    FUN_01910e40(local_150,
                 "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing",
                 0x4d);
                    /* try { // try from 0184a3cc to 0184a3d7 has its CatchHandler @ 0184a444 */
    FUN_018fa158(local_168,ppcVar12);
                    /* try { // try from 0184a3d8 to 0184a3df has its CatchHandler @ 0184a42c */
    FUN_01849e48(local_168);
  }
  local_150[2] = (char *)FUN_0068b3fc(0x60);
  uVar7 = s_in_Json__Value__duplicateAndPref_00385971._64_8_;
  uVar5 = s_in_Json__Value__duplicateAndPref_00385971._56_8_;
  uVar4 = s_in_Json__Value__duplicateAndPref_00385971._48_8_;
  uVar3 = s_in_Json__Value__duplicateAndPref_00385971._32_8_;
  uVar2 = CONCAT71(s_in_Json__Value__duplicateAndPref_00385971._80_7_,
                   s_in_Json__Value__duplicateAndPref_00385971[0x4f]);
  local_150[1] = (char *)_UNK_00413d38;
  local_150[0] = _DAT_00413d30;
  uVar10 = CONCAT17(s_in_Json__Value__duplicateAndPref_00385971[0x4f],
                    s_in_Json__Value__duplicateAndPref_00385971._72_7_);
  *(undefined8 *)(local_150[2] + 0x28) = s_in_Json__Value__duplicateAndPref_00385971._40_8_;
  *(undefined8 *)(local_150[2] + 0x20) = uVar3;
  *(undefined8 *)(local_150[2] + 0x38) = uVar5;
  *(undefined8 *)(local_150[2] + 0x30) = uVar4;
  uVar6 = s_in_Json__Value__duplicateAndPref_00385971._24_8_;
  uVar5 = s_in_Json__Value__duplicateAndPref_00385971._16_8_;
  uVar4 = s_in_Json__Value__duplicateAndPref_00385971._8_8_;
  uVar3 = s_in_Json__Value__duplicateAndPref_00385971._0_8_;
  local_150[2][0x57] = '\0';
  *(undefined8 *)(local_150[2] + 0x48) = uVar10;
  *(undefined8 *)(local_150[2] + 0x40) = uVar7;
  *(undefined8 *)(local_150[2] + 0x4f) = uVar2;
  *(undefined8 *)(local_150[2] + 8) = uVar4;
  *(undefined8 *)local_150[2] = uVar3;
  *(undefined8 *)(local_150[2] + 0x18) = uVar6;
  *(undefined8 *)(local_150[2] + 0x10) = uVar5;
                    /* try { // try from 0184a424 to 0184a42b has its CatchHandler @ 0184a4b0 */
  uVar10 = FUN_01849d24(local_150);
                    /* catch() { ... } // from try @ 0184a3d8 with catch @ 0184a42c */
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  local_150[0] = (char *)*plVar13;
  *(long *)((long)local_150 + *(long *)(local_150[0] + -0x18)) = plVar13[3];
  local_150[1] = unaff_x23 + 0x10;
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  FUN_018f6ec0(ppcVar12);
  FUN_0068f824(local_150,plVar13 + 1);
  thunk_FUN_018f67a0(__n);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar10);
}


// ==== 0184a4f4  FUN_0184a4f4  size=68

void FUN_0184a4f4(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
                    /* try { // try from 0184a50c to 0184a51b has its CatchHandler @ 0184a538 */
  FUN_0184a59c();
  FUN_0184bf60((undefined8 *)(param_1 + 0x10),param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  return;
}


// ==== 0184a59c  FUN_0184a59c  size=340

void FUN_0184a59c(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  
  bVar1 = *(byte *)(param_2 + 1);
  *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0xfe00 | (ushort)bVar1;
  if (bVar1 < 8) {
    uVar2 = 1 << (ulong)(bVar1 & 0x1f);
    if ((uVar2 & 0x2f) == 0) {
      if ((uVar2 & 0xc0) != 0) {
        puVar4 = (undefined8 *)FUN_0068b3fc(0x18);
        param_2 = (undefined8 *)*param_2;
        puVar9 = puVar4 + 1;
        *puVar9 = 0;
        puVar4[2] = 0;
        *puVar4 = puVar9;
        plVar10 = (long *)*param_2;
        while (plVar10 != param_2 + 1) {
                    /* try { // try from 0184a638 to 0184a647 has its CatchHandler @ 0184a6f0 */
          FUN_0184cef0(puVar4,puVar9,plVar10 + 4,plVar10 + 4);
          plVar7 = (long *)plVar10[1];
          if ((long *)plVar10[1] == (long *)0x0) {
            plVar7 = plVar10 + 2;
            bVar3 = *(long **)*plVar7 != plVar10;
            plVar10 = (long *)*plVar7;
            if (bVar3) {
              do {
                lVar8 = *plVar7;
                plVar7 = (long *)(lVar8 + 0x10);
                plVar10 = (long *)*plVar7;
              } while (*plVar10 != lVar8);
            }
          }
          else {
            do {
              plVar10 = plVar7;
              plVar7 = (long *)*plVar10;
            } while ((long *)*plVar10 != (long *)0x0);
          }
        }
        *param_1 = puVar4;
        return;
      }
      puVar5 = (undefined4 *)*param_2;
      if ((puVar5 != (undefined4 *)0x0) && ((*(byte *)((long)param_2 + 9) & 1) != 0)) {
        uVar6 = FUN_0184a2b4(puVar5 + 1,*puVar5);
        *param_1 = uVar6;
        *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) | 0x100;
        return;
      }
      *param_1 = puVar5;
      return;
    }
    *param_1 = *param_2;
  }
  return;
}


// ==== 0184a710  FUN_0184a710  size=96

void FUN_0184a710(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = uVar1;
  uVar2 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar2;
  FUN_0184a8ac(param_1 + 2,param_2 + 2);
  uVar2 = param_1[3];
  param_1[3] = param_2[3];
  param_2[3] = uVar2;
  uVar2 = param_1[4];
  param_1[4] = param_2[4];
  param_2[4] = uVar2;
  return;
}


// ==== 0184a8ac  FUN_0184a8ac  size=236

void FUN_0184a8ac(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  undefined8 uVar4;
  
  uVar4 = *param_1;
  *param_1 = 0;
  uVar2 = *param_2;
  *param_2 = 0;
  pbVar3 = (byte *)*param_1;
  *param_1 = uVar2;
  if (pbVar3 == (byte *)0x0) goto LAB_0184a8fc;
  if ((pbVar3[0x30] & 1) == 0) {
    if ((pbVar3[0x18] & 1) != 0) goto LAB_0184a94c;
LAB_0184a8e4:
    bVar1 = *pbVar3;
  }
  else {
    free(*(void **)(pbVar3 + 0x40));
    if ((pbVar3[0x18] & 1) == 0) goto LAB_0184a8e4;
LAB_0184a94c:
    free(*(void **)(pbVar3 + 0x28));
    bVar1 = *pbVar3;
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(pbVar3 + 0x10));
  }
  free(pbVar3);
LAB_0184a8fc:
  pbVar3 = (byte *)*param_2;
  *param_2 = uVar4;
  if (pbVar3 == (byte *)0x0) {
    return;
  }
  if ((pbVar3[0x30] & 1) == 0) {
    bVar1 = pbVar3[0x18];
  }
  else {
    free(*(void **)(pbVar3 + 0x40));
    bVar1 = pbVar3[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *pbVar3;
  }
  else {
    free(*(void **)(pbVar3 + 0x28));
    bVar1 = *pbVar3;
  }
  if ((bVar1 & 1) == 0) {
    free(pbVar3);
    return;
  }
  free(*(void **)(pbVar3 + 0x10));
  free(pbVar3);
  return;
}


// ==== 0184bf60  FUN_0184bf60  size=132

undefined8 * FUN_0184bf60(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte *__ptr;
  undefined8 local_18;
  
  FUN_0184cb7c(&local_18,*param_2);
  __ptr = (byte *)*param_1;
  *param_1 = local_18;
  if (__ptr != (byte *)0x0) {
    if ((__ptr[0x30] & 1) == 0) {
      bVar1 = __ptr[0x18];
    }
    else {
      free(*(void **)(__ptr + 0x40));
      bVar1 = __ptr[0x18];
    }
    if ((bVar1 & 1) == 0) {
      bVar1 = *__ptr;
    }
    else {
      free(*(void **)(__ptr + 0x28));
      bVar1 = *__ptr;
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)(__ptr + 0x10));
    }
    free(__ptr);
    return param_1;
  }
  return param_1;
}


// ==== 0184bfe4  FUN_0184bfe4  size=868

long * FUN_0184bfe4(long *param_1,byte *param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined *unaff_x23;
  byte *local_160;
  uint local_158;
  void *local_150;
  long local_148;
  byte bStack_140;
  char cStack_13f;
  undefined2 uStack_13e;
  undefined4 uStack_13c;
  char acStack_138 [8];
  long local_130;
  long lStack_128;
  ulong local_100;
  undefined8 uStack_f8;
  void *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined *local_d8 [3];
  undefined8 local_c0;
  undefined4 auStack_b8 [30];
  
  puVar2 = PTR_DAT_01997f60;
  if ((char)param_1[1] == '\0') {
LAB_0184c0c8:
    local_130 = 0;
    lStack_128 = 0;
    bStack_140 = 7;
    cStack_13f = 0;
    acStack_138[0] = '\0';
    acStack_138[1] = '\0';
    acStack_138[2] = '\0';
    acStack_138[3] = 0;
    acStack_138[4] = '\0';
    acStack_138[5] = '\0';
    acStack_138[6] = '\0';
    acStack_138[7] = '\0';
    puVar7 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = puVar7 + 1;
    uVar3 = (undefined4)param_1[1];
    uVar5 = CONCAT22(uStack_13e,CONCAT11(cStack_13f,bStack_140));
    bStack_140 = (byte)uVar3;
    cStack_13f = (char)((uint)uVar3 >> 8);
    uStack_13e = (undefined2)((uint)uVar3 >> 0x10);
    *(undefined4 *)(param_1 + 1) = uVar5;
    local_148._0_1_ = (undefined1)*param_1;
    local_148._1_7_ = (undefined7)((ulong)*param_1 >> 8);
    *param_1 = (long)puVar7;
                    /* try { // try from 0184c118 to 0184c11f has its CatchHandler @ 0184c370 */
    FUN_0184a8ac(acStack_138,param_1 + 2);
    lVar9 = param_1[4];
    param_1[4] = lStack_128;
    lStack_128 = lVar9;
    lVar9 = param_1[3];
    param_1[3] = local_130;
    local_130 = lVar9;
    FUN_0184a770(&local_148);
  }
  else if ((char)param_1[1] != '\a') {
    param_3 = (int)local_d8;
    puVar1 = PTR_DAT_01997f60 + 0x40;
    lVar9 = *(long *)(PTR_PTR_01997f68 + 8);
    param_2 = &bStack_140;
    local_148._0_1_ = (undefined1)lVar9;
    local_148._1_7_ = (undefined7)((ulong)lVar9 >> 8);
    local_d8[0] = puVar1;
    *(undefined8 *)((long)&local_148 + *(long *)(lVar9 + -0x18)) =
         *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
    lVar9 = *(long *)(CONCAT71(local_148._1_7_,(undefined1)local_148) + -0x18);
    param_1 = (long *)((long)&local_148 + lVar9);
                    /* try { // try from 0184c054 to 0184c05f has its CatchHandler @ 0184c35c */
    FUN_018f68dc(param_1,param_2);
    *(undefined8 *)((long)&local_c0 + lVar9) = 0;
    *(undefined4 *)((long)auStack_b8 + lVar9) = 0xffffffff;
    local_148._0_1_ = SUB81(puVar2 + 0x18,0);
    local_148._1_7_ = (undefined7)((ulong)(puVar2 + 0x18) >> 8);
    local_d8[0] = puVar1;
                    /* try { // try from 0184c078 to 0184c07f has its CatchHandler @ 0184c330 */
    FUN_018f6ed4(param_2);
    unaff_x23 = PTR_DAT_01997938;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    local_f0 = (void *)0x0;
    puVar2 = PTR_DAT_01997938 + 0x10;
    bStack_140 = (byte)puVar2;
    cStack_13f = (char)((ulong)puVar2 >> 8);
    uStack_13e = (undefined2)((ulong)puVar2 >> 0x10);
    uStack_13c = (undefined4)((ulong)puVar2 >> 0x20);
    local_e0 = 0x10;
                    /* try { // try from 0184c0a0 to 0184c0b3 has its CatchHandler @ 0184c2f0 */
    FUN_01910e40(&local_148,"in Json::Value::resolveReference(key, end): requires objectValue",0x40)
    ;
                    /* try { // try from 0184c0b4 to 0184c0bf has its CatchHandler @ 0184c2ec */
    FUN_018fa158(&local_160,param_2);
                    /* try { // try from 0184c0c0 to 0184c0c7 has its CatchHandler @ 0184c2d4 */
    FUN_01849e48(&local_160);
    goto LAB_0184c0c8;
  }
  local_158 = (param_3 - (int)param_2) * 4 | 2;
  local_160 = param_2;
                    /* try { // try from 0184c158 to 0184c15f has its CatchHandler @ 0184c3dc */
  lVar9 = FUN_0184cddc(*param_1,&local_160,*(undefined8 *)(*param_1 + 8));
  if (*param_1 + 8 != lVar9) {
    plVar11 = (long *)(lVar9 + 0x20);
    if ((void *)*plVar11 == (void *)0x0) {
      if (*(uint *)(lVar9 + 0x28) == local_158) goto LAB_0184c224;
    }
    else {
      uVar4 = *(uint *)(lVar9 + 0x28) >> 2;
      if (uVar4 == local_158 >> 2) {
        if (local_160 == (byte *)0x0) {
          local_148._0_1_ = 0x24;
          acStack_138[1] = 'e';
          acStack_138[2] = 'd';
          cStack_13f = (char)s_assert_json_failed_003a93f7._8_8_;
          uStack_13e = SUB82(s_assert_json_failed_003a93f7._8_8_,1);
          uStack_13c = SUB84(s_assert_json_failed_003a93f7._8_8_,3);
          acStack_138[0] = SUB81(s_assert_json_failed_003a93f7._8_8_,7);
          local_148._1_7_ = (undefined7)s_assert_json_failed_003a93f7._0_8_;
          bStack_140 = SUB81(s_assert_json_failed_003a93f7._0_8_,7);
          acStack_138[3] = 0;
                    /* try { // try from 0184c2cc to 0184c2d3 has its CatchHandler @ 0184c344 */
          uVar8 = FUN_01849e48(&local_148);
                    /* catch() { ... } // from try @ 0184c0c0 with catch @ 0184c2d4 */
          if (((ulong)local_160 & 1) != 0) {
            free(local_150);
          }
          lVar10 = *plVar11;
          local_148._0_1_ = (undefined1)lVar10;
          local_148._1_7_ = (undefined7)((ulong)lVar10 >> 8);
          *(undefined8 *)((long)&local_148 + *(long *)(lVar10 + -0x18)) =
               *(undefined8 *)(lVar9 + 0x38);
          puVar2 = unaff_x23 + 0x10;
          bStack_140 = (byte)puVar2;
          cStack_13f = (char)((ulong)puVar2 >> 8);
          uStack_13e = (undefined2)((ulong)puVar2 >> 0x10);
          uStack_13c = (undefined4)((ulong)puVar2 >> 0x20);
          if ((local_100 & 1) != 0) {
            free(local_f0);
          }
          FUN_018f6ec0(param_2);
          FUN_0068f824(&local_148,lVar9 + 0x28);
          thunk_FUN_018f67a0(lVar9);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar8);
        }
        iVar6 = memcmp((void *)*plVar11,local_160,(ulong)uVar4);
        if (iVar6 == 0) goto LAB_0184c224;
      }
    }
  }
  if (((DAT_01a54638 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_01a54638), iVar6 != 0)) {
    DAT_01a54658 = 0;
    DAT_01a54660 = 0;
    DAT_01a54650 = 0;
    DAT_01a54648 = DAT_01a54648 & 0xfe00;
    __cxa_atexit(PTR_FUN_019a9b18,&DAT_01a54640,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a54638);
  }
                    /* try { // try from 0184c1c4 to 0184c1d3 has its CatchHandler @ 0184c3d8 */
  FUN_01849ec8(&local_148,&local_160);
                    /* try { // try from 0184c1d8 to 0184c1e7 has its CatchHandler @ 0184c3b0 */
  FUN_0184a4f4(acStack_138,&DAT_01a54640);
                    /* try { // try from 0184c1ec to 0184c1fb has its CatchHandler @ 0184c384 */
  lVar9 = FUN_0184cef0(*param_1,lVar9,&local_148,&local_148);
  plVar11 = (long *)(lVar9 + 0x20);
  FUN_0184a770(acStack_138);
  if (((void *)CONCAT71(local_148._1_7_,(undefined1)local_148) != (void *)0x0) &&
     ((bStack_140 & 3) == 1)) {
    free((void *)CONCAT71(local_148._1_7_,(undefined1)local_148));
  }
LAB_0184c224:
  if ((local_160 != (byte *)0x0) && ((local_158 & 3) == 1)) {
    free(local_160);
  }
  return plVar11 + 2;
}


// ==== 0184c7ac  FUN_0184c7ac  size=32

void FUN_0184c7ac(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  FUN_0184bfe4(param_1,pbVar2,pbVar2 + uVar1);
  return;
}


// ==== 0184cb7c  FUN_0184cb7c  size=100

void FUN_0184cb7c(long *param_1,long param_2)

{
  long lVar1;
  
  *param_1 = 0;
  if (param_2 != 0) {
                    /* try { // try from 0184cb98 to 0184cb9f has its CatchHandler @ 0184cbf0 */
    lVar1 = FUN_0068b3fc(0x48);
                    /* try { // try from 0184cba4 to 0184cbab has its CatchHandler @ 0184cbe0 */
    FUN_01911874(lVar1,param_2);
                    /* try { // try from 0184cbb4 to 0184cbcb has its CatchHandler @ 0184cc00 */
    FUN_01911874(lVar1 + 0x18,param_2 + 0x18);
    FUN_01911874(lVar1 + 0x30,param_2 + 0x30);
    *param_1 = lVar1;
  }
  return;
}


