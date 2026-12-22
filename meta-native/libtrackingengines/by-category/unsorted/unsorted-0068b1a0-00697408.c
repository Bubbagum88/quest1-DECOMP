// unsorted part 1 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0068b1a0  entry  [symbol]
//   0068b1dc  FUN_0068b1dc  [none]
//   0068b1e8  FUN_0068b1e8  [none]
//   0068b1f4  FUN_0068b1f4  [none]
//   0068b20c  _INIT_3  [symbol]
//   0068b24c  FUN_0068b24c  [none]
//   0068cfac  FUN_0068cfac  [none]
//   0068cfe8  FUN_0068cfe8  [none]
//   0068cffc  FUN_0068cffc  [none]
//   0068d024  FUN_0068d024  [none]
//   0068d428  FUN_0068d428  [none]
//   0068d540  FUN_0068d540  [none]
//   0068d58c  _INIT_7  [symbol]
//   0068dbbc  FUN_0068dbbc  [none]
//   0068dde0  FUN_0068dde0  [none]
//   0068defc  FUN_0068defc  [none]
//   0068dff8  FUN_0068dff8  [none]
//   0068e00c  FUN_0068e00c  [none]
//   0068e034  FUN_0068e034  [none]
//   0068e048  FUN_0068e048  [none]
//   0068e070  FUN_0068e070  [none]
//   0068e0f4  _INIT_8  [symbol]
//   0068e134  FUN_0068e134  [none]
//   0068f828  FUN_0068f828  [none]
//   0068f91c  FUN_0068f91c  [none]
//   0068f970  FUN_0068f970  [none]
//   0068f9e0  FUN_0068f9e0  [none]
//   0068fc8c  FUN_0068fc8c  [none]
//   00690370  FUN_00690370  [none]
//   00690580  FUN_00690580  [none]
//   006906fc  FUN_006906fc  [none]
//   00690894  FUN_00690894  [none]
//   00690ac8  FUN_00690ac8  [none]
//   00690c88  FUN_00690c88  [none]
//   00691094  FUN_00691094  [none]
//   00691444  FUN_00691444  [none]
//   00691f50  FUN_00691f50  [none]
//   0069213c  FUN_0069213c  [none]
//   00692220  FUN_00692220  [none]
//   00692418  FUN_00692418  [none]
//   00692778  FUN_00692778  [none]
//   006928ec  FUN_006928ec  [none]
//   00692a84  FUN_00692a84  [none]
//   00692c78  FUN_00692c78  [none]
//   00692ec0  FUN_00692ec0  [none]
//   006935d4  FUN_006935d4  [none]
//   00693724  FUN_00693724  [none]
//   006938dc  FUN_006938dc  [none]
//   00693a64  FUN_00693a64  [none]
//   00693b94  FUN_00693b94  [none]
//   00693e40  FUN_00693e40  [none]
//   00693f74  FUN_00693f74  [none]
//   00694184  FUN_00694184  [none]
//   006948b4  FUN_006948b4  [none]
//   00694a08  FUN_00694a08  [none]
//   00694bb4  FUN_00694bb4  [none]
//   00694ce4  FUN_00694ce4  [none]
//   00694fa8  FUN_00694fa8  [none]
//   006950dc  FUN_006950dc  [none]
//   006952f8  FUN_006952f8  [none]
//   00695670  FUN_00695670  [none]
//   00695744  FUN_00695744  [none]
//   00695938  FUN_00695938  [none]
//   00696038  FUN_00696038  [none]
//   006961ac  FUN_006961ac  [none]
//   006962dc  FUN_006962dc  [none]
//   00696730  FUN_00696730  [none]
//   0069691c  FUN_0069691c  [none]
//   00696bd0  FUN_00696bd0  [none]
//   00696e90  FUN_00696e90  [none]
//   00697408  FUN_00697408  [none]

// ==== 0068b1a0  entry  size=12

void entry(void)

{
  __cxa_finalize(&PTR_LOOP_0192cc20);
  return;
}


// ==== 0068b1dc  FUN_0068b1dc  size=12

void FUN_0068b1dc(void)

{
  __register_atfork();
  return;
}


// ==== 0068b1e8  FUN_0068b1e8  size=12

void FUN_0068b1e8(void)

{
  FUN_01920ec0();
                    /* WARNING: Subroutine does not return */
  FUN_019216a8();
}


// ==== 0068b1f4  FUN_0068b1f4  size=24

void FUN_0068b1f4(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 0068b20c  _INIT_3  size=64

void _INIT_3(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01997188;
  if ((*PTR_DAT_01997188 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01997190);
    puVar2 = PTR_DAT_01997198;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0068b24c  FUN_0068b24c  size=8

void FUN_0068b24c(long param_1)

{
  FUN_0068d540(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 0068cfac  FUN_0068cfac  size=60

void FUN_0068cfac(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0068cfac(param_1,*param_2);
    FUN_0068cfac(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


// ==== 0068cfe8  FUN_0068cfe8  size=20

void FUN_0068cfe8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997248 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068cffc  FUN_0068cffc  size=40

void FUN_0068cffc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997248 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068d024  FUN_0068d024  size=68

void FUN_0068d024(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x50);
  *(undefined **)(param_1 + 0x20) = PTR_DAT_019972a8 + 0x10;
  if ((long *)(param_1 + 0x30) == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x0068d060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0068d054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 0068d428  FUN_0068d428  size=280

long * FUN_0068d428(long param_1,undefined8 *param_2,byte *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  byte bVar3;
  int iVar4;
  void *__s2;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  plVar5 = (long *)(param_1 + 8);
  plVar6 = (long *)*plVar5;
  if (plVar6 == (long *)0x0) {
    *param_2 = plVar5;
  }
  else {
    uVar2 = *(ulong *)(param_3 + 8);
    __s1 = *(byte **)(param_3 + 0x10);
    plVar5 = (long *)(param_1 + 8);
    if ((*param_3 & 1) == 0) {
      __s1 = param_3 + 1;
      uVar2 = (ulong)(*param_3 >> 1);
    }
    do {
      while( true ) {
        plVar7 = plVar6;
        bVar3 = *(byte *)(plVar7 + 4);
        uVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar1 = plVar7[5];
        }
        __n = uVar1;
        if (uVar2 <= uVar1) {
          __n = uVar2;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar7[6];
        if ((bVar3 & 1) == 0) {
          __s2 = (void *)((long)plVar7 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) {
          if (uVar1 <= uVar2) goto LAB_0068d4f4;
        }
        else if (-1 < iVar4) {
LAB_0068d4f4:
          iVar4 = memcmp(__s2,__s1,__n);
          if (iVar4 == 0) goto LAB_0068d46c;
          if (iVar4 < 0) goto LAB_0068d474;
          goto LAB_0068d50c;
        }
LAB_0068d4e4:
        plVar5 = plVar7;
        plVar6 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) {
          *param_2 = plVar7;
          return plVar7;
        }
      }
      if (uVar2 < uVar1) goto LAB_0068d4e4;
LAB_0068d46c:
      if (uVar2 <= uVar1) break;
LAB_0068d474:
      plVar5 = plVar7 + 1;
      plVar6 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
LAB_0068d50c:
    *param_2 = plVar7;
  }
  return plVar5;
}


// ==== 0068d540  FUN_0068d540  size=76

void FUN_0068d540(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0068d540(param_1,*param_2);
    FUN_0068d540(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 0068d58c  _INIT_7  size=1132

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_7(void)

{
  long lVar1;
  undefined *puVar2;
  byte local_190 [16];
  void *local_180;
  undefined4 local_178;
  byte local_170 [16];
  void *local_160;
  undefined4 local_158;
  byte local_150 [16];
  void *local_140;
  undefined4 local_138;
  byte local_130 [16];
  void *local_120;
  undefined4 local_118;
  byte local_110 [16];
  void *local_100;
  undefined4 local_f8;
  byte local_f0 [16];
  void *local_e0;
  undefined4 local_d8;
  byte local_d0 [16];
  void *local_c0;
  undefined4 local_b8;
  byte local_b0 [16];
  void *local_a0;
  undefined4 local_98;
  byte local_90 [16];
  void *local_80;
  undefined4 local_78;
  byte local_70 [16];
  void *local_60;
  undefined4 local_58;
  byte local_50 [16];
  void *local_40;
  undefined4 local_38;
  
  DAT_019b2058 = 0;
  uRam00000000019b2068 = 0x7ff8000000000000;
  _DAT_019b2060 = 0x7ff8000000000000;
  uRam00000000019b2098 = 0x7ff8000000000000;
  _DAT_019b2090 = 0x7ff8000000000000;
  DAT_019b20a0 = 0x7ff8000000000000;
  DAT_019b20a8 = malloc(0x2a0);
  lVar1 = (long)DAT_019b20a8 + 0x2a0;
  DAT_019b20b8 = lVar1;
  memcpy(DAT_019b20a8,&PTR_s_oculus_gk_is_employee_0192cc28,0x2a0);
  DAT_019b20b0 = lVar1;
  __cxa_atexit(FUN_0068b1f4,&DAT_019b20a8,&PTR_LOOP_0192cc20);
  FUN_017c7f5c(0x19b20c0);
  FUN_0068b254(local_190,"CONTROLLER_LEFT_MPUT");
  local_178 = 1;
                    /* try { // try from 0068d624 to 0068d62f has its CatchHandler @ 0068da64 */
  FUN_0068b254(local_170,"CONTROLLER_RIGHT_MPUT");
  local_158 = 1;
                    /* try { // try from 0068d638 to 0068d643 has its CatchHandler @ 0068da58 */
  FUN_0068b254(local_150,"CONTROLLER_MPUT_LEFT");
  local_138 = 1;
                    /* try { // try from 0068d654 to 0068d65f has its CatchHandler @ 0068da4c */
  FUN_0068b254(local_130,"CONTROLLER_MPUT_RIGHT");
  local_118 = 1;
                    /* try { // try from 0068d668 to 0068d673 has its CatchHandler @ 0068da40 */
  FUN_0068b254(local_110,"CONTROLLER_LCON_LEFT");
  local_f8 = 2;
                    /* try { // try from 0068d684 to 0068d68f has its CatchHandler @ 0068da34 */
  FUN_0068b254(local_f0,"CONTROLLER_LCON_RIGHT");
  local_d8 = 2;
                    /* try { // try from 0068d698 to 0068d6a3 has its CatchHandler @ 0068da28 */
  FUN_0068b254(local_d0,"CONTROLLER_JEDI_LEFT");
  local_b8 = 3;
                    /* try { // try from 0068d6b4 to 0068d6bf has its CatchHandler @ 0068da1c */
  FUN_0068b254(local_b0,"CONTROLLER_JEDI_RIGHT");
  local_98 = 3;
                    /* try { // try from 0068d6c8 to 0068d6d3 has its CatchHandler @ 0068da10 */
  FUN_0068b254(local_90,"Starlet");
  local_78 = 6;
                    /* try { // try from 0068d6e4 to 0068d6ef has its CatchHandler @ 0068da04 */
  FUN_0068b254(local_70,"CONTROLLER_RUBY_LEFT");
  local_58 = 7;
                    /* try { // try from 0068d6fc to 0068d707 has its CatchHandler @ 0068d9f8 */
  FUN_0068b254(local_50,"CONTROLLER_RUBY_RIGHT");
  DAT_019b20e0 = 0;
  local_38 = 7;
  DAT_019b20e8 = 0;
  DAT_019b20d8 = &DAT_019b20e0;
                    /* try { // try from 0068d724 to 0068d827 has its CatchHandler @ 0068da98 */
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_190,local_190);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_170,local_170);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_150,local_150);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_130,local_130);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_110,local_110);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_f0,local_f0);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_d0,local_d0);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_b0,local_b0);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_90,local_90);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_70,local_70);
  FUN_0068d068(&DAT_019b20d8,&DAT_019b20e0,local_50,local_50);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_b0[0] & 1) != 0) {
    free(local_a0);
  }
  if ((local_d0[0] & 1) != 0) {
    free(local_c0);
  }
  if ((local_f0[0] & 1) != 0) {
    free(local_e0);
  }
  if ((local_110[0] & 1) != 0) {
    free(local_100);
  }
  if ((local_130[0] & 1) != 0) {
    free(local_120);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_190[0] & 1) != 0) {
    free(local_180);
  }
  __cxa_atexit(FUN_0068b24c,&DAT_019b20d8,&PTR_LOOP_0192cc20);
  uRam00000000019b2078 = 0x7ff8000000000000;
  _DAT_019b2070 = 0x7ff8000000000000;
  uRam00000000019b20f8 = 0x7ff8000000000000;
  _DAT_019b20f0 = 0x7ff8000000000000;
  DAT_019b2100 = 0x7ff8000000000000;
  FUN_0068b254(&DAT_019b2108,"INVALID_REASON_FAILED_IK");
  puVar2 = PTR_FUN_019972b0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019b2108,&PTR_LOOP_0192cc20);
  FUN_0068b254(&DAT_019b2120,"INVALID_REASON_PASSED_IK_BUT_LOST_TRACK");
  __cxa_atexit(puVar2,&DAT_019b2120,&PTR_LOOP_0192cc20);
  FUN_0142b8d0(&DAT_019b2080);
  DAT_019b2080 = PTR_DAT_019971e8 + 0x10;
  DAT_019b2088 = 0;
  __cxa_atexit(PTR_FUN_019972b8,&DAT_019b2080,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0068dbbc  FUN_0068dbbc  size=368

void FUN_0068dbbc(undefined8 *param_1,undefined8 param_2,long param_3,long param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 param_7)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  
  uVar4 = *param_5;
  uVar5 = *param_6;
  plVar2 = (long *)FUN_0068b3fc(0x280);
  plVar2[2] = 0;
  *plVar2 = (long)(PTR_DAT_019972c0 + 0x10);
  plVar2[1] = 0;
  if ((param_3 != 0) && (param_4 != 0)) {
    plVar1 = plVar2 + 4;
                    /* try { // try from 0068dc1c to 0068dc33 has its CatchHandler @ 0068ddc4 */
    FUN_0068e134(plVar1,param_3,param_4,uVar4,uVar5);
    lVar3 = plVar2[4];
    *param_1 = plVar1;
    param_1[1] = plVar2;
                    /* try { // try from 0068dc40 to 0068dc4b has its CatchHandler @ 0068dd88 */
    (**(code **)(lVar3 + 0xa8))(plVar1,param_7);
    local_60 = plVar1;
    local_58 = plVar2;
    FUN_0192a820(1,plVar2 + 1);
                    /* try { // try from 0068dc5c to 0068dc67 has its CatchHandler @ 0068dd50 */
    FUN_0068dde0(param_2,&local_60);
    plVar2 = local_58;
    if ((local_58 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar3 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    uVar4 = *param_1;
                    /* try { // try from 0068dc9c to 0068dca3 has its CatchHandler @ 0068dd4c */
    plVar2 = (long *)FUN_0068b3fc(0xb0);
    plVar2[2] = 0;
    *plVar2 = (long)(PTR_DAT_019972c8 + 0x10);
    plVar2[1] = 0;
                    /* try { // try from 0068dcc0 to 0068dccb has its CatchHandler @ 0068dd34 */
    FUN_01048fe4(plVar2 + 4,uVar4);
    local_70 = plVar2 + 4;
    local_68 = plVar2;
                    /* try { // try from 0068dcd0 to 0068dcdb has its CatchHandler @ 0068dd2c */
    FUN_0068defc(param_2,&local_70);
    plVar2 = local_68;
    if ((local_68 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar3 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0068dde0  FUN_0068dde0  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068dde0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 0068de00 to 0068de07 has its CatchHandler @ 0068dec0 */
  local_40 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_ObjectTrackingInterface_003a50eb._0_8_;
  uVar1 = CONCAT17(s_ObjectTrackingInterface_003a50eb[0xf],s_ObjectTrackingInterface_003a50eb._8_7_)
  ;
  uStack_48 = _UNK_00413c88;
  local_50 = _DAT_00413c80;
  *(ulong *)(local_40 + 0xf) =
       CONCAT71(s_ObjectTrackingInterface_003a50eb._16_7_,s_ObjectTrackingInterface_003a50eb[0xf]);
  *(undefined8 *)(local_40 + 8) = uVar1;
  *(undefined8 *)local_40 = uVar2;
  local_40[0x17] = '\0';
                    /* try { // try from 0068de34 to 0068de47 has its CatchHandler @ 0068dea8 */
  FUN_0142b6ac(param_1,&local_30,&local_50,0);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  plVar3 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 0068defc  FUN_0068defc  size=176

void FUN_0068defc(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  byte local_48;
  char local_47 [6];
  char acStack_41 [2];
  char acStack_3f [6];
  undefined1 local_39;
  void *local_38;
  undefined8 local_30;
  long *local_28;
  
  acStack_3f = (char  [6])s_ObjectTracking_0039aebe._8_6_;
  acStack_41 = (char  [2])s_ObjectTracking_0039aebe._6_2_;
  local_47 = (char  [6])s_ObjectTracking_0039aebe._0_6_;
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  local_48 = 0x1c;
  local_39 = 0;
                    /* try { // try from 0068df3c to 0068df4b has its CatchHandler @ 0068dfac */
  FUN_0142b7c8(param_1,&local_30,&local_48,5);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0068dff8  FUN_0068dff8  size=20

void FUN_0068dff8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019972c0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068e00c  FUN_0068e00c  size=40

void FUN_0068e00c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019972c0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068e034  FUN_0068e034  size=20

void FUN_0068e034(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019972c8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068e048  FUN_0068e048  size=40

void FUN_0068e048(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019972c8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068e070  FUN_0068e070  size=132

void FUN_0068e070(long param_1)

{
  undefined *puVar1;
  long *plVar2;
  code *pcVar3;
  
  plVar2 = *(long **)(param_1 + 0xa0);
  puVar1 = PTR_DAT_019972d0 + 0xe0;
  *(undefined **)(param_1 + 0x20) = PTR_DAT_019972d0 + 0x10;
  *(undefined **)(param_1 + 0x28) = puVar1;
  if ((long *)(param_1 + 0x80) == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_0068e0b8;
    pcVar3 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar3)();
LAB_0068e0b8:
  plVar2 = *(long **)(param_1 + 0x50);
  if ((long *)(param_1 + 0x30) == plVar2) {
                    /* WARNING: Could not recover jumptable at 0x0068e0e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x20))();
    return;
  }
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0068e0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x28))();
    return;
  }
  return;
}


// ==== 0068e0f4  _INIT_8  size=64

void _INIT_8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019972d8;
  if ((*PTR_DAT_019972d8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019972e0);
    puVar2 = PTR_DAT_019972e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0068e134  FUN_0068e134  size=220

void FUN_0068e134(long *param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined *puVar1;
  
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  puVar1 = PTR_DAT_019972f0;
  param_1[4] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[1] = 0;
  if ((param_2 != 0) && (param_1[5] = param_2, param_3 != 0)) {
    param_1[0xc] = (long)&DAT_0040e0d9;
    param_1[0xd] = 0;
    param_1[0x10] = (long)&DAT_0040e0d9;
    param_1[0x11] = 0;
    param_1[0x18] = -1;
    param_1[0x19] = (long)&DAT_0040e0d9;
    param_1[0x1f] = (long)&DAT_0040e0d9;
    param_1[0x22] = 0;
    param_1[0x23] = (long)&DAT_0040e0d9;
    param_1[0x26] = 0;
    param_1[0x27] = (long)&DAT_0040e0d9;
    param_1[0x14] = (long)&DAT_0040e0d9;
    param_1[0x15] = 0;
    param_1[6] = param_3;
    param_1[7] = param_4;
    param_1[8] = param_5;
    param_1[9] = 0;
    param_1[0x2a] = 0;
    param_1[0x30] = 0;
    *(undefined1 *)(param_1 + 0x36) = 0;
    param_1[0x3a] = 0;
    param_1[0x45] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x37] = -1;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    *(undefined4 *)((long)param_1 + 0xef) = 0;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x29] = 0;
    param_1[0x28] = 0;
    param_1[0x33] = 0;
    param_1[0x32] = 0;
    param_1[0x35] = 0;
    param_1[0x34] = 0;
    param_1[0x39] = 0;
    param_1[0x38] = 0;
    param_1[0x48] = 0;
    param_1[0x47] = 0;
    param_1[0x40] = 0;
    param_1[0x3f] = 0;
    param_1[0x42] = 0;
    param_1[0x41] = 0;
    param_1[0x3e] = 0;
    param_1[0x3d] = 0;
    param_1[0x46] = (long)(param_1 + 0x47);
    param_1[0x4a] = 0;
    param_1[0x49] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0068f828  FUN_0068f828  size=132

void FUN_0068f828(ulong *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  
  *param_1 = param_2 | 0x300000000000000;
  param_1[1] = 0;
  FUN_01911874(&local_48,param_3);
  param_1[4] = local_38;
  param_1[3] = uStack_40;
  param_1[2] = local_48;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
                    /* try { // try from 0068f874 to 0068f87f has its CatchHandler @ 0068f8fc */
  FUN_01911874(param_1 + 5,param_3);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
                    /* try { // try from 0068f88c to 0068f897 has its CatchHandler @ 0068f8ac */
  FUN_017734ec(param_4,param_1);
  return;
}


// ==== 0068f91c  FUN_0068f91c  size=84

void FUN_0068f91c(long param_1)

{
  byte bVar1;
  
  if ((*(byte *)(param_1 + 0x40) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  else {
    free(*(void **)(param_1 + 0x50));
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  else {
    free(*(void **)(param_1 + 0x38));
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}


// ==== 0068f970  FUN_0068f970  size=56

void FUN_0068f970(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 0068f988 to 0068f98f has its CatchHandler @ 0068f9a8 */
  FUN_0068f9bc(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997330,PTR_FUN_01997338);
}


// ==== 0068f9e0  FUN_0068f9e0  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068f9e0(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  undefined8 **local_60;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 0068fa30 to 0068fa33 has its CatchHandler @ 0068fc68 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 0068fa78 to 0068fa7f has its CatchHandler @ 0068fc64 */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_0068fa48;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_0068fb70;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_0068fa48;
      }
LAB_0068fb70:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_0068fa48:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 0068fba4 to 0068fc63 has its CatchHandler @ 0068fc68 */
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      local_80 = param_1;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_80,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_80,0);
      local_b0 = (ulong)&local_180 | 8;
      local_90 = &uStack_168;
      puStack_a8 = PTR_FUN_01997358;
      puStack_88 = PTR_FUN_01997358;
      local_80 = puVar6 + 0x10;
      local_60 = &local_160;
      local_70 = local_150;
      lStack_68 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_180 = puVar18;
      uStack_178 = uVar8;
      local_170 = uVar20;
      uStack_168 = uVar22;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_80,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 0068fa78 with catch @ 0068fc64 */
                    /* catch() { ... } // from try @ 0068fa30 with catch @ 0068fc68
                       catch() { ... } // from try @ 0068fba4 with catch @ 0068fc68 */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 0068fc8c  FUN_0068fc8c  size=56

void FUN_0068fc8c(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined1 *__ptr;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 *puVar8;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar14 = *(undefined8 *)(param_1 + 0x10);
  thunk_FUN_018497bc(lVar3,uVar14);
  auVar17 = __android_log_assert(0,&DAT_003af8c7,&DAT_0037e9b5,(int)uVar14 + -0x12,lVar3 + 0x12);
  lVar3 = auVar17._0_8_;
  __ptr = *(undefined1 **)(lVar3 + 8);
  uVar5 = *(ulong *)(lVar3 + 0x18) + (*(ulong *)(lVar3 + 0x18) >> 1);
  uVar1 = auVar17._8_8_;
  if (auVar17._8_8_ <= uVar5) {
    uVar1 = uVar5;
  }
  puVar4 = (undefined1 *)FUN_0068b3fc(uVar1);
  uVar5 = *(ulong *)(lVar3 + 0x10);
  if (uVar5 == 0) goto LAB_0068fdb8;
  puVar8 = __ptr;
  puVar10 = puVar4;
  if ((7 < uVar5) && ((__ptr + uVar5 <= puVar4 || (puVar4 + uVar5 <= __ptr)))) {
    if (uVar5 < 0x20) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar5 & 0xffffffffffffffe0;
      puVar6 = (undefined8 *)(puVar4 + 0x10);
      puVar9 = (undefined8 *)(__ptr + 0x10);
      uVar13 = uVar11;
      do {
        puVar2 = puVar9 + -1;
        uVar14 = puVar9[-2];
        uVar16 = puVar9[1];
        uVar15 = *puVar9;
        uVar13 = uVar13 - 0x20;
        puVar9 = puVar9 + 4;
        puVar6[-1] = *puVar2;
        puVar6[-2] = uVar14;
        puVar6[1] = uVar16;
        *puVar6 = uVar15;
        puVar6 = puVar6 + 4;
      } while (uVar13 != 0);
      if (uVar5 == uVar11) goto LAB_0068fdb8;
      if ((uVar5 & 0x18) == 0) {
        puVar10 = puVar4 + uVar11;
        puVar8 = __ptr + uVar11;
        goto LAB_0068fda8;
      }
    }
    uVar13 = uVar5 & 0xfffffffffffffff8;
    lVar12 = uVar11 - uVar13;
    puVar6 = (undefined8 *)(puVar4 + uVar11);
    puVar9 = (undefined8 *)(__ptr + uVar11);
    do {
      lVar12 = lVar12 + 8;
      *puVar6 = *puVar9;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar12 != 0);
    puVar8 = __ptr + uVar13;
    puVar10 = puVar4 + uVar13;
    if (uVar5 == uVar13) goto LAB_0068fdb8;
  }
LAB_0068fda8:
  do {
    puVar7 = puVar8 + 1;
    *puVar10 = *puVar8;
    puVar8 = puVar7;
    puVar10 = puVar10 + 1;
  } while (__ptr + uVar5 != puVar7);
LAB_0068fdb8:
  *(undefined1 **)(lVar3 + 8) = puVar4;
  *(ulong *)(lVar3 + 0x18) = uVar1;
  if (__ptr == (undefined1 *)(lVar3 + 0x20)) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00690370  FUN_00690370  size=528

undefined8 * FUN_00690370(undefined8 *param_1,uint param_2)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined2 auStack_44 [6];
  long local_38;
  ulong uVar10;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar8 = -param_2;
  if (-1 < (int)param_2) {
    uVar8 = param_2;
  }
  uVar11 = (ulong)uVar8;
  lVar7 = param_1[2];
  lVar13 = (long)(*(long *)(PTR_DAT_01997360 + (ulong)((uint)LZCOUNT(uVar8 | 1) ^ 0x1f) * 8) +
                 uVar11) >> 0x20;
  uVar10 = lVar7 + (ulong)(param_2 >> 0x1f) + lVar13;
  if (uVar10 <= (ulong)param_1[3]) {
    param_1[2] = uVar10;
    if (param_1[1] != 0) {
      puVar1 = (undefined1 *)(param_1[1] + lVar7);
      puVar5 = puVar1;
      if ((int)param_2 < 0) {
        puVar5 = puVar1 + 1;
        *puVar1 = 0x2d;
      }
      puVar4 = (undefined2 *)(puVar5 + lVar13);
      if (uVar8 < 100) {
        uVar10 = (ulong)uVar8;
        uVar9 = uVar8;
      }
      else {
        do {
          uVar12 = uVar11;
          uVar10 = uVar12 / 100;
          uVar8 = (uint)(uVar12 / 100);
          puVar4 = puVar4 + -1;
          *puVar4 = *(undefined2 *)
                     (&DAT_003b39f9 + (ulong)((uint)uVar12 + (int)(uVar12 / 100) * -100) * 2);
          uVar11 = uVar12 / 100;
        } while (0x270 < (uint)uVar12 >> 4);
        uVar9 = (uint)(uVar12 / 100);
      }
      if (uVar9 < 10) {
        *(char *)((long)puVar4 + -1) = (char)uVar8 + '0';
        if (*(long *)(lVar2 + 0x28) == local_38) {
          return param_1;
        }
      }
      else {
        puVar4[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar10 * 2);
        if (*(long *)(lVar2 + 0x28) == local_38) {
          return param_1;
        }
      }
      goto LAB_0069057c;
    }
  }
  if ((int)param_2 < 0) {
    lVar7 = param_1[2];
    uVar10 = lVar7 + 1;
    if ((ulong)param_1[3] < uVar10) {
      (**(code **)*param_1)(param_1);
      lVar7 = param_1[2];
      uVar10 = lVar7 + 1;
    }
    param_1[2] = uVar10;
    *(undefined1 *)(param_1[1] + lVar7) = 0x2d;
    puVar4 = (undefined2 *)((long)auStack_44 + lVar13);
    puVar6 = puVar4;
    if (99 < uVar8) goto LAB_00690480;
LAB_00690500:
    uVar10 = (ulong)uVar8;
    puVar6 = puVar4;
    if (uVar8 < 10) goto LAB_006904ac;
LAB_00690510:
    puVar6[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar10 * 2);
  }
  else {
    puVar4 = (undefined2 *)((long)auStack_44 + lVar13);
    puVar6 = puVar4;
    if (uVar8 < 100) goto LAB_00690500;
LAB_00690480:
    do {
      uVar12 = uVar11;
      uVar10 = uVar12 / 100;
      uVar8 = (uint)(uVar12 / 100);
      puVar6 = puVar6 + -1;
      *puVar6 = *(undefined2 *)
                 (&DAT_003b39f9 + (ulong)((uint)uVar12 + (int)(uVar12 / 100) * -100) * 2);
      uVar11 = uVar12 / 100;
    } while (0x270 < (uint)uVar12 >> 4);
    if (9 < (uint)(uVar12 / 100)) goto LAB_00690510;
LAB_006904ac:
    *(char *)((long)puVar6 + -1) = (char)uVar8 + '0';
  }
  puVar3 = (undefined8 *)FUN_00690580(auStack_44,puVar4,param_1);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return puVar3;
  }
LAB_0069057c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00690580  FUN_00690580  size=380

undefined8 * FUN_00690580(undefined1 *param_1,undefined1 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (param_1 != param_2) {
    lVar5 = param_3[2];
    do {
      uVar3 = param_3[3];
      uVar13 = (long)param_2 - (long)param_1;
      if (uVar3 < uVar13 + lVar5) {
        (**(code **)*param_3)(param_3);
        lVar5 = param_3[2];
        uVar3 = param_3[3];
      }
      uVar3 = uVar3 - lVar5;
      uVar1 = uVar3;
      if (uVar13 <= uVar3) {
        uVar1 = uVar13;
      }
      if (uVar1 != 0) {
        lVar6 = param_3[1];
        puVar4 = (undefined1 *)(lVar6 + lVar5);
        puVar8 = param_1;
        uVar10 = uVar1;
        if ((uVar1 < 8) ||
           ((puVar4 < param_1 + uVar1 && (param_1 < (undefined1 *)(lVar6 + lVar5 + uVar1))))) {
LAB_006906d4:
          do {
            uVar10 = uVar10 - 1;
            *puVar4 = *puVar8;
            puVar4 = puVar4 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar10 != 0);
        }
        else if (uVar1 < 0x20) {
          uVar11 = 0;
LAB_00690684:
          if (uVar13 <= uVar3) {
            uVar3 = uVar13;
          }
          uVar13 = uVar3 & 0xfffffffffffffff8;
          puVar4 = puVar4 + uVar13;
          lVar12 = uVar11 - uVar13;
          puVar7 = (undefined8 *)(lVar6 + lVar5 + uVar11);
          puVar9 = (undefined8 *)(param_1 + uVar11);
          do {
            lVar12 = lVar12 + 8;
            *puVar7 = *puVar9;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          } while (lVar12 != 0);
          puVar8 = param_1 + uVar13;
          uVar10 = uVar1 - uVar13;
          if (uVar3 != uVar13) goto LAB_006906d4;
        }
        else {
          uVar11 = uVar1 & 0xffffffffffffffe0;
          puVar7 = (undefined8 *)(lVar6 + lVar5 + 0x10);
          puVar9 = (undefined8 *)(param_1 + 0x10);
          uVar10 = uVar11;
          do {
            puVar2 = puVar9 + -1;
            uVar14 = puVar9[-2];
            uVar16 = puVar9[1];
            uVar15 = *puVar9;
            uVar10 = uVar10 - 0x20;
            puVar9 = puVar9 + 4;
            puVar7[-1] = *puVar2;
            puVar7[-2] = uVar14;
            puVar7[1] = uVar16;
            *puVar7 = uVar15;
            puVar7 = puVar7 + 4;
          } while (uVar10 != 0);
          if (uVar1 != uVar11) {
            if ((uVar1 & 0x18) == 0) {
              puVar4 = puVar4 + uVar11;
              puVar8 = param_1 + uVar11;
              uVar10 = uVar1 & 0x1f;
              goto LAB_006906d4;
            }
            goto LAB_00690684;
          }
        }
        lVar5 = param_3[2];
      }
      param_1 = param_1 + uVar1;
      lVar5 = lVar5 + uVar1;
      param_3[2] = lVar5;
    } while (param_1 != param_2);
  }
  return param_3;
}


// ==== 006906fc  FUN_006906fc  size=408

long FUN_006906fc(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  ulong uVar9;
  undefined2 auStack_24 [6];
  long local_18;
  
  lVar2 = tpidr_el0;
  local_18 = *(long *)(lVar2 + 0x28);
  uVar4 = (uint)param_2;
  lVar3 = *(long *)(param_1 + 0x10);
  lVar6 = (long)(*(long *)(PTR_DAT_01997360 + (ulong)((uint)LZCOUNT(uVar4 | 1) ^ 0x1f) * 8) +
                (param_2 & 0xffffffff)) >> 0x20;
  uVar9 = lVar6 + lVar3;
  if (uVar9 <= *(ulong *)(param_1 + 0x18)) {
    *(ulong *)(param_1 + 0x10) = uVar9;
    if (*(long *)(param_1 + 8) != 0) {
      puVar7 = (undefined2 *)(*(long *)(param_1 + 8) + lVar3 + lVar6);
      if (uVar4 < 100) {
        uVar9 = param_2 & 0xffffffff;
        uVar5 = uVar4;
      }
      else {
        do {
          uVar1 = param_2 & 0xffffffff;
          uVar9 = uVar1 / 100;
          uVar4 = (uint)(uVar1 / 100);
          uVar5 = (uint)param_2;
          puVar7 = puVar7 + -1;
          *puVar7 = *(undefined2 *)(&DAT_003b39f9 + (ulong)(uVar5 + (int)(uVar1 / 100) * -100) * 2);
          param_2 = uVar1 / 100;
        } while (0x270 < uVar5 >> 4);
        uVar5 = (uint)(uVar1 / 100);
      }
      if (uVar5 < 10) {
        *(char *)((long)puVar7 + -1) = (char)uVar4 + '0';
        if (*(long *)(lVar2 + 0x28) == local_18) {
          return param_1;
        }
      }
      else {
        puVar7[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar9 * 2);
        if (*(long *)(lVar2 + 0x28) == local_18) {
          return param_1;
        }
      }
      goto LAB_00690890;
    }
  }
  puVar7 = (undefined2 *)((long)auStack_24 + lVar6);
  puVar8 = puVar7;
  if (uVar4 < 100) {
    uVar9 = param_2 & 0xffffffff;
    if (uVar4 < 10) goto LAB_00690810;
LAB_0069082c:
    puVar8[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar9 * 2);
  }
  else {
    do {
      uVar1 = param_2 & 0xffffffff;
      uVar9 = uVar1 / 100;
      uVar4 = (uint)(uVar1 / 100);
      uVar5 = (uint)param_2;
      puVar8 = puVar8 + -1;
      *puVar8 = *(undefined2 *)(&DAT_003b39f9 + (ulong)(uVar5 + (int)(uVar1 / 100) * -100) * 2);
      param_2 = uVar1 / 100;
    } while (0x270 < uVar5 >> 4);
    if (9 < (uint)(uVar1 / 100)) goto LAB_0069082c;
LAB_00690810:
    *(char *)((long)puVar8 + -1) = (char)uVar4 + '0';
  }
  lVar3 = FUN_00690580(auStack_24,puVar7);
  if (*(long *)(lVar2 + 0x28) == local_18) {
    return lVar3;
  }
LAB_00690890:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00690894  FUN_00690894  size=564

undefined8 * FUN_00690894(undefined8 *param_1,ulong param_2)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined2 auStack_4c [10];
  long local_38;
  
  lVar2 = tpidr_el0;
  uVar8 = -param_2;
  if (-1 < (long)param_2) {
    uVar8 = param_2;
  }
  local_38 = *(long *)(lVar2 + 0x28);
  lVar7 = param_1[2];
  lVar11 = (ulong)(byte)PTR_DAT_01997368[LZCOUNT(uVar8 | 1) ^ 0x3f] -
           (ulong)(uVar8 < *(ulong *)(PTR_DAT_01997370 +
                                     (ulong)(byte)PTR_DAT_01997368[LZCOUNT(uVar8 | 1) ^ 0x3f] * 8));
  uVar9 = (lVar7 - ((long)param_2 >> 0x3f)) + lVar11;
  if (uVar9 <= (ulong)param_1[3]) {
    param_1[2] = uVar9;
    if (param_1[1] != 0) {
      puVar1 = (undefined1 *)(param_1[1] + lVar7);
      puVar5 = puVar1;
      if ((long)param_2 < 0) {
        puVar5 = puVar1 + 1;
        *puVar1 = 0x2d;
      }
      puVar4 = (undefined2 *)(puVar5 + lVar11);
      uVar9 = uVar8;
      if (99 < uVar8) {
        do {
          uVar9 = uVar8 / 100;
          uVar10 = uVar8 >> 4;
          puVar4 = puVar4 + -1;
          *puVar4 = *(undefined2 *)(&DAT_003b39f9 + (uVar8 % 100) * 2);
          uVar8 = uVar9;
        } while (0x270 < uVar10);
      }
      if (uVar9 < 10) {
        *(char *)((long)puVar4 + -1) = (char)uVar9 + '0';
        if (*(long *)(lVar2 + 0x28) == local_38) {
          return param_1;
        }
      }
      else {
        puVar4[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar9 * 2);
        if (*(long *)(lVar2 + 0x28) == local_38) {
          return param_1;
        }
      }
      goto LAB_00690ac4;
    }
  }
  if ((long)param_2 < 0) {
    lVar7 = param_1[2];
    uVar9 = lVar7 + 1;
    if ((ulong)param_1[3] < uVar9) {
      (**(code **)*param_1)(param_1);
      lVar7 = param_1[2];
      uVar9 = lVar7 + 1;
    }
    param_1[2] = uVar9;
    *(undefined1 *)(param_1[1] + lVar7) = 0x2d;
    puVar4 = (undefined2 *)((long)auStack_4c + lVar11);
    puVar6 = puVar4;
    uVar9 = uVar8;
    if (99 < uVar8) goto LAB_006909c4;
LAB_00690a48:
    puVar6 = puVar4;
    if (uVar8 < 10) goto LAB_006909f4;
LAB_00690a58:
    puVar6[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar8 * 2);
  }
  else {
    puVar4 = (undefined2 *)((long)auStack_4c + lVar11);
    puVar6 = puVar4;
    uVar9 = uVar8;
    if (uVar8 < 100) goto LAB_00690a48;
LAB_006909c4:
    do {
      uVar8 = uVar9 / 100;
      uVar10 = uVar9 >> 4;
      puVar6 = puVar6 + -1;
      *puVar6 = *(undefined2 *)(&DAT_003b39f9 + (uVar9 % 100) * 2);
      uVar9 = uVar8;
    } while (0x270 < uVar10);
    if (9 < uVar8) goto LAB_00690a58;
LAB_006909f4:
    *(char *)((long)puVar6 + -1) = (char)uVar8 + '0';
  }
  puVar3 = (undefined8 *)FUN_00690580(auStack_4c,puVar4,param_1);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return puVar3;
  }
LAB_00690ac4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00690ac8  FUN_00690ac8  size=448

long FUN_00690ac8(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  undefined2 *puVar3;
  long lVar4;
  undefined2 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 auStack_2c [10];
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_1 + 0x10);
  lVar2 = (ulong)(byte)PTR_DAT_01997368[LZCOUNT(param_2 | 1) ^ 0x3f] -
          (ulong)(param_2 <
                 *(ulong *)(PTR_DAT_01997370 +
                           (ulong)(byte)PTR_DAT_01997368[LZCOUNT(param_2 | 1) ^ 0x3f] * 8));
  uVar6 = lVar2 + lVar4;
  if (uVar6 <= *(ulong *)(param_1 + 0x18)) {
    *(ulong *)(param_1 + 0x10) = uVar6;
    if (*(long *)(param_1 + 8) != 0) {
      puVar3 = (undefined2 *)(*(long *)(param_1 + 8) + lVar4 + lVar2);
      if (param_2 < 100) {
        if (param_2 < 10) goto LAB_00690b88;
LAB_00690c6c:
        puVar3[-1] = *(undefined2 *)(&DAT_003b39f9 + param_2 * 2);
        lVar4 = *(long *)(lVar1 + 0x28);
      }
      else {
        do {
          uVar6 = param_2 / 100;
          uVar7 = param_2 >> 4;
          puVar3 = puVar3 + -1;
          *puVar3 = *(undefined2 *)(&DAT_003b39f9 + (param_2 % 100) * 2);
          param_2 = uVar6;
        } while (0x270 < uVar7);
        if (9 < uVar6) goto LAB_00690c6c;
LAB_00690b88:
        *(char *)((long)puVar3 + -1) = (char)param_2 + '0';
        lVar4 = *(long *)(lVar1 + 0x28);
      }
      if (lVar4 == local_18) {
        return param_1;
      }
      goto LAB_00690c84;
    }
  }
  puVar3 = (undefined2 *)((long)auStack_2c + lVar2);
  puVar5 = puVar3;
  if (param_2 < 100) {
    if (param_2 < 10) goto LAB_00690c04;
LAB_00690c20:
    puVar5[-1] = *(undefined2 *)(&DAT_003b39f9 + param_2 * 2);
  }
  else {
    do {
      uVar6 = param_2 / 100;
      uVar7 = param_2 >> 4;
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_003b39f9 + (param_2 % 100) * 2);
      param_2 = uVar6;
    } while (0x270 < uVar7);
    if (9 < uVar6) goto LAB_00690c20;
LAB_00690c04:
    *(char *)((long)puVar5 + -1) = (char)param_2 + '0';
  }
  lVar4 = FUN_00690580(auStack_2c,puVar3);
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return lVar4;
  }
LAB_00690c84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00690c88  FUN_00690c88  size=1036

undefined8 * FUN_00690c88(undefined8 *param_1,undefined8 param_2,ulong param_3,long param_4)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  int iVar6;
  bool bVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined2 *puVar12;
  long lVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined2 auStack_80 [20];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar2 = -(param_4 + (ulong)(param_3 != 0));
  uVar8 = -param_3;
  if (-1 < param_4) {
    lVar2 = param_4;
    uVar8 = param_3;
  }
  auVar5._8_8_ = lVar2;
  auVar5._0_8_ = uVar8;
  if (lVar2 == 0 && uVar8 < 10) {
    iVar14 = 1;
  }
  else {
    iVar6 = 4;
    auVar17 = auVar5;
    do {
      iVar14 = iVar6;
      lVar11 = auVar17._8_8_;
      uVar10 = auVar17._0_8_;
      bVar4 = 99 < uVar10;
      if (lVar11 != 0) {
        bVar4 = lVar11 != 0;
      }
      if (!bVar4) {
        iVar14 = iVar14 + -2;
        goto LAB_00690d90;
      }
      bVar4 = 999 < uVar10;
      if (lVar11 != 0) {
        bVar4 = lVar11 != 0;
      }
      if (!bVar4) {
        iVar14 = iVar14 + -1;
        goto LAB_00690d90;
      }
      if (SUB168(auVar17 >> 4,8) == 0 && SUB168(auVar17 >> 4,0) < 0x271) goto LAB_00690d90;
      auVar16 = FUN_01929de4(uVar10,lVar11,10000,0);
      bVar7 = SUB168(auVar17 >> 5,8) != 0;
      bVar4 = 0xc34 < SUB168(auVar17 >> 5,0);
      if (bVar7) {
        bVar4 = bVar7;
      }
      iVar6 = iVar14 + 4;
      auVar17 = auVar16;
    } while (bVar4);
    iVar14 = iVar14 + 1;
  }
LAB_00690d90:
  lVar11 = param_1[2];
  lVar13 = (long)iVar14;
  uVar10 = (lVar13 - (param_4 >> 0x3f)) + lVar11;
  if (uVar10 <= (ulong)param_1[3]) {
    param_1[2] = uVar10;
    if (param_1[1] != 0) {
      puVar1 = (undefined1 *)(param_1[1] + lVar11);
      puVar15 = puVar1;
      if (param_4 < 0) {
        puVar15 = puVar1 + 1;
        *puVar1 = 0x2d;
      }
      auVar17 = auVar5;
      if (lVar2 == 0 && uVar8 < 10) {
        puVar12 = (undefined2 *)(puVar15 + lVar13);
        uVar8 = uVar8 & 0xffffffff;
      }
      else {
        do {
          auVar16 = FUN_01929de4(auVar17._0_8_,auVar17._8_8_,10000,0);
          bVar7 = SUB168(auVar17 >> 5,8) != 0;
          bVar4 = 0xc34 < SUB168(auVar17 >> 5,0);
          if (bVar7) {
            bVar4 = bVar7;
          }
          auVar17 = auVar16;
        } while (bVar4);
        puVar12 = (undefined2 *)(puVar15 + lVar13);
        auVar17 = auVar5;
        if (lVar2 != 0 || 99 < uVar8) {
          do {
            auVar17 = FUN_01929de4(auVar5._0_8_,auVar5._8_8_,100,0);
            bVar7 = SUB168(auVar5 >> 4,8) != 0;
            bVar4 = 0x270 < SUB168(auVar5 >> 4,0);
            if (bVar7) {
              bVar4 = bVar7;
            }
            puVar12 = puVar12 + -1;
            *puVar12 = *(undefined2 *)(&DAT_003b39f9 + (auVar5._0_8_ + auVar17._0_8_ * -100) * 2);
            auVar5 = auVar17;
          } while (bVar4);
        }
        uVar8 = auVar17._0_8_;
        bVar7 = auVar17._8_8_ != 0;
        bVar4 = 9 < uVar8;
        if (bVar7) {
          bVar4 = bVar7;
        }
        if (bVar4) {
          puVar12[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar8 * 2);
          if (*(long *)(lVar3 + 0x28) == local_58) {
            return param_1;
          }
          goto LAB_00691090;
        }
      }
      *(char *)((long)puVar12 + -1) = (char)uVar8 + '0';
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return param_1;
      }
      goto LAB_00691090;
    }
  }
  if (param_4 < 0) {
    lVar11 = param_1[2];
    uVar10 = lVar11 + 1;
    if ((ulong)param_1[3] < uVar10) {
      (**(code **)*param_1)(param_1);
      lVar11 = param_1[2];
      uVar10 = lVar11 + 1;
    }
    param_1[2] = uVar10;
    *(undefined1 *)(param_1[1] + lVar11) = 0x2d;
  }
  auVar17 = auVar5;
  if (lVar2 == 0 && uVar8 < 10) {
    puVar12 = (undefined2 *)((long)auStack_80 + lVar13);
    uVar8 = uVar8 & 0xffffffff;
LAB_00690f28:
    *(char *)((long)puVar12 + -1) = (char)uVar8 + '0';
  }
  else {
    do {
      auVar16 = FUN_01929de4(auVar17._0_8_,auVar17._8_8_,10000,0);
      bVar7 = SUB168(auVar17 >> 5,8) != 0;
      bVar4 = 0xc34 < SUB168(auVar17 >> 5,0);
      if (bVar7) {
        bVar4 = bVar7;
      }
      auVar17 = auVar16;
    } while (bVar4);
    puVar12 = (undefined2 *)((long)auStack_80 + lVar13);
    auVar17 = auVar5;
    if (lVar2 != 0 || 99 < uVar8) {
      do {
        auVar17 = FUN_01929de4(auVar5._0_8_,auVar5._8_8_,100,0);
        bVar7 = SUB168(auVar5 >> 4,8) != 0;
        bVar4 = 0x270 < SUB168(auVar5 >> 4,0);
        if (bVar7) {
          bVar4 = bVar7;
        }
        puVar12 = puVar12 + -1;
        *puVar12 = *(undefined2 *)(&DAT_003b39f9 + (auVar5._0_8_ + auVar17._0_8_ * -100) * 2);
        auVar5 = auVar17;
      } while (bVar4);
    }
    uVar8 = auVar17._0_8_;
    bVar7 = auVar17._8_8_ != 0;
    bVar4 = 9 < uVar8;
    if (bVar7) {
      bVar4 = bVar7;
    }
    if (!bVar4) goto LAB_00690f28;
    puVar12[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar8 * 2);
  }
  puVar9 = (undefined8 *)FUN_00690580(auStack_80,(long)auStack_80 + lVar13,param_1);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return puVar9;
  }
LAB_00691090:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00691094  FUN_00691094  size=944

long FUN_00691094(long param_1,undefined8 param_2,ulong param_3,long param_4)

{
  long lVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  int iVar4;
  bool bVar5;
  long lVar6;
  undefined2 *puVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined2 auStack_80 [20];
  long local_58;
  
  auVar3._8_8_ = param_4;
  auVar3._0_8_ = param_3;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_4 == 0 && param_3 < 10) {
    iVar9 = 1;
  }
  else {
    iVar4 = 4;
    auVar12 = auVar3;
    do {
      iVar9 = iVar4;
      lVar6 = auVar12._8_8_;
      uVar8 = auVar12._0_8_;
      bVar2 = 99 < uVar8;
      if (lVar6 != 0) {
        bVar2 = lVar6 != 0;
      }
      if (!bVar2) {
        iVar9 = iVar9 + -2;
        goto LAB_0069118c;
      }
      bVar2 = 999 < uVar8;
      if (lVar6 != 0) {
        bVar2 = lVar6 != 0;
      }
      if (!bVar2) {
        iVar9 = iVar9 + -1;
        goto LAB_0069118c;
      }
      if (SUB168(auVar12 >> 4,8) == 0 && SUB168(auVar12 >> 4,0) < 0x271) goto LAB_0069118c;
      auVar11 = FUN_01929de4(uVar8,lVar6,10000,0);
      bVar5 = SUB168(auVar12 >> 5,8) != 0;
      bVar2 = 0xc34 < SUB168(auVar12 >> 5,0);
      if (bVar5) {
        bVar2 = bVar5;
      }
      iVar4 = iVar9 + 4;
      auVar12 = auVar11;
    } while (bVar2);
    iVar9 = iVar9 + 1;
  }
LAB_0069118c:
  lVar6 = *(long *)(param_1 + 0x10);
  lVar10 = (long)iVar9;
  uVar8 = lVar6 + lVar10;
  if (uVar8 <= *(ulong *)(param_1 + 0x18)) {
    *(ulong *)(param_1 + 0x10) = uVar8;
    if (*(long *)(param_1 + 8) != 0) {
      lVar6 = *(long *)(param_1 + 8) + lVar6;
      auVar12 = auVar3;
      if (param_4 == 0 && param_3 < 10) {
        puVar7 = (undefined2 *)(lVar6 + lVar10);
        param_3 = param_3 & 0xffffffff;
      }
      else {
        do {
          auVar11 = FUN_01929de4(auVar12._0_8_,auVar12._8_8_,10000,0);
          bVar5 = SUB168(auVar12 >> 5,8) != 0;
          bVar2 = 0xc34 < SUB168(auVar12 >> 5,0);
          if (bVar5) {
            bVar2 = bVar5;
          }
          auVar12 = auVar11;
        } while (bVar2);
        puVar7 = (undefined2 *)(lVar6 + lVar10);
        auVar12 = auVar3;
        if (param_4 != 0 || 99 < param_3) {
          do {
            auVar12 = FUN_01929de4(auVar3._0_8_,auVar3._8_8_,100,0);
            bVar5 = SUB168(auVar3 >> 4,8) != 0;
            bVar2 = 0x270 < SUB168(auVar3 >> 4,0);
            if (bVar5) {
              bVar2 = bVar5;
            }
            puVar7 = puVar7 + -1;
            *puVar7 = *(undefined2 *)(&DAT_003b39f9 + (auVar3._0_8_ + auVar12._0_8_ * -100) * 2);
            auVar3 = auVar12;
          } while (bVar2);
        }
        param_3 = auVar12._0_8_;
        bVar5 = auVar12._8_8_ != 0;
        bVar2 = 9 < param_3;
        if (bVar5) {
          bVar2 = bVar5;
        }
        if (bVar2) {
          puVar7[-1] = *(undefined2 *)(&DAT_003b39f9 + param_3 * 2);
          if (*(long *)(lVar1 + 0x28) == local_58) {
            return param_1;
          }
          goto LAB_00691440;
        }
      }
      *(char *)((long)puVar7 + -1) = (char)param_3 + '0';
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return param_1;
      }
      goto LAB_00691440;
    }
  }
  auVar12 = auVar3;
  if (param_4 == 0 && param_3 < 10) {
    puVar7 = (undefined2 *)((long)auStack_80 + lVar10);
    param_3 = param_3 & 0xffffffff;
LAB_006912d8:
    *(char *)((long)puVar7 + -1) = (char)param_3 + '0';
  }
  else {
    do {
      auVar11 = FUN_01929de4(auVar12._0_8_,auVar12._8_8_,10000,0);
      bVar5 = SUB168(auVar12 >> 5,8) != 0;
      bVar2 = 0xc34 < SUB168(auVar12 >> 5,0);
      if (bVar5) {
        bVar2 = bVar5;
      }
      auVar12 = auVar11;
    } while (bVar2);
    puVar7 = (undefined2 *)((long)auStack_80 + lVar10);
    auVar12 = auVar3;
    if (param_4 != 0 || 99 < param_3) {
      do {
        auVar12 = FUN_01929de4(auVar3._0_8_,auVar3._8_8_,100,0);
        bVar5 = SUB168(auVar3 >> 4,8) != 0;
        bVar2 = 0x270 < SUB168(auVar3 >> 4,0);
        if (bVar5) {
          bVar2 = bVar5;
        }
        puVar7 = puVar7 + -1;
        *puVar7 = *(undefined2 *)(&DAT_003b39f9 + (auVar3._0_8_ + auVar12._0_8_ * -100) * 2);
        auVar3 = auVar12;
      } while (bVar2);
    }
    param_3 = auVar12._0_8_;
    bVar5 = auVar12._8_8_ != 0;
    bVar2 = 9 < param_3;
    if (bVar5) {
      bVar2 = bVar5;
    }
    if (!bVar2) goto LAB_006912d8;
    puVar7[-1] = *(undefined2 *)(&DAT_003b39f9 + param_3 * 2);
  }
  lVar6 = FUN_00690580(auStack_80,(long)auStack_80 + lVar10,param_1);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return lVar6;
  }
LAB_00691440:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00691444  FUN_00691444  size=2572

undefined8 * FUN_00691444(undefined8 *param_1,ulong param_2,uint *param_3,undefined8 param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  char *pcVar4;
  byte bVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  byte bStack_81;
  uint local_80 [2];
  ulong local_78;
  void *local_70;
  ulong local_68;
  undefined1 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  bVar5 = (byte)param_3[2];
  if (0xf < bVar5) {
switchD_00691498_caseD_7:
    FUN_01880850("invalid type specifier");
    goto LAB_00691e4c;
  }
  uVar19 = param_2 >> 0x20;
  uVar8 = (uint)param_2;
  uVar14 = (uint)(param_2 >> 0x20);
  switch(bVar5) {
  case 0:
  case 1:
    if ((*(ushort *)((long)param_3 + 9) >> 8 & 1) == 0) {
      uVar7 = *param_3;
      uVar22 = (ulong)uVar7;
      uVar1 = param_3[1];
      uVar20 = *(long *)(PTR_DAT_01997360 + (ulong)((uint)LZCOUNT(uVar8 | 1) ^ 0x1f) * 8) +
               (param_2 & 0xffffffff);
      if (uVar1 == 0xffffffff && uVar7 == 0) {
        uVar14 = uVar14 & 0xffffff;
        if ((uVar19 & 0xffffff) != 0) {
          do {
            lVar9 = param_1[2];
            uVar19 = lVar9 + 1;
            if ((ulong)param_1[3] < uVar19) {
              (**(code **)*param_1)(param_1);
              lVar9 = param_1[2];
              uVar19 = lVar9 + 1;
            }
            param_1[2] = uVar19;
            *(char *)(param_1[1] + lVar9) = (char)uVar14;
            uVar14 = uVar14 >> 8;
          } while (uVar14 != 0);
        }
        pcVar12 = (char *)((long)local_80 + ((long)uVar20 >> 0x20));
        pcVar13 = pcVar12;
        if (uVar8 < 100) {
          uVar19 = param_2 & 0xffffffff;
          uVar14 = uVar8;
        }
        else {
          do {
            uVar20 = param_2 & 0xffffffff;
            uVar19 = uVar20 / 100;
            uVar8 = (uint)(uVar20 / 100);
            uVar14 = (uint)param_2;
            pcVar13 = pcVar13 + -2;
            *(undefined2 *)pcVar13 =
                 *(undefined2 *)(&DAT_003b39f9 + (ulong)(uVar14 + (int)(uVar20 / 100) * -100) * 2);
            param_2 = uVar20 / 100;
          } while (0x270 < uVar14 >> 4);
          uVar14 = (uint)(uVar20 / 100);
        }
        if (uVar14 < 10) {
          pcVar13[-1] = (char)uVar8 + '0';
        }
        else {
          *(undefined2 *)(pcVar13 + -2) = *(undefined2 *)(&DAT_003b39f9 + uVar19 * 2);
        }
        goto LAB_00691c40;
      }
      uVar19 = (ulong)*(ushort *)((long)param_3 + 9) & 0xf;
      local_68 = uVar20 & 0xffffffff00000000 | param_2 & 0xffffffff;
      uVar18 = (uint)(byte)(param_2 >> 0x38);
      iVar17 = (int)(uVar20 >> 0x20);
      uVar8 = iVar17 + uVar18;
      local_78 = (ulong)uVar8;
      if ((int)uVar19 == 4) {
        local_70 = (void *)(uVar22 - local_78);
        if (uVar7 <= uVar8) {
          local_70 = (void *)0x0;
          uVar7 = uVar8;
        }
        local_78 = (ulong)uVar7;
      }
      else {
        local_70 = (void *)(ulong)(uVar1 - iVar17);
        if (uVar1 - iVar17 == 0 || (int)uVar1 < iVar17) {
          local_70 = (void *)0x0;
        }
        else {
          local_78 = (ulong)(uVar1 + uVar18);
        }
      }
      uVar20 = 0;
      if (local_78 <= uVar22) {
        uVar20 = uVar22 - local_78;
      }
      uVar19 = uVar20 >> ((long)(char)(&DAT_00417778)[uVar19] & 0x3fU);
      lVar21 = uVar20 - uVar19;
      local_80[0] = uVar14;
      if (uVar19 != 0) {
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar19,(long)param_3 + 0xb);
      }
      param_1 = (undefined8 *)FUN_00692778(local_80,param_1);
joined_r0x00691d90:
      if (lVar21 != 0) goto LAB_00691e08;
    }
    else {
      FUN_00691e6c(local_80,param_4,1);
                    /* try { // try from 00691738 to 0069174f has its CatchHandler @ 00691e50 */
      param_1 = (undefined8 *)FUN_00691f50(param_1,param_2 & 0xffffffff,uVar19,param_3,local_80);
      if ((local_80[0] & 1) != 0) {
        free(local_70);
      }
    }
    break;
  case 2:
    uVar1 = param_3[1];
    uVar7 = ((uint)LZCOUNT(uVar8 | 1) ^ 0x1f) / 3 + 1;
    if ((((*(ushort *)((long)param_3 + 9) >> 7 & 1) != 0) && (uVar8 != 0)) &&
       ((int)uVar1 <= (int)uVar7)) {
      uVar8 = 0x30;
      if (uVar14 != 0) {
        uVar8 = 0x3000;
      }
      uVar19 = (ulong)((uVar8 | uVar14) + 0x1000000);
    }
    uVar14 = *param_3;
    uVar20 = (ulong)uVar14;
    uVar22 = (ulong)uVar7;
    if (uVar14 != 0 || uVar1 != 0xffffffff) {
      iVar17 = (int)(uVar19 >> 0x18);
      uVar11 = (ulong)*(ushort *)((long)param_3 + 9) & 0xf;
      uVar8 = iVar17 + uVar7;
      uVar15 = (ulong)uVar8;
      if ((int)uVar11 == 4) {
        uVar16 = uVar20 - uVar15;
        uVar7 = uVar14;
        if (uVar14 <= uVar8) {
          uVar7 = uVar8;
        }
        uVar15 = (ulong)uVar7;
        if (uVar14 <= uVar8) {
          uVar16 = 0;
        }
      }
      else {
        uVar16 = (ulong)(uVar1 - uVar7);
        if (uVar1 - uVar7 == 0 || (int)uVar1 < (int)uVar7) {
          uVar16 = 0;
        }
        else {
          uVar15 = (ulong)(iVar17 + uVar1);
        }
      }
      uVar2 = 0;
      if (uVar15 <= uVar20) {
        uVar2 = uVar20 - uVar15;
      }
      uVar20 = uVar2 >> ((long)(char)(&DAT_00417778)[uVar11] & 0x3fU);
      if (uVar20 != 0) {
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar20,(long)param_3 + 0xb);
      }
      uVar14 = (uint)uVar19 & 0xffffff;
      if ((uVar19 & 0xffffff) != 0) {
        do {
          lVar9 = param_1[2];
          uVar19 = lVar9 + 1;
          if ((ulong)param_1[3] < uVar19) {
            (**(code **)*param_1)(param_1);
            lVar9 = param_1[2];
            uVar19 = lVar9 + 1;
          }
          param_1[2] = uVar19;
          *(char *)(param_1[1] + lVar9) = (char)uVar14;
          uVar14 = uVar14 >> 8;
        } while (uVar14 != 0);
      }
      for (; uVar16 != 0; uVar16 = uVar16 - 1) {
        lVar9 = param_1[2];
        uVar19 = lVar9 + 1;
        if ((ulong)param_1[3] < uVar19) {
          (**(code **)*param_1)(param_1);
          lVar9 = param_1[2];
          uVar19 = lVar9 + 1;
        }
        param_1[2] = uVar19;
        *(undefined1 *)(param_1[1] + lVar9) = 0x30;
      }
      lVar9 = param_1[2];
      lVar21 = uVar2 - uVar20;
      uVar19 = lVar9 + uVar22;
      if (uVar19 <= (ulong)param_1[3]) {
        param_1[2] = uVar19;
        if (param_1[1] != 0) {
          pbVar10 = (byte *)(uVar22 + lVar9 + param_1[1]);
          do {
            pbVar10 = pbVar10 + -1;
            bVar5 = (byte)param_2;
            uVar14 = (uint)param_2 >> 3;
            param_2 = (ulong)uVar14;
            *pbVar10 = bVar5 & 7 | 0x30;
          } while (uVar14 != 0);
          goto joined_r0x00691d90;
        }
      }
      pbVar10 = &bStack_81 + uVar22;
      do {
        bVar5 = (byte)param_2;
        uVar14 = (uint)param_2 >> 3;
        param_2 = (ulong)uVar14;
        *pbVar10 = bVar5 & 7 | 0x30;
        pbVar10 = pbVar10 + -1;
      } while (uVar14 != 0);
LAB_00691d80:
      param_1 = (undefined8 *)FUN_00690580(local_80,(long)local_80 + uVar22,param_1);
      goto joined_r0x00691d90;
    }
    uVar14 = (uint)uVar19 & 0xffffff;
    if ((uVar19 & 0xffffff) != 0) {
      do {
        lVar9 = param_1[2];
        uVar19 = lVar9 + 1;
        if ((ulong)param_1[3] < uVar19) {
          (**(code **)*param_1)(param_1);
          lVar9 = param_1[2];
          uVar19 = lVar9 + 1;
        }
        param_1[2] = uVar19;
        *(char *)(param_1[1] + lVar9) = (char)uVar14;
        uVar14 = uVar14 >> 8;
      } while (uVar14 != 0);
    }
    lVar9 = param_1[2];
    uVar19 = lVar9 + uVar22;
    if (uVar19 <= (ulong)param_1[3]) {
      param_1[2] = uVar19;
      if (param_1[1] != 0) {
        pbVar10 = (byte *)(uVar22 + lVar9 + param_1[1]);
        do {
          pbVar10 = pbVar10 + -1;
          bVar5 = (byte)param_2;
          uVar14 = (uint)param_2 >> 3;
          param_2 = (ulong)uVar14;
          *pbVar10 = bVar5 & 7 | 0x30;
        } while (uVar14 != 0);
        break;
      }
    }
    pcVar12 = (char *)((long)local_80 + uVar22);
    pbVar10 = &bStack_81 + uVar22;
    do {
      bVar5 = (byte)param_2;
      uVar14 = (uint)param_2 >> 3;
      param_2 = (ulong)uVar14;
      *pbVar10 = bVar5 & 7 | 0x30;
      pbVar10 = pbVar10 + -1;
    } while (uVar14 != 0);
    goto LAB_00691c40;
  case 3:
  case 4:
    if ((*(ushort *)((long)param_3 + 9) >> 7 & 1) != 0) {
      uVar7 = 0x5830;
      if (bVar5 != 4) {
        uVar7 = 0x7830;
      }
      if (uVar14 != 0) {
        uVar7 = uVar7 << 8;
      }
      uVar19 = (ulong)((uVar7 | uVar14) + 0x2000000);
    }
    uVar7 = *param_3;
    uVar20 = (ulong)uVar7;
    uVar1 = param_3[1];
    uVar8 = 8 - ((uint)LZCOUNT(uVar8 | 1) >> 2);
    uVar22 = (ulong)uVar8;
    uVar14 = (uint)uVar19;
    if (uVar1 == 0xffffffff && uVar7 == 0) {
      uVar14 = uVar14 & 0xffffff;
      if ((uVar19 & 0xffffff) != 0) {
        do {
          lVar9 = param_1[2];
          uVar19 = lVar9 + 1;
          if ((ulong)param_1[3] < uVar19) {
            (**(code **)*param_1)(param_1);
            lVar9 = param_1[2];
            uVar19 = lVar9 + 1;
          }
          param_1[2] = uVar19;
          *(char *)(param_1[1] + lVar9) = (char)uVar14;
          uVar14 = uVar14 >> 8;
        } while (uVar14 != 0);
      }
      lVar9 = param_1[2];
      uVar19 = lVar9 + uVar22;
      if (uVar19 <= (ulong)param_1[3]) {
        param_1[2] = uVar19;
        if (param_1[1] != 0) {
          pcVar12 = (char *)(lVar9 + uVar22 + param_1[1]);
          pcVar13 = "0123456789ABCDEF";
          if (bVar5 != 4) {
            pcVar13 = "0123456789abcdef";
          }
          do {
            pcVar12 = pcVar12 + -1;
            uVar19 = param_2 & 0xf;
            param_2 = param_2 >> 4 & 0xfffffff;
            *pcVar12 = pcVar13[uVar19];
          } while ((int)param_2 != 0);
          break;
        }
      }
      pcVar12 = (char *)((long)local_80 + uVar22);
      pcVar4 = pcVar12;
      pcVar13 = "0123456789ABCDEF";
      if (bVar5 != 4) {
        pcVar13 = "0123456789abcdef";
      }
      do {
        uVar19 = param_2 & 0xf;
        param_2 = param_2 >> 4 & 0xfffffff;
        pcVar4[-1] = pcVar13[uVar19];
        pcVar4 = pcVar4 + -1;
      } while ((int)param_2 != 0);
      goto LAB_00691c40;
    }
    iVar17 = (int)(uVar19 >> 0x18);
    uVar19 = (ulong)*(ushort *)((long)param_3 + 9) & 0xf;
    local_68 = param_2 & 0xffffffff | (uVar22 & 0xf) << 0x20;
    uVar18 = iVar17 + uVar8;
    local_78 = (ulong)uVar18;
    if ((int)uVar19 == 4) {
      local_70 = (void *)(uVar20 - local_78);
      if (uVar7 <= uVar18) {
        local_70 = (void *)0x0;
        uVar7 = uVar18;
      }
      local_78 = (ulong)uVar7;
    }
    else if ((int)uVar8 < (int)uVar1) {
      local_78 = (ulong)(uVar1 + iVar17);
      local_70 = (void *)(ulong)(uVar1 - uVar8);
    }
    else {
      local_70 = (void *)0x0;
    }
    local_60 = bVar5 == 4;
    uVar22 = 0;
    if (local_78 <= uVar20) {
      uVar22 = uVar20 - local_78;
    }
    uVar19 = uVar22 >> ((long)(char)(&DAT_00417778)[uVar19] & 0x3fU);
    lVar21 = uVar22 - uVar19;
    local_80[0] = uVar14;
    if (uVar19 != 0) {
      param_1 = (undefined8 *)FUN_00692220(param_1,uVar19,(long)param_3 + 0xb);
    }
    param_1 = (undefined8 *)FUN_006928ec(local_80,param_1);
    if (lVar21 == 0) break;
LAB_00691e08:
    param_1 = (undefined8 *)FUN_00692220(param_1,lVar21,(long)param_3 + 0xb);
    break;
  case 5:
  case 6:
    if ((*(ushort *)((long)param_3 + 9) >> 7 & 1) != 0) {
      uVar7 = 0x4230;
      if (bVar5 != 6) {
        uVar7 = 0x6230;
      }
      if (uVar14 != 0) {
        uVar7 = uVar7 << 8;
      }
      uVar19 = (ulong)((uVar7 | uVar14) + 0x2000000);
    }
    uVar14 = *param_3;
    uVar20 = (ulong)uVar14;
    uVar7 = param_3[1];
    uVar8 = 0x20 - (int)LZCOUNT(uVar8 | 1);
    uVar22 = (ulong)uVar8;
    if (uVar7 != 0xffffffff || uVar14 != 0) {
      iVar17 = (int)(uVar19 >> 0x18);
      uVar11 = (ulong)*(ushort *)((long)param_3 + 9) & 0xf;
      uVar1 = iVar17 + uVar8;
      uVar15 = (ulong)uVar1;
      if ((int)uVar11 == 4) {
        uVar16 = uVar20 - uVar15;
        uVar8 = uVar14;
        if (uVar14 <= uVar1) {
          uVar8 = uVar1;
        }
        uVar15 = (ulong)uVar8;
        if (uVar14 <= uVar1) {
          uVar16 = 0;
        }
      }
      else if ((int)uVar8 < (int)uVar7) {
        uVar15 = (ulong)(uVar7 + iVar17);
        uVar16 = (ulong)(uVar7 - uVar8);
      }
      else {
        uVar16 = 0;
      }
      uVar2 = 0;
      if (uVar15 <= uVar20) {
        uVar2 = uVar20 - uVar15;
      }
      uVar20 = uVar2 >> ((long)(char)(&DAT_00417778)[uVar11] & 0x3fU);
      if (uVar20 != 0) {
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar20,(long)param_3 + 0xb);
      }
      uVar14 = (uint)uVar19 & 0xffffff;
      if ((uVar19 & 0xffffff) != 0) {
        do {
          lVar9 = param_1[2];
          uVar19 = lVar9 + 1;
          if ((ulong)param_1[3] < uVar19) {
            (**(code **)*param_1)(param_1);
            lVar9 = param_1[2];
            uVar19 = lVar9 + 1;
          }
          param_1[2] = uVar19;
          *(char *)(param_1[1] + lVar9) = (char)uVar14;
          uVar14 = uVar14 >> 8;
        } while (uVar14 != 0);
      }
      for (; uVar16 != 0; uVar16 = uVar16 - 1) {
        lVar9 = param_1[2];
        uVar19 = lVar9 + 1;
        if ((ulong)param_1[3] < uVar19) {
          (**(code **)*param_1)(param_1);
          lVar9 = param_1[2];
          uVar19 = lVar9 + 1;
        }
        param_1[2] = uVar19;
        *(undefined1 *)(param_1[1] + lVar9) = 0x30;
      }
      lVar9 = param_1[2];
      lVar21 = uVar2 - uVar20;
      uVar19 = lVar9 + uVar22;
      if (uVar19 <= (ulong)param_1[3]) {
        param_1[2] = uVar19;
        if (param_1[1] != 0) {
          pbVar10 = (byte *)(lVar9 + uVar22 + param_1[1]);
          do {
            pbVar10 = pbVar10 + -1;
            bVar5 = (byte)param_2;
            uVar14 = (uint)param_2 >> 1;
            param_2 = (ulong)uVar14;
            *pbVar10 = bVar5 & 1 | 0x30;
          } while (uVar14 != 0);
          goto joined_r0x00691d90;
        }
      }
      pbVar10 = &bStack_81 + uVar22;
      do {
        bVar5 = (byte)param_2;
        uVar14 = (uint)param_2 >> 1;
        param_2 = (ulong)uVar14;
        *pbVar10 = bVar5 & 1 | 0x30;
        pbVar10 = pbVar10 + -1;
      } while (uVar14 != 0);
      goto LAB_00691d80;
    }
    uVar14 = (uint)uVar19 & 0xffffff;
    if ((uVar19 & 0xffffff) != 0) {
      do {
        lVar9 = param_1[2];
        uVar19 = lVar9 + 1;
        if ((ulong)param_1[3] < uVar19) {
          (**(code **)*param_1)(param_1);
          lVar9 = param_1[2];
          uVar19 = lVar9 + 1;
        }
        param_1[2] = uVar19;
        *(char *)(param_1[1] + lVar9) = (char)uVar14;
        uVar14 = uVar14 >> 8;
      } while (uVar14 != 0);
    }
    lVar9 = param_1[2];
    uVar19 = lVar9 + uVar22;
    if (uVar19 <= (ulong)param_1[3]) {
      param_1[2] = uVar19;
      if (param_1[1] != 0) {
        pbVar10 = (byte *)(lVar9 + uVar22 + param_1[1]);
        do {
          pbVar10 = pbVar10 + -1;
          bVar5 = (byte)param_2;
          uVar14 = (uint)param_2 >> 1;
          param_2 = (ulong)uVar14;
          *pbVar10 = bVar5 & 1 | 0x30;
        } while (uVar14 != 0);
        break;
      }
    }
    pcVar12 = (char *)((long)local_80 + uVar22);
    pbVar10 = &bStack_81 + uVar22;
    do {
      bVar5 = (byte)param_2;
      uVar14 = (uint)param_2 >> 1;
      param_2 = (ulong)uVar14;
      *pbVar10 = bVar5 & 1 | 0x30;
      pbVar10 = pbVar10 + -1;
    } while (uVar14 != 0);
LAB_00691c40:
    param_1 = (undefined8 *)FUN_00690580(local_80,pcVar12,param_1);
    break;
  default:
    goto switchD_00691498_caseD_7;
  case 0xf:
    uVar19 = 0;
    if ((ulong)*param_3 != 0) {
      uVar19 = (ulong)*param_3 - 1;
    }
    uVar20 = uVar19 >> ((long)(char)(&DAT_004177d8)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf] &
                       0x3fU);
    if (uVar20 != 0) {
      param_1 = (undefined8 *)FUN_00692220(param_1,uVar20,(long)param_3 + 0xb);
    }
    lVar9 = param_1[2];
    uVar22 = lVar9 + 1;
    if ((ulong)param_1[3] < uVar22) {
      (**(code **)*param_1)(param_1);
      lVar9 = param_1[2];
      uVar22 = lVar9 + 1;
    }
    param_1[2] = uVar22;
    *(char *)(param_1[1] + lVar9) = (char)param_2;
    if (uVar19 - uVar20 != 0) {
      puVar6 = (undefined8 *)FUN_00692220(param_1,uVar19 - uVar20,(long)param_3 + 0xb);
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return puVar6;
      }
      goto LAB_00691e4c;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_1;
  }
LAB_00691e4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00691f50  FUN_00691f50  size=492

void FUN_00691f50(undefined8 param_1,ulong param_2,int param_3,undefined8 param_4,byte *param_5)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  undefined2 *puVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  byte *pbVar11;
  int *local_68;
  byte *pbStack_60;
  undefined2 *local_58;
  int *piStack_50;
  int local_48;
  int iStack_44;
  undefined2 auStack_40 [20];
  long local_18;
  
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  lVar4 = (ulong)(byte)PTR_DAT_01997368[LZCOUNT(param_2 | 1) ^ 0x3f] -
          (ulong)(param_2 <
                 *(ulong *)(PTR_DAT_01997370 +
                           (ulong)(byte)PTR_DAT_01997368[LZCOUNT(param_2 | 1) ^ 0x3f] * 8));
  local_48 = (int)lVar4;
  puVar5 = (undefined2 *)((long)auStack_40 + lVar4);
  iStack_44 = param_3;
  if (param_2 < 100) {
    if (9 < param_2) goto LAB_0069200c;
  }
  else {
    do {
      uVar7 = param_2 / 100;
      uVar9 = param_2 >> 4;
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_003b39f9 + (param_2 % 100) * 2);
      param_2 = uVar7;
    } while (0x270 < uVar9);
    if (9 < uVar7) {
LAB_0069200c:
      puVar5[-1] = *(undefined2 *)(&DAT_003b39f9 + param_2 * 2);
      goto LAB_00692014;
    }
  }
  *(char *)((long)puVar5 + -1) = (char)param_2 + '0';
LAB_00692014:
  bVar2 = *param_5;
  pbVar11 = *(byte **)(param_5 + 0x10);
  uVar6 = (uint)param_5[0x18];
  pbVar1 = pbVar11;
  if ((bVar2 & 1) == 0) {
    pbVar1 = param_5 + 1;
  }
  if (param_5[0x18] == 0) {
LAB_006920ec:
    iVar8 = local_48;
    if (iStack_44 != 0) {
      iVar8 = local_48 + 1;
    }
    local_68 = &iStack_44;
    local_58 = auStack_40;
    piStack_50 = &local_48;
    pbStack_60 = param_5;
    FUN_0069213c(param_1,param_4,iVar8 + uVar6,iVar8 + uVar6,&local_68);
    if (*(long *)(lVar3 + 0x28) == local_18) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar6 = 0;
  iVar8 = 0;
  if ((bVar2 & 1) != 0) {
    do {
      if (pbVar11 + *(long *)(param_5 + 8) == pbVar1) {
        uVar10 = (uint)(char)pbVar11[*(long *)(param_5 + 8) + -1];
      }
      else {
        uVar10 = (uint)*pbVar1;
        if (0x7d < uVar10 - 1) goto LAB_006920ec;
        pbVar1 = pbVar1 + 1;
      }
      iVar8 = uVar10 + iVar8;
      if (local_48 <= iVar8) goto LAB_006920ec;
      uVar6 = uVar6 + 1;
    } while( true );
  }
  do {
    if (param_5 + (ulong)(bVar2 >> 1) + 1 == pbVar1) {
      uVar10 = (uint)(char)param_5[bVar2 >> 1];
    }
    else {
      uVar10 = (uint)*pbVar1;
      if (0x7d < uVar10 - 1) goto LAB_006920ec;
      pbVar1 = pbVar1 + 1;
    }
    iVar8 = uVar10 + iVar8;
    if (local_48 <= iVar8) goto LAB_006920ec;
    uVar6 = uVar6 + 1;
  } while( true );
}


// ==== 0069213c  FUN_0069213c  size=228

void FUN_0069213c(undefined8 *param_1,uint *param_2,undefined8 param_3,ulong param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar1 = 0;
  if (param_4 <= *param_2) {
    uVar1 = *param_2 - param_4;
  }
  uVar6 = uVar1 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] & 0x3fU
                   );
  if (uVar6 != 0) {
    param_1 = (undefined8 *)FUN_00692220(param_1,uVar6,(long)param_2 + 0xb);
  }
  iVar2 = *(int *)*param_5;
  if (iVar2 != 0) {
    lVar5 = param_1[2];
    uVar4 = lVar5 + 1;
    if ((ulong)param_1[3] < uVar4) {
      (**(code **)*param_1)(param_1);
      lVar5 = param_1[2];
      uVar4 = lVar5 + 1;
    }
    param_1[2] = uVar4;
    *(char *)(param_1[1] + lVar5) = (char)iVar2;
  }
  uVar3 = FUN_00692418(param_5[1],param_1,param_5[2],*(undefined4 *)param_5[3]);
  if (uVar1 - uVar6 != 0) {
    FUN_00692220(uVar3,uVar1 - uVar6,(long)param_2 + 0xb);
    return;
  }
  return;
}


// ==== 00692220  FUN_00692220  size=504

undefined8 * FUN_00692220(undefined8 *param_1,long param_2,undefined1 *param_3)

{
  ulong uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined1 *puVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  bVar2 = param_3[4];
  if ((ulong)bVar2 == 1) {
    if (param_2 != 0) {
      do {
        lVar5 = param_1[2];
        uVar17 = lVar5 + 1;
        if ((ulong)param_1[3] < uVar17) {
          (**(code **)*param_1)(param_1);
          lVar5 = param_1[2];
          uVar17 = lVar5 + 1;
        }
        uVar3 = *param_3;
        param_2 = param_2 + -1;
        param_1[2] = uVar17;
        *(undefined1 *)(param_1[1] + lVar5) = uVar3;
      } while (param_2 != 0);
    }
  }
  else if ((param_2 != 0) && (bVar2 != 0)) {
    lVar8 = param_1[2];
    lVar5 = 0;
    puVar16 = param_3;
    do {
      uVar6 = param_1[3];
      uVar17 = (long)(param_3 + bVar2) - (long)puVar16;
      if (uVar6 < uVar17 + lVar8) {
        (**(code **)*param_1)(param_1);
        lVar8 = param_1[2];
        uVar6 = param_1[3];
      }
      uVar6 = uVar6 - lVar8;
      uVar1 = uVar6;
      if (uVar17 <= uVar6) {
        uVar1 = uVar17;
      }
      if (uVar1 != 0) {
        lVar9 = param_1[1];
        puVar7 = (undefined1 *)(lVar9 + lVar8);
        puVar11 = puVar16;
        uVar13 = uVar1;
        if ((uVar1 < 8) ||
           ((puVar7 < puVar16 + uVar1 && (puVar16 < (undefined1 *)(lVar9 + lVar8 + uVar1))))) {
LAB_006923ec:
          do {
            uVar13 = uVar13 - 1;
            *puVar7 = *puVar11;
            puVar7 = puVar7 + 1;
            puVar11 = puVar11 + 1;
          } while (uVar13 != 0);
        }
        else if (uVar1 < 0x20) {
          uVar14 = 0;
LAB_0069239c:
          if (uVar6 <= uVar17) {
            uVar17 = uVar6;
          }
          uVar6 = uVar17 & 0xfffffffffffffff8;
          puVar7 = puVar7 + uVar6;
          lVar15 = uVar14 - uVar6;
          puVar10 = (undefined8 *)(lVar9 + lVar8 + uVar14);
          puVar12 = (undefined8 *)(puVar16 + uVar14);
          do {
            lVar15 = lVar15 + 8;
            *puVar10 = *puVar12;
            puVar10 = puVar10 + 1;
            puVar12 = puVar12 + 1;
          } while (lVar15 != 0);
          puVar11 = puVar16 + uVar6;
          uVar13 = uVar1 - uVar6;
          if (uVar17 != uVar6) goto LAB_006923ec;
        }
        else {
          uVar14 = uVar1 & 0xffffffffffffffe0;
          puVar10 = (undefined8 *)(lVar9 + lVar8 + 0x10);
          puVar12 = (undefined8 *)(puVar16 + 0x10);
          uVar13 = uVar14;
          do {
            puVar4 = puVar12 + -1;
            uVar18 = puVar12[-2];
            uVar20 = puVar12[1];
            uVar19 = *puVar12;
            uVar13 = uVar13 - 0x20;
            puVar12 = puVar12 + 4;
            puVar10[-1] = *puVar4;
            puVar10[-2] = uVar18;
            puVar10[1] = uVar20;
            *puVar10 = uVar19;
            puVar10 = puVar10 + 4;
          } while (uVar13 != 0);
          if (uVar1 != uVar14) {
            if ((uVar1 & 0x18) == 0) {
              puVar7 = puVar7 + uVar14;
              puVar11 = puVar16 + uVar14;
              uVar13 = uVar1 & 0x1f;
              goto LAB_006923ec;
            }
            goto LAB_0069239c;
          }
        }
        lVar8 = param_1[2];
      }
      puVar16 = puVar16 + uVar1;
      lVar8 = lVar8 + uVar1;
      param_1[2] = lVar8;
    } while ((puVar16 != param_3 + bVar2) ||
            (lVar5 = lVar5 + 1, puVar16 = param_3, lVar5 != param_2));
  }
  return param_1;
}


// ==== 00692418  FUN_00692418  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00692418(byte *param_1,undefined8 *param_2,undefined1 *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  int iVar10;
  undefined8 *local_858;
  undefined4 *local_850;
  ulong local_848;
  ulong uStack_840;
  undefined4 local_838 [502];
  
  puVar4 = PTR_DAT_01997378;
  local_858 = (undefined8 *)(PTR_DAT_01997378 + 0x10);
  bVar1 = *param_1;
  uStack_840 = _UNK_0040e618;
  local_848 = _DAT_0040e610;
  local_838[0] = 0;
  if ((bVar1 & 1) == 0) {
    pbVar9 = param_1 + 1;
    bVar2 = param_1[0x18];
  }
  else {
    pbVar9 = *(byte **)(param_1 + 0x10);
    bVar2 = param_1[0x18];
  }
  local_850 = local_838;
  if (bVar2 != 0) {
    iVar10 = 0;
    if ((bVar1 & 1) != 0) goto LAB_006924c8;
LAB_0069249c:
    uVar8 = (ulong)(bVar1 >> 1);
    pbVar7 = param_1 + 1;
    if (param_1 + uVar8 + 1 != pbVar9) goto LAB_006924d8;
    while (iVar10 = (uint)pbVar7[uVar8 - 1] + iVar10, iVar10 != 0) {
      while( true ) {
        if ((int)param_4 <= iVar10) goto LAB_00692544;
        uVar8 = local_848 + 1;
        if (uStack_840 < uVar8) {
                    /* try { // try from 00692514 to 0069251b has its CatchHandler @ 0069262c */
          (*(code *)*local_858)(&local_858);
          uVar8 = local_848 + 1;
        }
        local_850[local_848] = iVar10;
        local_848 = uVar8;
        if (param_1[0x18] == 0) goto LAB_00692544;
        bVar1 = *param_1;
        if ((bVar1 & 1) == 0) goto LAB_0069249c;
LAB_006924c8:
        uVar8 = *(ulong *)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar7 + uVar8 == pbVar9) break;
LAB_006924d8:
        bVar1 = *pbVar9;
        if (0x7d < bVar1 - 1) goto LAB_00692544;
        pbVar9 = pbVar9 + 1;
        iVar10 = (uint)bVar1 + iVar10;
        if (iVar10 == 0) goto LAB_00692544;
      }
    }
  }
LAB_00692544:
  if (0 < (int)param_4) {
    uVar8 = (ulong)param_4;
    iVar10 = (int)local_848 + -1;
    do {
      if ((int)uVar8 == local_850[iVar10]) {
        lVar6 = param_2[2];
        bVar1 = param_1[0x18];
        uVar5 = lVar6 + 1;
        if ((ulong)param_2[3] < uVar5) {
                    /* try { // try from 006925a8 to 006925af has its CatchHandler @ 00692630 */
          (**(code **)*param_2)(param_2);
          lVar6 = param_2[2];
          uVar5 = lVar6 + 1;
        }
        iVar10 = iVar10 + -1;
        param_2[2] = uVar5;
        *(byte *)(param_2[1] + lVar6) = bVar1;
      }
      lVar6 = param_2[2];
      uVar3 = *param_3;
      uVar5 = lVar6 + 1;
      if ((ulong)param_2[3] < uVar5) {
                    /* try { // try from 006925e4 to 006925eb has its CatchHandler @ 00692634 */
        (**(code **)*param_2)(param_2);
        lVar6 = param_2[2];
        uVar5 = lVar6 + 1;
      }
      uVar8 = uVar8 - 1;
      param_3 = param_3 + 1;
      param_2[2] = uVar5;
      *(undefined1 *)(param_2[1] + lVar6) = uVar3;
    } while (uVar8 != 0);
  }
  local_858 = (undefined8 *)(puVar4 + 0x10);
  if (local_850 != local_838) {
    free(local_850);
  }
  return param_2;
}


// ==== 00692778  FUN_00692778  size=372

void FUN_00692778(uint *param_1,undefined8 *param_2)

{
  undefined2 *puVar1;
  long lVar2;
  long lVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined2 auStack_44 [6];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  for (uVar6 = *param_1 & 0xffffff; uVar6 != 0; uVar6 = uVar6 >> 8) {
    lVar8 = param_2[2];
    uVar7 = lVar8 + 1;
    if ((ulong)param_2[3] < uVar7) {
      (**(code **)*param_2)(param_2);
      lVar8 = param_2[2];
      uVar7 = lVar8 + 1;
    }
    param_2[2] = uVar7;
    *(char *)(param_2[1] + lVar8) = (char)uVar6;
  }
  for (lVar8 = *(long *)(param_1 + 4); lVar8 != 0; lVar8 = lVar8 + -1) {
    lVar3 = param_2[2];
    uVar7 = lVar3 + 1;
    if ((ulong)param_2[3] < uVar7) {
      (**(code **)*param_2)(param_2);
      lVar3 = param_2[2];
      uVar7 = lVar3 + 1;
    }
    param_2[2] = uVar7;
    *(undefined1 *)(param_2[1] + lVar3) = 0x30;
  }
  uVar6 = param_1[6];
  puVar1 = (undefined2 *)((long)auStack_44 + (long)(int)param_1[7]);
  puVar4 = puVar1;
  if (uVar6 < 100) {
    uVar7 = (ulong)uVar6;
  }
  else {
    do {
      uVar5 = uVar6;
      uVar7 = (ulong)uVar5 / 100;
      puVar4 = puVar4 + -1;
      *puVar4 = *(undefined2 *)(&DAT_003b39f9 + (ulong)(uVar5 % 100) * 2);
      uVar6 = uVar5 / 100;
    } while (0x270 < uVar5 >> 4);
    uVar6 = uVar5 / 100;
  }
  if (uVar6 < 10) {
    *(char *)((long)puVar4 + -1) = (char)uVar6 + '0';
  }
  else {
    puVar4[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar7 * 2);
  }
  FUN_00690580(auStack_44,puVar1,param_2);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 006928ec  FUN_006928ec  size=408

undefined8 * FUN_006928ec(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  char acStack_44 [12];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  for (uVar1 = *param_1 & 0xffffff; uVar1 != 0; uVar1 = uVar1 >> 8) {
    lVar10 = param_2[2];
    uVar9 = lVar10 + 1;
    if ((ulong)param_2[3] < uVar9) {
      (**(code **)*param_2)(param_2);
      lVar10 = param_2[2];
      uVar9 = lVar10 + 1;
    }
    param_2[2] = uVar9;
    *(char *)(param_2[1] + lVar10) = (char)uVar1;
  }
  for (lVar10 = *(long *)(param_1 + 4); lVar10 != 0; lVar10 = lVar10 + -1) {
    lVar6 = param_2[2];
    uVar9 = lVar6 + 1;
    if ((ulong)param_2[3] < uVar9) {
      (**(code **)*param_2)(param_2);
      lVar6 = param_2[2];
      uVar9 = lVar6 + 1;
    }
    param_2[2] = uVar9;
    *(undefined1 *)(param_2[1] + lVar6) = 0x30;
  }
  uVar7 = (ulong)param_1[6];
  uVar1 = param_1[7];
  lVar10 = param_2[2];
  uVar5 = param_1[8];
  uVar9 = lVar10 + (ulong)uVar1;
  if (uVar9 <= (ulong)param_2[3]) {
    param_2[2] = uVar9;
    if (param_2[1] != 0) {
      pcVar8 = (char *)(lVar10 + (int)uVar1 + param_2[1]);
      pcVar2 = "0123456789abcdef";
      if ((char)uVar5 != '\0') {
        pcVar2 = "0123456789ABCDEF";
      }
      do {
        pcVar8 = pcVar8 + -1;
        uVar9 = uVar7 & 0xf;
        uVar7 = uVar7 >> 4;
        *pcVar8 = pcVar2[uVar9];
      } while ((int)uVar7 != 0);
      goto LAB_00692a58;
    }
  }
  pcVar8 = acStack_44 + (int)uVar1;
  pcVar4 = pcVar8;
  pcVar2 = "0123456789abcdef";
  if ((char)uVar5 != '\0') {
    pcVar2 = "0123456789ABCDEF";
  }
  do {
    uVar9 = uVar7 & 0xf;
    uVar7 = uVar7 >> 4;
    pcVar4[-1] = pcVar2[uVar9];
    pcVar4 = pcVar4 + -1;
  } while ((int)uVar7 != 0);
  param_2 = (undefined8 *)FUN_00690580(acStack_44,pcVar8,param_2);
LAB_00692a58:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 00692a84  FUN_00692a84  size=500

/* WARNING: Type propagation algorithm not settling */

void FUN_00692a84(undefined8 *param_1,uint *param_2,undefined8 param_3,ulong param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar1 = 0;
  if (param_4 <= *param_2) {
    uVar1 = *param_2 - param_4;
  }
  uVar14 = uVar1 >> ((long)(char)(&DAT_004177d8)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] &
                    0x3fU);
  if (uVar14 != 0) {
    param_1 = (undefined8 *)FUN_00692220(param_1,uVar14,(long)param_2 + 0xb);
  }
  lVar5 = param_5[1];
  if (lVar5 != 0) {
    puVar15 = (undefined1 *)*param_5;
    lVar7 = param_1[2];
    puVar16 = puVar15;
    do {
      puVar6 = (undefined1 *)param_1[3];
      puVar17 = puVar15 + lVar5 + -(long)puVar16;
      if (puVar6 < puVar17 + lVar7) {
        (**(code **)*param_1)(param_1);
        lVar7 = param_1[2];
        puVar6 = (undefined1 *)param_1[3];
      }
      puVar6 = puVar6 + -lVar7;
      puVar2 = puVar6;
      if (puVar17 <= puVar6) {
        puVar2 = puVar17;
      }
      if (puVar2 != (undefined1 *)0x0) {
        lVar9 = param_1[1];
        puVar17 = (undefined1 *)(lVar7 + lVar9);
        puVar12 = puVar16;
        puVar11 = puVar2;
        if ((puVar2 < (undefined1 *)0x8) ||
           ((puVar17 < puVar16 + (long)puVar2 && (puVar16 < puVar2 + lVar7 + lVar9)))) {
LAB_00692c2c:
          do {
            puVar11 = puVar11 + -1;
            *puVar17 = *puVar12;
            puVar17 = puVar17 + 1;
            puVar12 = puVar12 + 1;
          } while (puVar11 != (undefined1 *)0x0);
        }
        else if (puVar2 < (undefined1 *)0x20) {
          puVar12 = (undefined1 *)0x0;
LAB_00692bd8:
          puVar3 = puVar15 + (lVar5 - (long)puVar16);
          if (puVar6 <= puVar15 + (lVar5 - (long)puVar16)) {
            puVar3 = puVar6;
          }
          puVar6 = (undefined1 *)((ulong)puVar3 & 0xfffffffffffffff8);
          puVar17 = puVar17 + (long)puVar6;
          lVar13 = (long)puVar12 - (long)puVar6;
          puVar8 = (undefined8 *)(puVar16 + (long)puVar12);
          puVar10 = (undefined8 *)(puVar12 + lVar7 + lVar9);
          do {
            lVar13 = lVar13 + 8;
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar13 != 0);
          puVar12 = puVar16 + (long)puVar6;
          puVar11 = puVar2 + -(long)puVar6;
          if (puVar3 != puVar6) goto LAB_00692c2c;
        }
        else {
          puVar12 = (undefined1 *)((ulong)puVar2 & 0xffffffffffffffe0);
          puVar8 = (undefined8 *)(lVar7 + lVar9 + 0x10);
          puVar10 = (undefined8 *)(puVar16 + 0x10);
          puVar11 = puVar12;
          do {
            puVar4 = puVar10 + -1;
            uVar18 = puVar10[-2];
            uVar20 = puVar10[1];
            uVar19 = *puVar10;
            puVar11 = puVar11 + -0x20;
            puVar10 = puVar10 + 4;
            puVar8[-1] = *puVar4;
            puVar8[-2] = uVar18;
            puVar8[1] = uVar20;
            *puVar8 = uVar19;
            puVar8 = puVar8 + 4;
          } while (puVar11 != (undefined1 *)0x0);
          if (puVar2 != puVar12) {
            if (((ulong)puVar2 & 0x18) == 0) {
              puVar17 = puVar17 + (long)puVar12;
              puVar12 = puVar16 + (long)puVar12;
              puVar11 = (undefined1 *)((ulong)puVar2 & 0x1f);
              goto LAB_00692c2c;
            }
            goto LAB_00692bd8;
          }
        }
        lVar7 = param_1[2];
      }
      puVar16 = puVar16 + (long)puVar2;
      lVar7 = lVar7 + (long)puVar2;
      param_1[2] = lVar7;
    } while (puVar16 != puVar15 + lVar5);
  }
  if (uVar1 - uVar14 == 0) {
    return;
  }
  FUN_00692220(param_1,uVar1 - uVar14,(long)param_2 + 0xb);
  return;
}


// ==== 00692c78  FUN_00692c78  size=584

void FUN_00692c78(undefined8 *param_1,uint *param_2,undefined8 param_3,ulong param_4,uint *param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar1 = 0;
  if (param_4 <= *param_2) {
    uVar1 = *param_2 - param_4;
  }
  uVar16 = uVar1 >> ((long)(char)(&DAT_004177d8)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] &
                    0x3fU);
  if (uVar16 != 0) {
    param_1 = (undefined8 *)FUN_00692220(param_1,uVar16,(long)param_2 + 0xb);
  }
  if (*param_5 != 0) {
    lVar5 = param_1[2];
    uVar3 = (&DAT_004177dd)[*param_5];
    uVar6 = lVar5 + 1;
    if ((ulong)param_1[3] < uVar6) {
      (**(code **)*param_1)(param_1);
      lVar5 = param_1[2];
      uVar6 = lVar5 + 1;
    }
    param_1[2] = uVar6;
    *(undefined1 *)(param_1[1] + lVar5) = uVar3;
  }
  lVar17 = *(long *)(param_5 + 2);
  lVar9 = param_1[2];
  lVar5 = 0;
  do {
    uVar6 = param_1[3];
    uVar18 = 3 - lVar5;
    if (uVar6 < uVar18 + lVar9) {
      (**(code **)*param_1)(param_1);
      lVar9 = param_1[2];
      uVar6 = param_1[3];
    }
    uVar6 = uVar6 - lVar9;
    uVar2 = uVar6;
    if (uVar18 <= uVar6) {
      uVar2 = uVar18;
    }
    if (uVar2 != 0) {
      lVar11 = param_1[1];
      puVar7 = (undefined1 *)(lVar17 + lVar5);
      puVar8 = (undefined1 *)(lVar11 + lVar9);
      uVar18 = uVar2;
      if ((uVar2 < 8) ||
         ((puVar8 < (undefined1 *)(lVar17 + lVar5 + uVar2) &&
          (puVar7 < (undefined1 *)(lVar11 + lVar9 + uVar2))))) {
LAB_00692e6c:
        do {
          uVar18 = uVar18 - 1;
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar18 != 0);
      }
      else if (uVar2 < 0x20) {
        uVar13 = 0;
LAB_00692e14:
        if (3U - lVar5 <= uVar6) {
          uVar6 = 3U - lVar5;
        }
        uVar10 = uVar6 & 0xfffffffffffffff8;
        puVar7 = puVar7 + uVar10;
        puVar8 = puVar8 + uVar10;
        lVar14 = uVar13 - uVar10;
        puVar12 = (undefined8 *)(lVar11 + lVar9 + uVar13);
        puVar15 = (undefined8 *)(lVar17 + uVar13 + lVar5);
        do {
          lVar14 = lVar14 + 8;
          *puVar12 = *puVar15;
          puVar12 = puVar12 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar14 != 0);
        uVar18 = uVar2 - uVar10;
        if (uVar6 != uVar10) goto LAB_00692e6c;
      }
      else {
        uVar13 = uVar2 & 0xffffffffffffffe0;
        puVar12 = (undefined8 *)(lVar11 + lVar9 + 0x10);
        puVar15 = (undefined8 *)(lVar17 + 0x10 + lVar5);
        uVar18 = uVar13;
        do {
          puVar4 = puVar15 + -1;
          uVar19 = puVar15[-2];
          uVar21 = puVar15[1];
          uVar20 = *puVar15;
          uVar18 = uVar18 - 0x20;
          puVar15 = puVar15 + 4;
          puVar12[-1] = *puVar4;
          puVar12[-2] = uVar19;
          puVar12[1] = uVar21;
          *puVar12 = uVar20;
          puVar12 = puVar12 + 4;
        } while (uVar18 != 0);
        if (uVar2 != uVar13) {
          if ((uVar2 & 0x18) == 0) {
            puVar8 = puVar8 + uVar13;
            puVar7 = puVar7 + uVar13;
            uVar18 = uVar2 & 0x1f;
            goto LAB_00692e6c;
          }
          goto LAB_00692e14;
        }
      }
      lVar9 = param_1[2];
    }
    lVar5 = uVar2 + lVar5;
    lVar9 = lVar9 + uVar2;
    param_1[2] = lVar9;
    if (lVar5 == 3) {
      if (uVar1 - uVar16 == 0) {
        return;
      }
      FUN_00692220(param_1,uVar1 - uVar16,(long)param_2 + 0xb);
      return;
    }
  } while( true );
}


// ==== 00692ec0  FUN_00692ec0  size=1760

/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_00692ec0(undefined8 *param_1,uint *param_2,uint *param_3,ulong param_4,undefined8 param_5)

{
  uint *puVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  uint *local_d0;
  undefined1 *local_c8;
  ulong *puStack_c0;
  uint *local_b8;
  int *piStack_b0;
  undefined1 *local_a8;
  undefined1 local_a0 [8];
  long local_98;
  uint *local_90;
  byte local_88;
  int local_80;
  uint local_7c;
  uint local_78;
  undefined1 local_74 [4];
  uint local_70;
  undefined1 auStack_6c [4];
  ulong local_68;
  
  uVar12 = *param_2;
  local_74[0] = 0x30;
  uVar8 = (uint)(param_4 >> 0x20);
  local_78 = uVar8 >> 8 & 0xff;
  uVar18 = (uint)(*(long *)(PTR_DAT_01997360 + (ulong)((uint)LZCOUNT(uVar12 | 1) ^ 0x1f) * 8) +
                  (ulong)uVar12 >> 0x20);
  uVar6 = uVar18;
  if ((param_4 >> 0x28 & 0xff) != 0) {
    uVar6 = uVar18 + 1;
  }
  uVar16 = (ulong)uVar6;
  local_70 = uVar18;
  auStack_6c = (undefined1  [4])uVar12;
  local_68 = param_4;
  if ((uVar8 >> 0x11 & 1) == 0) {
    local_7c._0_1_ = '.';
  }
  else {
    local_7c._0_1_ = FUN_01881738(param_5);
  }
  puVar1 = local_d8;
  uVar6 = param_2[1];
  iVar10 = uVar6 + uVar18;
  uVar15 = (uint)param_4;
  if ((uVar8 & 0xff) != 1) {
    if ((param_4 & 0xff00000000) != 0) {
LAB_00692fa4:
      if ((int)uVar6 < 0) {
        if (0 < iVar10) {
          uVar12 = uVar15 - uVar18 & (int)(uVar8 << 0xb) >> 0x1f;
          FUN_00691e6c(&local_e8,param_5,uVar8 >> 0x11 & 1);
          uVar6 = (uint)(byte)local_d0;
          puVar1 = (uint *)((ulong)&local_e8 | 1);
          if (((ulong)local_e8 & 1) != 0) {
            puVar1 = local_d8;
          }
          if ((byte)local_d0 != 0) {
            uVar6 = 0;
            iVar9 = 0;
            if (((ulong)local_e8 & 1) != 0) {
              do {
                if ((uint *)((long)local_d8 + (long)local_e0) == puVar1) {
                  uVar8 = (uint)(char)((byte *)((long)local_d8 + -1))[(long)local_e0];
                }
                else {
                  uVar8 = (uint)(byte)*puVar1;
                  if (0x7d < uVar8 - 1) goto LAB_00693454;
                  puVar1 = (uint *)((long)puVar1 + 1);
                }
                iVar9 = uVar8 + iVar9;
                if ((int)local_70 <= iVar9) goto LAB_00693454;
                uVar6 = uVar6 + 1;
              } while( true );
            }
            uVar14 = (ulong)local_e8 >> 1 & 0x7f;
            do {
              if ((uint *)((long)&local_e8 + uVar14 + 1) == puVar1) {
                uVar8 = (uint)*(char *)((long)&local_e8 + uVar14);
              }
              else {
                uVar8 = (uint)(byte)*puVar1;
                if (0x7d < uVar8 - 1) break;
                puVar1 = (uint *)((long)puVar1 + 1);
              }
              iVar9 = uVar8 + iVar9;
              if ((int)local_70 <= iVar9) break;
              uVar6 = uVar6 + 1;
            } while( true );
          }
LAB_00693454:
          uVar8 = 1;
          if (0 < (int)uVar12) {
            uVar8 = uVar12 + 1;
          }
          uVar16 = uVar16 + uVar8 + (ulong)uVar6;
          uVar14 = 0;
          if (uVar16 <= *param_3) {
            uVar14 = *param_3 - uVar16;
          }
          uVar16 = uVar14 >> ((long)(char)(&DAT_00417778)
                                          [(ulong)*(ushort *)((long)param_3 + 9) & 0xf] & 0x3fU);
          if (uVar16 != 0) {
                    /* try { // try from 00693490 to 00693523 has its CatchHandler @ 006935a0 */
            param_1 = (undefined8 *)FUN_00692220(param_1,uVar16,(long)param_3 + 0xb);
          }
          uVar17 = (ulong)local_78;
          if (local_78 != 0) {
            lVar13 = param_1[2];
            uVar5 = lVar13 + 1;
            if ((ulong)param_1[3] < uVar5) {
              (**(code **)*param_1)(param_1);
              lVar13 = param_1[2];
              uVar5 = lVar13 + 1;
            }
            uVar11 = (&DAT_004177dd)[uVar17];
            param_1[2] = uVar5;
            *(undefined1 *)(param_1[1] + lVar13) = uVar11;
          }
          puVar4 = (undefined8 *)
                   FUN_00693e40(param_1,auStack_6c,local_70,iVar10,(char)local_7c,&local_e8);
          if (0 < (int)uVar12) {
            do {
              lVar13 = puVar4[2];
              uVar17 = lVar13 + 1;
              if ((ulong)puVar4[3] < uVar17) {
                    /* try { // try from 00693594 to 0069359b has its CatchHandler @ 006935b8 */
                (**(code **)*puVar4)(puVar4);
                lVar13 = puVar4[2];
                uVar17 = lVar13 + 1;
              }
              uVar12 = uVar12 - 1;
              puVar4[2] = uVar17;
              *(undefined1 *)(puVar4[1] + lVar13) = local_74[0];
            } while (uVar12 != 0);
          }
          if (uVar14 - uVar16 != 0) {
            puVar4 = (undefined8 *)FUN_00692220(puVar4,uVar14 - uVar16,(long)param_3 + 0xb);
          }
          local_90 = local_d8;
          if (((ulong)local_e8 & 1) == 0) {
            return puVar4;
          }
          goto LAB_00693534;
        }
        local_a0._0_4_ = -iVar10;
        if (((uVar18 == 0) && (-1 < (int)uVar15)) &&
           ((int)(uVar15 + iVar10) < 0 != SBORROW4(uVar15,local_a0._0_4_))) {
          local_a0._0_4_ = uVar15;
        }
        local_e8 = &local_78;
        local_e0 = local_74;
        local_d8 = (uint *)&local_80;
        local_d0 = &local_7c;
        local_c8 = local_a0;
        puStack_c0 = (ulong *)auStack_6c;
        bVar3 = (param_4 & 0x10000000000000) != 0;
        local_b8 = &local_70;
        local_80 = CONCAT31(local_80._1_3_,(local_a0._0_4_ != 0 || uVar18 != 0) || bVar3);
        iVar10 = 1;
        if ((local_a0._0_4_ != 0 || uVar18 != 0) || bVar3) {
          iVar10 = 2;
        }
        uVar16 = uVar16 + (uint)(iVar10 + local_a0._0_4_);
        uVar14 = 0;
        if (uVar16 <= *param_3) {
          uVar14 = *param_3 - uVar16;
        }
        uVar16 = uVar14 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf]
                           & 0x3fU);
        lVar13 = uVar14 - uVar16;
        if (uVar16 != 0) {
          param_1 = (undefined8 *)FUN_00692220(param_1,uVar16,(long)param_3 + 0xb);
        }
        puVar4 = (undefined8 *)FUN_00693f74(&local_e8,param_1);
        goto joined_r0x0069315c;
      }
      lVar13 = uVar16 + uVar6;
      local_80 = uVar15 - iVar10;
      if ((uVar8 >> 0x14 & 1) != 0) {
        if ((local_80 < 1) && ((uVar8 & 0xff) != 2)) {
          local_80 = 1;
        }
        else if (local_80 < 1) goto LAB_00693198;
        lVar13 = lVar13 + (ulong)(local_80 + 1);
      }
LAB_00693198:
      FUN_00691e6c(local_a0,param_5,uVar8 >> 0x11 & 1);
      uVar6 = (uint)local_88;
      puVar1 = (uint *)((ulong)local_a0 | 1);
      if ((local_a0._0_4_ & 1) != 0) {
        puVar1 = local_90;
      }
      if (local_88 != 0) {
        uVar6 = 0;
        iVar10 = 0;
        if ((local_a0._0_4_ & 1) != 0) {
          do {
            if ((uint *)((long)local_90 + local_98) == puVar1) {
              uVar12 = (uint)(char)*(byte *)((long)local_90 + local_98 + -1);
            }
            else {
              uVar12 = (uint)(byte)*puVar1;
              if (0x7d < uVar12 - 1) goto LAB_0069328c;
              puVar1 = (uint *)((long)puVar1 + 1);
            }
            iVar10 = uVar12 + iVar10;
            if ((int)local_70 <= iVar10) goto LAB_0069328c;
            uVar6 = uVar6 + 1;
          } while( true );
        }
        do {
          if ((uint *)(local_a0 + (ulong)(local_a0[0] >> 1) + 1) == puVar1) {
            uVar12 = (uint)(char)local_a0[local_a0[0] >> 1];
          }
          else {
            uVar12 = (uint)(byte)*puVar1;
            if (0x7d < uVar12 - 1) break;
            puVar1 = (uint *)((long)puVar1 + 1);
          }
          iVar10 = uVar12 + iVar10;
          if ((int)local_70 <= iVar10) break;
          uVar6 = uVar6 + 1;
        } while( true );
      }
LAB_0069328c:
      local_e8 = &local_78;
      local_e0 = auStack_6c;
      local_d8 = &local_70;
      puStack_c0 = &local_68;
      local_b8 = &local_7c;
      piStack_b0 = &local_80;
      local_a8 = local_74;
      uVar16 = 0;
      if (lVar13 + (ulong)uVar6 <= (ulong)*param_3) {
        uVar16 = (ulong)*param_3 - (lVar13 + (ulong)uVar6);
      }
      uVar14 = uVar16 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf] &
                         0x3fU);
      local_d0 = param_2;
      local_c8 = local_a0;
      if (uVar14 != 0) {
                    /* try { // try from 006932e8 to 0069331f has its CatchHandler @ 006935a4 */
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar14,(long)param_3 + 0xb);
      }
      puVar4 = (undefined8 *)FUN_00693a64(&local_e8,param_1);
      if (uVar16 - uVar14 != 0) {
        puVar4 = (undefined8 *)FUN_00692220(puVar4,uVar16 - uVar14,(long)param_3 + 0xb);
      }
      if ((local_a0[0] & 1) == 0) {
        return puVar4;
      }
LAB_00693534:
      free(local_90);
      return puVar4;
    }
    if (iVar10 + 3 < 0 == SCARRY4(iVar10,3)) {
      uVar7 = uVar15;
      if ((int)uVar15 < 1) {
        uVar7 = 0x10;
      }
      if (iVar10 <= (int)uVar7) goto LAB_00692fa4;
    }
  }
  if ((uVar8 >> 0x14 & 1) == 0) {
    if (uVar18 == 1) {
      uVar6 = 0;
      local_7c._0_1_ = '\0';
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = uVar15 - uVar18 & ((int)(uVar15 - uVar18) >> 0x1f ^ 0xffffffffU);
    uVar16 = uVar16 + uVar6;
  }
  iVar9 = iVar10 + -1;
  if (iVar10 < 1) {
    iVar9 = 1 - iVar10;
  }
  uVar11 = 0x65;
  if ((param_4 & 0x1000000000000) != 0) {
    uVar11 = 0x45;
  }
  local_e8 = (uint *)(CONCAT44(uVar12,uVar8 >> 8) & 0xffffffff000000ff);
  local_e0._0_5_ = CONCAT14((char)local_7c,uVar18);
  local_d8._6_2_ = SUB82(puVar1,6);
  local_d8._0_6_ = CONCAT15(uVar11,CONCAT14(0x30,uVar6));
  local_d0 = (uint *)CONCAT44(local_d0._4_4_,iVar10 + -1);
  uVar6 = *param_3;
  if ((int)uVar6 < 1) {
    puVar4 = (undefined8 *)FUN_006935d4(&local_e8,param_1);
    return puVar4;
  }
  lVar13 = 2;
  if ((char)local_7c != '\0') {
    lVar13 = 3;
  }
  lVar2 = 3;
  if (999 < iVar9) {
    lVar2 = 4;
  }
  if (iVar9 < 100) {
    lVar2 = 2;
  }
  uVar16 = uVar16 + lVar2 + lVar13;
  uVar14 = 0;
  if (uVar16 <= uVar6) {
    uVar14 = uVar6 - uVar16;
  }
  uVar16 = uVar14 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf] &
                     0x3fU);
  lVar13 = uVar14 - uVar16;
  if (uVar16 != 0) {
    param_1 = (undefined8 *)FUN_00692220(param_1,uVar16,(long)param_3 + 0xb);
  }
  puVar4 = (undefined8 *)FUN_006935d4(&local_e8,param_1);
joined_r0x0069315c:
  if (lVar13 != 0) {
    puVar4 = (undefined8 *)FUN_00692220(puVar4,lVar13,(long)param_3 + 0xb);
  }
  return puVar4;
}


// ==== 006935d4  FUN_006935d4  size=336

void FUN_006935d4(uint *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  undefined1 auStack_44 [12];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*param_1 != 0) {
    lVar7 = param_2[2];
    uVar1 = (&DAT_004177dd)[*param_1];
    uVar6 = lVar7 + 1;
    if ((ulong)param_2[3] < uVar6) {
      (**(code **)*param_2)(param_2);
      lVar7 = param_2[2];
      uVar6 = lVar7 + 1;
    }
    param_2[2] = uVar6;
    *(undefined1 *)(param_2[1] + lVar7) = uVar1;
  }
  uVar4 = FUN_006938dc(auStack_44,param_1[1],param_1[2],1,(char)param_1[3]);
  puVar5 = (undefined8 *)FUN_00690580(auStack_44,uVar4,param_2);
  uVar8 = param_1[4];
  if (0 < (int)uVar8) {
    do {
      lVar7 = puVar5[2];
      uVar6 = lVar7 + 1;
      if ((ulong)puVar5[3] < uVar6) {
        (**(code **)*puVar5)(puVar5);
        lVar7 = puVar5[2];
        uVar6 = lVar7 + 1;
      }
      uVar3 = param_1[5];
      uVar8 = uVar8 - 1;
      puVar5[2] = uVar6;
      *(char *)(puVar5[1] + lVar7) = (char)uVar3;
    } while (uVar8 != 0);
  }
  lVar7 = puVar5[2];
  uVar1 = *(undefined1 *)((long)param_1 + 0x15);
  uVar6 = lVar7 + 1;
  if ((ulong)puVar5[3] < uVar6) {
    (**(code **)*puVar5)(puVar5);
    lVar7 = puVar5[2];
    uVar6 = lVar7 + 1;
  }
  puVar5[2] = uVar6;
  *(undefined1 *)(puVar5[1] + lVar7) = uVar1;
  FUN_00693724(param_1[6],puVar5);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00693724  FUN_00693724  size=440

undefined8 * FUN_00693724(uint param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  
  lVar4 = param_2[2];
  uVar3 = lVar4 + 1;
  if ((int)param_1 < 0) {
    if ((ulong)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar3 = lVar4 + 1;
    }
    lVar5 = param_2[1];
    uVar6 = 0x2d;
    param_2[2] = uVar3;
    param_1 = -param_1;
  }
  else {
    if ((ulong)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar3 = lVar4 + 1;
    }
    lVar5 = param_2[1];
    uVar6 = 0x2b;
    param_2[2] = uVar3;
  }
  *(undefined1 *)(lVar5 + lVar4) = uVar6;
  if (99 < (int)param_1) {
    uVar2 = param_1 / 100 << 1;
    if (999 < (int)param_1) {
      lVar4 = param_2[2];
      uVar6 = (&DAT_003b39f9)[uVar2];
      uVar3 = lVar4 + 1;
      if ((ulong)param_2[3] < uVar3) {
        (**(code **)*param_2)(param_2);
        lVar4 = param_2[2];
        uVar3 = lVar4 + 1;
      }
      param_2[2] = uVar3;
      *(undefined1 *)(param_2[1] + lVar4) = uVar6;
    }
    lVar4 = param_2[2];
    uVar6 = (&DAT_003b39fa)[uVar2];
    uVar3 = lVar4 + 1;
    if ((ulong)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar3 = lVar4 + 1;
    }
    param_1 = param_1 % 100;
    param_2[2] = uVar3;
    *(undefined1 *)(param_2[1] + lVar4) = uVar6;
  }
  lVar4 = param_2[2];
  uVar6 = (&DAT_003b39f9)[(ulong)param_1 * 2];
  uVar3 = lVar4 + 1;
  if ((ulong)param_2[3] < uVar3) {
    (**(code **)*param_2)(param_2);
    lVar4 = param_2[2];
    uVar3 = lVar4 + 1;
  }
  param_2[2] = uVar3;
  uVar1 = (&DAT_003b39fa)[(ulong)param_1 * 2];
  *(undefined1 *)(param_2[1] + lVar4) = uVar6;
  lVar4 = param_2[2];
  uVar3 = lVar4 + 1;
  if ((ulong)param_2[3] < uVar3) {
    (**(code **)*param_2)(param_2);
    lVar4 = param_2[2];
    uVar3 = lVar4 + 1;
  }
  param_2[2] = uVar3;
  *(undefined1 *)(param_2[1] + lVar4) = uVar1;
  return param_2;
}


// ==== 006938dc  FUN_006938dc  size=392

void FUN_006938dc(long param_1,uint param_2,int param_3,int param_4,char param_5)

{
  ulong uVar1;
  undefined2 *puVar2;
  char *pcVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  
  if (param_5 != '\0') {
    uVar4 = param_3 - param_4;
    puVar2 = (undefined2 *)(param_1 + param_3 + 1);
    if ((int)uVar4 < 2) {
      uVar5 = (ulong)param_2;
    }
    else {
      iVar8 = (uVar4 >> 1) + 1;
      do {
        uVar5 = (ulong)param_2 / 100;
        iVar8 = iVar8 + -1;
        puVar2 = puVar2 + -1;
        *puVar2 = *(undefined2 *)(&DAT_003b39f9 + (ulong)(param_2 % 100) * 2);
        param_2 = param_2 / 100;
      } while (1 < iVar8);
    }
    if ((uVar4 & 1) == 0) {
      uVar4 = (uint)uVar5;
      pcVar3 = (char *)((long)puVar2 + -1);
      *pcVar3 = param_5;
    }
    else {
      uVar1 = uVar5 / 10;
      uVar4 = (uint)uVar1;
      *(byte *)((long)puVar2 + -1) = (char)uVar5 + (char)uVar1 * -10 | 0x30;
      pcVar3 = (char *)(puVar2 + -1);
      *pcVar3 = param_5;
      uVar5 = uVar1;
    }
    uVar1 = uVar5;
    if (uVar4 < 100) {
      uVar4 = (uint)uVar5;
      uVar7 = uVar4;
    }
    else {
      do {
        uVar6 = uVar1;
        uVar5 = uVar6 / 100;
        uVar4 = (uint)(uVar6 / 100);
        pcVar3 = pcVar3 + -2;
        *(undefined2 *)pcVar3 =
             *(undefined2 *)(&DAT_003b39f9 + (ulong)((uint)uVar6 + (int)(uVar6 / 100) * -100) * 2);
        uVar1 = uVar6 / 100;
      } while (0x270 < (uint)uVar6 >> 4);
      uVar7 = (uint)(uVar6 / 100);
    }
    if (uVar7 < 10) {
      pcVar3[-1] = (char)uVar4 + '0';
      return;
    }
    *(undefined2 *)(pcVar3 + -2) = *(undefined2 *)(&DAT_003b39f9 + uVar5 * 2);
    return;
  }
  puVar2 = (undefined2 *)(param_1 + param_3);
  uVar4 = param_2;
  if (param_2 < 100) {
    uVar5 = (ulong)param_2;
    if (9 < param_2) goto LAB_00693a50;
  }
  else {
    do {
      uVar7 = uVar4;
      uVar5 = (ulong)uVar7 / 100;
      param_2 = uVar7 / 100;
      puVar2 = puVar2 + -1;
      *puVar2 = *(undefined2 *)(&DAT_003b39f9 + (ulong)(uVar7 % 100) * 2);
      uVar4 = uVar7 / 100;
    } while (0x270 < uVar7 >> 4);
    if (9 < uVar7 / 100) {
LAB_00693a50:
      puVar2[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar5 * 2);
      return;
    }
  }
  *(char *)((long)puVar2 + -1) = (char)param_2 + '0';
  return;
}


// ==== 00693a64  FUN_00693a64  size=304

undefined8 * FUN_00693a64(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined1 *puVar6;
  
  if (*(uint *)*param_1 != 0) {
    lVar4 = param_2[2];
    uVar1 = (&DAT_004177dd)[*(uint *)*param_1];
    uVar3 = lVar4 + 1;
    if ((ulong)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar3 = lVar4 + 1;
    }
    param_2[2] = uVar3;
    *(undefined1 *)(param_2[1] + lVar4) = uVar1;
  }
  puVar2 = (undefined8 *)
           FUN_00693b94(param_2,*(undefined4 *)param_1[1],*(undefined4 *)param_1[2],
                        *(undefined4 *)(param_1[3] + 4),param_1[4]);
  if ((*(byte *)(param_1[5] + 6) >> 4 & 1) != 0) {
    lVar4 = puVar2[2];
    puVar6 = (undefined1 *)param_1[6];
    uVar3 = lVar4 + 1;
    if ((ulong)puVar2[3] < uVar3) {
      (**(code **)*puVar2)(puVar2);
      lVar4 = puVar2[2];
      uVar3 = lVar4 + 1;
    }
    uVar1 = *puVar6;
    puVar2[2] = uVar3;
    *(undefined1 *)(puVar2[1] + lVar4) = uVar1;
    iVar5 = *(int *)param_1[7];
    if (0 < iVar5) {
      puVar6 = (undefined1 *)param_1[8];
      do {
        lVar4 = puVar2[2];
        uVar3 = lVar4 + 1;
        if ((ulong)puVar2[3] < uVar3) {
          (**(code **)*puVar2)(puVar2);
          lVar4 = puVar2[2];
          uVar3 = lVar4 + 1;
        }
        uVar1 = *puVar6;
        iVar5 = iVar5 + -1;
        puVar2[2] = uVar3;
        *(undefined1 *)(puVar2[1] + lVar4) = uVar1;
      } while (iVar5 != 0);
    }
  }
  return puVar2;
}


// ==== 00693b94  FUN_00693b94  size=644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00693b94(undefined8 param_1,uint param_2,int param_3,int param_4,long param_5)

{
  undefined2 *puVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  undefined2 *puVar8;
  ulong uVar9;
  undefined8 *local_280;
  undefined1 *local_278;
  ulong local_270;
  ulong uStack_268;
  undefined1 auStack_260 [508];
  undefined2 auStack_64 [6];
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_5 + 0x18) == '\0') {
    puVar1 = (undefined2 *)((long)auStack_64 + (long)param_3);
    puVar8 = puVar1;
    uVar4 = param_2;
    if (param_2 < 100) {
      uVar9 = (ulong)param_2;
      if (param_2 < 10) goto LAB_00693ca4;
LAB_00693d70:
      puVar8[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar9 * 2);
    }
    else {
      do {
        uVar6 = uVar4;
        uVar9 = (ulong)uVar6 / 100;
        param_2 = uVar6 / 100;
        puVar8 = puVar8 + -1;
        *puVar8 = *(undefined2 *)(&DAT_003b39f9 + (ulong)(uVar6 % 100) * 2);
        uVar4 = uVar6 / 100;
      } while (0x270 < uVar6 >> 4);
      if (9 < uVar6 / 100) goto LAB_00693d70;
LAB_00693ca4:
      *(char *)((long)puVar8 + -1) = (char)param_2 + '0';
    }
    puVar5 = (undefined8 *)FUN_00690580(auStack_64,puVar1,param_1);
    if (0 < param_4) {
      do {
        lVar7 = puVar5[2];
        uVar9 = lVar7 + 1;
        if ((ulong)puVar5[3] < uVar9) {
          (**(code **)*puVar5)(puVar5);
          lVar7 = puVar5[2];
          uVar9 = lVar7 + 1;
        }
        param_4 = param_4 + -1;
        puVar5[2] = uVar9;
        *(undefined1 *)(puVar5[1] + lVar7) = 0x30;
      } while (param_4 != 0);
    }
    goto LAB_00693de4;
  }
  local_280 = (undefined8 *)(PTR_DAT_01997380 + 0x10);
  puVar1 = (undefined2 *)((long)auStack_64 + (long)param_3);
  uStack_268 = _UNK_00416128;
  local_270 = _DAT_00416120;
  puVar8 = puVar1;
  uVar4 = param_2;
  if (param_2 < 100) {
    uVar9 = (ulong)param_2;
    if (param_2 < 10) goto LAB_00693c44;
LAB_00693cc0:
    puVar8[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar9 * 2);
  }
  else {
    do {
      uVar6 = uVar4;
      uVar9 = (ulong)uVar6 / 100;
      param_2 = uVar6 / 100;
      puVar8 = puVar8 + -1;
      *puVar8 = *(undefined2 *)(&DAT_003b39f9 + (ulong)(uVar6 % 100) * 2);
      uVar4 = uVar6 / 100;
    } while (0x270 < uVar6 >> 4);
    if (9 < uVar6 / 100) goto LAB_00693cc0;
LAB_00693c44:
    *(char *)((long)puVar8 + -1) = (char)param_2 + '0';
  }
                    /* try { // try from 00693cd0 to 00693cdf has its CatchHandler @ 00693e18 */
  local_278 = auStack_260;
  FUN_00690580(auStack_64,puVar1,&local_280);
  if (0 < param_4) {
    do {
      uVar9 = local_270 + 1;
      if (uStack_268 < uVar9) {
                    /* try { // try from 00693d24 to 00693d2b has its CatchHandler @ 00693e1c */
        (*(code *)*local_280)(&local_280);
        uVar9 = local_270 + 1;
      }
      param_4 = param_4 + -1;
      local_278[local_270] = 0x30;
      local_270 = uVar9;
    } while (param_4 != 0);
  }
                    /* try { // try from 00693d34 to 00693d3f has its CatchHandler @ 00693e18 */
  puVar5 = (undefined8 *)FUN_00692418(param_5,param_1,local_278,local_270);
  local_280 = (undefined8 *)(puVar3 + 0x10);
  if (local_278 != auStack_260) {
    free(local_278);
  }
LAB_00693de4:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar5;
}


// ==== 00693e40  FUN_00693e40  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00693e40(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5
            ,long param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *local_280;
  undefined1 *local_278;
  long local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [508];
  undefined1 auStack_64 [12];
  long local_58;
  
  puVar2 = PTR_DAT_01997380;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_6 + 0x18) == '\0') {
    uVar3 = FUN_006938dc(auStack_64,param_2,param_3,param_4);
    uVar3 = FUN_00690580(auStack_64,uVar3,param_1);
  }
  else {
    local_280 = PTR_DAT_01997380 + 0x10;
    uStack_268 = _UNK_00416128;
    local_270 = _DAT_00416120;
                    /* try { // try from 00693e9c to 00693edf has its CatchHandler @ 00693f54 */
    local_278 = auStack_260;
    uVar3 = FUN_006938dc(auStack_64,param_2,param_3,param_4);
    FUN_00690580(auStack_64,uVar3,&local_280);
    FUN_00692418(param_6,param_1,local_278,param_4);
    uVar3 = FUN_00690580(local_278 + param_4,local_278 + local_270,param_1);
    local_280 = puVar2 + 0x10;
    if (local_278 != auStack_260) {
      free(local_278);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00693f74  FUN_00693f74  size=528

undefined8 * FUN_00693f74(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar10;
  undefined1 *puVar11;
  undefined2 auStack_44 [6];
  long local_38;
  ulong uVar9;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (*(uint *)*param_1 != 0) {
    lVar5 = param_2[2];
    uVar2 = (&DAT_004177dd)[*(uint *)*param_1];
    uVar9 = lVar5 + 1;
    if ((ulong)param_2[3] < uVar9) {
      (**(code **)*param_2)(param_2);
      lVar5 = param_2[2];
      uVar9 = lVar5 + 1;
    }
    param_2[2] = uVar9;
    *(undefined1 *)(param_2[1] + lVar5) = uVar2;
  }
  lVar5 = param_2[2];
  puVar11 = (undefined1 *)param_1[1];
  uVar9 = lVar5 + 1;
  if ((ulong)param_2[3] < uVar9) {
    (**(code **)*param_2)(param_2);
    lVar5 = param_2[2];
    uVar9 = lVar5 + 1;
  }
  uVar2 = *puVar11;
  param_2[2] = uVar9;
  *(undefined1 *)(param_2[1] + lVar5) = uVar2;
  if (*(char *)param_1[2] == '\0') goto LAB_00694158;
  lVar5 = param_2[2];
  puVar11 = (undefined1 *)param_1[3];
  uVar9 = lVar5 + 1;
  if ((ulong)param_2[3] < uVar9) {
    (**(code **)*param_2)(param_2);
    lVar5 = param_2[2];
    uVar9 = lVar5 + 1;
  }
  uVar2 = *puVar11;
  param_2[2] = uVar9;
  *(undefined1 *)(param_2[1] + lVar5) = uVar2;
  iVar10 = *(int *)param_1[4];
  if (0 < iVar10) {
    puVar11 = (undefined1 *)param_1[1];
    do {
      lVar5 = param_2[2];
      uVar9 = lVar5 + 1;
      if ((ulong)param_2[3] < uVar9) {
        (**(code **)*param_2)(param_2);
        lVar5 = param_2[2];
        uVar9 = lVar5 + 1;
      }
      uVar2 = *puVar11;
      iVar10 = iVar10 + -1;
      param_2[2] = uVar9;
      *(undefined1 *)(param_2[1] + lVar5) = uVar2;
    } while (iVar10 != 0);
  }
  uVar8 = *(uint *)param_1[5];
  puVar1 = (undefined2 *)((long)auStack_44 + (long)*(int *)param_1[6]);
  puVar6 = puVar1;
  uVar4 = uVar8;
  if (uVar8 < 100) {
    uVar9 = (ulong)uVar8;
    if (uVar8 < 10) goto LAB_00694124;
LAB_00694140:
    puVar6[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar9 * 2);
  }
  else {
    do {
      uVar7 = uVar4;
      uVar9 = (ulong)uVar7 / 100;
      uVar8 = uVar7 / 100;
      puVar6 = puVar6 + -1;
      *puVar6 = *(undefined2 *)(&DAT_003b39f9 + (ulong)(uVar7 % 100) * 2);
      uVar4 = uVar7 / 100;
    } while (0x270 < uVar7 >> 4);
    if (9 < uVar7 / 100) goto LAB_00694140;
LAB_00694124:
    *(char *)((long)puVar6 + -1) = (char)uVar8 + '0';
  }
  param_2 = (undefined8 *)FUN_00690580(auStack_44,puVar1,param_2);
LAB_00694158:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 00694184  FUN_00694184  size=1788

/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_00694184(undefined8 *param_1,undefined8 *param_2,uint *param_3,undefined1 *param_4,
            undefined8 param_5)

{
  uint *puVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 *puVar18;
  undefined8 local_f0;
  undefined1 **local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 *local_d0;
  undefined1 **ppuStack_c8;
  uint *local_c0;
  int *piStack_b8;
  undefined1 *local_b0;
  undefined1 local_a8 [8];
  long local_a0;
  uint *local_98;
  byte local_90;
  int local_84;
  uint local_80;
  uint local_7c;
  undefined1 local_78 [4];
  uint local_74;
  undefined1 *local_70;
  undefined1 *local_68;
  
  puVar18 = (undefined1 *)*param_2;
  local_78[0] = 0x30;
  uVar8 = (uint)((ulong)param_4 >> 0x20);
  local_7c = uVar8 >> 8 & 0xff;
  uVar12 = (uint)(byte)PTR_DAT_01997368[LZCOUNT((ulong)puVar18 | 1) ^ 0x3f] -
           (uint)(puVar18 <
                 *(undefined1 **)
                  (PTR_DAT_01997370 +
                  (ulong)(byte)PTR_DAT_01997368[LZCOUNT((ulong)puVar18 | 1) ^ 0x3f] * 8));
  uVar6 = uVar12;
  if (((ulong)param_4 >> 0x28 & 0xff) != 0) {
    uVar6 = uVar12 + 1;
  }
  uVar16 = (ulong)uVar6;
  local_74 = uVar12;
  local_70 = puVar18;
  local_68 = param_4;
  if ((uVar8 >> 0x11 & 1) == 0) {
    local_80._0_1_ = '.';
  }
  else {
    local_80._0_1_ = FUN_01881738(param_5);
  }
  puVar4 = (undefined8 *)local_d8;
  uVar6 = *(uint *)(param_2 + 1);
  iVar10 = uVar12 + uVar6;
  uVar15 = (uint)param_4;
  if ((uVar8 & 0xff) != 1) {
    if (((ulong)param_4 & 0xff00000000) != 0) {
LAB_0069427c:
      if ((int)uVar6 < 0) {
        if (0 < iVar10) {
          uVar12 = uVar15 - uVar12 & (int)(uVar8 << 0xb) >> 0x1f;
          FUN_00691e6c(&local_f0,param_5,uVar8 >> 0x11 & 1);
          uVar6 = (uint)(byte)local_d8;
          puVar1 = (uint *)((ulong)&local_f0 | 1);
          if (((ulong)local_f0 & 1) != 0) {
            puVar1 = local_e0;
          }
          if ((byte)local_d8 != 0) {
            uVar6 = 0;
            iVar9 = 0;
            if (((ulong)local_f0 & 1) != 0) {
              do {
                if ((uint *)((long)local_e0 + (long)local_e8) == puVar1) {
                  uVar8 = (uint)(char)((byte *)((long)local_e0 + -1))[(long)local_e8];
                }
                else {
                  uVar8 = (uint)(byte)*puVar1;
                  if (0x7d < uVar8 - 1) goto LAB_00694730;
                  puVar1 = (uint *)((long)puVar1 + 1);
                }
                iVar9 = uVar8 + iVar9;
                if ((int)local_74 <= iVar9) goto LAB_00694730;
                uVar6 = uVar6 + 1;
              } while( true );
            }
            uVar14 = (ulong)local_f0 >> 1 & 0x7f;
            do {
              if ((uint *)((long)&local_f0 + uVar14 + 1) == puVar1) {
                uVar8 = (uint)*(char *)((long)&local_f0 + uVar14);
              }
              else {
                uVar8 = (uint)(byte)*puVar1;
                if (0x7d < uVar8 - 1) break;
                puVar1 = (uint *)((long)puVar1 + 1);
              }
              iVar9 = uVar8 + iVar9;
              if ((int)local_74 <= iVar9) break;
              uVar6 = uVar6 + 1;
            } while( true );
          }
LAB_00694730:
          uVar8 = 1;
          if (0 < (int)uVar12) {
            uVar8 = uVar12 + 1;
          }
          uVar16 = uVar8 + uVar16 + (ulong)uVar6;
          uVar14 = 0;
          if (uVar16 <= *param_3) {
            uVar14 = *param_3 - uVar16;
          }
          uVar16 = uVar14 >> ((long)(char)(&DAT_00417778)
                                          [(ulong)*(ushort *)((long)param_3 + 9) & 0xf] & 0x3fU);
          if (uVar16 != 0) {
                    /* try { // try from 0069476c to 00694803 has its CatchHandler @ 00694880 */
            param_1 = (undefined8 *)FUN_00692220(param_1,uVar16,(long)param_3 + 0xb);
          }
          uVar17 = (ulong)local_7c;
          if (local_7c != 0) {
            lVar13 = param_1[2];
            uVar5 = lVar13 + 1;
            if ((ulong)param_1[3] < uVar5) {
              (**(code **)*param_1)(param_1);
              lVar13 = param_1[2];
              uVar5 = lVar13 + 1;
            }
            uVar11 = (&DAT_004177dd)[uVar17];
            param_1[2] = uVar5;
            *(undefined1 *)(param_1[1] + lVar13) = uVar11;
          }
          puVar4 = (undefined8 *)
                   FUN_00694fa8(param_1,local_70,local_74,iVar10,(char)local_80,&local_f0);
          if (0 < (int)uVar12) {
            do {
              lVar13 = puVar4[2];
              uVar17 = lVar13 + 1;
              if ((ulong)puVar4[3] < uVar17) {
                    /* try { // try from 00694874 to 0069487b has its CatchHandler @ 00694898 */
                (**(code **)*puVar4)(puVar4);
                lVar13 = puVar4[2];
                uVar17 = lVar13 + 1;
              }
              uVar12 = uVar12 - 1;
              puVar4[2] = uVar17;
              *(undefined1 *)(puVar4[1] + lVar13) = local_78[0];
            } while (uVar12 != 0);
          }
          if (uVar14 - uVar16 != 0) {
            puVar4 = (undefined8 *)FUN_00692220(puVar4,uVar14 - uVar16,(long)param_3 + 0xb);
          }
          local_98 = local_e0;
          if (((ulong)local_f0 & 1) == 0) {
            return puVar4;
          }
          goto LAB_00694814;
        }
        local_a8._0_4_ = -iVar10;
        if (((uVar12 == 0) && (-1 < (int)uVar15)) &&
           ((int)(uVar15 + iVar10) < 0 != SBORROW4(uVar15,local_a8._0_4_))) {
          local_a8._0_4_ = uVar15;
        }
        local_f0 = &local_7c;
        local_e8 = (undefined1 **)local_78;
        local_e0 = (uint *)&local_84;
        local_d8 = (char *)&local_80;
        local_d0 = local_a8;
        ppuStack_c8 = &local_70;
        bVar3 = ((ulong)param_4 & 0x10000000000000) != 0;
        local_c0 = &local_74;
        local_84 = CONCAT31(local_84._1_3_,(local_a8._0_4_ != 0 || uVar12 != 0) || bVar3);
        iVar10 = 1;
        if ((local_a8._0_4_ != 0 || uVar12 != 0) || bVar3) {
          iVar10 = 2;
        }
        uVar16 = (uint)(iVar10 + local_a8._0_4_) + uVar16;
        uVar14 = 0;
        if (uVar16 <= *param_3) {
          uVar14 = *param_3 - uVar16;
        }
        uVar16 = uVar14 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf]
                           & 0x3fU);
        lVar13 = uVar14 - uVar16;
        if (uVar16 != 0) {
          param_1 = (undefined8 *)FUN_00692220(param_1,uVar16,(long)param_3 + 0xb);
        }
        puVar4 = (undefined8 *)FUN_006950dc(&local_f0,param_1);
        goto joined_r0x00694438;
      }
      lVar13 = uVar6 + uVar16;
      local_84 = uVar15 - iVar10;
      if ((uVar8 >> 0x14 & 1) != 0) {
        if ((local_84 < 1) && ((uVar8 & 0xff) != 2)) {
          local_84 = 1;
        }
        else if (local_84 < 1) goto LAB_00694474;
        lVar13 = lVar13 + (ulong)(local_84 + 1);
      }
LAB_00694474:
      FUN_00691e6c(local_a8,param_5,uVar8 >> 0x11 & 1);
      uVar6 = (uint)local_90;
      puVar1 = (uint *)((ulong)local_a8 | 1);
      if ((local_a8._0_4_ & 1) != 0) {
        puVar1 = local_98;
      }
      if (local_90 != 0) {
        uVar6 = 0;
        iVar10 = 0;
        if ((local_a8._0_4_ & 1) != 0) {
          do {
            if ((uint *)((long)local_98 + local_a0) == puVar1) {
              uVar12 = (uint)(char)*(byte *)((long)local_98 + local_a0 + -1);
            }
            else {
              uVar12 = (uint)(byte)*puVar1;
              if (0x7d < uVar12 - 1) goto LAB_00694568;
              puVar1 = (uint *)((long)puVar1 + 1);
            }
            iVar10 = uVar12 + iVar10;
            if ((int)local_74 <= iVar10) goto LAB_00694568;
            uVar6 = uVar6 + 1;
          } while( true );
        }
        do {
          if ((uint *)(local_a8 + (ulong)(local_a8[0] >> 1) + 1) == puVar1) {
            uVar12 = (uint)(char)local_a8[local_a8[0] >> 1];
          }
          else {
            uVar12 = (uint)(byte)*puVar1;
            if (0x7d < uVar12 - 1) break;
            puVar1 = (uint *)((long)puVar1 + 1);
          }
          iVar10 = uVar12 + iVar10;
          if ((int)local_74 <= iVar10) break;
          uVar6 = uVar6 + 1;
        } while( true );
      }
LAB_00694568:
      local_f0 = &local_7c;
      local_e8 = &local_70;
      local_e0 = &local_74;
      ppuStack_c8 = &local_68;
      local_c0 = &local_80;
      piStack_b8 = &local_84;
      local_b0 = local_78;
      uVar16 = 0;
      if (lVar13 + (ulong)uVar6 <= (ulong)*param_3) {
        uVar16 = (ulong)*param_3 - (lVar13 + (ulong)uVar6);
      }
      uVar14 = uVar16 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf] &
                         0x3fU);
      local_d8 = (char *)param_2;
      local_d0 = local_a8;
      if (uVar14 != 0) {
                    /* try { // try from 006945c4 to 006945fb has its CatchHandler @ 00694884 */
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar14,(long)param_3 + 0xb);
      }
      puVar4 = (undefined8 *)FUN_00694bb4(&local_f0,param_1);
      if (uVar16 - uVar14 != 0) {
        puVar4 = (undefined8 *)FUN_00692220(puVar4,uVar16 - uVar14,(long)param_3 + 0xb);
      }
      if ((local_a8[0] & 1) == 0) {
        return puVar4;
      }
LAB_00694814:
      free(local_98);
      return puVar4;
    }
    if (iVar10 + 3 < 0 == SCARRY4(iVar10,3)) {
      uVar7 = uVar15;
      if ((int)uVar15 < 1) {
        uVar7 = 0x10;
      }
      if (iVar10 <= (int)uVar7) goto LAB_0069427c;
    }
  }
  if ((uVar8 >> 0x14 & 1) == 0) {
    if (uVar12 == 1) {
      uVar6 = 0;
      local_80._0_1_ = '\0';
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = uVar15 - uVar12 & ((int)(uVar15 - uVar12) >> 0x1f ^ 0xffffffffU);
    uVar16 = uVar6 + uVar16;
  }
  iVar9 = iVar10 + -1;
  if (iVar10 < 1) {
    iVar9 = 1 - iVar10;
  }
  uVar11 = 0x65;
  if (((ulong)param_4 & 0x1000000000000) != 0) {
    uVar11 = 0x45;
  }
  local_f0 = (uint *)(CONCAT44(local_f0._4_4_,uVar8 >> 8) & 0xffffffff000000ff);
  local_e0._0_5_ = CONCAT14((char)local_80,uVar12);
  local_d8._6_2_ = SUB82(puVar4,6);
  local_d8._0_6_ = CONCAT15(uVar11,CONCAT14(0x30,uVar6));
  local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,iVar10 + -1);
  uVar6 = *param_3;
  local_e8 = (undefined1 **)puVar18;
  if ((int)uVar6 < 1) {
    puVar4 = (undefined8 *)FUN_006948b4(&local_f0,param_1);
    return puVar4;
  }
  lVar13 = 2;
  if ((char)local_80 != '\0') {
    lVar13 = 3;
  }
  lVar2 = 3;
  if (999 < iVar9) {
    lVar2 = 4;
  }
  if (iVar9 < 100) {
    lVar2 = 2;
  }
  uVar16 = uVar16 + lVar2 + lVar13;
  uVar14 = 0;
  if (uVar16 <= uVar6) {
    uVar14 = uVar6 - uVar16;
  }
  uVar16 = uVar14 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf] &
                     0x3fU);
  lVar13 = uVar14 - uVar16;
  if (uVar16 != 0) {
    param_1 = (undefined8 *)FUN_00692220(param_1,uVar16,(long)param_3 + 0xb);
  }
  puVar4 = (undefined8 *)FUN_006948b4(&local_f0,param_1);
joined_r0x00694438:
  if (lVar13 != 0) {
    puVar4 = (undefined8 *)FUN_00692220(puVar4,lVar13,(long)param_3 + 0xb);
  }
  return puVar4;
}


// ==== 006948b4  FUN_006948b4  size=340

void FUN_006948b4(uint *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*param_1 != 0) {
    lVar7 = param_2[2];
    uVar1 = (&DAT_004177dd)[*param_1];
    uVar6 = lVar7 + 1;
    if ((ulong)param_2[3] < uVar6) {
      (**(code **)*param_2)(param_2);
      lVar7 = param_2[2];
      uVar6 = lVar7 + 1;
    }
    param_2[2] = uVar6;
    *(undefined1 *)(param_2[1] + lVar7) = uVar1;
  }
  uVar4 = FUN_00694a08(auStack_50,*(undefined8 *)(param_1 + 2),param_1[4],1,(char)param_1[5]);
  puVar5 = (undefined8 *)FUN_00690580(auStack_50,uVar4,param_2);
  uVar8 = param_1[6];
  if (0 < (int)uVar8) {
    do {
      lVar7 = puVar5[2];
      uVar6 = lVar7 + 1;
      if ((ulong)puVar5[3] < uVar6) {
        (**(code **)*puVar5)(puVar5);
        lVar7 = puVar5[2];
        uVar6 = lVar7 + 1;
      }
      uVar3 = param_1[7];
      uVar8 = uVar8 - 1;
      puVar5[2] = uVar6;
      *(char *)(puVar5[1] + lVar7) = (char)uVar3;
    } while (uVar8 != 0);
  }
  lVar7 = puVar5[2];
  uVar1 = *(undefined1 *)((long)param_1 + 0x1d);
  uVar6 = lVar7 + 1;
  if ((ulong)puVar5[3] < uVar6) {
    (**(code **)*puVar5)(puVar5);
    lVar7 = puVar5[2];
    uVar6 = lVar7 + 1;
  }
  puVar5[2] = uVar6;
  *(undefined1 *)(puVar5[1] + lVar7) = uVar1;
  FUN_00693724(param_1[8],puVar5);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00694a08  FUN_00694a08  size=428

void FUN_00694a08(long param_1,ulong param_2,int param_3,int param_4,char param_5)

{
  uint uVar1;
  undefined2 *puVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  
  if (param_5 != '\0') {
    uVar1 = param_3 - param_4;
    puVar2 = (undefined2 *)(param_1 + param_3 + 1);
    if (1 < (int)uVar1) {
      iVar6 = (uVar1 >> 1) + 1;
      uVar5 = param_2;
      do {
        param_2 = uVar5 / 100;
        iVar6 = iVar6 + -1;
        puVar2 = puVar2 + -1;
        *puVar2 = *(undefined2 *)(&DAT_003b39f9 + (uVar5 % 100) * 2);
        uVar5 = param_2;
      } while (1 < iVar6);
    }
    if ((uVar1 & 1) == 0) {
      pcVar3 = (char *)((long)puVar2 + -1);
      *pcVar3 = param_5;
    }
    else {
      *(byte *)((long)puVar2 + -1) = (char)param_2 + (char)(param_2 / 10) * -10 | 0x30;
      pcVar3 = (char *)(puVar2 + -1);
      *pcVar3 = param_5;
      param_2 = param_2 / 10;
    }
    uVar5 = param_2;
    if (99 < param_2) {
      do {
        uVar5 = param_2 / 100;
        uVar4 = param_2 >> 4;
        pcVar3 = pcVar3 + -2;
        *(undefined2 *)pcVar3 = *(undefined2 *)(&DAT_003b39f9 + (param_2 % 100) * 2);
        param_2 = uVar5;
      } while (0x270 < uVar4);
    }
    if (uVar5 < 10) {
      pcVar3[-1] = (char)uVar5 + '0';
      return;
    }
    *(undefined2 *)(pcVar3 + -2) = *(undefined2 *)(&DAT_003b39f9 + uVar5 * 2);
    return;
  }
  puVar2 = (undefined2 *)(param_1 + param_3);
  if (param_2 < 100) {
    if (9 < param_2) goto LAB_00694ba0;
  }
  else {
    do {
      uVar5 = param_2 / 100;
      uVar4 = param_2 >> 4;
      puVar2 = puVar2 + -1;
      *puVar2 = *(undefined2 *)(&DAT_003b39f9 + (param_2 % 100) * 2);
      param_2 = uVar5;
    } while (0x270 < uVar4);
    if (9 < uVar5) {
LAB_00694ba0:
      puVar2[-1] = *(undefined2 *)(&DAT_003b39f9 + param_2 * 2);
      return;
    }
  }
  *(char *)((long)puVar2 + -1) = (char)param_2 + '0';
  return;
}


// ==== 00694bb4  FUN_00694bb4  size=304

undefined8 * FUN_00694bb4(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined1 *puVar6;
  
  if (*(uint *)*param_1 != 0) {
    lVar4 = param_2[2];
    uVar1 = (&DAT_004177dd)[*(uint *)*param_1];
    uVar3 = lVar4 + 1;
    if ((ulong)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar3 = lVar4 + 1;
    }
    param_2[2] = uVar3;
    *(undefined1 *)(param_2[1] + lVar4) = uVar1;
  }
  puVar2 = (undefined8 *)
           FUN_00694ce4(param_2,*(undefined8 *)param_1[1],*(undefined4 *)param_1[2],
                        *(undefined4 *)(param_1[3] + 8),param_1[4]);
  if ((*(byte *)(param_1[5] + 6) >> 4 & 1) != 0) {
    lVar4 = puVar2[2];
    puVar6 = (undefined1 *)param_1[6];
    uVar3 = lVar4 + 1;
    if ((ulong)puVar2[3] < uVar3) {
      (**(code **)*puVar2)(puVar2);
      lVar4 = puVar2[2];
      uVar3 = lVar4 + 1;
    }
    uVar1 = *puVar6;
    puVar2[2] = uVar3;
    *(undefined1 *)(puVar2[1] + lVar4) = uVar1;
    iVar5 = *(int *)param_1[7];
    if (0 < iVar5) {
      puVar6 = (undefined1 *)param_1[8];
      do {
        lVar4 = puVar2[2];
        uVar3 = lVar4 + 1;
        if ((ulong)puVar2[3] < uVar3) {
          (**(code **)*puVar2)(puVar2);
          lVar4 = puVar2[2];
          uVar3 = lVar4 + 1;
        }
        uVar1 = *puVar6;
        iVar5 = iVar5 + -1;
        puVar2[2] = uVar3;
        *(undefined1 *)(puVar2[1] + lVar4) = uVar1;
      } while (iVar5 != 0);
    }
  }
  return puVar2;
}


// ==== 00694ce4  FUN_00694ce4  size=668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00694ce4(undefined8 param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  undefined2 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined2 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *local_288;
  undefined1 *local_280;
  ulong local_278;
  ulong uStack_270;
  undefined1 auStack_268 [508];
  undefined2 auStack_6c [10];
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_5 + 0x18) == '\0') {
    puVar1 = (undefined2 *)((long)auStack_6c + (long)param_3);
    puVar6 = puVar1;
    if (param_2 < 100) {
      if (param_2 < 10) goto LAB_00694e0c;
LAB_00694ed8:
      puVar6[-1] = *(undefined2 *)(&DAT_003b39f9 + param_2 * 2);
    }
    else {
      do {
        uVar7 = param_2 / 100;
        uVar8 = param_2 >> 4;
        puVar6 = puVar6 + -1;
        *puVar6 = *(undefined2 *)(&DAT_003b39f9 + (param_2 % 100) * 2);
        param_2 = uVar7;
      } while (0x270 < uVar8);
      if (9 < uVar7) goto LAB_00694ed8;
LAB_00694e0c:
      *(char *)((long)puVar6 + -1) = (char)param_2 + '0';
    }
    puVar4 = (undefined8 *)FUN_00690580(auStack_6c,puVar1,param_1);
    if (0 < param_4) {
      do {
        lVar5 = puVar4[2];
        uVar7 = lVar5 + 1;
        if ((ulong)puVar4[3] < uVar7) {
          (**(code **)*puVar4)(puVar4);
          lVar5 = puVar4[2];
          uVar7 = lVar5 + 1;
        }
        param_4 = param_4 + -1;
        puVar4[2] = uVar7;
        *(undefined1 *)(puVar4[1] + lVar5) = 0x30;
      } while (param_4 != 0);
    }
    goto LAB_00694f4c;
  }
  local_288 = (undefined8 *)(PTR_DAT_01997380 + 0x10);
  puVar1 = (undefined2 *)((long)auStack_6c + (long)param_3);
  uStack_270 = _UNK_00416128;
  local_278 = _DAT_00416120;
  puVar6 = puVar1;
  if (param_2 < 100) {
    if (param_2 < 10) goto LAB_00694da0;
LAB_00694e28:
    puVar6[-1] = *(undefined2 *)(&DAT_003b39f9 + param_2 * 2);
  }
  else {
    do {
      uVar7 = param_2 / 100;
      uVar8 = param_2 >> 4;
      puVar6 = puVar6 + -1;
      *puVar6 = *(undefined2 *)(&DAT_003b39f9 + (param_2 % 100) * 2);
      param_2 = uVar7;
    } while (0x270 < uVar8);
    if (9 < uVar7) goto LAB_00694e28;
LAB_00694da0:
    *(char *)((long)puVar6 + -1) = (char)param_2 + '0';
  }
                    /* try { // try from 00694e38 to 00694e47 has its CatchHandler @ 00694f80 */
  local_280 = auStack_268;
  FUN_00690580(auStack_6c,puVar1,&local_288);
  if (0 < param_4) {
    do {
      uVar7 = local_278 + 1;
      if (uStack_270 < uVar7) {
                    /* try { // try from 00694e8c to 00694e93 has its CatchHandler @ 00694f84 */
        (*(code *)*local_288)(&local_288);
        uVar7 = local_278 + 1;
      }
      param_4 = param_4 + -1;
      local_280[local_278] = 0x30;
      local_278 = uVar7;
    } while (param_4 != 0);
  }
                    /* try { // try from 00694e9c to 00694ea7 has its CatchHandler @ 00694f80 */
  puVar4 = (undefined8 *)FUN_00692418(param_5,param_1,local_280,local_278);
  local_288 = (undefined8 *)(puVar3 + 0x10);
  if (local_280 != auStack_268) {
    free(local_280);
  }
LAB_00694f4c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}


// ==== 00694fa8  FUN_00694fa8  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00694fa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5
            ,long param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *local_288;
  undefined1 *local_280;
  long local_278;
  undefined8 uStack_270;
  undefined1 auStack_268 [504];
  undefined1 auStack_70 [24];
  long local_58;
  
  puVar2 = PTR_DAT_01997380;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_6 + 0x18) == '\0') {
    uVar3 = FUN_00694a08(auStack_70,param_2,param_3,param_4);
    uVar3 = FUN_00690580(auStack_70,uVar3,param_1);
  }
  else {
    local_288 = PTR_DAT_01997380 + 0x10;
    uStack_270 = _UNK_00416128;
    local_278 = _DAT_00416120;
                    /* try { // try from 00695004 to 00695047 has its CatchHandler @ 006950bc */
    local_280 = auStack_268;
    uVar3 = FUN_00694a08(auStack_70,param_2,param_3,param_4);
    FUN_00690580(auStack_70,uVar3,&local_288);
    FUN_00692418(param_6,param_1,local_280,param_4);
    uVar3 = FUN_00690580(local_280 + param_4,local_280 + local_278,param_1);
    local_288 = puVar2 + 0x10;
    if (local_280 != auStack_268) {
      free(local_280);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006950dc  FUN_006950dc  size=540

undefined8 * FUN_006950dc(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  undefined2 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined2 auStack_4c [10];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (*(uint *)*param_1 != 0) {
    lVar4 = param_2[2];
    uVar2 = (&DAT_004177dd)[*(uint *)*param_1];
    uVar6 = lVar4 + 1;
    if ((ulong)param_2[3] < uVar6) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar6 = lVar4 + 1;
    }
    param_2[2] = uVar6;
    *(undefined1 *)(param_2[1] + lVar4) = uVar2;
  }
  lVar4 = param_2[2];
  puVar10 = (undefined1 *)param_1[1];
  uVar6 = lVar4 + 1;
  if ((ulong)param_2[3] < uVar6) {
    (**(code **)*param_2)(param_2);
    lVar4 = param_2[2];
    uVar6 = lVar4 + 1;
  }
  uVar2 = *puVar10;
  param_2[2] = uVar6;
  *(undefined1 *)(param_2[1] + lVar4) = uVar2;
  if (*(char *)param_1[2] == '\0') goto LAB_006952cc;
  lVar4 = param_2[2];
  puVar10 = (undefined1 *)param_1[3];
  uVar6 = lVar4 + 1;
  if ((ulong)param_2[3] < uVar6) {
    (**(code **)*param_2)(param_2);
    lVar4 = param_2[2];
    uVar6 = lVar4 + 1;
  }
  uVar2 = *puVar10;
  param_2[2] = uVar6;
  *(undefined1 *)(param_2[1] + lVar4) = uVar2;
  iVar9 = *(int *)param_1[4];
  if (0 < iVar9) {
    puVar10 = (undefined1 *)param_1[1];
    do {
      lVar4 = param_2[2];
      uVar6 = lVar4 + 1;
      if ((ulong)param_2[3] < uVar6) {
        (**(code **)*param_2)(param_2);
        lVar4 = param_2[2];
        uVar6 = lVar4 + 1;
      }
      uVar2 = *puVar10;
      iVar9 = iVar9 + -1;
      param_2[2] = uVar6;
      *(undefined1 *)(param_2[1] + lVar4) = uVar2;
    } while (iVar9 != 0);
  }
  uVar6 = *(ulong *)param_1[5];
  puVar1 = (undefined2 *)((long)auStack_4c + (long)*(int *)param_1[6]);
  puVar5 = puVar1;
  if (uVar6 < 100) {
    if (uVar6 < 10) goto LAB_00695298;
LAB_006952b4:
    puVar5[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar6 * 2);
  }
  else {
    do {
      uVar8 = uVar6 / 100;
      uVar7 = uVar6 >> 4;
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_003b39f9 + (uVar6 % 100) * 2);
      uVar6 = uVar8;
    } while (0x270 < uVar7);
    if (9 < uVar8) goto LAB_006952b4;
LAB_00695298:
    *(char *)((long)puVar5 + -1) = (char)uVar6 + '0';
  }
  param_2 = (undefined8 *)FUN_00690580(auStack_4c,puVar1,param_2);
LAB_006952cc:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 006952f8  FUN_006952f8  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_006952f8(undefined1 param_1 [16],undefined8 *param_2,undefined *param_3,undefined1 *param_4,
            undefined8 param_5)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 uVar4;
  long lVar5;
  uint uVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  char *local_278;
  undefined *local_270;
  undefined8 local_268;
  char *local_260;
  undefined8 uStack_258;
  undefined1 local_250 [504];
  long local_58;
  
  uVar19 = param_1._0_8_;
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  local_290 = param_3;
  local_288 = param_4;
  uVar13 = FUN_00695670(&local_290,&local_270);
  uVar14 = _DAT_004148d0;
  uVar17 = (uint)(uVar13 >> 0x20) & 0xffff00ff;
  uVar16 = (uint)local_288._1_2_;
  if (param_1._8_8_ < 0) {
    uVar17 = uVar17 | 0x100;
  }
  else {
    uVar6 = uVar16 & 0x70;
    uVar1 = 0;
    if (uVar6 != 0x10) {
      uVar1 = uVar6 << 4;
    }
    uVar17 = uVar17 | uVar1;
  }
  uVar18 = (ulong)uVar17;
  iVar10 = FUN_01928bfc();
  iVar11 = FUN_01928dc4(uVar19,uVar14);
  puVar8 = local_288;
  if (iVar11 == 0 && iVar10 != 0) {
    if (((uVar16 & 0xf) == 4) && ((uVar17 & 0xff00) != 0)) {
      lVar15 = param_2[2];
      uVar4 = (&DAT_004177dd)[(ulong)(uVar17 >> 8) & 0xff];
      uVar18 = lVar15 + 1;
      if ((ulong)param_2[3] < uVar18) {
        (**(code **)*param_2)(param_2);
        lVar15 = param_2[2];
        uVar18 = lVar15 + 1;
      }
      param_2[2] = uVar18;
      uVar18 = (ulong)(uVar17 & 0xffff00ff);
      *(undefined1 *)(param_2[1] + lVar15) = uVar4;
      if ((int)local_290 != 0) {
        local_290 = (undefined *)CONCAT44(local_290._4_4_,(int)local_290 + -1);
      }
    }
    puVar7 = PTR_DAT_01997380;
    uVar17 = (uint)uVar18;
    local_270 = PTR_DAT_01997380 + 0x10;
    uStack_258 = _UNK_00416128;
    local_260 = _DAT_00416120;
    iVar10 = local_290._4_4_;
    local_268 = local_250;
    if ((uVar17 & 0xff) == 3) {
      if ((uVar18 & 0xff00) != 0) {
        local_250[0] = (&DAT_004177dd)[uVar18 >> 8 & 0xff];
        local_260 = (char *)0x1;
      }
                    /* try { // try from 006954a0 to 006954c7 has its CatchHandler @ 0069564c */
      FUN_01881b34(uVar19,local_290._4_4_,uVar13 & 0xffffffff | uVar18 << 0x20,&local_270);
      local_280 = local_268;
      local_278 = local_260;
      uVar14 = FUN_00695744(param_2,&local_290,local_260,local_260,&local_280);
    }
    else {
      if ((long)local_290 < 0) goto LAB_00695590;
      do {
        if ((uVar17 & 0xff) != 1) goto LAB_006955ac;
        if (iVar10 != 0x7fffffff) goto LAB_006955a8;
                    /* try { // try from 00695584 to 0069558f has its CatchHandler @ 00695640 */
        uVar19 = FUN_01880850(uVar19,"number is too big");
LAB_00695590:
      } while ((char)local_288 == '\0');
      iVar10 = 6;
      if ((uVar17 & 0xff) == 1) {
LAB_006955a8:
        iVar10 = iVar10 + 1;
      }
LAB_006955ac:
                    /* try { // try from 006955b4 to 006955c3 has its CatchHandler @ 00695648 */
      uVar12 = FUN_0188367c(iVar10,uVar13 & 0xffffffff | (ulong)(uVar17 | 0x80000) << 0x20,
                            &local_270);
      local_280 = local_268;
      local_278 = (char *)CONCAT44(uVar12,(int)local_260);
                    /* try { // try from 006955dc to 006955ef has its CatchHandler @ 00695644 */
      uVar14 = FUN_00695938(param_2,&local_280,&local_290,CONCAT44(uVar17,iVar10) | 0x8000000000000,
                            param_5);
    }
    local_270 = puVar7 + 0x10;
    if (local_268 != local_250) {
      free(local_268);
    }
  }
  else {
    bVar9 = (uVar17 & 0x10000) != 0;
    pcVar2 = "inf";
    if (bVar9) {
      pcVar2 = "INF";
    }
    local_270 = local_290;
    local_268 = local_288;
    pcVar3 = "nan";
    if (bVar9) {
      pcVar3 = "NAN";
    }
    iVar10 = FUN_01928bfc(uVar19,uVar14);
    local_278 = pcVar2;
    if (iVar10 != 0) {
      local_278 = pcVar3;
    }
    if (((ulong)puVar8 & 0xff000000ff000000) == 0x100000030000000) {
      local_268._0_4_ = CONCAT13(0x20,(undefined3)local_268);
    }
    uVar14 = 3;
    if ((uVar17 >> 8 & 0xff) != 0) {
      uVar14 = 4;
    }
    local_280 = (undefined1 *)(CONCAT44(local_280._4_4_,uVar17 >> 8) & 0xffffffff000000ff);
    uVar14 = FUN_00692c78(param_2,&local_270,uVar14,uVar14,&local_280);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return uVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00695670  FUN_00695670  size=212

long FUN_00695670(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*(byte *)(param_1 + 8) < 0xf) {
    uVar1 = *(ushort *)(param_1 + 9) >> 7 & 1;
    uVar2 = (*(ushort *)(param_1 + 9) >> 8 & 1) << 0x11 | uVar1 << 0x14;
    switch(*(byte *)(param_1 + 8)) {
    case 8:
      uVar2 = uVar2 | 0x10000;
    case 7:
      uVar2 = uVar2 | 3;
    case 0:
      return (ulong)uVar2 << 0x20;
    case 10:
      uVar2 = uVar2 | 0x10000;
    case 9:
      return (ulong)(uVar2 & 0xfff00 | (*(int *)(param_1 + 4) != 0 | uVar1) << 0x14 | 1) << 0x20;
    case 0xc:
      uVar2 = uVar2 | 0x10000;
    case 0xb:
      return (ulong)(uVar2 & 0xfff00 | (*(int *)(param_1 + 4) != 0 | uVar1) << 0x14 | 2) << 0x20;
    case 0xe:
      uVar2 = uVar2 | 0x10000;
    case 0xd:
      return (ulong)uVar2 << 0x20;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_018809c0(param_2,"invalid type specifier");
}


// ==== 00695744  FUN_00695744  size=500

/* WARNING: Type propagation algorithm not settling */

void FUN_00695744(undefined8 *param_1,uint *param_2,undefined8 param_3,ulong param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar1 = 0;
  if (param_4 <= *param_2) {
    uVar1 = *param_2 - param_4;
  }
  uVar14 = uVar1 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_2 + 9) & 0xf] &
                    0x3fU);
  if (uVar14 != 0) {
    param_1 = (undefined8 *)FUN_00692220(param_1,uVar14,(long)param_2 + 0xb);
  }
  lVar5 = param_5[1];
  if (lVar5 != 0) {
    puVar15 = (undefined1 *)*param_5;
    lVar7 = param_1[2];
    puVar16 = puVar15;
    do {
      puVar6 = (undefined1 *)param_1[3];
      puVar17 = puVar15 + lVar5 + -(long)puVar16;
      if (puVar6 < puVar17 + lVar7) {
        (**(code **)*param_1)(param_1);
        lVar7 = param_1[2];
        puVar6 = (undefined1 *)param_1[3];
      }
      puVar6 = puVar6 + -lVar7;
      puVar2 = puVar6;
      if (puVar17 <= puVar6) {
        puVar2 = puVar17;
      }
      if (puVar2 != (undefined1 *)0x0) {
        lVar9 = param_1[1];
        puVar17 = (undefined1 *)(lVar7 + lVar9);
        puVar12 = puVar16;
        puVar11 = puVar2;
        if ((puVar2 < (undefined1 *)0x8) ||
           ((puVar17 < puVar16 + (long)puVar2 && (puVar16 < puVar2 + lVar7 + lVar9)))) {
LAB_006958ec:
          do {
            puVar11 = puVar11 + -1;
            *puVar17 = *puVar12;
            puVar17 = puVar17 + 1;
            puVar12 = puVar12 + 1;
          } while (puVar11 != (undefined1 *)0x0);
        }
        else if (puVar2 < (undefined1 *)0x20) {
          puVar12 = (undefined1 *)0x0;
LAB_00695898:
          puVar3 = puVar15 + (lVar5 - (long)puVar16);
          if (puVar6 <= puVar15 + (lVar5 - (long)puVar16)) {
            puVar3 = puVar6;
          }
          puVar6 = (undefined1 *)((ulong)puVar3 & 0xfffffffffffffff8);
          puVar17 = puVar17 + (long)puVar6;
          lVar13 = (long)puVar12 - (long)puVar6;
          puVar8 = (undefined8 *)(puVar16 + (long)puVar12);
          puVar10 = (undefined8 *)(puVar12 + lVar7 + lVar9);
          do {
            lVar13 = lVar13 + 8;
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar13 != 0);
          puVar12 = puVar16 + (long)puVar6;
          puVar11 = puVar2 + -(long)puVar6;
          if (puVar3 != puVar6) goto LAB_006958ec;
        }
        else {
          puVar12 = (undefined1 *)((ulong)puVar2 & 0xffffffffffffffe0);
          puVar8 = (undefined8 *)(lVar7 + lVar9 + 0x10);
          puVar10 = (undefined8 *)(puVar16 + 0x10);
          puVar11 = puVar12;
          do {
            puVar4 = puVar10 + -1;
            uVar18 = puVar10[-2];
            uVar20 = puVar10[1];
            uVar19 = *puVar10;
            puVar11 = puVar11 + -0x20;
            puVar10 = puVar10 + 4;
            puVar8[-1] = *puVar4;
            puVar8[-2] = uVar18;
            puVar8[1] = uVar20;
            *puVar8 = uVar19;
            puVar8 = puVar8 + 4;
          } while (puVar11 != (undefined1 *)0x0);
          if (puVar2 != puVar12) {
            if (((ulong)puVar2 & 0x18) == 0) {
              puVar17 = puVar17 + (long)puVar12;
              puVar12 = puVar16 + (long)puVar12;
              puVar11 = (undefined1 *)((ulong)puVar2 & 0x1f);
              goto LAB_006958ec;
            }
            goto LAB_00695898;
          }
        }
        lVar7 = param_1[2];
      }
      puVar16 = puVar16 + (long)puVar2;
      lVar7 = lVar7 + (long)puVar2;
      param_1[2] = lVar7;
    } while (puVar16 != puVar15 + lVar5);
  }
  if (uVar1 - uVar14 == 0) {
    return;
  }
  FUN_00692220(param_1,uVar1 - uVar14,(long)param_2 + 0xb);
  return;
}


// ==== 00695938  FUN_00695938  size=1740

/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_00695938(undefined8 *param_1,long *param_2,uint *param_3,undefined1 *param_4,undefined8 param_5)

{
  uint *puVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 *puVar19;
  undefined8 local_f0;
  undefined1 **local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 *local_d0;
  undefined1 **ppuStack_c8;
  uint *local_c0;
  int *piStack_b8;
  undefined1 *local_b0;
  undefined1 local_a8 [8];
  long local_a0;
  uint *local_98;
  byte local_90;
  int local_84;
  uint local_80;
  uint local_7c;
  undefined1 local_78 [4];
  uint local_74;
  undefined1 *local_70;
  undefined1 *puStack_68;
  
  puVar19 = (undefined1 *)*param_2;
  uVar9 = (uint)((ulong)param_4 >> 0x20);
  local_7c = uVar9 >> 8 & 0xff;
  uVar13 = *(uint *)(param_2 + 1);
  uVar7 = uVar13;
  if (((ulong)param_4 >> 0x28 & 0xff) != 0) {
    uVar7 = uVar13 + 1;
  }
  uVar17 = (ulong)uVar7;
  local_78[0] = 0x30;
  local_74 = uVar13;
  local_70 = puVar19;
  puStack_68 = param_4;
  if ((uVar9 >> 0x11 & 1) == 0) {
    local_80._0_1_ = '.';
  }
  else {
    local_80._0_1_ = FUN_01881738(param_5);
  }
  plVar4 = local_d8;
  uVar7 = *(uint *)((long)param_2 + 0xc);
  iVar11 = uVar13 + uVar7;
  uVar16 = (uint)param_4;
  if ((uVar9 & 0xff) != 1) {
    if (((ulong)param_4 & 0xff00000000) != 0) {
LAB_00695a00:
      if ((int)uVar7 < 0) {
        if (0 < iVar11) {
          uVar13 = uVar16 - uVar13 & (int)(uVar9 << 0xb) >> 0x1f;
          FUN_00691e6c(&local_f0,param_5,uVar9 >> 0x11 & 1);
          uVar7 = (uint)(byte)local_d8;
          puVar1 = (uint *)((ulong)&local_f0 | 1);
          if (((ulong)local_f0 & 1) != 0) {
            puVar1 = local_e0;
          }
          if ((byte)local_d8 != 0) {
            uVar7 = 0;
            iVar10 = 0;
            if (((ulong)local_f0 & 1) != 0) {
              do {
                if ((uint *)((long)local_e0 + (long)local_e8) == puVar1) {
                  uVar9 = (uint)(char)((byte *)((long)local_e0 + -1))[(long)local_e8];
                }
                else {
                  uVar9 = (uint)(byte)*puVar1;
                  if (0x7d < uVar9 - 1) goto LAB_00695eb4;
                  puVar1 = (uint *)((long)puVar1 + 1);
                }
                iVar10 = uVar9 + iVar10;
                if ((int)local_74 <= iVar10) goto LAB_00695eb4;
                uVar7 = uVar7 + 1;
              } while( true );
            }
            uVar15 = (ulong)local_f0 >> 1 & 0x7f;
            do {
              if ((uint *)((long)&local_f0 + uVar15 + 1) == puVar1) {
                uVar9 = (uint)*(char *)((long)&local_f0 + uVar15);
              }
              else {
                uVar9 = (uint)(byte)*puVar1;
                if (0x7d < uVar9 - 1) break;
                puVar1 = (uint *)((long)puVar1 + 1);
              }
              iVar10 = uVar9 + iVar10;
              if ((int)local_74 <= iVar10) break;
              uVar7 = uVar7 + 1;
            } while( true );
          }
LAB_00695eb4:
          uVar9 = 1;
          if (0 < (int)uVar13) {
            uVar9 = uVar13 + 1;
          }
          uVar17 = uVar9 + uVar17 + (ulong)uVar7;
          uVar15 = 0;
          if (uVar17 <= *param_3) {
            uVar15 = *param_3 - uVar17;
          }
          uVar17 = uVar15 >> ((long)(char)(&DAT_00417778)
                                          [(ulong)*(ushort *)((long)param_3 + 9) & 0xf] & 0x3fU);
          if (uVar17 != 0) {
                    /* try { // try from 00695ef0 to 00695f87 has its CatchHandler @ 00696004 */
            param_1 = (undefined8 *)FUN_00692220(param_1,uVar17,(long)param_3 + 0xb);
          }
          uVar18 = (ulong)local_7c;
          if (local_7c != 0) {
            lVar14 = param_1[2];
            uVar6 = lVar14 + 1;
            if ((ulong)param_1[3] < uVar6) {
              (**(code **)*param_1)(param_1);
              lVar14 = param_1[2];
              uVar6 = lVar14 + 1;
            }
            uVar12 = (&DAT_004177dd)[uVar18];
            param_1[2] = uVar6;
            *(undefined1 *)(param_1[1] + lVar14) = uVar12;
          }
          puVar5 = (undefined8 *)
                   FUN_00696730(param_1,local_70,local_74,iVar11,(char)local_80,&local_f0);
          if (0 < (int)uVar13) {
            do {
              lVar14 = puVar5[2];
              uVar18 = lVar14 + 1;
              if ((ulong)puVar5[3] < uVar18) {
                    /* try { // try from 00695ff8 to 00695fff has its CatchHandler @ 0069601c */
                (**(code **)*puVar5)(puVar5);
                lVar14 = puVar5[2];
                uVar18 = lVar14 + 1;
              }
              uVar13 = uVar13 - 1;
              puVar5[2] = uVar18;
              *(undefined1 *)(puVar5[1] + lVar14) = local_78[0];
            } while (uVar13 != 0);
          }
          if (uVar15 - uVar17 != 0) {
            puVar5 = (undefined8 *)FUN_00692220(puVar5,uVar15 - uVar17,(long)param_3 + 0xb);
          }
          local_98 = local_e0;
          if (((ulong)local_f0 & 1) == 0) {
            return puVar5;
          }
          goto LAB_00695f98;
        }
        local_a8._0_4_ = -iVar11;
        if (((uVar13 == 0) && (-1 < (int)uVar16)) &&
           ((int)(uVar16 + iVar11) < 0 != SBORROW4(uVar16,local_a8._0_4_))) {
          local_a8._0_4_ = uVar16;
        }
        local_f0 = &local_7c;
        local_e8 = (undefined1 **)local_78;
        local_e0 = (uint *)&local_84;
        local_d8 = (long *)&local_80;
        local_d0 = local_a8;
        ppuStack_c8 = &local_70;
        bVar3 = ((ulong)param_4 & 0x10000000000000) != 0;
        local_c0 = &local_74;
        local_84 = CONCAT31(local_84._1_3_,(local_a8._0_4_ != 0 || uVar13 != 0) || bVar3);
        iVar11 = 1;
        if ((local_a8._0_4_ != 0 || uVar13 != 0) || bVar3) {
          iVar11 = 2;
        }
        uVar17 = (uint)(iVar11 + local_a8._0_4_) + uVar17;
        uVar15 = 0;
        if (uVar17 <= *param_3) {
          uVar15 = *param_3 - uVar17;
        }
        uVar17 = uVar15 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf]
                           & 0x3fU);
        lVar14 = uVar15 - uVar17;
        if (uVar17 != 0) {
          param_1 = (undefined8 *)FUN_00692220(param_1,uVar17,(long)param_3 + 0xb);
        }
        puVar5 = (undefined8 *)FUN_0069691c(&local_f0,param_1);
        goto joined_r0x00695bbc;
      }
      lVar14 = uVar7 + uVar17;
      local_84 = uVar16 - iVar11;
      if ((uVar9 >> 0x14 & 1) != 0) {
        if ((local_84 < 1) && ((uVar9 & 0xff) != 2)) {
          local_84 = 1;
        }
        else if (local_84 < 1) goto LAB_00695bf8;
        lVar14 = lVar14 + (ulong)(local_84 + 1);
      }
LAB_00695bf8:
      FUN_00691e6c(local_a8,param_5,uVar9 >> 0x11 & 1);
      uVar7 = (uint)local_90;
      puVar1 = (uint *)((ulong)local_a8 | 1);
      if ((local_a8._0_4_ & 1) != 0) {
        puVar1 = local_98;
      }
      if (local_90 != 0) {
        uVar7 = 0;
        iVar11 = 0;
        if ((local_a8._0_4_ & 1) != 0) {
          do {
            if ((uint *)((long)local_98 + local_a0) == puVar1) {
              uVar13 = (uint)(char)*(byte *)((long)local_98 + local_a0 + -1);
            }
            else {
              uVar13 = (uint)(byte)*puVar1;
              if (0x7d < uVar13 - 1) goto LAB_00695cec;
              puVar1 = (uint *)((long)puVar1 + 1);
            }
            iVar11 = uVar13 + iVar11;
            if ((int)local_74 <= iVar11) goto LAB_00695cec;
            uVar7 = uVar7 + 1;
          } while( true );
        }
        do {
          if ((uint *)(local_a8 + (ulong)(local_a8[0] >> 1) + 1) == puVar1) {
            uVar13 = (uint)(char)local_a8[local_a8[0] >> 1];
          }
          else {
            uVar13 = (uint)(byte)*puVar1;
            if (0x7d < uVar13 - 1) break;
            puVar1 = (uint *)((long)puVar1 + 1);
          }
          iVar11 = uVar13 + iVar11;
          if ((int)local_74 <= iVar11) break;
          uVar7 = uVar7 + 1;
        } while( true );
      }
LAB_00695cec:
      local_f0 = &local_7c;
      local_e8 = &local_70;
      local_e0 = &local_74;
      ppuStack_c8 = &puStack_68;
      local_c0 = &local_80;
      piStack_b8 = &local_84;
      local_b0 = local_78;
      uVar17 = 0;
      if (lVar14 + (ulong)uVar7 <= (ulong)*param_3) {
        uVar17 = (ulong)*param_3 - (lVar14 + (ulong)uVar7);
      }
      uVar15 = uVar17 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf] &
                         0x3fU);
      local_d8 = param_2;
      local_d0 = local_a8;
      if (uVar15 != 0) {
                    /* try { // try from 00695d48 to 00695d7f has its CatchHandler @ 00696008 */
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar15,(long)param_3 + 0xb);
      }
      puVar5 = (undefined8 *)FUN_006961ac(&local_f0,param_1);
      if (uVar17 - uVar15 != 0) {
        puVar5 = (undefined8 *)FUN_00692220(puVar5,uVar17 - uVar15,(long)param_3 + 0xb);
      }
      if ((local_a8[0] & 1) == 0) {
        return puVar5;
      }
LAB_00695f98:
      free(local_98);
      return puVar5;
    }
    if (iVar11 + 3 < 0 == SCARRY4(iVar11,3)) {
      uVar8 = uVar16;
      if ((int)uVar16 < 1) {
        uVar8 = 0x10;
      }
      if (iVar11 <= (int)uVar8) goto LAB_00695a00;
    }
  }
  if ((uVar9 >> 0x14 & 1) == 0) {
    if (uVar13 == 1) {
      uVar7 = 0;
      local_80._0_1_ = '\0';
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = uVar16 - uVar13 & ((int)(uVar16 - uVar13) >> 0x1f ^ 0xffffffffU);
    uVar17 = uVar7 + uVar17;
  }
  iVar10 = iVar11 + -1;
  if (iVar11 < 1) {
    iVar10 = 1 - iVar11;
  }
  uVar12 = 0x65;
  if (((ulong)param_4 & 0x1000000000000) != 0) {
    uVar12 = 0x45;
  }
  local_f0 = (uint *)(CONCAT44(local_f0._4_4_,uVar9 >> 8) & 0xffffffff000000ff);
  local_e0._0_5_ = CONCAT14((char)local_80,uVar13);
  local_d8._6_2_ = SUB82(plVar4,6);
  local_d8._0_6_ = CONCAT15(uVar12,CONCAT14(0x30,uVar7));
  local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,iVar11 + -1);
  uVar7 = *param_3;
  local_e8 = (undefined1 **)puVar19;
  if ((int)uVar7 < 1) {
    puVar5 = (undefined8 *)FUN_00696038(&local_f0,param_1);
    return puVar5;
  }
  lVar14 = 2;
  if ((char)local_80 != '\0') {
    lVar14 = 3;
  }
  lVar2 = 3;
  if (999 < iVar10) {
    lVar2 = 4;
  }
  if (iVar10 < 100) {
    lVar2 = 2;
  }
  uVar17 = uVar17 + lVar2 + lVar14;
  uVar15 = 0;
  if (uVar17 <= uVar7) {
    uVar15 = uVar7 - uVar17;
  }
  uVar17 = uVar15 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf] &
                     0x3fU);
  lVar14 = uVar15 - uVar17;
  if (uVar17 != 0) {
    param_1 = (undefined8 *)FUN_00692220(param_1,uVar17,(long)param_3 + 0xb);
  }
  puVar5 = (undefined8 *)FUN_00696038(&local_f0,param_1);
joined_r0x00695bbc:
  if (lVar14 != 0) {
    puVar5 = (undefined8 *)FUN_00692220(puVar5,lVar14,(long)param_3 + 0xb);
  }
  return puVar5;
}


// ==== 00696038  FUN_00696038  size=372

void FUN_00696038(uint *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  if (*param_1 != 0) {
    lVar5 = param_2[2];
    uVar1 = (&DAT_004177dd)[*param_1];
    uVar4 = lVar5 + 1;
    if ((ulong)param_2[3] < uVar4) {
      (**(code **)*param_2)(param_2);
      lVar5 = param_2[2];
      uVar4 = lVar5 + 1;
    }
    param_2[2] = uVar4;
    *(undefined1 *)(param_2[1] + lVar5) = uVar1;
  }
  lVar5 = *(long *)(param_1 + 2);
  uVar7 = param_1[4];
  uVar2 = param_1[5];
  puVar3 = (undefined8 *)FUN_00690580(lVar5,lVar5 + 1,param_2);
  if ((char)uVar2 != '\0') {
    lVar6 = puVar3[2];
    uVar4 = lVar6 + 1;
    if ((ulong)puVar3[3] < uVar4) {
      (**(code **)*puVar3)(puVar3);
      lVar6 = puVar3[2];
      uVar4 = lVar6 + 1;
    }
    puVar3[2] = uVar4;
    *(char *)(puVar3[1] + lVar6) = (char)uVar2;
    puVar3 = (undefined8 *)FUN_00690580(lVar5 + 1,lVar5 + (int)uVar7,puVar3);
  }
  uVar7 = param_1[6];
  if (0 < (int)uVar7) {
    do {
      lVar5 = puVar3[2];
      uVar4 = lVar5 + 1;
      if ((ulong)puVar3[3] < uVar4) {
        (**(code **)*puVar3)(puVar3);
        lVar5 = puVar3[2];
        uVar4 = lVar5 + 1;
      }
      uVar2 = param_1[7];
      uVar7 = uVar7 - 1;
      puVar3[2] = uVar4;
      *(char *)(puVar3[1] + lVar5) = (char)uVar2;
    } while (uVar7 != 0);
  }
  lVar5 = puVar3[2];
  uVar1 = *(undefined1 *)((long)param_1 + 0x1d);
  uVar4 = lVar5 + 1;
  if ((ulong)puVar3[3] < uVar4) {
    (**(code **)*puVar3)(puVar3);
    lVar5 = puVar3[2];
    uVar4 = lVar5 + 1;
  }
  puVar3[2] = uVar4;
  *(undefined1 *)(puVar3[1] + lVar5) = uVar1;
  FUN_00693724(param_1[8],puVar3);
  return;
}


// ==== 006961ac  FUN_006961ac  size=304

undefined8 * FUN_006961ac(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined1 *puVar6;
  
  if (*(uint *)*param_1 != 0) {
    lVar4 = param_2[2];
    uVar1 = (&DAT_004177dd)[*(uint *)*param_1];
    uVar3 = lVar4 + 1;
    if ((ulong)param_2[3] < uVar3) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar3 = lVar4 + 1;
    }
    param_2[2] = uVar3;
    *(undefined1 *)(param_2[1] + lVar4) = uVar1;
  }
  puVar2 = (undefined8 *)
           FUN_006962dc(param_2,*(undefined8 *)param_1[1],*(undefined4 *)param_1[2],
                        *(undefined4 *)(param_1[3] + 0xc),param_1[4]);
  if ((*(byte *)(param_1[5] + 6) >> 4 & 1) != 0) {
    lVar4 = puVar2[2];
    puVar6 = (undefined1 *)param_1[6];
    uVar3 = lVar4 + 1;
    if ((ulong)puVar2[3] < uVar3) {
      (**(code **)*puVar2)(puVar2);
      lVar4 = puVar2[2];
      uVar3 = lVar4 + 1;
    }
    uVar1 = *puVar6;
    puVar2[2] = uVar3;
    *(undefined1 *)(puVar2[1] + lVar4) = uVar1;
    iVar5 = *(int *)param_1[7];
    if (0 < iVar5) {
      puVar6 = (undefined1 *)param_1[8];
      do {
        lVar4 = puVar2[2];
        uVar3 = lVar4 + 1;
        if ((ulong)puVar2[3] < uVar3) {
          (**(code **)*puVar2)(puVar2);
          lVar4 = puVar2[2];
          uVar3 = lVar4 + 1;
        }
        uVar1 = *puVar6;
        iVar5 = iVar5 + -1;
        puVar2[2] = uVar3;
        *(undefined1 *)(puVar2[1] + lVar4) = uVar1;
      } while (iVar5 != 0);
    }
  }
  return puVar2;
}


// ==== 006962dc  FUN_006962dc  size=1064

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_006962dc(undefined8 *param_1,undefined1 *param_2,int param_3,int param_4,long param_5)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 *local_280;
  undefined1 *local_278;
  ulong local_270;
  ulong uStack_268;
  undefined1 auStack_260 [504];
  long local_68;
  
  puVar4 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_5 + 0x18) == '\0') {
    if (param_3 != 0) {
      lVar14 = param_1[2];
      puVar1 = param_2 + param_3;
      do {
        uVar18 = param_1[3];
        uVar5 = (long)puVar1 - (long)param_2;
        if (uVar18 < uVar5 + lVar14) {
          (**(code **)*param_1)(param_1);
          lVar14 = param_1[2];
          uVar18 = param_1[3];
        }
        uVar18 = uVar18 - lVar14;
        uVar7 = uVar18;
        if (uVar5 <= uVar18) {
          uVar7 = uVar5;
        }
        if (uVar7 != 0) {
          lVar9 = param_1[1];
          puVar6 = (undefined1 *)(lVar9 + lVar14);
          puVar8 = param_2;
          uVar15 = uVar7;
          if ((uVar7 < 8) ||
             ((puVar6 < param_2 + uVar7 && (param_2 < (undefined1 *)(lVar9 + lVar14 + uVar7))))) {
LAB_00696668:
            do {
              uVar15 = uVar15 - 1;
              *puVar6 = *puVar8;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            } while (uVar15 != 0);
          }
          else if (uVar7 < 0x20) {
            uVar16 = 0;
LAB_00696618:
            if (uVar18 <= uVar5) {
              uVar5 = uVar18;
            }
            uVar18 = uVar5 & 0xfffffffffffffff8;
            puVar6 = puVar6 + uVar18;
            lVar17 = uVar16 - uVar18;
            puVar10 = (undefined8 *)(lVar9 + lVar14 + uVar16);
            puVar11 = (undefined8 *)(param_2 + uVar16);
            do {
              lVar17 = lVar17 + 8;
              *puVar10 = *puVar11;
              puVar10 = puVar10 + 1;
              puVar11 = puVar11 + 1;
            } while (lVar17 != 0);
            puVar8 = param_2 + uVar18;
            uVar15 = uVar7 - uVar18;
            if (uVar5 != uVar18) goto LAB_00696668;
          }
          else {
            uVar16 = uVar7 & 0xffffffffffffffe0;
            puVar10 = (undefined8 *)(lVar9 + lVar14 + 0x10);
            puVar11 = (undefined8 *)(param_2 + 0x10);
            uVar15 = uVar16;
            do {
              puVar3 = puVar11 + -1;
              uVar19 = puVar11[-2];
              uVar21 = puVar11[1];
              uVar20 = *puVar11;
              uVar15 = uVar15 - 0x20;
              puVar11 = puVar11 + 4;
              puVar10[-1] = *puVar3;
              puVar10[-2] = uVar19;
              puVar10[1] = uVar21;
              *puVar10 = uVar20;
              puVar10 = puVar10 + 4;
            } while (uVar15 != 0);
            if (uVar7 != uVar16) {
              if ((uVar7 & 0x18) == 0) {
                puVar6 = puVar6 + uVar16;
                puVar8 = param_2 + uVar16;
                uVar15 = uVar7 & 0x1f;
                goto LAB_00696668;
              }
              goto LAB_00696618;
            }
          }
          lVar14 = param_1[2];
        }
        param_2 = param_2 + uVar7;
        lVar14 = lVar14 + uVar7;
        param_1[2] = lVar14;
      } while (param_2 != puVar1);
    }
    if (0 < param_4) {
      do {
        lVar14 = param_1[2];
        uVar5 = lVar14 + 1;
        if ((ulong)param_1[3] < uVar5) {
          (**(code **)*param_1)(param_1);
          lVar14 = param_1[2];
          uVar5 = lVar14 + 1;
        }
        param_4 = param_4 + -1;
        param_1[2] = uVar5;
        *(undefined1 *)(param_1[1] + lVar14) = 0x30;
      } while (param_4 != 0);
    }
  }
  else {
    local_280 = (undefined8 *)(PTR_DAT_01997380 + 0x10);
    uVar5 = 0;
    uStack_268 = _UNK_00416128;
    local_270 = _DAT_00416120;
    local_278 = auStack_260;
    if (param_3 != 0) {
      puVar1 = param_2 + param_3;
      uVar18 = (long)puVar1 - (long)param_2;
      uVar7 = 500;
      if (uVar18 < 0x1f5) goto LAB_00696378;
      do {
                    /* try { // try from 0069636c to 00696373 has its CatchHandler @ 0069670c */
        (*(code *)*local_280)(&local_280);
        uVar5 = local_270;
        uVar7 = uStack_268;
LAB_00696378:
        do {
          uVar7 = uVar7 - uVar5;
          uVar15 = uVar7;
          if (uVar18 <= uVar7) {
            uVar15 = uVar18;
          }
          uVar16 = uVar5;
          if (uVar15 != 0) {
            puVar6 = local_278 + uVar5;
            puVar8 = param_2;
            uVar12 = uVar15;
            uVar16 = local_270;
            if ((7 < uVar15) &&
               ((param_2 + uVar15 <= puVar6 || (local_278 + uVar5 + uVar15 <= param_2)))) {
              if (uVar15 < 0x20) {
                uVar13 = 0;
              }
              else {
                uVar13 = uVar15 & 0xffffffffffffffe0;
                puVar10 = (undefined8 *)(local_278 + uVar5 + 0x10);
                puVar11 = (undefined8 *)(param_2 + 0x10);
                uVar12 = uVar13;
                do {
                  puVar3 = puVar11 + -1;
                  uVar19 = puVar11[-2];
                  uVar21 = puVar11[1];
                  uVar20 = *puVar11;
                  uVar12 = uVar12 - 0x20;
                  puVar11 = puVar11 + 4;
                  puVar10[-1] = *puVar3;
                  puVar10[-2] = uVar19;
                  puVar10[1] = uVar21;
                  *puVar10 = uVar20;
                  puVar10 = puVar10 + 4;
                } while (uVar12 != 0);
                if (uVar15 == uVar13) goto LAB_00696478;
                if ((uVar15 & 0x18) == 0) {
                  puVar6 = puVar6 + uVar13;
                  puVar8 = param_2 + uVar13;
                  uVar12 = uVar15 & 0x1f;
                  goto LAB_00696464;
                }
              }
              if (uVar7 <= uVar18) {
                uVar18 = uVar7;
              }
              uVar7 = uVar18 & 0xfffffffffffffff8;
              puVar6 = puVar6 + uVar7;
              lVar14 = uVar13 - uVar7;
              puVar10 = (undefined8 *)(param_2 + uVar13);
              puVar11 = (undefined8 *)(local_278 + uVar5 + uVar13);
              do {
                lVar14 = lVar14 + 8;
                *puVar11 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar11 = puVar11 + 1;
              } while (lVar14 != 0);
              puVar8 = param_2 + uVar7;
              uVar12 = uVar15 - uVar7;
              if (uVar18 == uVar7) goto LAB_00696478;
            }
LAB_00696464:
            do {
              uVar12 = uVar12 - 1;
              *puVar6 = *puVar8;
              puVar6 = puVar6 + 1;
              puVar8 = puVar8 + 1;
            } while (uVar12 != 0);
          }
LAB_00696478:
          param_2 = param_2 + uVar15;
          uVar5 = uVar16 + uVar15;
          local_270 = uVar5;
          if (param_2 == puVar1) goto LAB_006964a4;
          uVar18 = (long)puVar1 - (long)param_2;
          uVar7 = uStack_268;
        } while (uVar18 + uVar5 <= uStack_268);
      } while( true );
    }
LAB_006964a4:
    if (0 < param_4) {
      do {
        uVar18 = uVar5 + 1;
        if (uStack_268 < uVar18) {
                    /* try { // try from 006964e4 to 006964eb has its CatchHandler @ 00696708 */
          (*(code *)*local_280)(&local_280);
          uVar18 = local_270 + 1;
          uVar5 = local_270;
        }
        param_4 = param_4 + -1;
        local_278[uVar5] = 0x30;
        uVar5 = uVar18;
        local_270 = uVar18;
      } while (param_4 != 0);
    }
                    /* try { // try from 006964fc to 00696507 has its CatchHandler @ 00696704 */
    param_1 = (undefined8 *)FUN_00692418(param_5,param_1,local_278);
    local_280 = (undefined8 *)(puVar4 + 0x10);
    if (local_278 != auStack_260) {
      free(local_278);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 00696730  FUN_00696730  size=456

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_00696730(undefined8 param_1,long param_2,int param_3,int param_4,char param_5,long param_6)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined *local_280;
  undefined1 *local_278;
  long local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [504];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_6 + 0x18) == '\0') {
    puVar2 = (undefined8 *)FUN_00690580(param_2,param_2 + param_4,param_1);
    if (param_5 != '\0') {
      lVar5 = puVar2[2];
      uVar3 = lVar5 + 1;
      if ((ulong)puVar2[3] < uVar3) {
        (**(code **)*puVar2)(puVar2);
        lVar5 = puVar2[2];
        uVar3 = lVar5 + 1;
      }
      puVar2[2] = uVar3;
      *(char *)(puVar2[1] + lVar5) = param_5;
      puVar2 = (undefined8 *)FUN_00690580(param_2 + param_4,param_2 + param_3,puVar2);
    }
  }
  else {
    local_280 = PTR_DAT_01997380 + 0x10;
    lVar5 = param_2 + param_4;
    uStack_268 = _UNK_00416128;
    local_270 = _DAT_00416120;
                    /* try { // try from 006967a8 to 0069682f has its CatchHandler @ 006968f8 */
    local_278 = auStack_260;
    puVar2 = (undefined8 *)FUN_00690580(param_2,lVar5,&local_280);
    if (param_5 != '\0') {
      lVar4 = puVar2[2];
      uVar3 = lVar4 + 1;
      if ((ulong)puVar2[3] < uVar3) {
        (**(code **)*puVar2)(puVar2);
        lVar4 = puVar2[2];
        uVar3 = lVar4 + 1;
      }
      puVar2[2] = uVar3;
      *(char *)(puVar2[1] + lVar4) = param_5;
      FUN_00690580(lVar5,param_2 + param_3,puVar2);
    }
    FUN_00692418(param_6,param_1,local_278,param_4);
    puVar2 = (undefined8 *)FUN_00690580(local_278 + param_4,local_278 + local_270,param_1);
    local_280 = PTR_DAT_01997380 + 0x10;
    if (local_278 != auStack_260) {
      free(local_278);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069691c  FUN_0069691c  size=692

undefined8 * FUN_0069691c(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if (*(uint *)*param_1 != 0) {
    lVar4 = param_2[2];
    uVar2 = (&DAT_004177dd)[*(uint *)*param_1];
    uVar17 = lVar4 + 1;
    if ((ulong)param_2[3] < uVar17) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar17 = lVar4 + 1;
    }
    param_2[2] = uVar17;
    *(undefined1 *)(param_2[1] + lVar4) = uVar2;
  }
  lVar4 = param_2[2];
  puVar16 = (undefined1 *)param_1[1];
  uVar17 = lVar4 + 1;
  if ((ulong)param_2[3] < uVar17) {
    (**(code **)*param_2)(param_2);
    lVar4 = param_2[2];
    uVar17 = lVar4 + 1;
  }
  uVar2 = *puVar16;
  param_2[2] = uVar17;
  *(undefined1 *)(param_2[1] + lVar4) = uVar2;
  if (*(char *)param_1[2] != '\0') {
    lVar4 = param_2[2];
    puVar16 = (undefined1 *)param_1[3];
    uVar17 = lVar4 + 1;
    if ((ulong)param_2[3] < uVar17) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar17 = lVar4 + 1;
    }
    uVar2 = *puVar16;
    param_2[2] = uVar17;
    *(undefined1 *)(param_2[1] + lVar4) = uVar2;
    iVar15 = *(int *)param_1[4];
    if (0 < iVar15) {
      puVar16 = (undefined1 *)param_1[1];
      do {
        lVar4 = param_2[2];
        uVar17 = lVar4 + 1;
        if ((ulong)param_2[3] < uVar17) {
          (**(code **)*param_2)(param_2);
          lVar4 = param_2[2];
          uVar17 = lVar4 + 1;
        }
        uVar2 = *puVar16;
        iVar15 = iVar15 + -1;
        param_2[2] = uVar17;
        *(undefined1 *)(param_2[1] + lVar4) = uVar2;
      } while (iVar15 != 0);
    }
    if (*(int *)param_1[6] != 0) {
      lVar4 = param_2[2];
      puVar14 = *(undefined1 **)param_1[5];
      puVar16 = puVar14 + *(int *)param_1[6];
      do {
        uVar5 = param_2[3];
        uVar17 = (long)puVar16 - (long)puVar14;
        if (uVar5 < uVar17 + lVar4) {
          (**(code **)*param_2)(param_2);
          lVar4 = param_2[2];
          uVar5 = param_2[3];
        }
        uVar5 = uVar5 - lVar4;
        uVar1 = uVar5;
        if (uVar17 <= uVar5) {
          uVar1 = uVar17;
        }
        if (uVar1 != 0) {
          lVar7 = param_2[1];
          puVar6 = (undefined1 *)(lVar7 + lVar4);
          puVar9 = puVar14;
          uVar11 = uVar1;
          if ((uVar1 < 8) ||
             ((puVar6 < puVar14 + uVar1 && (puVar14 < (undefined1 *)(lVar7 + lVar4 + uVar1))))) {
LAB_00696ba8:
            do {
              uVar11 = uVar11 - 1;
              *puVar6 = *puVar9;
              puVar6 = puVar6 + 1;
              puVar9 = puVar9 + 1;
            } while (uVar11 != 0);
          }
          else if (uVar1 < 0x20) {
            uVar12 = 0;
LAB_00696b58:
            if (uVar5 <= uVar17) {
              uVar17 = uVar5;
            }
            uVar5 = uVar17 & 0xfffffffffffffff8;
            puVar6 = puVar6 + uVar5;
            lVar13 = uVar12 - uVar5;
            puVar8 = (undefined8 *)(lVar7 + lVar4 + uVar12);
            puVar10 = (undefined8 *)(puVar14 + uVar12);
            do {
              lVar13 = lVar13 + 8;
              *puVar8 = *puVar10;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            } while (lVar13 != 0);
            puVar9 = puVar14 + uVar5;
            uVar11 = uVar1 - uVar5;
            if (uVar17 != uVar5) goto LAB_00696ba8;
          }
          else {
            uVar12 = uVar1 & 0xffffffffffffffe0;
            puVar8 = (undefined8 *)(lVar7 + lVar4 + 0x10);
            puVar10 = (undefined8 *)(puVar14 + 0x10);
            uVar11 = uVar12;
            do {
              puVar3 = puVar10 + -1;
              uVar18 = puVar10[-2];
              uVar20 = puVar10[1];
              uVar19 = *puVar10;
              uVar11 = uVar11 - 0x20;
              puVar10 = puVar10 + 4;
              puVar8[-1] = *puVar3;
              puVar8[-2] = uVar18;
              puVar8[1] = uVar20;
              *puVar8 = uVar19;
              puVar8 = puVar8 + 4;
            } while (uVar11 != 0);
            if (uVar1 != uVar12) {
              if ((uVar1 & 0x18) == 0) {
                puVar6 = puVar6 + uVar12;
                puVar9 = puVar14 + uVar12;
                uVar11 = uVar1 & 0x1f;
                goto LAB_00696ba8;
              }
              goto LAB_00696b58;
            }
          }
          lVar4 = param_2[2];
        }
        puVar14 = puVar14 + uVar1;
        lVar4 = lVar4 + uVar1;
        param_2[2] = lVar4;
      } while (puVar14 != puVar16);
    }
  }
  return param_2;
}


// ==== 00696bd0  FUN_00696bd0  size=704

undefined8 * FUN_00696bd0(undefined8 *param_1,ulong param_2,uint *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  char acStack_6c [20];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar3 = param_2;
  lVar1 = 0;
  do {
    lVar8 = lVar1;
    uVar3 = uVar3 >> 4;
    lVar1 = lVar8 + 1;
  } while (uVar3 != 0);
  if (param_3 == (uint *)0x0) {
    lVar4 = param_1[2];
    uVar3 = lVar4 + 1;
    if ((ulong)param_1[3] < uVar3) {
      (**(code **)*param_1)(param_1);
      lVar4 = param_1[2];
      uVar3 = lVar4 + 1;
    }
    param_1[2] = uVar3;
    *(undefined1 *)(param_1[1] + lVar4) = 0x30;
    lVar4 = param_1[2];
    uVar3 = lVar4 + 1;
    if ((ulong)param_1[3] < uVar3) {
      (**(code **)*param_1)(param_1);
      lVar4 = param_1[2];
      uVar3 = lVar4 + 1;
    }
    param_1[2] = uVar3;
    *(undefined1 *)(param_1[1] + lVar4) = 0x78;
    lVar4 = param_1[2];
    uVar3 = lVar4 + lVar1;
    if (uVar3 <= (ulong)param_1[3]) {
      param_1[2] = uVar3;
      if (param_1[1] != 0) {
        pcVar5 = (char *)(param_1[1] + lVar4 + lVar1);
        do {
          pcVar5 = pcVar5 + -1;
          uVar3 = param_2 & 0xf;
          param_2 = param_2 >> 4;
          *pcVar5 = "0123456789abcdef"[uVar3];
        } while (param_2 != 0);
        goto LAB_00696e5c;
      }
    }
    pcVar5 = acStack_6c + lVar8;
    do {
      uVar3 = param_2 & 0xf;
      param_2 = param_2 >> 4;
      *pcVar5 = "0123456789abcdef"[uVar3];
      pcVar5 = pcVar5 + -1;
    } while (param_2 != 0);
    param_1 = (undefined8 *)FUN_00690580(acStack_6c,acStack_6c + lVar8 + 1,param_1);
    goto LAB_00696e5c;
  }
  uVar3 = 0;
  if (lVar8 + 3U <= (ulong)*param_3) {
    uVar3 = (ulong)*param_3 - (lVar8 + 3U);
  }
  uVar7 = uVar3 >> ((long)(char)(&DAT_00417778)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf] & 0x3fU
                   );
  if (uVar7 != 0) {
    param_1 = (undefined8 *)FUN_00692220(param_1,uVar7,(long)param_3 + 0xb);
  }
  lVar4 = param_1[2];
  uVar6 = lVar4 + 1;
  if ((ulong)param_1[3] < uVar6) {
    (**(code **)*param_1)(param_1);
    lVar4 = param_1[2];
    uVar6 = lVar4 + 1;
  }
  param_1[2] = uVar6;
  *(undefined1 *)(param_1[1] + lVar4) = 0x30;
  lVar4 = param_1[2];
  uVar6 = lVar4 + 1;
  if ((ulong)param_1[3] < uVar6) {
    (**(code **)*param_1)(param_1);
    lVar4 = param_1[2];
    uVar6 = lVar4 + 1;
  }
  param_1[2] = uVar6;
  *(undefined1 *)(param_1[1] + lVar4) = 0x78;
  lVar4 = param_1[2];
  uVar6 = lVar4 + lVar1;
  if ((ulong)param_1[3] < uVar6) {
LAB_00696d24:
    pcVar5 = acStack_6c + lVar8;
    do {
      uVar6 = param_2 & 0xf;
      param_2 = param_2 >> 4;
      *pcVar5 = "0123456789abcdef"[uVar6];
      pcVar5 = pcVar5 + -1;
    } while (param_2 != 0);
    param_1 = (undefined8 *)FUN_00690580(acStack_6c,acStack_6c + lVar8 + 1,param_1);
  }
  else {
    param_1[2] = uVar6;
    if (param_1[1] == 0) goto LAB_00696d24;
    pcVar5 = (char *)(param_1[1] + lVar4 + lVar1);
    do {
      pcVar5 = pcVar5 + -1;
      uVar6 = param_2 & 0xf;
      param_2 = param_2 >> 4;
      *pcVar5 = "0123456789abcdef"[uVar6];
    } while (param_2 != 0);
  }
  if (uVar3 - uVar7 != 0) {
    param_1 = (undefined8 *)FUN_00692220(param_1,uVar3 - uVar7,(long)param_3 + 0xb);
  }
LAB_00696e5c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 00696e90  FUN_00696e90  size=1400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_00696e90(long param_1,char *param_2,long param_3)

{
  double dVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  char *pcVar6;
  size_t sVar7;
  char *__s;
  char *pcVar8;
  code *pcVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  uint uVar14;
  undefined1 auVar15 [8];
  float fVar16;
  double dVar17;
  undefined1 auVar18 [16];
  long local_90;
  int local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70 [8];
  undefined8 local_68;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  
  pcVar6 = (char *)(param_1 + 1);
  if (pcVar6 == param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(param_3,"invalid format string");
  }
  cVar3 = *pcVar6;
  if (cVar3 == '{') {
    uVar5 = FUN_00690580(pcVar6,param_1 + 2,*(undefined8 *)(param_3 + 0x20));
    goto LAB_006973ac;
  }
  pcVar8 = param_2;
  if (cVar3 != '}') {
    local_88 = 0;
    local_90 = param_3;
    if (cVar3 == ':') {
      iVar2 = *(int *)(param_3 + 0x18);
      if (iVar2 < 0) goto LAB_006973e8;
      *(int *)(param_3 + 0x18) = iVar2 + 1;
      local_88 = iVar2;
    }
    else {
      auVar18 = FUN_00697c1c(pcVar6,param_2,&local_90);
      pcVar8 = auVar18._8_8_;
      pcVar6 = auVar18._0_8_;
    }
    if (pcVar6 == param_2) {
LAB_006973f8:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(param_3,"missing \'}\' in format string");
    }
    if (*pcVar6 == ':') {
      pcVar6 = (char *)FUN_006974ac(param_3,local_88,pcVar6 + 1,param_2);
      if ((pcVar6 == param_2) || (*pcVar6 != '}')) {
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(param_3,"unknown format specifier");
      }
      goto LAB_006973b0;
    }
    if (*pcVar6 != '}') goto LAB_006973f8;
    local_68 = *(char **)(param_3 + 0x28);
    if ((long)local_68 < 0) {
      if ((int)local_68 <= local_88) goto LAB_006973d8;
      local_60 = *(long *)(param_3 + 0x30);
      puVar13 = (uint *)(local_60 + (long)local_88 * 0x20);
      uVar14 = puVar13[4];
      if (uVar14 == 0) goto LAB_006973d8;
    }
    else {
      if ((0xe < local_88) ||
         (uVar12 = (ulong)local_68 >> ((ulong)(uint)(local_88 << 2) & 0x3f),
         uVar14 = (uint)uVar12 & 0xf, (uVar12 & 0xf) == 0)) goto LAB_006973d8;
      local_60 = *(long *)(param_3 + 0x30);
      puVar13 = (uint *)(local_60 + (long)local_88 * 0x10);
    }
    auVar15 = *(undefined1 (*) [8])(param_3 + 0x20);
    if (uVar14 - 1 < 0xf) {
      uVar12 = (ulong)*puVar13;
      uVar5 = *(undefined8 *)puVar13;
      uVar11 = (ulong)puVar13[1];
      pcVar9 = *(code **)(puVar13 + 2);
      switch(uVar14) {
      case 2:
        goto switchD_00697020_caseD_2;
      case 3:
        goto switchD_00697020_caseD_3;
      case 4:
        goto switchD_00697020_caseD_4;
      case 5:
        goto switchD_00697020_caseD_5;
      case 6:
        goto switchD_00697020_caseD_6;
      case 7:
        goto switchD_00697020_caseD_7;
      case 8:
        goto switchD_00697020_caseD_8;
      case 9:
        goto switchD_00697020_caseD_9;
      case 10:
        goto switchD_00697020_caseD_a;
      case 0xb:
        goto LAB_00697390;
      case 0xc:
        goto switchD_00697020_caseD_c;
      case 0xd:
        goto switchD_00697020_caseD_d;
      case 0xe:
        goto switchD_00697020_caseD_e;
      case 0xf:
        goto switchD_00697020_caseD_f;
      }
      goto switchD_00697020_caseD_1;
    }
LAB_006972ec:
    *(undefined1 (*) [8])(param_3 + 0x20) = auVar15;
    goto LAB_006973b0;
  }
  uVar14 = *(uint *)(param_3 + 0x18);
  uVar12 = (ulong)uVar14;
  if ((int)uVar14 < 0) {
LAB_006973e8:
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(param_3 + 8,"cannot switch from manual to automatic argument indexing");
  }
  local_68 = *(char **)(param_3 + 0x28);
  *(uint *)(param_3 + 0x18) = uVar14 + 1;
  if ((long)local_68 < 0) {
    if ((int)local_68 <= (int)uVar14) {
LAB_006973d8:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(local_70,"argument not found");
    }
    local_60 = *(long *)(param_3 + 0x30);
    puVar13 = (uint *)(local_60 + uVar12 * 0x20);
    uVar14 = puVar13[4];
    if (uVar14 == 0) goto LAB_006973d8;
  }
  else {
    if ((0xe < (int)uVar14) ||
       (uVar11 = (ulong)local_68 >> ((uVar12 & 0xf) << 2), uVar14 = (uint)uVar11 & 0xf,
       (uVar11 & 0xf) == 0)) goto LAB_006973d8;
    local_60 = *(long *)(param_3 + 0x30);
    puVar13 = (uint *)(local_60 + uVar12 * 0x10);
  }
  auVar15 = *(undefined1 (*) [8])(param_3 + 0x20);
  if (0xe < uVar14 - 1) goto LAB_006972ec;
  uVar12 = (ulong)*puVar13;
  uVar5 = *(undefined8 *)puVar13;
  uVar11 = (ulong)puVar13[1];
  pcVar9 = *(code **)(puVar13 + 2);
  switch(uVar14) {
  case 1:
switchD_00697020_caseD_1:
    uVar5 = FUN_00690370(auVar15,uVar12);
    break;
  case 2:
switchD_00697020_caseD_2:
    uVar5 = FUN_006906fc(auVar15,uVar12);
    break;
  case 3:
switchD_00697020_caseD_3:
    uVar5 = FUN_00690894(auVar15,uVar12 | uVar11 << 0x20);
    break;
  case 4:
switchD_00697020_caseD_4:
    uVar5 = FUN_00690ac8(auVar15,uVar12 | uVar11 << 0x20);
    break;
  case 5:
switchD_00697020_caseD_5:
    uVar5 = FUN_00690c88(auVar15,pcVar8,uVar12 | uVar11 << 0x20);
    break;
  case 6:
switchD_00697020_caseD_6:
    uVar5 = FUN_00691094(auVar15,pcVar8,uVar12 | uVar11 << 0x20);
    break;
  case 7:
switchD_00697020_caseD_7:
    local_70 = (undefined1  [8])0x39ec4f;
    local_68 = (char *)0x4;
    if ((uVar12 & 0xff) == 0) {
      local_68 = (char *)0x5;
      local_70 = (undefined1  [8])"false";
    }
    uStack_48 = 0x100000020000000;
    local_50 = 0xffffffff00000000;
    uVar5 = FUN_00692a84(auVar15,&local_50,local_68,local_68,local_70);
    break;
  case 8:
switchD_00697020_caseD_8:
    lVar10 = *(long *)((long)auVar15 + 0x10);
    uVar11 = lVar10 + 1;
    if (*(ulong *)((long)auVar15 + 0x18) < uVar11) {
      (*(code *)**(undefined8 **)auVar15)(auVar15);
      lVar10 = *(long *)((long)auVar15 + 0x10);
      uVar11 = lVar10 + 1;
    }
    *(ulong *)((long)auVar15 + 0x10) = uVar11;
    *(char *)(*(long *)((long)auVar15 + 8) + lVar10) = (char)uVar12;
    *(undefined1 (*) [8])(param_3 + 0x20) = auVar15;
    goto LAB_006973b0;
  case 9:
switchD_00697020_caseD_9:
    fVar16 = (float)uVar12;
    uStack_48 = _UNK_004118f8;
    local_50 = _DAT_004118f0;
    if ((~(uint)fVar16 & 0x7f800000) == 0) {
      local_70._0_4_ = (undefined4)(uVar12 >> 0x1f);
      uVar5 = 3;
      if ((int)fVar16 < 0) {
        uVar5 = 4;
      }
      bVar4 = ABS(fVar16) == INFINITY;
LAB_00697224:
      local_68 = "inf";
      if (!bVar4) {
        local_68 = "nan";
      }
      uStack_78 = uStack_48;
      local_80 = local_50;
      _DAT_004118f0 = local_50;
      _UNK_004118f8 = uStack_48;
      uVar5 = FUN_00692c78(auVar15,&local_80,uVar5,uVar5,local_70);
    }
    else {
      uVar11 = (ulong)(uint)-fVar16;
      if (-1 < (int)fVar16) {
        uVar11 = uVar12;
      }
      local_70 = (undefined1  [8])FUN_018809cc(uVar11);
      uVar5 = FUN_00692ec0(auVar15,local_70,&local_50,
                           (ulong)((uint)(uVar12 >> 0x17) & 0x100) << 0x20,0);
    }
    break;
  case 10:
switchD_00697020_caseD_a:
    dVar1 = (double)(uVar12 | uVar11 << 0x20);
    uStack_48 = _UNK_004118f8;
    local_50 = _DAT_004118f0;
    if ((~(uint)uVar11 & 0x7ff00000) == 0) {
      local_70._0_4_ = (undefined4)(uVar11 >> 0x1f);
      uVar5 = 3;
      if ((long)dVar1 < 0) {
        uVar5 = 4;
      }
      bVar4 = false;
      if (!NAN(ABS(dVar1))) {
        bVar4 = ABS(dVar1) == INFINITY;
      }
      goto LAB_00697224;
    }
    dVar17 = -dVar1;
    if (-1 < (long)dVar1) {
      dVar17 = dVar1;
    }
    _local_70 = FUN_01880dc0(dVar17);
    uVar5 = FUN_00694184(auVar15,local_70,&local_50,(uVar11 & 0x80000000) << 9,0);
    break;
  case 0xb:
LAB_00697390:
    uVar5 = FUN_006952f8(uVar5,auVar15,0xffffffff00000000,0x100000020000000,0);
    break;
  case 0xc:
switchD_00697020_caseD_c:
    __s = (char *)(uVar12 | uVar11 << 0x20);
    if (__s == (char *)0x0) {
      local_70._0_6_ = 0x296c00000000;
      local_70._0_4_ = 0x6c756e28;
      pcVar8 = local_70 + 6;
      __s = local_70;
    }
    else {
      sVar7 = strlen(__s);
      pcVar8 = __s + sVar7;
    }
    goto LAB_0069727c;
  case 0xd:
switchD_00697020_caseD_d:
    __s = (char *)(uVar12 | uVar11 << 0x20);
    pcVar8 = __s + (long)pcVar9;
LAB_0069727c:
    uVar5 = FUN_00690580(__s,pcVar8,auVar15);
    break;
  case 0xe:
switchD_00697020_caseD_e:
    local_70 = (undefined1  [8])0xffffffff00000000;
    local_68 = (char *)0x100000020000000;
    uVar5 = FUN_00696bd0(auVar15,uVar12 | uVar11 << 0x20,local_70);
    break;
  case 0xf:
switchD_00697020_caseD_f:
    uStack_58 = *(undefined8 *)(param_3 + 0x38);
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    local_70 = auVar15;
    (*pcVar9)(uVar12 | uVar11 << 0x20,&local_50,local_70);
    auVar15 = local_70;
    goto LAB_006972ec;
  }
LAB_006973ac:
  *(undefined8 *)(param_3 + 0x20) = uVar5;
LAB_006973b0:
  return pcVar6 + 1;
}


// ==== 00697408  FUN_00697408  size=164

void FUN_00697408(long *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_2 != param_3) {
    while (pvVar2 = memchr(param_2,0x7d,(long)param_3 - (long)param_2), pvVar2 != (void *)0x0) {
      pcVar1 = (char *)((long)pvVar2 + 1);
      if ((pcVar1 == param_3) || (*pcVar1 != '}')) {
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(*param_1,"unmatched \'}\' in format string");
      }
      lVar4 = *param_1;
      uVar3 = FUN_00690580(param_2,pcVar1,*(undefined8 *)(lVar4 + 0x20));
      *(undefined8 *)(lVar4 + 0x20) = uVar3;
      param_2 = (char *)((long)pvVar2 + 2);
    }
    lVar4 = *param_1;
    uVar3 = FUN_00690580(param_2,param_3,*(undefined8 *)(lVar4 + 0x20));
    *(undefined8 *)(lVar4 + 0x20) = uVar3;
  }
  return;
}


