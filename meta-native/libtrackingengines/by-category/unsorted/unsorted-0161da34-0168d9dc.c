// unsorted part 22 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0161da34  FUN_0161da34  [none]
//   0161e07c  _INIT_935  [symbol]
//   01620b64  _INIT_936  [symbol]
//   01620f88  FUN_01620f88  [none]
//   016217a8  _INIT_937  [symbol]
//   016219c4  FUN_016219c4  [none]
//   016219ec  _INIT_938  [symbol]
//   0162f6cc  FUN_0162f6cc  [none]
//   0162f6d4  FUN_0162f6d4  [none]
//   0162f6d8  FUN_0162f6d8  [none]
//   0162f6f4  _INIT_945  [symbol]
//   01637e68  _INIT_948  [symbol]
//   01639c00  FUN_01639c00  [none]
//   01639ce0  FUN_01639ce0  [none]
//   01639f78  _INIT_949  [symbol]
//   0163acc0  _INIT_950  [symbol]
//   0163b04c  FUN_0163b04c  [none]
//   0163b758  FUN_0163b758  [none]
//   0163b998  FUN_0163b998  [none]
//   0163bc38  FUN_0163bc38  [none]
//   0163be40  FUN_0163be40  [none]
//   0163bf7c  FUN_0163bf7c  [none]
//   0163c078  FUN_0163c078  [none]
//   0163c178  FUN_0163c178  [none]
//   0163c400  FUN_0163c400  [none]
//   0163c4bc  FUN_0163c4bc  [none]
//   0163d290  FUN_0163d290  [none]
//   0163d2a0  FUN_0163d2a0  [none]
//   0163d2c4  FUN_0163d2c4  [none]
//   01656580  FUN_01656580  [none]
//   01665a58  FUN_01665a58  [none]
//   016668b4  FUN_016668b4  [none]
//   01666a20  FUN_01666a20  [none]
//   01666b74  FUN_01666b74  [none]
//   01666ba4  FUN_01666ba4  [none]
//   01667bd0  FUN_01667bd0  [none]
//   0166814c  FUN_0166814c  [none]
//   01668f34  FUN_01668f34  [none]
//   0166b704  FUN_0166b704  [none]
//   0166b718  FUN_0166b718  [none]
//   0166b740  FUN_0166b740  [none]
//   0166b7dc  FUN_0166b7dc  [none]
//   0166b8cc  FUN_0166b8cc  [none]
//   0166b938  FUN_0166b938  [none]
//   016713dc  FUN_016713dc  [none]
//   016713f0  FUN_016713f0  [none]
//   01671d64  _INIT_953  [symbol]
//   016723c4  _INIT_954  [symbol]
//   01675024  FUN_01675024  [none]
//   01675884  FUN_01675884  [none]
//   0167ab50  _INIT_957  [symbol]
//   0167ab90  FUN_0167ab90  [none]
//   0167cd80  _INIT_959  [symbol]
//   0167e6fc  FUN_0167e6fc  [none]
//   0167e898  FUN_0167e898  [none]
//   0168b194  FUN_0168b194  [none]
//   0168b1a8  FUN_0168b1a8  [none]
//   0168b698  FUN_0168b698  [none]
//   0168b6ac  FUN_0168b6ac  [none]
//   0168bb68  FUN_0168bb68  [none]
//   0168bb7c  FUN_0168bb7c  [none]
//   0168c884  FUN_0168c884  [none]
//   0168c898  FUN_0168c898  [none]
//   0168d214  _INIT_961  [symbol]
//   0168d428  FUN_0168d428  [none]
//   0168d944  FUN_0168d944  [none]
//   0168d9dc  FUN_0168d9dc  [none]

// ==== 0161da34  FUN_0161da34  size=432

void FUN_0161da34(undefined8 *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  size_t sVar2;
  long lVar3;
  ulong uVar4;
  char *__s;
  long lVar5;
  long *plVar6;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 0161da8c to 0161da97 has its CatchHandler @ 0161dc08 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 0161dab0 to 0161dabb has its CatchHandler @ 0161dbec */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 0161dac4 to 0161dacf has its CatchHandler @ 0161dbe4 */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 0161dad0 to 0161db03 has its CatchHandler @ 0161dbf0 */
    FUN_018f6604(auStack_38,lVar3,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar6 = *(long **)((long)local_108 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_140);
      FUN_0190cccc(auStack_40,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
  if (*param_2 < 8) {
    __s = *(char **)(&DAT_01980e28 + (long)(int)*param_2 * 8);
  }
  else {
    __s = (char *)0x0;
  }
  sVar2 = strlen(__s);
                    /* try { // try from 0161db64 to 0161dbaf has its CatchHandler @ 0161dc18 */
  FUN_01910e40(&local_130,__s,sVar2);
  lVar3 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar3 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar3 + -8,*(undefined4 *)((long)auStack_110 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 0161e07c  _INIT_935  size=1612

void _INIT_935(void)

{
  int iVar1;
  undefined8 uVar2;
  byte local_28;
  undefined4 local_27;
  char cStack_23;
  char cStack_22;
  char cStack_21;
  char cStack_20;
  char acStack_1f [5];
  undefined1 local_1a;
  void *local_18;
  
  DAT_01a3e0d0 = 0;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a6c38 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a6c38), iVar1 != 0)) {
    local_28 = 0x1a;
    local_27 = (undefined4)s_do_not_change_003a35f1._0_5_;
    cStack_23 = SUB51(s_do_not_change_003a35f1._0_5_,4);
    cStack_22 = (char)s_do_not_change_003a35f1._5_3_;
    cStack_21 = SUB31(s_do_not_change_003a35f1._5_3_,1);
    cStack_20 = SUB31(s_do_not_change_003a35f1._5_3_,2);
    acStack_1f[0] = s_do_not_change_003a35f1[8];
    acStack_1f[1] = s_do_not_change_003a35f1[9];
    acStack_1f[2] = s_do_not_change_003a35f1[10];
    acStack_1f[3] = s_do_not_change_003a35f1[0xb];
    acStack_1f[4] = s_do_not_change_003a35f1[0xc];
    local_1a = 0;
                    /* try { // try from 0161e244 to 0161e267 has its CatchHandler @ 0161e7a8 */
    FUN_0068f828(PTR_DAT_019a6c40,0x7d06c2aca9e09,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6c40,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6c38);
  }
  DAT_01a3e0d8 = PTR_DAT_019a6c40;
  DAT_01a3e0e0 = 1;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a6c48 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a6c48), iVar1 != 0)) {
    local_28 = 0x1a;
    local_27 = (undefined4)s_do_not_change_003a35f1._0_5_;
    cStack_23 = SUB51(s_do_not_change_003a35f1._0_5_,4);
    cStack_22 = (char)s_do_not_change_003a35f1._5_3_;
    cStack_21 = SUB31(s_do_not_change_003a35f1._5_3_,1);
    cStack_20 = SUB31(s_do_not_change_003a35f1._5_3_,2);
    acStack_1f[0] = s_do_not_change_003a35f1[8];
    acStack_1f[1] = s_do_not_change_003a35f1[9];
    acStack_1f[2] = s_do_not_change_003a35f1[10];
    acStack_1f[3] = s_do_not_change_003a35f1[0xb];
    acStack_1f[4] = s_do_not_change_003a35f1[0xc];
    local_1a = 0;
                    /* try { // try from 0161e2dc to 0161e2ff has its CatchHandler @ 0161e788 */
    FUN_0068f828(PTR_DAT_019a6c50,0x7d06c29ddfe09,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6c50,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6c48);
  }
  DAT_01a3e0e8 = PTR_DAT_019a6c50;
  DAT_01a3e0f0 = 2;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a6c58 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a6c58), iVar1 != 0)) {
    local_28 = 0x1a;
    local_27 = (undefined4)s_do_not_change_003a35f1._0_5_;
    cStack_23 = SUB51(s_do_not_change_003a35f1._0_5_,4);
    cStack_22 = (char)s_do_not_change_003a35f1._5_3_;
    cStack_21 = SUB31(s_do_not_change_003a35f1._5_3_,1);
    cStack_20 = SUB31(s_do_not_change_003a35f1._5_3_,2);
    acStack_1f[0] = s_do_not_change_003a35f1[8];
    acStack_1f[1] = s_do_not_change_003a35f1[9];
    acStack_1f[2] = s_do_not_change_003a35f1[10];
    acStack_1f[3] = s_do_not_change_003a35f1[0xb];
    acStack_1f[4] = s_do_not_change_003a35f1[0xc];
    local_1a = 0;
                    /* try { // try from 0161e374 to 0161e397 has its CatchHandler @ 0161e768 */
    FUN_0068f828(PTR_DAT_019a6c60,0x7d06c28cfa9a9,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6c60,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6c58);
  }
  DAT_01a3e0f8 = PTR_DAT_019a6c60;
  DAT_01a3e100 = 3;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a6c68 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a6c68), iVar1 != 0)) {
    local_28 = 0x1a;
    local_27 = (undefined4)s_do_not_change_003a35f1._0_5_;
    cStack_23 = SUB51(s_do_not_change_003a35f1._0_5_,4);
    cStack_22 = (char)s_do_not_change_003a35f1._5_3_;
    cStack_21 = SUB31(s_do_not_change_003a35f1._5_3_,1);
    cStack_20 = SUB31(s_do_not_change_003a35f1._5_3_,2);
    acStack_1f[0] = s_do_not_change_003a35f1[8];
    acStack_1f[1] = s_do_not_change_003a35f1[9];
    acStack_1f[2] = s_do_not_change_003a35f1[10];
    acStack_1f[3] = s_do_not_change_003a35f1[0xb];
    acStack_1f[4] = s_do_not_change_003a35f1[0xc];
    local_1a = 0;
                    /* try { // try from 0161e40c to 0161e42f has its CatchHandler @ 0161e748 */
    FUN_0068f828(PTR_DAT_019a6c70,0x7d06c243f8039,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6c70,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6c68);
  }
  DAT_01a3e108 = PTR_DAT_019a6c70;
  DAT_01a3e110 = 4;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a6c78 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a6c78), iVar1 != 0)) {
    local_28 = 0x1a;
    local_27 = (undefined4)s_do_not_change_003a35f1._0_5_;
    cStack_23 = SUB51(s_do_not_change_003a35f1._0_5_,4);
    cStack_22 = (char)s_do_not_change_003a35f1._5_3_;
    cStack_21 = SUB31(s_do_not_change_003a35f1._5_3_,1);
    cStack_20 = SUB31(s_do_not_change_003a35f1._5_3_,2);
    acStack_1f[0] = s_do_not_change_003a35f1[8];
    acStack_1f[1] = s_do_not_change_003a35f1[9];
    acStack_1f[2] = s_do_not_change_003a35f1[10];
    acStack_1f[3] = s_do_not_change_003a35f1[0xb];
    acStack_1f[4] = s_do_not_change_003a35f1[0xc];
    local_1a = 0;
                    /* try { // try from 0161e4a4 to 0161e4c7 has its CatchHandler @ 0161e728 */
    FUN_0068f828(PTR_DAT_019a6c80,0x7d06c2fb903b9,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6c80,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6c78);
  }
  DAT_01a3e118 = PTR_DAT_019a6c80;
  DAT_01a3e120 = 5;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a6c88 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a6c88), iVar1 != 0)) {
    local_28 = 0xc;
    local_27 = 0x68676968;
    cStack_23 = '_';
    cStack_22 = '2';
    cStack_21 = '\0';
                    /* try { // try from 0161e538 to 0161e55b has its CatchHandler @ 0161e708 */
    FUN_0068f828(PTR_DAT_019a6c90,0x7d06c22a707b9,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6c90,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6c88);
  }
  DAT_01a3e128 = PTR_DAT_019a6c90;
  DAT_01a3e130 = 6;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a6c98 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a6c98), iVar1 != 0)) {
    local_28 = 0x1a;
    local_27 = (undefined4)s_do_not_change_003a35f1._0_5_;
    cStack_23 = SUB51(s_do_not_change_003a35f1._0_5_,4);
    cStack_22 = (char)s_do_not_change_003a35f1._5_3_;
    cStack_21 = SUB31(s_do_not_change_003a35f1._5_3_,1);
    cStack_20 = SUB31(s_do_not_change_003a35f1._5_3_,2);
    acStack_1f[0] = s_do_not_change_003a35f1[8];
    acStack_1f[1] = s_do_not_change_003a35f1[9];
    acStack_1f[2] = s_do_not_change_003a35f1[10];
    acStack_1f[3] = s_do_not_change_003a35f1[0xb];
    acStack_1f[4] = s_do_not_change_003a35f1[0xc];
    local_1a = 0;
                    /* try { // try from 0161e5d0 to 0161e5f3 has its CatchHandler @ 0161e6e8 */
    FUN_0068f828(PTR_DAT_019a6ca0,0x7d06c2c68fbf9,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6ca0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6c98);
  }
  DAT_01a3e138 = PTR_DAT_019a6ca0;
  DAT_01a3e140 = 7;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a6ca8 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a6ca8), iVar1 != 0)) {
    local_28 = 0x1a;
    local_27 = (undefined4)s_do_not_change_003a35f1._0_5_;
    cStack_23 = SUB51(s_do_not_change_003a35f1._0_5_,4);
    cStack_22 = (char)s_do_not_change_003a35f1._5_3_;
    cStack_21 = SUB31(s_do_not_change_003a35f1._5_3_,1);
    cStack_20 = SUB31(s_do_not_change_003a35f1._5_3_,2);
    acStack_1f[0] = s_do_not_change_003a35f1[8];
    acStack_1f[1] = s_do_not_change_003a35f1[9];
    acStack_1f[2] = s_do_not_change_003a35f1[10];
    acStack_1f[3] = s_do_not_change_003a35f1[0xb];
    acStack_1f[4] = s_do_not_change_003a35f1[0xc];
    local_1a = 0;
                    /* try { // try from 0161e668 to 0161e68b has its CatchHandler @ 0161e6c8 */
    FUN_0068f828(PTR_DAT_019a6cb0,0x7d06c2ff9e209,&local_28,uVar2);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a6cb0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6ca8);
  }
  DAT_01a3e148 = PTR_DAT_019a6cb0;
  return;
}


// ==== 01620b64  _INIT_936  size=920

void _INIT_936(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_01a3e224 = 0;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6cc8;
  if ((*PTR_DAT_019a6cc0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6cc0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x223cfed3f901d29;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x4051800000000000;
      *(undefined8 *)(puVar1 + 0x10) = 0x4051800000000000;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01620cc4 to 01620ccb has its CatchHandler @ 01620f5c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6cc0);
    }
  }
  DAT_01a3e298 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6cd8;
  if ((*PTR_DAT_019a6cd0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6cd0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x223cfed392f8509;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x4061800000000000;
      *(undefined8 *)(puVar1 + 0x10) = 0x4061800000000000;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01620d24 to 01620d2b has its CatchHandler @ 01620f4c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6cd0);
    }
  }
  DAT_01a3e2a0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6ce8;
  if ((*PTR_DAT_019a6ce0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6ce0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x23cfed30822d43;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 01620d7c to 01620d83 has its CatchHandler @ 01620f3c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6ce0);
    }
  }
  DAT_01a3e2a8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6cf8;
  if ((*PTR_DAT_019a6cf0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6cf0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x223cfed3446c604;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3feccccccccccccd;
      *(undefined8 *)(puVar1 + 0x10) = 0x3feccccccccccccd;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01620de0 to 01620de7 has its CatchHandler @ 01620f2c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6cf0);
    }
  }
  DAT_01a3e2b0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a5148;
  if ((*PTR_DAT_019a5140 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a5140);
    if (iVar2 != 0) {
      *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
      *(undefined8 *)puVar1 = 0x110fff6c24bcdde;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01620e3c to 01620e43 has its CatchHandler @ 01620f1c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a5140);
    }
  }
  DAT_01a3e2b8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998c50;
  if ((*PTR_DAT_01998b48 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998b48);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x110fff6c24bcda8;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xf0000000f;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01620e94 to 01620e9b has its CatchHandler @ 01620f0c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998b48);
    }
  }
  DAT_01a3e2c0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6d08;
  if ((*PTR_DAT_019a6d00 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6d00);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x23cfed3efd523e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 01620ee4 to 01620eeb has its CatchHandler @ 01620efc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6d00);
    }
  }
  DAT_01a3e2c8 = puVar1;
  return;
}


// ==== 01620f88  FUN_01620f88  size=1848

undefined1  [16] FUN_01620f88(double param_1,long param_2,long *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  void *pvVar10;
  ulong uVar11;
  long *plVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined1 uVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long *plVar20;
  double dVar21;
  undefined1 auVar22 [16];
  double dVar23;
  undefined8 uVar24;
  void *local_220;
  int *piStack_208;
  int *local_200;
  int *piStack_1f8;
  double local_1f0;
  void *local_1e8;
  void *local_1e0;
  undefined8 local_1d8;
  void *local_1d0;
  void *local_1c8;
  undefined8 local_1c0;
  void *local_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  int local_d8;
  int local_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  
  if (param_2 == 0) {
    dVar23 = 0.0;
    uVar24 = 0;
    goto LAB_01621688;
  }
  lVar17 = param_2 * 0x10;
  iVar16 = 0;
  local_1b8 = (void *)0x0;
  local_1b0 = (void *)0x0;
  local_1a8 = 0;
  local_1d0 = (void *)0x0;
  local_1c8 = (void *)0x0;
  local_1c0 = 0;
  local_1e8 = (void *)0x0;
  local_1e0 = (void *)0x0;
  local_1d8 = 0;
  plVar12 = param_3;
  if (lVar17 - 0x10U < 0x20) {
LAB_0162104c:
    iVar13 = iVar16;
    do {
      plVar20 = plVar12 + 2;
      iVar16 = (int)*(char *)(*plVar12 + 0x59);
      if (*(char *)(*plVar12 + 0x59) <= iVar13) {
        iVar16 = iVar13;
      }
      plVar12 = plVar20;
      iVar13 = iVar16;
    } while (param_3 + param_2 * 2 != plVar20);
  }
  else {
    uVar18 = (lVar17 - 0x10U >> 4) + 1;
    uVar9 = uVar18 & 0x1ffffffffffffffe;
    plVar12 = param_3 + 2;
    uVar11 = uVar9;
    iVar13 = 0;
    do {
      iVar1 = (int)*(char *)(plVar12[-2] + 0x59);
      if (*(char *)(plVar12[-2] + 0x59) <= iVar16) {
        iVar1 = iVar16;
      }
      iVar2 = (int)*(char *)(*plVar12 + 0x59);
      if (*(char *)(*plVar12 + 0x59) <= iVar13) {
        iVar2 = iVar13;
      }
      uVar11 = uVar11 - 2;
      plVar12 = plVar12 + 4;
      iVar16 = iVar1;
      iVar13 = iVar2;
    } while (uVar11 != 0);
    if (iVar1 <= iVar2) {
      iVar16 = iVar2;
    }
    plVar12 = param_3 + uVar9 * 2;
    if (uVar18 != uVar9) goto LAB_0162104c;
  }
  uVar18 = (ulong)(iVar16 + 1);
  if (iVar16 != -1) {
                    /* try { // try from 01621080 to 016210ef has its CatchHandler @ 01621718 */
    FUN_0075acd0(&local_1b8,uVar18);
  }
  uVar11 = (long)local_1c8 - (long)local_1d0 >> 3;
  local_140 = 0;
  if (uVar11 < uVar18) {
    FUN_00736328(&local_1d0,uVar18 - uVar11,&local_140);
  }
  else if (uVar18 < uVar11) {
    local_1c8 = (void *)((long)local_1d0 + uVar18 * 8);
  }
  local_140 = CONCAT44(local_140._4_4_,0xffffffff);
  uVar11 = (long)local_1e0 - (long)local_1e8 >> 2;
  if (uVar11 < uVar18) {
    FUN_006c3170(&local_1e8,uVar18 - uVar11,&local_140);
  }
  else if (uVar18 < uVar11) {
    local_1e0 = (void *)((long)local_1e8 + uVar18 * 4);
  }
  pvVar8 = local_1b8;
  pvVar7 = local_1d0;
  uVar18 = 0;
  plVar12 = param_3;
  do {
    puVar14 = (undefined8 *)*plVar12;
    lVar17 = lVar17 + -0x10;
    uVar24 = puVar14[2];
    puVar19 = (undefined8 *)((long)local_1b8 + (long)*(char *)((long)puVar14 + 0x59) * 0x40);
    puVar19[1] = puVar14[3];
    *puVar19 = uVar24;
    uVar24 = puVar14[4];
    puVar19[3] = puVar14[5];
    puVar19[2] = uVar24;
    uVar24 = puVar14[6];
    puVar19[5] = puVar14[7];
    puVar19[4] = uVar24;
    puVar19[6] = puVar14[8];
    *(undefined8 *)((long)local_1d0 + (long)*(char *)((long)puVar14 + 0x59) * 8) = *puVar14;
    uVar11 = uVar18 >> 4;
    uVar18 = uVar18 + 0x10;
    *(int *)((long)local_1e8 + (long)*(char *)((long)puVar14 + 0x59) * 4) = (int)uVar11;
    plVar12 = plVar12 + 2;
  } while (lVar17 != 0);
  uVar18 = (long)local_1b0 - (long)local_1b8;
  if ((uVar18 == 0xffffffffffffffc0) || ((local_1b8 == (void *)0x0 && (uVar18 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  local_1f0 = 0.0;
  piStack_208 = (int *)0x0;
  piStack_1f8 = (int *)0x0;
  local_200 = (int *)0x0;
  local_220 = (void *)0x0;
  if (local_1d0 != local_1c8) {
    lVar17 = uVar18 * 0x4000000;
    uVar11 = uVar18 >> 4 & 0x3ffffffff;
    local_140 = 0;
    uStack_138 = 0;
    local_130 = 0;
    if (lVar17 == 0) {
      local_220 = (void *)0x0;
    }
    else {
      if (lVar17 < 0) {
                    /* try { // try from 016216b8 to 016216bf has its CatchHandler @ 016216c4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_140);
      }
                    /* try { // try from 016211c0 to 016211c3 has its CatchHandler @ 016216c4 */
      local_220 = (void *)FUN_0068b3fc(uVar18 >> 4 & 0x3fffffffc);
      memset(local_220,0xff,uVar11);
    }
    puVar6 = PTR_PTR_019971a8;
    dVar23 = DAT_004188c0;
    local_d4 = 0;
    iVar16 = (int)(uVar18 >> 6);
    if (iVar16 < 1) {
      if (0.0 < param_1) goto LAB_01621548;
    }
    else {
      puVar14 = (undefined8 *)((ulong)&local_140 | 8);
      puVar19 = (undefined8 *)((ulong)&local_1a0 | 8);
      do {
        plVar12 = *(long **)((long)pvVar7 + (long)local_d4 * 8);
        if (plVar12 == (long *)0x0) {
          if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 01621510 to 01621523 has its CatchHandler @ 01621728 */
            thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),"invalid c1",10);
          }
        }
        else {
          iVar13 = local_d4;
                    /* try { // try from 01621284 to 01621287 has its CatchHandler @ 0162172c */
          if (((param_4 & 1) == 0) ||
             (uVar9 = (**(code **)(*plVar12 + 0x78))(), iVar13 = local_d4, (uVar9 & 1) == 0)) {
            while (iVar13 = iVar13 + 1, local_d8 = iVar13, iVar13 < iVar16) {
              plVar20 = *(long **)((long)pvVar7 + (long)iVar13 * 8);
              if (plVar20 == (long *)0x0) {
                if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 016213f8 to 0162140b has its CatchHandler @ 0162173c */
                  thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                                     "invalid c2",10);
                  iVar13 = local_d8;
                }
              }
              else {
                    /* try { // try from 016212c0 to 016212c7 has its CatchHandler @ 01621744 */
                if (((param_4 & 1) == 0) ||
                   (uVar9 = (**(code **)(*plVar20 + 0x78))(plVar20), iVar13 = local_d8,
                   (uVar9 & 1) == 0)) {
                  pvVar10 = (void *)((long)pvVar8 + (long)local_d4 * 0x40);
                  puVar14[6] = 0;
                  puVar14[3] = 0;
                  puVar14[2] = 0;
                  puVar14[5] = 0;
                  puVar14[4] = 0;
                  puVar14[1] = 0;
                  *puVar14 = 0;
                  local_140 = 0x3ff0000000000000;
                  local_120 = 0x3ff0000000000000;
                  local_100 = 0x3ff0000000000000;
                  local_f8 = 0;
                  uStack_f0 = 0;
                  local_e8 = 0;
                    /* try { // try from 01621300 to 0162130b has its CatchHandler @ 01621748 */
                  FUN_00751850(&local_1a0,pvVar10);
                  uStack_138 = uStack_198;
                  local_140 = local_1a0;
                  uStack_128 = uStack_188;
                  local_130 = uStack_190;
                  uStack_118 = uStack_178;
                  local_120 = local_180;
                  uStack_108 = uStack_168;
                  uStack_110 = uStack_170;
                  local_100 = local_160;
                  uStack_f0 = *(undefined8 *)((long)pvVar10 + 0x28);
                  local_f8 = *(undefined8 *)((long)pvVar10 + 0x20);
                  local_e8 = *(undefined8 *)((long)pvVar10 + 0x30);
                  pvVar10 = (void *)((long)pvVar8 + (long)local_d8 * 0x40);
                  puVar19[6] = 0;
                  puVar19[3] = 0;
                  puVar19[2] = 0;
                  puVar19[5] = 0;
                  puVar19[4] = 0;
                  puVar19[1] = 0;
                  *puVar19 = 0;
                  local_1a0 = 0x3ff0000000000000;
                  local_180 = 0x3ff0000000000000;
                  local_160 = 0x3ff0000000000000;
                  local_158 = 0;
                  uStack_150 = 0;
                  local_148 = 0;
                    /* try { // try from 01621364 to 016213ab has its CatchHandler @ 0162174c */
                  FUN_00751850(&local_d0,pvVar10);
                  uStack_198 = uStack_c8;
                  local_1a0 = local_d0;
                  uStack_188 = uStack_b8;
                  uStack_190 = uStack_c0;
                  uStack_178 = uStack_a8;
                  local_180 = local_b0;
                  uStack_168 = uStack_98;
                  uStack_170 = uStack_a0;
                  local_160 = local_90;
                  uStack_150 = *(undefined8 *)((long)pvVar10 + 0x28);
                  local_158 = *(undefined8 *)((long)pvVar10 + 0x20);
                  local_148 = *(undefined8 *)((long)pvVar10 + 0x30);
                  dVar21 = (double)FUN_0163b04c(plVar12,plVar20,&local_140,&local_1a0);
                  if (dVar23 < dVar21) {
                    if (local_200 < piStack_1f8) {
                      *local_200 = local_d4;
                      local_200[1] = local_d8;
                      local_200 = local_200 + 2;
                    }
                    else {
                    /* try { // try from 01621410 to 0162141f has its CatchHandler @ 01621738 */
                      FUN_00cfd144(&piStack_208,&local_d4,&local_d8);
                    }
                  }
                  if (((param_1 < local_1f0) && (param_1 < dVar21)) &&
                     ((*(uint *)(puVar6 + 0x10) & 0xe) != 0)) {
                    /* try { // try from 01621444 to 01621457 has its CatchHandler @ 01621740 */
                    thunk_FUN_01849690(2,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                                       "Identified multiple cameras with significant stereo overlap"
                                       ,0x3b);
                  }
                  iVar13 = local_d8;
                  if ((local_1f0 < dVar21) && (local_1f0 = dVar21, param_1 < dVar21)) {
                    if (lVar17 == 0) {
                      pvVar10 = (void *)0x0;
                    }
                    else {
                    /* try { // try from 01621478 to 0162147f has its CatchHandler @ 01621734 */
                      pvVar10 = (void *)FUN_0068b3fc(uVar18 >> 4 & 0x3fffffffc);
                      memset(pvVar10,0xff,uVar11);
                    }
                    if (local_220 != (void *)0x0) {
                      free(local_220);
                    }
                    *(int *)((long)pvVar10 + (long)local_d4 * 4) = local_d8;
                    *(int *)((long)pvVar10 + (long)local_d8 * 4) = local_d4;
                    iVar13 = local_d8;
                    local_220 = pvVar10;
                    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 016214cc to 016214e3 has its CatchHandler @ 01621730 */
                      FUN_006e0b30(puVar6,3,"Stereo overlap between cameras {} and {}",0x28);
                      iVar13 = local_d8;
                    }
                  }
                }
              }
            }
          }
        }
        local_d4 = local_d4 + 1;
      } while (local_d4 < iVar16);
      if (local_1f0 < param_1) {
LAB_01621548:
        if ((*(uint *)(puVar6 + 0x10) & 0xe) != 0) {
                    /* try { // try from 01621554 to 0162156f has its CatchHandler @ 016216c0 */
          FUN_006e05c4(PTR_PTR_019971a8,2,
                       "No stereo overlap found between any of the cameras, bestOverlap={}",0x42);
        }
      }
    }
  }
  dVar23 = local_1f0;
  uVar18 = (long)local_1c8 - (long)local_1d0;
  piVar5 = piStack_208;
  if (uVar18 != 0) {
    uVar11 = uVar18;
    if ((long)uVar18 < 0) {
      uVar11 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar11) {
      uVar11 = 1;
    }
    uVar9 = (long)local_1d0 - (long)local_1c8;
    if ((long)local_1d0 - (long)local_1c8 <= (long)uVar18) {
      uVar9 = uVar18;
    }
    uVar18 = 0;
    do {
      uVar3 = *(uint *)((long)local_1e8 + uVar18 * 4);
      if (-1 < (int)uVar3) {
        uVar4 = *(uint *)((long)local_220 + uVar18 * 4);
        if ((int)uVar4 < 0) {
          uVar15 = 0xff;
        }
        else {
          uVar15 = (undefined1)*(undefined4 *)((long)local_1e8 + (ulong)uVar4 * 4);
        }
        *(undefined1 *)(param_3[(ulong)uVar3 * 2] + 0x58) = uVar15;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < uVar11 * (uVar9 >> 3));
  }
  for (; piVar5 != local_200; piVar5 = piVar5 + 2) {
    lVar17 = param_3[(long)*(int *)((long)local_1e8 + (long)piVar5[2] * 4) * 2];
    *(undefined1 *)
     (param_3[(long)*(int *)((long)local_1e8 + (long)*piVar5 * 4) * 2] + (long)piVar5[2] + 0x50) = 1
    ;
    *(undefined1 *)(lVar17 + *piVar5 + 0x50) = 1;
  }
  uVar24 = 0;
  if (piStack_208 != (int *)0x0) {
    local_200 = piStack_208;
    free(piStack_208);
  }
  if (local_220 != (void *)0x0) {
    free(local_220);
  }
  if (local_1e8 != (void *)0x0) {
    local_1e0 = local_1e8;
    free(local_1e8);
  }
  if (local_1d0 != (void *)0x0) {
    local_1c8 = local_1d0;
    free(local_1d0);
  }
  if (local_1b8 != (void *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
LAB_01621688:
  auVar22._8_8_ = uVar24;
  auVar22._0_8_ = dVar23;
  return auVar22;
}


// ==== 016217a8  _INIT_937  size=168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_937(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_01a3e2d8 = 0;
  uRam0000000001a3e2e8 = 0x7ff8000000000000;
  _DAT_01a3e2e0 = 0x7ff8000000000000;
  uRam0000000001a3e2f8 = 0x7ff8000000000000;
  _DAT_01a3e2f0 = 0x7ff8000000000000;
  DAT_01a3e300 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a2930 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a2930), puVar1 = PTR_DAT_019a2920, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a2920 = 0x207d06c268c8de4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe4cccccccccccd;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe4cccccccccccd;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0162183c to 0162183f has its CatchHandler @ 01621850 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a2930);
    return;
  }
  return;
}


// ==== 016219c4  FUN_016219c4  size=40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016219c4(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  param_1[8] = 0xffffffffffffffff;
  return;
}


// ==== 016219ec  _INIT_938  size=64

void _INIT_938(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6d10;
  if ((*PTR_DAT_019a6d10 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6d18);
    puVar2 = PTR_DAT_019a6d20;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0162f6cc  FUN_0162f6cc  size=8

undefined8 FUN_0162f6cc(void)

{
  return 1;
}


// ==== 0162f6d4  FUN_0162f6d4  size=4

void FUN_0162f6d4(void)

{
  return;
}


// ==== 0162f6d8  FUN_0162f6d8  size=28

void FUN_0162f6d8(void)

{
  FUN_0192a820(1,&DAT_019afc60);
  return;
}


// ==== 0162f6f4  _INIT_945  size=192

void _INIT_945(void)

{
  long lVar1;
  undefined1 auStack_e0 [48];
  code *local_b0;
  code *local_a8;
  undefined1 auStack_a0 [48];
  code *local_70;
  code *local_68;
  undefined1 auStack_60 [48];
  code *local_30;
  code *local_28;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  local_30 = FUN_0162f6cc;
  local_28 = FUN_006b8dd0;
  local_70 = FUN_0162f6d4;
  local_68 = FUN_006b8dd0;
  local_b0 = FUN_0162f6d8;
  local_a8 = FUN_006b8dd0;
                    /* try { // try from 0162f734 to 0162f74b has its CatchHandler @ 0162f7b4 */
  FUN_016d4240(&DAT_01a3e5c8,auStack_60,auStack_a0,auStack_e0);
  if (local_a8 != (code *)0x0) {
    (*local_a8)(1,auStack_e0,0);
  }
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (local_28 != (code *)0x0) {
    (*local_28)(1,auStack_60,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01637e68  _INIT_948  size=4216

void _INIT_948(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_01a3ed6c = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7028 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7028), puVar1 = PTR_DAT_019a6f08, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f08 = 0x2007a27de357349;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f80624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f80624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638198 to 0163819f has its CatchHandler @ 01639110 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7028);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7030 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7030), puVar1 = PTR_DAT_019a6f50, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f50 = 0x2007a27d31132a9;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3ee4f8b588e368f1;
    *(undefined8 *)(puVar1 + 0x10) = 0x3ee4f8b588e368f1;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016381fc to 01638203 has its CatchHandler @ 01639100 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7030);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7038 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7038), puVar1 = PTR_DAT_019a6f10, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f10 = 0x2007a27d4179609;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f2a36e2eb1c432d;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f2a36e2eb1c432d;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638260 to 01638267 has its CatchHandler @ 016390f0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7038);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7040 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7040), puVar1 = PTR_DAT_019a6f58, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f58 = 0x2007a27d2a5d219;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016382c4 to 016382cb has its CatchHandler @ 016390e0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7040);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7048 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7048), puVar1 = PTR_DAT_019a6f60, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f60 = 0x2007a27d0aac10a;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x408f400000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x408f400000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638320 to 01638327 has its CatchHandler @ 016390d0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7048);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7050 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7050), puVar1 = PTR_DAT_019a6f18, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f18 = 0x2007a27dcbc135a;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x408f400000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x408f400000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0163837c to 01638383 has its CatchHandler @ 016390c0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7050);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7058 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7058), puVar1 = PTR_DAT_019a6f68, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f68 = 0x2007a27d23a9845;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016383d0 to 016383d7 has its CatchHandler @ 016390b0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7058);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7060 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7060), puVar1 = PTR_DAT_019a6f20, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f20 = 0x2007a27d6793d65;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01638424 to 0163842b has its CatchHandler @ 016390a0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7060);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7068 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7068), puVar1 = PTR_DAT_019a6f70, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f70 = 0x2007a27dec90b7e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638488 to 0163848f has its CatchHandler @ 01639090 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7068);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7070 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7070), puVar1 = PTR_DAT_019a6f28, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f28 = 0x2007a27d5ed4cde;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016384ec to 016384f3 has its CatchHandler @ 01639080 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7070);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7078 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7078), puVar1 = PTR_DAT_019a6f30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f30 = 0x2007a27df30d5a3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3ddb7cdfd9d7bdbb;
    *(undefined8 *)(puVar1 + 0x10) = 0x3ddb7cdfd9d7bdbb;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638550 to 01638557 has its CatchHandler @ 01639070 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7078);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7080 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7080), puVar1 = PTR_DAT_019a6f38, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f38 = 0x2007a27d18032b4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016385b4 to 016385bb has its CatchHandler @ 01639060 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7080);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7088 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7088), puVar1 = PTR_DAT_019a6f40, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f40 = 0x2007a27dbbc4013;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3d719799812dea11;
    *(undefined8 *)(puVar1 + 0x10) = 0x3d719799812dea11;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638618 to 0163861f has its CatchHandler @ 01639050 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7088);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7090 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7090), puVar1 = PTR_DAT_019a6f48, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f48 = 0x2007a27d6105737;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638678 to 0163867f has its CatchHandler @ 01639040 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7090);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7098 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7098), puVar1 = PTR_DAT_019a6f78, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f78 = 0x2007a27ddeccb13;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3ddb7cdfd9d7bdbb;
    *(undefined8 *)(puVar1 + 0x10) = 0x3ddb7cdfd9d7bdbb;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016386dc to 016386e3 has its CatchHandler @ 01639030 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7098);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70a0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70a0), puVar1 = PTR_DAT_019a6f80, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f80 = 0x2007a27d5868074;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638740 to 01638747 has its CatchHandler @ 01639020 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70a0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70a8), puVar1 = PTR_DAT_019a6f88, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f88 = 0x2007a27df86b253;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3d719799812dea11;
    *(undefined8 *)(puVar1 + 0x10) = 0x3d719799812dea11;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016387a4 to 016387ab has its CatchHandler @ 01639010 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70a8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70b0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70b0), puVar1 = PTR_DAT_019a6f90, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f90 = 0x2007a27d2134577;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638804 to 0163880b has its CatchHandler @ 01639000 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70b0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70b8), puVar1 = PTR_DAT_019a6f98, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6f98 = 0x2b949492ea08d29;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f947ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f947ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638868 to 0163886f has its CatchHandler @ 01638ff0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70b8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70c0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70c0), puVar1 = PTR_DAT_019a6fe0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fe0 = 0x2b94949211861c9;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f0a36e2eb1c432d;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f0a36e2eb1c432d;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016388cc to 016388d3 has its CatchHandler @ 01638fe0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70c0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70c8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70c8), puVar1 = PTR_DAT_019a6fa0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fa0 = 0x2b949492a1efbb9;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f1a36e2eb1c432d;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f1a36e2eb1c432d;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638930 to 01638937 has its CatchHandler @ 01638fd0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70c8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70d0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70d0), puVar1 = PTR_DAT_019a6fe8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fe8 = 0x2b949492d0566e9;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f1a36e2eb1c432d;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f1a36e2eb1c432d;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638994 to 0163899b has its CatchHandler @ 01638fc0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70d0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70d8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70d8), puVar1 = PTR_DAT_019a6ff0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6ff0 = 0x2b949492c54a18a;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x407f400000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x407f400000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016389f0 to 016389f7 has its CatchHandler @ 01638fb0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70d8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70e0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70e0), puVar1 = PTR_DAT_019a6fa8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fa8 = 0x2b9494927021a3a;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x407f400000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x407f400000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638a4c to 01638a53 has its CatchHandler @ 01638fa0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70e0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70e8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70e8), puVar1 = PTR_DAT_019a6ff8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6ff8 = 0x2b94949296bb645;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01638aa0 to 01638aa7 has its CatchHandler @ 01638f90 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70e8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70f0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70f0), puVar1 = PTR_DAT_019a6fb0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fb0 = 0x2b9494925071dd5;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01638af4 to 01638afb has its CatchHandler @ 01638f80 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70f0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a70f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a70f8), puVar1 = PTR_DAT_019a7000, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7000 = 0x2b949492cc4265e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638b58 to 01638b5f has its CatchHandler @ 01638f70 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a70f8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7100 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7100), puVar1 = PTR_DAT_019a6fb8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fb8 = 0x2b94949251b92fe;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638bb8 to 01638bbf has its CatchHandler @ 01638f60 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7100);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7108 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7108), puVar1 = PTR_DAT_019a6fc0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fc0 = 0x2b94949249f33a3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3ddb7cdfd9d7bdbb;
    *(undefined8 *)(puVar1 + 0x10) = 0x3ddb7cdfd9d7bdbb;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638c1c to 01638c23 has its CatchHandler @ 01638f50 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7108);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7110 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7110), puVar1 = PTR_DAT_019a6fc8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fc8 = 0x2b94949229e3b64;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f9eb851eb851eb8;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f9eb851eb851eb8;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638c80 to 01638c87 has its CatchHandler @ 01638f40 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7110);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7118 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7118), puVar1 = PTR_DAT_019a6fd0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fd0 = 0x2b94949285e4d63;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3d719799812dea11;
    *(undefined8 *)(puVar1 + 0x10) = 0x3d719799812dea11;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638ce4 to 01638ceb has its CatchHandler @ 01638f30 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7118);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7120 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7120), puVar1 = PTR_DAT_019a6fd8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6fd8 = 0x2b94949272e5247;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe3333333333333;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe3333333333333;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638d40 to 01638d47 has its CatchHandler @ 01638f20 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7120);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7128 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7128), puVar1 = PTR_DAT_019a7008, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7008 = 0x2b949492d1dfd33;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3ddb7cdfd9d7bdbb;
    *(undefined8 *)(puVar1 + 0x10) = 0x3ddb7cdfd9d7bdbb;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638da4 to 01638dab has its CatchHandler @ 01638f10 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7128);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7130 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7130), puVar1 = PTR_DAT_019a7010, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7010 = 0x2b949492458a0e4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f9eb851eb851eb8;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f9eb851eb851eb8;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638e08 to 01638e0f has its CatchHandler @ 01638f00 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7130);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7138 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7138), puVar1 = PTR_DAT_019a7018, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7018 = 0x2b9494926949293;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3d719799812dea11;
    *(undefined8 *)(puVar1 + 0x10) = 0x3d719799812dea11;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638e6c to 01638e73 has its CatchHandler @ 01638ef0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7138);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7140 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7140), puVar1 = PTR_DAT_019a7020, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7020 = 0x2b94949256565c7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe3333333333333;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe3333333333333;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01638ec8 to 01638ecf has its CatchHandler @ 01638ee0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7140);
    return;
  }
  return;
}


// ==== 01639c00  FUN_01639c00  size=160

void FUN_01639c00(long *param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  FUN_016392e4(param_1,param_2);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_1[1] - *param_1 == 0) {
    lVar2 = 0;
    lVar3 = 0;
  }
  else {
    uVar4 = param_1[1] - *param_1 >> 2;
    if (0x1555555555555555 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 3);
    }
                    /* try { // try from 01639c50 to 01639c9f has its CatchHandler @ 01639ca0 */
    lVar2 = FUN_0068b3fc(uVar4 * 0xc);
    lVar3 = lVar2 + uVar4 * 0xc;
    param_1[4] = lVar3;
    param_1[5] = lVar3;
    param_1[3] = lVar2;
  }
  lVar1 = 0;
  if (lVar3 - lVar2 != 0) {
    lVar1 = lVar2;
  }
  param_1[6] = lVar1;
  param_1[7] = 0;
  param_1[8] = (lVar3 - lVar2 >> 2) * -0x5555555555555555;
  param_1[9] = 0;
  return;
}


// ==== 01639ce0  FUN_01639ce0  size=260

float FUN_01639ce0(long *param_1,double *param_2,uint param_3)

{
  ulong uVar1;
  double dVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  float *pfVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  
  if ((param_3 & 1) == 0) {
    param_1[9] = 0;
    param_1[7] = 0;
    if (param_1[8] != 0) {
      return NAN;
    }
  }
  else {
    dVar10 = param_2[1];
    dVar2 = *param_2;
    uVar4 = param_1[7];
    uVar8 = param_1[8];
    dVar12 = param_2[2];
    if (uVar4 == uVar8) {
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = (param_1[9] + 1U) / uVar4;
      }
      lVar7 = (param_1[9] + 1U) - uVar5 * uVar4;
      param_1[9] = lVar7;
    }
    else {
      lVar7 = param_1[9];
      uVar4 = uVar4 + 1;
      param_1[7] = uVar4;
    }
    uVar5 = (uVar4 + lVar7) - 1;
    uVar4 = 0;
    if (uVar8 != 0) {
      uVar4 = uVar5 / uVar8;
    }
    puVar3 = (undefined8 *)(param_1[6] + (uVar5 - uVar4 * uVar8) * 0xc);
    *puVar3 = CONCAT44((float)dVar10,(float)dVar2);
    *(float *)(puVar3 + 1) = (float)dVar12;
    uVar4 = param_1[7];
    if (uVar4 != param_1[8]) {
      return NAN;
    }
    if (uVar4 != 0) {
      uVar8 = param_1[9];
      fVar11 = 0.0;
      fVar13 = 0.0;
      fVar9 = 0.0;
      pfVar6 = (float *)*param_1;
      uVar5 = uVar4;
      do {
        uVar1 = 0;
        if (uVar4 != 0) {
          uVar1 = uVar8 / uVar4;
        }
        puVar3 = (undefined8 *)(param_1[6] + (uVar8 - uVar1 * uVar4) * 0xc);
        fVar14 = *pfVar6;
        uVar15 = *puVar3;
        uVar5 = uVar5 - 1;
        uVar8 = uVar8 + 1;
        fVar11 = fVar11 + (float)uVar15 * fVar14;
        fVar13 = fVar13 + (float)((ulong)uVar15 >> 0x20) * fVar14;
        fVar9 = fVar14 + *(float *)(puVar3 + 1) * fVar9;
        pfVar6 = pfVar6 + 1;
      } while (uVar5 != 0);
      goto LAB_01639dcc;
    }
  }
  fVar11 = 0.0;
  fVar13 = 0.0;
  fVar9 = 0.0;
LAB_01639dcc:
  return SQRT(fVar11 * fVar11 + fVar9 + fVar9 * fVar13 * fVar13);
}


// ==== 01639f78  _INIT_949  size=64

void _INIT_949(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7148;
  if ((*PTR_DAT_019a7148 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7150);
    puVar2 = PTR_DAT_019a7158;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0163acc0  _INIT_950  size=788

void _INIT_950(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_01a3eeb4 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7198 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7198), puVar1 = PTR_DAT_019a7160, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7160 = 0x123cfed344c03b3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0163ad9c to 0163ada3 has its CatchHandler @ 0163b034 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7198);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a71a0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a71a0), puVar1 = PTR_DAT_019a7168, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7168 = 0x123cfed38e6a273;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xf0000000f;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0163adf0 to 0163adf7 has its CatchHandler @ 0163b024 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a71a0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a71a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a71a8), puVar1 = PTR_DAT_019a7170, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7170 = 0x123cfed381dae55;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0163ae44 to 0163ae4b has its CatchHandler @ 0163b014 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a71a8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a71b0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a71b0), puVar1 = PTR_DAT_019a7178, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7178 = 0x123cfed326d42f3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0163ae98 to 0163ae9f has its CatchHandler @ 0163b004 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a71b0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a71b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a71b8), puVar1 = PTR_DAT_019a7180, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7180 = 0x223cfed3d9c22e4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x4096dad70a3d70a4;
    *(undefined8 *)(puVar1 + 0x10) = 0x4096dad70a3d70a4;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0163aefc to 0163af03 has its CatchHandler @ 0163aff4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a71b8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a71c0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a71c0), puVar1 = PTR_DAT_019a7188, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7188 = 0x223cfed3388cce4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x408e6dc28f5c28f6;
    *(undefined8 *)(puVar1 + 0x10) = 0x408e6dc28f5c28f6;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0163af60 to 0163af67 has its CatchHandler @ 0163afe4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a71c0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a71c8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a71c8), puVar1 = PTR_DAT_019a7190, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7190 = 0x223cfed3591e26f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe6666666666666;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe6666666666666;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0163afbc to 0163afc3 has its CatchHandler @ 0163afd4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a71c8);
    return;
  }
  return;
}


// ==== 0163b04c  FUN_0163b04c  size=1656

undefined1  [16] FUN_0163b04c(long *param_1,long *param_2,double *param_3,double *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  void **local_178;
  void *pvStack_170;
  long local_160;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  void *local_128 [2];
  long local_118;
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  void *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  void *local_d8;
  void *local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  void *local_b8;
  void *local_b0;
  double dStack_a8;
  double dStack_a0;
  double local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  double local_78;
  
  uVar1 = (**(code **)(*param_1 + 0x80))();
  FUN_0163b758(&local_d8,0x3ff0000000000000,uVar1,1,0x14);
  local_f0 = (void *)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_108 = (void *)0x0;
  local_100 = (void *)0x0;
  local_f8 = 0;
                    /* try { // try from 0163b0b0 to 0163b1d7 has its CatchHandler @ 0163b6d8 */
  FUN_0163b998(param_1,&local_d8,&local_108,&local_f0);
  uVar6 = ((long)local_100 - (long)local_108 >> 3) * -0x5555555555555555;
  iVar4 = (int)uVar6 + -1;
  if (-1 < iVar4) {
    iVar2 = 0;
    do {
      while( true ) {
        uVar8 = (ulong)iVar2;
        uVar6 = uVar8 >> 6;
        uVar7 = 1L << (uVar8 & 0x3f);
        if ((uVar7 & *(ulong *)((long)local_f0 + uVar6 * 8)) != 0) break;
        puVar10 = (undefined8 *)((long)local_108 + (long)iVar4 * 0x18);
        uVar13 = *puVar10;
        puVar9 = (undefined8 *)((long)local_108 + uVar8 * 0x18);
        puVar9[1] = puVar10[1];
        *puVar9 = uVar13;
        puVar9[2] = puVar10[2];
        if ((*(ulong *)((long)local_f0 + ((ulong)(long)iVar4 >> 3 & 0x1ffffffffffffff8)) >>
             ((long)iVar4 & 0x3fU) & 1) == 0) {
          uVar7 = *(ulong *)((long)local_f0 + uVar6 * 8) & (uVar7 ^ 0xffffffffffffffff);
        }
        else {
          uVar7 = *(ulong *)((long)local_f0 + uVar6 * 8) | uVar7;
        }
        *(ulong *)((long)local_f0 + uVar6 * 8) = uVar7;
        iVar4 = iVar4 + -1;
        if (iVar4 < iVar2) goto LAB_0163b180;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar4);
LAB_0163b180:
    uVar6 = ((long)local_100 - (long)local_108 >> 3) * -0x5555555555555555;
  }
  uVar7 = (ulong)(iVar4 + 1);
  if (uVar6 < uVar7) {
    FUN_00cf7fc0(&local_108,uVar7 - uVar6);
  }
  else if (uVar7 < uVar6) {
    local_100 = (void *)((long)local_108 + uVar7 * 0x18);
  }
  FUN_00865250(&local_f0,uVar7,0);
                    /* try { // try from 0163b1d8 to 0163b1eb has its CatchHandler @ 0163b6d4 */
  FUN_0163bc38(&local_b8,param_1,&local_108,&local_f0);
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  uVar6 = (long)local_b0 - (long)local_b8;
  iVar4 = (int)(uVar6 >> 4) + -1;
  local_d8 = local_b8;
  uStack_c8 = dStack_a8;
  local_d0 = local_b0;
  if (-1 < iVar4) {
    iVar2 = 0;
    do {
      while( true ) {
        uVar8 = (ulong)iVar2;
        uVar6 = uVar8 >> 6;
        uVar7 = 1L << (uVar8 & 0x3f);
        if ((uVar7 & *(ulong *)((long)local_f0 + uVar6 * 8)) != 0) break;
        puVar9 = (undefined8 *)((long)local_b8 + (long)iVar4 * 0x10);
        uVar13 = *puVar9;
        puVar10 = (undefined8 *)((long)local_b8 + uVar8 * 0x10);
        puVar10[1] = puVar9[1];
        *puVar10 = uVar13;
        if ((*(ulong *)((long)local_f0 + ((ulong)(long)iVar4 >> 3 & 0x1ffffffffffffff8)) >>
             ((long)iVar4 & 0x3fU) & 1) == 0) {
          uVar7 = *(ulong *)((long)local_f0 + uVar6 * 8) & (uVar7 ^ 0xffffffffffffffff);
        }
        else {
          uVar7 = *(ulong *)((long)local_f0 + uVar6 * 8) | uVar7;
        }
        *(ulong *)((long)local_f0 + uVar6 * 8) = uVar7;
        iVar4 = iVar4 + -1;
        if (iVar4 < iVar2) goto LAB_0163b2a4;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar4);
LAB_0163b2a4:
    uVar6 = (long)local_b0 - (long)local_b8;
  }
  uVar7 = (ulong)(iVar4 + 1);
  uVar6 = (long)uVar6 >> 4;
  if (uVar6 < uVar7) {
                    /* try { // try from 0163b2c4 to 0163b2ff has its CatchHandler @ 0163b6d8 */
    FUN_0163bf7c(&local_d8,uVar7 - uVar6);
  }
  else if (uVar7 < uVar6) {
    local_d0 = (void *)((long)local_b8 + uVar7 * 0x10);
  }
  FUN_00865250(&local_f0,uVar7,0);
  FUN_0163b998(param_1,&local_d8,&local_108,&local_f0);
  dVar17 = DAT_00418f10;
  dVar15 = DAT_00418578;
  if (local_d0 == local_d8) {
    iVar4 = 0;
  }
  else {
    lVar11 = 0;
    iVar4 = 0;
    uVar6 = 0;
    lVar12 = 0x10;
    pvVar5 = local_d8;
    do {
      if (((*(ulong *)((long)local_f0 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) !=
           0) && (0.0 < *(double *)((long)local_108 + lVar12))) {
                    /* try { // try from 0163b37c to 0163b383 has its CatchHandler @ 0163b720 */
        iVar2 = (**(code **)(*param_1 + 0x80))(param_1);
        pvVar5 = local_d8;
        if ((dVar17 <= *(double *)((long)local_d8 + lVar11)) &&
           (((dVar14 = *(double *)((long)local_d8 + lVar11 + 8), dVar17 <= dVar14 &&
             (*(double *)((long)local_d8 + lVar11) <= (double)((short)iVar2 + -1) + dVar15)) &&
            (dVar14 <= (double)((iVar2 >> 0x10) + -1) + dVar15)))) {
          iVar4 = iVar4 + 1;
        }
      }
      uVar6 = uVar6 + 1;
      lVar12 = lVar12 + 0x18;
      lVar11 = lVar11 + 0x10;
    } while (uVar6 < (ulong)((long)local_d0 - (long)pvVar5 >> 4));
  }
  local_118 = ((long)local_100 - (long)local_108 >> 3) * -0x5555555555555555;
  local_128[0] = local_108;
  local_b8 = local_108;
                    /* try { // try from 0163b408 to 0163b40f has its CatchHandler @ 0163b6d0 */
  dStack_a8 = (double)local_118;
  FUN_0163be40(&local_b8);
  dVar15 = *param_3;
  dVar17 = param_3[1];
  dVar18 = param_3[6];
  dVar19 = param_3[7];
  dVar22 = param_3[4];
  dVar24 = param_3[5];
  dVar25 = *param_4;
  dVar26 = param_4[1];
  dVar27 = param_4[4];
  dVar28 = param_4[5];
  dVar29 = param_4[6];
  dVar30 = param_4[7];
  dVar21 = param_3[2];
  dVar20 = param_3[3];
  dVar31 = param_4[2];
  dVar32 = param_4[3];
  dVar14 = param_3[8];
  dVar23 = param_4[8];
  local_b8 = (void *)(dVar17 * dVar26 + dVar25 * dVar15 + dVar31 * dVar21);
  dStack_a0 = dVar22 * dVar26 + dVar25 * dVar20 + dVar31 * dVar24;
  local_88 = dVar19 * dVar26 + dVar25 * dVar18 + dVar31 * dVar14;
  local_b0 = (void *)(dVar17 * dVar27 + dVar32 * dVar15 + dVar28 * dVar21);
  local_98 = dVar22 * dVar27 + dVar32 * dVar20 + dVar28 * dVar24;
  dStack_80 = dVar19 * dVar27 + dVar32 * dVar18 + dVar28 * dVar14;
  dStack_a8 = dVar17 * dVar30 + dVar29 * dVar15 + dVar23 * dVar21;
  dStack_90 = dVar22 * dVar30 + dVar29 * dVar20 + dVar23 * dVar24;
  local_78 = dVar19 * dVar30 + dVar29 * dVar18 + dVar23 * dVar14;
                    /* try { // try from 0163b4b8 to 0163b4c7 has its CatchHandler @ 0163b6cc */
  FUN_00706090(&local_150,&local_b8);
  dVar17 = dStack_148 + dStack_148;
  dVar14 = local_140 + local_140;
  dStack_90 = (local_150 + local_150) * dStack_138;
  dVar15 = local_150 * (local_150 + local_150);
  dStack_a0 = local_150 * dVar17 - dVar14 * dStack_138;
  local_b0 = (void *)(local_150 * dVar17 + dVar14 * dStack_138);
  local_88 = local_150 * dVar14 + dVar17 * dStack_138;
  dStack_a8 = local_150 * dVar14 - dVar17 * dStack_138;
  dStack_80 = dStack_148 * dVar14 - dStack_90;
  dStack_90 = dStack_148 * dVar14 + dStack_90;
  local_b8 = (void *)(1.0 - (dStack_148 * dVar17 + local_140 * dVar14));
  local_98 = 1.0 - (dVar15 + local_140 * dVar14);
  local_78 = 1.0 - (dVar15 + dStack_148 * dVar17);
  pvStack_170 = local_128[0];
  local_160 = local_118;
                    /* try { // try from 0163b558 to 0163b56b has its CatchHandler @ 0163b6c8 */
  local_178 = &local_b8;
  FUN_0163c178(local_128,&local_178,auStack_c0,0);
                    /* try { // try from 0163b56c to 0163b57f has its CatchHandler @ 0163b6c4 */
  FUN_0163bc38(&local_b8,param_2,&local_108,&local_f0);
  dVar17 = DAT_00418f10;
  dVar15 = DAT_00418578;
  if (local_d0 == local_d8) {
    iVar2 = 0;
  }
  else {
    lVar11 = 0;
    uVar6 = 0;
    iVar2 = 0;
    lVar12 = 0x10;
    do {
      if (((*(ulong *)((long)local_f0 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) !=
           0) && (0.0 < *(double *)((long)local_108 + lVar12))) {
                    /* try { // try from 0163b5f4 to 0163b5fb has its CatchHandler @ 0163b6dc */
        iVar3 = (**(code **)(*param_2 + 0x80))(param_2);
        if (((dVar17 <= *(double *)((long)local_b8 + lVar11)) &&
            ((dVar14 = *(double *)((long)local_b8 + lVar11 + 8), dVar17 <= dVar14 &&
             (*(double *)((long)local_b8 + lVar11) <= (double)((short)iVar3 + -1) + dVar15)))) &&
           (dVar14 <= (double)((iVar3 >> 0x10) + -1) + dVar15)) {
          iVar2 = iVar2 + 1;
        }
      }
      uVar6 = uVar6 + 1;
      lVar12 = lVar12 + 0x18;
      lVar11 = lVar11 + 0x10;
    } while (uVar6 < (ulong)((long)local_d0 - (long)local_d8 >> 4));
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_108 != (void *)0x0) {
    local_100 = local_108;
    free(local_108);
  }
  if (local_f0 != (void *)0x0) {
    free(local_f0);
  }
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  auVar16._0_8_ = (double)iVar2 / (double)iVar4;
  auVar16._8_8_ = 0;
  return auVar16;
}


// ==== 0163b758  FUN_0163b758  size=544

void FUN_0163b758(long *param_1,double param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  double *pdVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  char *local_a0;
  double dStack_98;
  char *local_90;
  long lStack_88;
  
  iVar3 = (int)(short)param_3;
  uVar1 = param_4 << 1 | 1;
  if ((int)uVar1 < iVar3) {
    param_3 = param_3 >> 0x10;
    if ((int)uVar1 < param_3) {
      iVar7 = (int)(((float)param_5 * (float)param_3) / (float)iVar3);
      *param_1 = 0;
      param_1[1] = 0;
      iVar8 = iVar7 * param_5;
      param_1[2] = 0;
      if (iVar8 != 0) {
        if (iVar8 < 0) {
                    /* try { // try from 0163b96c to 0163b977 has its CatchHandler @ 0163b978 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 0163b7e0 to 0163b7e3 has its CatchHandler @ 0163b978 */
        lVar4 = FUN_0068b3fc((long)iVar8 << 4);
        *param_1 = lVar4;
        param_1[1] = lVar4;
        param_1[2] = lVar4 + (long)iVar8 * 0x10;
      }
      if ((0 < iVar7) && (0 < param_5)) {
        dVar9 = (double)param_4;
        dVar10 = (double)iVar3 * 0.5;
        dVar11 = (double)param_3 * 0.5;
        param_2 = SQRT(dVar10 * dVar10 + dVar11 * dVar11) * param_2;
        iVar8 = 0;
        do {
          dVar12 = dVar9 + (double)iVar8 *
                           ((((double)param_3 + -1.0) - (dVar9 + dVar9)) / (double)(iVar7 + -1));
          iVar6 = 0;
          do {
            local_a0 = (char *)(dVar9 + (double)iVar6 *
                                        ((((double)iVar3 + -1.0) - (dVar9 + dVar9)) /
                                        (double)(param_5 + -1)));
            if ((dVar12 - dVar11) * (dVar12 - dVar11) +
                ((double)local_a0 - dVar10) * ((double)local_a0 - dVar10) < param_2 * param_2) {
              pdVar2 = (double *)param_1[1];
              if (pdVar2 < (double *)param_1[2]) {
                pdVar2[1] = dVar12;
                *pdVar2 = (double)local_a0;
                param_1[1] = (long)(pdVar2 + 2);
              }
              else {
                dStack_98 = dVar12;
                    /* try { // try from 0163b8cc to 0163b8d7 has its CatchHandler @ 0163b97c */
                FUN_00732258(param_1,&local_a0);
              }
            }
            iVar6 = iVar6 + 1;
          } while (param_5 != iVar6);
          iVar8 = iVar8 + 1;
        } while (iVar8 != iVar7);
      }
      return;
    }
    dStack_98 = (double)(long)param_3;
    local_a0 = "img_size.y()";
    pcVar5 = "img_size.y() > 2 * margin + 1";
  }
  else {
    dStack_98 = (double)(long)(short)param_3;
    pcVar5 = "img_size.x() > 2 * margin + 1";
    local_a0 = "img_size.x()";
  }
  lStack_88 = (long)(int)uVar1;
  local_90 = "2 * margin + 1";
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar5,&local_a0,&DAT_0040e0d9,0);
}


// ==== 0163b998  FUN_0163b998  size=672

void FUN_0163b998(long *param_1,long *param_2,ulong *param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_90 [2];
  long local_80 [4];
  
  pvVar8 = (void *)*param_3;
  param_3[1] = (ulong)pvVar8;
  uVar4 = param_2[1] - *param_2 >> 4;
  if ((ulong)(((long)(param_3[2] - (long)pvVar8) >> 3) * -0x5555555555555555) < uVar4) {
    if (param_2[1] - *param_2 < 0) {
LAB_0163bc2c:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar9 = uVar4 * 0x18;
    uVar4 = FUN_0068b3fc(lVar9);
    *param_3 = uVar4;
    param_3[1] = uVar4;
    param_3[2] = uVar4 + lVar9;
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
  }
  param_4[1] = 0;
  FUN_007a3b40(param_4,param_2[1] - *param_2 >> 4);
  lVar9 = *param_2;
  lVar2 = param_2[1];
  if (lVar9 != lVar2) {
    do {
      while( true ) {
        pvVar8 = (void *)param_3[1];
        if (pvVar8 < (void *)param_3[2]) {
          uVar3 = (long)pvVar8 + 0x18;
          param_3[1] = uVar3;
        }
        else {
          pvVar10 = (void *)*param_3;
          lVar7 = (long)pvVar8 - (long)pvVar10 >> 3;
          uVar4 = lVar7 * -0x5555555555555555 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_3);
          }
          lVar5 = (long)param_3[2] - (long)pvVar10 >> 3;
          uVar3 = lVar5 * 0x5555555555555556;
          if (uVar4 <= uVar3) {
            uVar4 = uVar3;
          }
          if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
            uVar4 = 0xaaaaaaaaaaaaaaa;
          }
          if (uVar4 == 0) {
            lVar5 = 0;
          }
          else {
            if (0xaaaaaaaaaaaaaaa < uVar4) goto LAB_0163bc2c;
            lVar5 = FUN_0068b3fc(uVar4 * 0x18);
          }
          uVar3 = lVar5 + lVar7 * 8;
          uVar6 = uVar3;
          if (pvVar8 != pvVar10) {
            do {
              puVar1 = (undefined8 *)((long)pvVar8 - 8);
              uVar12 = *(undefined8 *)((long)pvVar8 - 0x10);
              uVar11 = *(undefined8 *)((long)pvVar8 - 0x18);
              pvVar8 = (void *)((long)pvVar8 - 0x18);
              *(undefined8 *)(uVar6 - 8) = *puVar1;
              *(undefined8 *)(uVar6 - 0x10) = uVar12;
              *(undefined8 *)(uVar6 - 0x18) = uVar11;
              uVar6 = uVar6 - 0x18;
            } while (pvVar10 != pvVar8);
            pvVar8 = (void *)*param_3;
          }
          uVar3 = uVar3 + 0x18;
          *param_3 = uVar6;
          param_3[1] = uVar3;
          param_3[2] = lVar5 + uVar4 * 0x18;
          if (pvVar8 != (void *)0x0) {
            free(pvVar8);
            uVar3 = param_3[1];
          }
        }
        local_90[0] = uVar3 - 0x18;
        local_80[0] = lVar9;
        uVar3 = (**(code **)(*param_1 + 0x100))(param_1,local_80,local_90);
        uVar4 = param_4[1];
        if (uVar4 == param_4[2] * 0x40) {
          if ((long)(uVar4 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_4);
          }
          if (uVar4 < 0x3fffffffffffffff) {
            uVar6 = param_4[2] << 7;
            uVar4 = uVar4 + 0x40 & 0xffffffffffffffc0;
            if (uVar4 <= uVar6) {
              uVar4 = uVar6;
            }
          }
          else {
            uVar4 = 0x7fffffffffffffff;
          }
          FUN_007a3b40(param_4,uVar4);
          uVar4 = param_4[1];
        }
        lVar7 = *param_4;
        param_4[1] = uVar4 + 1;
        uVar6 = uVar4 >> 6;
        uVar4 = 1L << (uVar4 & 0x3f);
        if ((uVar3 & 1) == 0) break;
        lVar9 = lVar9 + 0x10;
        *(ulong *)(lVar7 + uVar6 * 8) = *(ulong *)(lVar7 + uVar6 * 8) | uVar4;
        if (lVar9 == lVar2) {
          return;
        }
      }
      lVar9 = lVar9 + 0x10;
      *(ulong *)(lVar7 + uVar6 * 8) = *(ulong *)(lVar7 + uVar6 * 8) & (uVar4 ^ 0xffffffffffffffff);
    } while (lVar9 != lVar2);
  }
  return;
}


// ==== 0163bc38  FUN_0163bc38  size=476

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0163bc38(long *param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0 [2];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  undefined8 *local_a8 [2];
  long local_98 [5];
  undefined8 local_70;
  undefined8 uStack_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3[1] - *param_3 != 0) {
    lVar6 = param_3[1] - *param_3 >> 3;
    if ((ulong)(lVar6 * -0x5555555555555555) >> 0x3c != 0) {
                    /* try { // try from 0163be08 to 0163be13 has its CatchHandler @ 0163be14 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0163bc94 to 0163bcbf has its CatchHandler @ 0163be14 */
    lVar4 = FUN_0068b3fc(lVar6 * -0x5555555555555550);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar4 + lVar6 * -0x5555555555555550;
  }
  param_4[1] = 0;
  FUN_007a3b40(param_4,(param_3[1] - *param_3 >> 3) * -0x5555555555555555);
  uVar3 = _UNK_00412ae8;
  uVar2 = _DAT_00412ae0;
  lVar6 = *param_3;
  lVar4 = param_3[1];
  if (lVar6 != lVar4) {
    do {
      local_c8[0] = 0;
      local_b8 = 2;
      local_f0[0] = 0;
      uStack_d8 = uVar3;
      local_e0 = uVar2;
                    /* try { // try from 0163bd2c to 0163bd43 has its CatchHandler @ 0163be24 */
      local_a8[0] = &local_70;
      local_98[0] = lVar6;
      uVar5 = (**(code **)(*param_2 + 0xd0))(param_2,local_98,local_a8,local_c8,local_f0);
      uVar7 = param_4[1];
      if (uVar7 == param_4[2] * 0x40) {
        if ((long)(uVar7 + 1) < 0) {
                    /* try { // try from 0163be00 to 0163be07 has its CatchHandler @ 0163be20 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        if (uVar7 < 0x3fffffffffffffff) {
          uVar8 = param_4[2] << 7;
          uVar7 = uVar7 + 0x40 & 0xffffffffffffffc0;
          if (uVar7 <= uVar8) {
            uVar7 = uVar8;
          }
        }
        else {
          uVar7 = 0x7fffffffffffffff;
        }
                    /* try { // try from 0163bd80 to 0163bd87 has its CatchHandler @ 0163be1c */
        FUN_007a3b40(param_4,uVar7);
        uVar7 = param_4[1];
      }
      lVar9 = *param_4;
      param_4[1] = uVar7 + 1;
      uVar8 = uVar7 >> 6;
      uVar7 = 1L << (uVar7 & 0x3f);
      if ((uVar5 & 1) == 0) {
        uVar7 = *(ulong *)(lVar9 + uVar8 * 8) & (uVar7 ^ 0xffffffffffffffff);
      }
      else {
        uVar7 = *(ulong *)(lVar9 + uVar8 * 8) | uVar7;
      }
      *(ulong *)(lVar9 + uVar8 * 8) = uVar7;
      puVar1 = (undefined8 *)param_1[1];
      uStack_f8 = uStack_68;
      local_100 = local_70;
      if (puVar1 < (undefined8 *)param_1[2]) {
        puVar1[1] = uStack_68;
        *puVar1 = local_70;
        param_1[1] = (long)(puVar1 + 2);
      }
      else {
                    /* try { // try from 0163bdd0 to 0163bddb has its CatchHandler @ 0163be18 */
        FUN_00732258(param_1,&local_100);
      }
      lVar6 = lVar6 + 0x18;
    } while (lVar4 != lVar6);
  }
  return;
}


// ==== 0163be40  FUN_0163be40  size=288

void FUN_0163be40(long *param_1)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_d0 [4];
  long local_b0;
  undefined1 auStack_a8 [8];
  long local_a0;
  long local_90;
  undefined1 auStack_80 [16];
  long local_70;
  long local_60;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_90 = param_1[2];
  lVar3 = *param_1;
  local_d0[0] = 0;
  local_d0[1] = 0;
                    /* try { // try from 0163be8c to 0163be93 has its CatchHandler @ 0163bf60 */
  local_a0 = lVar3;
  local_70 = lVar3;
  local_60 = local_90;
  FUN_0163c078(local_d0,auStack_80,auStack_a8);
  local_d0[2] = local_d0[0];
  local_b0 = local_60;
  lVar4 = param_1[2];
  if (0 < lVar4) {
    lVar7 = *param_1;
    lVar5 = 0;
    lVar6 = 0;
    while( true ) {
      lVar8 = lVar6 * 8;
      pdVar1 = (double *)(lVar7 + 8 + lVar5);
      pdVar1[-1] = *(double *)(lVar3 + lVar5) / *(double *)(local_d0[0] + lVar8);
      *pdVar1 = *(double *)(lVar3 + lVar5 + 8) / *(double *)(local_d0[0] + lVar8);
      pdVar1[1] = *(double *)(lVar3 + lVar5 + 0x10) / *(double *)(local_d0[0] + lVar8);
      if (lVar4 + -1 == lVar6) break;
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x18;
    }
  }
  if (local_d0[0] != 0) {
    free(*(void **)(local_d0[0] + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0163bf7c  FUN_0163bf7c  size=252

void FUN_0163bf7c(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__dest;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t __n;
  
  lVar2 = param_1[1];
  if ((ulong)(param_1[2] - lVar2 >> 4) < param_2) {
    __src = (void *)*param_1;
    __n = lVar2 - (long)__src;
    uVar1 = ((long)__n >> 4) + param_2;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src;
    uVar3 = lVar2 >> 3;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x7fffffffffffffe < (ulong)(lVar2 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)FUN_0068b3fc(uVar1 << 4);
    }
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + param_2 * 0x10 + ((long)__n >> 4) * 0x10;
    param_1[2] = (void *)((long)__dest + uVar1 * 0x10);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    param_1[1] = lVar2 + param_2 * 0x10;
  }
  return;
}


// ==== 0163c078  FUN_0163c078  size=256

void FUN_0163c078(ulong *param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  double *pdVar4;
  double *pdVar5;
  ulong uVar6;
  long lVar7;
  
  uVar6 = *(ulong *)(param_2 + 0x20);
  lVar7 = *(long *)(param_2 + 0x10);
  if (param_1[1] == uVar6) {
    pdVar4 = (double *)*param_1;
  }
  else {
    if (uVar6 != 0) {
      lVar1 = 0;
      if (uVar6 != 0) {
        lVar1 = 0x7fffffffffffffff / (long)uVar6;
      }
      if (lVar1 < 1) goto LAB_0163c150;
    }
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if (0 < (long)uVar6) {
      if ((uVar6 >> 0x3d == 0) && (pvVar2 = malloc(uVar6 * 8 + 0x10), pvVar2 != (void *)0x0)) {
        pdVar4 = (double *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        pdVar4[-1] = (double)pvVar2;
        if (pdVar4 != (double *)0x0) {
          *param_1 = (ulong)pdVar4;
          param_1[1] = uVar6;
          goto joined_r0x0163c104;
        }
      }
LAB_0163c150:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pdVar4 = (double *)0x0;
    *param_1 = 0;
    param_1[1] = uVar6;
  }
joined_r0x0163c104:
  if (0 < (long)uVar6) {
    pdVar5 = (double *)(lVar7 + 0x10);
    do {
      uVar6 = uVar6 - 1;
      *pdVar4 = SQRT(pdVar5[-2] * pdVar5[-2] + pdVar5[-1] * pdVar5[-1] + *pdVar5 * *pdVar5);
      pdVar4 = pdVar4 + 1;
      pdVar5 = pdVar5 + 3;
    } while (uVar6 != 0);
  }
  return;
}


// ==== 0163c178  FUN_0163c178  size=620

void FUN_0163c178(ulong *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined8 *puVar4;
  bool bVar5;
  ulong uVar6;
  double *pdVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  double *pdVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  double dVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  ulong local_30;
  long local_28;
  
  local_30 = 0;
  local_28 = 0;
  if (param_2[3] != 0) {
                    /* try { // try from 0163c198 to 0163c1c3 has its CatchHandler @ 0163c3e4 */
    FUN_0163c400(&local_30,3);
    pdVar3 = (double *)*param_2;
    lVar19 = param_2[1];
    lVar9 = param_2[3];
    if (local_28 != param_2[3]) {
      FUN_0163c400(&local_30,3);
      lVar9 = local_28;
    }
    if (0 < lVar9) {
      lVar9 = 0;
      pdVar12 = (double *)(lVar19 + 0x10);
      pdVar7 = (double *)(local_30 + 0x10);
      do {
        dVar25 = *pdVar3;
        dVar24 = pdVar12[-2];
        dVar26 = pdVar12[-1];
        dVar21 = pdVar3[3];
        dVar27 = pdVar3[6];
        dVar28 = *pdVar12;
        lVar9 = lVar9 + 1;
        pdVar7[-1] = pdVar3[1] * dVar24 + pdVar3[4] * dVar26 + pdVar3[7] * dVar28;
        pdVar7[-2] = dVar25 * dVar24 + dVar21 * dVar26 + dVar27 * dVar28;
        pdVar2 = pdVar12 + -1;
        dVar25 = *pdVar12;
        pdVar1 = pdVar12 + -2;
        pdVar12 = pdVar12 + 3;
        *pdVar7 = pdVar3[8] * dVar25 + *pdVar2 * pdVar3[5] + *pdVar1 * pdVar3[2];
        pdVar7 = pdVar7 + 3;
      } while (lVar9 < local_28);
    }
  }
  uVar13 = param_1[2];
  uVar10 = *param_1;
  uVar16 = uVar13 * 3;
  uVar14 = uVar10 >> 3 & 1;
  if ((long)(uVar14 + uVar13 * -3) < 0 == SBORROW8(uVar14,uVar16) || (uVar10 & 7) != 0) {
    uVar14 = uVar16;
  }
  uVar17 = uVar16 - uVar14;
  uVar15 = uVar17;
  if ((long)uVar17 < 0) {
    uVar15 = uVar17 + 1;
  }
  uVar15 = uVar15 & 0xfffffffffffffffe;
  if (0 < (long)uVar14) {
    if ((uVar14 < 4) || ((uVar10 < local_30 + uVar14 * 8 && (local_30 < uVar10 + uVar14 * 8)))) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar14 & 0xfffffffffffffffc;
      puVar8 = (undefined8 *)(uVar10 + 0x10);
      puVar11 = (undefined8 *)(local_30 + 0x10);
      uVar6 = uVar18;
      do {
        puVar4 = puVar11 + -1;
        uVar20 = puVar11[-2];
        uVar23 = puVar11[1];
        uVar22 = *puVar11;
        uVar6 = uVar6 - 4;
        puVar11 = puVar11 + 4;
        puVar8[-1] = *puVar4;
        puVar8[-2] = uVar20;
        puVar8[1] = uVar23;
        *puVar8 = uVar22;
        puVar8 = puVar8 + 4;
      } while (uVar6 != 0);
      if (uVar14 == uVar18) goto LAB_0163c2c0;
    }
    lVar19 = uVar14 - uVar18;
    puVar8 = (undefined8 *)(local_30 + uVar18 * 8);
    puVar11 = (undefined8 *)(uVar10 + uVar18 * 8);
    do {
      lVar19 = lVar19 + -1;
      *puVar11 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar19 != 0);
  }
LAB_0163c2c0:
  lVar19 = uVar15 + uVar14;
  if (1 < (long)uVar17) {
    puVar8 = (undefined8 *)(local_30 + uVar14 * 8);
    puVar11 = (undefined8 *)(uVar10 + uVar14 * 8);
    uVar17 = uVar14;
    do {
      uVar20 = *puVar8;
      uVar17 = uVar17 + 2;
      puVar11[1] = puVar8[1];
      *puVar11 = uVar20;
      puVar8 = puVar8 + 2;
      puVar11 = puVar11 + 2;
    } while ((long)uVar17 < lVar19);
  }
  if ((long)(lVar19 + uVar13 * -3) < 0 != SBORROW8(lVar19,uVar16)) {
    uVar16 = (uVar13 * 3 - uVar14) - uVar15;
    if (3 < uVar16) {
      lVar9 = (uVar14 + uVar15) * 8;
      if ((local_30 + uVar13 * 0x18 <= uVar10 + lVar9) ||
         (uVar10 + uVar13 * 0x18 <= local_30 + lVar9)) {
        uVar15 = uVar16 & 0xfffffffffffffffc;
        lVar19 = lVar19 + uVar15;
        puVar11 = (undefined8 *)(uVar10 + lVar9 + 0x10);
        puVar8 = (undefined8 *)(local_30 + lVar9 + 0x10);
        uVar14 = uVar15;
        do {
          puVar4 = puVar8 + -1;
          uVar20 = puVar8[-2];
          uVar23 = puVar8[1];
          uVar22 = *puVar8;
          uVar14 = uVar14 - 4;
          puVar8 = puVar8 + 4;
          puVar11[-1] = *puVar4;
          puVar11[-2] = uVar20;
          puVar11[1] = uVar23;
          *puVar11 = uVar22;
          puVar11 = puVar11 + 4;
        } while (uVar14 != 0);
        if (uVar16 == uVar15) goto LAB_0163c390;
      }
    }
    lVar9 = lVar19 + uVar13 * -3;
    puVar8 = (undefined8 *)(local_30 + lVar19 * 8);
    puVar11 = (undefined8 *)(uVar10 + lVar19 * 8);
    do {
      bVar5 = lVar9 != -1;
      lVar9 = lVar9 + 1;
      *puVar11 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    } while (bVar5);
  }
LAB_0163c390:
  if (local_30 != 0) {
    free(*(void **)(local_30 - 8));
  }
  return;
}


// ==== 0163c400  FUN_0163c400  size=188

void FUN_0163c400(ulong *param_1,long param_2,ulong param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)param_3;
    }
    if (lVar1 < param_2) goto LAB_0163c47c;
  }
  uVar4 = param_3 * param_2;
  if (param_1[1] * 3 != uVar4) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if ((uVar4 >> 0x3d != 0) || (pvVar2 = malloc(uVar4 * 8 + 0x10), pvVar2 == (void *)0x0)) {
LAB_0163c47c:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_0163c47c;
    }
    *param_1 = uVar4;
  }
  param_1[1] = param_3;
  return;
}


// ==== 0163c4bc  FUN_0163c4bc  size=2616

void FUN_0163c4bc(long *param_1,void *param_2,ulong param_3)

{
  long *plVar1;
  size_t sVar2;
  byte bVar3;
  void *pvVar4;
  long *plVar5;
  long *plVar6;
  void *pvVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  void *__ptr;
  undefined8 uVar13;
  byte *pbVar14;
  void *pvVar15;
  byte *pbVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  byte *pbVar20;
  long lVar21;
  long *plVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  byte local_148 [16];
  void *local_138;
  undefined1 auStack_128 [8];
  long *local_120;
  long local_118;
  long *local_110;
  long local_108;
  long *local_100;
  long local_f8;
  long *local_f0;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  undefined7 uStack_cf;
  char cStack_c8;
  undefined7 uStack_c7;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined2 uStack_ba;
  long local_b0;
  long *plStack_a8;
  long local_a0;
  long *plStack_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  long *local_78;
  long *local_70;
  void *local_68;
  
  local_f8 = 0;
  local_f0 = (long *)0x0;
  local_108 = 0;
  local_100 = (long *)0x0;
  if (0xffffffffffffffef < param_3) {
                    /* try { // try from 0163cebc to 0163cec3 has its CatchHandler @ 0163d024 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (param_3 < 0x17) {
    pvVar15 = (void *)((ulong)&local_78 | 1);
    local_78 = (long *)CONCAT71(local_78._1_7_,(char)((int)param_3 << 1));
    if (param_3 != 0) goto LAB_0163c534;
  }
  else {
    uVar17 = param_3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0163c51c to 0163c523 has its CatchHandler @ 0163d024 */
    pvVar15 = (void *)FUN_0068b3fc(uVar17);
    local_78 = (long *)(uVar17 | 1);
    local_70 = (long *)param_3;
    local_68 = pvVar15;
LAB_0163c534:
    memcpy(pvVar15,param_2,param_3);
  }
  *(undefined1 *)((long)pvVar15 + param_3) = 0;
                    /* try { // try from 0163c548 to 0163c553 has its CatchHandler @ 0163d00c */
  FUN_016d4ba4(local_148,&local_78);
                    /* try { // try from 0163c554 to 0163c567 has its CatchHandler @ 0163cff4 */
  FUN_01665a88(auStack_128,local_148,&local_f8,&local_108);
                    /* try { // try from 0163c568 to 0163c57b has its CatchHandler @ 0163cfbc */
  FUN_01668f34(&local_118,auStack_128,1,1);
  if ((local_120 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_120 + 1), lVar10 == 0)) {
    (**(code **)(*local_120 + 0x10))(local_120);
    FUN_01910a4c(local_120);
  }
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  if (((ulong)local_78 & 1) != 0) {
    free(local_68);
  }
  plVar6 = local_110;
  lVar10 = local_118;
                    /* try { // try from 0163c5b8 to 0163c5bf has its CatchHandler @ 0163cfb4 */
  plVar11 = (long *)FUN_0068b3fc(0xa8);
  plVar18 = plVar11 + 1;
  *plVar18 = 0;
  plVar11[2] = 0;
  *plVar11 = (long)&PTR_FUN_01981598;
  if (plVar6 != (long *)0x0) {
    FUN_0192a820(1,plVar6 + 1);
  }
  plVar22 = local_f0;
  lVar19 = local_f8;
  if (local_f0 != (long *)0x0) {
    FUN_0192a820(1,local_f0 + 1);
  }
  plVar8 = local_100;
  lVar21 = local_108;
  if (local_100 != (long *)0x0) {
    FUN_0192a820(1,local_100 + 1);
  }
  plVar11[0xe] = 0;
  plVar11[0xf] = lVar10;
  plVar11[0xb] = 0;
  plVar11[10] = 0;
  plVar11[0xd] = 0;
  plVar11[0xc] = 0;
  plVar11[7] = 0;
  plVar11[6] = 0;
  plVar11[9] = 0;
  plVar11[8] = 0;
  plVar11[5] = 0;
  plVar11[4] = 0;
  plVar11[3] = (long)&PTR_FUN_019815e8;
  plVar11[0x10] = (long)plVar6;
  if (plVar6 != (long *)0x0) {
    FUN_0192a820(1,plVar6 + 1);
  }
  plVar1 = plVar11 + 3;
  plVar11[0x11] = lVar19;
  plVar11[0x12] = (long)plVar22;
  plVar11[0x13] = lVar21;
  plVar11[0x14] = (long)plVar8;
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = (void *)0x0;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
  local_a0 = lVar19;
  plStack_98 = plVar22;
  if (plVar22 != (long *)0x0) {
    FUN_0192a820(1,plVar22 + 1);
  }
                    /* try { // try from 0163c678 to 0163c687 has its CatchHandler @ 0163cf80 */
  FUN_0163d3a4(&local_a0,&local_78);
  if ((plVar22 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar22 + 1), lVar10 == 0)) {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    FUN_01910a4c(plVar22);
  }
  local_b0 = plVar11[0x13];
  plVar22 = (long *)plVar11[0x14];
  plStack_a8 = plVar22;
  if (plVar22 != (long *)0x0) {
    FUN_0192a820(1,plVar22 + 1);
  }
                    /* try { // try from 0163c6cc to 0163c6d7 has its CatchHandler @ 0163cf7c */
  FUN_0163d3a4(&local_b0,&local_90);
  if ((plVar22 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar22 + 1), lVar10 == 0)) {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    FUN_01910a4c(plVar22);
  }
  lVar10 = plVar11[0xf];
  local_d0 = 0x26;
  uStack_c7 = (undefined7)s_ANNOTATE_inputNames_0037ca27._8_8_;
  uStack_cf = (undefined7)s_ANNOTATE_inputNames_0037ca27._0_8_;
  cStack_c8 = SUB81(s_ANNOTATE_inputNames_0037ca27._0_8_,7);
  uStack_c0 = 0x73656d61;
  uStack_bc = 0;
  plVar22 = *(long **)(lVar10 + 0x10);
  if (plVar22 != (long *)0x0) {
    do {
      bVar3 = *(byte *)(plVar22 + 4);
      uVar17 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar17 = plVar22[5];
      }
      sVar2 = uVar17;
      if (0x12 < uVar17) {
        sVar2 = 0x13;
      }
      if (sVar2 == 0) {
        if (0x13 < uVar17) goto LAB_0163c754;
LAB_0163c7cc:
        if (uVar17 < 0x13) {
LAB_0163c750:
          plVar22 = plVar22 + 1;
          goto LAB_0163c754;
        }
LAB_0163c7d4:
                    /* try { // try from 0163c7d4 to 0163c7e7 has its CatchHandler @ 0163cefc */
        FUN_01666b74(&local_d0,"ANNOTATE_inputNames",lVar10 + 8);
        plVar22 = plVar11 + 7;
        pbVar16 = (byte *)*plVar22;
        if (pbVar16 != (byte *)0x0) {
          pbVar14 = (byte *)plVar11[8];
          pbVar20 = pbVar16;
          if (pbVar14 != pbVar16) {
            do {
              pbVar20 = pbVar14 + -0x18;
              if ((*pbVar20 & 1) != 0) {
                free(*(void **)(pbVar14 + -8));
              }
              pbVar14 = pbVar20;
            } while (pbVar16 != pbVar20);
            pbVar20 = (byte *)*plVar22;
          }
          plVar11[8] = (long)pbVar16;
          free(pbVar20);
          *plVar22 = 0;
          plVar11[8] = 0;
          plVar11[9] = 0;
        }
        plVar11[8] = CONCAT71(uStack_c7,cStack_c8);
        plVar11[7] = CONCAT71(uStack_cf,local_d0);
        plVar11[9] = CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT14(uStack_bc,uStack_c0)));
        goto LAB_0163c9d4;
      }
      pvVar15 = (void *)plVar22[6];
      if ((bVar3 & 1) == 0) {
        pvVar15 = (void *)((long)plVar22 + 0x21);
      }
      iVar9 = memcmp((void *)((ulong)&local_d0 | 1),pvVar15,sVar2);
      if (iVar9 == 0) {
        if (uVar17 < 0x14) goto LAB_0163c7b8;
      }
      else if (-1 < iVar9) {
LAB_0163c7b8:
        iVar9 = memcmp(pvVar15,(void *)((ulong)&local_d0 | 1),sVar2);
        if (iVar9 == 0) goto LAB_0163c7cc;
        if (iVar9 < 0) goto LAB_0163c750;
        goto LAB_0163c7d4;
      }
LAB_0163c754:
      plVar22 = (long *)*plVar22;
    } while (plVar22 != (long *)0x0);
  }
  lVar19 = (long)local_70 - (long)local_78;
  if (lVar19 != 0) {
    lVar21 = 0;
    do {
                    /* try { // try from 0163c86c to 0163c877 has its CatchHandler @ 0163d050 */
      FUN_019134d4(local_e8,lVar21);
                    /* try { // try from 0163c878 to 0163c887 has its CatchHandler @ 0163d058 */
      puVar12 = (undefined8 *)FUN_019120fc(local_e8,0,"input");
      uVar13 = puVar12[2];
      uVar24 = puVar12[1];
      uVar23 = *puVar12;
      uStack_c0 = (undefined4)uVar13;
      uStack_bc = (undefined1)((ulong)uVar13 >> 0x20);
      uStack_bb = (undefined1)((ulong)uVar13 >> 0x28);
      uStack_ba = (undefined2)((ulong)uVar13 >> 0x30);
      cStack_c8 = (char)uVar24;
      uStack_c7 = (undefined7)((ulong)uVar24 >> 8);
      local_d0 = (byte)uVar23;
      uStack_cf = (undefined7)((ulong)uVar23 >> 8);
      puVar12[1] = 0;
      puVar12[2] = 0;
      *puVar12 = 0;
      puVar12 = (undefined8 *)plVar11[8];
      if (puVar12 < (undefined8 *)plVar11[9]) {
        puVar12[2] = uVar13;
        puVar12[1] = uVar24;
        *puVar12 = uVar23;
        cStack_c8 = '\0';
        uStack_c7 = 0;
        uStack_c0 = 0;
        uStack_bc = 0;
        uStack_bb = 0;
        uStack_ba = 0;
        local_d0 = 0;
        uStack_cf = 0;
        plVar11[8] = (long)(puVar12 + 3);
      }
      else {
                    /* try { // try from 0163c8d8 to 0163c8e3 has its CatchHandler @ 0163d030 */
        FUN_0086db1c(plVar11 + 7,&local_d0);
        if ((local_d0 & 1) != 0) {
          free((void *)CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT14(uStack_bc,uStack_c0))));
        }
      }
      if ((local_e8[0] & 1) != 0) {
        free(local_d8);
      }
      lVar21 = lVar21 + 1;
    } while ((lVar19 >> 3) * 0x6db6db6db6db6db7 - lVar21 != 0);
    lVar19 = ((long)local_70 - (long)local_78 >> 3) * 0x6db6db6db6db6db7;
  }
  if ((plVar11[8] - plVar11[7] >> 3) * -0x5555555555555555 - lVar19 != 0) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0163c960 to 0163c96b has its CatchHandler @ 0163cf00 */
    FUN_019114c0(uVar13,"input name list size did not match actual output");
                    /* try { // try from 0163c96c to 0163c983 has its CatchHandler @ 0163cf10 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
LAB_0163c9d4:
  local_d0 = 0x28;
  uStack_bc = 0x73;
  uStack_c7 = (undefined7)s_ANNOTATE_outputNames_0037ca12._8_8_;
  uStack_c0 = CONCAT31(0x656d61,SUB81(s_ANNOTATE_outputNames_0037ca12._8_8_,7));
  uStack_cf = (undefined7)s_ANNOTATE_outputNames_0037ca12._0_8_;
  cStack_c8 = SUB81(s_ANNOTATE_outputNames_0037ca12._0_8_,7);
  uStack_bb = 0;
  plVar22 = *(long **)(lVar10 + 0x10);
  if (plVar22 != (long *)0x0) {
    do {
      bVar3 = *(byte *)(plVar22 + 4);
      uVar17 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar17 = plVar22[5];
      }
      sVar2 = uVar17;
      if (0x13 < uVar17) {
        sVar2 = 0x14;
      }
      if (sVar2 == 0) {
        if (0x14 < uVar17) goto LAB_0163ca20;
LAB_0163ca98:
        if (uVar17 < 0x14) {
LAB_0163ca1c:
          plVar22 = plVar22 + 1;
          goto LAB_0163ca20;
        }
LAB_0163caa0:
                    /* try { // try from 0163caa0 to 0163cab3 has its CatchHandler @ 0163cef8 */
        FUN_01666b74(&local_d0,"ANNOTATE_outputNames",lVar10 + 8);
        plVar22 = plVar11 + 10;
        pbVar16 = (byte *)*plVar22;
        if (pbVar16 != (byte *)0x0) {
          pbVar14 = (byte *)plVar11[0xb];
          pbVar20 = pbVar16;
          if (pbVar14 != pbVar16) {
            do {
              pbVar20 = pbVar14 + -0x18;
              if ((*pbVar20 & 1) != 0) {
                free(*(void **)(pbVar14 + -8));
              }
              pbVar14 = pbVar20;
            } while (pbVar16 != pbVar20);
            pbVar20 = (byte *)*plVar22;
          }
          plVar11[0xb] = (long)pbVar16;
          free(pbVar20);
          *plVar22 = 0;
          plVar11[0xb] = 0;
          plVar11[0xc] = 0;
        }
        plVar11[0xc] = CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT14(uStack_bc,uStack_c0)));
        plVar11[0xb] = CONCAT71(uStack_c7,cStack_c8);
        plVar11[10] = CONCAT71(uStack_cf,local_d0);
        if ((CONCAT71(uStack_c7,cStack_c8) - CONCAT71(uStack_cf,local_d0) >> 3) *
            -0x5555555555555555 + ((long)local_88 - (long)local_90 >> 3) * -0x6db6db6db6db6db7 != 0)
        {
          uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0163ced0 to 0163cedb has its CatchHandler @ 0163cef4 */
          FUN_019114c0(uVar13,"output name list size did not match actual output");
                    /* try { // try from 0163cedc to 0163cef3 has its CatchHandler @ 0163cf10 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        goto LAB_0163cc54;
      }
      pvVar15 = (void *)plVar22[6];
      if ((bVar3 & 1) == 0) {
        pvVar15 = (void *)((long)plVar22 + 0x21);
      }
      iVar9 = memcmp((void *)((ulong)&local_d0 | 1),pvVar15,sVar2);
      if (iVar9 == 0) {
        if (uVar17 < 0x15) goto LAB_0163ca84;
      }
      else if (-1 < iVar9) {
LAB_0163ca84:
        iVar9 = memcmp(pvVar15,(void *)((ulong)&local_d0 | 1),sVar2);
        if (iVar9 == 0) goto LAB_0163ca98;
        if (iVar9 < 0) goto LAB_0163ca1c;
        goto LAB_0163caa0;
      }
LAB_0163ca20:
      plVar22 = (long *)*plVar22;
    } while (plVar22 != (long *)0x0);
  }
  lVar10 = (long)local_88 - (long)local_90;
  if (lVar10 != 0) {
    lVar19 = 0;
    do {
                    /* try { // try from 0163cb38 to 0163cb43 has its CatchHandler @ 0163d048 */
      FUN_019134d4(local_e8,lVar19);
                    /* try { // try from 0163cb44 to 0163cb53 has its CatchHandler @ 0163d04c */
      puVar12 = (undefined8 *)FUN_019120fc(local_e8,0,"output");
      uVar13 = puVar12[2];
      uVar24 = puVar12[1];
      uVar23 = *puVar12;
      uStack_c0 = (undefined4)uVar13;
      uStack_bc = (undefined1)((ulong)uVar13 >> 0x20);
      uStack_bb = (undefined1)((ulong)uVar13 >> 0x28);
      uStack_ba = (undefined2)((ulong)uVar13 >> 0x30);
      cStack_c8 = (char)uVar24;
      uStack_c7 = (undefined7)((ulong)uVar24 >> 8);
      local_d0 = (byte)uVar23;
      uStack_cf = (undefined7)((ulong)uVar23 >> 8);
      puVar12[1] = 0;
      puVar12[2] = 0;
      *puVar12 = 0;
      puVar12 = (undefined8 *)plVar11[0xb];
      if (puVar12 < (undefined8 *)plVar11[0xc]) {
        puVar12[2] = uVar13;
        puVar12[1] = uVar24;
        *puVar12 = uVar23;
        cStack_c8 = '\0';
        uStack_c7 = 0;
        uStack_c0 = 0;
        uStack_bc = 0;
        uStack_bb = 0;
        uStack_ba = 0;
        local_d0 = 0;
        uStack_cf = 0;
        plVar11[0xb] = (long)(puVar12 + 3);
      }
      else {
                    /* try { // try from 0163cba4 to 0163cbaf has its CatchHandler @ 0163d02c */
        FUN_0086db1c(plVar11 + 10,&local_d0);
        if ((local_d0 & 1) != 0) {
          free((void *)CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT14(uStack_bc,uStack_c0))));
        }
      }
      if ((local_e8[0] & 1) != 0) {
        free(local_d8);
      }
      lVar19 = lVar19 + 1;
    } while ((lVar10 >> 3) * 0x6db6db6db6db6db7 - lVar19 != 0);
  }
LAB_0163cc54:
  pvVar15 = local_90;
  pvVar7 = local_88;
  if (local_90 != (void *)0x0) {
    while (pvVar4 = pvVar7, pvVar4 != pvVar15) {
      __ptr = *(void **)((long)pvVar4 + -0x30);
      pvVar7 = (void *)((long)pvVar4 + -0x38);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x28) = __ptr;
        free(__ptr);
      }
    }
    local_88 = pvVar15;
    free(local_90);
  }
  plVar22 = local_78;
  plVar8 = local_70;
  if (local_78 != (long *)0x0) {
    while (plVar5 = plVar8, plVar5 != plVar22) {
      pvVar15 = (void *)plVar5[-6];
      plVar8 = plVar5 + -7;
      if (pvVar15 != (void *)0x0) {
        plVar5[-5] = (long)pvVar15;
        free(pvVar15);
      }
    }
    local_70 = plVar22;
    free(local_78);
  }
  if ((plVar6 == (long *)0x0) || (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar10 != 0)
     ) {
    lVar10 = plVar11[0xe];
    if (lVar10 != 0) goto LAB_0163cd08;
LAB_0163cd70:
    FUN_0192a820(1,plVar11 + 1);
    FUN_0192a820(1,plVar11 + 2);
    plVar11[0xd] = (long)plVar1;
    plVar11[0xe] = (long)plVar11;
    lVar10 = FUN_0192a880(0xffffffffffffffff,plVar18);
  }
  else {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
    lVar10 = plVar11[0xe];
    if (lVar10 == 0) goto LAB_0163cd70;
LAB_0163cd08:
    if (*(long *)(lVar10 + 8) != -1) goto LAB_0163cdb4;
    FUN_0192a820(1,plVar11 + 1);
    FUN_0192a820(1,plVar11 + 2);
    plVar11[0xd] = (long)plVar1;
    plVar11[0xe] = (long)plVar11;
    FUN_01910a4c(lVar10);
    lVar10 = FUN_0192a880(0xffffffffffffffff,plVar18);
  }
  if (lVar10 == 0) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
LAB_0163cdb4:
                    /* try { // try from 0163cdb4 to 0163cdbb has its CatchHandler @ 0163cf4c */
  FUN_01640ffc(&local_78);
                    /* try { // try from 0163cdc4 to 0163cdd3 has its CatchHandler @ 0163cf14 */
  FUN_01665a58(DAT_00418f18,local_118,local_78,1);
  plVar6 = local_70;
  *param_1 = (long)plVar1;
  param_1[1] = (long)plVar11;
  if ((local_70 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar10 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  if ((local_110 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_110 + 1), lVar10 == 0)) {
    (**(code **)(*local_110 + 0x10))(local_110);
    FUN_01910a4c(local_110);
  }
  plVar6 = local_100;
  if ((local_100 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_100 + 1), lVar10 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar6 = local_f0;
  if ((local_f0 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_f0 + 1), lVar10 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  return;
}


// ==== 0163d290  FUN_0163d290  size=16

void FUN_0163d290(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01981598;
  FUN_0068f824();
  return;
}


// ==== 0163d2a0  FUN_0163d2a0  size=36

void FUN_0163d2a0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01981598;
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0163d2c4  FUN_0163d2c4  size=224

void FUN_0163d2c4(long param_1)

{
  long lVar1;
  long *plVar2;
  
  *(undefined8 *)(param_1 + 0x18) = &PTR_FUN_019815e8;
  plVar2 = *(long **)(param_1 + 0xa0);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x90);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 0x90);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x80);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x70);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x70);
  }
  if (lVar1 != 0) {
    FUN_01910a4c();
  }
  FUN_0086c18c((undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 01656580  FUN_01656580  size=224

void FUN_01656580(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined8 param_9)

{
  undefined1 auStack_a8 [88];
  
  FUN_016560d0(auStack_a8,param_2,param_4,param_5,param_6);
                    /* try { // try from 016565d4 to 0165660f has its CatchHandler @ 01656684 */
  FUN_01654e18(param_1,auStack_a8,param_3,param_4,param_4,param_5,param_6,param_7,param_8,0,0,1,
               param_9);
  FUN_01681e14(auStack_a8);
  *param_1 = (long)(PTR_DAT_019a7398 + 0x10);
                    /* try { // try from 0165662c to 01656637 has its CatchHandler @ 01656670 */
  FUN_01681964(param_1 + 0x2b,param_2);
                    /* try { // try from 0165663c to 01656643 has its CatchHandler @ 01656660 */
  FUN_01681964(param_1 + 0x36,param_3);
  return;
}


// ==== 01665a58  FUN_01665a58  size=48

void FUN_01665a58(void)

{
  if ((PTR_PTR_019a7260[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a7260,*(undefined8 *)(PTR_PTR_019a7260 + 8),
                       "NN Model test is disabled on cpu",0x20);
    return;
  }
  return;
}


// ==== 016668b4  FUN_016668b4  size=276

long FUN_016668b4(char *param_1,long param_2)

{
  size_t __n;
  long lVar1;
  undefined8 uVar2;
  void *__dest;
  ulong uVar3;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0166692c;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_48 = uVar3 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,param_1,__n);
LAB_0166692c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 01666930 to 0166693b has its CatchHandler @ 016669fc */
  lVar1 = FUN_006a0c74(param_2,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if (param_2 + 8 == lVar1) {
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 01666988 to 0166699b has its CatchHandler @ 016669ec */
    FUN_01666a20(&local_48,"Error: unable to find annotation ",param_1);
                    /* try { // try from 016669a0 to 016669c7 has its CatchHandler @ 016669c8 */
    FUN_01911438(uVar2,&local_48);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  return lVar1 + 0x38;
}


// ==== 01666a20  FUN_01666a20  size=228

void FUN_01666a20(undefined8 param_1,char *param_2,char *param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 01666a5c to 01666a7f has its CatchHandler @ 01666b08 */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  sVar3 = strlen(param_3);
  FUN_01910e40(local_148 + 2,param_3,sVar3);
                    /* try { // try from 01666a88 to 01666a93 has its CatchHandler @ 01666b04 */
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 01666b74  FUN_01666b74  size=48

void FUN_01666b74(undefined8 param_1)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)FUN_016668b4();
  uVar1 = *(ulong *)(pbVar3 + 8);
  pbVar2 = *(byte **)(pbVar3 + 0x10);
  if ((*pbVar3 & 1) == 0) {
    pbVar2 = pbVar3 + 1;
    uVar1 = (ulong)(*pbVar3 >> 1);
  }
  FUN_016e0294(param_1,pbVar2,uVar1);
  return;
}


// ==== 01666ba4  FUN_01666ba4  size=1096

void FUN_01666ba4(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  long *plVar21;
  undefined *puVar22;
  undefined *puVar23;
  undefined *puVar24;
  ulong uVar25;
  undefined1 auStack_a0 [8];
  long *local_98;
  long local_90;
  long lStack_88;
  undefined1 auStack_80 [8];
  long *local_78;
  long *local_70;
  long *local_68;
  
  puVar1 = PTR_PTR_019a7448;
  plVar13 = (long *)FUN_019224f4(param_2,PTR_PTR_019a7448,PTR_DAT_019a7508,0);
  plVar14 = (long *)FUN_019224f4(param_2,puVar1,PTR_PTR_019a7458,0);
  lVar15 = FUN_019224f4(param_2,puVar1,PTR_DAT_019a7450,0);
  if (plVar13 == (long *)0x0) {
    if (lVar15 == 0) {
      if (plVar14 == (long *)0x0) {
        lVar15 = (**(code **)(*param_2 + 0x38))(param_2);
                    /* try { // try from 01666fac to 01666fb3 has its CatchHandler @ 01666fec */
        plVar13 = (long *)FUN_0068b3fc(0x20);
        puVar1 = PTR_DAT_019a7538;
        plVar13[2] = 0;
        plVar13[3] = lVar15;
        *param_1 = lVar15;
        param_1[1] = (long)plVar13;
        *plVar13 = (long)(puVar1 + 0x10);
        plVar13[1] = 0;
      }
      else {
        plVar13 = (long *)(**(code **)(*plVar14 + 0x38))(plVar14);
                    /* try { // try from 01666ee0 to 01666ee7 has its CatchHandler @ 01667000 */
        plVar17 = (long *)FUN_0068b3fc(0x20);
        puVar1 = PTR_DAT_019a7530;
        plVar17[1] = 0;
        *plVar17 = (long)(puVar1 + 0x10);
        plVar17[2] = 0;
        plVar17[3] = (long)plVar13;
                    /* try { // try from 01666f1c to 01666f47 has its CatchHandler @ 01667090 */
        for (uVar16 = 0; uVar25 = (**(code **)(*plVar14 + 0x20))(plVar14), uVar16 < uVar25;
            uVar16 = uVar16 + 1) {
          (**(code **)(*plVar14 + 0x28))(plVar14,uVar16);
          FUN_01666ba4(auStack_a0);
                    /* try { // try from 01666f50 to 01666f5b has its CatchHandler @ 01667030 */
          (**(code **)(*plVar13 + 0x40))(plVar13,auStack_a0);
          plVar21 = local_98;
          if ((local_98 != (long *)0x0) &&
             (lVar15 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar15 == 0)) {
            (**(code **)(*plVar21 + 0x10))(plVar21);
            FUN_01910a4c(plVar21);
          }
        }
        *param_1 = (long)plVar13;
        param_1[1] = (long)plVar17;
      }
    }
    else {
      FUN_0166814c(&local_90,lVar15,0,1);
      *param_1 = local_90;
      param_1[1] = lStack_88;
    }
  }
  else {
    uVar16 = (**(code **)(*plVar13 + 0x20))(plVar13);
    plVar14 = (long *)(**(code **)(*plVar13 + 0x38))(plVar13);
                    /* try { // try from 01666c4c to 01666c57 has its CatchHandler @ 01667014 */
    plVar17 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a7510;
    plVar17[1] = 0;
    *plVar17 = (long)(puVar1 + 0x10);
    plVar17[2] = 0;
    plVar17[3] = (long)plVar14;
    if (uVar16 != 0) {
      uVar25 = 0;
      puVar1 = PTR_DAT_019a7528 + 0x10;
      puVar2 = PTR_DAT_019a7390 + 0x10;
      puVar22 = PTR_PTR_019a7448;
      puVar23 = PTR_PTR_019a7518;
      puVar24 = PTR_DAT_019a7520;
      do {
                    /* try { // try from 01666cd8 to 01666ce3 has its CatchHandler @ 016670e4 */
        uVar18 = (**(code **)(*plVar13 + 0x28))(plVar13,uVar25);
        uVar3 = uVar25 + 1;
        if (uVar3 < uVar16) {
                    /* try { // try from 01666cfc to 01666d07 has its CatchHandler @ 0166708c */
          uVar19 = (**(code **)(*plVar13 + 0x28))(plVar13,uVar3);
          lVar15 = FUN_019224f4(uVar18,puVar22,puVar23,0);
          lVar20 = FUN_019224f4(uVar19,puVar22,puVar24,0);
          if ((lVar15 == 0) || (lVar20 == 0)) goto LAB_01666e48;
          uVar4 = *(undefined4 *)(lVar15 + 0x130);
          uVar5 = *(undefined4 *)(lVar15 + 0x134);
          uVar6 = *(undefined4 *)(lVar15 + 0x138);
          uVar7 = *(undefined4 *)(lVar15 + 0x13c);
          uVar8 = *(undefined4 *)(lVar15 + 0x140);
          uVar9 = *(undefined4 *)(lVar15 + 0x144);
          uVar10 = *(undefined4 *)(lVar15 + 0x148);
          uVar11 = *(undefined4 *)(lVar15 + 0x14c);
          uVar12 = *(undefined4 *)(lVar15 + 0x150);
                    /* try { // try from 01666d68 to 01666d6f has its CatchHandler @ 01667088 */
          plVar21 = (long *)FUN_0068b3fc(0x170);
          plVar21[1] = 0;
          plVar21[2] = 0;
          *plVar21 = (long)puVar1;
                    /* try { // try from 01666d90 to 01666dbf has its CatchHandler @ 01667070 */
          FUN_01654e18(plVar21 + 3,lVar15 + 0x20,lVar15 + 0x78,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,
                       uVar10,uVar11,uVar12,lVar15 + 8);
          plVar21[3] = (long)puVar2;
                    /* try { // try from 01666dd8 to 01666de3 has its CatchHandler @ 01667068 */
          local_70 = plVar21 + 3;
          local_68 = plVar21;
          (**(code **)(*plVar14 + 0x40))(plVar14,&local_70);
          plVar21 = local_68;
          puVar24 = PTR_DAT_019a7520;
          puVar23 = PTR_PTR_019a7518;
          puVar22 = PTR_PTR_019a7448;
          if ((local_68 != (long *)0x0) &&
             (lVar15 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar15 == 0)) {
            (**(code **)(*plVar21 + 0x10))(plVar21);
            FUN_01910a4c(plVar21);
          }
          uVar25 = uVar25 + 2;
        }
        else {
          FUN_019224f4(uVar18,puVar22,puVar23,0);
LAB_01666e48:
                    /* try { // try from 01666e48 to 01666e53 has its CatchHandler @ 016670e0 */
          FUN_01666ba4(auStack_80,uVar18);
                    /* try { // try from 01666e5c to 01666e67 has its CatchHandler @ 016670a8 */
          (**(code **)(*plVar14 + 0x40))(plVar14,auStack_80);
          plVar21 = local_78;
          uVar25 = uVar3;
          if ((local_78 != (long *)0x0) &&
             (lVar15 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar15 == 0)) {
            (**(code **)(*plVar21 + 0x10))(plVar21);
            FUN_01910a4c(plVar21);
          }
        }
      } while (uVar25 < uVar16);
    }
    *param_1 = (long)plVar14;
    param_1[1] = (long)plVar17;
  }
  return;
}


// ==== 01667bd0  FUN_01667bd0  size=1056

void FUN_01667bd0(long *param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  undefined1 auStack_b0 [8];
  long *local_a8;
  undefined1 auStack_a0 [8];
  long *local_98;
  long local_90;
  long *local_88;
  long local_80;
  long *local_78;
  long local_70;
  long *local_68;
  
  puVar4 = PTR_PTR_019a7448;
  plVar8 = (long *)FUN_019224f4(param_2,PTR_PTR_019a7448,PTR_DAT_019a7508,0);
  plVar9 = (long *)FUN_019224f4(param_2,puVar4,PTR_PTR_019a7458,0);
  lVar10 = FUN_019224f4(param_2,puVar4,PTR_DAT_019a7450,0);
  if (plVar8 == (long *)0x0) {
    if (lVar10 == 0) {
      if (plVar9 == (long *)0x0) {
        lVar10 = (**(code **)(*param_2 + 0x38))(param_2);
                    /* try { // try from 01667fb0 to 01667fb7 has its CatchHandler @ 01667ff0 */
        plVar8 = (long *)FUN_0068b3fc(0x20);
        puVar4 = PTR_DAT_019a7538;
        plVar8[2] = 0;
        plVar8[3] = lVar10;
        *param_1 = lVar10;
        param_1[1] = (long)plVar8;
        *plVar8 = (long)(puVar4 + 0x10);
        plVar8[1] = 0;
      }
      else {
        plVar8 = (long *)(**(code **)(*plVar9 + 0x38))(plVar9);
                    /* try { // try from 01667ee4 to 01667eeb has its CatchHandler @ 01668004 */
        plVar12 = (long *)FUN_0068b3fc(0x20);
        puVar4 = PTR_DAT_019a7530;
        plVar12[1] = 0;
        *plVar12 = (long)(puVar4 + 0x10);
        plVar12[2] = 0;
        plVar12[3] = (long)plVar8;
                    /* try { // try from 01667f20 to 01667f4b has its CatchHandler @ 016680fc */
        for (uVar11 = 0; uVar16 = (**(code **)(*plVar9 + 0x20))(plVar9), uVar11 < uVar16;
            uVar11 = uVar11 + 1) {
          (**(code **)(*plVar9 + 0x28))(plVar9,uVar11);
          FUN_01667bd0(auStack_b0);
                    /* try { // try from 01667f54 to 01667f5f has its CatchHandler @ 01668034 */
          (**(code **)(*plVar8 + 0x40))(plVar8,auStack_b0);
          plVar2 = local_a8;
          if ((local_a8 != (long *)0x0) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar10 == 0)) {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            FUN_01910a4c(plVar2);
          }
        }
        *param_1 = (long)plVar8;
        param_1[1] = (long)plVar12;
      }
    }
    else {
      FUN_0166814c(&local_70,lVar10,1,0);
      *param_1 = local_70;
      param_1[1] = (long)local_68;
    }
  }
  else {
    uVar11 = (**(code **)(*plVar8 + 0x20))(plVar8);
    plVar9 = (long *)(**(code **)(*plVar8 + 0x38))(plVar8);
                    /* try { // try from 01667c78 to 01667c7f has its CatchHandler @ 01668018 */
    plVar12 = (long *)FUN_0068b3fc(0x20);
    puVar4 = PTR_DAT_019a7510;
    plVar12[1] = 0;
    *plVar12 = (long)(puVar4 + 0x10);
    plVar12[2] = 0;
    plVar12[3] = (long)plVar9;
    puVar7 = PTR_DAT_019a7548;
    puVar6 = PTR_DAT_019a7540;
    puVar5 = PTR_PTR_019a7518;
    puVar4 = PTR_PTR_019a7448;
    if (uVar11 != 0) {
      uVar16 = 0;
      do {
                    /* try { // try from 01667ce8 to 01667cf3 has its CatchHandler @ 01668114 */
        uVar13 = (**(code **)(*plVar8 + 0x28))(plVar8,uVar16);
        uVar1 = uVar16 + 1;
        if (uVar1 < uVar11) {
                    /* try { // try from 01667d0c to 01667d17 has its CatchHandler @ 016680f8 */
          uVar14 = (**(code **)(*plVar8 + 0x28))(plVar8,uVar1);
          lVar10 = FUN_019224f4(uVar14,puVar4,puVar6,0);
        }
        else {
          lVar10 = 0;
        }
        lVar15 = FUN_019224f4(uVar13,puVar4,puVar5,0);
        if (((lVar10 == 0) || (lVar15 == 0)) || (*(int *)(lVar15 + 0x150) != 1)) {
          lVar15 = FUN_019224f4(uVar13,puVar4,puVar7,0);
          if ((lVar10 != 0) && (lVar15 != 0)) {
                    /* try { // try from 01667db0 to 01667dbb has its CatchHandler @ 016680f4 */
            FUN_01667698(&local_70,lVar15,lVar10);
            local_88 = local_68;
            local_90 = local_70;
            local_70 = 0;
            local_68 = (long *)0x0;
                    /* try { // try from 01667dd0 to 01667ddb has its CatchHandler @ 0166808c */
            (**(code **)(*plVar9 + 0x40))(plVar9,&local_90);
            plVar2 = local_88;
            goto joined_r0x01667de0;
          }
                    /* try { // try from 01667e28 to 01667e33 has its CatchHandler @ 01668088 */
          FUN_01667bd0(auStack_a0,uVar13);
                    /* try { // try from 01667e3c to 01667e47 has its CatchHandler @ 01668078 */
          (**(code **)(*plVar9 + 0x40))(plVar9,auStack_a0);
          plVar2 = local_98;
          uVar16 = uVar1;
          if ((local_98 != (long *)0x0) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar10 == 0)) {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            FUN_01910a4c(plVar2);
          }
        }
        else {
                    /* try { // try from 01667d5c to 01667d67 has its CatchHandler @ 01668074 */
          FUN_0166711c(&local_70,lVar15,lVar10);
          local_78 = local_68;
          local_80 = local_70;
          local_70 = 0;
          local_68 = (long *)0x0;
                    /* try { // try from 01667d7c to 01667d87 has its CatchHandler @ 0166806c */
          (**(code **)(*plVar9 + 0x40))(plVar9,&local_80);
          plVar2 = local_78;
joined_r0x01667de0:
          plVar3 = local_68;
          if ((plVar2 != (long *)0x0) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), plVar3 = local_68, lVar10 == 0))
          {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            FUN_01910a4c(plVar2);
            plVar3 = local_68;
          }
          local_68 = plVar3;
          if ((plVar3 != (long *)0x0) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar10 == 0)) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            FUN_01910a4c(plVar3);
          }
          uVar16 = uVar16 + 2;
        }
      } while (uVar16 < uVar11);
    }
    *param_1 = (long)plVar9;
    param_1[1] = (long)plVar12;
  }
  return;
}


// ==== 0166814c  FUN_0166814c  size=2800

void FUN_0166814c(long *param_1,long *param_2,uint param_3,uint param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined *puVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  void *pvVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  ulong uVar26;
  long lVar27;
  void *pvVar28;
  undefined8 *puVar29;
  size_t __n;
  long *plVar30;
  long *plVar31;
  void *pvVar32;
  ulong uVar33;
  void *pvVar34;
  long *plVar35;
  ulong uVar36;
  long lVar37;
  undefined1 auVar38 [16];
  long *local_160;
  long *local_158;
  long *local_150;
  long *plStack_148;
  long local_140;
  long local_138;
  undefined8 local_130;
  undefined8 local_128;
  void *local_120;
  undefined8 uStack_118;
  undefined8 *local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  void *local_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 *puStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  long local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  undefined1 auStack_68 [8];
  
  auVar38 = FUN_0068b3fc(0x78);
  lVar37 = auVar38._0_8_;
                    /* try { // try from 01668190 to 0166819f has its CatchHandler @ 01668c5c */
  FUN_016714f0(lVar37,auVar38._8_8_,param_2 + 10,param_2 + 0xb,param_2 + 1);
  *param_1 = lVar37 + 0x18;
  param_1[1] = lVar37;
  lVar37 = param_2[7];
  lVar22 = param_2[8];
  lVar27 = lVar22 - lVar37;
  lVar21 = lVar27 >> 3;
  uVar26 = lVar21 * 0x2e8ba2e8ba2e8ba3;
  uVar33 = uVar26 >> 0x3d;
  __n = lVar21 * 0x745d1745d1745d18;
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  if (lVar27 != 0) {
    if (uVar33 != 0) {
                    /* try { // try from 01668c2c to 01668c33 has its CatchHandler @ 01668c84 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_80);
    }
                    /* try { // try from 016681e4 to 016681eb has its CatchHandler @ 01668c84 */
    local_80 = (void *)FUN_0068b3fc(__n);
    local_70 = (void *)((long)local_80 + lVar21 * 0x745d1745d1745d18);
    pvVar28 = (void *)(__n + (long)local_80);
    memset(local_80,0,__n);
    local_78 = pvVar28;
  }
  for (; lVar37 != lVar22; lVar37 = lVar37 + 0x58) {
    plVar35 = *(long **)(lVar37 + 0x48);
    for (plVar30 = *(long **)(lVar37 + 0x40); plVar30 != plVar35; plVar30 = plVar30 + 1) {
      *(long *)((long)local_80 + *plVar30 * 8) = *(long *)((long)local_80 + *plVar30 * 8) + 1;
    }
  }
  lVar37 = 0;
  uStack_98 = 0;
  local_a0 = (undefined8 *)0x0;
  local_88 = 0;
  local_90 = 0;
  puStack_a8 = (undefined8 *)0x0;
  local_b0 = (void *)0x0;
  if (lVar27 != 0) {
    uVar36 = 0;
    if (uVar26 < 2) {
      uVar26 = 1;
    }
    do {
      if (*(long *)((long)local_80 + uVar36 * 8) == 0) {
        uVar4 = 0;
        if ((long)local_a0 - (long)puStack_a8 != 0) {
          uVar4 = ((long)local_a0 - (long)puStack_a8) * 0x40 - 1;
        }
        uVar23 = lVar37 + local_90;
        if (uVar4 == uVar23) {
                    /* try { // try from 016682d8 to 016682df has its CatchHandler @ 01668ca0 */
          FUN_0148ef7c(&local_b0);
          uVar23 = local_90 + local_88;
        }
        *(ulong *)(*(long *)((long)puStack_a8 + (uVar23 >> 6 & 0x3fffffffffffff8)) +
                  (uVar23 & 0x1ff) * 8) = uVar36;
        lVar37 = local_88 + 1;
        local_88 = lVar37;
      }
      uVar36 = uVar36 + 1;
    } while (uVar26 != uVar36);
  }
  local_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  local_b8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = (void *)0x0;
  local_d0 = (void *)0x0;
  if (lVar27 != 0) {
    if (uVar33 != 0) {
                    /* try { // try from 01668c34 to 01668c3b has its CatchHandler @ 01668c6c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_e0);
    }
                    /* try { // try from 016682fc to 01668303 has its CatchHandler @ 01668c6c */
    local_e0 = (void *)FUN_0068b3fc(__n);
    pvVar28 = (void *)((long)local_e0 + lVar21 * 0x745d1745d1745d18);
    local_d0 = pvVar28;
    memset(local_e0,0xff,__n);
    local_d8 = pvVar28;
  }
  puVar15 = PTR_PTR_019a7448;
  if (lVar37 != 0) {
    puVar1 = PTR_DAT_019a7528 + 0x10;
    puVar2 = PTR_DAT_019a7390 + 0x10;
    puVar3 = PTR_DAT_019a7550 + 0x10;
    local_88 = lVar37;
    do {
      local_88 = local_88 + -1;
      uVar26 = local_90 >> 6;
      uVar33 = local_90 & 0x1ff;
      local_90 = local_90 + 1;
      lVar37 = *(long *)(*(long *)((long)puStack_a8 + (uVar26 & 0x3fffffffffffff8)) + uVar33 * 8);
      if (0x3ff < local_90) {
        free((void *)*puStack_a8);
        puStack_a8 = puStack_a8 + 1;
        local_90 = local_90 - 0x200;
      }
      lVar27 = param_2[7];
      local_128 = 0xffffffffffffffff;
      uStack_118 = 0;
      local_120 = (void *)0x0;
      uStack_108 = 0;
      local_110 = (undefined8 *)0x0;
      local_100 = 0x3f800000;
      local_f8 = (void *)0x0;
      local_f0 = (void *)0x0;
      local_e8 = 0;
      local_138 = ((long)local_c0 - (long)local_c8 >> 3) * 0x2e8ba2e8ba2e8ba3;
      lVar22 = lVar27 + lVar37 * 0x58;
      local_130 = *(undefined8 *)(lVar22 + 8);
      for (plVar30 = *(long **)(lVar22 + 0x28); plVar30 != (long *)0x0; plVar30 = (long *)*plVar30)
      {
        local_140 = *(long *)((long)local_e0 + plVar30[2] * 8);
        if (local_140 == -1) {
          uVar16 = FUN_01920e78(0x10);
                    /* try { // try from 01668c04 to 01668c13 has its CatchHandler @ 01668d74 */
          FUN_019114c0(uVar16,"UNEXPECTED ERROR: gModule nodes not processed in topological order.")
          ;
                    /* try { // try from 01668c14 to 01668c2b has its CatchHandler @ 01668d6c */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar16,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        uVar16 = plVar30[3];
                    /* try { // try from 0166859c to 016685b3 has its CatchHandler @ 01668d88 */
        local_150 = &local_140;
        lVar22 = FUN_00be44f0(&local_120,&local_140,&DAT_004c7f02,&local_150,auStack_68);
        *(undefined8 *)(lVar22 + 0x18) = uVar16;
        local_150 = (long *)(((long)local_c0 - (long)local_c8 >> 3) * 0x2e8ba2e8ba2e8ba3);
        puVar24 = (undefined8 *)((long)local_c8 + local_140 * 0x58 + 0x48);
        puVar25 = (undefined8 *)*puVar24;
        if (puVar25 < *(undefined8 **)((long)local_c8 + local_140 * 0x58 + 0x50)) {
          *puVar25 = local_150;
          *puVar24 = puVar25 + 1;
        }
        else {
                    /* try { // try from 016685f0 to 016685f7 has its CatchHandler @ 01668d84 */
          FUN_0069c6e4((long)local_c8 + local_140 * 0x58 + 0x40,&local_150);
        }
      }
      lVar22 = lVar27 + lVar37 * 0x58;
      plVar35 = (long *)(lVar22 + 0x40);
      plVar30 = (long *)*plVar35;
      if (((*(long *)(lVar22 + 0x48) - (long)plVar30 == 8) &&
          (plVar31 = (long *)(lVar27 + lVar37 * 0x58 + 0x10), *plVar31 != -1)) &&
         (plVar30 = (long *)(param_2[7] + *plVar30 * 0x58 + 0x10), *plVar30 != -1)) {
                    /* try { // try from 0166849c to 016684a3 has its CatchHandler @ 01668cb4 */
        uVar16 = (**(code **)(*param_2 + 0x28))(param_2);
        lVar22 = FUN_019224f4(uVar16,puVar15,PTR_PTR_019a7518,0);
                    /* try { // try from 016684cc to 016684d3 has its CatchHandler @ 01668cb0 */
        uVar16 = (**(code **)(*param_2 + 0x28))(param_2,*plVar31);
        lVar21 = FUN_019224f4(uVar16,puVar15,PTR_DAT_019a7548,0);
                    /* try { // try from 016684f8 to 016684ff has its CatchHandler @ 01668cac */
        uVar16 = (**(code **)(*param_2 + 0x28))(param_2,*plVar30);
        lVar17 = FUN_019224f4(uVar16,puVar15,PTR_DAT_019a7540,0);
                    /* try { // try from 01668524 to 0166852b has its CatchHandler @ 01668ca8 */
        uVar16 = (**(code **)(*param_2 + 0x28))(param_2,*plVar30);
        lVar18 = FUN_019224f4(uVar16,puVar15,PTR_DAT_019a7520,0);
        if (((lVar22 == 0) || (lVar17 == 0)) || ((param_3 & 1) == 0)) {
          if (((lVar21 == 0) || (lVar17 == 0)) || ((param_3 & 1) == 0)) {
            plVar31 = (long *)0x0;
            plVar30 = (long *)0x0;
            bVar14 = false;
            if (((lVar22 == 0) || (lVar18 == 0)) || ((param_4 & 1) == 0)) goto LAB_0166860c;
            uVar5 = *(undefined4 *)(lVar22 + 0x130);
            uVar6 = *(undefined4 *)(lVar22 + 0x134);
            uVar7 = *(undefined4 *)(lVar22 + 0x138);
            uVar8 = *(undefined4 *)(lVar22 + 0x13c);
            uVar9 = *(undefined4 *)(lVar22 + 0x140);
            uVar10 = *(undefined4 *)(lVar22 + 0x144);
            uVar11 = *(undefined4 *)(lVar22 + 0x148);
            uVar12 = *(undefined4 *)(lVar22 + 0x14c);
            uVar13 = *(undefined4 *)(lVar22 + 0x150);
                    /* try { // try from 016689d8 to 016689df has its CatchHandler @ 01668c54 */
            plVar31 = (long *)FUN_0068b3fc(0x170);
            plVar31[1] = 0;
            plVar31[2] = 0;
            *plVar31 = (long)puVar1;
                    /* try { // try from 01668a00 to 01668a37 has its CatchHandler @ 01668c3c */
            FUN_01654e18(plVar31 + 3,lVar22 + 0x20,lVar22 + 0x78,uVar5,uVar6,uVar7,uVar8,uVar9,
                         uVar10,uVar11,uVar12,uVar13,lVar22 + 8);
            plVar31[3] = (long)puVar2;
            plVar30 = plVar31 + 3;
          }
          else {
                    /* try { // try from 01668964 to 01668973 has its CatchHandler @ 01668c58 */
            FUN_01667698(&local_150,lVar21,lVar17);
            plVar30 = local_150;
            plVar31 = plStack_148;
          }
        }
        else {
                    /* try { // try from 01668554 to 01668563 has its CatchHandler @ 01668c9c */
          FUN_0166711c(&local_150,lVar22,lVar17);
          plVar30 = local_150;
          plVar31 = plStack_148;
        }
        bVar14 = true;
      }
      else {
        plVar31 = (long *)0x0;
        plVar30 = (long *)0x0;
        bVar14 = false;
      }
LAB_0166860c:
      if (*(long *)(lVar27 + lVar37 * 0x58 + 0x10) == -1) {
        local_128 = 0xffffffffffffffff;
      }
      else {
        plVar19 = plVar31;
        if (plVar30 == (long *)0x0) {
                    /* try { // try from 01668634 to 01668643 has its CatchHandler @ 01668d30 */
          plVar30 = (long *)(**(code **)(*param_2 + 0x28))();
          plVar30 = (long *)(**(code **)(*plVar30 + 0x38))();
                    /* try { // try from 01668648 to 0166864f has its CatchHandler @ 01668cc0 */
          plVar19 = (long *)FUN_0068b3fc(0x20);
          plVar19[2] = 0;
          plVar19[3] = (long)plVar30;
          *plVar19 = (long)puVar3;
          plVar19[1] = 0;
          if ((plVar31 != (long *)0x0) &&
             (lVar22 = FUN_0192a880(0xffffffffffffffff,plVar31 + 1), lVar22 == 0)) {
            (**(code **)(*plVar31 + 0x10))(plVar31);
            FUN_01910a4c(plVar31);
          }
        }
        plVar31 = (long *)*param_1;
                    /* try { // try from 016686a0 to 016686a7 has its CatchHandler @ 01668d30 */
        local_128 = (**(code **)(*plVar31 + 0x20))(plVar31);
        local_160 = plVar30;
        local_158 = plVar19;
        if (plVar19 != (long *)0x0) {
          FUN_0192a820(1,plVar19 + 1);
        }
                    /* try { // try from 016686c8 to 016686d3 has its CatchHandler @ 01668cf8 */
        (**(code **)(*plVar31 + 0x40))(plVar31,&local_160);
        plVar30 = local_158;
        plVar31 = plVar19;
        if ((local_158 != (long *)0x0) &&
           (lVar22 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar22 == 0)) {
          (**(code **)(*plVar30 + 0x10))(plVar30);
          FUN_01910a4c(plVar30);
        }
      }
      pvVar28 = local_c0;
      lVar22 = ((long)local_c0 - (long)local_c8 >> 3) * 0x2e8ba2e8ba2e8ba3;
      *(long *)((long)local_e0 + lVar37 * 8) = lVar22;
      if (local_c0 == local_b8) {
                    /* try { // try from 01668750 to 0166875b has its CatchHandler @ 01668cdc */
        FUN_0166c154(&local_c8,&local_138);
      }
      else {
                    /* try { // try from 01668738 to 01668743 has its CatchHandler @ 01668cec */
        FUN_0166c3c4(local_c0,&local_138);
        local_c0 = (void *)((long)pvVar28 + 0x58);
      }
      if (bVar14) {
        lVar37 = *(long *)*plVar35;
        lVar27 = lVar37 * 8;
        *(long *)((long)local_e0 + lVar27) = lVar22;
        *(long *)((long)local_80 + lVar27) = *(long *)((long)local_80 + lVar27) + -1;
        lVar37 = param_2[7] + lVar37 * 0x58;
        plVar35 = *(long **)(lVar37 + 0x48);
        for (plVar30 = *(long **)(lVar37 + 0x40); plVar30 != plVar35; plVar30 = plVar30 + 1) {
          lVar22 = *plVar30;
          lVar37 = lVar22 * 8;
          *(long *)((long)local_80 + lVar37) = *(long *)((long)local_80 + lVar37) + -1;
          if (*(long *)((long)local_80 + lVar37) == 0) {
            uVar26 = 0;
            if ((long)local_a0 - (long)puStack_a8 != 0) {
              uVar26 = ((long)local_a0 - (long)puStack_a8) * 0x40 - 1;
            }
            uVar33 = local_88 + local_90;
            if (uVar26 == uVar33) {
                    /* try { // try from 01668828 to 0166882f has its CatchHandler @ 01668d34 */
              FUN_0148ef7c(&local_b0);
              uVar33 = local_90 + local_88;
            }
            *(long *)(*(long *)((long)puStack_a8 + (uVar33 >> 6 & 0x3fffffffffffff8)) +
                     (uVar33 & 0x1ff) * 8) = lVar22;
            local_88 = local_88 + 1;
          }
        }
      }
      else {
        lVar37 = param_2[7] + lVar37 * 0x58;
        plVar35 = *(long **)(lVar37 + 0x48);
        for (plVar30 = *(long **)(lVar37 + 0x40); plVar30 != plVar35; plVar30 = plVar30 + 1) {
          lVar22 = *plVar30;
          lVar37 = lVar22 * 8;
          *(long *)((long)local_80 + lVar37) = *(long *)((long)local_80 + lVar37) + -1;
          if (*(long *)((long)local_80 + lVar37) == 0) {
            uVar26 = 0;
            if ((long)local_a0 - (long)puStack_a8 != 0) {
              uVar26 = ((long)local_a0 - (long)puStack_a8) * 0x40 - 1;
            }
            uVar33 = local_88 + local_90;
            if (uVar26 == uVar33) {
                    /* try { // try from 01668920 to 01668927 has its CatchHandler @ 01668d38 */
              FUN_0148ef7c(&local_b0);
              uVar33 = local_90 + local_88;
            }
            *(long *)(*(long *)((long)puStack_a8 + (uVar33 >> 6 & 0x3fffffffffffff8)) +
                     (uVar33 & 0x1ff) * 8) = lVar22;
            local_88 = local_88 + 1;
          }
        }
      }
      pvVar32 = local_f8;
      pvVar28 = local_f0;
      if ((plVar31 != (long *)0x0) &&
         (lVar37 = FUN_0192a880(0xffffffffffffffff,plVar31 + 1), pvVar32 = local_f8,
         pvVar28 = local_f0, lVar37 == 0)) {
        (**(code **)(*plVar31 + 0x10))(plVar31);
        FUN_01910a4c(plVar31);
        pvVar32 = local_f8;
        pvVar28 = local_f0;
      }
      local_f0 = pvVar32;
      pvVar32 = local_120;
      puVar24 = local_110;
      if (local_f0 != (void *)0x0) {
        free(local_f0);
        pvVar32 = local_120;
        puVar24 = local_110;
        pvVar28 = local_f0;
      }
      while (local_f0 = pvVar28, puVar24 != (undefined8 *)0x0) {
        pvVar28 = (void *)*puVar24;
        local_120 = pvVar32;
        free(puVar24);
        pvVar32 = local_120;
        puVar24 = (undefined8 *)pvVar28;
        pvVar28 = local_f0;
      }
      local_120 = (void *)0x0;
      if (pvVar32 != (void *)0x0) {
        free(pvVar32);
      }
      pvVar28 = local_c0;
    } while (local_88 != 0);
    if (local_c8 != local_c0) {
      lVar37 = *param_1;
      pvVar32 = local_c8;
      do {
        while (lVar22 = *(long *)(lVar37 + 0x40), lVar22 == *(long *)(lVar37 + 0x48)) {
                    /* try { // try from 01668a60 to 01668a6b has its CatchHandler @ 01668cb8 */
          FUN_0166c154(lVar37 + 0x38,pvVar32);
          pvVar32 = (void *)((long)pvVar32 + 0x58);
          if (pvVar28 == pvVar32) goto LAB_01668aa4;
        }
                    /* try { // try from 01668a84 to 01668a8f has its CatchHandler @ 01668ce0 */
        FUN_0166c3c4(lVar22,pvVar32);
        *(long *)(lVar37 + 0x40) = lVar22 + 0x58;
        pvVar32 = (void *)((long)pvVar32 + 0x58);
      } while (pvVar28 != pvVar32);
    }
  }
LAB_01668aa4:
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  pvVar32 = local_c8;
  pvVar28 = local_c0;
  if (local_c8 != (void *)0x0) {
    while (pvVar28 != pvVar32) {
      pvVar20 = *(void **)((long)pvVar28 + -0x18);
      if (pvVar20 != (void *)0x0) {
        *(void **)((long)pvVar28 + -0x10) = pvVar20;
        free(pvVar20);
      }
      puVar24 = (undefined8 *)*(void **)((long)pvVar28 + -0x30);
      while (puVar24 != (undefined8 *)0x0) {
        pvVar20 = (void *)*puVar24;
        free(puVar24);
        puVar24 = (undefined8 *)pvVar20;
      }
      pvVar20 = *(void **)((long)pvVar28 + -0x40);
      pvVar34 = (void *)((long)pvVar28 + -0x58);
      *(undefined8 *)((long)pvVar28 + -0x40) = 0;
      pvVar28 = pvVar34;
      if (pvVar20 != (void *)0x0) {
        free(pvVar20);
      }
    }
    local_c0 = pvVar32;
    free(local_c8);
  }
  local_88 = 0;
  lVar37 = (long)local_a0 - (long)puStack_a8;
  puVar24 = local_a0;
  while (uVar26 = lVar37 >> 3, local_a0 = puVar24, 2 < uVar26) {
    free((void *)*puStack_a8);
    puStack_a8 = puStack_a8 + 1;
    puVar24 = local_a0;
    lVar37 = (long)local_a0 - (long)puStack_a8;
  }
  if (uVar26 == 1) {
    local_90 = 0x100;
  }
  else if (uVar26 == 2) {
    local_90 = 0x200;
  }
  puVar25 = puStack_a8;
  if (puStack_a8 != puVar24) {
    do {
      puVar29 = puVar25 + 1;
      free((void *)*puVar25);
      puVar25 = puVar29;
    } while (puVar24 != puVar29);
    if ((long)local_a0 - (long)puStack_a8 != 0) {
      local_a0 = local_a0 + (((long)local_a0 - (long)puStack_a8) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_b0 != (void *)0x0) {
    free(local_b0);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  return;
}


// ==== 01668f34  FUN_01668f34  size=324

void FUN_01668f34(undefined8 *param_1,undefined8 *param_2,ulong param_3,uint param_4)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_40;
  long *local_38;
  
  uVar1 = *param_2;
  plVar2 = (long *)param_2[1];
  *param_1 = uVar1;
  param_1[1] = plVar2;
  if (plVar2 != (long *)0x0) {
    FUN_0192a820(1,plVar2 + 1);
  }
  if ((param_3 & 1) != 0) {
                    /* try { // try from 01668f6c to 01668f77 has its CatchHandler @ 01669080 */
    FUN_01667bd0(&local_40,uVar1);
    plVar4 = local_38;
    uVar1 = local_40;
    local_40 = 0;
    local_38 = (long *)0x0;
    *param_1 = uVar1;
    param_1[1] = plVar4;
    if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_38;
    if ((local_38 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  if ((param_4 & 1) != 0) {
                    /* try { // try from 01668fd0 to 01668fd7 has its CatchHandler @ 01669078 */
    FUN_01666ba4(&local_40,*param_1);
    plVar2 = local_38;
    uVar1 = local_40;
    plVar4 = (long *)param_1[1];
    local_40 = 0;
    local_38 = (long *)0x0;
    *param_1 = uVar1;
    param_1[1] = plVar2;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar2 = local_38;
    if ((local_38 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  return;
}


// ==== 0166b704  FUN_0166b704  size=20

void FUN_0166b704(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7278 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0166b718  FUN_0166b718  size=40

void FUN_0166b718(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7278 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0166b740  FUN_0166b740  size=136

void FUN_0166b740(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar1 = (undefined8 *)(param_1 + 0x18);
                    /* try { // try from 0166b754 to 0166b75b has its CatchHandler @ 0166b7c8 */
  FUN_0166b7dc(puVar1);
  FUN_0166b938(puVar1);
  puVar2 = *(undefined8 **)(param_1 + 0x28);
  puVar4 = *(undefined8 **)(param_1 + 0x20);
  if (*(undefined8 **)(param_1 + 0x20) != puVar2) {
    do {
      puVar5 = puVar4 + 1;
      free((void *)*puVar4);
      puVar4 = puVar5;
    } while (puVar2 != puVar5);
    lVar3 = *(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20);
    if (lVar3 != 0) {
      *(ulong *)(param_1 + 0x28) =
           *(long *)(param_1 + 0x28) + (lVar3 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*puVar1 != (void *)0x0) {
    free((void *)*puVar1);
    return;
  }
  return;
}


// ==== 0166b7dc  FUN_0166b7dc  size=220

void FUN_0166b7dc(long param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  lVar2 = *(long *)(param_1 + 8);
  if (*(long *)(param_1 + 0x10) != lVar2) {
    uVar3 = *(ulong *)(param_1 + 0x20);
    uVar1 = *(long *)(param_1 + 0x28) + uVar3;
    plVar6 = (long *)(*(long *)(lVar2 + (uVar3 / 0xaa) * 8) + (uVar3 % 0xaa) * 0x18);
    plVar5 = (long *)(*(long *)(lVar2 + (uVar1 / 0xaa) * 8) + (uVar1 % 0xaa) * 0x18);
    if (plVar6 != plVar5) {
      plVar7 = (long *)(lVar2 + (uVar3 / 0xaa) * 8);
      do {
        if ((*plVar6 != 0) && ((plVar6[1] == 0 || (*(long *)(plVar6[1] + 8) != 0)))) {
          uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 0166b894 to 0166b89f has its CatchHandler @ 0166b8b8 */
          FUN_0191138c(uVar4,"freeing NN pool with storage still reserved");
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar4,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        plVar6 = plVar6 + 3;
        if ((long)plVar6 - *plVar7 == 0xff0) {
          plVar7 = plVar7 + 1;
          plVar6 = (long *)*plVar7;
        }
      } while (plVar6 != plVar5);
    }
  }
  return;
}


// ==== 0166b8cc  FUN_0166b8cc  size=108

void FUN_0166b8cc(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  FUN_0166b938();
  puVar1 = (undefined8 *)param_1[2];
  puVar3 = (undefined8 *)param_1[1];
  if ((undefined8 *)param_1[1] != puVar1) {
    do {
      puVar4 = puVar3 + 1;
      free((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar1 != puVar4);
    lVar2 = param_1[2] - param_1[1];
    if (lVar2 != 0) {
      param_1[2] = param_1[2] + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


// ==== 0166b938  FUN_0166b938  size=328

void FUN_0166b938(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (puVar5 != puVar3) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    uVar1 = *(long *)(param_1 + 0x28) + uVar6;
    lVar9 = puVar3[uVar6 / 0xaa] + (uVar6 % 0xaa) * 0x18;
    lVar8 = puVar3[uVar1 / 0xaa] + (uVar1 % 0xaa) * 0x18;
    if (lVar9 != lVar8) {
      plVar10 = puVar3 + uVar6 / 0xaa;
      do {
        plVar7 = *(long **)(lVar9 + 8);
        if ((plVar7 != (long *)0x0) &&
           (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar2 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
        lVar9 = lVar9 + 0x18;
        if (lVar9 - *plVar10 == 0xff0) {
          plVar10 = plVar10 + 1;
          lVar9 = *plVar10;
        }
      } while (lVar9 != lVar8);
      puVar3 = *(undefined8 **)(param_1 + 8);
      puVar5 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar9 = (long)puVar5 - (long)puVar3;
  while (uVar1 = lVar9 >> 3, 2 < uVar1) {
    free((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar3;
    lVar9 = *(long *)(param_1 + 0x10) - (long)puVar3;
  }
  if (uVar1 == 1) {
    uVar4 = 0x55;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar4 = 0xaa;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  return;
}


// ==== 016713dc  FUN_016713dc  size=20

void FUN_016713dc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7528 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016713f0  FUN_016713f0  size=40

void FUN_016713f0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7528 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01671d64  _INIT_953  size=1284

/* WARNING: Type propagation algorithm not settling */

void _INIT_953(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  byte local_190;
  char cStack_18f;
  undefined7 uStack_18e;
  undefined7 uStack_187;
  char cStack_180;
  undefined4 uStack_17f;
  undefined1 uStack_17b;
  undefined2 uStack_17a;
  undefined4 local_178;
  byte local_170;
  char local_16f [8];
  char acStack_167 [5];
  undefined2 uStack_162;
  char cStack_160;
  char acStack_15f [5];
  undefined1 uStack_15a;
  undefined1 uStack_159;
  undefined4 local_158;
  byte local_150;
  char local_14f [8];
  undefined7 uStack_147;
  char cStack_140;
  undefined4 uStack_13f;
  undefined1 uStack_13b;
  undefined2 uStack_13a;
  undefined4 local_138;
  byte local_130;
  char local_12f [8];
  char acStack_127 [5];
  undefined2 uStack_122;
  char cStack_120;
  char acStack_11f [5];
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined4 local_118;
  byte local_110;
  char local_10f [8];
  undefined7 uStack_107;
  char cStack_100;
  undefined4 uStack_ff;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  undefined4 local_f8;
  byte local_f0;
  char local_ef [8];
  char acStack_e7 [5];
  undefined2 uStack_e2;
  char cStack_e0;
  char acStack_df [5];
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined4 local_d8;
  byte local_d0;
  char local_cf [8];
  undefined7 uStack_c7;
  char cStack_c0;
  undefined4 uStack_bf;
  undefined1 uStack_bb;
  undefined2 uStack_ba;
  undefined4 local_b8;
  byte local_b0;
  char local_af [8];
  char acStack_a7 [5];
  undefined2 uStack_a2;
  char cStack_a0;
  char acStack_9f [5];
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined4 local_98;
  byte local_90;
  undefined4 local_8f;
  undefined3 uStack_8b;
  undefined1 local_88;
  void *local_80;
  undefined4 local_78;
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined4 uStack_5f;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined4 local_58;
  byte local_50;
  char local_4f [8];
  char acStack_47 [5];
  undefined2 uStack_42;
  char cStack_40;
  char acStack_3f [5];
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 local_38;
  
  uStack_187 = (undefined7)s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_;
  cStack_180 = SUB81(s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_,7);
  cStack_18f = (char)s_CONTROLLER_LEFT_MPUT_003b0bc2._0_8_;
  uStack_18e = SUB87(s_CONTROLLER_LEFT_MPUT_003b0bc2._0_8_,1);
  uStack_17f = 0x5455504d;
  acStack_167 = (char  [5])s_CONTROLLER_RIGHT_MPUT_003b0bac._8_5_;
  local_16f = (char  [8])s_CONTROLLER_RIGHT_MPUT_003b0bac._0_8_;
  uStack_147 = (undefined7)s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_;
  cStack_140 = SUB81(s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_,7);
  local_14f = (char  [8])s_CONTROLLER_MPUT_LEFT_003b0ddd._0_8_;
  local_178 = 1;
  local_158 = 1;
  local_138 = 1;
  local_118 = 1;
  acStack_127 = (char  [5])s_CONTROLLER_MPUT_RIGHT_003b0d32._8_5_;
  local_12f = (char  [8])s_CONTROLLER_MPUT_RIGHT_003b0d32._0_8_;
  uStack_162 = (undefined2)s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_;
  cStack_160 = SUB31(s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_,2);
  acStack_15f = (char  [5])s_CONTROLLER_RIGHT_MPUT_003b0bac._16_5_;
  uStack_17b = 0;
  uStack_15a = 0;
  uStack_13b = 0;
  uStack_11a = 0;
  uStack_122 = (undefined2)s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_;
  cStack_120 = SUB31(s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_,2);
  acStack_11f = (char  [5])s_CONTROLLER_MPUT_RIGHT_003b0d32._16_5_;
  local_190 = 0x28;
  local_170 = 0x2a;
  local_150 = 0x28;
  uStack_13f = 0x5446454c;
  local_130 = 0x2a;
  local_110 = 0x28;
  uStack_107 = (undefined7)s_CONTROLLER_LCON_LEFT_003b0df2._8_8_;
  cStack_100 = SUB81(s_CONTROLLER_LCON_LEFT_003b0df2._8_8_,7);
  local_10f = (char  [8])s_CONTROLLER_LCON_LEFT_003b0df2._0_8_;
  uStack_ff = 0x5446454c;
  uStack_fb = 0;
  local_f8 = 2;
  local_f0 = 0x2a;
  acStack_e7 = (char  [5])s_CONTROLLER_LCON_RIGHT_003b0d48._8_5_;
  local_ef = (char  [8])s_CONTROLLER_LCON_RIGHT_003b0d48._0_8_;
  uStack_e2 = (undefined2)s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_;
  cStack_e0 = SUB31(s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_,2);
  acStack_df = (char  [5])s_CONTROLLER_LCON_RIGHT_003b0d48._16_5_;
  local_d8 = 2;
  uStack_da = 0;
  local_d0 = 0x28;
  uStack_c7 = (undefined7)s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_;
  cStack_c0 = SUB81(s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_,7);
  local_cf = (char  [8])s_CONTROLLER_JEDI_LEFT_003b0e07._0_8_;
  uStack_bf = 0x5446454c;
  uStack_bb = 0;
  local_b8 = 3;
  local_b0 = 0x2a;
  acStack_9f = (char  [5])s_CONTROLLER_JEDI_RIGHT_003b0d5e._16_5_;
  acStack_a7 = (char  [5])s_CONTROLLER_JEDI_RIGHT_003b0d5e._8_5_;
  uStack_a2 = (undefined2)s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_;
  cStack_a0 = SUB31(s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_,2);
  local_af = (char  [8])s_CONTROLLER_JEDI_RIGHT_003b0d5e._0_8_;
  local_98 = 3;
  local_90 = 0xe;
  uStack_9a = 0;
  local_78 = 6;
  local_70 = 0x28;
  local_8f = 0x72617453;
  uStack_8b = 0x74656c;
  local_88 = 0;
  uStack_5f = 0x5446454c;
  uStack_67 = (undefined7)s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_;
  cStack_60 = SUB81(s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_,7);
  local_6f = (char  [8])s_CONTROLLER_RUBY_LEFT_003b0db6._0_8_;
  local_50 = 0x2a;
  DAT_01a3eff0 = 0;
  DAT_01a3eff8 = 0;
  uStack_5b = 0;
  local_58 = 7;
  acStack_3f = (char  [5])s_CONTROLLER_RUBY_RIGHT_003b0d08._16_5_;
  acStack_47 = (char  [5])s_CONTROLLER_RUBY_RIGHT_003b0d08._8_5_;
  uStack_42 = (undefined2)s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_;
  cStack_40 = SUB31(s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_,2);
  local_4f = (char  [8])s_CONTROLLER_RUBY_RIGHT_003b0d08._0_8_;
  uStack_3a = 0;
  local_38 = 7;
  DAT_01a3efe8 = &DAT_01a3eff0;
                    /* try { // try from 01671f4c to 01672037 has its CatchHandler @ 016722a0 */
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_190,&local_190);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_170,&local_170);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_150,&local_150);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_130,&local_130);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_110,&local_110);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_f0,&local_f0);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_d0,&local_d0);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_b0,&local_b0);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_90,&local_90);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_70,&local_70);
  FUN_0068d068(&DAT_01a3efe8,&DAT_01a3eff0,&local_50,&local_50);
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT51(acStack_3f,cStack_40))));
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,cStack_60))));
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT51(acStack_9f,cStack_a0))));
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT41(uStack_bf,cStack_c0))));
  }
  if ((local_f0 & 1) != 0) {
    free((void *)CONCAT17(uStack_d9,CONCAT16(uStack_da,CONCAT51(acStack_df,cStack_e0))));
  }
  if ((local_110 & 1) != 0) {
    free((void *)CONCAT26(uStack_fa,CONCAT15(uStack_fb,CONCAT41(uStack_ff,cStack_100))));
  }
  if ((local_130 & 1) != 0) {
    free((void *)CONCAT17(uStack_119,CONCAT16(uStack_11a,CONCAT51(acStack_11f,cStack_120))));
  }
  if ((local_150 & 1) != 0) {
    free((void *)CONCAT26(uStack_13a,CONCAT15(uStack_13b,CONCAT41(uStack_13f,cStack_140))));
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,CONCAT16(uStack_15a,CONCAT51(acStack_15f,cStack_160))));
  }
  if ((local_190 & 1) != 0) {
    free((void *)CONCAT26(uStack_17a,CONCAT15(uStack_17b,CONCAT41(uStack_17f,cStack_180))));
  }
  __cxa_atexit(FUN_0068b24c,&DAT_01a3efe8,&PTR_LOOP_0192cc20);
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a75b8 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a75b8), iVar1 != 0)) {
    local_190 = 0;
    cStack_18f = '\0';
                    /* try { // try from 016721bc to 016721df has its CatchHandler @ 0167226c */
    FUN_0068f828(PTR_DAT_019a75c0,0x94d06be6e66ce5,&local_190,uVar2);
    if ((local_190 & 1) != 0) {
      free((void *)CONCAT26(uStack_17a,CONCAT15(uStack_17b,CONCAT41(uStack_17f,cStack_180))));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a75c0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a75b8);
  }
  DAT_01a3efe0 = PTR_DAT_019a75c0;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a75c8 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a75c8), iVar1 != 0)) {
                    /* try { // try from 01672230 to 01672233 has its CatchHandler @ 01672268 */
    auVar5 = FUN_017357c4();
    lVar3 = auVar5._8_8_;
    if (auVar5._0_8_ != 0) {
      lVar4 = auVar5._0_8_ << 5;
      do {
                    /* try { // try from 01672240 to 0167224b has its CatchHandler @ 0167228c */
        FUN_01773558(uVar2,lVar3);
        lVar4 = lVar4 + -0x20;
        lVar3 = lVar3 + 0x20;
      } while (lVar4 != 0);
    }
    FUN_01921464(PTR_DAT_019a75c8);
  }
  return;
}


// ==== 016723c4  _INIT_954  size=64

void _INIT_954(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a75d0;
  if ((*PTR_DAT_019a75d0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a75d8);
    puVar2 = PTR_DAT_019a75e0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01675024  FUN_01675024  size=2144

undefined8
FUN_01675024(float param_1,float param_2,byte *param_3,int param_4,int param_5,short *param_6,
            long param_7,int param_8,long *param_9,float *param_10)

{
  int iVar1;
  byte *pbVar2;
  ulong uVar3;
  uint uVar4;
  ulong *puVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  ulong *puVar12;
  ulong *puVar13;
  int iVar14;
  char *pcVar15;
  long lVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  ulong *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  void *__ptr;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined8 local_1c8;
  char local_1bc;
  char *local_1b8;
  ulong uStack_1b0;
  char *local_1a8;
  ulong uStack_1a0;
  
  uVar17 = 4;
  if (param_3[1] == 0) {
    uVar17 = 5;
  }
  if (param_5 < 1) {
    uStack_1b0 = (ulong)param_5;
    local_1b8 = "searchRadius";
    local_1a8 = "0";
    uStack_1a0 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("searchRadius > 0",&local_1b8,"search radius <= 0 not allowed",0x1e);
  }
  uVar19 = uVar17 * 2;
  iVar20 = (int)*param_6;
  if ((int)*param_6 < (int)uVar19) {
    pcVar15 = "targetImage.width() >= 2 * borderMargin";
    local_1b8 = "targetImage.width()";
LAB_0167576c:
    uStack_1a0 = (ulong)uVar19;
    uStack_1b0 = (ulong)iVar20;
    local_1a8 = "2 * borderMargin";
                    /* WARNING: Subroutine does not return */
    FUN_006ee780(pcVar15,&local_1b8,"target image too small",0x16);
  }
  iVar18 = (int)param_6[1];
  if ((int)param_6[1] < (int)uVar19) {
    local_1b8 = "targetImage.height()";
    pcVar15 = "targetImage.height() >= 2 * borderMargin";
    iVar20 = iVar18;
    goto LAB_0167576c;
  }
  uVar36 = DAT_00418990;
  if (param_8 != 2) {
    iVar30 = (int)param_1;
    iVar14 = (int)param_2;
    uVar19 = *param_3 ^ 1;
    uVar21 = iVar30 - param_5;
    uVar36 = DAT_00418268;
    if (param_3[2] == 0) {
      iVar11 = iVar30 + param_5 + uVar19;
      iVar1 = iVar14 + param_5 + uVar19;
      uVar19 = uVar17;
      if ((int)uVar17 <= (int)uVar21) {
        uVar19 = uVar21;
      }
      if ((int)((iVar20 - uVar17) + 1) < iVar11) {
        iVar11 = (iVar20 - uVar17) + 1;
      }
      uVar34 = CONCAT44(iVar11,uVar19);
      if (iVar11 <= (int)uVar19) {
        uVar34 = 0xffffffffffffffff;
      }
      uVar19 = uVar17;
      if ((int)uVar17 <= iVar14 - param_5) {
        uVar19 = iVar14 - param_5;
      }
      if ((int)((iVar18 - uVar17) + 1) < iVar1) {
        iVar1 = (iVar18 - uVar17) + 1;
      }
      uVar3 = CONCAT44(iVar1,uVar19);
      if (iVar1 <= (int)uVar19) {
        uVar3 = 0xffffffffffffffff;
      }
      uVar23 = (uint)uVar3 | (uint)uVar34;
    }
    else {
      iVar11 = iVar20 - uVar17;
      uVar34 = 0xffffffffffffffff;
      if (((int)uVar21 <= iVar11) && (iVar1 = iVar30 + param_5 + uVar19, (int)uVar17 < iVar1)) {
        uVar23 = uVar19 | param_5 << 1;
        if ((int)(iVar20 + uVar17 * -2) < (int)uVar23) {
          uVar34 = 0xffffffffffffffff;
        }
        else {
          if (((int)uVar21 < (int)uVar17) && (iVar11 < iVar1)) goto LAB_01675780;
          uVar27 = uVar17;
          if ((int)uVar17 <= (int)uVar21) {
            uVar27 = uVar21;
          }
          if (iVar11 < iVar1 && (int)uVar17 <= (int)uVar21) {
            uVar27 = (iVar11 - uVar23) + 1;
          }
          uVar34 = CONCAT44(uVar27 + uVar23,uVar27);
        }
      }
      uVar21 = iVar14 - param_5;
      iVar20 = iVar18 - uVar17;
      if (((iVar20 < (int)uVar21) || (iVar11 = iVar14 + param_5 + uVar19, iVar11 <= (int)uVar17)) ||
         (uVar19 = uVar19 | param_5 << 1, (int)(iVar18 + uVar17 * -2) < (int)uVar19))
      goto LAB_01675648;
      if (((int)uVar21 < (int)uVar17) && (iVar20 < iVar11)) {
LAB_01675780:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"startOob == false || endOob == false",&DAT_0040e0d9,0);
      }
      uVar23 = uVar17;
      if ((int)uVar17 <= (int)uVar21) {
        uVar23 = uVar21;
      }
      if (iVar20 < iVar11 && (int)uVar17 <= (int)uVar21) {
        uVar23 = (iVar20 - uVar19) + 1;
      }
      uVar3 = CONCAT44(uVar23 + uVar19,uVar23);
      uVar23 = uVar23 | (uint)uVar34;
    }
    if (-1 < (int)uVar23) {
      lVar16 = 0;
      uVar17 = 0;
      iVar20 = 0;
      uVar19 = 0xff;
      do {
        pbVar2 = (byte *)(param_7 + lVar16);
        bVar7 = *pbVar2;
        bVar8 = pbVar2[1];
        lVar16 = lVar16 + 8;
        uVar21 = (uint)bVar7;
        if (bVar7 <= uVar17) {
          uVar21 = uVar17;
        }
        uVar23 = (uint)bVar7;
        uVar17 = uVar23;
        if (uVar19 <= uVar23) {
          uVar17 = uVar19;
        }
        bVar7 = pbVar2[2];
        uVar19 = (uint)bVar8;
        if (bVar8 <= uVar21) {
          uVar19 = uVar21;
        }
        uVar27 = (uint)bVar8;
        uVar21 = uVar27;
        if (uVar17 <= uVar27) {
          uVar21 = uVar17;
        }
        bVar8 = pbVar2[3];
        uVar17 = (uint)bVar7;
        if (bVar7 <= uVar19) {
          uVar17 = uVar19;
        }
        uVar24 = (uint)bVar7;
        uVar19 = uVar24;
        if (uVar21 <= uVar24) {
          uVar19 = uVar21;
        }
        bVar7 = pbVar2[4];
        uVar21 = (uint)bVar8;
        if (bVar8 <= uVar17) {
          uVar21 = uVar17;
        }
        uVar28 = (uint)bVar8;
        uVar17 = uVar28;
        if (uVar19 <= uVar28) {
          uVar17 = uVar19;
        }
        bVar8 = pbVar2[5];
        uVar19 = (uint)bVar7;
        if (bVar7 <= uVar21) {
          uVar19 = uVar21;
        }
        uVar25 = (uint)bVar7;
        uVar21 = uVar25;
        if (uVar17 <= uVar25) {
          uVar21 = uVar17;
        }
        bVar7 = pbVar2[6];
        bVar9 = pbVar2[7];
        uVar17 = (uint)bVar8;
        if (bVar8 <= uVar19) {
          uVar17 = uVar19;
        }
        uVar29 = (uint)bVar8;
        uVar19 = uVar29;
        if (uVar21 <= uVar29) {
          uVar19 = uVar21;
        }
        uVar21 = (uint)bVar7;
        if (bVar7 <= uVar17) {
          uVar21 = uVar17;
        }
        uVar26 = (uint)bVar7;
        uVar4 = uVar26;
        if (uVar19 <= uVar26) {
          uVar4 = uVar19;
        }
        uVar17 = (uint)bVar9;
        if (bVar9 <= uVar21) {
          uVar17 = uVar21;
        }
        uVar21 = (uint)bVar9;
        uVar19 = uVar21;
        if (uVar4 <= uVar21) {
          uVar19 = uVar4;
        }
        iVar20 = iVar20 + uVar23 + uVar27 + uVar24 + uVar28 + uVar25 + uVar29 + uVar26 + uVar21;
      } while ((int)lVar16 != 0x40);
      uVar36 = DAT_004189a0;
      if (*(int *)PTR_DAT_01998d28 <= (int)(uVar17 - uVar19)) {
        uVar21 = (int)(uVar34 >> 0x20) - (int)uVar34;
        iVar18 = iVar20 + 0x3f;
        if (-1 < iVar20) {
          iVar18 = iVar20;
        }
        if ((int)uVar21 < 1) {
          uStack_1b0 = (ulong)(int)uVar21;
          pcVar15 = "searchWidth > 0";
          local_1b8 = "searchWidth";
          local_1a8 = "0";
          uStack_1a0 = 0;
LAB_01675864:
                    /* WARNING: Subroutine does not return */
          FUN_006ee780(pcVar15,&local_1b8,&DAT_0040e0d9,0);
        }
        uVar23 = (int)(uVar3 >> 0x20) - (int)uVar3;
        if ((int)uVar23 < 1) {
          uStack_1b0 = (ulong)(int)uVar23;
          local_1b8 = "searchHeight";
          local_1a8 = "0";
          uStack_1a0 = 0;
          pcVar15 = "searchHeight > 0";
          goto LAB_01675864;
        }
        __ptr = (void *)*param_9;
        iVar20 = uVar23 * uVar21;
        param_9[1] = (long)__ptr;
        if ((ulong)(param_9[2] - (long)__ptr >> 3) < (ulong)(long)iVar20) {
          if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar31 = (long)iVar20 * 8;
          lVar16 = FUN_0068b3fc(lVar31);
          *param_9 = lVar16;
          param_9[1] = lVar16;
          param_9[2] = lVar16 + lVar31;
          if (__ptr != (void *)0x0) {
            free(__ptr);
          }
        }
        auVar38 = FUN_01675884(param_6,param_7,CONCAT44(uVar17 - uVar19,iVar18 >> 6),
                               uVar34 & 0xffffffff,uVar3 & 0xffffffff,uVar34 >> 0x20,uVar3 >> 0x20,
                               param_9);
        uVar33 = auVar38._8_8_;
        uVar32 = auVar38._0_8_;
        lVar16 = (long)uVar32 >> 0x20;
        uVar32 = -(uVar32 >> 0x1f & 1) & 0xfffffe0000000000 | (uVar32 & 0xffffffff) << 9;
        uVar36 = DAT_00418dd0;
        if ((long)uVar32 <= lVar16 * *(int *)(param_3 + 0x18)) {
          uVar17 = 0;
          iVar20 = auVar38._8_4_;
          if (uVar23 != 0) {
            uVar17 = iVar20 / (int)uVar23;
          }
          if ((int)uVar17 < 0) {
            uStack_1b0 = (ulong)(int)uVar17;
            local_1b8 = "bestXl";
            local_1a8 = "0";
            uStack_1a0 = 0;
            pcVar15 = "bestXl >= 0";
            goto LAB_01675864;
          }
          if ((int)uVar21 <= (int)uVar17) {
            uStack_1b0 = (ulong)uVar17;
            local_1b8 = "bestXl";
            local_1a8 = "searchWidth";
            pcVar15 = "bestXl < searchWidth";
            uStack_1a0 = (ulong)uVar21;
            goto LAB_01675864;
          }
          iVar18 = iVar20 - uVar17 * uVar23;
          if (iVar18 < 0) {
            uStack_1b0 = (ulong)iVar18;
            local_1b8 = "bestYl";
            local_1a8 = "0";
            uStack_1a0 = 0;
            pcVar15 = "bestYl >= 0";
            goto LAB_01675864;
          }
          if ((uVar17 != 0) && (iVar18 != 0)) {
            *(undefined4 *)
             (*param_9 +
             (-(ulong)(iVar20 + ~uVar23 >> 0x1f) & 0xfffffff800000000 |
             (ulong)(iVar20 + ~uVar23) << 3)) = 0x7fffffff;
          }
          iVar11 = uVar23 - 1;
          if (uVar17 != 0) {
            uVar19 = iVar20 - uVar23;
            *(undefined4 *)
             (*param_9 + (-(ulong)(uVar19 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar19 << 3)) =
                 0x7fffffff;
            if (iVar18 != iVar11) {
              *(undefined4 *)
               (*param_9 +
               (-(ulong)(uVar19 + 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar19 + 1) << 3)) =
                   0x7fffffff;
            }
          }
          if (iVar18 != 0) {
            *(undefined4 *)(*param_9 + ((long)((uVar33 << 0x20) + -0x100000000) >> 0x1d)) =
                 0x7fffffff;
          }
          uVar21 = uVar21 - 1;
          if (iVar18 != iVar11) {
            *(undefined4 *)(*param_9 + ((long)((uVar33 << 0x20) + 0x100000000) >> 0x1d)) =
                 0x7fffffff;
          }
          if ((uVar17 != uVar21) && (iVar18 != 0)) {
            *(undefined4 *)
             (*param_9 +
             (-(ulong)((uint)(iVar11 + iVar20) >> 0x1f) & 0xfffffff800000000 |
             (ulong)(uint)(iVar11 + iVar20) << 3)) = 0x7fffffff;
          }
          if (uVar17 != uVar21) {
            uVar23 = uVar23 + iVar20;
            *(undefined4 *)
             (*param_9 + (-(ulong)(uVar23 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar23 << 3)) =
                 0x7fffffff;
            if (iVar18 != iVar11) {
              *(undefined4 *)
               (*param_9 +
               (-(ulong)(uVar23 + 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar23 + 1) << 3)) =
                   0x7fffffff;
            }
          }
          *(undefined4 *)
           (*param_9 + (-(uVar33 >> 0x1f & 1) & 0xfffffff800000000 | (uVar33 & 0xffffffff) << 3)) =
               0x7fffffff;
          puVar22 = (ulong *)*param_9;
          puVar13 = puVar22;
          puVar12 = puVar22;
          if (puVar22 != (ulong *)param_9[1]) {
            while (puVar22 = puVar13, puVar13 = puVar12 + 1, puVar13 != (ulong *)param_9[1]) {
              puVar5 = puVar12 + 2;
              puVar12 = puVar13;
              if ((long)(int)*puVar5 * (long)(int)*puVar22 <=
                  (long)(int)puVar22[1] * (long)(int)*puVar13) {
                puVar13 = puVar22;
              }
            }
          }
          uVar33 = *puVar22;
          lVar31 = (long)uVar33 >> 0x20;
          if (param_3[0x40] == 0) {
            iVar20 = 0;
            if (lVar16 != 0) {
              iVar20 = (int)((long)uVar32 / lVar16);
            }
            iVar1 = 0;
            if (lVar31 != 0) {
              iVar1 = (int)((long)(-(uVar33 >> 0x1f & 1) & 0xfffffe0000000000 |
                                  (uVar33 & 0xffffffff) << 9) / lVar31);
            }
            uVar36 = DAT_00417ea8;
            if (iVar20 == iVar1) goto LAB_01675648;
          }
          if ((int)uVar33 < 1) {
            fVar35 = 1.0;
          }
          else {
            iVar20 = 0;
            if (lVar16 != 0) {
              iVar20 = (int)((long)uVar32 / lVar16);
            }
            iVar1 = 0;
            if (lVar31 != 0) {
              iVar1 = (int)((long)((uVar33 & 0xffffffff) << 9) / lVar31);
            }
            fVar35 = (float)iVar20 / (float)iVar1;
          }
          iVar20 = uVar17 + (int)uVar34;
          iVar1 = iVar18 + (int)uVar3;
          if (*(float *)(param_3 + 0x1c) <= fVar35) {
            iVar6 = *(int *)(param_3 + 0x20);
            iVar14 = iVar1 - iVar14;
            iVar10 = -iVar6;
            uVar36 = DAT_004185d8;
            if ((((iVar14 == iVar10 || iVar14 + iVar6 < 0 != SBORROW4(iVar14,iVar10)) ||
                 (iVar6 <= iVar14)) || (iVar30 = iVar20 - iVar30, iVar6 <= iVar30)) ||
               (iVar30 == iVar10 || iVar30 + iVar6 < 0 != SBORROW4(iVar30,iVar10)))
            goto LAB_01675648;
          }
          if ((((iVar18 != iVar11 && iVar18 != 0) && uVar17 != uVar21) && uVar17 != 0) ||
             (uVar36 = DAT_00417f00, param_3[1] == 0)) {
            fVar35 = (float)iVar20;
            fVar37 = (float)iVar1;
            if (param_4 == 2) {
              *param_10 = fVar35;
              param_10[1] = fVar37;
LAB_016756b0:
              fVar35 = 0.0;
              if (lVar16 != 0) {
                fVar35 = (float)((long)uVar32 / lVar16);
              }
              fVar37 = 0.0;
              if (lVar31 != 0) {
                fVar37 = (float)((long)(-(uVar33 >> 0x1f & 1) & 0xfffffe0000000000 |
                                       (uVar33 & 0xffffffff) << 9) / lVar31);
              }
              param_10[2] = fVar35;
              param_10[3] = fVar37;
              return 1;
            }
            FUN_01720d54(&local_1b8);
            FUN_01720d74(&local_1c8,fVar35,fVar37,&local_1b8,param_6,param_7,8);
            uVar36 = DAT_00418d30;
            if (local_1bc != '\0') {
              *(undefined8 *)param_10 = local_1c8;
              goto LAB_016756b0;
            }
            *param_10 = fVar35;
            param_10[1] = fVar37;
            goto LAB_01675650;
          }
        }
      }
    }
  }
LAB_01675648:
  param_10[0] = 0.0;
  param_10[1] = 0.0;
LAB_01675650:
  *(undefined8 *)(param_10 + 2) = uVar36;
  return 0;
}


// ==== 01675884  FUN_01675884  size=792

undefined1  [16]
FUN_01675884(long param_1,long param_2,undefined8 param_3,int param_4,int param_5,int param_6,
            int param_7,long *param_8)

{
  undefined8 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint3 uVar5;
  undefined6 uVar6;
  undefined1 auVar7 [16];
  int iVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined *puVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong *puVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  long lVar27;
  byte bVar28;
  byte bVar29;
  int iVar30;
  int iVar31;
  undefined8 uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  undefined1 uVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  int iVar46;
  int iVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined1 auVar59 [16];
  ulong local_78;
  ulong local_68;
  
  puVar15 = PTR_DAT_01998d28;
  if (param_4 < param_6) {
    local_78 = 0;
    iVar25 = (int)((ulong)param_3 >> 0x20);
    iVar3 = -iVar25;
    lVar27 = (long)param_4;
    uVar26 = 0x200;
    uVar23 = 0x7fffffff;
    do {
      if (param_5 < param_7) {
        iVar22 = param_5;
        iVar24 = param_5 + -4;
        do {
          if (iVar25 < *(int *)puVar15) {
LAB_01675adc:
            uVar19 = 0x20000000000;
            local_68 = 0x7fffffff;
          }
          else {
            sVar2 = *(short *)(param_1 + 4);
            lVar16 = (long)sVar2;
            puVar1 = (undefined8 *)
                     (*(long *)(param_1 + 8) + lVar27 + -4 + (long)((iVar22 + -4) * (int)sVar2));
            uVar49 = *(undefined8 *)((long)puVar1 + lVar16 * 2);
            uVar37 = *(undefined8 *)((long)puVar1 + lVar16 * 3);
            uVar32 = *puVar1;
            uVar54 = *(undefined8 *)((long)puVar1 + lVar16);
            uVar14 = *(undefined8 *)((long)puVar1 + lVar16 * 4);
            uVar48 = *(undefined8 *)((long)puVar1 + lVar16 * 5);
            uVar53 = *(undefined8 *)((long)puVar1 + lVar16 * 6);
            uVar56 = NEON_umax(uVar32,uVar54,1);
            uVar57 = NEON_umax(uVar56,uVar49,1);
            uVar56 = *(undefined8 *)((long)puVar1 + lVar16 * 7);
            uVar55 = NEON_umin(uVar32,uVar54,1);
            uVar57 = NEON_umax(uVar57,uVar37,1);
            uVar55 = NEON_umin(uVar55,uVar49,1);
            uVar57 = NEON_umax(uVar57,uVar14,1);
            uVar55 = NEON_umin(uVar55,uVar37,1);
            uVar57 = NEON_umax(uVar57,uVar48,1);
            uVar55 = NEON_umin(uVar55,uVar14,1);
            uVar57 = NEON_umax(uVar57,uVar53,1);
            uVar55 = NEON_umin(uVar55,uVar48,1);
            uVar57 = NEON_umax(uVar57,uVar56,1);
            uVar55 = NEON_umin(uVar55,uVar53,1);
            uVar57 = NEON_umaxp(uVar57,uVar57,1);
            uVar55 = NEON_umin(uVar55,uVar56,1);
            uVar58 = NEON_umaxp(uVar57,uVar57,1);
            uVar57 = NEON_umaxp(uVar58,uVar57,1);
            uVar58 = NEON_uminp(uVar55,uVar55,1);
            uVar58 = NEON_uminp(uVar58,uVar55,1);
            uVar55 = NEON_uminp(uVar58,uVar55,1);
            iVar4 = ((uint)uVar57 & 0xff) - (uint)(byte)uVar55;
            if (iVar4 <= *(int *)puVar15) goto LAB_01675adc;
            sVar9 = (ushort)(byte)((ulong)uVar54 >> 8) + (ushort)(byte)((ulong)uVar32 >> 8) +
                    (ushort)(byte)((ulong)uVar49 >> 8) + (ushort)(byte)((ulong)uVar37 >> 8) +
                    (ushort)(byte)((ulong)uVar14 >> 8) + (ushort)(byte)((ulong)uVar48 >> 8) +
                    (ushort)(byte)((ulong)uVar53 >> 8) + (ushort)(byte)((ulong)uVar56 >> 8);
            sVar10 = (ushort)(byte)((ulong)uVar54 >> 0x10) + (ushort)(byte)((ulong)uVar32 >> 0x10) +
                     (ushort)(byte)((ulong)uVar49 >> 0x10) + (ushort)(byte)((ulong)uVar37 >> 0x10) +
                     (ushort)(byte)((ulong)uVar14 >> 0x10) + (ushort)(byte)((ulong)uVar48 >> 0x10) +
                     (ushort)(byte)((ulong)uVar53 >> 0x10) + (ushort)(byte)((ulong)uVar56 >> 0x10);
            sVar11 = (ushort)(byte)((ulong)uVar54 >> 0x18) + (ushort)(byte)((ulong)uVar32 >> 0x18) +
                     (ushort)(byte)((ulong)uVar49 >> 0x18) + (ushort)(byte)((ulong)uVar37 >> 0x18) +
                     (ushort)(byte)((ulong)uVar14 >> 0x18) + (ushort)(byte)((ulong)uVar48 >> 0x18) +
                     (ushort)(byte)((ulong)uVar53 >> 0x18) + (ushort)(byte)((ulong)uVar56 >> 0x18);
            uVar5 = CONCAT12((char)sVar9,
                             (ushort)(byte)uVar54 + (ushort)(byte)uVar32 + (ushort)(byte)uVar49 +
                             (ushort)(byte)uVar37 + (ushort)(byte)uVar14 + (ushort)(byte)uVar48 +
                             (ushort)(byte)uVar53 + (ushort)(byte)uVar56);
            uVar17 = CONCAT13((char)((ushort)sVar9 >> 8),uVar5);
            uVar6 = CONCAT15((char)((ushort)sVar10 >> 8),CONCAT14((char)sVar10,uVar17));
            iVar8 = (uVar5 & 0xffff) + (uVar17 >> 0x10);
            iVar46 = (uint)(ushort)((uint6)uVar6 >> 0x20) +
                     (uint)(ushort)(CONCAT17((char)((ushort)sVar11 >> 8),
                                             CONCAT16((char)sVar11,uVar6)) >> 0x30);
            uVar36 = (undefined1)((uint)iVar46 >> 8);
            sVar9 = (ushort)(byte)((ulong)uVar54 >> 0x20) + (ushort)(byte)((ulong)uVar32 >> 0x20) +
                    (ushort)(byte)((ulong)uVar49 >> 0x20) + (ushort)(byte)((ulong)uVar37 >> 0x20) +
                    (ushort)(byte)((ulong)uVar14 >> 0x20) + (ushort)(byte)((ulong)uVar48 >> 0x20) +
                    (ushort)(byte)((ulong)uVar53 >> 0x20) + (ushort)(byte)((ulong)uVar56 >> 0x20) +
                    (ushort)(byte)((ulong)uVar54 >> 0x28) + (ushort)(byte)((ulong)uVar32 >> 0x28) +
                    (ushort)(byte)((ulong)uVar49 >> 0x28) + (ushort)(byte)((ulong)uVar37 >> 0x28) +
                    (ushort)(byte)((ulong)uVar14 >> 0x28) + (ushort)(byte)((ulong)uVar48 >> 0x28) +
                    (ushort)(byte)((ulong)uVar53 >> 0x28) + (ushort)(byte)((ulong)uVar56 >> 0x28);
            sVar10 = (ushort)(byte)((ulong)uVar54 >> 0x30) + (ushort)(byte)((ulong)uVar32 >> 0x30) +
                     (ushort)(byte)((ulong)uVar49 >> 0x30) + (ushort)(byte)((ulong)uVar37 >> 0x30) +
                     (ushort)(byte)((ulong)uVar14 >> 0x30) + (ushort)(byte)((ulong)uVar48 >> 0x30) +
                     (ushort)(byte)((ulong)uVar53 >> 0x30) + (ushort)(byte)((ulong)uVar56 >> 0x30) +
                     (ushort)(byte)((ulong)uVar54 >> 0x38) + (ushort)(byte)((ulong)uVar32 >> 0x38) +
                     (ushort)(byte)((ulong)uVar49 >> 0x38) + (ushort)(byte)((ulong)uVar37 >> 0x38) +
                     (ushort)(byte)((ulong)uVar14 >> 0x38) + (ushort)(byte)((ulong)uVar48 >> 0x38) +
                     (ushort)(byte)((ulong)uVar53 >> 0x38) + (ushort)(byte)((ulong)uVar56 >> 0x38);
            auVar38[4] = (char)iVar46;
            auVar38._0_4_ = iVar8;
            auVar38[5] = uVar36;
            auVar38._6_2_ = 0;
            auVar38._8_2_ = sVar9;
            auVar38._10_2_ = 0;
            auVar38._12_2_ = sVar10;
            auVar38._14_2_ = 0;
            auVar7[4] = (char)iVar46;
            auVar7._0_4_ = iVar8;
            auVar7[5] = uVar36;
            auVar7._6_2_ = 0;
            auVar7._8_2_ = sVar9;
            auVar7._10_2_ = 0;
            auVar7._12_2_ = sVar10;
            auVar7._14_2_ = 0;
            auVar38 = NEON_ext(auVar38,auVar7,8,1);
            iVar30 = auVar38._0_4_ + auVar38._4_4_;
            iVar46 = iVar8 + iVar46 +
                     (int)(CONCAT17((char)((uint)iVar30 >> 0x18),
                                    CONCAT16((char)((uint)iVar30 >> 0x10),
                                             CONCAT15((char)((uint)iVar30 >> 8),
                                                      CONCAT14((char)iVar30,iVar8 + iVar46)))) >>
                          0x20);
            iVar8 = iVar46 + 0x3f;
            if (-1 < iVar46) {
              iVar8 = iVar46;
            }
            lVar18 = 0;
            iVar8 = (iVar8 >> 6) * iVar25 - iVar4 * (int)param_3;
            lVar20 = *(long *)(param_1 + 8) + lVar16 + iVar24 * sVar2 + -4;
            uVar36 = 0;
            uVar39 = 0;
            uVar40 = 0;
            uVar41 = 0;
            uVar42 = 0;
            uVar43 = 0;
            uVar44 = 0;
            uVar45 = 0;
            iVar46 = 0;
            iVar30 = 0;
            while( true ) {
              uVar49 = *(undefined8 *)(param_2 + lVar18);
              bVar28 = (byte)((ulong)uVar32 >> 8);
              bVar29 = (byte)((ulong)uVar49 >> 8);
              iVar31 = MP_INT_ABS(iVar8 + iVar3 * (CONCAT12(bVar28,(ushort)(byte)uVar32) & 0xffff) +
                                  iVar4 * (CONCAT12(bVar29,(ushort)(byte)uVar49) & 0xffff));
              iVar33 = MP_INT_ABS(iVar8 + iVar3 * (uint)bVar28 + iVar4 * (uint)bVar29);
              iVar34 = MP_INT_ABS(iVar8 + iVar3 * (uint)(byte)((ulong)uVar32 >> 0x10) +
                                  iVar4 * (uint)(byte)((ulong)uVar49 >> 0x10));
              iVar35 = MP_INT_ABS(iVar8 + iVar3 * (uint)(byte)((ulong)uVar32 >> 0x18) +
                                  iVar4 * (uint)(byte)((ulong)uVar49 >> 0x18));
              iVar47 = MP_INT_ABS(iVar8 + iVar3 * (uint)(byte)((ulong)uVar32 >> 0x20) +
                                  iVar4 * (uint)(byte)((ulong)uVar49 >> 0x20));
              iVar50 = MP_INT_ABS(iVar8 + iVar3 * (uint)(byte)((ulong)uVar32 >> 0x28) +
                                  iVar4 * (uint)(byte)((ulong)uVar49 >> 0x28));
              iVar51 = MP_INT_ABS(iVar8 + iVar3 * (uint)(byte)((ulong)uVar32 >> 0x30) +
                                  iVar4 * (uint)(byte)((ulong)uVar49 >> 0x30));
              iVar52 = MP_INT_ABS(iVar8 + iVar3 * (uint)(byte)((ulong)uVar32 >> 0x38) +
                                  iVar4 * (uint)(byte)((ulong)uVar49 >> 0x38));
              iVar47 = iVar31 + CONCAT13(uVar41,CONCAT12(uVar40,CONCAT11(uVar39,uVar36))) + iVar47;
              uVar36 = (undefined1)iVar47;
              uVar39 = (undefined1)((uint)iVar47 >> 8);
              uVar40 = (undefined1)((uint)iVar47 >> 0x10);
              uVar41 = (undefined1)((uint)iVar47 >> 0x18);
              iVar50 = iVar33 + CONCAT13(uVar45,CONCAT12(uVar44,CONCAT11(uVar43,uVar42))) + iVar50;
              uVar42 = (undefined1)iVar50;
              uVar43 = (undefined1)((uint)iVar50 >> 8);
              uVar44 = (undefined1)((uint)iVar50 >> 0x10);
              uVar45 = (undefined1)((uint)iVar50 >> 0x18);
              iVar46 = iVar34 + iVar46 + iVar51;
              iVar30 = iVar35 + iVar30 + iVar52;
              if ((int)lVar18 == 0x38) break;
              uVar32 = *(undefined8 *)(lVar20 + lVar27);
              lVar20 = lVar20 + lVar16;
              lVar18 = lVar18 + 8;
            }
            auVar12[4] = uVar42;
            auVar12._0_4_ = iVar47;
            auVar12[5] = uVar43;
            auVar12[6] = uVar44;
            auVar12[7] = uVar45;
            auVar12._8_4_ = iVar46;
            auVar12._12_4_ = iVar30;
            auVar13[4] = uVar42;
            auVar13._0_4_ = iVar47;
            auVar13[5] = uVar43;
            auVar13[6] = uVar44;
            auVar13[7] = uVar45;
            auVar13._8_4_ = iVar46;
            auVar13._12_4_ = iVar30;
            auVar38 = NEON_ext(auVar12,auVar13,8,1);
            local_68 = (ulong)(uint)(iVar47 + iVar50) + (ulong)(uint)(auVar38._0_4_ + auVar38._4_4_)
                       & 0xffffffff;
            uVar19 = (ulong)(uint)(iVar4 * iVar25) << 0x20;
          }
          uVar17 = (uint)local_68;
          local_68 = uVar19 | local_68;
          if ((long)(int)uVar17 * (long)(int)uVar26 < ((long)uVar19 >> 0x20) * (long)(int)uVar23) {
            puVar21 = (ulong *)param_8[1];
            uVar26 = uVar19 >> 0x20;
            local_78 = (ulong)((long)puVar21 - *param_8) >> 3;
            uVar23 = uVar17;
            if (puVar21 != (ulong *)param_8[2]) goto LAB_01675b54;
LAB_01675924:
            FUN_0069c6e4(param_8,&local_68);
            uVar23 = uVar17;
          }
          else {
            puVar21 = (ulong *)param_8[1];
            uVar17 = uVar23;
            if (puVar21 == (ulong *)param_8[2]) goto LAB_01675924;
LAB_01675b54:
            *puVar21 = local_68;
            param_8[1] = (long)(puVar21 + 1);
          }
          iVar22 = iVar22 + 1;
          iVar24 = iVar24 + 1;
        } while (iVar22 != param_7);
      }
      lVar27 = lVar27 + 1;
    } while ((int)lVar27 != param_6);
  }
  else {
    local_78 = 0;
    uVar23 = 0x7fffffff;
    uVar26 = 0x200;
  }
  auVar59._8_8_ = local_78 & 0xffffffff;
  auVar59._0_8_ = (ulong)uVar23 | uVar26 << 0x20;
  return auVar59;
}


// ==== 0167ab50  _INIT_957  size=64

void _INIT_957(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a7600;
  if ((*PTR_DAT_019a7600 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a7608);
    puVar2 = PTR_DAT_019a7610;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0167ab90  FUN_0167ab90  size=196

byte FUN_0167ab90(byte *param_1,char *param_2,byte param_3)

{
  ulong uVar1;
  byte *pbVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined *local_20 [2];
  
  if (*param_2 != '\0') {
    if (2 < (*(uint *)(PTR_PTR_019a7608 + 0x10) & 0xf)) {
      pbVar2 = *(byte **)(param_1 + 0x10);
      bVar3 = (*param_1 & 1) == 0;
      if (bVar3) {
        pbVar2 = param_1 + 1;
      }
      uVar1 = (ulong)(*param_1 >> 1);
      if (!bVar3) {
        uVar1 = *(ulong *)(param_1 + 8);
      }
      FUN_006a0e74(PTR_PTR_019a7608,3,"System Property override for {}: {}.",0x24,pbVar2,uVar1,
                   param_2[1]);
      if (*param_2 == '\0') {
        FUN_0191138c(local_20,"Attempted to access the value of an uninitialized optional object.");
        local_20[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0167ac38 to 0167ac3f has its CatchHandler @ 0167ac40 */
        uVar4 = FUN_006be334(local_20);
                    /* catch() { ... } // from try @ 0167ac38 with catch @ 0167ac40 */
        FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar4);
      }
    }
    param_3 = param_2[1] != '\0';
  }
  return param_3 & 1;
}


// ==== 0167cd80  _INIT_959  size=256

void _INIT_959(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_01a3f104 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7630 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7630), puVar1 = PTR_DAT_019a7620, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7620 = 0x102a6d8ebb040e5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xe0000000e;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0167ce04 to 0167ce07 has its CatchHandler @ 0167ce90 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7630);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7638 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a7638), puVar1 = PTR_DAT_019a7628, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7628 = 0x202a6d8e70d9e4d;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0167ce6c to 0167ce6f has its CatchHandler @ 0167ce80 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a7638);
    return;
  }
  return;
}


// ==== 0167e6fc  FUN_0167e6fc  size=288

void FUN_0167e6fc(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  byte local_1b8 [8];
  ulong local_1b0;
  void *local_1a8;
  byte local_1a0 [16];
  void *local_190;
  long local_188 [2];
  undefined1 auStack_178 [168];
  undefined1 auStack_d0 [152];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_01911874(local_1a0,param_2);
                    /* try { // try from 0167e728 to 0167e737 has its CatchHandler @ 0167e87c */
  FUN_00830e34(local_188,local_1a0,0xc);
                    /* try { // try from 0167e738 to 0167e743 has its CatchHandler @ 0167e838 */
  FUN_01847c88(local_1b8,local_1a0);
  uVar1 = (ulong)(local_1b8[0] >> 1);
  if ((local_1b8[0] & 1) != 0) {
    uVar1 = local_1b0;
  }
  if (uVar1 == 8) {
                    /* try { // try from 0167e760 to 0167e77b has its CatchHandler @ 0167e81c */
    iVar5 = FUN_01912414(local_1b8,0,0xffffffffffffffff,".msgpack",8);
    bVar4 = iVar5 == 0;
  }
  else {
    bVar4 = false;
  }
                    /* try { // try from 0167e78c to 0167e797 has its CatchHandler @ 0167e820 */
  FUN_0167e898(param_1,local_188,bVar4);
  if ((local_1b8[0] & 1) != 0) {
    free(local_1a8);
  }
  puVar3 = PTR_PTR_01998fe8;
  local_188[0] = *(long *)PTR_PTR_01998fe8;
  *(undefined8 *)((long)local_188 + *(long *)(local_188[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01998fe8 + 0x18);
  FUN_018fa9bc(auStack_178);
  FUN_0068f824(local_188,puVar3 + 8);
  thunk_FUN_018f67a0(auStack_d0);
  if ((local_1a0[0] & 1) != 0) {
    free(local_190);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0167e898  FUN_0167e898  size=232

void FUN_0167e898(undefined1 *param_1,long *param_2,ulong param_3)

{
  long lVar1;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(int *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) == 0) {
    if ((param_3 & 1) == 0) {
      local_50 = (long *)0x0;
                    /* try { // try from 0167e904 to 0167e91b has its CatchHandler @ 0167e97c */
      FUN_00e35460(param_1,param_2,alStack_70,1,0);
      if (alStack_70 == local_50) {
        (**(code **)(*local_50 + 0x20))();
      }
      else if (local_50 != (long *)0x0) {
        (**(code **)(*local_50 + 0x28))();
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return;
        }
        goto LAB_0167e9e8;
      }
    }
    else {
                    /* try { // try from 0167e8ec to 0167e8fb has its CatchHandler @ 0167e9b4 */
      FUN_00e35310(param_1,param_2,1,1);
    }
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
LAB_0167e9e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0168b194  FUN_0168b194  size=20

void FUN_0168b194(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77a0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168b1a8  FUN_0168b1a8  size=40

void FUN_0168b1a8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77a0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168b698  FUN_0168b698  size=20

void FUN_0168b698(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7750 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168b6ac  FUN_0168b6ac  size=40

void FUN_0168b6ac(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7750 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168bb68  FUN_0168bb68  size=20

void FUN_0168bb68(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7728 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168bb7c  FUN_0168bb7c  size=40

void FUN_0168bb7c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7728 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168c884  FUN_0168c884  size=20

void FUN_0168c884(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77d8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168c898  FUN_0168c898  size=40

void FUN_0168c898(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77d8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168d214  _INIT_961  size=444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_961(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  
  DAT_01a3f204 = 0;
  uVar6 = FUN_017732fc();
  if (((*PTR_DAT_019a77e0 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_019a77e0), iVar5 != 0)) {
                    /* try { // try from 0168d294 to 0168d29f has its CatchHandler @ 0168d410 */
    local_30 = (char *)FUN_0068b3fc(0x30);
    uStack_38 = _UNK_00413ca8;
    local_40 = _DAT_00413ca0;
    uVar4 = s_0_0__0_0__0_0__1_0__0_0__0_0__0__003badef._24_8_;
    uVar3 = s_0_0__0_0__0_0__1_0__0_0__0_0__0__003badef._16_8_;
    uVar2 = s_0_0__0_0__0_0__1_0__0_0__0_0__0__003badef._8_8_;
    uVar1 = s_0_0__0_0__0_0__1_0__0_0__0_0__0__003badef._0_8_;
    local_30[0x20] = '0';
    *(undefined8 *)(local_30 + 8) = uVar2;
    *(undefined8 *)local_30 = uVar1;
    *(undefined8 *)(local_30 + 0x18) = uVar4;
    *(undefined8 *)(local_30 + 0x10) = uVar3;
    local_30[0x21] = '\0';
                    /* try { // try from 0168d2c8 to 0168d2eb has its CatchHandler @ 0168d3f8 */
    FUN_0068f828(PTR_DAT_019a77e8,0xd06bff7064c944,&local_40,uVar6);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a77e8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a77e0);
  }
  DAT_01a3f208 = PTR_DAT_019a77e8;
  uVar6 = FUN_017732fc();
  if (((*PTR_DAT_019a77f0 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_019a77f0), iVar5 != 0)) {
                    /* try { // try from 0168d33c to 0168d347 has its CatchHandler @ 0168d3e8 */
    local_30 = (char *)FUN_0068b3fc(0x30);
    uStack_38 = _UNK_00413ca8;
    local_40 = _DAT_00413ca0;
    uVar4 = s_0_0__0_0__0_0__1_0__0_0__0_0__0__003badef._24_8_;
    uVar3 = s_0_0__0_0__0_0__1_0__0_0__0_0__0__003badef._16_8_;
    uVar2 = s_0_0__0_0__0_0__1_0__0_0__0_0__0__003badef._8_8_;
    uVar1 = s_0_0__0_0__0_0__1_0__0_0__0_0__0__003badef._0_8_;
    local_30[0x20] = '0';
    *(undefined8 *)(local_30 + 8) = uVar2;
    *(undefined8 *)local_30 = uVar1;
    *(undefined8 *)(local_30 + 0x18) = uVar4;
    *(undefined8 *)(local_30 + 0x10) = uVar3;
    local_30[0x21] = '\0';
                    /* try { // try from 0168d370 to 0168d393 has its CatchHandler @ 0168d3d0 */
    FUN_0068f828(PTR_DAT_019a77f8,0xd06bff7606d4f4,&local_40,uVar6);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a77f8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a77f0);
  }
  DAT_01a3f210 = PTR_DAT_019a77f8;
  return;
}


// ==== 0168d428  FUN_0168d428  size=304

void FUN_0168d428(double param_1,double *param_2,long *param_3,double *param_4)

{
  long *plVar1;
  double dVar2;
  double dVar3;
  char *local_60;
  double local_58;
  char *local_50;
  undefined8 uStack_48;
  
  *param_2 = param_1;
  dVar3 = *param_4;
  dVar2 = param_4[2];
  param_2[2] = param_4[1];
  param_2[1] = dVar3;
  param_2[3] = dVar2;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  *param_4 = 0.0;
  param_2[5] = 0.0;
  param_2[4] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xf] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0xb] = 0.0;
  param_2[10] = 0.0;
  param_2[7] = 0.0;
  param_2[6] = 0.0;
  param_2[9] = 0.0;
  param_2[8] = 0.0;
  plVar1 = (long *)param_3[4];
  if (plVar1 == (long *)0x0) {
    param_2[0x14] = 0.0;
    *(undefined1 *)(param_2 + 0x16) = 0;
  }
  else {
    if (param_3 == plVar1) {
      param_2[0x14] = (double)(param_2 + 0x10);
      (**(code **)(*(long *)param_3[4] + 0x18))((long *)param_3[4],param_2 + 0x10);
      dVar2 = param_2[0x14];
      *(undefined1 *)(param_2 + 0x16) = 0;
    }
    else {
                    /* try { // try from 0168d494 to 0168d4c3 has its CatchHandler @ 0168d558 */
      dVar2 = (double)(**(code **)(*plVar1 + 0x10))();
      param_2[0x14] = dVar2;
      *(undefined1 *)(param_2 + 0x16) = 0;
    }
    if (dVar2 != 0.0) {
      local_58 = *param_2;
      if (0.0 < local_58) {
        return;
      }
      local_60 = "pollerPeriodSeconds_";
      local_50 = "0.0";
      uStack_48 = 0;
                    /* try { // try from 0168d514 to 0168d52f has its CatchHandler @ 0168d560 */
                    /* WARNING: Subroutine does not return */
      FUN_008c2328("pollerPeriodSeconds_ > 0.0",&local_60,"Polling period must be positive..",0x21);
    }
  }
                    /* try { // try from 0168d53c to 0168d557 has its CatchHandler @ 0168d564 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(periodicEventFunc_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 0168d944  FUN_0168d944  size=92

undefined8 FUN_0168d944(undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  void *pvVar2;
  
                    /* try { // try from 0168d950 to 0168d953 has its CatchHandler @ 0168d9a0 */
  ppVar1 = (pthread_key_t *)FUN_019145b0();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 0168d960 to 0168d96b has its CatchHandler @ 0168d9ac */
  pthread_setspecific(*ppVar1,pvVar2);
  FUN_0168d804(param_1[1]);
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_019146ec(pvVar2);
    free(pvVar2);
  }
  free(param_1);
  return 0;
}


// ==== 0168d9dc  FUN_0168d9dc  size=368

bool FUN_0168d9dc(undefined8 param_1,undefined8 param_2,double *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  
  lVar1 = FUN_018f5418();
  dVar4 = *param_3;
  if (dVar4 <= (double)lVar1) {
    return true;
  }
  if (9.223372036854776e+18 <= dVar4) {
    lVar1 = FUN_018f5418();
    lVar1 = 0x7fffffffffffffff - lVar1;
  }
  else if (-9.223372036854776e+18 < dVar4) {
    lVar1 = FUN_018f5418();
    lVar1 = (long)dVar4 - lVar1;
  }
  else {
    lVar1 = FUN_018f5418();
    lVar1 = -0x8000000000000000 - lVar1;
  }
  if (lVar1 < 1) goto LAB_0168db28;
  FUN_018f5418();
  lVar2 = FUN_018f5390();
  if (lVar2 == 0) {
    lVar2 = 0;
    lVar3 = 0x7fffffffffffffff;
    if (-1 < 0x7fffffffffffffff - lVar1) goto LAB_0168db14;
  }
  else {
    if (lVar2 < 1) {
      if (-0x20c49ba5e353f8 < lVar2) goto LAB_0168dafc;
      lVar2 = -0x8000000000000000;
    }
    else if (lVar2 < 0x20c49ba5e353f8) {
LAB_0168dafc:
      lVar2 = lVar2 * 1000;
      lVar3 = 0x7fffffffffffffff;
      if (lVar2 - (0x7fffffffffffffff - lVar1) != 0 && 0x7fffffffffffffff - lVar1 <= lVar2)
      goto LAB_0168db18;
    }
    else {
      lVar2 = 0x7fffffffffffffff;
      lVar3 = 0x7fffffffffffffff;
      if (0x7fffffffffffffff - lVar1 < 0x7fffffffffffffff) goto LAB_0168db18;
    }
LAB_0168db14:
    lVar3 = lVar2 + lVar1;
  }
LAB_0168db18:
  FUN_018f54d0(param_1,param_2,lVar3);
  FUN_018f5418();
LAB_0168db28:
  lVar1 = FUN_018f5418();
  return *param_3 <= (double)lVar1;
}


