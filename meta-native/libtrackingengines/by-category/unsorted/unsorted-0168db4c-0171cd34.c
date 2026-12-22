// unsorted part 23 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0168db4c  FUN_0168db4c  [none]
//   0168dc3c  FUN_0168dc3c  [none]
//   0168dd44  FUN_0168dd44  [none]
//   0168dd5c  FUN_0168dd5c  [none]
//   0168ddc8  FUN_0168ddc8  [none]
//   016d357c  FUN_016d357c  [none]
//   016d36a4  FUN_016d36a4  [none]
//   016d3d40  FUN_016d3d40  [none]
//   016d3d84  FUN_016d3d84  [none]
//   016d44fc  FUN_016d44fc  [none]
//   016d4504  _INIT_990  [symbol]
//   016d4560  _INIT_991  [symbol]
//   016d47a0  _INIT_992  [symbol]
//   016d4a34  _INIT_993  [symbol]
//   016d4ab4  _INIT_994  [symbol]
//   016d4b28  _INIT_995  [symbol]
//   016d4c78  FUN_016d4c78  [none]
//   016d4d2c  FUN_016d4d2c  [none]
//   016d4f78  FUN_016d4f78  [none]
//   016d517c  FUN_016d517c  [none]
//   016d532c  FUN_016d532c  [none]
//   016d541c  FUN_016d541c  [none]
//   016d5500  FUN_016d5500  [none]
//   016d6958  FUN_016d6958  [none]
//   016dad1c  _INIT_997  [symbol]
//   016dad5c  FUN_016dad5c  [none]
//   016db4f4  _INIT_998  [symbol]
//   016dec78  _INIT_1003  [symbol]
//   016e1d20  FUN_016e1d20  [none]
//   016e1eec  FUN_016e1eec  [none]
//   016e9c40  FUN_016e9c40  [none]
//   016eb810  FUN_016eb810  [none]
//   016eba6c  FUN_016eba6c  [none]
//   016eecf8  FUN_016eecf8  [none]
//   016eeecc  FUN_016eeecc  [none]
//   016eeef8  FUN_016eeef8  [none]
//   016eef14  FUN_016eef14  [none]
//   016eef24  FUN_016eef24  [none]
//   016eef6c  FUN_016eef6c  [none]
//   016eef78  FUN_016eef78  [none]
//   016eefa4  FUN_016eefa4  [none]
//   016eefc0  FUN_016eefc0  [none]
//   016ef008  FUN_016ef008  [none]
//   016ef014  FUN_016ef014  [none]
//   016ef018  _INIT_1007  [symbol]
//   01703bf4  FUN_01703bf4  [none]
//   01703cb4  FUN_01703cb4  [none]
//   01703fec  FUN_01703fec  [none]
//   017041cc  FUN_017041cc  [none]
//   01704218  FUN_01704218  [none]
//   01704488  FUN_01704488  [none]
//   01705e2c  FUN_01705e2c  [none]
//   01706008  FUN_01706008  [none]
//   017061d8  FUN_017061d8  [none]
//   01706444  FUN_01706444  [none]
//   01706664  FUN_01706664  [none]
//   01706798  FUN_01706798  [none]
//   017068e8  FUN_017068e8  [none]
//   01706a44  FUN_01706a44  [none]
//   01706b78  FUN_01706b78  [none]
//   01706d18  FUN_01706d18  [none]
//   01706ed8  FUN_01706ed8  [none]
//   01707078  FUN_01707078  [none]
//   017071a8  FUN_017071a8  [none]
//   01707344  FUN_01707344  [none]
//   017074f4  FUN_017074f4  [none]
//   01707690  FUN_01707690  [none]
//   01707840  FUN_01707840  [none]
//   017079dc  FUN_017079dc  [none]
//   01707b78  FUN_01707b78  [none]
//   01707ff8  FUN_01707ff8  [none]
//   017082e4  FUN_017082e4  [none]
//   01708594  FUN_01708594  [none]
//   017088a0  FUN_017088a0  [none]
//   01708a3c  FUN_01708a3c  [none]
//   01708bc4  FUN_01708bc4  [none]
//   01708d68  FUN_01708d68  [none]
//   01708f68  FUN_01708f68  [none]
//   01709678  FUN_01709678  [none]
//   01709724  FUN_01709724  [none]
//   01709938  FUN_01709938  [none]
//   01709b58  FUN_01709b58  [none]
//   01709be4  FUN_01709be4  [none]
//   0170a14c  _INIT_1010  [symbol]
//   0171c844  _INIT_1011  [symbol]
//   0171c884  FUN_0171c884  [none]
//   0171c9a0  FUN_0171c9a0  [none]
//   0171cc80  FUN_0171cc80  [none]
//   0171cca0  FUN_0171cca0  [none]
//   0171ccb0  FUN_0171ccb0  [none]
//   0171ccec  FUN_0171ccec  [none]
//   0171cd34  FUN_0171cd34  [none]

// ==== 0168db4c  FUN_0168db4c  size=240

undefined8 FUN_0168db4c(undefined8 param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_01910e40(param_1,"ThreadScope{.parent=",0x14);
  uVar4 = FUN_01910e40(uVar3,"ProcessScope{.pid=",0x12);
  uVar4 = FUN_018f9328(uVar4,*param_2);
  uVar4 = FUN_01910e40(uVar4,", .name=\"",9);
  uVar1 = (ulong)(*(byte *)(param_2 + 1) >> 1);
  lVar2 = (long)param_2 + 9;
  if ((*(byte *)(param_2 + 1) & 1) != 0) {
    uVar1 = param_2[2];
    lVar2 = param_2[3];
  }
  uVar4 = FUN_01910e40(uVar4,lVar2,uVar1);
  FUN_01910e40(uVar4,&DAT_0036f10b,2);
  uVar3 = FUN_01910e40(uVar3,", .tid=",7);
  uVar3 = FUN_018f9328(uVar3,param_2[4]);
  uVar3 = FUN_01910e40(uVar3,", .name=\"",9);
  uVar1 = (ulong)(*(byte *)(param_2 + 5) >> 1);
  lVar2 = (long)param_2 + 0x29;
  if ((*(byte *)(param_2 + 5) & 1) != 0) {
    uVar1 = param_2[6];
    lVar2 = param_2[7];
  }
  uVar3 = FUN_01910e40(uVar3,lVar2,uVar1);
  FUN_01910e40(uVar3,&DAT_0036f10b,2);
  return param_1;
}


// ==== 0168dc3c  FUN_0168dc3c  size=264

undefined8 FUN_0168dc3c(undefined8 param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_30;
  undefined1 *local_28;
  
  uVar3 = FUN_01910e40(param_1,"MetricKey{.scope=",0x11);
  FUN_01910e40(uVar3,"MetricScope{",0xc);
  local_30 = uVar3;
  if (*(uint *)(param_2 + 0x40) == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  local_28 = (undefined1 *)&local_30;
  (*(code *)(&PTR_FUN_019841a8)[*(uint *)(param_2 + 0x40)])(&local_28,param_2);
  FUN_01910e40(uVar3,"}",1);
  uVar3 = FUN_01910e40(uVar3,", .category=\"",0xd);
  uVar1 = (ulong)(*(byte *)(param_2 + 0x48) >> 1);
  lVar2 = param_2 + 0x49;
  if ((*(byte *)(param_2 + 0x48) & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 0x50);
    lVar2 = *(long *)(param_2 + 0x58);
  }
  uVar3 = FUN_01910e40(uVar3,lVar2,uVar1);
  uVar3 = FUN_01910e40(uVar3,&DAT_004036f1,10);
  uVar1 = (ulong)(*(byte *)(param_2 + 0x60) >> 1);
  lVar2 = param_2 + 0x61;
  if ((*(byte *)(param_2 + 0x60) & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 0x68);
    lVar2 = *(long *)(param_2 + 0x70);
  }
  uVar3 = FUN_01910e40(uVar3,lVar2,uVar1);
  FUN_01910e40(uVar3,&DAT_0036f10b,2);
  return param_1;
}


// ==== 0168dd44  FUN_0168dd44  size=24

void FUN_0168dd44(undefined8 *param_1)

{
  FUN_01910e40(*(undefined8 *)*param_1,"SystemScope{}",0xd);
  return;
}


// ==== 0168dd5c  FUN_0168dd5c  size=108

void FUN_0168dd5c(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_01910e40(*(undefined8 *)*param_1,"ProcessScope{.pid=",0x12);
  uVar3 = FUN_018f9328(uVar3,*param_2);
  uVar3 = FUN_01910e40(uVar3,", .name=\"",9);
  uVar1 = (ulong)(*(byte *)(param_2 + 1) >> 1);
  lVar2 = (long)param_2 + 9;
  if ((*(byte *)(param_2 + 1) & 1) != 0) {
    uVar1 = param_2[2];
    lVar2 = param_2[3];
  }
  uVar3 = FUN_01910e40(uVar3,lVar2,uVar1);
  FUN_01910e40(uVar3,&DAT_0036f10b,2);
  return;
}


// ==== 0168ddc8  FUN_0168ddc8  size=12

void FUN_0168ddc8(undefined8 *param_1)

{
  FUN_0168db4c(*(undefined8 *)*param_1);
  return;
}


// ==== 016d357c  FUN_016d357c  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d357c(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0xe) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0x22) = 0x3ddb7cdfd9d7bdbb;
  *(undefined8 *)(param_1 + 0x20) = 0x3ddb7cdfd9d7bdbb;
  *(undefined8 *)(param_1 + 0x28) = 0x3e45798ee2308c3a;
  *(undefined8 *)(param_1 + 0x26) = 0x3e45798ee2308c3a;
  uVar2 = _UNK_00415588;
  uVar1 = _DAT_00415580;
  *(undefined8 *)(param_1 + 0x12) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0x16) = 0x3fb999999999999a;
  *(undefined8 *)(param_1 + 0x14) = 0x3fb999999999999a;
  *(undefined8 *)(param_1 + 0x1a) = uVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  auVar3 = _DAT_004170d0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0x3ddb7cdfd9d7bdbb;
  *(long *)(param_1 + 0x2c) = auVar3._8_8_;
  *(long *)(param_1 + 0x2a) = auVar3._0_8_;
                    /* try { // try from 016d3628 to 016d3633 has its CatchHandler @ 016d3668 */
  FUN_01912490(param_1 + 8,"standard");
  auVar3 = NEON_fmov(0xbff0000000000000,8);
  *(undefined8 *)(param_1 + 0x1e) = 0x408f400000000000;
  *(long *)(param_1 + 0x2e) = auVar3._8_8_;
  *(long *)(param_1 + 0x2c) = auVar3._0_8_;
                    /* try { // try from 016d3648 to 016d3657 has its CatchHandler @ 016d3664 */
  FUN_01912490(param_1 + 2,&DAT_003b590b);
  return;
}


// ==== 016d36a4  FUN_016d36a4  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d36a4(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0xe) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0x22) = 0x3ddb7cdfd9d7bdbb;
  *(undefined8 *)(param_1 + 0x20) = 0x3ddb7cdfd9d7bdbb;
  *(undefined8 *)(param_1 + 0x28) = 0x3e45798ee2308c3a;
  *(undefined8 *)(param_1 + 0x26) = 0x3e45798ee2308c3a;
  uVar2 = _UNK_00415588;
  uVar1 = _DAT_00415580;
  *(undefined8 *)(param_1 + 0x12) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0x16) = 0x3fb999999999999a;
  *(undefined8 *)(param_1 + 0x14) = 0x3fb999999999999a;
  *(undefined8 *)(param_1 + 0x1a) = uVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  auVar3 = _DAT_004170d0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0x3ddb7cdfd9d7bdbb;
  *(long *)(param_1 + 0x2c) = auVar3._8_8_;
  *(long *)(param_1 + 0x2a) = auVar3._0_8_;
                    /* try { // try from 016d3750 to 016d375b has its CatchHandler @ 016d3790 */
  FUN_01912490(param_1 + 8,"standard");
  auVar3 = NEON_fmov(0xbff0000000000000,8);
  *(undefined8 *)(param_1 + 0x1e) = 0x408f400000000000;
  *(long *)(param_1 + 0x2e) = auVar3._8_8_;
  *(long *)(param_1 + 0x2c) = auVar3._0_8_;
                    /* try { // try from 016d3770 to 016d377f has its CatchHandler @ 016d378c */
  FUN_01912490(param_1 + 2,"InvenSense ICM42688");
  return;
}


// ==== 016d3d40  FUN_016d3d40  size=28

void FUN_016d3d40(char *param_1)

{
  size_t sVar1;
  
  sVar1 = strlen(param_1);
  FUN_016d3d84(param_1,param_1 + sVar1);
  return;
}


// ==== 016d3d84  FUN_016d3d84  size=124

void FUN_016d3d84(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  pthread_t __target_thread;
  ulong uVar3;
  char local_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = param_2 - param_1;
  if (0xe < uVar3) {
    uVar3 = 0xf;
  }
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  __memcpy_chk(local_38,param_1,uVar3,0x10);
  __target_thread = pthread_self();
  iVar2 = pthread_setname_np(__target_thread,local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2 == 0);
}


// ==== 016d44fc  FUN_016d44fc  size=8

void FUN_016d44fc(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_006b6854();
}


// ==== 016d4504  _INIT_990  size=28

void _INIT_990(void)

{
  FUN_016d4174();
  *PTR_DAT_019a7db8 = 0;
  return;
}


// ==== 016d4560  _INIT_991  size=504

void _INIT_991(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998170;
  if ((*PTR_DAT_01998168 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998168);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dfe930d3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 016d4638 to 016d463f has its CatchHandler @ 016d4788 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998168);
    }
  }
  DAT_01a4a0a0 = puVar1;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_019a7dc0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7dc0);
    puVar1 = PTR_DAT_019a7dc8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_019a7dc8 = 0x7a27d0497b32;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 016d4688 to 016d468f has its CatchHandler @ 016d4778 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_019a7dc0);
    }
  }
  DAT_01a4a0a8 = PTR_DAT_019a7dc8;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_019a7dd0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7dd0);
    puVar1 = PTR_DAT_019a7dd8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_019a7dd8 = 0x7a27d7a84192;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 016d46e0 to 016d46e7 has its CatchHandler @ 016d4768 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_019a7dd0);
    }
  }
  DAT_01a4a0b0 = PTR_DAT_019a7dd8;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_019a7de0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7de0);
    puVar1 = PTR_DAT_019a7de8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_019a7de8 = 0x7a27d8bb81a2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 016d4738 to 016d473f has its CatchHandler @ 016d4758 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_019a7de0);
    }
  }
  DAT_01a4a0b8 = PTR_DAT_019a7de8;
  return;
}


// ==== 016d47a0  _INIT_992  size=152

void _INIT_992(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_019a7df0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7df0);
    puVar1 = PTR_DAT_019a7df8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_019a7df8 = 0x7d06c2469afe3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 016d480c to 016d4813 has its CatchHandler @ 016d4838 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_019a7df0);
      DAT_01a4a120 = PTR_DAT_019a7df8;
      return;
    }
  }
  DAT_01a4a120 = PTR_DAT_019a7df8;
  return;
}


// ==== 016d4a34  _INIT_993  size=128

void _INIT_993(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  
  if (((*PTR_DAT_019a7e00 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019a7e00), puVar2 = PTR_DAT_019a7e08,
     uVar1 = s_manifold____003bbf1a._0_8_, iVar3 != 0)) {
    *PTR_DAT_019a7e08 = 0x16;
    *(undefined4 *)(puVar2 + 8) = 0x2f2f3a64;
    *(undefined8 *)(puVar2 + 1) = uVar1;
    puVar2[0xc] = 0;
    __cxa_atexit(PTR_FUN_019972b0,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a7e00);
    return;
  }
  return;
}


// ==== 016d4ab4  _INIT_994  size=116

void _INIT_994(void)

{
  undefined *puVar1;
  int iVar2;
  
  if (((*PTR_DAT_019a7e10 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7e10), puVar1 = PTR_DAT_019a7e18, iVar2 != 0)) {
    *PTR_DAT_019a7e18 = 10;
    *(undefined4 *)(puVar1 + 1) = 0x61696167;
    *(undefined2 *)(puVar1 + 5) = 0x3a;
    __cxa_atexit(PTR_FUN_019972b0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a7e10);
    return;
  }
  return;
}


// ==== 016d4b28  _INIT_995  size=124

void _INIT_995(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  
  if (((*PTR_DAT_019a7e20 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_019a7e20), puVar3 = PTR_DAT_019a7e28, iVar4 != 0)) {
    uVar1 = CONCAT26(s_gaia_manifest__003b351e._6_2_,s_gaia_manifest__003b351e._0_6_);
    uVar2 = CONCAT62(s_gaia_manifest__003b351e._8_6_,s_gaia_manifest__003b351e._6_2_);
    *PTR_DAT_019a7e28 = 0x1c;
    *(undefined8 *)(puVar3 + 1) = uVar1;
    *(undefined8 *)(puVar3 + 7) = uVar2;
    puVar3[0xf] = 0;
    __cxa_atexit(PTR_FUN_019972b0,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a7e20);
    return;
  }
  return;
}


// ==== 016d4c78  FUN_016d4c78  size=32

void FUN_016d4c78(undefined8 param_1,long param_2)

{
  if (*(int *)(param_2 + 0x18) == 2) {
    FUN_018b0334(param_2);
    return;
  }
  FUN_01911874(param_1);
  return;
}


// ==== 016d4d2c  FUN_016d4d2c  size=276

void FUN_016d4d2c(long *param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  byte local_58 [16];
  void *local_48;
  long local_40;
  long *local_38;
  
  *param_1 = 0;
                    /* try { // try from 016d4d4c to 016d4d53 has its CatchHandler @ 016d4f54 */
  FUN_01911874(param_1 + 1);
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 4) = uVar1;
                    /* try { // try from 016d4d60 to 016d4d6b has its CatchHandler @ 016d4f1c */
  FUN_016d4c78(local_58,param_2);
  local_40 = 0;
  local_38 = (long *)0x0;
                    /* try { // try from 016d4d70 to 016d4d83 has its CatchHandler @ 016d4eb0 */
  FUN_016d532c(&local_40,local_58,0xc,8);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  if (*(long *)(local_40 + 0x78) == 0) {
    *(undefined1 *)(param_1 + 5) = 1;
  }
                    /* try { // try from 016d4da8 to 016d4daf has its CatchHandler @ 016d4e54 */
  lVar3 = FUN_0068b3fc(0x88);
                    /* try { // try from 016d4db4 to 016d4dc3 has its CatchHandler @ 016d4e44 */
  FUN_016d4f78(lVar3,&local_40,0xffffffffffffffff,0xffffffffffffffff);
  plVar4 = (long *)*param_1;
  *param_1 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = local_38;
  if ((local_38 != (long *)0x0) && (iVar2 = FUN_0192a7f0(0xffffffff,local_38 + 1), iVar2 == 1)) {
                    /* try { // try from 016d4e00 to 016d4e07 has its CatchHandler @ 016d4e40 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_0192a7f0(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
                    /* try { // try from 016d4e24 to 016d4e2b has its CatchHandler @ 016d4e40 */
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  return;
}


// ==== 016d4f78  FUN_016d4f78  size=500

void FUN_016d4f78(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 local_70;
  long *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [32];
  
  FUN_018f6ed4();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  puVar1 = PTR_DAT_019a7e30;
  *(undefined4 *)(param_1 + 0x10) = 4;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  local_70 = *param_2;
  local_68 = (long *)param_2[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a790(1,local_68 + 1);
    if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
      uStack_58 = FUN_018f64f8();
      local_60 = 1;
                    /* try { // try from 016d5068 to 016d507b has its CatchHandler @ 016d5098 */
      FUN_018f6570(auStack_50,"already open",&local_60);
                    /* try { // try from 016d507c to 016d5083 has its CatchHandler @ 016d5084 */
      uVar3 = FUN_016d5db0(auStack_50);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 016d507c with catch @ 016d5084
                        */
      thunk_FUN_019237ac(auStack_50);
      plVar4 = local_68;
      if ((local_68 != (long *)0x0) && (iVar2 = FUN_0192a7f0(0xffffffff,local_68 + 1), iVar2 == 1))
      {
                    /* try { // try from 016d50c0 to 016d50c7 has its CatchHandler @ 016d5178 */
        (**(code **)(*plVar4 + 0x10))(plVar4);
        iVar2 = FUN_0192a7f0(0xffffffff,(long)plVar4 + 0xc);
        if (iVar2 == 1) {
                    /* try { // try from 016d50e4 to 016d50eb has its CatchHandler @ 016d5178 */
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
      *param_1 = (long)(PTR_DAT_019a7e38 + 0x10);
      if ((void *)param_1[0xd] != (void *)0x0) {
        free((void *)param_1[0xd]);
      }
      if ((char)param_1[0xb] != '\0') {
        plVar4 = (long *)param_1[10];
        if ((plVar4 != (long *)0x0) && (iVar2 = FUN_0192a7f0(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 016d5134 to 016d513b has its CatchHandler @ 016d5174 */
          (**(code **)(*plVar4 + 0x10))(plVar4);
          iVar2 = FUN_0192a7f0(0xffffffff,(long)plVar4 + 0xc);
          if (iVar2 == 1) {
                    /* try { // try from 016d5158 to 016d515f has its CatchHandler @ 016d5174 */
            (**(code **)(*plVar4 + 0x18))(plVar4);
          }
        }
        *(undefined1 *)(param_1 + 0xb) = 0;
      }
      FUN_018f6ec0(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
  }
                    /* try { // try from 016d4fe4 to 016d4ff7 has its CatchHandler @ 016d5098 */
  FUN_016d5e84(param_1,&local_70,param_3,param_4);
  plVar4 = local_68;
  if ((local_68 != (long *)0x0) && (iVar2 = FUN_0192a7f0(0xffffffff,local_68 + 1), iVar2 == 1)) {
                    /* try { // try from 016d501c to 016d5023 has its CatchHandler @ 016d5094 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_0192a7f0(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
                    /* try { // try from 016d5040 to 016d5047 has its CatchHandler @ 016d5094 */
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  return;
}


// ==== 016d517c  FUN_016d517c  size=288

void FUN_016d517c(long *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  
  FUN_016d4d2c(param_1 + 2);
  puVar2 = PTR_DAT_019a7e40;
  puVar1 = PTR_DAT_019a20b8 + 0x10;
  *param_1 = (long)(PTR_DAT_019a7e40 + 0x20);
  param_1[8] = (long)puVar1;
                    /* try { // try from 016d51cc to 016d51d3 has its CatchHandler @ 016d52dc */
  FUN_018f68dc(param_1 + 8,param_1[2]);
  param_1[0x19] = 0;
  puVar1 = PTR_DAT_019a7e48;
  *(undefined4 *)(param_1 + 0x1a) = 0xffffffff;
  *param_1 = (long)(puVar1 + 0x18);
  param_1[1] = 0;
  plVar4 = param_1 + 8;
  *plVar4 = (long)(puVar1 + 0x40);
                    /* try { // try from 016d5200 to 016d5207 has its CatchHandler @ 016d52cc */
  FUN_018f68dc(plVar4,param_1[2]);
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0xffffffff;
  *param_1 = (long)(puVar2 + 0x20);
  param_1[8] = (long)(puVar2 + 0x48);
  if ((param_3 & 0xfffffff3) == 0) {
    if ((char)param_1[7] != '\0') {
                    /* try { // try from 016d5238 to 016d523f has its CatchHandler @ 016d52b0 */
      FUN_018f6838(plVar4,*(uint *)(param_1 + 0xc) | 1);
    }
    return;
  }
  uVar3 = FUN_01920e78(0x20);
  uStack_48 = FUN_018f64f8();
  local_50 = 1;
                    /* try { // try from 016d5270 to 016d5283 has its CatchHandler @ 016d52a0 */
  FUN_018f6570(uVar3,
               "Only ios_base::in and ios_base::binary currently supported across storage modalities"
               ,&local_50);
                    /* try { // try from 016d5284 to 016d529b has its CatchHandler @ 016d529c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_019a7e50,PTR_thunk_FUN_019237ac_019a7e58);
}


// ==== 016d532c  FUN_016d532c  size=200

void FUN_016d532c(undefined8 *param_1,byte *param_2,uint param_3,uint param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  byte *pbVar4;
  undefined8 local_40;
  long *plStack_38;
  
  uVar3 = FUN_0068b3fc(0xa8);
                    /* try { // try from 016d5358 to 016d535b has its CatchHandler @ 016d5408 */
  FUN_018fa89c();
  pbVar4 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
                    /* try { // try from 016d5370 to 016d5377 has its CatchHandler @ 016d53f8 */
  FUN_018fa708(uVar3,pbVar4,param_4 | param_3);
  FUN_016d541c(&local_40,uVar3);
  uVar3 = *param_1;
  plVar1 = (long *)param_1[1];
  *param_1 = local_40;
  param_1[1] = plStack_38;
  if ((plVar1 != (long *)0x0) &&
     (local_40 = uVar3, plStack_38 = plVar1, iVar2 = FUN_0192a7f0(0xffffffff,plVar1 + 1), iVar2 == 1
     )) {
                    /* try { // try from 016d53b4 to 016d53bb has its CatchHandler @ 016d53f4 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar2 = FUN_0192a7f0(0xffffffff,(long)plVar1 + 0xc);
    if (iVar2 == 1) {
                    /* try { // try from 016d53d8 to 016d53df has its CatchHandler @ 016d53f4 */
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  return;
}


// ==== 016d541c  FUN_016d541c  size=128

void FUN_016d541c(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  long *local_18;
  
  *param_1 = param_2;
  param_1[1] = 0;
                    /* try { // try from 016d542c to 016d5433 has its CatchHandler @ 016d54a0 */
  FUN_016d5500(&local_18);
  plVar2 = (long *)param_1[1];
  param_1[1] = local_18;
  if ((plVar2 != (long *)0x0) &&
     (local_18 = plVar2, iVar1 = FUN_0192a7f0(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 016d5464 to 016d546b has its CatchHandler @ 016d549c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_0192a7f0(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
                    /* try { // try from 016d5488 to 016d548f has its CatchHandler @ 016d549c */
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  return;
}


// ==== 016d5500  FUN_016d5500  size=72

void FUN_016d5500(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  
  *param_1 = 0;
                    /* try { // try from 016d5514 to 016d551b has its CatchHandler @ 016d5548 */
  plVar2 = (long *)FUN_0068b3fc(0x18);
  puVar1 = PTR_DAT_019a7e60;
  plVar2[2] = param_2;
  plVar2[1] = 0x100000001;
  *plVar2 = (long)(puVar1 + 0x10);
  *param_1 = plVar2;
  return;
}


// ==== 016d6958  FUN_016d6958  size=292

void FUN_016d6958(long *param_1,long param_2,int param_3,int param_4)

{
  long *plVar1;
  long lVar2;
  
  if ((((param_4 == 8) && (param_3 == 1)) && (lVar2 = param_1[3], lVar2 != 0)) &&
     ((param_1[2] - lVar2 <= param_2 && (param_2 <= param_1[4] - lVar2)))) {
    param_1[3] = lVar2 + (int)param_2;
    (**(code **)(*(long *)param_1[9] + 0x20))((long *)param_1[9],0,1,0x18);
    return;
  }
  if (param_1[6] != 0) {
    (**(code **)(*param_1 + 0x30))(param_1);
  }
  if (param_3 == 1) {
    if (param_1[3] != 0) {
      param_2 = (param_1[3] + param_2) - param_1[4];
    }
    plVar1 = (long *)param_1[9];
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    plVar1 = (long *)param_1[9];
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x016d6a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x20))(plVar1,param_2,0,0x18);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x016d6a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x20))(plVar1,param_2,param_3,0x18);
  return;
}


// ==== 016dad1c  _INIT_997  size=64

void _INIT_997(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7ec0;
  if ((*PTR_DAT_019a7ec0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7ec8);
    puVar2 = PTR_DAT_019a7ed0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016dad5c  FUN_016dad5c  size=172

void FUN_016dad5c(undefined8 *param_1)

{
  void *pvVar1;
  int iVar2;
  void *__s;
  size_t __n;
  void *pvVar3;
  
  iVar2 = *(int *)(DAT_01a4a4b8 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar2 == 0) {
    pvVar3 = (void *)0x0;
    __s = (void *)0x0;
  }
  else {
    if (iVar2 < 0) {
                    /* try { // try from 016dae00 to 016dae07 has its CatchHandler @ 016dae08 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    __n = (long)iVar2 * 8;
                    /* try { // try from 016dad90 to 016dad97 has its CatchHandler @ 016dae08 */
    __s = (void *)FUN_0068b3fc(__n);
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + (long)iVar2 * 8);
    pvVar3 = (void *)(__n + (long)__s);
    memset(__s,0,__n);
    param_1[1] = pvVar3;
  }
  pvVar1 = (void *)0x0;
  if ((long)pvVar3 - (long)__s != 0) {
    pvVar1 = __s;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[3] = pvVar1;
  param_1[4] = 0;
  param_1[5] = (long)pvVar3 - (long)__s >> 3;
  param_1[6] = 0;
  param_1[0xd] = 0xbff0000000000000;
  return;
}


// ==== 016db4f4  _INIT_998  size=1072

void _INIT_998(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_01a4a4b4 = 0;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a7ee0;
  if ((*PTR_DAT_019a7ed8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7ed8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1d06bff71ccb64e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016db670 to 016db677 has its CatchHandler @ 016db994 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a7ed8);
    }
  }
  DAT_01a4a4b8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a7ef0;
  if ((*PTR_DAT_019a7ee8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7ee8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2d06bff7fad5495;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3feccccccccccccd;
      *(undefined8 *)(puVar1 + 0x10) = 0x3feccccccccccccd;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016db6d4 to 016db6db has its CatchHandler @ 016db984 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a7ee8);
    }
  }
  DAT_01a4a4c0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a7f00;
  if ((*PTR_DAT_019a7ef8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7ef8);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4018000000000000,8);
      *(undefined8 *)puVar1 = 0x2d06bff7e0936a4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016db72c to 016db733 has its CatchHandler @ 016db974 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a7ef8);
    }
  }
  DAT_01a4a4c8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a7f10;
  if ((*PTR_DAT_019a7f08 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7f08);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4010000000000000,8);
      *(undefined8 *)puVar1 = 0x2d06bff78c91cc4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016db784 to 016db78b has its CatchHandler @ 016db964 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a7f08);
    }
  }
  DAT_01a4a4d0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a7f20;
  if ((*PTR_DAT_019a7f18 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7f18);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2d06bff72a203f0;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016db7e8 to 016db7ef has its CatchHandler @ 016db954 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a7f18);
    }
  }
  DAT_01a4a4d8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a7f30;
  if ((*PTR_DAT_019a7f28 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7f28);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2d06bff7f8e029e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x4081580000000000;
      *(undefined8 *)(puVar1 + 0x10) = 0x4081580000000000;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016db848 to 016db84f has its CatchHandler @ 016db944 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a7f28);
    }
  }
  DAT_01a4a4e0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a7f40;
  if ((*PTR_DAT_019a7f38 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7f38);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2d06bff7ebe9074;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3f8eb851eb851eb8;
      *(undefined8 *)(puVar1 + 0x10) = 0x3f8eb851eb851eb8;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016db8b0 to 016db8b7 has its CatchHandler @ 016db934 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a7f38);
    }
  }
  DAT_01a4a4e8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a7f50;
  if ((*PTR_DAT_019a7f48 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a7f48);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2d06bff7beb6264;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x4049000000000000;
      *(undefined8 *)(puVar1 + 0x10) = 0x4049000000000000;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016db90c to 016db913 has its CatchHandler @ 016db924 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a7f48);
    }
  }
  DAT_01a4a4f0 = puVar1;
  return;
}


// ==== 016dec78  _INIT_1003  size=64

void _INIT_1003(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7f98;
  if ((*PTR_DAT_019a7f98 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7fa0);
    puVar2 = PTR_DAT_019a7fa8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 016e1d20  FUN_016e1d20  size=32

long FUN_016e1d20(long param_1)

{
  return (*(long *)(*(long *)(param_1 + 8) + 0x28) - *(long *)(*(long *)(param_1 + 8) + 0x20) >> 3)
         * -0x5555555555555555;
}


// ==== 016e1eec  FUN_016e1eec  size=32

long FUN_016e1eec(long param_1)

{
  return (*(long *)(*(long *)(param_1 + 8) + 0x40) - *(long *)(*(long *)(param_1 + 8) + 0x38) >> 3)
         * -0x5555555555555555;
}


// ==== 016e9c40  FUN_016e9c40  size=732

void FUN_016e9c40(undefined8 *param_1,byte *param_2,char param_3,ulong param_4)

{
  ulong *puVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  byte *local_a0;
  byte *pbStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined1 *local_80;
  byte *local_78;
  byte *pbStack_70;
  undefined1 auStack_68 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar5 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
    uVar8 = (ulong)(*param_2 >> 1);
  }
  pbStack_70 = pbVar5 + uVar8;
  local_78 = pbVar5;
  if (uVar8 != 0) {
    do {
      local_78 = pbVar5;
      pvVar2 = memchr(pbVar5,(int)param_3,(long)pbStack_70 - (long)pbVar5);
      if ((pvVar2 == (void *)0x0) ||
         (uVar8 = (long)pvVar2 - (long)pbVar5, uVar8 == 0xffffffffffffffff)) break;
      uVar6 = (long)pbStack_70 - (long)local_78;
      if (uVar8 <= (ulong)((long)pbStack_70 - (long)local_78)) {
        uVar6 = uVar8;
      }
      pbStack_98 = local_78 + uVar6;
      local_a0 = local_78;
      if ((param_4 & 1) != 0) {
        FUN_0190ccac(auStack_68);
        local_90 = 1;
        FUN_0190cccc(&uStack_88,auStack_68);
                    /* try { // try from 016e9cf8 to 016e9d03 has its CatchHandler @ 016e9f74 */
        FUN_016ea1e8(&local_a0,&local_90);
        FUN_0190cce0(&uStack_88);
        FUN_0190cce0(auStack_68);
      }
      pbVar5 = local_a0;
      uVar6 = (long)pbStack_98 - (long)local_a0;
      if (0xffffffffffffffef < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_90);
      }
      if (uVar6 < 0x17) {
        local_90 = CONCAT71(local_90._1_7_,(char)((int)uVar6 << 1));
        puVar4 = (undefined1 *)((ulong)&local_90 | 1);
        if (uVar6 != 0) goto LAB_016e9d88;
        puVar3 = (ulong *)param_1[1];
        puVar1 = (ulong *)param_1[2];
        *(undefined1 *)((ulong)&local_90 | 1) = 0;
        if (puVar1 <= puVar3) goto LAB_016e9da8;
LAB_016e9d4c:
        puVar3[2] = (ulong)local_80;
        puVar3[1] = uStack_88;
        *puVar3 = local_90;
        param_1[1] = puVar3 + 3;
      }
      else {
        uVar7 = uVar6 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016e9d70 to 016e9d77 has its CatchHandler @ 016e9f70 */
        puVar4 = (undefined1 *)FUN_0068b3fc(uVar7);
        local_90 = uVar7 | 1;
        uStack_88 = uVar6;
        local_80 = puVar4;
LAB_016e9d88:
        memcpy(puVar4,pbVar5,uVar6);
        puVar3 = (ulong *)param_1[1];
        puVar1 = (ulong *)param_1[2];
        puVar4[uVar6] = 0;
        if (puVar3 < puVar1) goto LAB_016e9d4c;
LAB_016e9da8:
                    /* try { // try from 016e9da8 to 016e9db3 has its CatchHandler @ 016e9f40 */
        FUN_0086db1c(param_1,&local_90);
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
      }
      if ((ulong)((long)pbStack_70 - (long)local_78) <= uVar8) {
                    /* try { // try from 016e9f00 to 016e9f1b has its CatchHandler @ 016e9f94 */
                    /* WARNING: Subroutine does not return */
        FUN_00eb8714("index out of range");
      }
      pbVar5 = local_78 + uVar8 + 1;
      local_78 = pbVar5;
    } while (pbVar5 != pbStack_70);
  }
  if ((param_4 & 1) != 0) {
    FUN_0190ccac(&local_a0);
    local_90 = 1;
    FUN_0190cccc(&uStack_88,&local_a0);
                    /* try { // try from 016e9e10 to 016e9e1b has its CatchHandler @ 016e9f20 */
    FUN_016ea1e8(&local_78,&local_90);
    FUN_0190cce0(&uStack_88);
    FUN_0190cce0(&local_a0);
  }
  pbVar5 = local_78;
  uVar8 = (long)pbStack_70 - (long)local_78;
  if (0xffffffffffffffef < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_90);
  }
  if (uVar8 < 0x17) {
    puVar4 = (undefined1 *)((ulong)&local_90 | 1);
    local_90 = CONCAT71(local_90._1_7_,(char)((int)uVar8 << 1));
    if (uVar8 == 0) {
      puVar3 = (ulong *)param_1[1];
      puVar1 = (ulong *)param_1[2];
      *puVar4 = 0;
      if (puVar1 <= puVar3) goto LAB_016e9ec4;
      goto LAB_016e9e68;
    }
  }
  else {
    uVar6 = uVar8 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 016e9e8c to 016e9e93 has its CatchHandler @ 016e9f94 */
    puVar4 = (undefined1 *)FUN_0068b3fc(uVar6);
    local_90 = uVar6 | 1;
    uStack_88 = uVar8;
    local_80 = puVar4;
  }
  memcpy(puVar4,pbVar5,uVar8);
  puVar3 = (ulong *)param_1[1];
  puVar1 = (ulong *)param_1[2];
  puVar4[uVar8] = 0;
  if (puVar1 <= puVar3) {
LAB_016e9ec4:
                    /* try { // try from 016e9ec4 to 016e9ecf has its CatchHandler @ 016e9f1c */
    FUN_0086db1c(param_1,&local_90);
    if ((local_90 & 1) == 0) {
      return;
    }
    free(local_80);
    return;
  }
LAB_016e9e68:
  puVar3[2] = (ulong)local_80;
  puVar3[1] = uStack_88;
  *puVar3 = local_90;
  param_1[1] = puVar3 + 3;
  return;
}


// ==== 016eb810  FUN_016eb810  size=568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016eb810(long *param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  
  lVar2 = _UNK_00412648;
  lVar6 = _DAT_00412640;
  uVar5 = 4;
  lVar7 = 3;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  param_1[0xb4] = 4;
  param_1[5] = lVar2;
  param_1[4] = lVar6;
  do {
    uVar3 = *(uint *)((long)param_1 + lVar7 * 4 + 0x20);
    *(uint *)((long)param_1 + uVar5 * 4 + 0x20) = (int)uVar5 + (uVar3 ^ uVar3 >> 0x1e) * 0x6c078965;
    lVar7 = param_1[0xb4];
    uVar5 = lVar7 + 1;
    param_1[0xb4] = uVar5;
  } while (uVar5 < 0x15f);
  uVar3 = (*(uint *)(param_1 + 0xb3) ^ *(uint *)(param_1 + 0x5b)) << 1;
  if ((int)(*(uint *)(param_1 + 0xb3) ^ *(uint *)(param_1 + 0x5b)) < 0) {
    uVar3 = uVar3 ^ 0x71dcf;
  }
  uVar3 = *(uint *)(param_1 + 4) & 0xfff80000 | uVar3 & 0x7ffff;
  *(uint *)(param_1 + 4) = uVar3;
  if (uVar3 == 0) {
    lVar6 = 0x24;
    do {
      if (lVar6 == 0x59c) {
        *(undefined4 *)(param_1 + 4) = 0x80000000;
        break;
      }
      piVar1 = (int *)((long)param_1 + lVar6);
      lVar6 = lVar6 + 4;
    } while (*piVar1 == 0);
  }
  lVar6 = *param_2;
  lVar2 = param_2[1];
  uVar14 = lVar2 - lVar6;
  uVar13 = (long)uVar14 >> 3;
  uVar5 = param_1[1] - *param_1 >> 3;
  if (uVar13 < uVar5 || uVar13 - uVar5 == 0) {
    if (uVar13 < uVar5) {
      param_1[1] = *param_1 + uVar13 * 8;
    }
  }
  else {
                    /* try { // try from 016eb8f4 to 016eb8fb has its CatchHandler @ 016eba48 */
    FUN_0069f664(param_1,uVar13 - uVar5);
  }
  if (uVar14 != 0) {
    uVar5 = uVar14;
    if ((long)uVar14 < 0) {
      uVar5 = 0xffffffffffffffff;
    }
    uVar8 = lVar6 - lVar2;
    if (0 < (long)uVar5) {
      uVar5 = 1;
    }
    if ((long)uVar8 <= (long)uVar14) {
      uVar8 = uVar14;
    }
    uVar5 = uVar5 * (uVar8 >> 3);
    lVar6 = 0;
    uVar14 = 0;
    uVar8 = uVar5;
    if (uVar5 < 2) {
      uVar8 = 1;
    }
    dVar15 = 1.0;
    do {
      if ((ulong)(param_1[1] - *param_1 >> 3) <= uVar14) {
                    /* try { // try from 016eba38 to 016eba47 has its CatchHandler @ 016eba4c */
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(param_1);
      }
      dVar16 = 0.0;
      *(undefined8 *)(*param_1 + uVar14 * 8) = 0;
      if (uVar14 < uVar13) {
        lVar2 = *param_2;
        uVar9 = 0;
        dVar16 = 0.0;
        uVar12 = param_2[1] - lVar2;
        uVar11 = uVar12;
        if ((long)uVar12 < 0) {
          uVar11 = 0xffffffffffffffff;
        }
        uVar10 = lVar2 - param_2[1];
        if (0 < (long)uVar11) {
          uVar11 = 1;
        }
        if ((long)uVar10 <= (long)uVar12) {
          uVar10 = uVar12;
        }
        uVar11 = uVar11 * (uVar10 >> 3);
        uVar12 = uVar14;
        if (uVar14 <= uVar11) {
          uVar12 = uVar11;
        }
        do {
          if (uVar12 + lVar6 <= uVar5 - 1) {
                    /* try { // try from 016eba30 to 016eba37 has its CatchHandler @ 016eba50 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(param_2);
          }
          lVar4 = uVar9 * 8;
          lVar7 = uVar14 + uVar9;
          uVar9 = uVar9 + 1;
          dVar16 = dVar16 + *(double *)(lVar2 + uVar14 * 8 + lVar4) / (double)(lVar7 + 1);
        } while (uVar5 != uVar9);
      }
      if (dVar15 != 0.0) {
        if ((ulong)(param_1[1] - *param_1 >> 3) <= uVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_01914bb8(param_1);
        }
        *(double *)(*param_1 + uVar14 * 8) = dVar16 / dVar15;
      }
      uVar14 = uVar14 + 1;
      lVar6 = lVar6 + -1;
      uVar5 = uVar5 - 1;
      dVar15 = dVar16;
    } while (uVar14 != uVar8);
  }
  return;
}


// ==== 016eba6c  FUN_016eba6c  size=176

undefined8 FUN_016eba6c(long *param_1)

{
  int iVar1;
  double dVar2;
  
  if (((DAT_01a4a7c0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a4a7c0), iVar1 != 0)) {
    DAT_01a4a7c8 = 0x3ff0000000000000;
    FUN_01921464(&DAT_01a4a7c0);
  }
  if ((ulong)(long)(int)param_1[3] < (ulong)(param_1[1] - *param_1 >> 3)) {
    dVar2 = (double)FUN_00d05ab4(0,DAT_01a4a7c8,param_1 + 4);
    if (dVar2 < *(double *)(*param_1 + (long)(int)param_1[3] * 8)) {
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      return 1;
    }
  }
  *(undefined4 *)(param_1 + 3) = 0;
  return 0;
}


// ==== 016eecf8  FUN_016eecf8  size=248

void FUN_016eecf8(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019a8080 + 0x10);
  puVar3 = PTR_FUN_0199a040;
  puVar2 = PTR_DAT_0199a038;
  puVar1 = PTR_DAT_0199a030;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 016eed7c to 016eed8b has its CatchHandler @ 016eedf0 */
      FUN_00878438(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 016eeecc  FUN_016eeecc  size=44

void FUN_016eeecc(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_019a80a0 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 016eeef8  FUN_016eeef8  size=28

void FUN_016eeef8(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a80a0 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 016eef14  FUN_016eef14  size=16

void FUN_016eef14(long param_1,undefined8 *param_2,undefined8 *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x016eef20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*param_2,*param_3);
  return;
}


// ==== 016eef24  FUN_016eef24  size=72

long FUN_016eef24(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_PDoFPvmmE_019a80c8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_PDoFPvmmE_019a80c8), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 016eef6c  FUN_016eef6c  size=12

undefined * FUN_016eef6c(void)

{
  return PTR_PTR_019a80d0;
}


// ==== 016eef78  FUN_016eef78  size=44

void FUN_016eef78(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_019a80b0 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 016eefa4  FUN_016eefa4  size=28

void FUN_016eefa4(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a80b0 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 016eefc0  FUN_016eefc0  size=72

long FUN_016eefc0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_PDoFvPvE_019a80d8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_PDoFvPvE_019a80d8), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 016ef008  FUN_016ef008  size=12

undefined * FUN_016ef008(void)

{
  return PTR_PTR_019a80e0;
}


// ==== 016ef014  FUN_016ef014  size=4

void FUN_016ef014(void)

{
  return;
}


// ==== 016ef018  _INIT_1007  size=124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1007(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined1 *local_20;
  undefined8 uStack_18;
  
  DAT_01a4a80c = 0;
  local_30 = (char *)FUN_0068b3fc(0x20);
  uStack_38 = _UNK_00413798;
  local_40 = _DAT_00413790;
  uVar4 = s_pyramid_pool_allocator_default_00376228._22_8_;
  uVar3 = s_pyramid_pool_allocator_default_00376228._0_8_;
  uVar2 = CONCAT62(s_pyramid_pool_allocator_default_00376228._16_6_,
                   s_pyramid_pool_allocator_default_00376228._14_2_);
  uVar1 = CONCAT26(s_pyramid_pool_allocator_default_00376228._14_2_,
                   s_pyramid_pool_allocator_default_00376228._8_6_);
  local_30[0x1e] = '\0';
  *(undefined8 *)(local_30 + 0x16) = uVar4;
  *(undefined8 *)(local_30 + 0xe) = uVar2;
  *(undefined8 *)(local_30 + 8) = uVar1;
  *(undefined8 *)local_30 = uVar3;
  uStack_18 = 1;
                    /* try { // try from 016ef06c to 016ef077 has its CatchHandler @ 016ef094 */
  local_20 = (undefined1 *)&local_40;
  FUN_016eecf8(&DAT_01a4a810,&local_20);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 01703bf4  FUN_01703bf4  size=192

void FUN_01703bf4(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 local_48;
  char *local_40;
  long local_38;
  undefined1 auStack_28 [8];
  
  local_38 = 0;
  local_48 = 0;
  local_40 = (char *)0x0;
  pcVar1 = (char *)*param_2;
  pcVar6 = pcVar1;
  if ((param_2[1] != 0) && (pcVar6 = pcVar1 + 1, *pcVar1 != ':')) {
    pcVar6 = pcVar1;
  }
  lVar3 = FUN_01703fec(pcVar6,pcVar1 + param_2[1],auStack_28);
  local_38 = lVar3 - (long)pcVar6;
  if ((local_38 == 2) && (*pcVar6 == '%')) {
    if (pcVar6[1] == 'T') {
      uVar5 = 2;
    }
    else {
      if (pcVar6[1] != 'F') goto LAB_01703c7c;
      uVar5 = 1;
    }
    local_48 = CONCAT44(local_48._4_4_,uVar5);
  }
LAB_01703c7c:
  lVar2 = *param_2;
  *param_2 = lVar3;
  param_2[1] = (lVar2 - lVar3) + param_2[1];
  local_40 = pcVar6;
  uVar4 = FUN_01703cb4(&local_48,param_1,param_3);
  *param_3 = uVar4;
  return;
}


// ==== 01703cb4  FUN_01703cb4  size=768

undefined8 * FUN_01703cb4(int *param_1,uint *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong *puVar18;
  undefined1 *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 *local_70;
  byte local_68;
  undefined8 *local_60;
  uint *puStack_58;
  undefined1 auStack_50 [8];
  char local_48;
  ulong local_38;
  
  puVar4 = PTR_DAT_019a8190;
  puVar3 = PTR_DAT_019a8188;
  local_70 = (undefined1 *)param_3[3];
  local_48 = local_70 != (undefined1 *)0x0;
  if (local_70 != (undefined1 *)0x0) {
    puVar19 = auStack_50;
    FUN_01881648(auStack_50,&local_70);
    if (local_48 != '\0') goto LAB_01703d20;
  }
  if (((*puVar3 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_019a8188), iVar5 != 0)) {
                    /* try { // try from 01703f9c to 01703f9f has its CatchHandler @ 01703fb4 */
    uVar6 = FUN_0190ca54();
    *(undefined8 *)puVar4 = uVar6;
    FUN_01921464(PTR_DAT_019a8188);
  }
  puVar19 = *(undefined1 **)puVar4;
LAB_01703d20:
  param_3 = (undefined8 *)*param_3;
  local_70 = puVar19;
  if (((*puVar3 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_019a8188), iVar5 != 0)) {
                    /* try { // try from 01703f74 to 01703f77 has its CatchHandler @ 01703fb8 */
    uVar6 = FUN_0190ca54();
    *(undefined8 *)puVar4 = uVar6;
    FUN_01921464(PTR_DAT_019a8188);
  }
                    /* try { // try from 01703d34 to 01703d63 has its CatchHandler @ 01703fcc */
  local_68 = FUN_0190cdfc(puVar19,*(undefined8 *)puVar4);
  local_68 = local_68 & 1;
  local_60 = param_3;
  puStack_58 = param_2;
  if (*param_1 == 2) {
    uVar7 = (ulong)(param_2[2] | param_2[1] << 0x18) | (ulong)*param_2 << 0x30;
    uVar7 = uVar7 + (uVar7 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
    local_38 = uVar7 * 0x100 & 0xf00000f00000f00 | uVar7 >> 4 & 0xf00000f00000f | 0x30303a30303a3030
    ;
    lVar9 = param_3[2];
    puVar18 = &local_38;
    do {
      uVar8 = param_3[3];
      uVar7 = (long)&stack0xffffffffffffffd0 - (long)puVar18;
      if (uVar8 < uVar7 + lVar9) {
                    /* try { // try from 01703e34 to 01703e3b has its CatchHandler @ 01703fd0 */
        (**(code **)*param_3)(param_3);
        lVar9 = param_3[2];
        uVar8 = param_3[3];
      }
      uVar8 = uVar8 - lVar9;
      uVar1 = uVar8;
      if (uVar7 <= uVar8) {
        uVar1 = uVar7;
      }
      if (uVar1 != 0) {
        lVar10 = param_3[1];
        puVar19 = (undefined1 *)(lVar10 + lVar9);
        puVar12 = puVar18;
        uVar14 = uVar1;
        if ((uVar1 < 8) ||
           ((puVar19 < (undefined1 *)((long)puVar18 + uVar1) &&
            (puVar18 < (ulong *)(lVar10 + lVar9 + uVar1))))) {
LAB_01703f2c:
          do {
            uVar14 = uVar14 - 1;
            *puVar19 = (char)*puVar12;
            puVar19 = puVar19 + 1;
            puVar12 = (ulong *)((long)puVar12 + 1);
          } while (uVar14 != 0);
        }
        else if (uVar1 < 0x20) {
          uVar15 = 0;
LAB_01703edc:
          if (uVar8 <= uVar7) {
            uVar7 = uVar8;
          }
          uVar8 = uVar7 & 0xfffffffffffffff8;
          puVar19 = puVar19 + uVar8;
          lVar16 = uVar15 - uVar8;
          puVar11 = (undefined8 *)(lVar10 + lVar9 + uVar15);
          puVar17 = (undefined8 *)((long)puVar18 + uVar15);
          do {
            lVar16 = lVar16 + 8;
            *puVar11 = *puVar17;
            puVar11 = puVar11 + 1;
            puVar17 = puVar17 + 1;
          } while (lVar16 != 0);
          puVar12 = (ulong *)((long)puVar18 + uVar8);
          uVar14 = uVar1 - uVar8;
          if (uVar7 != uVar8) goto LAB_01703f2c;
        }
        else {
          uVar15 = uVar1 & 0xffffffffffffffe0;
          puVar12 = (ulong *)(lVar10 + lVar9 + 0x10);
          puVar13 = puVar18 + 2;
          uVar14 = uVar15;
          do {
            puVar2 = puVar13 + -1;
            uVar20 = puVar13[-2];
            uVar22 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar12[-1] = *puVar2;
            puVar12[-2] = uVar20;
            puVar12[1] = uVar22;
            *puVar12 = uVar21;
            puVar12 = puVar12 + 4;
          } while (uVar14 != 0);
          if (uVar1 != uVar15) {
            if ((uVar1 & 0x18) == 0) {
              puVar19 = puVar19 + uVar15;
              puVar12 = (ulong *)((long)puVar18 + uVar15);
              uVar14 = uVar1 & 0x1f;
              goto LAB_01703f2c;
            }
            goto LAB_01703edc;
          }
        }
        lVar9 = param_3[2];
      }
      puVar18 = (ulong *)((long)puVar18 + uVar1);
      lVar9 = lVar9 + uVar1;
      param_3[2] = lVar9;
    } while (puVar18 != (ulong *)&stack0xffffffffffffffd0);
  }
  else if (*param_1 == 1) {
    FUN_01704218(&local_70);
    param_3 = local_60;
  }
  else {
                    /* try { // try from 01703f48 to 01703f4f has its CatchHandler @ 01703fcc */
    FUN_01704488(*(long *)(param_1 + 2),*(long *)(param_1 + 2) + *(long *)(param_1 + 4),&local_70);
    param_3 = local_60;
  }
  if (local_48 != '\0') {
    local_60 = param_3;
    FUN_0190cce0(auStack_50);
  }
  return param_3;
}


// ==== 01703fec  FUN_01703fec  size=440

char * FUN_01703fec(char *param_1,char *param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = param_1;
  if (param_1 != param_2) {
    do {
      if (*param_1 == '%') {
        if (param_1 + 1 == param_2) {
          uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 01704108 to 01704113 has its CatchHandler @ 017041b8 */
          FUN_01703bd0(uVar2,"invalid format");
          goto LAB_01704114;
        }
        if (0x55 < (int)param_1[1] - 0x25U) goto switchD_01704080_caseD_26;
        pcVar1 = param_1 + 2;
        switch((int)param_1[1]) {
        case 0x25:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4d:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x61:
        case 0x62:
        case 99:
        case 100:
        case 0x65:
        case 0x67:
        case 0x68:
        case 0x6a:
        case 0x6d:
        case 0x6e:
        case 0x70:
        case 0x72:
        case 0x74:
        case 0x75:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
          goto switchD_01704080_caseD_25;
        case 0x45:
          if (pcVar1 == param_2) {
            uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 0170415c to 01704167 has its CatchHandler @ 017041b0 */
            FUN_01703bd0(uVar2,"invalid format");
            goto LAB_01704114;
          }
          if ((0x36 < (int)param_1[2] - 0x43U) ||
             ((1L << ((ulong)((int)param_1[2] - 0x43U) & 0x3f) & 0x60000100600001U) == 0)) {
            uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 01704194 to 0170419f has its CatchHandler @ 017041a8 */
            FUN_01703bd0(uVar2,"invalid format");
            goto LAB_01704114;
          }
          break;
        case 0x4f:
          if (pcVar1 == param_2) {
            uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 01704178 to 01704183 has its CatchHandler @ 017041ac */
            FUN_01703bd0(uVar2,"invalid format");
            goto LAB_01704114;
          }
          if ((0x31 < (int)param_1[2] - 0x48U) ||
             ((1L << ((ulong)((int)param_1[2] - 0x48U) & 0x3f) & 0x2a0203000e823U) == 0)) {
            uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 017040dc to 017040e7 has its CatchHandler @ 017041a4 */
            FUN_01703bd0(uVar2,"invalid format");
            goto LAB_01704114;
          }
          break;
        case 0x51:
        case 0x71:
          FUN_017041cc(param_3);
        default:
switchD_01704080_caseD_26:
          uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 01704140 to 0170414b has its CatchHandler @ 017041b4 */
          FUN_01703bd0(uVar2,"invalid format");
LAB_01704114:
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar2,PTR_DAT_019a8198,PTR_thunk_FUN_019237ac_019a81a0);
        }
        pcVar1 = param_1 + 3;
      }
      else {
        if (*param_1 == '}') {
          return param_1;
        }
        pcVar1 = param_1 + 1;
      }
switchD_01704080_caseD_25:
      param_1 = pcVar1;
      pcVar1 = param_2;
    } while (param_1 != param_2);
  }
  return pcVar1;
}


// ==== 017041cc  FUN_017041cc  size=56

void FUN_017041cc(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 017041e0 to 017041eb has its CatchHandler @ 01704204 */
  FUN_01703bd0(uVar1,"no format");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_019a8198,PTR_thunk_FUN_019237ac_019a81a0);
}


// ==== 01704218  FUN_01704218  size=624

void FUN_01704218(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined2 local_54;
  ulong local_52;
  undefined1 auStack_4a [2];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar7 = *(long *)(param_1 + 0x18);
  uVar8 = (long)*(int *)(lVar7 + 0x14) + 0x76c;
  if (uVar8 >> 4 < 0x271) {
    uVar4 = (uint)uVar8;
    uVar10 = uVar4 & 0xffff;
    lVar5 = 0;
    local_54 = *(undefined2 *)(&DAT_003b39f9 + ((ulong)uVar10 / 100) * 2);
    uVar10 = uVar4 + (uVar10 / 100) * -100 & 0xffff;
  }
  else {
    FUN_01705e2c(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
    uVar10 = 0;
    lVar5 = 4;
  }
  uVar8 = (ulong)((uVar10 | *(int *)(lVar7 + 0x10) << 0x18) + 0x1000000) |
          (ulong)*(uint *)(lVar7 + 0xc) << 0x30;
  uVar8 = uVar8 + (uVar8 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
  local_52 = uVar8 >> 4 & 0xf00000f00000f | uVar8 * 0x100 & 0xf00000f00000f00 | 0x30302d30302d3030;
  puVar17 = *(undefined8 **)(param_1 + 0x10);
  puVar18 = (undefined1 *)((long)&local_54 + lVar5);
  lVar7 = puVar17[2];
  do {
    uVar6 = puVar17[3];
    uVar8 = (long)auStack_4a - (long)puVar18;
    if (uVar6 < uVar8 + lVar7) {
      (**(code **)*puVar17)(puVar17);
      lVar7 = puVar17[2];
      uVar6 = puVar17[3];
    }
    uVar6 = uVar6 - lVar7;
    uVar1 = uVar6;
    if (uVar8 <= uVar6) {
      uVar1 = uVar8;
    }
    if (uVar1 != 0) {
      lVar5 = puVar17[1];
      puVar9 = (undefined1 *)(lVar5 + lVar7);
      puVar12 = puVar18;
      uVar14 = uVar1;
      if ((uVar1 < 8) ||
         ((puVar9 < puVar18 + uVar1 && (puVar18 < (undefined1 *)(lVar5 + lVar7 + uVar1))))) {
LAB_01704444:
        do {
          uVar14 = uVar14 - 1;
          *puVar9 = *puVar12;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        } while (uVar14 != 0);
      }
      else if (uVar1 < 0x20) {
        uVar15 = 0;
LAB_017043f4:
        if (uVar6 <= uVar8) {
          uVar8 = uVar6;
        }
        uVar6 = uVar8 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar6;
        lVar16 = uVar15 - uVar6;
        puVar11 = (undefined8 *)(lVar5 + lVar7 + uVar15);
        puVar13 = (undefined8 *)(puVar18 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar18 + uVar6;
        uVar14 = uVar1 - uVar6;
        if (uVar8 != uVar6) goto LAB_01704444;
      }
      else {
        uVar15 = uVar1 & 0xffffffffffffffe0;
        puVar11 = (undefined8 *)(lVar5 + lVar7 + 0x10);
        puVar13 = (undefined8 *)(puVar18 + 0x10);
        uVar14 = uVar15;
        do {
          puVar3 = puVar13 + -1;
          uVar19 = puVar13[-2];
          uVar21 = puVar13[1];
          uVar20 = *puVar13;
          uVar14 = uVar14 - 0x20;
          puVar13 = puVar13 + 4;
          puVar11[-1] = *puVar3;
          puVar11[-2] = uVar19;
          puVar11[1] = uVar21;
          *puVar11 = uVar20;
          puVar11 = puVar11 + 4;
        } while (uVar14 != 0);
        if (uVar1 != uVar15) {
          if ((uVar1 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar18 + uVar15;
            uVar14 = uVar1 & 0x1f;
            goto LAB_01704444;
          }
          goto LAB_017043f4;
        }
      }
      lVar7 = puVar17[2];
    }
    puVar18 = puVar18 + uVar1;
    lVar7 = lVar7 + uVar1;
    puVar17[2] = lVar7;
    if (puVar18 == auStack_4a) {
      *(undefined8 **)(param_1 + 0x10) = puVar17;
      if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


// ==== 01704488  FUN_01704488  size=6468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_01704488(char *param_1,char *param_2,undefined8 *param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  undefined **ppuVar4;
  char *pcVar5;
  undefined1 **ppuVar6;
  size_t sVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint *puVar12;
  ulong uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  char *pcVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined **ppuVar21;
  undefined1 **ppuVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  char *pcVar29;
  undefined8 *puVar30;
  uint uVar31;
  undefined8 *puVar32;
  undefined8 uVar33;
  undefined8 *puVar34;
  undefined **ppuVar35;
  undefined1 **ppuVar36;
  ulong uVar37;
  char *pcVar38;
  undefined *puVar39;
  ulong uVar40;
  undefined1 uVar41;
  char *pcVar42;
  undefined **ppuVar43;
  undefined1 *puVar44;
  undefined *puVar45;
  undefined1 *puVar46;
  undefined8 uVar47;
  undefined *puVar48;
  undefined1 *puVar49;
  undefined *local_280;
  undefined1 *local_278 [3];
  undefined1 auStack_260 [504];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_1 != param_2) {
    puVar32 = param_3 + 2;
    ppuVar43 = (undefined **)((ulong)&local_280 | 1);
    pcVar38 = param_1;
    pcVar42 = param_1;
    do {
      if (*pcVar38 != '%') {
        param_1 = pcVar38;
        if (*pcVar38 != '}') {
          pcVar11 = pcVar38 + 1;
          goto switchD_017046b4_caseD_51;
        }
        break;
      }
      if (pcVar42 != pcVar38) {
        puVar34 = (undefined8 *)*puVar32;
        lVar17 = puVar34[2];
        do {
          uVar13 = puVar34[3];
          uVar40 = (long)pcVar38 - (long)pcVar42;
          if (uVar13 < uVar40 + lVar17) {
            (**(code **)*puVar34)(puVar34);
            lVar17 = puVar34[2];
            uVar13 = puVar34[3];
          }
          uVar13 = uVar13 - lVar17;
          uVar37 = uVar13;
          if (uVar40 <= uVar13) {
            uVar37 = uVar40;
          }
          if (uVar37 != 0) {
            lVar20 = puVar34[1];
            pcVar11 = (char *)(lVar20 + lVar17);
            pcVar14 = pcVar42;
            uVar25 = uVar37;
            if ((uVar37 < 8) ||
               ((pcVar11 < pcVar42 + uVar37 && (pcVar42 < (char *)(lVar20 + lVar17 + uVar37))))) {
LAB_01704664:
              do {
                uVar25 = uVar25 - 1;
                *pcVar11 = *pcVar14;
                pcVar11 = pcVar11 + 1;
                pcVar14 = pcVar14 + 1;
              } while (uVar25 != 0);
            }
            else if (uVar37 < 0x20) {
              uVar27 = 0;
LAB_01704614:
              if (uVar40 <= uVar13) {
                uVar13 = uVar40;
              }
              uVar40 = uVar13 & 0xfffffffffffffff8;
              pcVar11 = pcVar11 + uVar40;
              lVar28 = uVar27 - uVar40;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + uVar27);
              pcVar14 = pcVar42 + uVar27;
              do {
                lVar28 = lVar28 + 8;
                *puVar19 = *(undefined8 *)pcVar14;
                puVar19 = puVar19 + 1;
                pcVar14 = pcVar14 + 8;
              } while (lVar28 != 0);
              pcVar14 = pcVar42 + uVar40;
              uVar25 = uVar37 - uVar40;
              if (uVar13 != uVar40) goto LAB_01704664;
            }
            else {
              uVar27 = uVar37 & 0xffffffffffffffe0;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + 0x10);
              pcVar14 = pcVar42 + 0x10;
              uVar25 = uVar27;
              do {
                pcVar16 = pcVar14 + -8;
                uVar8 = *(undefined8 *)(pcVar14 + -0x10);
                uVar47 = *(undefined8 *)(pcVar14 + 8);
                uVar33 = *(undefined8 *)pcVar14;
                uVar25 = uVar25 - 0x20;
                pcVar14 = pcVar14 + 0x20;
                puVar19[-1] = *(undefined8 *)pcVar16;
                puVar19[-2] = uVar8;
                puVar19[1] = uVar47;
                *puVar19 = uVar33;
                puVar19 = puVar19 + 4;
              } while (uVar25 != 0);
              if (uVar37 != uVar27) {
                if ((uVar37 & 0x18) == 0) {
                  pcVar11 = pcVar11 + uVar27;
                  pcVar14 = pcVar42 + uVar27;
                  uVar25 = uVar37 & 0x1f;
                  goto LAB_01704664;
                }
                goto LAB_01704614;
              }
            }
            lVar17 = puVar34[2];
          }
          pcVar42 = pcVar42 + uVar37;
          lVar17 = lVar17 + uVar37;
          puVar34[2] = lVar17;
        } while (pcVar42 != pcVar38);
        *puVar32 = puVar34;
      }
      puVar39 = PTR_DAT_01997380;
      if (pcVar38 + 1 == param_2) {
        uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01705d18 to 01705d23 has its CatchHandler @ 01705e18 */
        FUN_01703bd0(uVar8,"invalid format");
        goto LAB_01705d24;
      }
      if (0x55 < (int)pcVar38[1] - 0x25U) {
switchD_017046b4_caseD_26:
        uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01705d80 to 01705d8b has its CatchHandler @ 01705de0 */
        FUN_01703bd0(uVar8,"invalid format");
LAB_01705d24:
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_019a8198,PTR_thunk_FUN_019237ac_019a81a0);
      }
      pcVar11 = pcVar38 + 2;
      pcVar42 = pcVar11;
      switch((int)pcVar38[1]) {
      case 0x25:
        puVar34 = (undefined8 *)*puVar32;
        lVar17 = 1;
        lVar20 = puVar34[2];
        do {
          uVar13 = puVar34[3];
          uVar40 = 2 - lVar17;
          if (uVar13 < uVar40 + lVar20) {
            (**(code **)*puVar34)(puVar34);
            lVar20 = puVar34[2];
            uVar13 = puVar34[3];
          }
          uVar13 = uVar13 - lVar20;
          uVar37 = uVar13;
          if (uVar40 <= uVar13) {
            uVar37 = uVar40;
          }
          if (uVar37 != 0) {
            lVar28 = puVar34[1];
            pcVar14 = pcVar38 + lVar17;
            pcVar16 = (char *)(lVar28 + lVar20);
            uVar40 = uVar37;
            if ((uVar37 < 8) ||
               ((pcVar16 < pcVar38 + lVar17 + uVar37 &&
                (pcVar14 < (char *)(lVar28 + lVar20 + uVar37))))) {
LAB_01704e98:
              do {
                uVar40 = uVar40 - 1;
                *pcVar16 = *pcVar14;
                pcVar14 = pcVar14 + 1;
                pcVar16 = pcVar16 + 1;
              } while (uVar40 != 0);
            }
            else if (uVar37 < 0x20) {
              uVar25 = 0;
LAB_01704e3c:
              if (2U - lVar17 <= uVar13) {
                uVar13 = 2U - lVar17;
              }
              uVar27 = uVar13 & 0xfffffffffffffff8;
              pcVar14 = pcVar14 + uVar27;
              pcVar16 = pcVar16 + uVar27;
              lVar26 = uVar25 - uVar27;
              puVar19 = (undefined8 *)(lVar28 + lVar20 + uVar25);
              pcVar29 = pcVar38 + uVar25 + lVar17;
              do {
                lVar26 = lVar26 + 8;
                *puVar19 = *(undefined8 *)pcVar29;
                puVar19 = puVar19 + 1;
                pcVar29 = pcVar29 + 8;
              } while (lVar26 != 0);
              uVar40 = uVar37 - uVar27;
              if (uVar13 != uVar27) goto LAB_01704e98;
            }
            else {
              uVar25 = uVar37 & 0xffffffffffffffe0;
              puVar19 = (undefined8 *)(lVar28 + lVar20 + 0x10);
              pcVar29 = pcVar38 + lVar17 + 0x10;
              uVar40 = uVar25;
              do {
                pcVar5 = pcVar29 + -8;
                uVar8 = *(undefined8 *)(pcVar29 + -0x10);
                uVar47 = *(undefined8 *)(pcVar29 + 8);
                uVar33 = *(undefined8 *)pcVar29;
                uVar40 = uVar40 - 0x20;
                pcVar29 = pcVar29 + 0x20;
                puVar19[-1] = *(undefined8 *)pcVar5;
                puVar19[-2] = uVar8;
                puVar19[1] = uVar47;
                *puVar19 = uVar33;
                puVar19 = puVar19 + 4;
              } while (uVar40 != 0);
              if (uVar37 != uVar25) {
                if ((uVar37 & 0x18) == 0) {
                  pcVar16 = pcVar16 + uVar25;
                  pcVar14 = pcVar14 + uVar25;
                  uVar40 = uVar37 & 0x1f;
                  goto LAB_01704e98;
                }
                goto LAB_01704e3c;
              }
            }
            lVar20 = puVar34[2];
          }
          lVar17 = uVar37 + lVar17;
          lVar20 = lVar20 + uVar37;
          puVar34[2] = lVar20;
        } while (lVar17 != 2);
        *puVar32 = puVar34;
        break;
      default:
        goto switchD_017046b4_caseD_26;
      case 0x41:
        uVar8 = param_3[2];
        if (*(char *)(param_3 + 1) != '\0') {
          uVar9 = *(uint *)(param_3[3] + 0x18);
          puVar39 = PTR_PTR_019a81b0;
          if (uVar9 < 7) goto LAB_01704f18;
LAB_017054bc:
          pcVar38 = "?";
          goto LAB_017054c4;
        }
        uVar33 = *param_3;
        local_280 = PTR_DAT_01997380 + 0x10;
        local_278[2] = (undefined1 *)_UNK_00416128;
        local_278[1] = (undefined1 *)_DAT_00416120;
                    /* try { // try from 017057c8 to 017057eb has its CatchHandler @ 01705df0 */
        local_278[0] = auStack_260;
        FUN_01708d68(&local_280,param_3[3],uVar33,0x41,0);
        puVar34 = (undefined8 *)FUN_01708f68(uVar8,local_278[0],local_278[1],uVar33);
LAB_01705840:
        local_280 = puVar39 + 0x10;
        if (local_278[0] == auStack_260) goto LAB_0170586c;
        free(local_278[0]);
        *puVar32 = puVar34;
        pcVar42 = pcVar11;
        break;
      case 0x42:
        uVar8 = param_3[2];
        if (*(char *)(param_3 + 1) == '\0') {
          uVar33 = *param_3;
          local_280 = PTR_DAT_01997380 + 0x10;
          local_278[2] = (undefined1 *)_UNK_00416128;
          local_278[1] = (undefined1 *)_DAT_00416120;
                    /* try { // try from 01705778 to 0170579b has its CatchHandler @ 01705df4 */
          local_278[0] = auStack_260;
          FUN_01708d68(&local_280,param_3[3],uVar33,0x42,0);
          puVar34 = (undefined8 *)FUN_01708f68(uVar8,local_278[0],local_278[1],uVar33);
          goto LAB_01705840;
        }
        uVar9 = *(uint *)(param_3[3] + 0x10);
        puVar39 = PTR_PTR_019a81a8;
        if (0xb < uVar9) goto LAB_017054bc;
LAB_01704f18:
        pcVar38 = *(char **)(puVar39 + (ulong)uVar9 * 8);
LAB_017054c4:
        sVar7 = strlen(pcVar38);
        uVar8 = FUN_00690580(pcVar38,pcVar38 + sVar7,uVar8);
        *puVar32 = uVar8;
        break;
      case 0x43:
        FUN_017061d8(param_3,0);
        break;
      case 0x44:
        lVar20 = param_3[3];
        lVar28 = ((long)*(int *)(lVar20 + 0x14) + 0x76c) % 100;
        lVar17 = -lVar28;
        if (-1 < lVar28) {
          lVar17 = lVar28;
        }
        uVar13 = (ulong)(*(int *)(lVar20 + 0x10) + 1U | *(int *)(lVar20 + 0xc) << 0x18) |
                 lVar17 << 0x30;
        uVar13 = uVar13 + (uVar13 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
        local_280 = (undefined *)
                    (uVar13 * 0x100 & 0xf00000f00000f00 | uVar13 >> 4 & 0xf00000f00000f |
                    0x30302f30302f3030);
        puVar34 = (undefined8 *)param_3[2];
        ppuVar36 = &local_280;
        lVar17 = puVar34[2];
        do {
          uVar40 = puVar34[3];
          uVar13 = (long)local_278 - (long)ppuVar36;
          if (uVar40 < uVar13 + lVar17) {
            (**(code **)*puVar34)(puVar34);
            lVar17 = puVar34[2];
            uVar40 = puVar34[3];
          }
          uVar40 = uVar40 - lVar17;
          uVar37 = uVar40;
          if (uVar13 <= uVar40) {
            uVar37 = uVar13;
          }
          if (uVar37 != 0) {
            lVar20 = puVar34[1];
            puVar15 = (undefined1 *)(lVar20 + lVar17);
            ppuVar22 = ppuVar36;
            uVar25 = uVar37;
            if ((uVar37 < 8) ||
               ((puVar15 < (undefined1 *)((long)ppuVar36 + uVar37) &&
                (ppuVar36 < (undefined1 **)(lVar20 + lVar17 + uVar37))))) {
LAB_0170525c:
              do {
                uVar25 = uVar25 - 1;
                *puVar15 = *(undefined1 *)ppuVar22;
                puVar15 = puVar15 + 1;
                ppuVar22 = (undefined1 **)((long)ppuVar22 + 1);
              } while (uVar25 != 0);
            }
            else if (uVar37 < 0x20) {
              uVar27 = 0;
LAB_0170520c:
              if (uVar40 <= uVar13) {
                uVar13 = uVar40;
              }
              uVar40 = uVar13 & 0xfffffffffffffff8;
              puVar15 = puVar15 + uVar40;
              lVar28 = uVar27 - uVar40;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + uVar27);
              puVar30 = (undefined8 *)((long)ppuVar36 + uVar27);
              do {
                lVar28 = lVar28 + 8;
                *puVar19 = *puVar30;
                puVar19 = puVar19 + 1;
                puVar30 = puVar30 + 1;
              } while (lVar28 != 0);
              ppuVar22 = (undefined1 **)((long)ppuVar36 + uVar40);
              uVar25 = uVar37 - uVar40;
              if (uVar13 != uVar40) goto LAB_0170525c;
            }
            else {
              uVar27 = uVar37 & 0xffffffffffffffe0;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + 0x10);
              ppuVar22 = ppuVar36 + 2;
              uVar25 = uVar27;
              do {
                ppuVar6 = ppuVar22 + -1;
                puVar44 = ppuVar22[-2];
                puVar49 = ppuVar22[1];
                puVar46 = *ppuVar22;
                uVar25 = uVar25 - 0x20;
                ppuVar22 = ppuVar22 + 4;
                puVar19[-1] = *ppuVar6;
                puVar19[-2] = puVar44;
                puVar19[1] = puVar49;
                *puVar19 = puVar46;
                puVar19 = puVar19 + 4;
              } while (uVar25 != 0);
              if (uVar37 != uVar27) {
                if ((uVar37 & 0x18) == 0) {
                  puVar15 = puVar15 + uVar27;
                  ppuVar22 = (undefined1 **)((long)ppuVar36 + uVar27);
                  uVar25 = uVar37 & 0x1f;
                  goto LAB_0170525c;
                }
                goto LAB_0170520c;
              }
            }
            lVar17 = puVar34[2];
          }
          ppuVar36 = (undefined1 **)((long)ppuVar36 + uVar37);
          lVar17 = lVar17 + uVar37;
          puVar34[2] = lVar17;
        } while (ppuVar36 != local_278);
        goto LAB_0170586c;
      case 0x45:
        if (pcVar11 == param_2) {
          uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01705d48 to 01705d53 has its CatchHandler @ 01705de8 */
          FUN_01703bd0(uVar8,"invalid format");
          goto LAB_01705d24;
        }
        if (0x36 < (int)pcVar38[2] - 0x43U) {
switchD_01704c00_caseD_44:
          uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01705d9c to 01705da7 has its CatchHandler @ 01705dd4 */
          FUN_01703bd0(uVar8,"invalid format");
          goto LAB_01705d24;
        }
        pcVar11 = pcVar38 + 3;
        pcVar42 = pcVar11;
        switch((int)pcVar38[2]) {
        case 0x43:
          FUN_017061d8(param_3,1);
          break;
        default:
          goto switchD_01704c00_caseD_44;
        case 0x58:
          FUN_017082e4(param_3,1);
          break;
        case 0x59:
          if (*(char *)(param_3 + 1) == '\0') {
            uVar8 = param_3[2];
            uVar33 = *param_3;
            local_280 = PTR_DAT_01997380 + 0x10;
            local_278[2] = (undefined1 *)_UNK_00416128;
            local_278[1] = (undefined1 *)_DAT_00416120;
                    /* try { // try from 01705ad4 to 01705af7 has its CatchHandler @ 01705dd8 */
            local_278[0] = auStack_260;
            FUN_01708d68(&local_280,param_3[3],uVar33,0x59,0x45);
            puVar34 = (undefined8 *)FUN_01708f68(uVar8,local_278[0],local_278[1],uVar33);
            goto LAB_01705840;
          }
          goto switchD_017046b4_caseD_59;
        case 99:
          FUN_01707b78(param_3,1);
          break;
        case 0x78:
          FUN_01707ff8(param_3,1);
          break;
        case 0x79:
          if (*(char *)(param_3 + 1) != '\0') goto LAB_017046c8;
          uVar8 = param_3[2];
          uVar33 = *param_3;
          local_280 = PTR_DAT_01997380 + 0x10;
          local_278[2] = (undefined1 *)_UNK_00416128;
          local_278[1] = (undefined1 *)_DAT_00416120;
                    /* try { // try from 017058c8 to 017058eb has its CatchHandler @ 01705ddc */
          local_278[0] = auStack_260;
          FUN_01708d68(&local_280,param_3[3],uVar33,0x79,0x45);
          uVar8 = FUN_01708f68(uVar8,local_278[0],local_278[1],uVar33);
LAB_01705b4c:
          pcVar11 = pcVar38 + 3;
          local_280 = puVar39 + 0x10;
          if (local_278[0] != auStack_260) {
            free(local_278[0]);
          }
          *puVar32 = uVar8;
          pcVar42 = pcVar11;
        }
        break;
      case 0x46:
        FUN_01704218(param_3);
        break;
      case 0x47:
        lVar20 = param_3[3];
        lVar17 = (long)*(int *)(lVar20 + 0x14);
        iVar10 = 7;
        if (*(int *)(lVar20 + 0x18) != 0) {
          iVar10 = *(int *)(lVar20 + 0x18);
        }
        uVar9 = (*(int *)(lVar20 + 0x1c) - iVar10) + 0xb;
        if ((int)uVar9 < 7) {
          lVar17 = lVar17 + 0x76b;
        }
        else {
          lVar20 = lVar17 + 0x76c;
          lVar24 = SUB168(SEXT816(lVar20) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar20;
          lVar28 = lVar17 + 0x76b;
          lVar26 = lVar17 + 0x76f;
          if (-1 < lVar20) {
            lVar26 = lVar20;
          }
          lVar23 = SUB168(SEXT816(lVar28) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar28;
          lVar18 = lVar17 + 0x76e;
          if (-1 < lVar28) {
            lVar18 = lVar28;
          }
          uVar31 = 0x34;
          if ((lVar28 + (lVar18 >> 2) + ((lVar23 >> 6) - (lVar23 >> 0x3f)) + lVar28 / 400) % 7 == 3
              || (lVar20 + (lVar26 >> 2) + ((lVar24 >> 6) - (lVar24 >> 0x3f)) + lVar20 / 400) % 7 ==
                 4) {
            uVar31 = 0x35;
          }
          lVar17 = lVar17 + 0x76d;
          if (uVar9 / 7 <= uVar31) {
            lVar17 = lVar20;
          }
        }
        goto LAB_01705904;
      case 0x48:
        puVar34 = (undefined8 *)param_3[2];
        lVar17 = puVar34[2];
        uVar40 = puVar34[3];
        uVar37 = (ulong)*(uint *)(param_3[3] + 8);
        goto LAB_0170542c;
      case 0x49:
        puVar34 = (undefined8 *)param_3[2];
        uVar9 = *(uint *)(param_3[3] + 8);
        if (0xb < (int)uVar9) {
          uVar9 = uVar9 - 0xc;
        }
        lVar17 = puVar34[2];
        uVar31 = 0x18;
        if (uVar9 != 0) {
          uVar31 = (uVar9 % 100) * 2;
        }
        uVar13 = lVar17 + 1;
        if ((ulong)puVar34[3] < uVar13) {
          (**(code **)*puVar34)(puVar34);
          lVar17 = puVar34[2];
          uVar13 = lVar17 + 1;
        }
        goto LAB_01705a68;
      case 0x4d:
        puVar34 = (undefined8 *)param_3[2];
        lVar17 = puVar34[2];
        uVar40 = puVar34[3];
        uVar37 = (ulong)*(uint *)(param_3[3] + 4);
        goto LAB_0170542c;
      case 0x4f:
        if (pcVar11 == param_2) {
          uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01705d64 to 01705d6f has its CatchHandler @ 01705de4 */
          FUN_01703bd0(uVar8,"invalid format");
          goto LAB_01705d24;
        }
        if (0x31 < (int)pcVar38[2] - 0x48U) {
switchD_01704ce8_caseD_4a:
          uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01705db8 to 01705dc3 has its CatchHandler @ 01705dcc */
          FUN_01703bd0(uVar8,"invalid format");
          goto LAB_01705d24;
        }
        pcVar11 = pcVar38 + 3;
        pcVar42 = pcVar11;
        switch((int)pcVar38[2]) {
        case 0x48:
          FUN_017074f4(param_3,1);
          break;
        case 0x49:
          FUN_01707690(param_3,1);
          break;
        default:
          goto switchD_01704ce8_caseD_4a;
        case 0x4d:
          FUN_01707840(param_3,1);
          break;
        case 0x53:
          FUN_017079dc(param_3,1);
          break;
        case 0x55:
          FUN_01706d18(param_3,1);
          break;
        case 0x56:
          FUN_01706ed8(param_3,1);
          break;
        case 0x57:
          if (*(char *)(param_3 + 1) == '\0') {
            uVar8 = param_3[2];
            uVar33 = *param_3;
            local_280 = PTR_DAT_01997380 + 0x10;
            local_278[2] = (undefined1 *)_UNK_00416128;
            local_278[1] = (undefined1 *)_DAT_00416120;
                    /* try { // try from 01705b28 to 01705b4b has its CatchHandler @ 01705dd0 */
            local_278[0] = auStack_260;
            FUN_01708d68(&local_280,param_3[3],uVar33,0x57,0x4f);
            uVar8 = FUN_01708f68(uVar8,local_278[0],local_278[1],uVar33);
            goto LAB_01705b4c;
          }
          goto switchD_017046b4_caseD_57;
        case 100:
          FUN_017071a8(param_3,1);
          break;
        case 0x65:
          FUN_01707344(param_3,1);
          break;
        case 0x6d:
          FUN_01706b78(param_3,1);
          break;
        case 0x75:
          FUN_017068e8(param_3,1);
          break;
        case 0x77:
          FUN_01706798(param_3,1);
          break;
        case 0x79:
          FUN_01706008(param_3,1);
        }
        break;
      case 0x51:
      case 0x71:
        break;
      case 0x52:
        FUN_017088a0(param_3);
        break;
      case 0x53:
        puVar34 = (undefined8 *)param_3[2];
        lVar17 = puVar34[2];
        uVar40 = puVar34[3];
        uVar37 = (ulong)*(uint *)param_3[3];
        goto LAB_0170542c;
      case 0x54:
        puVar12 = (uint *)param_3[3];
        ppuVar36 = &local_280;
        uVar13 = (ulong)(puVar12[2] | puVar12[1] << 0x18) | (ulong)*puVar12 << 0x30;
        uVar13 = uVar13 + (uVar13 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
        local_280 = (undefined *)
                    (uVar13 * 0x100 & 0xf00000f00000f00 | uVar13 >> 4 & 0xf00000f00000f |
                    0x30303a30303a3030);
        puVar34 = (undefined8 *)param_3[2];
        lVar17 = puVar34[2];
        do {
          uVar40 = puVar34[3];
          uVar13 = (long)local_278 - (long)ppuVar36;
          if (uVar40 < uVar13 + lVar17) {
            (**(code **)*puVar34)(puVar34);
            lVar17 = puVar34[2];
            uVar40 = puVar34[3];
          }
          uVar40 = uVar40 - lVar17;
          uVar37 = uVar40;
          if (uVar13 <= uVar40) {
            uVar37 = uVar13;
          }
          if (uVar37 != 0) {
            lVar20 = puVar34[1];
            puVar15 = (undefined1 *)(lVar20 + lVar17);
            ppuVar22 = ppuVar36;
            uVar25 = uVar37;
            if ((uVar37 < 8) ||
               ((puVar15 < (undefined1 *)((long)ppuVar36 + uVar37) &&
                (ppuVar36 < (undefined1 **)(lVar20 + lVar17 + uVar37))))) {
LAB_0170540c:
              do {
                uVar25 = uVar25 - 1;
                *puVar15 = *(undefined1 *)ppuVar22;
                puVar15 = puVar15 + 1;
                ppuVar22 = (undefined1 **)((long)ppuVar22 + 1);
              } while (uVar25 != 0);
            }
            else if (uVar37 < 0x20) {
              uVar27 = 0;
LAB_017053bc:
              if (uVar40 <= uVar13) {
                uVar13 = uVar40;
              }
              uVar40 = uVar13 & 0xfffffffffffffff8;
              puVar15 = puVar15 + uVar40;
              lVar28 = uVar27 - uVar40;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + uVar27);
              puVar30 = (undefined8 *)((long)ppuVar36 + uVar27);
              do {
                lVar28 = lVar28 + 8;
                *puVar19 = *puVar30;
                puVar19 = puVar19 + 1;
                puVar30 = puVar30 + 1;
              } while (lVar28 != 0);
              ppuVar22 = (undefined1 **)((long)ppuVar36 + uVar40);
              uVar25 = uVar37 - uVar40;
              if (uVar13 != uVar40) goto LAB_0170540c;
            }
            else {
              uVar27 = uVar37 & 0xffffffffffffffe0;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + 0x10);
              ppuVar22 = ppuVar36 + 2;
              uVar25 = uVar27;
              do {
                ppuVar6 = ppuVar22 + -1;
                puVar44 = ppuVar22[-2];
                puVar49 = ppuVar22[1];
                puVar46 = *ppuVar22;
                uVar25 = uVar25 - 0x20;
                ppuVar22 = ppuVar22 + 4;
                puVar19[-1] = *ppuVar6;
                puVar19[-2] = puVar44;
                puVar19[1] = puVar49;
                *puVar19 = puVar46;
                puVar19 = puVar19 + 4;
              } while (uVar25 != 0);
              if (uVar37 != uVar27) {
                if ((uVar37 & 0x18) == 0) {
                  puVar15 = puVar15 + uVar27;
                  ppuVar22 = (undefined1 **)((long)ppuVar36 + uVar27);
                  uVar25 = uVar37 & 0x1f;
                  goto LAB_0170540c;
                }
                goto LAB_017053bc;
              }
            }
            lVar17 = puVar34[2];
          }
          ppuVar36 = (undefined1 **)((long)ppuVar36 + uVar37);
          lVar17 = lVar17 + uVar37;
          puVar34[2] = lVar17;
        } while (ppuVar36 != local_278);
        goto LAB_0170586c;
      case 0x55:
        puVar34 = (undefined8 *)param_3[2];
        lVar17 = puVar34[2];
        uVar9 = ((*(int *)(param_3[3] + 0x1c) - *(int *)(param_3[3] + 0x18)) + 7) / 7;
        uVar13 = lVar17 + 1;
        uVar31 = (uint)((ulong)uVar9 * 0x51eb851f >> 0x20);
        if ((ulong)puVar34[3] < uVar13) goto LAB_01705a34;
        goto LAB_01705a4c;
      case 0x56:
        lVar17 = param_3[3];
        lVar20 = (long)*(int *)(lVar17 + 0x14);
        iVar10 = 7;
        if (*(int *)(lVar17 + 0x18) != 0) {
          iVar10 = *(int *)(lVar17 + 0x18);
        }
        iVar10 = (*(int *)(lVar17 + 0x1c) - iVar10) + 0xb;
        lVar17 = lVar20 + 0x76b;
        if (iVar10 < 7) {
          lVar28 = lVar20 + 0x76a;
          lVar26 = lVar20 + 0x76e;
          if (-1 < lVar17) {
            lVar26 = lVar17;
          }
          lVar24 = SUB168(SEXT816(lVar17) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar17;
          lVar20 = lVar20 + 0x76d;
          if (-1 < lVar28) {
            lVar20 = lVar28;
          }
          lVar18 = SUB168(SEXT816(lVar28) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar28;
          uVar9 = 0x34;
          if ((lVar28 + (lVar20 >> 2) + ((lVar18 >> 6) - (lVar18 >> 0x3f)) + lVar28 / 400) % 7 == 3
              || (lVar17 + (lVar26 >> 2) + ((lVar24 >> 6) - (lVar24 >> 0x3f)) + lVar17 / 400) % 7 ==
                 4) {
            uVar9 = 0x35;
          }
        }
        else {
          lVar28 = lVar20 + 0x76c;
          lVar26 = lVar20 + 0x76f;
          if (-1 < lVar28) {
            lVar26 = lVar28;
          }
          lVar18 = SUB168(SEXT816(lVar28) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar28;
          lVar24 = SUB168(SEXT816(lVar17) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar17;
          lVar20 = lVar20 + 0x76e;
          if (-1 < lVar17) {
            lVar20 = lVar17;
          }
          uVar9 = iVar10 / 7;
          iVar10 = 0x34;
          if ((lVar17 + (lVar20 >> 2) + ((lVar24 >> 6) - (lVar24 >> 0x3f)) + lVar17 / 400) % 7 == 3
              || (lVar28 + (lVar26 >> 2) + ((lVar18 >> 6) - (lVar18 >> 0x3f)) + lVar28 / 400) % 7 ==
                 4) {
            iVar10 = 0x35;
          }
          if (iVar10 < (int)uVar9) {
            uVar9 = 1;
          }
        }
        puVar34 = (undefined8 *)*puVar32;
        lVar17 = puVar34[2];
        uVar13 = lVar17 + 1;
        uVar31 = (uint)((ulong)uVar9 * 0x51eb851f >> 0x20);
        if ((ulong)puVar34[3] < uVar13) goto LAB_01705a34;
        goto LAB_01705a4c;
      case 0x57:
switchD_017046b4_caseD_57:
        puVar34 = (undefined8 *)param_3[2];
        iVar2 = *(int *)(param_3[3] + 0x18);
        iVar10 = -6;
        if (iVar2 != 0) {
          iVar10 = 1 - iVar2;
        }
        lVar17 = puVar34[2];
        uVar9 = (*(int *)(param_3[3] + 0x1c) + iVar10 + 7) / 7;
        uVar13 = lVar17 + 1;
        uVar31 = (uint)((ulong)uVar9 * 0x51eb851f >> 0x20);
        if ((ulong)puVar34[3] < uVar13) {
LAB_01705a34:
          (**(code **)*puVar34)(puVar34);
          lVar17 = puVar34[2];
          uVar13 = lVar17 + 1;
        }
        goto LAB_01705a4c;
      case 0x58:
        FUN_017082e4(param_3,0);
        break;
      case 0x59:
switchD_017046b4_caseD_59:
        lVar17 = (long)*(int *)(param_3[3] + 0x14) + 0x76c;
LAB_01705904:
        FUN_01708bc4(param_3,lVar17);
        pcVar42 = pcVar11;
        break;
      case 0x5a:
        if (*(char *)(param_3 + 1) == '\0') {
          uVar8 = param_3[2];
          uVar33 = *param_3;
          local_280 = PTR_DAT_01997380 + 0x10;
          local_278[2] = (undefined1 *)_UNK_00416128;
          local_278[1] = (undefined1 *)_DAT_00416120;
                    /* try { // try from 0170581c to 0170583f has its CatchHandler @ 01705dec */
          local_278[0] = auStack_260;
          FUN_01708d68(&local_280,param_3[3],uVar33,0x5a,0);
          puVar34 = (undefined8 *)FUN_01708f68(uVar8,local_278[0],local_278[1],uVar33);
          goto LAB_01705840;
        }
        uVar8 = param_3[2];
        pcVar38 = *(char **)(param_3[3] + 0x30);
        sVar7 = strlen(pcVar38);
        uVar8 = FUN_01708f68(uVar8,pcVar38,sVar7,*param_3);
        param_3[2] = uVar8;
        break;
      case 0x61:
        FUN_01706664(param_3);
        break;
      case 0x62:
      case 0x68:
        FUN_01706a44(param_3);
        break;
      case 99:
        FUN_01707b78(param_3,0);
        break;
      case 100:
        puVar34 = (undefined8 *)param_3[2];
        lVar17 = puVar34[2];
        uVar40 = puVar34[3];
        uVar37 = (ulong)*(uint *)(param_3[3] + 0xc);
LAB_0170542c:
        uVar13 = lVar17 + 1;
        if (uVar40 < uVar13) {
          (**(code **)*puVar34)(puVar34);
          lVar17 = puVar34[2];
          uVar13 = lVar17 + 1;
        }
        iVar10 = (int)uVar37 + (int)(uVar37 / 100) * -100;
LAB_01705a60:
        uVar31 = iVar10 << 1;
LAB_01705a68:
        puVar39 = &DAT_003b39f9 + uVar31;
        uVar41 = *puVar39;
        puVar34[2] = uVar13;
        *(undefined1 *)(puVar34[1] + lVar17) = uVar41;
LAB_01705a78:
        puVar34 = (undefined8 *)*puVar32;
        lVar17 = puVar34[2];
        uVar13 = lVar17 + 1;
        if ((ulong)puVar34[3] < uVar13) {
          (**(code **)*puVar34)(puVar34);
          lVar17 = puVar34[2];
          uVar13 = lVar17 + 1;
        }
LAB_017044e8:
        uVar41 = puVar39[1];
        puVar34[2] = uVar13;
        *(undefined1 *)(puVar34[1] + lVar17) = uVar41;
        pcVar42 = pcVar11;
        break;
      case 0x65:
        uVar9 = *(uint *)(param_3[3] + 0xc) % 100;
        puVar39 = &DAT_003b39f9 + uVar9 * 2;
        if (uVar9 < 10) {
          uVar41 = 0x20;
        }
        else {
          uVar41 = *puVar39;
        }
        puVar34 = (undefined8 *)*puVar32;
        lVar17 = puVar34[2];
        uVar13 = lVar17 + 1;
        if ((ulong)puVar34[3] < uVar13) {
          (**(code **)*puVar34)(puVar34);
          lVar17 = puVar34[2];
          uVar13 = lVar17 + 1;
        }
        puVar34[2] = uVar13;
        *(undefined1 *)(puVar34[1] + lVar17) = uVar41;
        goto LAB_01705a78;
      case 0x67:
        FUN_01706444(param_3);
        break;
      case 0x6a:
        FUN_01707078(param_3);
        break;
      case 0x6d:
        puVar34 = (undefined8 *)param_3[2];
        lVar17 = puVar34[2];
        uVar9 = *(int *)(param_3[3] + 0x10) + 1;
        uVar13 = lVar17 + 1;
        uVar31 = (uint)((ulong)uVar9 * 0x51eb851f >> 0x20);
        if ((ulong)puVar34[3] < uVar13) goto LAB_01705a34;
LAB_01705a4c:
        iVar10 = uVar9 + (uVar31 >> 5) * -100;
        goto LAB_01705a60;
      case 0x6e:
        local_280 = (undefined *)CONCAT71(local_280._1_7_,10);
        puVar34 = (undefined8 *)*puVar32;
        ppuVar35 = &local_280;
        lVar17 = puVar34[2];
        do {
          uVar40 = puVar34[3];
          uVar13 = (long)ppuVar43 - (long)ppuVar35;
          if (uVar40 < uVar13 + lVar17) {
            (**(code **)*puVar34)(puVar34);
            lVar17 = puVar34[2];
            uVar40 = puVar34[3];
          }
          uVar40 = uVar40 - lVar17;
          uVar37 = uVar40;
          if (uVar13 <= uVar40) {
            uVar37 = uVar13;
          }
          if (uVar37 != 0) {
            lVar20 = puVar34[1];
            puVar15 = (undefined1 *)(lVar20 + lVar17);
            ppuVar21 = ppuVar35;
            uVar25 = uVar37;
            if ((uVar37 < 8) ||
               ((puVar15 < (undefined1 *)((long)ppuVar35 + uVar37) &&
                (ppuVar35 < (undefined **)(lVar20 + lVar17 + uVar37))))) {
LAB_01705070:
              do {
                uVar25 = uVar25 - 1;
                *puVar15 = *(undefined1 *)ppuVar21;
                puVar15 = puVar15 + 1;
                ppuVar21 = (undefined **)((long)ppuVar21 + 1);
              } while (uVar25 != 0);
            }
            else if (uVar37 < 0x20) {
              uVar27 = 0;
LAB_01705020:
              if (uVar40 <= uVar13) {
                uVar13 = uVar40;
              }
              uVar40 = uVar13 & 0xfffffffffffffff8;
              puVar15 = puVar15 + uVar40;
              lVar28 = uVar27 - uVar40;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + uVar27);
              puVar30 = (undefined8 *)((long)ppuVar35 + uVar27);
              do {
                lVar28 = lVar28 + 8;
                *puVar19 = *puVar30;
                puVar19 = puVar19 + 1;
                puVar30 = puVar30 + 1;
              } while (lVar28 != 0);
              ppuVar21 = (undefined **)((long)ppuVar35 + uVar40);
              uVar25 = uVar37 - uVar40;
              if (uVar13 != uVar40) goto LAB_01705070;
            }
            else {
              uVar27 = uVar37 & 0xffffffffffffffe0;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + 0x10);
              ppuVar21 = ppuVar35 + 2;
              uVar25 = uVar27;
              do {
                ppuVar4 = ppuVar21 + -1;
                puVar39 = ppuVar21[-2];
                puVar48 = ppuVar21[1];
                puVar45 = *ppuVar21;
                uVar25 = uVar25 - 0x20;
                ppuVar21 = ppuVar21 + 4;
                puVar19[-1] = *ppuVar4;
                puVar19[-2] = puVar39;
                puVar19[1] = puVar48;
                *puVar19 = puVar45;
                puVar19 = puVar19 + 4;
              } while (uVar25 != 0);
              if (uVar37 != uVar27) {
                if ((uVar37 & 0x18) == 0) {
                  puVar15 = puVar15 + uVar27;
                  ppuVar21 = (undefined **)((long)ppuVar35 + uVar27);
                  uVar25 = uVar37 & 0x1f;
                  goto LAB_01705070;
                }
                goto LAB_01705020;
              }
            }
            lVar17 = puVar34[2];
          }
          ppuVar35 = (undefined **)((long)ppuVar35 + uVar37);
          lVar17 = lVar17 + uVar37;
          puVar34[2] = lVar17;
        } while (ppuVar35 != ppuVar43);
        goto LAB_0170586c;
      case 0x70:
        FUN_01708a3c(param_3);
        break;
      case 0x72:
        FUN_01708594(param_3);
        break;
      case 0x74:
        local_280 = (undefined *)CONCAT71(local_280._1_7_,9);
        puVar34 = (undefined8 *)*puVar32;
        ppuVar35 = &local_280;
        lVar17 = puVar34[2];
        do {
          uVar40 = puVar34[3];
          uVar13 = (long)ppuVar43 - (long)ppuVar35;
          if (uVar40 < uVar13 + lVar17) {
            (**(code **)*puVar34)(puVar34);
            lVar17 = puVar34[2];
            uVar40 = puVar34[3];
          }
          uVar40 = uVar40 - lVar17;
          uVar37 = uVar40;
          if (uVar13 <= uVar40) {
            uVar37 = uVar13;
          }
          if (uVar37 != 0) {
            lVar20 = puVar34[1];
            puVar15 = (undefined1 *)(lVar20 + lVar17);
            ppuVar21 = ppuVar35;
            uVar25 = uVar37;
            if ((uVar37 < 8) ||
               ((puVar15 < (undefined1 *)((long)ppuVar35 + uVar37) &&
                (ppuVar35 < (undefined **)(lVar20 + lVar17 + uVar37))))) {
LAB_017048f8:
              do {
                uVar25 = uVar25 - 1;
                *puVar15 = *(undefined1 *)ppuVar21;
                puVar15 = puVar15 + 1;
                ppuVar21 = (undefined **)((long)ppuVar21 + 1);
              } while (uVar25 != 0);
            }
            else if (uVar37 < 0x20) {
              uVar27 = 0;
LAB_017048a8:
              if (uVar40 <= uVar13) {
                uVar13 = uVar40;
              }
              uVar40 = uVar13 & 0xfffffffffffffff8;
              puVar15 = puVar15 + uVar40;
              lVar28 = uVar27 - uVar40;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + uVar27);
              puVar30 = (undefined8 *)((long)ppuVar35 + uVar27);
              do {
                lVar28 = lVar28 + 8;
                *puVar19 = *puVar30;
                puVar19 = puVar19 + 1;
                puVar30 = puVar30 + 1;
              } while (lVar28 != 0);
              ppuVar21 = (undefined **)((long)ppuVar35 + uVar40);
              uVar25 = uVar37 - uVar40;
              if (uVar13 != uVar40) goto LAB_017048f8;
            }
            else {
              uVar27 = uVar37 & 0xffffffffffffffe0;
              puVar19 = (undefined8 *)(lVar20 + lVar17 + 0x10);
              ppuVar21 = ppuVar35 + 2;
              uVar25 = uVar27;
              do {
                ppuVar4 = ppuVar21 + -1;
                puVar39 = ppuVar21[-2];
                puVar48 = ppuVar21[1];
                puVar45 = *ppuVar21;
                uVar25 = uVar25 - 0x20;
                ppuVar21 = ppuVar21 + 4;
                puVar19[-1] = *ppuVar4;
                puVar19[-2] = puVar39;
                puVar19[1] = puVar48;
                *puVar19 = puVar45;
                puVar19 = puVar19 + 4;
              } while (uVar25 != 0);
              if (uVar37 != uVar27) {
                if ((uVar37 & 0x18) == 0) {
                  puVar15 = puVar15 + uVar27;
                  ppuVar21 = (undefined **)((long)ppuVar35 + uVar27);
                  uVar25 = uVar37 & 0x1f;
                  goto LAB_017048f8;
                }
                goto LAB_017048a8;
              }
            }
            lVar17 = puVar34[2];
          }
          ppuVar35 = (undefined **)((long)ppuVar35 + uVar37);
          lVar17 = lVar17 + uVar37;
          puVar34[2] = lVar17;
        } while (ppuVar35 != ppuVar43);
LAB_0170586c:
        *puVar32 = puVar34;
        pcVar42 = pcVar11;
        break;
      case 0x75:
        puVar34 = (undefined8 *)param_3[2];
        lVar17 = puVar34[2];
        uVar9 = *(uint *)(param_3[3] + 0x18);
        uVar13 = lVar17 + 1;
        if ((ulong)puVar34[3] < uVar13) {
          (**(code **)*puVar34)(puVar34);
          lVar17 = puVar34[2];
          uVar13 = lVar17 + 1;
        }
        bVar1 = 0x37;
        if (uVar9 != 0) {
          bVar1 = (byte)(uVar9 % 10) | 0x30;
        }
        puVar34[2] = uVar13;
        *(byte *)(puVar34[1] + lVar17) = bVar1;
        break;
      case 0x77:
        puVar34 = (undefined8 *)param_3[2];
        lVar17 = puVar34[2];
        uVar9 = *(uint *)(param_3[3] + 0x18);
        uVar13 = lVar17 + 1;
        if ((ulong)puVar34[3] < uVar13) {
          (**(code **)*puVar34)(puVar34);
          lVar17 = puVar34[2];
          uVar13 = lVar17 + 1;
        }
        puVar34[2] = uVar13;
        *(byte *)(puVar34[1] + lVar17) = (char)uVar9 + (char)(uVar9 / 10) * -10 | 0x30;
        break;
      case 0x78:
        FUN_01707ff8(param_3,0);
        break;
      case 0x79:
LAB_017046c8:
        puVar34 = (undefined8 *)param_3[2];
        lVar20 = puVar34[2];
        lVar28 = ((long)*(int *)(param_3[3] + 0x14) + 0x76c) % 100;
        lVar17 = -lVar28;
        if (-1 < lVar28) {
          lVar17 = lVar28;
        }
        uVar13 = lVar20 + 1;
        if ((ulong)puVar34[3] < uVar13) {
          (**(code **)*puVar34)(puVar34);
          lVar20 = puVar34[2];
          uVar13 = lVar20 + 1;
        }
        puVar39 = &DAT_003b39f9 + (((uint)lVar17 & 0xff) % 100) * 2;
        uVar41 = *puVar39;
        puVar34[2] = uVar13;
        *(undefined1 *)(puVar34[1] + lVar20) = uVar41;
        puVar34 = (undefined8 *)*puVar32;
        lVar17 = puVar34[2];
        uVar13 = lVar17 + 1;
        if ((ulong)puVar34[3] < uVar13) {
          (**(code **)*puVar34)(puVar34);
          lVar17 = puVar34[2];
          uVar13 = lVar17 + 1;
        }
        goto LAB_017044e8;
      case 0x7a:
        FUN_01709938(param_3,*(undefined8 *)(param_3[3] + 0x28));
      }
switchD_017046b4_caseD_51:
      param_1 = param_2;
      pcVar38 = pcVar11;
    } while (pcVar11 != param_2);
    if (pcVar42 != param_1) {
      puVar32 = (undefined8 *)param_3[2];
      lVar17 = puVar32[2];
      do {
        uVar13 = puVar32[3];
        uVar40 = (long)param_1 - (long)pcVar42;
        if (uVar13 < uVar40 + lVar17) {
          (**(code **)*puVar32)(puVar32);
          lVar17 = puVar32[2];
          uVar13 = puVar32[3];
        }
        uVar13 = uVar13 - lVar17;
        uVar37 = uVar13;
        if (uVar40 <= uVar13) {
          uVar37 = uVar40;
        }
        if (uVar37 != 0) {
          lVar20 = puVar32[1];
          pcVar38 = (char *)(lVar20 + lVar17);
          pcVar11 = pcVar42;
          uVar25 = uVar37;
          if ((uVar37 < 8) ||
             ((pcVar38 < pcVar42 + uVar37 && (pcVar42 < (char *)(lVar20 + lVar17 + uVar37))))) {
LAB_01705cc0:
            do {
              uVar25 = uVar25 - 1;
              *pcVar38 = *pcVar11;
              pcVar38 = pcVar38 + 1;
              pcVar11 = pcVar11 + 1;
            } while (uVar25 != 0);
          }
          else if (uVar37 < 0x20) {
            uVar27 = 0;
LAB_01705c70:
            if (uVar40 <= uVar13) {
              uVar13 = uVar40;
            }
            uVar40 = uVar13 & 0xfffffffffffffff8;
            pcVar38 = pcVar38 + uVar40;
            lVar28 = uVar27 - uVar40;
            puVar34 = (undefined8 *)(lVar20 + lVar17 + uVar27);
            pcVar11 = pcVar42 + uVar27;
            do {
              lVar28 = lVar28 + 8;
              *puVar34 = *(undefined8 *)pcVar11;
              puVar34 = puVar34 + 1;
              pcVar11 = pcVar11 + 8;
            } while (lVar28 != 0);
            pcVar11 = pcVar42 + uVar40;
            uVar25 = uVar37 - uVar40;
            if (uVar13 != uVar40) goto LAB_01705cc0;
          }
          else {
            uVar27 = uVar37 & 0xffffffffffffffe0;
            puVar34 = (undefined8 *)(lVar20 + lVar17 + 0x10);
            pcVar11 = pcVar42 + 0x10;
            uVar25 = uVar27;
            do {
              pcVar14 = pcVar11 + -8;
              uVar8 = *(undefined8 *)(pcVar11 + -0x10);
              uVar47 = *(undefined8 *)(pcVar11 + 8);
              uVar33 = *(undefined8 *)pcVar11;
              uVar25 = uVar25 - 0x20;
              pcVar11 = pcVar11 + 0x20;
              puVar34[-1] = *(undefined8 *)pcVar14;
              puVar34[-2] = uVar8;
              puVar34[1] = uVar47;
              *puVar34 = uVar33;
              puVar34 = puVar34 + 4;
            } while (uVar25 != 0);
            if (uVar37 != uVar27) {
              if ((uVar37 & 0x18) == 0) {
                pcVar38 = pcVar38 + uVar27;
                pcVar11 = pcVar42 + uVar27;
                uVar25 = uVar37 & 0x1f;
                goto LAB_01705cc0;
              }
              goto LAB_01705c70;
            }
          }
          lVar17 = puVar32[2];
        }
        pcVar42 = pcVar42 + uVar37;
        lVar17 = lVar17 + uVar37;
        puVar32[2] = lVar17;
      } while (pcVar42 != param_1);
      param_3[2] = puVar32;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01705e2c  FUN_01705e2c  size=476

void FUN_01705e2c(long param_1,ulong param_2)

{
  undefined2 *puVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  undefined2 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  undefined2 auStack_5c [10];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((long)param_2 < 0) {
    puVar10 = *(undefined8 **)(param_1 + 0x10);
    lVar12 = puVar10[2];
    uVar8 = lVar12 + 1;
    if ((ulong)puVar10[3] < uVar8) {
      (**(code **)*puVar10)(puVar10);
      lVar12 = puVar10[2];
      uVar8 = lVar12 + 1;
    }
    puVar10[2] = uVar8;
    param_2 = -param_2;
    *(undefined1 *)(puVar10[1] + lVar12) = 0x2d;
    iVar5 = 3;
  }
  else {
    iVar5 = 4;
  }
  bVar2 = PTR_DAT_01997368[LZCOUNT(param_2 | 1) ^ 0x3f];
  puVar10 = *(undefined8 **)(param_1 + 0x10);
  lVar12 = (ulong)bVar2 - (ulong)(param_2 < *(ulong *)(PTR_DAT_01997370 + (ulong)bVar2 * 8));
  iVar11 = (int)lVar12;
  if (iVar11 < iVar5) {
    if (0 < iVar5 - iVar11) {
      iVar5 = (iVar5 - ((uint)bVar2 -
                       (uint)(param_2 < *(ulong *)(PTR_DAT_01997370 + (ulong)bVar2 * 8)))) + 1;
      do {
        lVar6 = puVar10[2];
        uVar8 = lVar6 + 1;
        if ((ulong)puVar10[3] < uVar8) {
          (**(code **)*puVar10)(puVar10);
          lVar6 = puVar10[2];
          uVar8 = lVar6 + 1;
        }
        iVar5 = iVar5 + -1;
        puVar10[2] = uVar8;
        *(undefined1 *)(puVar10[1] + lVar6) = 0x30;
      } while (1 < iVar5);
    }
    *(undefined8 **)(param_1 + 0x10) = puVar10;
  }
  puVar1 = (undefined2 *)((long)auStack_5c + lVar12);
  puVar7 = puVar1;
  uVar8 = param_2;
  if (99 < param_2) {
    do {
      uVar8 = param_2 / 100;
      uVar9 = param_2 >> 4;
      puVar7 = puVar7 + -1;
      *puVar7 = *(undefined2 *)(&DAT_003b39f9 + (param_2 % 100) * 2);
      param_2 = uVar8;
    } while (0x270 < uVar9);
  }
  if (uVar8 < 10) {
    *(char *)((long)puVar7 + -1) = (char)uVar8 + '0';
  }
  else {
    puVar7[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar8 * 2);
  }
  uVar4 = FUN_00690580(auStack_5c,puVar1,puVar10);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01706008  FUN_01706008  size=432

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01706008(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar9 = (undefined8 *)param_1[2];
    lVar8 = ((long)*(int *)(param_1[3] + 0x14) + 0x76c) % 100;
    lVar7 = -lVar8;
    if (-1 < lVar8) {
      lVar7 = lVar8;
    }
    lVar8 = puVar9[2];
    uVar6 = lVar8 + 1;
    uVar2 = (((uint)lVar7 & 0xff) % 100) * 2;
    if ((ulong)puVar9[3] < uVar6) {
      (**(code **)*puVar9)(puVar9);
      lVar8 = puVar9[2];
      uVar6 = lVar8 + 1;
    }
    uVar1 = (&DAT_003b39f9)[uVar2];
    puVar9[2] = uVar6;
    *(undefined1 *)(puVar9[1] + lVar8) = uVar1;
    puVar9 = (undefined8 *)param_1[2];
    lVar7 = puVar9[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar9[3] < uVar6) {
      (**(code **)*puVar9)(puVar9);
      lVar7 = puVar9[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39fa)[uVar2];
    puVar9[2] = uVar6;
    *(undefined1 *)(puVar9[1] + lVar7) = uVar1;
  }
  else {
    uVar5 = param_1[2];
    uVar10 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01706068 to 0170608b has its CatchHandler @ 017061b8 */
    FUN_01708d68(&local_270,param_1[3],uVar10,0x79,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar10);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 017061d8  FUN_017061d8  size=588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017061d8(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    uVar6 = (long)*(int *)(param_1[3] + 0x14) + 0x76c;
    if (uVar6 < 0xffffffffffffff9d) {
      uVar6 = (long)uVar6 / 100;
      if ((long)*(int *)(param_1[3] + 0x14) + 1999U < 0x2773) {
        puVar9 = (undefined8 *)param_1[2];
        lVar7 = puVar9[2];
        uVar2 = ((int)uVar6 + (int)((uVar6 & 0xffffffff) / 100) * -100) * 2;
        uVar6 = lVar7 + 1;
        if ((ulong)puVar9[3] < uVar6) {
          (**(code **)*puVar9)(puVar9);
          lVar7 = puVar9[2];
          uVar6 = lVar7 + 1;
        }
        uVar1 = (&DAT_003b39f9)[uVar2];
        puVar9[2] = uVar6;
        *(undefined1 *)(puVar9[1] + lVar7) = uVar1;
        puVar9 = (undefined8 *)param_1[2];
        lVar7 = puVar9[2];
        uVar6 = lVar7 + 1;
        if ((ulong)puVar9[3] < uVar6) {
          (**(code **)*puVar9)(puVar9);
          lVar7 = puVar9[2];
          uVar6 = lVar7 + 1;
        }
        uVar1 = (&DAT_003b39fa)[uVar2];
        puVar9[2] = uVar6;
        *(undefined1 *)(puVar9[1] + lVar7) = uVar1;
      }
      else {
        uVar5 = FUN_00690894(param_1[2]);
        param_1[2] = uVar5;
      }
    }
    else {
      puVar9 = (undefined8 *)param_1[2];
      lVar7 = puVar9[2];
      uVar6 = lVar7 + 1;
      if ((ulong)puVar9[3] < uVar6) {
        (**(code **)*puVar9)(puVar9);
        lVar7 = puVar9[2];
        uVar6 = lVar7 + 1;
      }
      puVar9[2] = uVar6;
      *(undefined1 *)(puVar9[1] + lVar7) = 0x2d;
      puVar9 = (undefined8 *)param_1[2];
      lVar7 = puVar9[2];
      uVar6 = lVar7 + 1;
      if ((ulong)puVar9[3] < uVar6) {
        (**(code **)*puVar9)(puVar9);
        lVar7 = puVar9[2];
        uVar6 = lVar7 + 1;
      }
      puVar9[2] = uVar6;
      *(undefined1 *)(puVar9[1] + lVar7) = 0x30;
    }
  }
  else {
    uVar5 = param_1[2];
    uVar8 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01706238 to 0170625b has its CatchHandler @ 01706424 */
    FUN_01708d68(&local_270,param_1[3],uVar8,0x43,0x45);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar8);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01706444  FUN_01706444  size=544

void FUN_01706444(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  
  lVar9 = *(long *)(param_1 + 0x18);
  lVar8 = (long)*(int *)(lVar9 + 0x14);
  iVar3 = 7;
  if (*(int *)(lVar9 + 0x18) != 0) {
    iVar3 = *(int *)(lVar9 + 0x18);
  }
  uVar1 = (*(int *)(lVar9 + 0x1c) - iVar3) + 0xb;
  if ((int)uVar1 < 7) {
    lVar8 = lVar8 + 0x76b;
  }
  else {
    lVar9 = lVar8 + 0x76c;
    lVar11 = SUB168(SEXT816(lVar9) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar9;
    lVar2 = lVar8 + 0x76b;
    lVar4 = lVar8 + 0x76f;
    if (-1 < lVar9) {
      lVar4 = lVar9;
    }
    lVar10 = SUB168(SEXT816(lVar2) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar2;
    lVar5 = lVar8 + 0x76e;
    if (-1 < lVar2) {
      lVar5 = lVar2;
    }
    uVar12 = 0x34;
    if ((lVar2 + (lVar5 >> 2) + ((lVar10 >> 6) - (lVar10 >> 0x3f)) + lVar2 / 400) % 7 == 3 ||
        (lVar9 + (lVar4 >> 2) + ((lVar11 >> 6) - (lVar11 >> 0x3f)) + lVar9 / 400) % 7 == 4) {
      uVar12 = 0x35;
    }
    lVar8 = lVar8 + 0x76d;
    if (uVar1 / 7 <= uVar12) {
      lVar8 = lVar9;
    }
  }
  puVar13 = *(undefined8 **)(param_1 + 0x10);
  lVar8 = lVar8 % 100;
  lVar9 = -lVar8;
  if (-1 < lVar8) {
    lVar9 = lVar8;
  }
  lVar8 = puVar13[2];
  uVar7 = lVar8 + 1;
  uVar1 = (((uint)lVar9 & 0xff) % 100) * 2;
  if ((ulong)puVar13[3] < uVar7) {
    (**(code **)*puVar13)(puVar13);
    lVar8 = puVar13[2];
    uVar7 = lVar8 + 1;
  }
  uVar6 = (&DAT_003b39f9)[uVar1];
  puVar13[2] = uVar7;
  *(undefined1 *)(puVar13[1] + lVar8) = uVar6;
  puVar13 = *(undefined8 **)(param_1 + 0x10);
  lVar8 = puVar13[2];
  uVar7 = lVar8 + 1;
  if ((ulong)puVar13[3] < uVar7) {
    (**(code **)*puVar13)(puVar13);
    lVar8 = puVar13[2];
    uVar7 = lVar8 + 1;
  }
  uVar6 = (&DAT_003b39fa)[uVar1];
  puVar13[2] = uVar7;
  *(undefined1 *)(puVar13[1] + lVar8) = uVar6;
  return;
}


// ==== 01706664  FUN_01706664  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01706664(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  size_t sVar4;
  undefined8 uVar5;
  char *__s;
  undefined8 uVar6;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = param_1[2];
  if (*(char *)(param_1 + 1) == '\0') {
    uVar6 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 017066dc to 017066ff has its CatchHandler @ 01706778 */
    FUN_01708d68(&local_270,param_1[3],uVar6,0x61,0);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar6);
    local_270 = puVar3 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
  }
  else {
    uVar1 = *(uint *)(param_1[3] + 0x18);
    if (uVar1 < 7) {
      __s = *(char **)(PTR_PTR_019a81b8 + (ulong)uVar1 * 8);
    }
    else {
      __s = "???";
    }
    sVar4 = strlen(__s);
    uVar5 = FUN_00690580(__s,__s + sVar4,uVar5);
  }
  param_1[2] = uVar5;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01706798  FUN_01706798  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01706798(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar1 = (undefined8 *)param_1[2];
    lVar7 = puVar1[2];
    uVar2 = *(uint *)(param_1[3] + 0x18);
    uVar6 = lVar7 + 1;
    if ((ulong)puVar1[3] < uVar6) {
      (**(code **)*puVar1)(puVar1);
      lVar7 = puVar1[2];
      uVar6 = lVar7 + 1;
    }
    puVar1[2] = uVar6;
    *(byte *)(puVar1[1] + lVar7) = (char)uVar2 + (char)(uVar2 / 10) * -10 | 0x30;
  }
  else {
    uVar5 = param_1[2];
    uVar8 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 017067f8 to 0170681b has its CatchHandler @ 017068c8 */
    FUN_01708d68(&local_270,param_1[3],uVar8,0x77,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar8);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 017068e8  FUN_017068e8  size=316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017068e8(undefined8 *param_1,int param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar5 = PTR_DAT_01997380;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar2 = (undefined8 *)param_1[2];
    lVar8 = puVar2[2];
    uVar3 = *(uint *)(param_1[3] + 0x18);
    uVar7 = lVar8 + 1;
    if ((ulong)puVar2[3] < uVar7) {
      (**(code **)*puVar2)(puVar2);
      lVar8 = puVar2[2];
      uVar7 = lVar8 + 1;
    }
    bVar1 = 0x37;
    if (uVar3 != 0) {
      bVar1 = (byte)(uVar3 % 10) | 0x30;
    }
    puVar2[2] = uVar7;
    *(byte *)(puVar2[1] + lVar8) = bVar1;
  }
  else {
    uVar6 = param_1[2];
    uVar9 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01706948 to 0170696b has its CatchHandler @ 01706a24 */
    FUN_01708d68(&local_270,param_1[3],uVar9,0x75,0x4f);
    uVar6 = FUN_01708f68(uVar6,local_268,local_260,uVar9);
    local_270 = puVar5 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar6;
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01706a44  FUN_01706a44  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01706a44(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  size_t sVar4;
  undefined8 uVar5;
  char *__s;
  undefined8 uVar6;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = param_1[2];
  if (*(char *)(param_1 + 1) == '\0') {
    uVar6 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01706abc to 01706adf has its CatchHandler @ 01706b58 */
    FUN_01708d68(&local_270,param_1[3],uVar6,0x62,0);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar6);
    local_270 = puVar3 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
  }
  else {
    uVar1 = *(uint *)(param_1[3] + 0x10);
    if (uVar1 < 0xc) {
      __s = *(char **)(PTR_PTR_019a81c0 + (ulong)uVar1 * 8);
    }
    else {
      __s = "???";
    }
    sVar4 = strlen(__s);
    uVar5 = FUN_00690580(__s,__s + sVar4,uVar5);
  }
  param_1[2] = uVar5;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01706b78  FUN_01706b78  size=384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01706b78(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    uVar2 = ((*(int *)(param_1[3] + 0x10) + 1U) % 100) * 2;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39f9)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39fa)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
  }
  else {
    uVar5 = param_1[2];
    uVar9 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01706bd8 to 01706bfb has its CatchHandler @ 01706cf8 */
    FUN_01708d68(&local_270,param_1[3],uVar9,0x6d,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar9);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01706d18  FUN_01706d18  size=416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01706d18(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    uVar2 = ((uint)(((*(int *)(param_1[3] + 0x1c) - *(int *)(param_1[3] + 0x18)) + 7) / 7) % 100) *
            2;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39f9)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39fa)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
  }
  else {
    uVar5 = param_1[2];
    uVar9 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01706d78 to 01706d9b has its CatchHandler @ 01706eb8 */
    FUN_01708d68(&local_270,param_1[3],uVar9,0x55,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar9);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01706ed8  FUN_01706ed8  size=384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01706ed8(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    uVar4 = FUN_01709724(param_1);
    puVar9 = (undefined8 *)param_1[2];
    lVar7 = puVar9[2];
    uVar4 = (uVar4 % 100) * 2;
    uVar6 = lVar7 + 1;
    if ((ulong)puVar9[3] < uVar6) {
      (**(code **)*puVar9)(puVar9);
      lVar7 = puVar9[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39f9)[uVar4];
    puVar9[2] = uVar6;
    *(undefined1 *)(puVar9[1] + lVar7) = uVar1;
    puVar9 = (undefined8 *)param_1[2];
    lVar7 = puVar9[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar9[3] < uVar6) {
      (**(code **)*puVar9)(puVar9);
      lVar7 = puVar9[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39fa)[uVar4];
    puVar9[2] = uVar6;
    *(undefined1 *)(puVar9[1] + lVar7) = uVar1;
  }
  else {
    uVar5 = param_1[2];
    uVar8 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01706f38 to 01706f5b has its CatchHandler @ 01707058 */
    FUN_01708d68(&local_270,param_1[3],uVar8,0x56,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar8);
    local_270 = puVar3 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01707078  FUN_01707078  size=304

void FUN_01707078(long param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  lVar5 = puVar6[2];
  iVar1 = *(int *)(*(long *)(param_1 + 0x18) + 0x1c) + 1;
  uVar4 = lVar5 + 1;
  uVar3 = iVar1 / 100;
  if ((ulong)puVar6[3] < uVar4) {
    (**(code **)*puVar6)(puVar6);
    lVar5 = puVar6[2];
    uVar4 = lVar5 + 1;
  }
  puVar6[2] = uVar4;
  *(byte *)(puVar6[1] + lVar5) = (char)uVar3 + (char)(uVar3 / 10) * -10 | 0x30;
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  lVar5 = puVar6[2];
  uVar3 = ((uint)(iVar1 % 100) % 100) * 2;
  uVar4 = lVar5 + 1;
  if ((ulong)puVar6[3] < uVar4) {
    (**(code **)*puVar6)(puVar6);
    lVar5 = puVar6[2];
    uVar4 = lVar5 + 1;
  }
  uVar2 = (&DAT_003b39f9)[uVar3];
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6[1] + lVar5) = uVar2;
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  lVar5 = puVar6[2];
  uVar4 = lVar5 + 1;
  if ((ulong)puVar6[3] < uVar4) {
    (**(code **)*puVar6)(puVar6);
    lVar5 = puVar6[2];
    uVar4 = lVar5 + 1;
  }
  uVar2 = (&DAT_003b39fa)[uVar3];
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6[1] + lVar5) = uVar2;
  return;
}


// ==== 017071a8  FUN_017071a8  size=380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017071a8(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    uVar2 = (*(uint *)(param_1[3] + 0xc) % 100) * 2;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39f9)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39fa)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
  }
  else {
    uVar5 = param_1[2];
    uVar9 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01707208 to 0170722b has its CatchHandler @ 01707324 */
    FUN_01708d68(&local_270,param_1[3],uVar9,100,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar9);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01707344  FUN_01707344  size=400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01707344(undefined8 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    uVar2 = *(uint *)(param_1[3] + 0xc) % 100;
    uVar1 = uVar2 * 2;
    if (uVar2 < 10) {
      uVar10 = 0x20;
    }
    else {
      uVar10 = (&DAT_003b39f9)[uVar1];
    }
    puVar9 = (undefined8 *)param_1[2];
    lVar7 = puVar9[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar9[3] < uVar6) {
      (**(code **)*puVar9)(puVar9);
      lVar7 = puVar9[2];
      uVar6 = lVar7 + 1;
    }
    puVar9[2] = uVar6;
    *(undefined1 *)(puVar9[1] + lVar7) = uVar10;
    puVar9 = (undefined8 *)param_1[2];
    lVar7 = puVar9[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar9[3] < uVar6) {
      (**(code **)*puVar9)(puVar9);
      lVar7 = puVar9[2];
      uVar6 = lVar7 + 1;
    }
    uVar10 = (&DAT_003b39fa)[uVar1];
    puVar9[2] = uVar6;
    *(undefined1 *)(puVar9[1] + lVar7) = uVar10;
  }
  else {
    uVar5 = param_1[2];
    uVar8 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 017073a4 to 017073c7 has its CatchHandler @ 017074d4 */
    FUN_01708d68(&local_270,param_1[3],uVar8,0x65,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar8);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 017074f4  FUN_017074f4  size=380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017074f4(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    uVar2 = (*(uint *)(param_1[3] + 8) % 100) * 2;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39f9)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39fa)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
  }
  else {
    uVar5 = param_1[2];
    uVar9 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01707554 to 01707577 has its CatchHandler @ 01707670 */
    FUN_01708d68(&local_270,param_1[3],uVar9,0x48,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar9);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01707690  FUN_01707690  size=400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01707690(undefined8 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar5 = PTR_DAT_01997380;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar9 = (undefined8 *)param_1[2];
    uVar2 = *(uint *)(param_1[3] + 8);
    if (0xb < (int)uVar2) {
      uVar2 = uVar2 - 0xc;
    }
    lVar8 = puVar9[2];
    uVar1 = 0x18;
    if (uVar2 != 0) {
      uVar1 = (uVar2 % 100) * 2;
    }
    uVar7 = lVar8 + 1;
    if ((ulong)puVar9[3] < uVar7) {
      (**(code **)*puVar9)(puVar9);
      lVar8 = puVar9[2];
      uVar7 = lVar8 + 1;
    }
    uVar3 = (&DAT_003b39f9)[uVar1];
    puVar9[2] = uVar7;
    *(undefined1 *)(puVar9[1] + lVar8) = uVar3;
    puVar9 = (undefined8 *)param_1[2];
    lVar8 = puVar9[2];
    uVar7 = lVar8 + 1;
    if ((ulong)puVar9[3] < uVar7) {
      (**(code **)*puVar9)(puVar9);
      lVar8 = puVar9[2];
      uVar7 = lVar8 + 1;
    }
    uVar3 = (&DAT_003b39fa)[uVar1];
    puVar9[2] = uVar7;
    *(undefined1 *)(puVar9[1] + lVar8) = uVar3;
  }
  else {
    uVar6 = param_1[2];
    uVar10 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 017076f0 to 01707713 has its CatchHandler @ 01707820 */
    FUN_01708d68(&local_270,param_1[3],uVar10,0x49,0x4f);
    uVar6 = FUN_01708f68(uVar6,local_268,local_260,uVar10);
    local_270 = puVar5 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar6;
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01707840  FUN_01707840  size=380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01707840(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    uVar2 = (*(uint *)(param_1[3] + 4) % 100) * 2;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39f9)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39fa)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
  }
  else {
    uVar5 = param_1[2];
    uVar9 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 017078a0 to 017078c3 has its CatchHandler @ 017079bc */
    FUN_01708d68(&local_270,param_1[3],uVar9,0x4d,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar9);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 017079dc  FUN_017079dc  size=380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017079dc(undefined8 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar4 = PTR_DAT_01997380;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) || (*(char *)(param_1 + 1) != '\0')) {
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    uVar2 = (*(uint *)param_1[3] % 100) * 2;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39f9)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
    puVar8 = (undefined8 *)param_1[2];
    lVar7 = puVar8[2];
    uVar6 = lVar7 + 1;
    if ((ulong)puVar8[3] < uVar6) {
      (**(code **)*puVar8)(puVar8);
      lVar7 = puVar8[2];
      uVar6 = lVar7 + 1;
    }
    uVar1 = (&DAT_003b39fa)[uVar2];
    puVar8[2] = uVar6;
    *(undefined1 *)(puVar8[1] + lVar7) = uVar1;
  }
  else {
    uVar5 = param_1[2];
    uVar9 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01707a3c to 01707a5f has its CatchHandler @ 01707b58 */
    FUN_01708d68(&local_270,param_1[3],uVar9,0x53,0x4f);
    uVar5 = FUN_01708f68(uVar5,local_268,local_260,uVar9);
    local_270 = puVar4 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar5;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01707b78  FUN_01707b78  size=1120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01707b78(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined1 **ppuVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined1 **ppuVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined1 uVar23;
  undefined1 **ppuVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined *local_270;
  undefined1 *local_268 [3];
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar6 = PTR_DAT_01997380;
  ppuVar24 = &local_270;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*(char *)(param_1 + 1) == '\0') {
    uVar7 = param_1[2];
    uVar22 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    local_268[2] = (undefined1 *)_UNK_00416128;
    local_268[1] = (undefined1 *)_DAT_00416120;
    uVar13 = 0;
    if (param_2 != 0) {
      uVar13 = 0x45;
    }
    local_268[0] = auStack_250;
                    /* try { // try from 01707f80 to 01707fa3 has its CatchHandler @ 01707fd8 */
    FUN_01708d68(&local_270,param_1[3],uVar22,99,uVar13);
    uVar7 = FUN_01708f68(uVar7,local_268[0],local_268[1],uVar22);
    local_270 = puVar6 + 0x10;
    if (local_268[0] != auStack_250) {
      free(local_268[0]);
    }
    param_1[2] = uVar7;
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_01707fd4;
  }
  else {
    FUN_01706664(param_1);
    puVar21 = (undefined8 *)param_1[2];
    lVar8 = puVar21[2];
    uVar11 = lVar8 + 1;
    if ((ulong)puVar21[3] < uVar11) {
      (**(code **)*puVar21)(puVar21);
      lVar8 = puVar21[2];
      uVar11 = lVar8 + 1;
    }
    uVar23 = 0x20;
    puVar21[2] = uVar11;
    *(undefined1 *)(puVar21[1] + lVar8) = 0x20;
    FUN_01706a44(param_1);
    puVar21 = (undefined8 *)param_1[2];
    lVar8 = puVar21[2];
    uVar11 = lVar8 + 1;
    if ((ulong)puVar21[3] < uVar11) {
      (**(code **)*puVar21)(puVar21);
      lVar8 = puVar21[2];
      uVar11 = lVar8 + 1;
    }
    puVar21[2] = uVar11;
    *(undefined1 *)(puVar21[1] + lVar8) = 0x20;
    uVar3 = *(uint *)(param_1[3] + 0xc) % 100;
    uVar2 = uVar3 * 2;
    if (9 < uVar3) {
      uVar23 = (&DAT_003b39f9)[uVar2];
    }
    puVar21 = (undefined8 *)param_1[2];
    lVar8 = puVar21[2];
    uVar11 = lVar8 + 1;
    if ((ulong)puVar21[3] < uVar11) {
      (**(code **)*puVar21)(puVar21);
      lVar8 = puVar21[2];
      uVar11 = lVar8 + 1;
    }
    puVar21[2] = uVar11;
    *(undefined1 *)(puVar21[1] + lVar8) = uVar23;
    puVar21 = (undefined8 *)param_1[2];
    lVar8 = puVar21[2];
    uVar11 = lVar8 + 1;
    if ((ulong)puVar21[3] < uVar11) {
      (**(code **)*puVar21)(puVar21);
      lVar8 = puVar21[2];
      uVar11 = lVar8 + 1;
    }
    uVar23 = (&DAT_003b39fa)[uVar2];
    puVar21[2] = uVar11;
    *(undefined1 *)(puVar21[1] + lVar8) = uVar23;
    puVar21 = (undefined8 *)param_1[2];
    lVar8 = puVar21[2];
    uVar11 = lVar8 + 1;
    if ((ulong)puVar21[3] < uVar11) {
      (**(code **)*puVar21)(puVar21);
      lVar8 = puVar21[2];
      uVar11 = lVar8 + 1;
    }
    puVar21[2] = uVar11;
    *(undefined1 *)(puVar21[1] + lVar8) = 0x20;
    puVar9 = (uint *)param_1[3];
    uVar11 = (ulong)(puVar9[2] | puVar9[1] << 0x18) | (ulong)*puVar9 << 0x30;
    uVar11 = uVar11 + (uVar11 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
    local_270 = (undefined *)
                (uVar11 * 0x100 & 0xf00000f00000f00 | uVar11 >> 4 & 0xf00000f00000f |
                0x30303a30303a3030);
    puVar21 = (undefined8 *)param_1[2];
    lVar8 = puVar21[2];
    do {
      uVar10 = puVar21[3];
      uVar11 = (long)local_268 - (long)ppuVar24;
      if (uVar10 < uVar11 + lVar8) {
        (**(code **)*puVar21)(puVar21);
        lVar8 = puVar21[2];
        uVar10 = puVar21[3];
      }
      uVar10 = uVar10 - lVar8;
      uVar1 = uVar10;
      if (uVar11 <= uVar10) {
        uVar1 = uVar11;
      }
      if (uVar1 != 0) {
        lVar14 = puVar21[1];
        puVar12 = (undefined1 *)(lVar14 + lVar8);
        ppuVar16 = ppuVar24;
        uVar17 = uVar1;
        if ((uVar1 < 8) ||
           ((puVar12 < (undefined1 *)((long)ppuVar24 + uVar1) &&
            (ppuVar24 < (undefined1 **)(lVar14 + lVar8 + uVar1))))) {
LAB_01707eb8:
          do {
            uVar17 = uVar17 - 1;
            *puVar12 = *(undefined1 *)ppuVar16;
            puVar12 = puVar12 + 1;
            ppuVar16 = (undefined1 **)((long)ppuVar16 + 1);
          } while (uVar17 != 0);
        }
        else if (uVar1 < 0x20) {
          uVar18 = 0;
LAB_01707e68:
          if (uVar10 <= uVar11) {
            uVar11 = uVar10;
          }
          uVar10 = uVar11 & 0xfffffffffffffff8;
          puVar12 = puVar12 + uVar10;
          lVar19 = uVar18 - uVar10;
          puVar15 = (undefined8 *)(lVar14 + lVar8 + uVar18);
          puVar20 = (undefined8 *)((long)ppuVar24 + uVar18);
          do {
            lVar19 = lVar19 + 8;
            *puVar15 = *puVar20;
            puVar15 = puVar15 + 1;
            puVar20 = puVar20 + 1;
          } while (lVar19 != 0);
          ppuVar16 = (undefined1 **)((long)ppuVar24 + uVar10);
          uVar17 = uVar1 - uVar10;
          if (uVar11 != uVar10) goto LAB_01707eb8;
        }
        else {
          uVar18 = uVar1 & 0xffffffffffffffe0;
          puVar15 = (undefined8 *)(lVar14 + lVar8 + 0x10);
          ppuVar16 = ppuVar24 + 2;
          uVar17 = uVar18;
          do {
            ppuVar5 = ppuVar16 + -1;
            puVar25 = ppuVar16[-2];
            puVar27 = ppuVar16[1];
            puVar26 = *ppuVar16;
            uVar17 = uVar17 - 0x20;
            ppuVar16 = ppuVar16 + 4;
            puVar15[-1] = *ppuVar5;
            puVar15[-2] = puVar25;
            puVar15[1] = puVar27;
            *puVar15 = puVar26;
            puVar15 = puVar15 + 4;
          } while (uVar17 != 0);
          if (uVar1 != uVar18) {
            if ((uVar1 & 0x18) == 0) {
              puVar12 = puVar12 + uVar18;
              ppuVar16 = (undefined1 **)((long)ppuVar24 + uVar18);
              uVar17 = uVar1 & 0x1f;
              goto LAB_01707eb8;
            }
            goto LAB_01707e68;
          }
        }
        lVar8 = puVar21[2];
      }
      ppuVar24 = (undefined1 **)((long)ppuVar24 + uVar1);
      lVar8 = lVar8 + uVar1;
      puVar21[2] = lVar8;
    } while (ppuVar24 != local_268);
    param_1[2] = puVar21;
    lVar8 = puVar21[2];
    uVar11 = lVar8 + 1;
    if ((ulong)puVar21[3] < uVar11) {
      (**(code **)*puVar21)(puVar21);
      lVar8 = puVar21[2];
      uVar11 = lVar8 + 1;
    }
    puVar21[2] = uVar11;
    *(undefined1 *)(puVar21[1] + lVar8) = 0x20;
    FUN_01708bc4(param_1,(long)*(int *)(param_1[3] + 0x14) + 0x76c);
    if (*(long *)(lVar4 + 0x28) != local_58) {
LAB_01707fd4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 01707ff8  FUN_01707ff8  size=716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01707ff8(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 **ppuVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined1 **ppuVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined1 **ppuVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined *local_270;
  undefined1 *local_268 [3];
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar5 = PTR_DAT_01997380;
  ppuVar20 = &local_270;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*(char *)(param_1 + 1) == '\0') {
    uVar2 = param_1[2];
    uVar19 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    local_268[2] = (undefined1 *)_UNK_00416128;
    local_268[1] = (undefined1 *)_DAT_00416120;
    uVar12 = 0;
    if (param_2 != 0) {
      uVar12 = 0x45;
    }
    local_268[0] = auStack_250;
                    /* try { // try from 01708250 to 01708273 has its CatchHandler @ 017082c4 */
    FUN_01708d68(&local_270,param_1[3],uVar19,0x78,uVar12);
    puVar18 = (undefined8 *)FUN_01708f68(uVar2,local_268[0],local_268[1],uVar19);
    local_270 = puVar5 + 0x10;
    if (local_268[0] != auStack_250) {
      free(local_268[0]);
    }
  }
  else {
    lVar6 = param_1[3];
    lVar9 = ((long)*(int *)(lVar6 + 0x14) + 0x76c) % 100;
    lVar11 = -lVar9;
    if (-1 < lVar9) {
      lVar11 = lVar9;
    }
    uVar7 = (ulong)(*(int *)(lVar6 + 0x10) + 1U | *(int *)(lVar6 + 0xc) << 0x18) | lVar11 << 0x30;
    uVar7 = uVar7 + (uVar7 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
    local_270 = (undefined *)
                (uVar7 * 0x100 & 0xf00000f00000f00 | uVar7 >> 4 & 0xf00000f00000f |
                0x30302f30302f3030);
    puVar18 = (undefined8 *)param_1[2];
    lVar11 = puVar18[2];
    do {
      uVar8 = puVar18[3];
      uVar7 = (long)local_268 - (long)ppuVar20;
      if (uVar8 < uVar7 + lVar11) {
        (**(code **)*puVar18)(puVar18);
        lVar11 = puVar18[2];
        uVar8 = puVar18[3];
      }
      uVar8 = uVar8 - lVar11;
      uVar1 = uVar8;
      if (uVar7 <= uVar8) {
        uVar1 = uVar7;
      }
      if (uVar1 != 0) {
        lVar6 = puVar18[1];
        puVar10 = (undefined1 *)(lVar6 + lVar11);
        ppuVar14 = ppuVar20;
        uVar15 = uVar1;
        if ((uVar1 < 8) ||
           ((puVar10 < (undefined1 *)((long)ppuVar20 + uVar1) &&
            (ppuVar20 < (undefined1 **)(lVar6 + lVar11 + uVar1))))) {
LAB_01708204:
          do {
            uVar15 = uVar15 - 1;
            *puVar10 = *(undefined1 *)ppuVar14;
            puVar10 = puVar10 + 1;
            ppuVar14 = (undefined1 **)((long)ppuVar14 + 1);
          } while (uVar15 != 0);
        }
        else if (uVar1 < 0x20) {
          uVar16 = 0;
LAB_017081b4:
          if (uVar8 <= uVar7) {
            uVar7 = uVar8;
          }
          uVar8 = uVar7 & 0xfffffffffffffff8;
          puVar10 = puVar10 + uVar8;
          lVar9 = uVar16 - uVar8;
          puVar13 = (undefined8 *)(lVar6 + lVar11 + uVar16);
          puVar17 = (undefined8 *)((long)ppuVar20 + uVar16);
          do {
            lVar9 = lVar9 + 8;
            *puVar13 = *puVar17;
            puVar13 = puVar13 + 1;
            puVar17 = puVar17 + 1;
          } while (lVar9 != 0);
          ppuVar14 = (undefined1 **)((long)ppuVar20 + uVar8);
          uVar15 = uVar1 - uVar8;
          if (uVar7 != uVar8) goto LAB_01708204;
        }
        else {
          uVar16 = uVar1 & 0xffffffffffffffe0;
          puVar13 = (undefined8 *)(lVar6 + lVar11 + 0x10);
          ppuVar14 = ppuVar20 + 2;
          uVar15 = uVar16;
          do {
            ppuVar4 = ppuVar14 + -1;
            puVar21 = ppuVar14[-2];
            puVar23 = ppuVar14[1];
            puVar22 = *ppuVar14;
            uVar15 = uVar15 - 0x20;
            ppuVar14 = ppuVar14 + 4;
            puVar13[-1] = *ppuVar4;
            puVar13[-2] = puVar21;
            puVar13[1] = puVar23;
            *puVar13 = puVar22;
            puVar13 = puVar13 + 4;
          } while (uVar15 != 0);
          if (uVar1 != uVar16) {
            if ((uVar1 & 0x18) == 0) {
              puVar10 = puVar10 + uVar16;
              ppuVar14 = (undefined1 **)((long)ppuVar20 + uVar16);
              uVar15 = uVar1 & 0x1f;
              goto LAB_01708204;
            }
            goto LAB_017081b4;
          }
        }
        lVar11 = puVar18[2];
      }
      ppuVar20 = (undefined1 **)((long)ppuVar20 + uVar1);
      lVar11 = lVar11 + uVar1;
      puVar18[2] = lVar11;
    } while (ppuVar20 != local_268);
  }
  param_1[2] = puVar18;
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 017082e4  FUN_017082e4  size=656

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_017082e4(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 **ppuVar4;
  undefined *puVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined4 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined1 **ppuVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined1 **ppuVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined *local_270;
  undefined1 *local_268 [3];
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar5 = PTR_DAT_01997380;
  ppuVar21 = &local_270;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*(char *)(param_1 + 1) == '\0') {
    uVar2 = param_1[2];
    uVar20 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    local_268[2] = (undefined1 *)_UNK_00416128;
    local_268[1] = (undefined1 *)_DAT_00416120;
    uVar11 = 0;
    if (param_2 != 0) {
      uVar11 = 0x45;
    }
    local_268[0] = auStack_250;
                    /* try { // try from 01708500 to 01708523 has its CatchHandler @ 01708574 */
    FUN_01708d68(&local_270,param_1[3],uVar20,0x58,uVar11);
    puVar19 = (undefined8 *)FUN_01708f68(uVar2,local_268[0],local_268[1],uVar20);
    local_270 = puVar5 + 0x10;
    if (local_268[0] != auStack_250) {
      free(local_268[0]);
    }
  }
  else {
    puVar6 = (uint *)param_1[3];
    uVar8 = (ulong)(puVar6[2] | puVar6[1] << 0x18) | (ulong)*puVar6 << 0x30;
    uVar8 = uVar8 + (uVar8 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
    local_270 = (undefined *)
                (uVar8 * 0x100 & 0xf00000f00000f00 | uVar8 >> 4 & 0xf00000f00000f |
                0x30303a30303a3030);
    puVar19 = (undefined8 *)param_1[2];
    lVar10 = puVar19[2];
    do {
      uVar7 = puVar19[3];
      uVar8 = (long)local_268 - (long)ppuVar21;
      if (uVar7 < uVar8 + lVar10) {
        (**(code **)*puVar19)(puVar19);
        lVar10 = puVar19[2];
        uVar7 = puVar19[3];
      }
      uVar7 = uVar7 - lVar10;
      uVar1 = uVar7;
      if (uVar8 <= uVar7) {
        uVar1 = uVar8;
      }
      if (uVar1 != 0) {
        lVar12 = puVar19[1];
        puVar9 = (undefined1 *)(lVar12 + lVar10);
        ppuVar14 = ppuVar21;
        uVar15 = uVar1;
        if ((uVar1 < 8) ||
           ((puVar9 < (undefined1 *)((long)ppuVar21 + uVar1) &&
            (ppuVar21 < (undefined1 **)(lVar12 + lVar10 + uVar1))))) {
LAB_017084b4:
          do {
            uVar15 = uVar15 - 1;
            *puVar9 = *(undefined1 *)ppuVar14;
            puVar9 = puVar9 + 1;
            ppuVar14 = (undefined1 **)((long)ppuVar14 + 1);
          } while (uVar15 != 0);
        }
        else if (uVar1 < 0x20) {
          uVar16 = 0;
LAB_01708464:
          if (uVar7 <= uVar8) {
            uVar8 = uVar7;
          }
          uVar7 = uVar8 & 0xfffffffffffffff8;
          puVar9 = puVar9 + uVar7;
          lVar17 = uVar16 - uVar7;
          puVar13 = (undefined8 *)(lVar12 + lVar10 + uVar16);
          puVar18 = (undefined8 *)((long)ppuVar21 + uVar16);
          do {
            lVar17 = lVar17 + 8;
            *puVar13 = *puVar18;
            puVar13 = puVar13 + 1;
            puVar18 = puVar18 + 1;
          } while (lVar17 != 0);
          ppuVar14 = (undefined1 **)((long)ppuVar21 + uVar7);
          uVar15 = uVar1 - uVar7;
          if (uVar8 != uVar7) goto LAB_017084b4;
        }
        else {
          uVar16 = uVar1 & 0xffffffffffffffe0;
          puVar13 = (undefined8 *)(lVar12 + lVar10 + 0x10);
          ppuVar14 = ppuVar21 + 2;
          uVar15 = uVar16;
          do {
            ppuVar4 = ppuVar14 + -1;
            puVar22 = ppuVar14[-2];
            puVar24 = ppuVar14[1];
            puVar23 = *ppuVar14;
            uVar15 = uVar15 - 0x20;
            ppuVar14 = ppuVar14 + 4;
            puVar13[-1] = *ppuVar4;
            puVar13[-2] = puVar22;
            puVar13[1] = puVar24;
            *puVar13 = puVar23;
            puVar13 = puVar13 + 4;
          } while (uVar15 != 0);
          if (uVar1 != uVar16) {
            if ((uVar1 & 0x18) == 0) {
              puVar9 = puVar9 + uVar16;
              ppuVar14 = (undefined1 **)((long)ppuVar21 + uVar16);
              uVar15 = uVar1 & 0x1f;
              goto LAB_017084b4;
            }
            goto LAB_01708464;
          }
        }
        lVar10 = puVar19[2];
      }
      ppuVar21 = (undefined1 **)((long)ppuVar21 + uVar1);
      lVar10 = lVar10 + uVar1;
      puVar19[2] = lVar10;
    } while (ppuVar21 != local_268);
  }
  param_1[2] = puVar19;
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01708594  FUN_01708594  size=748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01708594(undefined8 *param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  undefined1 **ppuVar5;
  undefined *puVar6;
  undefined8 uVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 **ppuVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined1 **ppuVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined *local_270;
  undefined1 *local_268 [3];
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar6 = PTR_DAT_01997380;
  ppuVar22 = &local_270;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*(char *)(param_1 + 1) == '\0') {
    uVar7 = param_1[2];
    uVar21 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    local_268[2] = (undefined1 *)_UNK_00416128;
    local_268[1] = (undefined1 *)_DAT_00416120;
    local_268[0] = auStack_250;
                    /* try { // try from 01708828 to 0170884b has its CatchHandler @ 01708880 */
    FUN_01708d68(&local_270,param_1[3],uVar21,0x72,0);
    uVar7 = FUN_01708f68(uVar7,local_268[0],local_268[1],uVar21);
    local_270 = puVar6 + 0x10;
    if (local_268[0] != auStack_250) {
      free(local_268[0]);
    }
    param_1[2] = uVar7;
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_0170887c;
  }
  else {
    puVar8 = (uint *)param_1[3];
    uVar3 = puVar8[2];
    if (0xb < (int)uVar3) {
      uVar3 = uVar3 - 0xc;
    }
    uVar1 = 0xc;
    if (uVar3 != 0) {
      uVar1 = uVar3;
    }
    uVar10 = (ulong)(uVar1 | puVar8[1] << 0x18) | (ulong)*puVar8 << 0x30;
    uVar10 = uVar10 + (uVar10 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
    local_270 = (undefined *)
                (uVar10 >> 4 & 0xf00000f00000f | uVar10 * 0x100 & 0xf00000f00000f00 |
                0x30303a30303a3030);
    puVar20 = (undefined8 *)param_1[2];
    lVar12 = puVar20[2];
    do {
      uVar9 = puVar20[3];
      uVar10 = (long)local_268 - (long)ppuVar22;
      if (uVar9 < uVar10 + lVar12) {
        (**(code **)*puVar20)(puVar20);
        lVar12 = puVar20[2];
        uVar9 = puVar20[3];
      }
      uVar9 = uVar9 - lVar12;
      uVar2 = uVar9;
      if (uVar10 <= uVar9) {
        uVar2 = uVar10;
      }
      if (uVar2 != 0) {
        lVar13 = puVar20[1];
        puVar11 = (undefined1 *)(lVar13 + lVar12);
        ppuVar15 = ppuVar22;
        uVar16 = uVar2;
        if ((uVar2 < 8) ||
           ((puVar11 < (undefined1 *)((long)ppuVar22 + uVar2) &&
            (ppuVar22 < (undefined1 **)(lVar13 + lVar12 + uVar2))))) {
LAB_01708778:
          do {
            uVar16 = uVar16 - 1;
            *puVar11 = *(undefined1 *)ppuVar15;
            puVar11 = puVar11 + 1;
            ppuVar15 = (undefined1 **)((long)ppuVar15 + 1);
          } while (uVar16 != 0);
        }
        else if (uVar2 < 0x20) {
          uVar17 = 0;
LAB_01708728:
          if (uVar9 <= uVar10) {
            uVar10 = uVar9;
          }
          uVar9 = uVar10 & 0xfffffffffffffff8;
          puVar11 = puVar11 + uVar9;
          lVar18 = uVar17 - uVar9;
          puVar14 = (undefined8 *)(lVar13 + lVar12 + uVar17);
          puVar19 = (undefined8 *)((long)ppuVar22 + uVar17);
          do {
            lVar18 = lVar18 + 8;
            *puVar14 = *puVar19;
            puVar14 = puVar14 + 1;
            puVar19 = puVar19 + 1;
          } while (lVar18 != 0);
          ppuVar15 = (undefined1 **)((long)ppuVar22 + uVar9);
          uVar16 = uVar2 - uVar9;
          if (uVar10 != uVar9) goto LAB_01708778;
        }
        else {
          uVar17 = uVar2 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)(lVar13 + lVar12 + 0x10);
          ppuVar15 = ppuVar22 + 2;
          uVar16 = uVar17;
          do {
            ppuVar5 = ppuVar15 + -1;
            puVar23 = ppuVar15[-2];
            puVar25 = ppuVar15[1];
            puVar24 = *ppuVar15;
            uVar16 = uVar16 - 0x20;
            ppuVar15 = ppuVar15 + 4;
            puVar14[-1] = *ppuVar5;
            puVar14[-2] = puVar23;
            puVar14[1] = puVar25;
            *puVar14 = puVar24;
            puVar14 = puVar14 + 4;
          } while (uVar16 != 0);
          if (uVar2 != uVar17) {
            if ((uVar2 & 0x18) == 0) {
              puVar11 = puVar11 + uVar17;
              ppuVar15 = (undefined1 **)((long)ppuVar22 + uVar17);
              uVar16 = uVar2 & 0x1f;
              goto LAB_01708778;
            }
            goto LAB_01708728;
          }
        }
        lVar12 = puVar20[2];
      }
      ppuVar22 = (undefined1 **)((long)ppuVar22 + uVar2);
      lVar12 = lVar12 + uVar2;
      puVar20[2] = lVar12;
    } while (ppuVar22 != local_268);
    param_1[2] = puVar20;
    lVar12 = puVar20[2];
    uVar10 = lVar12 + 1;
    if ((ulong)puVar20[3] < uVar10) {
      (**(code **)*puVar20)(puVar20);
      lVar12 = puVar20[2];
      uVar10 = lVar12 + 1;
    }
    puVar20[2] = uVar10;
    *(undefined1 *)(puVar20[1] + lVar12) = 0x20;
    FUN_01708a3c(param_1);
    if (*(long *)(lVar4 + 0x28) != local_58) {
LAB_0170887c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 017088a0  FUN_017088a0  size=412

void FUN_017088a0(long param_1)

{
  undefined1 uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  lVar4 = puVar5[2];
  uVar3 = lVar4 + 1;
  uVar2 = (*(uint *)(*(long *)(param_1 + 0x18) + 8) % 100) * 2;
  if ((ulong)puVar5[3] < uVar3) {
    (**(code **)*puVar5)(puVar5);
    lVar4 = puVar5[2];
    uVar3 = lVar4 + 1;
  }
  uVar1 = (&DAT_003b39f9)[uVar2];
  puVar5[2] = uVar3;
  *(undefined1 *)(puVar5[1] + lVar4) = uVar1;
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  lVar4 = puVar5[2];
  uVar3 = lVar4 + 1;
  if ((ulong)puVar5[3] < uVar3) {
    (**(code **)*puVar5)(puVar5);
    lVar4 = puVar5[2];
    uVar3 = lVar4 + 1;
  }
  uVar1 = (&DAT_003b39fa)[uVar2];
  puVar5[2] = uVar3;
  *(undefined1 *)(puVar5[1] + lVar4) = uVar1;
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  lVar4 = puVar5[2];
  uVar3 = lVar4 + 1;
  if ((ulong)puVar5[3] < uVar3) {
    (**(code **)*puVar5)(puVar5);
    lVar4 = puVar5[2];
    uVar3 = lVar4 + 1;
  }
  puVar5[2] = uVar3;
  *(undefined1 *)(puVar5[1] + lVar4) = 0x3a;
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  lVar4 = puVar5[2];
  uVar3 = lVar4 + 1;
  uVar2 = (*(uint *)(*(long *)(param_1 + 0x18) + 4) % 100) * 2;
  if ((ulong)puVar5[3] < uVar3) {
    (**(code **)*puVar5)(puVar5);
    lVar4 = puVar5[2];
    uVar3 = lVar4 + 1;
  }
  uVar1 = (&DAT_003b39f9)[uVar2];
  puVar5[2] = uVar3;
  *(undefined1 *)(puVar5[1] + lVar4) = uVar1;
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  lVar4 = puVar5[2];
  uVar3 = lVar4 + 1;
  if ((ulong)puVar5[3] < uVar3) {
    (**(code **)*puVar5)(puVar5);
    lVar4 = puVar5[2];
    uVar3 = lVar4 + 1;
  }
  uVar1 = (&DAT_003b39fa)[uVar2];
  puVar5[2] = uVar3;
  *(undefined1 *)(puVar5[1] + lVar4) = uVar1;
  return;
}


// ==== 01708a3c  FUN_01708a3c  size=360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01708a3c(undefined8 *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  puVar2 = PTR_DAT_01997380;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 1) == '\0') {
    uVar3 = param_1[2];
    uVar8 = *param_1;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    local_268 = auStack_250;
                    /* try { // try from 01708b4c to 01708b6f has its CatchHandler @ 01708ba4 */
    FUN_01708d68(&local_270,param_1[3],uVar8,0x70,0);
    uVar3 = FUN_01708f68(uVar3,local_268,local_260,uVar8);
    local_270 = puVar2 + 0x10;
    if (local_268 != auStack_250) {
      free(local_268);
    }
    param_1[2] = uVar3;
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_01708ba0;
  }
  else {
    puVar7 = (undefined8 *)param_1[2];
    lVar5 = puVar7[2];
    uVar4 = lVar5 + 1;
    uVar6 = 0x41;
    if (0xb < *(int *)(param_1[3] + 8)) {
      uVar6 = 0x50;
    }
    if ((ulong)puVar7[3] < uVar4) {
      (**(code **)*puVar7)(puVar7);
      lVar5 = puVar7[2];
      uVar4 = lVar5 + 1;
    }
    puVar7[2] = uVar4;
    *(undefined1 *)(puVar7[1] + lVar5) = uVar6;
    puVar7 = (undefined8 *)param_1[2];
    lVar5 = puVar7[2];
    uVar4 = lVar5 + 1;
    if ((ulong)puVar7[3] < uVar4) {
      (**(code **)*puVar7)(puVar7);
      lVar5 = puVar7[2];
      uVar4 = lVar5 + 1;
    }
    puVar7[2] = uVar4;
    *(undefined1 *)(puVar7[1] + lVar5) = 0x4d;
    if (*(long *)(lVar1 + 0x28) != local_58) {
LAB_01708ba0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 01708bc4  FUN_01708bc4  size=420

void FUN_01708bc4(long param_1,ulong param_2)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if (param_2 >> 4 < 0x271) {
    uVar1 = (uint)param_2 & 0xffff;
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    uVar4 = (ulong)uVar1 / 100 & 0xff;
    lVar5 = puVar6[2];
    uVar3 = ((int)uVar4 + (int)(uVar4 / 100) * -100) * 2;
    uVar4 = lVar5 + 1;
    if ((ulong)puVar6[3] < uVar4) {
      (**(code **)*puVar6)(puVar6);
      lVar5 = puVar6[2];
      uVar4 = lVar5 + 1;
    }
    uVar2 = (&DAT_003b39f9)[uVar3];
    puVar6[2] = uVar4;
    *(undefined1 *)(puVar6[1] + lVar5) = uVar2;
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    lVar5 = puVar6[2];
    uVar4 = lVar5 + 1;
    if ((ulong)puVar6[3] < uVar4) {
      (**(code **)*puVar6)(puVar6);
      lVar5 = puVar6[2];
      uVar4 = lVar5 + 1;
    }
    uVar2 = (&DAT_003b39fa)[uVar3];
    puVar6[2] = uVar4;
    *(undefined1 *)(puVar6[1] + lVar5) = uVar2;
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    lVar5 = puVar6[2];
    uVar1 = (((uint)param_2 + (uVar1 / 100) * -100 & 0xff) % 100) * 2;
    uVar4 = lVar5 + 1;
    if ((ulong)puVar6[3] < uVar4) {
      (**(code **)*puVar6)(puVar6);
      lVar5 = puVar6[2];
      uVar4 = lVar5 + 1;
    }
    uVar2 = (&DAT_003b39f9)[uVar1];
    puVar6[2] = uVar4;
    *(undefined1 *)(puVar6[1] + lVar5) = uVar2;
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    lVar5 = puVar6[2];
    uVar4 = lVar5 + 1;
    if ((ulong)puVar6[3] < uVar4) {
      (**(code **)*puVar6)(puVar6);
      lVar5 = puVar6[2];
      uVar4 = lVar5 + 1;
    }
    uVar2 = (&DAT_003b39fa)[uVar1];
    puVar6[2] = uVar4;
    *(undefined1 *)(puVar6[1] + lVar5) = uVar2;
    return;
  }
  FUN_01705e2c(param_1,param_2);
  return;
}


// ==== 01708d68  FUN_01708d68  size=420

void FUN_01708d68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined1 auStack_148 [8];
  undefined *local_140;
  undefined *apuStack_138 [4];
  undefined8 auStack_118 [13];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined *local_a0 [8];
  undefined8 local_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_48 [8];
  
  FUN_018f6ed4(local_a0);
  local_a0[0] = PTR_DAT_01997cc0 + 0x10;
  local_140 = PTR_DAT_01997cc8 + 0x18;
  apuStack_138[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 01708dcc to 01708dd7 has its CatchHandler @ 01708f2c */
  local_60 = param_1;
  FUN_018f68dc(apuStack_138,local_a0);
  local_b0 = 0;
  local_a8 = 0xffffffff;
  lVar2 = *(long *)(local_140 + -0x18);
  lVar1 = (long)apuStack_138 + lVar2 + -8;
                    /* try { // try from 01708df0 to 01708dfb has its CatchHandler @ 01708f24 */
  FUN_018f668c(auStack_148,lVar1);
                    /* try { // try from 01708dfc to 01708e2f has its CatchHandler @ 01708f44 */
  FUN_018f6604(auStack_48,lVar1,param_3);
  FUN_0190cce0(auStack_48);
  plVar3 = *(long **)((long)auStack_118 + lVar2);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x10))(plVar3,param_3);
    FUN_0190cccc(auStack_58,plVar3 + 1);
    FUN_0190cce8(plVar3 + 1,param_3);
    FUN_0190cce0(auStack_58);
  }
  FUN_0190cce0(auStack_148);
                    /* try { // try from 01708e5c to 01708e6b has its CatchHandler @ 01708f1c */
  plVar3 = (long *)FUN_0190cdc8(param_3,PTR_DAT_0199c050);
                    /* try { // try from 01708e88 to 01708e9b has its CatchHandler @ 01708f3c */
  lVar1 = (**(code **)(*plVar3 + 0x18))
                    (plVar3,*(undefined8 *)((long)auStack_118 + *(long *)(local_140 + -0x18)),
                     (long)apuStack_138 + *(long *)(local_140 + -0x18) + -8,0x20,param_2,param_4,
                     param_5);
  if (lVar1 != 0) {
    FUN_018f88b8(&local_140);
    FUN_018f6ec0(local_a0);
    return;
  }
  plVar3 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 01708ed8 to 01708ee3 has its CatchHandler @ 01708f0c */
  FUN_019114c0(plVar3,"failed to format time");
  *plVar3 = (long)(PTR_DAT_019a8180 + 0x10);
                    /* try { // try from 01708ef4 to 01708f0b has its CatchHandler @ 01708f3c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_019a8198,PTR_thunk_FUN_019237ac_019a81a0);
}


// ==== 01708f68  FUN_01708f68  size=1684

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_01708f68(undefined8 *param_1,undefined1 *param_2,long param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  long lVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  uint *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  undefined1 *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  uint local_188 [32];
  uint *local_108;
  undefined8 *local_100;
  undefined1 *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  undefined1 auStack_e0 [136];
  long local_58;
  
  puVar4 = PTR_DAT_019a8190;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (((*PTR_DAT_019a8188 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_019a8188), iVar5 != 0)) {
                    /* try { // try from 017095e0 to 017095e3 has its CatchHandler @ 017095fc */
    uVar8 = FUN_0190ca54();
    *(undefined8 *)puVar4 = uVar8;
    FUN_01921464(PTR_DAT_019a8188);
  }
  uVar6 = FUN_0190cdfc(param_4,*(undefined8 *)puVar4);
  if ((uVar6 & 1) == 0) {
    FUN_01709678(local_188,param_2,param_3,param_4);
    puVar4 = PTR_DAT_019a81c8;
    local_100 = (undefined8 *)(PTR_DAT_019a81c8 + 0x10);
    local_f8 = auStack_e0;
    uStack_e8 = _UNK_00414b98;
    local_f0 = _DAT_00414b90;
    if (local_188 != local_108) {
      puVar22 = local_188;
      do {
        uVar24 = *puVar22;
        if (uVar24 < 0x80) {
          uVar6 = local_f0 + 1;
          uVar10 = local_f0;
          if (uStack_e8 < uVar6) {
                    /* try { // try from 017091b0 to 017091b7 has its CatchHandler @ 01709648 */
            (*(code *)*local_100)(&local_100);
            uVar6 = local_f0 + 1;
            uVar10 = local_f0;
          }
        }
        else if (uVar24 < 0x800) {
          uVar10 = local_f0 + 1;
          if (uStack_e8 < uVar10) {
                    /* try { // try from 017091e8 to 017091ef has its CatchHandler @ 01709644 */
            (*(code *)*local_100)(&local_100);
            uVar10 = local_f0 + 1;
          }
          local_f8[local_f0] = (byte)(uVar24 >> 6) | 0xc0;
          uVar24 = uVar24 & 0x3f | 0xffffff80;
          uVar6 = uVar10 + 1;
          if (uStack_e8 < uVar6) {
                    /* try { // try from 0170922c to 01709233 has its CatchHandler @ 01709640 */
            local_f0 = uVar10;
            (*(code *)*local_100)(&local_100);
            goto LAB_017093dc;
          }
        }
        else if ((uVar24 >> 0xb < 0x1b) || ((uVar24 & 0xffffe000) == 0xe000)) {
          uVar6 = local_f0 + 1;
          if (uStack_e8 < uVar6) {
                    /* try { // try from 01709354 to 0170935b has its CatchHandler @ 01709618 */
            (*(code *)*local_100)(&local_100);
            uVar6 = local_f0 + 1;
          }
          local_f8[local_f0] = (byte)(uVar24 >> 0xc) | 0xe0;
          uVar10 = uVar6 + 1;
          local_f0 = uVar6;
          if (uStack_e8 < uVar10) {
                    /* try { // try from 01709390 to 01709397 has its CatchHandler @ 01709614 */
            (*(code *)*local_100)(&local_100);
            uVar10 = local_f0 + 1;
          }
          local_f8[local_f0] = (byte)(uVar24 >> 6) & 0x3f | 0x80;
          uVar24 = uVar24 & 0x3f | 0xffffff80;
          uVar6 = uVar10 + 1;
          if (uStack_e8 < uVar6) {
                    /* try { // try from 017093d4 to 017093db has its CatchHandler @ 01709610 */
            local_f0 = uVar10;
            (*(code *)*local_100)(&local_100);
            goto LAB_017093dc;
          }
        }
        else {
          if (uVar24 - 0x10000 >> 0x14 != 0) {
            plVar7 = (long *)FUN_01920e78(0x10);
                    /* try { // try from 0170959c to 017095a7 has its CatchHandler @ 01709630 */
            FUN_019114c0(plVar7,"failed to format time");
            *plVar7 = (long)(PTR_DAT_019a8180 + 0x10);
                    /* try { // try from 017095b8 to 017095cf has its CatchHandler @ 0170962c */
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(plVar7,PTR_DAT_019a8198,PTR_thunk_FUN_019237ac_019a81a0);
          }
          uVar6 = local_f0 + 1;
          if (uStack_e8 < uVar6) {
                    /* try { // try from 01709274 to 0170927b has its CatchHandler @ 01709628 */
            (*(code *)*local_100)(&local_100);
            uVar6 = local_f0 + 1;
          }
          local_f8[local_f0] = (byte)(uVar24 >> 0x12) | 0xf0;
          uVar9 = uVar6 + 1;
          local_f0 = uVar6;
          if (uStack_e8 < uVar9) {
                    /* try { // try from 017092b0 to 017092b7 has its CatchHandler @ 01709624 */
            (*(code *)*local_100)(&local_100);
            uVar9 = local_f0 + 1;
          }
          local_f8[local_f0] = (byte)(uVar24 >> 0xc) & 0x3f | 0x80;
          uVar10 = uVar9 + 1;
          local_f0 = uVar9;
          if (uStack_e8 < uVar10) {
                    /* try { // try from 017092ec to 017092f3 has its CatchHandler @ 01709620 */
            (*(code *)*local_100)(&local_100);
            uVar10 = local_f0 + 1;
          }
          local_f8[local_f0] = (byte)(uVar24 >> 6) & 0x3f | 0x80;
          uVar24 = uVar24 & 0x3f | 0xffffff80;
          uVar6 = uVar10 + 1;
          if (uStack_e8 < uVar6) {
                    /* try { // try from 01709330 to 01709337 has its CatchHandler @ 0170961c */
            local_f0 = uVar10;
            (*(code *)*local_100)(&local_100);
LAB_017093dc:
            uVar6 = local_f0 + 1;
            uVar10 = local_f0;
          }
        }
        puVar21 = local_f8;
        local_f0 = uVar6;
        puVar22 = puVar22 + 1;
        local_f8[uVar10] = (char)uVar24;
      } while (puVar22 != local_108);
      if (uVar6 != 0) {
        lVar13 = param_1[2];
        puVar11 = local_f8 + uVar6;
        puVar23 = local_f8;
        do {
          puVar12 = (undefined1 *)param_1[3];
          puVar25 = puVar11 + -(long)puVar23;
          if (puVar12 < puVar25 + lVar13) {
                    /* try { // try from 01709434 to 0170943b has its CatchHandler @ 0170964c */
            (**(code **)*param_1)(param_1);
            lVar13 = param_1[2];
            puVar12 = (undefined1 *)param_1[3];
          }
          puVar12 = puVar12 + -lVar13;
          puVar18 = puVar12;
          if (puVar25 <= puVar12) {
            puVar18 = puVar25;
          }
          if (puVar18 != (undefined1 *)0x0) {
            lVar15 = param_1[1];
            puVar25 = (undefined1 *)(lVar13 + lVar15);
            puVar20 = puVar23;
            puVar17 = puVar18;
            if ((puVar18 < (undefined1 *)0x8) ||
               ((puVar25 < puVar23 + (long)puVar18 && (puVar23 < puVar18 + lVar13 + lVar15)))) {
LAB_01709530:
              do {
                puVar17 = puVar17 + -1;
                *puVar25 = *puVar20;
                puVar25 = puVar25 + 1;
                puVar20 = puVar20 + 1;
              } while (puVar17 != (undefined1 *)0x0);
            }
            else if (puVar18 < (undefined1 *)0x20) {
              puVar20 = (undefined1 *)0x0;
LAB_017094dc:
              puVar1 = puVar21 + (uVar6 - (long)puVar23);
              if (puVar12 <= puVar21 + (uVar6 - (long)puVar23)) {
                puVar1 = puVar12;
              }
              puVar12 = (undefined1 *)((ulong)puVar1 & 0xfffffffffffffff8);
              puVar25 = puVar25 + (long)puVar12;
              lVar19 = (long)puVar20 - (long)puVar12;
              puVar14 = (undefined8 *)(puVar23 + (long)puVar20);
              puVar16 = (undefined8 *)(puVar20 + lVar13 + lVar15);
              do {
                lVar19 = lVar19 + 8;
                *puVar16 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar16 = puVar16 + 1;
              } while (lVar19 != 0);
              puVar20 = puVar23 + (long)puVar12;
              puVar17 = puVar18 + -(long)puVar12;
              if (puVar1 != puVar12) goto LAB_01709530;
            }
            else {
              puVar20 = (undefined1 *)((ulong)puVar18 & 0xffffffffffffffe0);
              puVar14 = (undefined8 *)(lVar13 + lVar15 + 0x10);
              puVar16 = (undefined8 *)(puVar23 + 0x10);
              puVar17 = puVar20;
              do {
                puVar3 = puVar16 + -1;
                uVar8 = puVar16[-2];
                uVar27 = puVar16[1];
                uVar26 = *puVar16;
                puVar17 = puVar17 + -0x20;
                puVar16 = puVar16 + 4;
                puVar14[-1] = *puVar3;
                puVar14[-2] = uVar8;
                puVar14[1] = uVar27;
                *puVar14 = uVar26;
                puVar14 = puVar14 + 4;
              } while (puVar17 != (undefined1 *)0x0);
              if (puVar18 != puVar20) {
                if (((ulong)puVar18 & 0x18) == 0) {
                  puVar25 = puVar25 + (long)puVar20;
                  puVar20 = puVar23 + (long)puVar20;
                  puVar17 = (undefined1 *)((ulong)puVar18 & 0x1f);
                  goto LAB_01709530;
                }
                goto LAB_017094dc;
              }
            }
            lVar13 = param_1[2];
          }
          puVar23 = puVar23 + (long)puVar18;
          lVar13 = lVar13 + (long)puVar18;
          param_1[2] = lVar13;
        } while (puVar23 != puVar11);
      }
      local_100 = (undefined8 *)(puVar4 + 0x10);
      if (local_f8 != auStack_e0) {
        free(local_f8);
      }
    }
  }
  else if (param_3 != 0) {
    lVar13 = param_1[2];
    puVar21 = param_2;
    do {
      puVar11 = (undefined1 *)param_1[3];
      puVar23 = param_2 + param_3 + -(long)puVar21;
      if (puVar11 < puVar23 + lVar13) {
        (**(code **)*param_1)(param_1);
        lVar13 = param_1[2];
        puVar11 = (undefined1 *)param_1[3];
      }
      puVar11 = puVar11 + -lVar13;
      puVar12 = puVar11;
      if (puVar23 <= puVar11) {
        puVar12 = puVar23;
      }
      if (puVar12 != (undefined1 *)0x0) {
        lVar15 = param_1[1];
        puVar23 = (undefined1 *)(lVar13 + lVar15);
        puVar18 = puVar21;
        puVar25 = puVar12;
        if ((puVar12 < (undefined1 *)0x8) ||
           ((puVar23 < puVar21 + (long)puVar12 && (puVar21 < puVar12 + lVar13 + lVar15)))) {
LAB_01709108:
          do {
            puVar25 = puVar25 + -1;
            *puVar23 = *puVar18;
            puVar23 = puVar23 + 1;
            puVar18 = puVar18 + 1;
          } while (puVar25 != (undefined1 *)0x0);
        }
        else if (puVar12 < (undefined1 *)0x20) {
          puVar18 = (undefined1 *)0x0;
LAB_017090b4:
          puVar17 = param_2 + (param_3 - (long)puVar21);
          if (puVar11 <= param_2 + (param_3 - (long)puVar21)) {
            puVar17 = puVar11;
          }
          puVar11 = (undefined1 *)((ulong)puVar17 & 0xfffffffffffffff8);
          puVar23 = puVar23 + (long)puVar11;
          lVar19 = (long)puVar18 - (long)puVar11;
          puVar14 = (undefined8 *)(puVar21 + (long)puVar18);
          puVar16 = (undefined8 *)(puVar18 + lVar13 + lVar15);
          do {
            lVar19 = lVar19 + 8;
            *puVar16 = *puVar14;
            puVar14 = puVar14 + 1;
            puVar16 = puVar16 + 1;
          } while (lVar19 != 0);
          puVar18 = puVar21 + (long)puVar11;
          puVar25 = puVar12 + -(long)puVar11;
          if (puVar17 != puVar11) goto LAB_01709108;
        }
        else {
          puVar18 = (undefined1 *)((ulong)puVar12 & 0xffffffffffffffe0);
          puVar14 = (undefined8 *)(lVar13 + lVar15 + 0x10);
          puVar16 = (undefined8 *)(puVar21 + 0x10);
          puVar25 = puVar18;
          do {
            puVar3 = puVar16 + -1;
            uVar8 = puVar16[-2];
            uVar27 = puVar16[1];
            uVar26 = *puVar16;
            puVar25 = puVar25 + -0x20;
            puVar16 = puVar16 + 4;
            puVar14[-1] = *puVar3;
            puVar14[-2] = uVar8;
            puVar14[1] = uVar27;
            *puVar14 = uVar26;
            puVar14 = puVar14 + 4;
          } while (puVar25 != (undefined1 *)0x0);
          if (puVar12 != puVar18) {
            if (((ulong)puVar12 & 0x18) == 0) {
              puVar23 = puVar23 + (long)puVar18;
              puVar18 = puVar21 + (long)puVar18;
              puVar25 = (undefined1 *)((ulong)puVar12 & 0x1f);
              goto LAB_01709108;
            }
            goto LAB_017090b4;
          }
        }
        lVar13 = param_1[2];
      }
      puVar21 = puVar21 + (long)puVar12;
      lVar13 = lVar13 + (long)puVar12;
      param_1[2] = lVar13;
    } while (puVar21 != param_2 + param_3);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 01709678  FUN_01709678  size=152

void FUN_01709678(long param_1,long param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  
  plVar2 = (long *)FUN_0190cdc8(param_4,PTR_DAT_019a81d0);
  local_30 = 0;
  uStack_28 = 0;
  iVar1 = (**(code **)(*plVar2 + 0x20))
                    (plVar2,&uStack_28,param_2,param_2 + param_3,&local_30,param_1,param_1 + 0x80,
                     param_1 + 0x80);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 017096ec to 017096f7 has its CatchHandler @ 01709710 */
  FUN_01703bd0(uVar3,"failed to format time");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_019a8198,PTR_thunk_FUN_019237ac_019a81a0);
}


// ==== 01709724  FUN_01709724  size=532

int FUN_01709724(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = *(long *)(param_1 + 0x18);
  lVar6 = (long)*(int *)(lVar5 + 0x14);
  iVar3 = 7;
  if (*(int *)(lVar5 + 0x18) != 0) {
    iVar3 = *(int *)(lVar5 + 0x18);
  }
  iVar3 = (*(int *)(lVar5 + 0x1c) - iVar3) + 0xb;
  lVar5 = lVar6 + 0x76b;
  if (iVar3 < 7) {
    lVar1 = lVar6 + 0x76a;
    lVar2 = lVar6 + 0x76e;
    if (-1 < lVar5) {
      lVar2 = lVar5;
    }
    lVar8 = SUB168(SEXT816(lVar5) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar5;
    lVar6 = lVar6 + 0x76d;
    if (-1 < lVar1) {
      lVar6 = lVar1;
    }
    lVar7 = SUB168(SEXT816(lVar1) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar1;
    iVar3 = 0x34;
    if ((lVar1 + (lVar6 >> 2) + ((lVar7 >> 6) - (lVar7 >> 0x3f)) + lVar1 / 400) % 7 == 3 ||
        (lVar5 + (lVar2 >> 2) + ((lVar8 >> 6) - (lVar8 >> 0x3f)) + lVar5 / 400) % 7 == 4) {
      iVar3 = 0x35;
    }
    return iVar3;
  }
  lVar1 = lVar6 + 0x76c;
  lVar2 = lVar6 + 0x76f;
  if (-1 < lVar1) {
    lVar2 = lVar1;
  }
  lVar7 = SUB168(SEXT816(lVar1) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar1;
  lVar8 = SUB168(SEXT816(lVar5) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar5;
  lVar6 = lVar6 + 0x76e;
  if (-1 < lVar5) {
    lVar6 = lVar5;
  }
  iVar3 = iVar3 / 7;
  iVar4 = 0x34;
  if ((lVar5 + (lVar6 >> 2) + ((lVar8 >> 6) - (lVar8 >> 0x3f)) + lVar5 / 400) % 7 == 3 ||
      (lVar1 + (lVar2 >> 2) + ((lVar7 >> 6) - (lVar7 >> 0x3f)) + lVar1 / 400) % 7 == 4) {
    iVar4 = 0x35;
  }
  if (iVar4 < iVar3) {
    iVar3 = 1;
  }
  return iVar3;
}


// ==== 01709938  FUN_01709938  size=544

void FUN_01709938(long param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  lVar3 = puVar6[2];
  uVar2 = lVar3 + 1;
  if ((long)param_2 < 0) {
    if ((ulong)puVar6[3] < uVar2) {
      (**(code **)*puVar6)(puVar6);
      lVar3 = puVar6[2];
      uVar2 = lVar3 + 1;
    }
    lVar4 = puVar6[1];
    uVar5 = 0x2d;
    puVar6[2] = uVar2;
    param_2 = -param_2;
  }
  else {
    if ((ulong)puVar6[3] < uVar2) {
      (**(code **)*puVar6)(puVar6);
      lVar3 = puVar6[2];
      uVar2 = lVar3 + 1;
    }
    lVar4 = puVar6[1];
    uVar5 = 0x2b;
    puVar6[2] = uVar2;
  }
  *(undefined1 *)(lVar4 + lVar3) = uVar5;
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  lVar3 = puVar6[2];
  uVar1 = ((int)((param_2 >> 4) / 0xe1) + (int)(((param_2 >> 4) / 0xe1 & 0xffffffff) / 100) * -100)
          * 2;
  uVar2 = lVar3 + 1;
  if ((ulong)puVar6[3] < uVar2) {
    (**(code **)*puVar6)(puVar6);
    lVar3 = puVar6[2];
    uVar2 = lVar3 + 1;
  }
  uVar5 = (&DAT_003b39f9)[uVar1];
  puVar6[2] = uVar2;
  *(undefined1 *)(puVar6[1] + lVar3) = uVar5;
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  lVar3 = puVar6[2];
  uVar2 = lVar3 + 1;
  if ((ulong)puVar6[3] < uVar2) {
    (**(code **)*puVar6)(puVar6);
    lVar3 = puVar6[2];
    uVar2 = lVar3 + 1;
  }
  uVar5 = (&DAT_003b39fa)[uVar1];
  puVar6[2] = uVar2;
  *(undefined1 *)(puVar6[1] + lVar3) = uVar5;
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  lVar3 = puVar6[2];
  uVar1 = (((int)(param_2 / 0x3c) + ((uint)((param_2 / 0x3c) / 0x3c) & 0x7ffffff) * -0x3c & 0xff) %
          100) * 2;
  uVar2 = lVar3 + 1;
  if ((ulong)puVar6[3] < uVar2) {
    (**(code **)*puVar6)(puVar6);
    lVar3 = puVar6[2];
    uVar2 = lVar3 + 1;
  }
  uVar5 = (&DAT_003b39f9)[uVar1];
  puVar6[2] = uVar2;
  *(undefined1 *)(puVar6[1] + lVar3) = uVar5;
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  lVar3 = puVar6[2];
  uVar2 = lVar3 + 1;
  if ((ulong)puVar6[3] < uVar2) {
    (**(code **)*puVar6)(puVar6);
    lVar3 = puVar6[2];
    uVar2 = lVar3 + 1;
  }
  uVar5 = (&DAT_003b39fa)[uVar1];
  puVar6[2] = uVar2;
  *(undefined1 *)(puVar6[1] + lVar3) = uVar5;
  return;
}


// ==== 01709b58  FUN_01709b58  size=140

undefined8 FUN_01709b58(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    return 0;
  }
  if (DAT_01a4a890 == 0) {
    lVar2 = FUN_01920e78(0);
    FUN_019211d8();
    lVar4 = *(long *)(lVar2 + -0x80);
    FUN_01920f54(lVar2);
    DAT_01a4a890 = -1;
    iVar1 = 1;
    if (lVar4 != 1) goto LAB_01709bcc;
  }
  else {
    iVar1 = DAT_01a4a890;
    if (DAT_01a4a890 < 1) {
LAB_01709bcc:
      lVar2 = -0x70;
      goto LAB_01709bd0;
    }
  }
  DAT_01a4a890 = iVar1;
  lVar2 = -0x78;
LAB_01709bd0:
  return *(undefined8 *)(lVar3 + lVar2);
}


// ==== 01709be4  FUN_01709be4  size=180

long FUN_01709be4(long *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_38;
  
  lVar4 = *param_1;
  if (lVar4 == 0) {
    return 0;
  }
  local_38 = lVar4;
  if (DAT_01a4a890 == 0) {
    lVar3 = FUN_01920e78(0);
    FUN_019211d8();
    lVar5 = *(long *)(lVar3 + -0x80);
    FUN_01920f54(lVar3);
    DAT_01a4a890 = -1;
    iVar1 = 1;
    if (lVar5 != 1) goto LAB_01709c54;
  }
  else {
    iVar1 = DAT_01a4a890;
    if (DAT_01a4a890 < 1) {
LAB_01709c54:
      lVar3 = -0x70;
      lVar5 = local_38;
      goto joined_r0x01709c58;
    }
  }
  DAT_01a4a890 = iVar1;
  lVar3 = -0x78;
  lVar5 = local_38;
joined_r0x01709c58:
  local_38 = lVar4;
                    /* try { // try from 01709c68 to 01709c73 has its CatchHandler @ 01709c98 */
  if ((param_2 != (long *)0x0) &&
     (local_38 = lVar5,
     uVar2 = (**(code **)(*param_2 + 0x20))(param_2,*(undefined8 *)(lVar4 + lVar3),&local_38),
     (uVar2 & 1) == 0)) {
    local_38 = 0;
  }
  return local_38;
}


// ==== 0170a14c  _INIT_1010  size=120

void _INIT_1010(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a81d8 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a81d8), iVar1 != 0)) {
                    /* try { // try from 0170a188 to 0170a18b has its CatchHandler @ 0170a1c4 */
    auVar5 = FUN_01729270();
    lVar3 = auVar5._8_8_;
    if (auVar5._0_8_ != 0) {
      lVar4 = auVar5._0_8_ << 5;
      do {
                    /* try { // try from 0170a198 to 0170a1a3 has its CatchHandler @ 0170a1c8 */
        FUN_01773558(uVar2,lVar3);
        lVar4 = lVar4 + -0x20;
        lVar3 = lVar3 + 0x20;
      } while (lVar4 != 0);
    }
    FUN_01921464(PTR_DAT_019a81d8);
    return;
  }
  return;
}


// ==== 0171c844  _INIT_1011  size=64

void _INIT_1011(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a81e0;
  if ((*PTR_DAT_019a81e0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a81e8);
    puVar2 = PTR_DAT_019a81f0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0171c884  FUN_0171c884  size=212

void FUN_0171c884(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined **local_70 [4];
  long *local_50;
  long local_38;
  
  local_50 = (long *)local_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = (long)(PTR_DAT_01997288 + 0x10);
  local_70[0] = &PTR_FUN_01987250;
                    /* try { // try from 0171c8cc to 0171c8d7 has its CatchHandler @ 0171c978 */
  FUN_01735864(param_1 + 2,local_70);
  if (local_70 == (undefined ***)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0171c900;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_0171c900:
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
                    /* try { // try from 0171c908 to 0171c90f has its CatchHandler @ 0171c958 */
  puVar2 = (undefined8 *)FUN_0068b3fc(0x70);
  param_1[0xc] = (long)(puVar2 + 0xe);
  puVar2[0xb] = 0;
  puVar2[10] = 0;
  puVar2[0xd] = 0;
  puVar2[0xc] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  param_1[10] = (long)puVar2;
  param_1[0xb] = (long)(puVar2 + 0xe);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0171c9a0  FUN_0171c9a0  size=200

void FUN_0171c9a0(long param_1,long *param_2,uint param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  char *local_30;
  ulong uStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  uStack_28 = (ulong)param_3;
  if (6 < param_3) {
    local_30 = "purposeNum";
    local_20 = "kNumPurposes";
    uStack_18 = 7;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("purposeNum < kNumPurposes",&local_30,&DAT_0040e0d9,0);
  }
  plVar1 = (long *)(*(long *)(param_1 + 0x50) + uStack_28 * 0x10);
  if (*plVar1 == 0) {
    lVar3 = *param_2;
    lVar2 = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    plVar4 = (long *)plVar1[1];
    *plVar1 = lVar3;
    plVar1[1] = lVar2;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"algorithms_[purposeNum] == nullptr",&DAT_0040e0d9,0);
}


// ==== 0171cc80  FUN_0171cc80  size=32

void FUN_0171cc80(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01987250;
  return;
}


// ==== 0171cca0  FUN_0171cca0  size=16

void FUN_0171cca0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01987250;
  return;
}


// ==== 0171ccb0  FUN_0171ccb0  size=60

void FUN_0171ccb0(undefined8 param_1,undefined8 *param_2)

{
  if (2 < (*(uint *)(PTR_PTR_019a81e8 + 0x10) & 0xf)) {
    FUN_0069cf20(PTR_PTR_019a81e8,3,"{}",2,*param_2,param_2[1]);
    return;
  }
  return;
}


// ==== 0171ccec  FUN_0171ccec  size=72

long FUN_0171ccec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN15visioninterface2v229ExposureControlCapabilityImplC1EvE3$_0")
     && (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN15visioninterface2v229ExposureControlCapabilityImplC1EvE3$_0"),
        iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0171cd34  FUN_0171cd34  size=12

undefined ** FUN_0171cd34(void)

{
  return &PTR_PTR_019872b0;
}


