// module-slam part 253 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01913b80  FUN_01913b80  [none]
//   01913dbc  FUN_01913dbc  [none]
//   01913dd0  FUN_01913dd0  [none]
//   01913de0  FUN_01913de0  [none]
//   01913e10  FUN_01913e10  [none]
//   01913e28  FUN_01913e28  [none]
//   01913ee8  FUN_01913ee8  [none]
//   01913f04  FUN_01913f04  [none]
//   01913f58  FUN_01913f58  [none]
//   01913f74  FUN_01913f74  [none]
//   01913fac  FUN_01913fac  [none]
//   01914000  FUN_01914000  [none]
//   01914254  FUN_01914254  [none]
//   019221b8  FUN_019221b8  [none]
//   019293b4  FUN_019293b4  [none]
//   0192a610  FUN_0192a610  [none]
//   0192a944  FUN_0192a944  [none]
//   0192a94c  FUN_0192a94c  [none]
//   0192a964  FUN_0192a964  [none]
//   0192a96c  FUN_0192a96c  [none]
//   0192a974  FUN_0192a974  [none]
//   0192a97c  FUN_0192a97c  [none]
//   0192a984  FUN_0192a984  [none]
//   0192a98c  FUN_0192a98c  [none]
//   0192a994  FUN_0192a994  [none]
//   0192a99c  FUN_0192a99c  [none]
//   0072b0ac  std::vector  [tag]
//   007301b0  std::vector  [tag]
//   00773848  std::vector  [tag]
//   0077552c  std::vector  [tag]
//   0077791c  std::vector  [tag]
//   007db9ac  std::tuple  [tag]
//   007dbf54  std::tuple  [tag]
//   007e210c  std::tuple  [tag]
//   007e26b4  std::tuple  [tag]
//   00915678  std::find  [tag]
//   00b20728  std::vector  [tag]
//   00b21af0  std::vector  [tag]
//   00b227d0  std::vector  [tag]
//   00b22ce4  std::array  [tag]
//   00b23604  std::array  [tag]
//   00b25064  std::vector  [tag]
//   00e5c324  std::vector  [tag]
//   00e5c6d8  std::optional  [tag]
//   01609fa4  std::isfinite  [tag]
//   0162f86c  std::isfinite  [tag]
//   0162fccc  std::isfinite  [tag]
//   01766298  std::vector  [tag]
//   01777570  std::array  [tag]
//   01777774  std::array  [tag]
//   019124c0  string_view::substr  [tag]
//   0083e580  unordered_map::at  [tag]
//   00914238  unordered_map::at  [tag]

// ==== 01913b80  FUN_01913b80  size=572

char * FUN_01913b80(ulong param_1,char *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined2 *puVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  
  if (99999999 < param_1) {
    if (param_1 < 10000000000000000) {
      uVar14 = param_1 % 100000000;
      puVar11 = (undefined2 *)FUN_019139d4(param_2,param_1 / 100000000 & 0xffffffff);
      uVar7 = (int)uVar14 + (int)(uVar14 / 10000) * -10000;
      uVar12 = (uint)(uVar14 / 40000) / 0x19;
      uVar6 = (uVar7 >> 2 & 0x3fff) / 0x19;
      uVar1 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + (ulong)uVar6 * 2);
      uVar2 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + ((ulong)((int)(uVar14 / 10000) + uVar12 * -100) & 0xffff) * 2);
      *puVar11 = *(undefined2 *)
                  (
                  "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
                  + (ulong)uVar12 * 2);
      uVar3 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + ((ulong)(uVar7 + uVar6 * -100) & 0xffff) * 2);
      puVar11[2] = uVar1;
      puVar11[1] = uVar2;
      pcVar10 = (char *)(puVar11 + 4);
      puVar11[3] = uVar3;
    }
    else {
      uVar14 = param_1 / 10000000000000000;
      uVar12 = (uint)uVar14;
      if (uVar12 < 100) {
        if (uVar12 < 10) {
          lVar13 = 1;
          *param_2 = (char)uVar14 + '0';
        }
        else {
          lVar13 = 2;
          *(undefined2 *)param_2 =
               *(undefined2 *)
                (
                "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
                + uVar14 * 2);
        }
      }
      else if (uVar12 < 1000) {
        *param_2 = (char)(uVar12 / 100) + '0';
        lVar13 = 3;
        *(undefined2 *)(param_2 + 1) =
             *(undefined2 *)
              (
              "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
              + (ulong)(uVar12 % 100) * 2);
      }
      else {
        *(undefined2 *)param_2 =
             *(undefined2 *)
              (
              "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
              + (ulong)(uVar12 / 100) * 2);
        lVar13 = 4;
        *(undefined2 *)(param_2 + 2) =
             *(undefined2 *)
              (
              "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
              + (ulong)(uVar12 % 100) * 2);
      }
      uVar14 = (param_1 % 10000000000000000) / 100000000;
      uVar8 = (int)(param_1 % 10000000000000000) + (int)uVar14 * -100000000;
      param_2 = param_2 + lVar13;
      uVar9 = (int)uVar14 + (int)(uVar14 / 10000) * -10000;
      uVar12 = (uint)(uVar14 / 40000) / 0x19;
      uVar6 = (uVar8 / 40000 & 0x3fff) / 0x19;
      uVar7 = (uVar9 >> 2 & 0x3fff) / 0x19;
      uVar1 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + (ulong)uVar6 * 2);
      uVar2 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + (ulong)uVar7 * 2);
      pcVar10 = param_2 + 0x10;
      uVar3 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + ((ulong)((int)(uVar14 / 10000) + uVar12 * -100) & 0xffff) * 2);
      uVar4 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + ((ulong)(uVar9 + uVar7 * -100) & 0xffff) * 2);
      *(undefined2 *)param_2 =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
            + (ulong)uVar12 * 2);
      uVar5 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + ((ulong)(uVar8 / 10000 + uVar6 * -100) & 0xffff) * 2);
      *(undefined2 *)(param_2 + 8) = uVar1;
      uVar1 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + (ulong)((uVar8 % 10000) / 100) * 2);
      *(undefined2 *)(param_2 + 4) = uVar2;
      uVar2 = *(undefined2 *)
               (
               "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899NSt6__ndk112system_errorE"
               + (ulong)((uVar8 % 10000) % 100) * 2);
      *(undefined2 *)(param_2 + 2) = uVar3;
      *(undefined2 *)(param_2 + 6) = uVar4;
      *(undefined2 *)(param_2 + 10) = uVar5;
      *(undefined2 *)(param_2 + 0xc) = uVar1;
      *(undefined2 *)(param_2 + 0xe) = uVar2;
    }
    return pcVar10;
  }
  pcVar10 = (char *)FUN_019139d4(param_2,param_1 & 0xffffffff);
  return pcVar10;
}


// ==== 01913dbc  FUN_01913dbc  size=20

void FUN_01913dbc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019aa408 + 0x10);
  return;
}


// ==== 01913dd0  FUN_01913dd0  size=16

undefined1  [16] FUN_01913dd0(undefined8 param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = param_2 & 0xffffffff;
  auVar1._8_8_ = param_1;
  return auVar1;
}


// ==== 01913de0  FUN_01913de0  size=48

bool FUN_01913de0(long *param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  long extraout_x1;
  
  iVar1 = (**(code **)(*param_1 + 0x18))();
  return *(long *)(param_3 + 2) == extraout_x1 && *param_3 == iVar1;
}


// ==== 01913e10  FUN_01913e10  size=24

bool FUN_01913e10(long param_1,int *param_2,int param_3)

{
  return *(long *)(param_2 + 2) == param_1 && *param_2 == param_3;
}


// ==== 01913e28  FUN_01913e28  size=192

void FUN_01913e28(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_448 [1024];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  piVar4 = (int *)__errno();
  iVar1 = *piVar4;
  pcVar6 = acStack_448;
  pcVar5 = strerror_r(param_3,acStack_448,0x400);
  iVar3 = (int)pcVar5;
  if (iVar3 != 0) {
    if (iVar3 == -1) {
      iVar3 = *piVar4;
    }
    if (iVar3 != 0x16) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar6 = "";
  }
  if (*pcVar6 == '\0') {
    pcVar6 = acStack_448;
    FUN_01914430(acStack_448);
  }
  *piVar4 = iVar1;
  FUN_0068b254(param_1,pcVar6);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01913ee8  FUN_01913ee8  size=28

void FUN_01913ee8(undefined8 param_1,undefined8 param_2,int param_3)

{
  if (0xfff < param_3) {
    FUN_0068b254(param_1,"unspecified generic_category error");
    return;
  }
  FUN_01913e28();
  return;
}


// ==== 01913f04  FUN_01913f04  size=84

undefined8 * FUN_01913f04(void)

{
  int iVar1;
  
  if (((DAT_01a6b3a0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a6b3a0), iVar1 != 0)) {
    DAT_01a6b398 = &PTR_FUN_01992390;
    FUN_01921464(&DAT_01a6b3a0);
  }
  return &DAT_01a6b398;
}


// ==== 01913f58  FUN_01913f58  size=28

void FUN_01913f58(undefined8 param_1,undefined8 param_2,int param_3)

{
  if (0xfff < param_3) {
    FUN_0068b254(param_1,"unspecified system_category error");
    return;
  }
  FUN_01913e28();
  return;
}


// ==== 01913f74  FUN_01913f74  size=56

int FUN_01913f74(undefined8 param_1,int param_2)

{
  if (param_2 < 0x1000) {
    FUN_01913f04();
  }
  else {
    FUN_01913fac();
  }
  return param_2;
}


// ==== 01913fac  FUN_01913fac  size=84

undefined8 * FUN_01913fac(void)

{
  int iVar1;
  
  if (((DAT_01a6b3b0 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a6b3b0), iVar1 != 0)) {
    DAT_01a6b3a8 = &PTR_FUN_019923f0;
    FUN_01921464(&DAT_01a6b3b0);
  }
  return &DAT_01a6b3a8;
}


// ==== 01914000  FUN_01914000  size=24

void FUN_01914000(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x01914014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 2) + 0x30))(*(long **)(param_1 + 2),*param_1);
  return;
}


// ==== 01914254  FUN_01914254  size=128

void FUN_01914254(long *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  long local_20;
  long lStack_18;
  
  local_20 = param_2;
  lStack_18 = param_3;
  FUN_0068b254(local_50,&DAT_0040e0d9);
                    /* try { // try from 01914274 to 01914283 has its CatchHandler @ 019142ec */
  FUN_01914018(local_38,&local_20,local_50);
                    /* try { // try from 01914284 to 0191428f has its CatchHandler @ 019142d4 */
  FUN_01911438(param_1,local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  puVar1 = PTR_DAT_019a2b50 + 0x10;
  param_1[3] = lStack_18;
  param_1[2] = local_20;
  *param_1 = (long)puVar1;
  return;
}


// ==== 019221b8  FUN_019221b8  size=16

void FUN_019221b8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0192159c("Pure virtual function called!");
}


// ==== 019293b4  FUN_019293b4  size=168

undefined1  [16] FUN_019293b4(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar5 = param_1 & 0x7fffffffffffffff;
  if (uVar5 + 0xfff0000000000000 >> 0x35 < 0x3ff) {
    lVar6 = uVar5 << 0x3c;
    uVar5 = (uVar5 >> 4) + 0x3c00000000000000;
  }
  else if (uVar5 >> 0x34 < 0x7ff) {
    if (uVar5 == 0) {
      lVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = (ulong)((int)LZCOUNT(uVar5) + 0x31);
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = uVar5 >> (-uVar7 & 0x3f);
      }
      bVar4 = (long)(uVar7 - 0x40) < 0;
      uVar2 = uVar5 << (uVar7 & 0x3f);
      if (bVar4) {
        uVar2 = uVar1;
      }
      lVar6 = 0;
      if (bVar4) {
        lVar6 = uVar5 << (uVar7 & 0x3f);
      }
      uVar5 = uVar2 ^ 0x1000000000000 | (ulong)(0x3c0c - (int)LZCOUNT(uVar5)) << 0x30;
    }
  }
  else {
    lVar6 = param_1 << 0x3c;
    uVar5 = param_1 >> 4 | 0x7fff000000000000;
  }
  auVar3._8_8_ = uVar5 | param_1 & 0x8000000000000000;
  auVar3._0_8_ = lVar6;
  return auVar3;
}


// ==== 0192a610  FUN_0192a610  size=40

undefined1 FUN_0192a610(undefined1 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_01a6beec == '\0') {
    do {
      uVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = param_1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return uVar1;
  }
  LOAcquire();
  uVar1 = *param_2;
  *param_2 = param_1;
  LORelease();
  return uVar1;
}


// ==== 0192a944  FUN_0192a944  size=8

void FUN_0192a944(void)

{
  FUN_00a2f004();
  return;
}


// ==== 0192a94c  FUN_0192a94c  size=8

void FUN_0192a94c(undefined8 param_1,undefined8 param_2,long param_3)

{
  FUN_00abb004(param_1,param_2,*(undefined8 *)(param_3 + 0xc50));
  return;
}


// ==== 0192a964  FUN_0192a964  size=8

void FUN_0192a964(long param_1)

{
  FUN_00cb4008(*(undefined8 *)(param_1 + 0x800));
  return;
}


// ==== 0192a96c  FUN_0192a96c  size=8

void FUN_0192a96c(void)

{
  FUN_00ce6008();
  return;
}


// ==== 0192a974  FUN_0192a974  size=8

void FUN_0192a974(void)

{
  FUN_00d3f004();
  return;
}


// ==== 0192a97c  FUN_0192a97c  size=8

void FUN_0192a97c(undefined8 param_1,undefined8 param_2,long param_3)

{
  FUN_00d48008(param_1,param_2,*(undefined8 *)(param_3 + 0xb00));
  return;
}


// ==== 0192a984  FUN_0192a984  size=8

void FUN_0192a984(void)

{
  FUN_00d9f008();
  return;
}


// ==== 0192a98c  FUN_0192a98c  size=8

void FUN_0192a98c(void)

{
  FUN_00f22008();
  return;
}


// ==== 0192a994  FUN_0192a994  size=8

void FUN_0192a994(void)

{
  FUN_00fac004();
  return;
}


// ==== 0192a99c  FUN_0192a99c  size=8

void FUN_0192a99c(void)

{
  long in_x10;
  
  FUN_00fcd004(*(undefined8 *)(in_x10 + 0xbd0));
  return;
}


// ==== 0072b0ac  FUN_0072b0ac  size=424

void FUN_0072b0ac(undefined8 param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong extraout_x16;
  ulong uVar10;
  undefined1 auStack_50 [16];
  int local_40 [2];
  char *local_38;
  char *local_30;
  char *local_18;
  
  uVar5 = FUN_00fd844c();
  if ((uVar5 & 1) != 0) goto LAB_0072b1f8;
  FUN_006b5d7c(auStack_50,PTR_s_std_vector<vega_SlamAnchorResu_019987d0);
                    /* try { // try from 0072b0d4 to 0072b0df has its CatchHandler @ 0072b388 */
  FUN_006b6498(&local_18,auStack_50);
  local_40[0] = 1;
  local_38 = local_18;
  local_18 = (char *)0x0;
                    /* try { // try from 0072b0fc to 0072b107 has its CatchHandler @ 0072b254 */
  FUN_0072afdc(param_1,local_40);
  if (local_40[0] == 0) {
    if (local_38 != (char *)0x0) {
      if ((long)local_30 - (long)local_38 != 0) {
        uVar5 = ((long)local_30 - (long)local_38) - 0x70;
        pcVar7 = local_30;
        if (0x6f < uVar5) {
          uVar5 = uVar5 / 0x70 + 1;
          uVar8 = uVar5 & 0x7fffffffffffffe;
          pcVar7 = local_30 + uVar8 * -0x70;
          local_30 = local_30 + -0x70;
          pcVar6 = local_38;
          uVar9 = uVar8;
          uVar10 = extraout_x16;
          do {
            cVar2 = *local_30;
            if (cVar2 != '\0') {
              uVar10 = (ulong)(byte)local_30[0x20];
            }
            cVar3 = local_30[-0x70];
            if (cVar3 != '\0') {
              pcVar6 = (char *)(ulong)(byte)local_30[-0x50];
            }
            bVar4 = ((ulong)pcVar6 & 0xff) != 0;
            pcVar6 = (char *)(ulong)bVar4;
            if ((cVar2 != '\0') && ((uVar10 & 0xff) != 0)) {
              local_30[0x20] = '\0';
            }
            uVar1 = (uint)(cVar3 != '\0' && bVar4);
            uVar10 = (ulong)uVar1;
            if (uVar1 != 0) {
              local_30[-0x50] = '\0';
            }
            if (cVar2 != '\0') {
              *local_30 = '\0';
            }
            if (cVar3 != '\0') {
              local_30[-0x70] = '\0';
            }
            uVar9 = uVar9 - 2;
            local_30 = local_30 + -0xe0;
          } while (uVar9 != 0);
          if (uVar5 == uVar8) goto LAB_0072b1e0;
        }
        do {
          pcVar6 = pcVar7 + -0x70;
          if (*pcVar6 != '\0') {
            if (pcVar7[-0x50] != '\0') {
              pcVar7[-0x50] = '\0';
            }
            pcVar7[-0x70] = '\0';
          }
          pcVar7 = pcVar6;
        } while (local_38 != pcVar6);
      }
LAB_0072b1e0:
      local_30 = local_38;
      free(local_38);
    }
  }
  else if (local_40[0] == 1) {
    FUN_018f5594(&local_38);
  }
  FUN_018f5594(&local_18);
  FUN_01923760(auStack_50);
LAB_0072b1f8:
  FUN_00fd90b4(param_1);
  return;
}


// ==== 007301b0  FUN_007301b0  size=320

void FUN_007301b0(undefined8 param_1)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  undefined1 auStack_50 [16];
  int local_40 [2];
  char *local_38;
  char *local_30;
  char *local_18;
  
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) != 0) goto LAB_0073029c;
  FUN_006b5d7c(auStack_50,PTR_s_std_vector<vega_SlamAnchorResu_019987f8);
                    /* try { // try from 007301d8 to 007301e3 has its CatchHandler @ 007303bc */
  FUN_006b6498(&local_18,auStack_50);
  local_40[0] = 1;
  local_38 = local_18;
  local_18 = (char *)0x0;
                    /* try { // try from 00730200 to 0073020b has its CatchHandler @ 007302f0 */
  FUN_007300e0(param_1,local_40);
  if (local_40[0] == 0) {
    if (local_38 != (char *)0x0) {
      if ((long)local_30 - (long)local_38 != 0) {
        uVar1 = ((long)local_30 - (long)local_38) - 0x20U >> 5;
        if (uVar1 != 0) {
          uVar1 = uVar1 + 1;
          uVar2 = uVar1 & 0xffffffffffffffe;
          pcVar3 = local_30 + -0x20;
          uVar4 = uVar2;
          do {
            if (*pcVar3 != '\0') {
              *pcVar3 = '\0';
            }
            if (pcVar3[-0x20] != '\0') {
              pcVar3[-0x20] = '\0';
            }
            uVar4 = uVar4 - 2;
            pcVar3 = pcVar3 + -0x40;
          } while (uVar4 != 0);
          local_30 = local_30 + uVar2 * -0x20;
          if (uVar1 == uVar2) goto LAB_00730284;
        }
        do {
          pcVar3 = local_30 + -0x20;
          if (*pcVar3 != '\0') {
            local_30[-0x20] = '\0';
          }
          local_30 = pcVar3;
        } while (local_38 != pcVar3);
      }
LAB_00730284:
      local_30 = local_38;
      free(local_38);
    }
  }
  else if (local_40[0] == 1) {
    FUN_018f5594(&local_38);
  }
  FUN_018f5594(&local_18);
  FUN_01923760(auStack_50);
LAB_0073029c:
  FUN_00fd90b4(param_1);
  return;
}


// ==== 00773848  FUN_00773848  size=308

void FUN_00773848(long *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  
  sVar7 = strlen(param_2);
  puVar4 = PTR_DAT_01999078;
  uVar10 = 0x1505;
  pcVar3 = param_2;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    uVar10 = uVar10 * 0x21 + (int)*pcVar3;
    pcVar3 = pcVar3 + 1;
  }
  if (((*PTR_DAT_01999070 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01999070), iVar6 != 0)) {
    puVar4[0x1c] = 0;
    puVar5 = PTR_DAT_01999088;
    *(char **)(puVar4 + 8) = "std::vector<>";
    *(undefined8 *)(puVar4 + 0x10) = 0x18;
    *(undefined4 *)(puVar4 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar4 = puVar5 + 0x10;
                    /* try { // try from 00773964 to 00773967 has its CatchHandler @ 0077397c */
    uVar9 = FUN_017663b4();
    *(undefined8 *)(puVar4 + 0x20) = uVar9;
    FUN_01921464(PTR_DAT_01999070);
  }
  uVar1 = *(uint *)(puVar4 + 0x18);
  lVar8 = FUN_00b20878();
  uVar2 = *(uint *)(lVar8 + 0x18);
  *param_1 = (long)(PTR_DAT_01999050 + 0x10);
  param_1[1] = (long)param_2;
  sVar7 = strlen(param_2);
  iVar6 = 0x1505;
  for (; sVar7 != 0; sVar7 = sVar7 - 1) {
    iVar6 = iVar6 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(undefined4 *)(param_1 + 3) = param_3;
  puVar4 = PTR_DAT_01999080;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *(int *)(param_1 + 2) = iVar6;
  *(uint *)((long)param_1 + 0x14) = uVar1 ^ uVar10 ^ uVar2;
  *param_1 = (long)(puVar4 + 0x10);
  param_1[0x14] = 0;
  return;
}


// ==== 0077552c  FUN_0077552c  size=336

uint FUN_0077552c(char *param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  size_t sVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined *puVar7;
  
  sVar4 = strlen(param_1);
  puVar7 = PTR_DAT_01999048;
  uVar6 = 0x1505;
  for (; sVar4 != 0; sVar4 = sVar4 - 1) {
    uVar6 = uVar6 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  if (((*PTR_DAT_01999040 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_01999040), puVar2 = PTR_DAT_01999060, iVar3 != 0)) {
    *(undefined8 *)(puVar7 + 8) = 0;
    *(undefined8 *)puVar7 = 0;
    *(undefined8 *)(puVar7 + 0x18) = 0;
    *(undefined8 *)(puVar7 + 0x10) = 0;
    *(undefined4 *)(puVar7 + 0x18) = 0x7c8e1e37;
    *(undefined **)(puVar7 + 8) = &DAT_003a7171;
    *(undefined8 *)(puVar7 + 0x10) = 0;
    puVar7[0x1c] = 0;
    *(undefined **)puVar7 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_01999040);
  }
  uVar1 = *(uint *)(puVar7 + 0x18);
  puVar7 = PTR_DAT_01999078;
  if (((*PTR_DAT_01999070 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_01999070), puVar7 = PTR_DAT_01999078, iVar3 != 0)) {
    PTR_DAT_01999078[0x1c] = 0;
    puVar2 = PTR_DAT_01999088;
    *(char **)(puVar7 + 8) = "std::vector<>";
    *(undefined8 *)(puVar7 + 0x10) = 0x18;
    *(undefined4 *)(puVar7 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar7 = puVar2 + 0x10;
                    /* try { // try from 00775654 to 00775657 has its CatchHandler @ 0077567c */
    uVar5 = FUN_017663b4();
    puVar7 = PTR_DAT_01999078;
    *(undefined8 *)(PTR_DAT_01999078 + 0x20) = uVar5;
    FUN_01921464(PTR_DAT_01999070);
  }
  return uVar1 ^ uVar6 ^ *(uint *)(puVar7 + 0x18);
}


// ==== 0077791c  FUN_0077791c  size=340

uint FUN_0077791c(char *param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  size_t sVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined *puVar7;
  
  sVar4 = strlen(param_1);
  puVar7 = PTR_DAT_019990d8;
  uVar6 = 0x1505;
  for (; sVar4 != 0; sVar4 = sVar4 - 1) {
    uVar6 = uVar6 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  if (((*PTR_DAT_019990d0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019990d0), puVar2 = PTR_DAT_019990f0, iVar3 != 0)) {
    *(undefined8 *)(puVar7 + 8) = 0;
    *(undefined8 *)puVar7 = 0;
    *(undefined8 *)(puVar7 + 0x18) = 0;
    *(undefined8 *)(puVar7 + 0x10) = 0;
    *(char **)(puVar7 + 8) = "FileDescriptor";
    *(undefined8 *)(puVar7 + 0x10) = 4;
    *(undefined4 *)(puVar7 + 0x18) = 0x12065664;
    puVar7[0x1c] = 0;
    *(undefined **)puVar7 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_019990d0);
  }
  uVar1 = *(uint *)(puVar7 + 0x18);
  puVar7 = PTR_DAT_019990e8;
  if (((*PTR_DAT_019990e0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019990e0), puVar7 = PTR_DAT_019990e8, iVar3 != 0)) {
    PTR_DAT_019990e8[0x1c] = 0;
    puVar2 = PTR_DAT_019990f8;
    *(char **)(puVar7 + 8) = "std::vector<>";
    *(undefined8 *)(puVar7 + 0x10) = 0x18;
    *(undefined4 *)(puVar7 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar7 = puVar2 + 0x10;
                    /* try { // try from 00777a48 to 00777a4b has its CatchHandler @ 00777a70 */
    uVar5 = FUN_00b22050();
    puVar7 = PTR_DAT_019990e8;
    *(undefined8 *)(PTR_DAT_019990e8 + 0x20) = uVar5;
    FUN_01921464(PTR_DAT_019990e0);
  }
  return uVar1 ^ uVar6 ^ *(uint *)(puVar7 + 0x18);
}


// ==== 007db9ac  FUN_007db9ac  size=448

void FUN_007db9ac(char *param_1)

{
  uint uVar1;
  void *__ptr;
  long lVar2;
  undefined8 uVar3;
  uint extraout_w8;
  uint uVar4;
  char local_68 [8];
  undefined8 local_60;
  char local_58;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  
  if ((param_1[0x60] & 1U) != 0) {
LAB_007dba88:
    if (*(int *)(param_1 + 0x30) == 0) {
      __ptr = *(void **)(param_1 + 0x38);
      if (__ptr != (void *)0x0) {
        *(void **)(param_1 + 0x40) = __ptr;
        free(__ptr);
      }
    }
    else if (*(int *)(param_1 + 0x30) == 1) {
      FUN_018f5594(param_1 + 0x38);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_0072ac38(param_1 + 0x18);
    }
    else if (*(int *)(param_1 + 0x10) == 1) {
      FUN_018f5594(param_1 + 0x18);
    }
    lVar2 = *(long *)(param_1 + 8);
    if (lVar2 != 0) {
      if (*param_1 == '\0') {
        FUN_00fd90b4();
        lVar2 = *(long *)(param_1 + 8);
      }
                    /* try { // try from 007dbac8 to 007dbacb has its CatchHandler @ 007dbb78 */
      FUN_007dbf54(lVar2);
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 0x30);
  if (1 < (uVar4 | uVar1)) {
                    /* try { // try from 007dba50 to 007dba5f has its CatchHandler @ 007dbb74 */
    FUN_006b5d7c(local_68,PTR_s_std_tuple<arvr_tabby_Sender<s_019997e8);
                    /* try { // try from 007dba60 to 007dba6b has its CatchHandler @ 007dbb64 */
    FUN_006b5f88(auStack_28,local_68);
                    /* try { // try from 007dba6c to 007dba77 has its CatchHandler @ 007dbb54 */
    FUN_007dbd58(param_1,auStack_28);
    FUN_018f5594(auStack_28);
    FUN_01923760(local_68);
    goto LAB_007dba88;
  }
  if (uVar1 == 0) {
    if (uVar4 == 0) {
      local_68[0] = param_1[0x18];
      param_1[0x18] = '\0';
      local_60 = *(undefined8 *)(param_1 + 0x20);
      param_1[0x20] = '\0';
      param_1[0x21] = '\0';
      param_1[0x22] = '\0';
      param_1[0x23] = '\0';
      param_1[0x24] = '\0';
      param_1[0x25] = '\0';
      param_1[0x26] = '\0';
      param_1[0x27] = '\0';
      local_58 = param_1[0x28];
      pvStack_48 = *(void **)(param_1 + 0x40);
      local_50 = *(void **)(param_1 + 0x38);
      param_1[0x28] = '\0';
      local_40 = *(undefined8 *)(param_1 + 0x48);
      uStack_30 = *(undefined8 *)(param_1 + 0x58);
      local_38 = *(undefined8 *)(param_1 + 0x50);
      param_1[0x38] = '\0';
      param_1[0x39] = '\0';
      param_1[0x3a] = '\0';
      param_1[0x3b] = '\0';
      param_1[0x3c] = '\0';
      param_1[0x3d] = '\0';
      param_1[0x3e] = '\0';
      param_1[0x3f] = '\0';
      param_1[0x40] = '\0';
      param_1[0x41] = '\0';
      param_1[0x42] = '\0';
      param_1[0x43] = '\0';
      param_1[0x44] = '\0';
      param_1[0x45] = '\0';
      param_1[0x46] = '\0';
      param_1[0x47] = '\0';
      param_1[0x48] = '\0';
      param_1[0x49] = '\0';
      param_1[0x4a] = '\0';
      param_1[0x4b] = '\0';
      param_1[0x4c] = '\0';
      param_1[0x4d] = '\0';
      param_1[0x4e] = '\0';
      param_1[0x4f] = '\0';
                    /* try { // try from 007dba28 to 007dba33 has its CatchHandler @ 007dbb30 */
      FUN_007dbb98(param_1,local_68);
      if (local_50 != (void *)0x0) {
        pvStack_48 = local_50;
        free(local_50);
      }
      FUN_0072ac38(local_68);
      goto LAB_007dba88;
    }
LAB_007dbb18:
    if (uVar4 != 1) goto LAB_007dbb2c;
    FUN_006b62e4(param_1 + 0x38);
  }
  else if (uVar1 == 1) {
                    /* try { // try from 007dbb14 to 007dbb2f has its CatchHandler @ 007dbb7c */
    FUN_006b62e4(param_1 + 0x18);
    uVar4 = extraout_w8;
    goto LAB_007dbb18;
  }
  FUN_006b6328();
LAB_007dbb2c:
  uVar3 = FUN_006b6328();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007dba28 with catch @ 007dbb30
                        */
  if (local_50 != (void *)0x0) {
    pvStack_48 = local_50;
    free(local_50);
  }
  FUN_0072ac38(local_68);
  FUN_007dbcc0(param_1 + 0x10);
  FUN_007dbd24(param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar3);
}


// ==== 007dbf54  FUN_007dbf54  size=192

void FUN_007dbf54(undefined8 param_1)

{
  ulong uVar1;
  undefined1 auStack_78 [16];
  int local_68 [2];
  undefined8 local_60 [3];
  void *local_48;
  void *local_40;
  undefined8 local_18;
  
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    FUN_006b5d7c(auStack_78,PTR_s_std_tuple<arvr_tabby_Sender<s_019997e8);
                    /* try { // try from 007dbf7c to 007dbf87 has its CatchHandler @ 007dc060 */
    FUN_006b6498(&local_18,auStack_78);
    local_68[0] = 1;
    local_60[0] = local_18;
    local_18 = 0;
                    /* try { // try from 007dbfa4 to 007dbfaf has its CatchHandler @ 007dc014 */
    FUN_007dbe58(param_1,local_68);
    if (local_68[0] == 0) {
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        free(local_48);
      }
      FUN_0072ac38(local_60);
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(local_60);
    }
    FUN_018f5594(&local_18);
    FUN_01923760(auStack_78);
  }
  FUN_00fd90b4(param_1);
  return;
}


// ==== 007e210c  FUN_007e210c  size=448

void FUN_007e210c(char *param_1)

{
  uint uVar1;
  void *__ptr;
  long lVar2;
  undefined8 uVar3;
  uint extraout_w8;
  uint uVar4;
  char local_68 [8];
  undefined8 local_60;
  char local_58;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  
  if ((param_1[0x60] & 1U) != 0) {
LAB_007e21e8:
    if (*(int *)(param_1 + 0x30) == 0) {
      __ptr = *(void **)(param_1 + 0x38);
      if (__ptr != (void *)0x0) {
        *(void **)(param_1 + 0x40) = __ptr;
        free(__ptr);
      }
    }
    else if (*(int *)(param_1 + 0x30) == 1) {
      FUN_018f5594(param_1 + 0x38);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_0072b39c(param_1 + 0x18);
    }
    else if (*(int *)(param_1 + 0x10) == 1) {
      FUN_018f5594(param_1 + 0x18);
    }
    lVar2 = *(long *)(param_1 + 8);
    if (lVar2 != 0) {
      if (*param_1 == '\0') {
        FUN_00fd90b4();
        lVar2 = *(long *)(param_1 + 8);
      }
                    /* try { // try from 007e2228 to 007e222b has its CatchHandler @ 007e22d8 */
      FUN_007e26b4(lVar2);
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar4 = *(uint *)(param_1 + 0x30);
  if (1 < (uVar4 | uVar1)) {
                    /* try { // try from 007e21b0 to 007e21bf has its CatchHandler @ 007e22d4 */
    FUN_006b5d7c(local_68,PTR_s_std_tuple<arvr_tabby_Sender<v_01999878);
                    /* try { // try from 007e21c0 to 007e21cb has its CatchHandler @ 007e22c4 */
    FUN_006b5f88(auStack_28,local_68);
                    /* try { // try from 007e21cc to 007e21d7 has its CatchHandler @ 007e22b4 */
    FUN_007e24b8(param_1,auStack_28);
    FUN_018f5594(auStack_28);
    FUN_01923760(local_68);
    goto LAB_007e21e8;
  }
  if (uVar1 == 0) {
    if (uVar4 == 0) {
      local_68[0] = param_1[0x18];
      param_1[0x18] = '\0';
      local_60 = *(undefined8 *)(param_1 + 0x20);
      param_1[0x20] = '\0';
      param_1[0x21] = '\0';
      param_1[0x22] = '\0';
      param_1[0x23] = '\0';
      param_1[0x24] = '\0';
      param_1[0x25] = '\0';
      param_1[0x26] = '\0';
      param_1[0x27] = '\0';
      local_58 = param_1[0x28];
      pvStack_48 = *(void **)(param_1 + 0x40);
      local_50 = *(void **)(param_1 + 0x38);
      param_1[0x28] = '\0';
      local_40 = *(undefined8 *)(param_1 + 0x48);
      uStack_30 = *(undefined8 *)(param_1 + 0x58);
      local_38 = *(undefined8 *)(param_1 + 0x50);
      param_1[0x38] = '\0';
      param_1[0x39] = '\0';
      param_1[0x3a] = '\0';
      param_1[0x3b] = '\0';
      param_1[0x3c] = '\0';
      param_1[0x3d] = '\0';
      param_1[0x3e] = '\0';
      param_1[0x3f] = '\0';
      param_1[0x40] = '\0';
      param_1[0x41] = '\0';
      param_1[0x42] = '\0';
      param_1[0x43] = '\0';
      param_1[0x44] = '\0';
      param_1[0x45] = '\0';
      param_1[0x46] = '\0';
      param_1[0x47] = '\0';
      param_1[0x48] = '\0';
      param_1[0x49] = '\0';
      param_1[0x4a] = '\0';
      param_1[0x4b] = '\0';
      param_1[0x4c] = '\0';
      param_1[0x4d] = '\0';
      param_1[0x4e] = '\0';
      param_1[0x4f] = '\0';
                    /* try { // try from 007e2188 to 007e2193 has its CatchHandler @ 007e2290 */
      FUN_007e22f8(param_1,local_68);
      if (local_50 != (void *)0x0) {
        pvStack_48 = local_50;
        free(local_50);
      }
      FUN_0072b39c(local_68);
      goto LAB_007e21e8;
    }
LAB_007e2278:
    if (uVar4 != 1) goto LAB_007e228c;
    FUN_006b62e4(param_1 + 0x38);
  }
  else if (uVar1 == 1) {
                    /* try { // try from 007e2274 to 007e228f has its CatchHandler @ 007e22dc */
    FUN_006b62e4(param_1 + 0x18);
    uVar4 = extraout_w8;
    goto LAB_007e2278;
  }
  FUN_006b6328();
LAB_007e228c:
  uVar3 = FUN_006b6328();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007e2188 with catch @ 007e2290
                        */
  if (local_50 != (void *)0x0) {
    pvStack_48 = local_50;
    free(local_50);
  }
  FUN_0072b39c(local_68);
  FUN_007e2420(param_1 + 0x10);
  FUN_007e2484(param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar3);
}


// ==== 007e26b4  FUN_007e26b4  size=192

void FUN_007e26b4(undefined8 param_1)

{
  ulong uVar1;
  undefined1 auStack_78 [16];
  int local_68 [2];
  undefined8 local_60 [3];
  void *local_48;
  void *local_40;
  undefined8 local_18;
  
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    FUN_006b5d7c(auStack_78,PTR_s_std_tuple<arvr_tabby_Sender<v_01999878);
                    /* try { // try from 007e26dc to 007e26e7 has its CatchHandler @ 007e27c0 */
    FUN_006b6498(&local_18,auStack_78);
    local_68[0] = 1;
    local_60[0] = local_18;
    local_18 = 0;
                    /* try { // try from 007e2704 to 007e270f has its CatchHandler @ 007e2774 */
    FUN_007e25b8(param_1,local_68);
    if (local_68[0] == 0) {
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        free(local_48);
      }
      FUN_0072b39c(local_60);
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(local_60);
    }
    FUN_018f5594(&local_18);
    FUN_01923760(auStack_78);
  }
  FUN_00fd90b4(param_1);
  return;
}


// ==== 00915678  FUN_00915678  size=1520

void FUN_00915678(undefined8 param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  ulong uVar4;
  undefined8 *puVar5;
  int *piVar6;
  void *pvVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  char *pcVar16;
  long lVar17;
  void *pvVar18;
  int *piVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  uint *puVar22;
  int *piVar23;
  float fVar24;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  byte local_c8 [8];
  ulong local_c0;
  void *local_b8;
  byte local_b0 [4];
  float local_ac;
  ulong local_a8;
  void *local_a0;
  undefined8 local_98;
  int local_90;
  int iStack_8c;
  uint local_88;
  uint uStack_84;
  void *local_78;
  undefined8 local_68;
  
  puVar10 = PTR_DAT_0199ab30;
  puVar9 = PTR_DAT_0199ab28;
  puVar8 = PTR_PTR_0199aac0;
  puVar5 = (undefined8 *)param_4[1];
  if ((undefined8 *)*param_4 != puVar5) {
    pvVar18 = (void *)((ulong)local_b0 | 1);
    plVar1 = param_2 + 0x3c;
    plVar2 = param_2 + 0x56;
    puVar21 = (undefined8 *)*param_4;
    do {
      iVar12 = (**(code **)(*param_2 + 0x30))(param_2,puVar21);
      local_68 = *(undefined8 *)(param_2[0x14] + (long)iVar12 * 0xd0 + 0x80);
      iVar12 = (**(code **)(param_2[0x3c] + 0x30))(plVar1,&local_68);
      lVar17 = param_2[0x52] + (long)iVar12 * 0x150;
      local_90 = *(int *)(lVar17 + 0x70);
      iStack_8c = *(int *)(lVar17 + 0x74);
      piVar23 = (int *)*param_3;
      piVar6 = (int *)param_3[1];
      piVar19 = piVar23;
      if (piVar23 == piVar6) {
LAB_009157b0:
        if (piVar19 != piVar6) {
          pcVar16 = 
          "std::find(l1Nodes.begin(), l1Nodes.end(), anchorOriginalHostL1) == l1Nodes.end()";
          goto LAB_00915c18;
        }
      }
      else {
        do {
          if ((*piVar19 == local_90) && (piVar19[1] == iStack_8c)) goto LAB_009157b0;
          piVar19 = piVar19 + 2;
        } while (piVar6 != piVar19);
      }
      local_98 = 0xffffffffffffffff;
      if (piVar23 != piVar6) {
        fVar24 = 3.4028235e+38;
        do {
          iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,piVar23);
          lVar17 = param_2[0x6c];
          if (((*puVar9 & 1) == 0) && (iVar13 = FUN_0192134c(puVar9), iVar13 != 0)) {
            *(undefined8 *)puVar10 = 0xffffffffffffffff;
            FUN_01921464(puVar9);
          }
          puVar22 = (uint *)(lVar17 + (long)iVar12 * 0xc0 + 0x9c);
          while( true ) {
            if ((*puVar22 == *(uint *)puVar10) && (puVar22[1] == *(uint *)(puVar10 + 4))) break;
            local_88 = *puVar22;
            uStack_84 = puVar22[1];
            FUN_00cc1328(local_b0,param_2,puVar21,&local_88);
            if (local_b0[0] == 0) {
              pcVar16 = "dist.has_value()";
              goto LAB_00915c18;
            }
            if (local_ac < fVar24) {
              local_98 = CONCAT44(uStack_84,local_88);
              fVar24 = local_ac;
            }
            puVar22 = (uint *)(param_2[0x47] + (long)(int)*puVar22 * 8);
          }
          piVar23 = piVar23 + 2;
        } while (piVar23 != piVar6);
      }
      uVar15 = (**(code **)(param_2[0x3c] + 0x30))(plVar1,&local_98);
      uVar14 = (uint)uVar15;
      if ((((int)uVar14 < 0) || (*(uint *)((long)param_2 + 0x21c) <= uVar14)) ||
         ((*(ulong *)(param_2[0x40] + (ulong)(uVar14 >> 6) * 8) >> (uVar15 & 0x3f) & 1) == 0)) {
LAB_00915c50:
        pcVar16 = "map.isValid(closestKeyrig)";
LAB_00915c18:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,pcVar16,&DAT_0040e0d9,0);
      }
      if (*(int *)(param_2[0x44] + (long)(int)local_98 * 4) != local_98._4_4_) goto LAB_00915c50;
      if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
        iVar12 = (**(code **)(*param_2 + 0x30))(param_2,puVar21);
        FUN_007369a0(&local_88,param_2[0x14] + (long)iVar12 * 0xd0);
                    /* try { // try from 00915920 to 00915937 has its CatchHandler @ 00915cd8 */
        FUN_01911fec(local_b0,&local_88,0,8,&local_88);
        if ((local_88 & 1) != 0) {
          free(local_78);
        }
        pvVar3 = pvVar18;
        uVar15 = (ulong)(local_b0[0] >> 1);
        if ((local_b0[0] & 1) != 0) {
          pvVar3 = local_a0;
          uVar15 = local_a8;
        }
                    /* try { // try from 00915964 to 0091597b has its CatchHandler @ 00915cc4 */
        FUN_0069cf20(puVar8,3,"rebasing anchor {}:",0x13,pvVar3,uVar15);
        if ((local_b0[0] & 1) != 0) {
          free(local_a0);
        }
        if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
          iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_68);
          FUN_0071614c(&local_88,param_2[0x52] + (long)iVar12 * 0x150);
                    /* try { // try from 009159c4 to 009159db has its CatchHandler @ 00915cac */
          FUN_01911fec(local_b0,&local_88,0,8,&local_88);
          if ((local_88 & 1) != 0) {
            free(local_78);
          }
                    /* try { // try from 009159f4 to 00915a13 has its CatchHandler @ 00915cb4 */
          iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_90);
          FUN_0071614c(&local_88,param_2[0x6c] + (long)iVar12 * 0xc0);
                    /* try { // try from 00915a14 to 00915a2b has its CatchHandler @ 00915c94 */
          FUN_01911fec(local_c8,&local_88,0,8,&local_88);
          if ((local_88 & 1) != 0) {
            free(local_78);
          }
          bVar11 = (local_b0[0] & 1) != 0;
          pvVar3 = pvVar18;
          if (bVar11) {
            pvVar3 = local_a0;
          }
          uVar15 = (ulong)(local_b0[0] >> 1);
          if (bVar11) {
            uVar15 = local_a8;
          }
          uVar4 = (ulong)(local_c8[0] >> 1);
          pvVar7 = (void *)((ulong)local_c8 | 1);
          if ((local_c8[0] & 1) != 0) {
            uVar4 = local_c0;
            pvVar7 = local_b8;
          }
                    /* try { // try from 00915a74 to 00915a8b has its CatchHandler @ 00915c80 */
          FUN_006df068(puVar8,3,"    from keyrig {} in node {}",0x1d,pvVar3,uVar15,pvVar7,uVar4);
          if ((local_c8[0] & 1) == 0) {
            if ((local_b0[0] & 1) != 0) goto LAB_00915ac0;
LAB_00915a9c:
            uVar14 = *(uint *)(puVar8 + 0x10);
          }
          else {
            free(local_b8);
            if ((local_b0[0] & 1) == 0) goto LAB_00915a9c;
LAB_00915ac0:
            free(local_a0);
            uVar14 = *(uint *)(puVar8 + 0x10);
          }
          if (2 < (uVar14 & 0xf)) {
            iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_98);
            FUN_0071614c(&local_88,param_2[0x52] + (long)iVar12 * 0x150);
                    /* try { // try from 00915b00 to 00915b17 has its CatchHandler @ 00915c7c */
            FUN_01911fec(local_b0,&local_88,0,8,&local_88);
            if ((local_88 & 1) != 0) {
              free(local_78);
            }
                    /* try { // try from 00915b30 to 00915b73 has its CatchHandler @ 00915cb0 */
            iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_98);
            iVar12 = (**(code **)(*plVar2 + 0x30))
                               (plVar2,param_2[0x52] + (long)iVar12 * 0x150 + 0x70);
            FUN_0071614c(&local_88,param_2[0x6c] + (long)iVar12 * 0xc0);
                    /* try { // try from 00915b74 to 00915b8b has its CatchHandler @ 00915c6c */
            FUN_01911fec(local_c8,&local_88,0,8,&local_88);
            if ((local_88 & 1) != 0) {
              free(local_78);
            }
            bVar11 = (local_b0[0] & 1) != 0;
            pvVar3 = pvVar18;
            if (bVar11) {
              pvVar3 = local_a0;
            }
            uVar15 = (ulong)(local_b0[0] >> 1);
            if (bVar11) {
              uVar15 = local_a8;
            }
            uVar4 = (ulong)(local_c8[0] >> 1);
            pvVar7 = (void *)((ulong)local_c8 | 1);
            if ((local_c8[0] & 1) != 0) {
              uVar4 = local_c0;
              pvVar7 = local_b8;
            }
                    /* try { // try from 00915bd4 to 00915beb has its CatchHandler @ 00915c68 */
            FUN_006df068(puVar8,3,"    to keyrig {} in node {}",0x1b,pvVar3,uVar15,pvVar7,uVar4);
            if ((local_c8[0] & 1) != 0) {
              free(local_b8);
            }
            if ((local_b0[0] & 1) != 0) {
              free(local_a0);
            }
          }
        }
      }
      puVar20 = puVar21 + 1;
      uStack_d0 = *puVar21;
      local_d8 = local_68;
      local_e0 = local_98;
      FUN_00cc197c(param_2,&uStack_d0,&local_d8,&local_e0,1);
      puVar21 = puVar20;
    } while (puVar20 != puVar5);
  }
  return;
}


// ==== 00b20728  FUN_00b20728  size=312

void FUN_00b20728(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_01999098;
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_01999090), puVar1 = PTR_DAT_01998f48, iVar4 != 0)) {
    *(char **)(puVar2 + 8) = "bool";
    *(undefined8 *)(puVar2 + 0x10) = 1;
    puVar2[0x1c] = 1;
    *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
    *(undefined **)puVar2 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  puVar1 = PTR_DAT_0199ce60;
  if (((*PTR_DAT_0199ce58 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ce58), iVar4 != 0)) {
    puVar1[0x1c] = 0;
    puVar3 = PTR_DAT_0199ce68;
    *(char **)(puVar1 + 8) = "std::vector<>";
    *(undefined8 *)(puVar1 + 0x10) = 0x18;
    *(undefined4 *)(puVar1 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar1 = puVar3 + 0x10;
                    /* try { // try from 00b20848 to 00b2084b has its CatchHandler @ 00b20860 */
    uVar6 = FUN_00b200f8();
    *(undefined8 *)(puVar1 + 0x20) = uVar6;
    FUN_01921464(PTR_DAT_0199ce58);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar5[1] = 0;
  puVar5[2] = puVar2;
  param_1[1] = puVar5 + 8;
  param_1[2] = puVar5 + 8;
  *param_1 = puVar5;
  *(undefined4 *)(puVar5 + 3) = 0;
  *(undefined4 *)(puVar5 + 7) = 0;
  *puVar5 = "hasValue";
  puVar5[4] = "value";
  puVar5[5] = 8;
  puVar5[6] = puVar1;
  return;
}


// ==== 00b21af0  FUN_00b21af0  size=256

void FUN_00b21af0(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  uVar4 = FUN_00b209e4();
  puVar1 = PTR_DAT_01999078;
  if (((*PTR_DAT_01999070 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01999070), iVar3 != 0)) {
    puVar1[0x1c] = 0;
    puVar2 = PTR_DAT_01999088;
    *(char **)(puVar1 + 8) = "std::vector<>";
    *(undefined8 *)(puVar1 + 0x10) = 0x18;
    *(undefined4 *)(puVar1 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar1 = puVar2 + 0x10;
                    /* try { // try from 00b21bd8 to 00b21bdb has its CatchHandler @ 00b21bf0 */
    uVar5 = FUN_017663b4();
    *(undefined8 *)(puVar1 + 0x20) = uVar5;
    FUN_01921464(PTR_DAT_01999070);
  }
  uVar5 = FUN_00b216d0();
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  puVar6 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar6[1] = 0;
  puVar6[2] = uVar4;
  puVar6[5] = 8;
  puVar6[6] = puVar1;
  param_1[1] = puVar6 + 0xc;
  param_1[2] = puVar6 + 0xc;
  puVar6[9] = 0x20;
  puVar6[10] = uVar5;
  *param_1 = puVar6;
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined4 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 0xb) = 0;
  *puVar6 = "timeout";
  puVar6[4] = "uuids";
  puVar6[8] = "dilationSettings";
  return;
}


// ==== 00b227d0  FUN_00b227d0  size=216

void FUN_00b227d0(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  uVar4 = FUN_017661a8();
  puVar1 = PTR_DAT_01999078;
  if (((*PTR_DAT_01999070 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01999070), iVar3 != 0)) {
    puVar1[0x1c] = 0;
    puVar2 = PTR_DAT_01999088;
    *(char **)(puVar1 + 8) = "std::vector<>";
    *(undefined8 *)(puVar1 + 0x10) = 0x18;
    *(undefined4 *)(puVar1 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar1 = puVar2 + 0x10;
                    /* try { // try from 00b22890 to 00b22893 has its CatchHandler @ 00b228a8 */
    uVar6 = FUN_017663b4();
    *(undefined8 *)(puVar1 + 0x20) = uVar6;
    FUN_01921464(PTR_DAT_01999070);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar5[1] = 0;
  puVar5[2] = uVar4;
  param_1[1] = puVar5 + 8;
  param_1[2] = puVar5 + 8;
  *param_1 = puVar5;
  *(undefined4 *)(puVar5 + 3) = 0;
  *(undefined4 *)(puVar5 + 7) = 0;
  *puVar5 = "eventUuid";
  puVar5[4] = "anchorUuids";
  puVar5[5] = 0x18;
  puVar5[6] = puVar1;
  return;
}


// ==== 00b22ce4  FUN_00b22ce4  size=808

void FUN_00b22ce4(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_0199cf00;
  if (((*PTR_DAT_0199cef8 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199cef8), iVar5 != 0)) {
    puVar4[0x1c] = 0;
    puVar3 = PTR_DAT_0199cf08;
    *(char **)(puVar4 + 8) = "std::array<>";
    *(undefined8 *)(puVar4 + 0x10) = 0x8000;
    *(undefined4 *)(puVar4 + 0x18) = 0x8037a05d;
    *(undefined **)puVar4 = puVar3 + 0x10;
    puVar3 = PTR_DAT_0199cf18;
    if (((*PTR_DAT_0199cf10 & 1) == 0) &&
       (iVar5 = FUN_0192134c(PTR_DAT_0199cf10), puVar1 = PTR_DAT_01998f48, iVar5 != 0)) {
      *(char **)(puVar3 + 8) = "char";
      *(undefined8 *)(puVar3 + 0x10) = 1;
      puVar3[0x1c] = 1;
      *(undefined4 *)(puVar3 + 0x18) = 0x7c952063;
      *(undefined **)puVar3 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199cf10);
    }
    *(undefined **)(puVar4 + 0x20) = puVar3;
    FUN_01921464(PTR_DAT_0199cef8);
  }
  puVar3 = PTR_DAT_019990c0;
  if (((*PTR_DAT_019990b8 & 1) == 0) &&
     (iVar5 = FUN_0192134c(PTR_DAT_019990b8), puVar1 = PTR_DAT_01998f48, iVar5 != 0)) {
    *(char **)(puVar3 + 8) = "int32_t";
    *(undefined8 *)(puVar3 + 0x10) = 4;
    *(undefined4 *)(puVar3 + 0x18) = 0x9f49f0e8;
    puVar3[0x1c] = 1;
    *(undefined **)puVar3 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_019990b8);
  }
  puVar1 = PTR_DAT_01999098;
  if ((*PTR_DAT_01999090 & 1) == 0) {
    iVar5 = FUN_0192134c(PTR_DAT_01999090);
    puVar2 = PTR_DAT_01998f48;
    if (iVar5 != 0) {
      *(char **)(puVar1 + 8) = "bool";
      *(undefined8 *)(puVar1 + 0x10) = 1;
      puVar1[0x1c] = 1;
      *(undefined4 *)(puVar1 + 0x18) = 0x7c94b391;
      *(undefined **)puVar1 = puVar2 + 0x10;
      FUN_01921464(PTR_DAT_01999090);
    }
  }
  if ((*PTR_DAT_01999090 & 1) == 0) {
    iVar5 = FUN_0192134c(PTR_DAT_01999090);
    puVar2 = PTR_DAT_01998f48;
    if (iVar5 != 0) {
      *(char **)(puVar1 + 8) = "bool";
      *(undefined8 *)(puVar1 + 0x10) = 1;
      puVar1[0x1c] = 1;
      *(undefined4 *)(puVar1 + 0x18) = 0x7c94b391;
      *(undefined **)puVar1 = puVar2 + 0x10;
      FUN_01921464(PTR_DAT_01999090);
    }
  }
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar5 = FUN_0192134c(PTR_DAT_01999090), puVar2 = PTR_DAT_01998f48, iVar5 != 0)) {
    *(char **)(puVar1 + 8) = "bool";
    *(undefined8 *)(puVar1 + 0x10) = 1;
    puVar1[0x1c] = 1;
    *(undefined4 *)(puVar1 + 0x18) = 0x7c94b391;
    *(undefined **)puVar1 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar6 = (undefined8 *)FUN_0068b3fc(0xa0);
  puVar6[5] = 0x8000;
  puVar6[6] = puVar3;
  puVar6[2] = puVar4;
  puVar6[9] = 0x8004;
  puVar6[10] = puVar1;
  param_1[1] = puVar6 + 0x14;
  param_1[2] = puVar6 + 0x14;
  puVar6[0xd] = 0x8005;
  puVar6[0xe] = puVar1;
  puVar6[0x11] = 0x8006;
  puVar6[0x12] = puVar1;
  *param_1 = puVar6;
  puVar6[4] = "size";
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined4 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 0xb) = 0;
  *(undefined4 *)(puVar6 + 0xf) = 0;
  puVar6[8] = "isLastChunk";
  *(undefined4 *)(puVar6 + 0x13) = 0;
  *puVar6 = "data";
  puVar6[1] = 0;
  puVar6[0xc] = "isFirstChunk";
  puVar6[0x10] = "errorOccured";
  return;
}


// ==== 00b23604  FUN_00b23604  size=356

void FUN_00b23604(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar3 = PTR_DAT_0199cf58;
  if (((*PTR_DAT_0199cf50 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199cf50), iVar4 != 0)) {
    puVar3[0x1c] = 0;
    puVar2 = PTR_DAT_0199cf60;
    *(char **)(puVar3 + 8) = "std::array<>";
    *(undefined8 *)(puVar3 + 0x10) = 0x300;
    *(undefined4 *)(puVar3 + 0x18) = 0x8037a05d;
    *(undefined **)puVar3 = puVar2 + 0x10;
                    /* try { // try from 00b236fc to 00b236ff has its CatchHandler @ 00b23768 */
    uVar5 = FUN_00b23158();
    *(undefined8 *)(puVar3 + 0x20) = uVar5;
    FUN_01921464(PTR_DAT_0199cf50);
  }
  uVar5 = FUN_00b23158();
  puVar2 = PTR_DAT_019990c0;
  if (((*PTR_DAT_019990b8 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_019990b8), puVar1 = PTR_DAT_01998f48, iVar4 != 0)) {
    *(char **)(puVar2 + 8) = "int32_t";
    *(undefined8 *)(puVar2 + 0x10) = 4;
    *(undefined4 *)(puVar2 + 0x18) = 0x9f49f0e8;
    puVar2[0x1c] = 1;
    *(undefined **)puVar2 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_019990b8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar6 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar6[1] = 0;
  puVar6[2] = puVar3;
  puVar6[5] = 0x300;
  puVar6[6] = uVar5;
  param_1[1] = puVar6 + 0xc;
  param_1[2] = puVar6 + 0xc;
  puVar6[9] = 800;
  puVar6[10] = puVar2;
  *param_1 = puVar6;
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined4 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 0xb) = 0;
  *puVar6 = "aps";
  puVar6[4] = "connectedAp";
  puVar6[8] = "errorCode";
  return;
}


// ==== 00b25064  FUN_00b25064  size=216

void FUN_00b25064(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  puVar1 = PTR_DAT_0199d048;
  if (((*PTR_DAT_0199d040 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199d040), iVar3 != 0)) {
    puVar1[0x1c] = 0;
    puVar2 = PTR_DAT_0199d050;
    *(char **)(puVar1 + 8) = "std::vector<>";
    *(undefined8 *)(puVar1 + 0x10) = 0x18;
    *(undefined4 *)(puVar1 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar1 = puVar2 + 0x10;
                    /* try { // try from 00b25124 to 00b25127 has its CatchHandler @ 00b2513c */
    uVar4 = FUN_00b243bc();
    *(undefined8 *)(puVar1 + 0x20) = uVar4;
    FUN_01921464(PTR_DAT_0199d040);
  }
  uVar4 = FUN_00b2300c();
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
  param_1[1] = puVar5 + 8;
  param_1[2] = puVar5 + 8;
  puVar5[5] = 0x18;
  puVar5[6] = uVar4;
  *param_1 = puVar5;
  puVar5[1] = 0;
  puVar5[2] = puVar1;
  *(undefined4 *)(puVar5 + 3) = 0;
  *(undefined4 *)(puVar5 + 7) = 0;
  *puVar5 = "multiFeaturesQuery";
  puVar5[4] = "queryTimestamp";
  return;
}


// ==== 00e5c324  FUN_00e5c324  size=176

void FUN_00e5c324(undefined8 param_1)

{
  ulong uVar1;
  undefined1 auStack_50 [16];
  int local_40 [2];
  void *local_38;
  void *local_30;
  void *local_18;
  
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    FUN_006b5d7c(auStack_50,PTR_s_std_vector<std_pair<perception_019a2118);
                    /* try { // try from 00e5c34c to 00e5c357 has its CatchHandler @ 00e5c410 */
    FUN_006b6498(&local_18,auStack_50);
    local_40[0] = 1;
    local_38 = local_18;
    local_18 = (void *)0x0;
                    /* try { // try from 00e5c374 to 00e5c37f has its CatchHandler @ 00e5c3d4 */
    FUN_00e5c254(param_1,local_40);
    if (local_40[0] == 0) {
      if (local_38 != (void *)0x0) {
        local_30 = local_38;
        free(local_38);
      }
    }
    else if (local_40[0] == 1) {
      FUN_018f5594(&local_38);
    }
    FUN_018f5594(&local_18);
    FUN_01923760(auStack_50);
  }
  FUN_00fd90b4(param_1);
  return;
}


// ==== 00e5c6d8  FUN_00e5c6d8  size=184

void FUN_00e5c6d8(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  int local_48 [2];
  undefined8 local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00fd844c();
  if ((uVar2 & 1) == 0) {
    FUN_006b5d7c(auStack_60,PTR_s_std_optional<perception_mapper_019a2120);
                    /* try { // try from 00e5c70c to 00e5c717 has its CatchHandler @ 00e5c7bc */
    FUN_006b6498(&local_50,auStack_60);
    local_40[0] = local_50;
    local_48[0] = 1;
    local_50 = 0;
                    /* try { // try from 00e5c72c to 00e5c737 has its CatchHandler @ 00e5c790 */
    FUN_00e5c620(param_1,local_48);
    if (local_48[0] == 1) {
      FUN_018f5594(local_40);
    }
    FUN_018f5594(&local_50);
    FUN_01923760(auStack_60);
  }
  FUN_00fd90b4(param_1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01609fa4  FUN_01609fa4  size=5748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01609fa4(undefined8 *param_1,byte *param_2,int param_3,byte param_4)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  byte *pbVar8;
  undefined8 uVar9;
  long unaff_x20;
  long lVar10;
  byte *pbVar11;
  byte *unaff_x21;
  byte *pbVar12;
  long unaff_x23;
  undefined4 uVar13;
  byte local_160 [8];
  ulong local_158;
  byte *local_150;
  byte local_148 [8];
  byte *local_140;
  byte *local_138;
  byte *local_130;
  byte local_128;
  undefined1 uStack_127;
  undefined6 uStack_126;
  ulong uStack_120;
  void *local_118;
  undefined4 *local_110;
  undefined4 *local_108;
  undefined4 *local_100;
  undefined4 *local_f8;
  undefined4 *local_f0;
  undefined4 *local_e8;
  byte *local_e0;
  byte *local_d8;
  byte *local_c8;
  byte *local_c0;
  byte *pbStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  double local_90;
  byte *local_88;
  byte *local_80;
  byte local_74 [4];
  byte *local_70;
  byte *local_68;
  byte *local_60;
  ulong uStack_58;
  byte *local_48;
  
  local_74[0] = param_4 & 1;
  local_48 = param_2;
  if ((INFINITY <= ABS((double)param_2)) && (ABS((double)param_2) <= INFINITY)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"std::isfinite(gyroNominalRateHz)",&DAT_0040e0d9,0);
  }
  if ((double)param_2 <= 50.0) {
    local_70 = (byte *)0x36f26c;
    local_60 = (byte *)0x3b9da6;
    uStack_58 = 0x32;
    local_68 = param_2;
    FUN_00afea3c("gyroNominalRateHz > 50",&local_70,&DAT_0040e0d9,0);
LAB_0160b348:
    iVar6 = FUN_0192134c(PTR_DAT_01997318);
    if (iVar6 != 0) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
LAB_0160a080:
                    /* try { // try from 0160a080 to 0160a08b has its CatchHandler @ 0160b82c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160a090 to 0160a097 has its CatchHandler @ 0160b814 */
    FUN_01911874(&local_70,unaff_x20 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 0160a0a4 to 0160a0b7 has its CatchHandler @ 0160b800 */
    FUN_016e9c40(&local_c8,&local_70,0x2c,1);
    if (((ulong)local_70 & 1) != 0) {
      free(local_60);
    }
    lVar10 = DAT_01a3d960;
    if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0160a0d8 to 0160a0e3 has its CatchHandler @ 0160b7fc */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160a0e8 to 0160a0ef has its CatchHandler @ 0160b7f8 */
    FUN_01911874(&local_70,lVar10 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 0160a0fc to 0160a10f has its CatchHandler @ 0160b798 */
    FUN_016e9c40(&local_e0,&local_70,0x2c,1);
    if (((ulong)local_70 & 1) != 0) {
      free(local_60);
    }
    pbVar4 = local_c0;
    local_f8 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
    local_e8 = (undefined4 *)0x0;
    local_110 = (undefined4 *)0x0;
    local_108 = (undefined4 *)0x0;
    local_100 = (undefined4 *)0x0;
    pbVar11 = local_d8;
    for (pbVar8 = local_c8; local_d8 = pbVar11, pbVar12 = local_e0, pbVar8 != pbVar4;
        pbVar8 = pbVar8 + 0x18) {
                    /* try { // try from 0160a288 to 0160a2af has its CatchHandler @ 0160ba18 */
      uVar13 = FUN_01913028(pbVar8,0);
      local_70 = (byte *)CONCAT44(local_70._4_4_,uVar13);
      if (local_f0 < local_e8) {
        *local_f0 = uVar13;
        local_f0 = local_f0 + 1;
      }
      else {
        FUN_00705744(&local_f8,&local_70);
      }
      pbVar11 = local_d8;
    }
    for (; pbVar12 != pbVar11; pbVar12 = pbVar12 + 0x18) {
                    /* try { // try from 0160a2c8 to 0160a2ef has its CatchHandler @ 0160ba14 */
      uVar13 = FUN_01913028(pbVar12,0);
      local_70 = (byte *)CONCAT44(local_70._4_4_,uVar13);
      if (local_108 < local_100) {
        *local_108 = uVar13;
        local_108 = local_108 + 1;
      }
      else {
        FUN_00705744(&local_110,&local_70);
      }
    }
    if ((local_f8 == local_f0) || (local_110 == local_108)) {
      if ((PTR_PTR_019a69b8[0x10] & 0xf) != 0) {
        lVar10 = *(long *)(unaff_x23 + 0x958);
        if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
          __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
          FUN_01921464(PTR_DAT_01997318);
        }
                    /* try { // try from 0160ace0 to 0160aceb has its CatchHandler @ 0160b65c */
        FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160acf0 to 0160acf7 has its CatchHandler @ 0160b658 */
        FUN_01911874(&local_70,lVar10 + 0x10);
        FUN_01910b6c(PTR_DAT_01997320);
        lVar10 = DAT_01a3d960;
        if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
          __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
          FUN_01921464(PTR_DAT_01997318);
        }
                    /* try { // try from 0160ad10 to 0160ad1b has its CatchHandler @ 0160b654 */
        FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160ad20 to 0160ad2b has its CatchHandler @ 0160b650 */
        FUN_01911874(&local_128,lVar10 + 0x10);
        FUN_01910b6c(PTR_DAT_01997320);
        bVar5 = ((ulong)local_70 & 1) != 0;
        pbVar8 = (byte *)((ulong)&local_70 | 1);
        if (bVar5) {
          pbVar8 = local_60;
        }
        pbVar11 = (byte *)((ulong)local_70 >> 1 & 0x7f);
        if (bVar5) {
          pbVar11 = local_68;
        }
        uVar1 = (ulong)(local_128 >> 1);
        pvVar7 = (void *)((ulong)&local_128 | 1);
        if ((local_128 & 1) != 0) {
          uVar1 = uStack_120;
          pvVar7 = local_118;
        }
                    /* try { // try from 0160ad74 to 0160ad8f has its CatchHandler @ 0160b62c */
        FUN_006df068(PTR_PTR_019a69b8,1,"INVALID FILTER INPUT: a=[{}] , b=[{}]",0x25,pbVar8,pbVar11,
                     pvVar7,uVar1);
        if ((local_128 & 1) != 0) {
          free(local_118);
        }
        if (((ulong)local_70 & 1) != 0) {
          free(local_60);
        }
      }
                    /* try { // try from 0160adb0 to 0160adb7 has its CatchHandler @ 0160b71c */
      uVar9 = FUN_0068b3fc(0x48);
                    /* try { // try from 0160adc0 to 0160adc3 has its CatchHandler @ 0160b6e4 */
      FUN_0162f86c(local_48);
      *param_1 = uVar9;
      if (local_110 != (undefined4 *)0x0) {
        local_108 = local_110;
        free(local_110);
      }
      if (local_f8 != (undefined4 *)0x0) {
        local_f0 = local_f8;
        free(local_f8);
      }
      pbVar8 = local_e0;
      if (local_e0 != (byte *)0x0) {
        while (pbVar11 = local_d8, pbVar11 != pbVar8) {
          local_d8 = pbVar11 + -0x18;
          if ((*local_d8 & 1) != 0) {
            free(*(void **)(pbVar11 + -8));
          }
        }
        local_d8 = pbVar8;
        free(local_e0);
      }
      pbVar8 = local_c8;
      if (local_c8 != (byte *)0x0) {
        while (pbVar11 = local_c0, pbVar11 != pbVar8) {
          local_c0 = pbVar11 + -0x18;
          if ((*local_c0 & 1) != 0) {
            free(*(void **)(pbVar11 + -8));
          }
        }
        local_c0 = pbVar8;
        free(local_c8);
      }
      goto LAB_0160ac64;
    }
    lVar10 = *(long *)(unaff_x23 + 0x958);
    if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0160a16c to 0160a177 has its CatchHandler @ 0160b6e0 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160a17c to 0160a183 has its CatchHandler @ 0160b6dc */
    FUN_01911874(local_148,lVar10 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    lVar10 = DAT_01a3d960;
    if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0160a19c to 0160a1a7 has its CatchHandler @ 0160b6d8 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160a1ac to 0160a1b7 has its CatchHandler @ 0160b6d4 */
    FUN_01911874(local_160,lVar10 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    local_68 = (byte *)(ulong)(local_148[0] >> 1);
    local_70 = (byte *)((ulong)local_148 | 1);
    if ((local_148[0] & 1) != 0) {
      local_68 = local_140;
      local_70 = local_138;
    }
    uStack_58 = (ulong)(local_160[0] >> 1);
    local_60 = (byte *)((ulong)local_160 | 1);
    if ((local_160[0] & 1) != 0) {
      uStack_58 = local_158;
      local_60 = local_150;
    }
                    /* try { // try from 0160a208 to 0160a223 has its CatchHandler @ 0160b6b0 */
    FUN_018808a0(&local_128,"Custom Angular Velocity a=[{}],b=[{}]",0x25,0xdd,&local_70);
                    /* try { // try from 0160a224 to 0160a23b has its CatchHandler @ 0160b698 */
    FUN_0160c28c(&local_130,&local_f8,&local_110,local_74,&local_128);
    pbVar8 = local_80;
    local_80 = local_130;
    local_130 = (byte *)0x0;
    if (pbVar8 == (byte *)0x0) {
      local_130 = (byte *)0x0;
    }
    else {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_130;
      local_130 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_130);
      }
    }
    if ((local_128 & 1) == 0) {
      if ((local_160[0] & 1) == 0) goto LAB_0160ae40;
LAB_0160ae68:
      free(local_150);
      if ((local_148[0] & 1) != 0) goto LAB_0160ae78;
LAB_0160ae48:
      lVar10 = *(long *)(unaff_x23 + 0x958);
      bVar2 = *unaff_x21;
    }
    else {
      free(local_118);
      if ((local_160[0] & 1) != 0) goto LAB_0160ae68;
LAB_0160ae40:
      if ((local_148[0] & 1) == 0) goto LAB_0160ae48;
LAB_0160ae78:
      free(local_138);
      lVar10 = *(long *)(unaff_x23 + 0x958);
      bVar2 = *unaff_x21;
    }
    if (((bVar2 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0160ae8c to 0160ae97 has its CatchHandler @ 0160b694 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160ae9c to 0160aea3 has its CatchHandler @ 0160b690 */
    FUN_01911874(local_148,lVar10 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    lVar10 = DAT_01a3d960;
    if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0160aebc to 0160aec7 has its CatchHandler @ 0160b68c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160aecc to 0160aed7 has its CatchHandler @ 0160b688 */
    FUN_01911874(local_160,lVar10 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    local_68 = (byte *)(ulong)(local_148[0] >> 1);
    local_70 = (byte *)((ulong)local_148 | 1);
    if ((local_148[0] & 1) != 0) {
      local_68 = local_140;
      local_70 = local_138;
    }
    uStack_58 = (ulong)(local_160[0] >> 1);
    local_60 = (byte *)((ulong)local_160 | 1);
    if ((local_160[0] & 1) != 0) {
      uStack_58 = local_158;
      local_60 = local_150;
    }
                    /* try { // try from 0160af28 to 0160af43 has its CatchHandler @ 0160b684 */
    FUN_018808a0(&local_128,"Custom Linear Acceleration a=[{}],b=[{}]",0x28,0xdd,&local_70);
                    /* try { // try from 0160af44 to 0160af5b has its CatchHandler @ 0160b680 */
    FUN_0160c28c(&local_130,&local_f8,&local_110,local_74,&local_128);
    pbVar8 = local_88;
    local_88 = local_130;
    local_130 = (byte *)0x0;
    if (pbVar8 == (byte *)0x0) {
      local_130 = (byte *)0x0;
    }
    else {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_130;
      local_130 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_130);
      }
    }
    if ((local_128 & 1) != 0) {
      free(local_118);
    }
    if ((local_160[0] & 1) != 0) {
      free(local_150);
    }
    if ((local_148[0] & 1) != 0) {
      free(local_138);
    }
    if (2 < (*(uint *)(PTR_PTR_019a69b8 + 0x10) & 0xf)) {
      lVar10 = *(long *)(unaff_x23 + 0x958);
      if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 0160afdc to 0160afe7 has its CatchHandler @ 0160b628 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160afec to 0160aff3 has its CatchHandler @ 0160b624 */
      FUN_01911874(&local_70,lVar10 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      lVar10 = DAT_01a3d960;
      if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
        __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
        FUN_01921464(PTR_DAT_01997318);
      }
                    /* try { // try from 0160b00c to 0160b017 has its CatchHandler @ 0160b620 */
      FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160b01c to 0160b027 has its CatchHandler @ 0160b61c */
      FUN_01911874(&local_128,lVar10 + 0x10);
      FUN_01910b6c(PTR_DAT_01997320);
      bVar5 = ((ulong)local_70 & 1) != 0;
      pbVar8 = (byte *)((ulong)&local_70 | 1);
      if (bVar5) {
        pbVar8 = local_60;
      }
      pbVar11 = (byte *)((ulong)local_70 >> 1 & 0x7f);
      if (bVar5) {
        pbVar11 = local_68;
      }
      uVar1 = (ulong)(local_128 >> 1);
      pvVar7 = (void *)((ulong)&local_128 | 1);
      if ((local_128 & 1) != 0) {
        uVar1 = uStack_120;
        pvVar7 = local_118;
      }
                    /* try { // try from 0160b070 to 0160b08b has its CatchHandler @ 0160b618 */
      FUN_006df068(PTR_PTR_019a69b8,3,
                   "Using Custom angular velocity & linear acceleration output filter! a=[{}],b=[{}]"
                   ,0x50,pbVar8,pbVar11,pvVar7,uVar1);
      if ((local_128 & 1) != 0) {
        free(local_118);
      }
      if (((ulong)local_70 & 1) != 0) {
        free(local_60);
      }
    }
    lVar10 = *(long *)(unaff_x23 + 0x958);
    if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0160b0b8 to 0160b0c3 has its CatchHandler @ 0160b67c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160b0c8 to 0160b0cf has its CatchHandler @ 0160b678 */
    FUN_01911874(local_148,lVar10 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    lVar10 = DAT_01a3d960;
    if (((*unaff_x21 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0160b0e8 to 0160b0f3 has its CatchHandler @ 0160b674 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0160b0f8 to 0160b103 has its CatchHandler @ 0160b670 */
    FUN_01911874(local_160,lVar10 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    local_68 = (byte *)(ulong)(local_148[0] >> 1);
    local_70 = (byte *)((ulong)local_148 | 1);
    if ((local_148[0] & 1) != 0) {
      local_68 = local_140;
      local_70 = local_138;
    }
    uStack_58 = (ulong)(local_160[0] >> 1);
    local_60 = (byte *)((ulong)local_160 | 1);
    if ((local_160[0] & 1) != 0) {
      uStack_58 = local_158;
      local_60 = local_150;
    }
                    /* try { // try from 0160b154 to 0160b16f has its CatchHandler @ 0160b660 */
    FUN_018808a0(&local_128,"Custom a=[{}],b=[{}]",0x14,0xdd,&local_70);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_b0 = CONCAT62(uStack_126,CONCAT11(uStack_127,local_128));
    local_128 = 0;
    uStack_127 = 0;
    uStack_a8 = uStack_120;
    local_a0 = local_118;
    if ((local_160[0] & 1) != 0) {
      free(local_150);
    }
    if ((local_148[0] & 1) != 0) {
      free(local_138);
    }
    if (local_110 != (undefined4 *)0x0) {
      local_108 = local_110;
      free(local_110);
    }
    if (local_f8 != (undefined4 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
    }
    pbVar8 = local_e0;
    if (local_e0 != (byte *)0x0) {
      while (pbVar11 = local_d8, pbVar11 != pbVar8) {
        local_d8 = pbVar11 + -0x18;
        if ((*local_d8 & 1) != 0) {
          free(*(void **)(pbVar11 + -8));
        }
      }
      local_d8 = pbVar8;
      free(local_e0);
    }
    pbVar11 = local_c8;
    pbVar8 = local_c8;
    if (local_c8 == (byte *)0x0) goto switchD_0160a040_caseD_1;
    while (pbVar4 = local_c0, local_c8 = pbVar8, local_c0 = pbVar11, pbVar4 != pbVar11) {
      pbVar12 = pbVar4 + -0x18;
      local_c0 = pbVar12;
      if ((*pbVar12 & 1) != 0) {
        free(*(void **)(pbVar4 + -8));
        pbVar8 = local_c8;
      }
    }
    goto LAB_0160ac3c;
  }
  local_88 = (byte *)0x0;
  local_80 = (byte *)0x0;
  local_90 = 0.0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = (void *)0x0;
  switch(param_3) {
  case 0:
                    /* try { // try from 0160a044 to 0160a04b has its CatchHandler @ 0160b9a4 */
    uVar9 = FUN_0068b3fc(0x48);
                    /* try { // try from 0160a050 to 0160a057 has its CatchHandler @ 0160b998 */
    FUN_0162f86c(param_2);
    *param_1 = uVar9;
    goto LAB_0160ac64;
  case 1:
  case 3:
  case 4:
  case 7:
  case 0xb:
  case 0xc:
  case 0xd:
    goto switchD_0160a040_caseD_1;
  case 2:
                    /* try { // try from 0160a68c to 0160a693 has its CatchHandler @ 0160b910 */
    local_70 = (byte *)FUN_0068b3fc(0x34);
    local_68 = local_70 + 0x34;
    local_70[0x30] = 0xd9;
    local_70[0x31] = 0x89;
    local_70[0x32] = 0x9d;
    local_70[0x33] = 0x3d;
    local_70[8] = 0xd9;
    local_70[9] = 0x89;
    local_70[10] = 0x9d;
    local_70[0xb] = 0x3d;
    local_70[0xc] = 0xd9;
    local_70[0xd] = 0x89;
    local_70[0xe] = 0x9d;
    local_70[0xf] = 0x3d;
    local_70[0] = 0xd9;
    local_70[1] = 0x89;
    local_70[2] = 0x9d;
    local_70[3] = 0x3d;
    local_70[4] = 0xd9;
    local_70[5] = 0x89;
    local_70[6] = 0x9d;
    local_70[7] = 0x3d;
    local_70[0x18] = 0xd9;
    local_70[0x19] = 0x89;
    local_70[0x1a] = 0x9d;
    local_70[0x1b] = 0x3d;
    local_70[0x1c] = 0xd9;
    local_70[0x1d] = 0x89;
    local_70[0x1e] = 0x9d;
    local_70[0x1f] = 0x3d;
    local_70[0x10] = 0xd9;
    local_70[0x11] = 0x89;
    local_70[0x12] = 0x9d;
    local_70[0x13] = 0x3d;
    local_70[0x14] = 0xd9;
    local_70[0x15] = 0x89;
    local_70[0x16] = 0x9d;
    local_70[0x17] = 0x3d;
    local_70[0x28] = 0xd9;
    local_70[0x29] = 0x89;
    local_70[0x2a] = 0x9d;
    local_70[0x2b] = 0x3d;
    local_70[0x2c] = 0xd9;
    local_70[0x2d] = 0x89;
    local_70[0x2e] = 0x9d;
    local_70[0x2f] = 0x3d;
    local_70[0x20] = 0xd9;
    local_70[0x21] = 0x89;
    local_70[0x22] = 0x9d;
    local_70[0x23] = 0x3d;
    local_70[0x24] = 0xd9;
    local_70[0x25] = 0x89;
    local_70[0x26] = 0x9d;
    local_70[0x27] = 0x3d;
    local_e0 = (byte *)((ulong)local_e0 & 0xffffffffffffff00);
                    /* try { // try from 0160a6bc to 0160a6d7 has its CatchHandler @ 0160b900 */
    local_60 = local_68;
    FUN_0160ba44(&local_c8,&local_70,&local_e0,local_74,"V2 Angular Velocity");
    pbVar8 = local_80;
    local_80 = local_c8;
    local_90 = 0.0;
    if ((PTR_DAT_019a69c8[0x10] & 1) != 0) {
      iVar6 = (int)((ulong)(*(long *)(local_c8 + 0x10) - *(long *)(local_c8 + 8)) >> 2);
      if (iVar6 < 2) {
        iVar6 = 1;
      }
      if (-1 < iVar6 + -1) {
        iVar6 = iVar6 + -1;
      }
      local_90 = (1.0 / (double)local_48) * (double)(iVar6 >> 1);
    }
    local_c8 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
    }
    local_f8 = (undefined4 *)((ulong)local_f8 & 0xffffffffffffff00);
                    /* try { // try from 0160a74c to 0160a767 has its CatchHandler @ 0160b894 */
    FUN_0160bb98(&local_e0,&local_70,&local_f8,local_74,"V2 Linear Acceleration");
    pbVar8 = local_88;
    local_88 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        pvVar7 = *(void **)(pbVar8 + 0x48);
        *(undefined **)pbVar8 = PTR_DAT_01997d68 + 0x10;
        if (pvVar7 != (void *)0x0) {
          *(void **)(pbVar8 + 0x50) = pvVar7;
          free(pvVar7);
        }
        if ((pbVar8[0x28] & 1) != 0) {
          free(*(void **)(pbVar8 + 0x38));
        }
        pvVar7 = *(void **)(pbVar8 + 8);
        if (pvVar7 != (void *)0x0) {
          *(void **)(pbVar8 + 0x10) = pvVar7;
          free(pvVar7);
        }
        free(pbVar8);
      }
    }
                    /* try { // try from 0160a7dc to 0160a7eb has its CatchHandler @ 0160b890 */
    FUN_01912490(&local_b0,"Audio/IMU V2");
    if (2 < (*(uint *)(PTR_PTR_019a69b8 + 0x10) & 0xf)) {
                    /* try { // try from 0160a808 to 0160a81b has its CatchHandler @ 0160b788 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a69b8,*(undefined8 *)(PTR_PTR_019a69b8 + 8),
                         "Using V2 angular velocity & linear acceleration output filter!",0x3e);
    }
    pbVar8 = local_c8;
    local_c8 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      pvVar7 = *(void **)(pbVar8 + 0x48);
      *(undefined **)pbVar8 = PTR_DAT_01997d68 + 0x10;
      if (pvVar7 != (void *)0x0) {
        *(void **)(pbVar8 + 0x50) = pvVar7;
        free(pvVar7);
      }
      if ((pbVar8[0x28] & 1) != 0) {
        free(*(void **)(pbVar8 + 0x38));
      }
      pvVar7 = *(void **)(pbVar8 + 8);
      if (pvVar7 != (void *)0x0) {
        *(void **)(pbVar8 + 0x10) = pvVar7;
        free(pvVar7);
      }
      goto LAB_0160ac2c;
    }
    goto LAB_0160ac30;
  case 5:
                    /* try { // try from 0160a550 to 0160a557 has its CatchHandler @ 0160b930 */
    local_70 = (byte *)FUN_0068b3fc(0x14);
    lVar3 = _UNK_004c52b4;
    lVar10 = _DAT_004c52ac;
    local_68 = local_70 + 0x14;
    *(undefined4 *)(local_70 + 0x10) = DAT_004c52bc;
    *(long *)(local_70 + 8) = lVar3;
    *(long *)local_70 = lVar10;
    local_60 = local_68;
                    /* try { // try from 0160a57c to 0160a583 has its CatchHandler @ 0160b920 */
    local_c8 = (byte *)FUN_0068b3fc(0x14);
    lVar3 = _UNK_004c52c8;
    lVar10 = _DAT_004c52c0;
    local_c0 = local_c8 + 0x14;
    *(undefined4 *)(local_c8 + 0x10) = DAT_004c52d0;
    *(long *)(local_c8 + 8) = lVar3;
    *(long *)local_c8 = lVar10;
                    /* try { // try from 0160a5a8 to 0160a5c3 has its CatchHandler @ 0160b91c */
    pbStack_b8 = local_c0;
    FUN_0160bcec(&local_e0,&local_70,&local_c8,local_74,"V5 Angular Velocity");
    pbVar8 = local_80;
    local_80 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
                    /* try { // try from 0160a5f8 to 0160a613 has its CatchHandler @ 0160b918 */
    FUN_0160be54(&local_e0,&local_70,&local_c8,local_74,"V5 Linear Acceleration");
    pbVar8 = local_88;
    local_88 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
    if (2 < (*(uint *)(PTR_PTR_019a69b8 + 0x10) & 0xf)) {
                    /* try { // try from 0160a664 to 0160a677 has its CatchHandler @ 0160b78c */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a69b8,*(undefined8 *)(PTR_PTR_019a69b8 + 8),
                         "Using V5 angular velocity & linear acceleration output filter!",0x3e);
    }
                    /* try { // try from 0160a678 to 0160a687 has its CatchHandler @ 0160b914 */
    FUN_01912490(&local_b0,"Audio/IMU V5");
    break;
  case 6:
                    /* try { // try from 0160a9ac to 0160a9b3 has its CatchHandler @ 0160b86c */
    local_70 = (byte *)FUN_0068b3fc(0x14);
    lVar3 = _UNK_004c52dc;
    lVar10 = _DAT_004c52d4;
    local_68 = local_70 + 0x14;
    *(undefined4 *)(local_70 + 0x10) = DAT_004c52e4;
    *(long *)(local_70 + 8) = lVar3;
    *(long *)local_70 = lVar10;
    local_60 = local_68;
                    /* try { // try from 0160a9d8 to 0160a9df has its CatchHandler @ 0160b85c */
    local_c8 = (byte *)FUN_0068b3fc(0x14);
    lVar3 = _UNK_004c52f0;
    lVar10 = _DAT_004c52e8;
    local_c0 = local_c8 + 0x14;
    *(undefined4 *)(local_c8 + 0x10) = DAT_004c52f8;
    *(long *)(local_c8 + 8) = lVar3;
    *(long *)local_c8 = lVar10;
                    /* try { // try from 0160aa04 to 0160aa1f has its CatchHandler @ 0160b858 */
    pbStack_b8 = local_c0;
    FUN_0160bcec(&local_e0,&local_70,&local_c8,local_74,"V6 Angular Velocity");
    pbVar8 = local_80;
    local_80 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
                    /* try { // try from 0160aa54 to 0160aa6f has its CatchHandler @ 0160b854 */
    FUN_0160be54(&local_e0,&local_70,&local_c8,local_74,"V6 Linear Acceleration");
    pbVar8 = local_88;
    local_88 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
    if (2 < (*(uint *)(PTR_PTR_019a69b8 + 0x10) & 0xf)) {
                    /* try { // try from 0160aac0 to 0160aad3 has its CatchHandler @ 0160b780 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a69b8,*(undefined8 *)(PTR_PTR_019a69b8 + 8),
                         "Using V6 angular velocity & linear acceleration output filter!",0x3e);
    }
                    /* try { // try from 0160aad4 to 0160aae3 has its CatchHandler @ 0160b850 */
    FUN_01912490(&local_b0,"Audio/IMU V6");
    break;
  case 8:
                    /* try { // try from 0160a870 to 0160a877 has its CatchHandler @ 0160b88c */
    local_70 = (byte *)FUN_0068b3fc(0x1c);
    lVar3 = _DAT_004c52fc;
    uVar9 = CONCAT44(_UNK_004c530c,_DAT_004c5308);
    lVar10 = CONCAT44(_DAT_004c5308,_UNK_004c5304);
    local_68 = local_70 + 0x1c;
    *(undefined8 *)(local_70 + 0x14) = _UNK_004c5310;
    *(undefined8 *)(local_70 + 0xc) = uVar9;
    *(long *)(local_70 + 8) = lVar10;
    *(long *)local_70 = lVar3;
    local_60 = local_68;
                    /* try { // try from 0160a89c to 0160a8a3 has its CatchHandler @ 0160b87c */
    local_c8 = (byte *)FUN_0068b3fc(0x1c);
    lVar3 = _DAT_004c5318;
    uVar9 = CONCAT44(_UNK_004c5328,_DAT_004c5324);
    lVar10 = CONCAT44(_DAT_004c5324,_UNK_004c5320);
    local_c0 = local_c8 + 0x1c;
    *(undefined8 *)(local_c8 + 0x14) = _UNK_004c532c;
    *(undefined8 *)(local_c8 + 0xc) = uVar9;
    *(long *)(local_c8 + 8) = lVar10;
    *(long *)local_c8 = lVar3;
                    /* try { // try from 0160a8c8 to 0160a8e3 has its CatchHandler @ 0160b878 */
    pbStack_b8 = local_c0;
    FUN_0160bcec(&local_e0,&local_70,&local_c8,local_74,"V8 Angular Velocity");
    pbVar8 = local_80;
    local_80 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
                    /* try { // try from 0160a918 to 0160a933 has its CatchHandler @ 0160b874 */
    FUN_0160be54(&local_e0,&local_70,&local_c8,local_74,"V8 Linear Acceleration");
    pbVar8 = local_88;
    local_88 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
    if (2 < (*(uint *)(PTR_PTR_019a69b8 + 0x10) & 0xf)) {
                    /* try { // try from 0160a984 to 0160a997 has its CatchHandler @ 0160b784 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a69b8,*(undefined8 *)(PTR_PTR_019a69b8 + 8),
                         "Using V8 angular velocity & linear acceleration output filter!",0x3e);
    }
                    /* try { // try from 0160a998 to 0160a9a7 has its CatchHandler @ 0160b870 */
    FUN_01912490(&local_b0,"Audio/IMU V8");
    break;
  case 9:
                    /* try { // try from 0160aae8 to 0160aaef has its CatchHandler @ 0160b84c */
    local_70 = (byte *)FUN_0068b3fc(0x1c);
    lVar3 = _DAT_004c5334;
    uVar9 = CONCAT44(_UNK_004c5344,_DAT_004c5340);
    lVar10 = CONCAT44(_DAT_004c5340,_UNK_004c533c);
    local_68 = local_70 + 0x1c;
    *(undefined8 *)(local_70 + 0x14) = _UNK_004c5348;
    *(undefined8 *)(local_70 + 0xc) = uVar9;
    *(long *)(local_70 + 8) = lVar10;
    *(long *)local_70 = lVar3;
    local_60 = local_68;
                    /* try { // try from 0160ab14 to 0160ab1b has its CatchHandler @ 0160b83c */
    local_c8 = (byte *)FUN_0068b3fc(0x1c);
    lVar3 = _DAT_004c5350;
    uVar9 = CONCAT44(_UNK_004c5360,_DAT_004c535c);
    lVar10 = CONCAT44(_DAT_004c535c,_UNK_004c5358);
    local_c0 = local_c8 + 0x1c;
    *(undefined8 *)(local_c8 + 0x14) = _UNK_004c5364;
    *(undefined8 *)(local_c8 + 0xc) = uVar9;
    *(long *)(local_c8 + 8) = lVar10;
    *(long *)local_c8 = lVar3;
                    /* try { // try from 0160ab40 to 0160ab5b has its CatchHandler @ 0160b838 */
    pbStack_b8 = local_c0;
    FUN_0160bcec(&local_e0,&local_70,&local_c8,local_74,"V9 Angular Velocity");
    pbVar8 = local_80;
    local_80 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
                    /* try { // try from 0160ab90 to 0160abab has its CatchHandler @ 0160b834 */
    FUN_0160be54(&local_e0,&local_70,&local_c8,local_74,"V9 Linear Acceleration");
    pbVar8 = local_88;
    local_88 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
    if (2 < (*(uint *)(PTR_PTR_019a69b8 + 0x10) & 0xf)) {
                    /* try { // try from 0160abfc to 0160ac0f has its CatchHandler @ 0160b77c */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a69b8,*(undefined8 *)(PTR_PTR_019a69b8 + 8),
                         "Using V9 angular velocity & linear acceleration output filter!",0x3e);
    }
                    /* try { // try from 0160ac10 to 0160ac1f has its CatchHandler @ 0160b830 */
    FUN_01912490(&local_b0,"Audio/IMU V9");
    break;
  case 10:
                    /* try { // try from 0160a414 to 0160a41b has its CatchHandler @ 0160b950 */
    local_70 = (byte *)FUN_0068b3fc(0x1c);
    lVar3 = _DAT_004c536c;
    uVar9 = CONCAT44(_UNK_004c537c,_DAT_004c5378);
    lVar10 = CONCAT44(_DAT_004c5378,_UNK_004c5374);
    local_68 = local_70 + 0x1c;
    *(undefined8 *)(local_70 + 0x14) = _UNK_004c5380;
    *(undefined8 *)(local_70 + 0xc) = uVar9;
    *(long *)(local_70 + 8) = lVar10;
    *(long *)local_70 = lVar3;
    local_60 = local_68;
                    /* try { // try from 0160a440 to 0160a447 has its CatchHandler @ 0160b940 */
    local_c8 = (byte *)FUN_0068b3fc(0x1c);
    lVar3 = _DAT_004c5388;
    uVar9 = CONCAT44(_UNK_004c5398,_DAT_004c5394);
    lVar10 = CONCAT44(_DAT_004c5394,_UNK_004c5390);
    local_c0 = local_c8 + 0x1c;
    *(undefined8 *)(local_c8 + 0x14) = _UNK_004c539c;
    *(undefined8 *)(local_c8 + 0xc) = uVar9;
    *(long *)(local_c8 + 8) = lVar10;
    *(long *)local_c8 = lVar3;
                    /* try { // try from 0160a46c to 0160a487 has its CatchHandler @ 0160b93c */
    pbStack_b8 = local_c0;
    FUN_0160bfbc(&local_e0,&local_70,&local_c8,local_74,"V10 Angular Velocity");
    pbVar8 = local_80;
    local_80 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
                    /* try { // try from 0160a4bc to 0160a4d7 has its CatchHandler @ 0160b938 */
    FUN_0160c124(&local_e0,&local_70,&local_c8,local_74,"V10 Linear Acceleration");
    pbVar8 = local_88;
    local_88 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
    if (2 < (*(uint *)(PTR_PTR_019a69b8 + 0x10) & 0xf)) {
                    /* try { // try from 0160a528 to 0160a53b has its CatchHandler @ 0160b790 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a69b8,*(undefined8 *)(PTR_PTR_019a69b8 + 8),
                         "Using V10 angular velocity & linear acceleration output filter!",0x3f);
    }
                    /* try { // try from 0160a53c to 0160a54b has its CatchHandler @ 0160b934 */
    FUN_01912490(&local_b0,"Audio/IMU V10");
    break;
  case 0xe:
                    /* try { // try from 0160a2f4 to 0160a2fb has its CatchHandler @ 0160b994 */
    local_70 = (byte *)FUN_0068b3fc(0xc);
    lVar10 = DAT_004184b8;
    local_68 = local_70 + 0xc;
    local_70[8] = 0x72;
    local_70[9] = 0x69;
    local_70[10] = 0xea;
    local_70[0xb] = 0x3e;
    *(long *)local_70 = lVar10;
    local_60 = local_68;
                    /* try { // try from 0160a320 to 0160a327 has its CatchHandler @ 0160b984 */
    local_c8 = (byte *)FUN_0068b3fc(0xc);
    lVar10 = DAT_00417e78;
    local_c0 = local_c8 + 0xc;
    local_c8[8] = 2;
    local_c8[9] = 0x94;
    local_c8[10] = 0x13;
    local_c8[0xb] = 0x3f;
    *(long *)local_c8 = lVar10;
                    /* try { // try from 0160a34c to 0160a367 has its CatchHandler @ 0160b95c */
    pbStack_b8 = local_c0;
    FUN_0160bfbc(&local_e0,&local_70,&local_c8,local_74,"V14 Angular Velocity");
    pbVar8 = local_80;
    local_80 = local_e0;
    local_e0 = (byte *)0x0;
    if (pbVar8 != (byte *)0x0) {
      (**(code **)(*(long *)pbVar8 + 8))();
      pbVar8 = local_e0;
      local_e0 = (byte *)0x0;
      if (pbVar8 != (byte *)0x0) {
        FUN_0160c4c0(&local_e0);
      }
    }
                    /* try { // try from 0160a39c to 0160a3a3 has its CatchHandler @ 0160b958 */
    pbVar11 = (byte *)FUN_0068b3fc(0x18);
    pbVar8 = local_88;
    pbVar11[8] = 0;
    pbVar11[9] = 0;
    pbVar11[10] = 0;
    pbVar11[0xb] = 0;
    pbVar11[0xc] = 0;
    pbVar11[0xd] = 0;
    pbVar11[0xe] = 0;
    pbVar11[0xf] = 0;
    pbVar11[0x10] = 0;
    pbVar11[0x11] = 0;
    pbVar11[0x12] = 0;
    pbVar11[0x13] = 0;
    pbVar11[0x14] = 0;
    pbVar11[0x15] = 0;
    pbVar11[0x16] = 0;
    pbVar11[0x17] = 0;
    *(undefined ***)pbVar11 = &PTR_FUN_01980890;
    if (local_88 != (byte *)0x0) {
      lVar10 = *(long *)local_88;
      local_88 = pbVar11;
      (**(code **)(lVar10 + 8))(pbVar8);
      pbVar11 = local_88;
    }
    local_88 = pbVar11;
    if (2 < (*(uint *)(PTR_PTR_019a69b8 + 0x10) & 0xf)) {
                    /* try { // try from 0160a3ec to 0160a3ff has its CatchHandler @ 0160b794 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a69b8,*(undefined8 *)(PTR_PTR_019a69b8 + 8),
                         "Using V14 angular velocity & linear acceleration output filter!",0x3f);
    }
                    /* try { // try from 0160a400 to 0160a40f has its CatchHandler @ 0160b954 */
    FUN_01912490(&local_b0,"Audio/IMU V14");
    break;
  default:
    if (param_3 == 99) {
      unaff_x23 = 0x1a3d000;
      unaff_x20 = DAT_01a3d958;
      unaff_x21 = PTR_DAT_01997318;
      if ((*PTR_DAT_01997318 & 1) == 0) goto LAB_0160b348;
      goto LAB_0160a080;
    }
    goto switchD_0160a040_caseD_1;
  }
  if (local_c8 != (byte *)0x0) {
    local_c0 = local_c8;
    pbVar8 = local_c8;
LAB_0160ac2c:
    free(pbVar8);
  }
LAB_0160ac30:
  if (local_70 != (byte *)0x0) {
    local_68 = local_70;
    pbVar8 = local_70;
LAB_0160ac3c:
    free(pbVar8);
  }
switchD_0160a040_caseD_1:
                    /* try { // try from 0160ac40 to 0160ac5b has its CatchHandler @ 0160b9a8 */
  FUN_0160c36c(&local_70,&local_48,&local_80,&local_90,&local_88,&local_b0);
  *param_1 = local_70;
LAB_0160ac64:
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  pbVar8 = local_88;
  local_88 = (byte *)0x0;
  if (pbVar8 != (byte *)0x0) {
    (**(code **)(*(long *)pbVar8 + 8))();
  }
  pbVar8 = local_80;
  local_80 = (byte *)0x0;
  if (pbVar8 != (byte *)0x0) {
    (**(code **)(*(long *)pbVar8 + 8))();
  }
  return;
}


// ==== 0162f86c  FUN_0162f86c  size=256

void FUN_0162f86c(double param_1,long *param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  char *local_40;
  double local_38;
  char *local_30;
  undefined8 uStack_28;
  
  *param_2 = (long)(PTR_DAT_019a6ea8 + 0x10);
  FUN_016f0b28(param_2 + 1);
  if ((INFINITY <= ABS(param_1)) && (ABS(param_1) <= INFINITY)) {
                    /* try { // try from 0162f8b0 to 0162f8cb has its CatchHandler @ 0162f930 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"std::isfinite(gyroNominalRateHz)",&DAT_0040e0d9,0);
  }
  if (50.0 < param_1) {
    return;
  }
  local_40 = "gyroNominalRateHz";
  local_30 = "50.0";
  uStack_28 = 0x4049000000000000;
  local_38 = param_1;
                    /* try { // try from 0162f90c to 0162f92b has its CatchHandler @ 0162f92c */
  uVar1 = FUN_00c4839c(param_1,"gyroNominalRateHz > 50.0",&local_40,"Unlikely gyro rate given: {}Hz"
                       ,0x1e);
                    /* catch() { ... } // from try @ 0162f90c with catch @ 0162f92c */
                    /* catch() { ... } // from try @ 0162f8b0 with catch @ 0162f930 */
  pvVar2 = (void *)param_2[6];
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)param_2[2];
  }
  else {
    param_2[7] = (long)pvVar2;
    free(pvVar2);
    pvVar2 = (void *)param_2[2];
  }
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
  param_2[3] = (long)pvVar2;
  free(pvVar2);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 0162fccc  FUN_0162fccc  size=392

void FUN_0162fccc(double param_1,double param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6)

{
  long lVar1;
  long lVar2;
  char *local_50;
  double local_48;
  char *local_40;
  undefined8 uStack_38;
  
  *param_3 = (long)(PTR_DAT_019a6eb0 + 0x10);
  lVar2 = param_6[1];
  lVar1 = *param_6;
  param_3[3] = param_6[2];
  param_3[2] = lVar2;
  param_3[1] = lVar1;
  param_6[1] = 0;
  param_6[2] = 0;
  *param_6 = 0;
                    /* try { // try from 0162fd1c to 0162fd23 has its CatchHandler @ 0162fe54 */
  FUN_016f0b28(param_1,param_3 + 4);
  lVar1 = *param_4;
  *param_4 = 0;
  param_3[0xd] = (long)param_2;
  param_3[0xc] = lVar1;
  lVar1 = *param_5;
  *param_5 = 0;
  param_3[0xe] = lVar1;
  if ((INFINITY <= ABS(param_1)) && (ABS(param_1) <= INFINITY)) {
                    /* try { // try from 0162fd58 to 0162fd73 has its CatchHandler @ 0162fe78 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"std::isfinite(gyroNominalRateHz)",&DAT_0040e0d9,0);
  }
  if (param_1 <= 50.0) {
    local_50 = "gyroNominalRateHz";
    local_40 = "50.0";
    uStack_38 = 0x4049000000000000;
    local_48 = param_1;
                    /* try { // try from 0162fdc8 to 0162fde3 has its CatchHandler @ 0162fe74 */
                    /* WARNING: Subroutine does not return */
    FUN_008c2328("gyroNominalRateHz > 50.0",&local_50,&DAT_0040e0d9,0);
  }
  if (0.0 <= param_2) {
    if (param_3[0xc] == 0) {
                    /* try { // try from 0162fe1c to 0162fe37 has its CatchHandler @ 0162fe6c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(angularVelocityFilter_) != nullptr",&DAT_0040e0d9,0);
    }
    if (lVar1 != 0) {
      return;
    }
                    /* try { // try from 0162fe38 to 0162fe53 has its CatchHandler @ 0162fe68 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(linearAccelerationFilter_) != nullptr",&DAT_0040e0d9,0);
  }
  local_50 = "filterDelayUsedForAngularAccelerationReprediction";
  local_40 = "0.0";
  uStack_38 = 0;
  local_48 = param_2;
                    /* try { // try from 0162fe00 to 0162fe1b has its CatchHandler @ 0162fe70 */
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("filterDelayUsedForAngularAccelerationReprediction >= 0.0",&local_50,&DAT_0040e0d9,0)
  ;
}


// ==== 01766298  FUN_01766298  size=284

void FUN_01766298(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  
  puVar2 = PTR_DAT_019a90a8;
  if (((*PTR_DAT_019a90a0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a90a0), iVar4 != 0)) {
    puVar2[0x1c] = 0;
    puVar3 = PTR_DAT_019a90b0;
    *(char **)(puVar2 + 8) = "std::vector<>";
    *(undefined8 *)(puVar2 + 0x10) = 0x18;
    *(undefined4 *)(puVar2 + 0x18) = 0xde32e6b1;
    *(undefined **)puVar2 = puVar3 + 0x10;
    puVar3 = PTR_DAT_019a90c0;
    if (((*PTR_DAT_019a90b8 & 1) == 0) &&
       (iVar4 = FUN_0192134c(PTR_DAT_019a90b8), puVar1 = PTR_DAT_01998f48, iVar4 != 0)) {
      *(undefined **)(puVar3 + 8) = &DAT_00377ea1;
      *(undefined8 *)(puVar3 + 0x10) = 1;
      puVar3[0x1c] = 1;
      *(undefined4 *)(puVar3 + 0x18) = 0x2f1229f0;
      *(undefined **)puVar3 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_019a90b8);
    }
    *(undefined **)(puVar2 + 0x20) = puVar3;
    FUN_01921464(PTR_DAT_019a90a0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar5 = (undefined8 *)FUN_0068b3fc(0x20);
  puVar5[1] = 0;
  puVar5[2] = puVar2;
  param_1[1] = puVar5 + 4;
  param_1[2] = puVar5 + 4;
  *param_1 = puVar5;
  *(undefined4 *)(puVar5 + 3) = 0;
  *puVar5 = "value";
  return;
}


// ==== 01777570  FUN_01777570  size=232

undefined * FUN_01777570(void)

{
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  if ((DAT_01a51dfb & 1) == 0) {
    if ((DAT_01a51dc0 & 1) == 0) {
      DAT_01a51db4 = 0;
      DAT_01a51da0 = "std::array<>";
      DAT_01a51da8 = 0x640;
      DAT_01a51db0 = 0x8037a05d;
      DAT_01a51d98 = &PTR_FUN_0198d068;
      DAT_01a51db8 = FUN_01777258();
      DAT_01a51dc0 = 1;
    }
    local_38 = (undefined8 *)FUN_0068b3fc(0x20);
    local_30 = local_38 + 4;
    local_38[1] = 0;
    local_38[2] = &DAT_01a51d98;
    *(undefined4 *)(local_38 + 3) = 0;
    *local_38 = "signals";
                    /* try { // try from 017775dc to 017775fb has its CatchHandler @ 01777658 */
    local_28 = local_30;
    FUN_00b25a14(&DAT_01a51f20,"WifiScan",0x640,0,&local_38);
    if (local_38 != (undefined8 *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    DAT_01a51dfb = 1;
  }
  return &DAT_01a51f20;
}


// ==== 01777774  FUN_01777774  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_01777774(void)

{
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  if ((DAT_01a51dfe & 1) == 0) {
    if ((DAT_01a51df0 & 1) == 0) {
      DAT_01a51dd0 = "std::array<>";
      DAT_01a51dd8 = 0x20;
      DAT_01a51de0 = 0x8037a05d;
      DAT_01a51de4 = 0;
      DAT_01a51dc8 = &PTR_FUN_0198d0c0;
      if ((_DAT_019c1cb8 & 1) == 0) {
        DAT_019c1ca0 = &DAT_00377ea1;
        DAT_019c1ca8 = 1;
        DAT_019c1cb0 = 0x2f1229f0;
        DAT_019c1cb4 = 1;
        DAT_019c1c98 = &PTR_FUN_01931fc8;
        _DAT_019c1cb8 = 1;
      }
      DAT_01a51de8 = &DAT_019c1c98;
      DAT_01a51df0 = 1;
    }
    local_38 = (undefined8 *)FUN_0068b3fc(0x20);
    local_30 = local_38 + 4;
    local_38[1] = 0;
    local_38[2] = &DAT_01a51dc8;
    *(undefined4 *)(local_38 + 3) = 0;
    *local_38 = "pepper";
                    /* try { // try from 017777e0 to 017777ff has its CatchHandler @ 017778a4 */
    local_28 = local_30;
    FUN_00b25a14(&DAT_01a52040,"User",0x20,0,&local_38);
    if (local_38 != (undefined8 *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    DAT_01a51dfe = 1;
  }
  return &DAT_01a52040;
}


// ==== 019124c0  FUN_019124c0  size=148

void FUN_019124c0(byte *param_1,ulong param_2,ulong param_3,byte *param_4,ulong param_5,
                 ulong param_6)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *local_20;
  ulong uStack_18;
  
  bVar3 = *param_4;
  bVar4 = *param_1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_4 + 8);
  }
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 8);
  }
  if (param_2 <= uVar2) {
    local_20 = *(byte **)(param_1 + 0x10);
    if ((bVar4 & 1) == 0) {
      local_20 = param_1 + 1;
    }
    local_20 = local_20 + param_2;
    uStack_18 = uVar2 - param_2;
    if (param_3 <= uVar2 - param_2) {
      uStack_18 = param_3;
    }
    pbVar5 = *(byte **)(param_4 + 0x10);
    if (param_5 <= uVar1) {
      if ((bVar3 & 1) == 0) {
        pbVar5 = param_4 + 1;
      }
      uVar2 = uVar1 - param_5;
      if (param_6 <= uVar1 - param_5) {
        uVar2 = param_6;
      }
      FUN_019138c0(&local_20,pbVar5 + param_5,uVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("string_view::substr");
}


// ==== 0083e580  FUN_0083e580  size=2336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083e580(long param_1,long *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  undefined *puVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  long *plVar19;
  uint *puVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  int iVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_38;
  
  if (*(int *)(param_1 + 0x26c) == -1) {
    if ((2 < (*(uint *)(PTR_PTR_01999b50 + 0x10) & 0xf)) && (*(int *)(param_1 + 0x1c0) != -1)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999b50,*(undefined8 *)(PTR_PTR_01999b50 + 8),
                         "No longer tracking on a map. placeAnchor() will not work until map tracking is regained."
                         ,0x58);
    }
    *(undefined8 *)(param_1 + 0x1c0) = 0xffffffffffffffff;
    return;
  }
  puVar2 = (undefined8 *)(param_1 + 0x26c);
  local_48 = 0xffffffffffffffff;
  FUN_00cba174(param_2,puVar2,&local_48);
  uVar12 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,&local_48);
  uVar10 = (uint)uVar12;
  if (((-1 < (int)uVar10) && (uVar10 < *(uint *)((long)param_2 + 0x2ec))) &&
     ((*(ulong *)(param_2[0x5a] + (ulong)(uVar10 >> 6) * 8) >> (uVar12 & 0x3f) & 1) != 0)) {
    uVar12 = (ulong)(int)local_48;
    iVar11 = *(int *)(param_2[0x5e] + uVar12 * 4);
    if ((iVar11 == local_48._4_4_) && (uVar15 = *(ulong *)(param_1 + 0xe0), uVar15 != 0)) {
      uVar28 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar26 = NEON_uaddlv(uVar28,1);
      uVar16 = CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) & 0xffffffff;
      if (uVar16 < 2) {
        uVar24 = uVar15 - 1 & uVar12;
      }
      else {
        uVar24 = uVar12;
        if (uVar15 <= uVar12) {
          uVar24 = 0;
          if (uVar15 != 0) {
            uVar24 = uVar12 / uVar15;
          }
          uVar24 = uVar12 - uVar24 * uVar15;
        }
      }
      plVar17 = *(long **)(*(long *)(param_1 + 0xd8) + uVar24 * 8);
      if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
        uVar18 = uVar15 - 1;
        if (uVar16 < 2) {
          do {
            if (plVar17[1] == uVar12) {
              if (((int)plVar17[2] == (int)local_48) && (*(int *)((long)plVar17 + 0x14) == iVar11))
              goto LAB_0083e6fc;
            }
            else if ((plVar17[1] & uVar18) != uVar24) goto LAB_0083e75c;
            plVar17 = (long *)*plVar17;
            iVar25 = 0;
          } while (plVar17 != (long *)0x0);
        }
        else {
          do {
            uVar14 = plVar17[1];
            if (uVar14 == uVar12) {
              if (((int)plVar17[2] == (int)local_48) && (*(int *)((long)plVar17 + 0x14) == iVar11))
              goto LAB_0083e6fc;
            }
            else {
              if (uVar15 <= uVar14) {
                uVar7 = 0;
                if (uVar15 != 0) {
                  uVar7 = uVar14 / uVar15;
                }
                uVar14 = uVar14 - uVar7 * uVar15;
              }
              if (uVar14 != uVar24) goto LAB_0083e75c;
            }
            plVar17 = (long *)*plVar17;
            iVar25 = 0;
          } while (plVar17 != (long *)0x0);
        }
        goto LAB_0083e760;
      }
    }
  }
LAB_0083e75c:
  iVar25 = 0;
LAB_0083e760:
  local_58 = *puVar2;
  plVar17 = (long *)(param_1 + 0x100);
  FUN_00842d44(&local_50,&local_58,param_2,plVar17,1);
  puVar20 = (uint *)param_2[1];
  puVar6 = (uint *)param_2[2];
  if (puVar20 == puVar6) {
LAB_0083e95c:
    uVar12 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_50);
    uVar10 = (uint)uVar12;
    if ((-1 < (int)uVar10) &&
       ((uVar10 < *(uint *)(param_1 + 0x13c) &&
        ((*(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(uVar10 >> 6) * 8) >> (uVar12 & 0x3f) & 1)
         != 0)))) {
      if (*(int *)(*(long *)(param_1 + 0x140) + (long)(int)local_50 * 4) == local_50._4_4_)
      goto LAB_0083e9d4;
    }
    local_60 = *puVar2;
    FUN_00842d44(&local_90,&local_60,param_2,plVar17,0x7fffffff);
    local_50 = local_90;
  }
  else {
    lVar5 = param_2[4];
    iVar23 = (int)param_2[7];
    uVar12 = (ulong)((long)puVar6 + (-4 - (long)puVar20)) >> 2;
    uVar15 = param_2[5] - lVar5 >> 3;
    iVar11 = 0;
    if (uVar12 == 0) goto LAB_0083e914;
    uVar12 = uVar12 + 1;
    uVar24 = uVar12 & 0x7ffffffffffffffe;
    iVar22 = 0;
    puVar21 = puVar20 + uVar24;
    puVar20 = puVar20 + 1;
    uVar16 = uVar24;
    do {
      puVar1 = puVar20 + -1;
      uVar10 = *puVar20;
      puVar20 = puVar20 + 2;
      iVar3 = iVar23;
      if (uVar15 != *puVar1 + 1) {
        iVar3 = 0;
      }
      uVar18 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar18 = ~*(ulong *)(lVar5 + (ulong)uVar10 * 8);
      uVar26 = NEON_uaddlv(uVar28,1);
      uVar29 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar27 = NEON_uaddlv(uVar29,1);
      iVar4 = iVar23;
      if (uVar15 != uVar10 + 1) {
        iVar4 = 0;
      }
      uVar16 = uVar16 - 2;
      iVar11 = ((int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar3) + iVar11;
      iVar22 = ((int)CONCAT62((int6)((ulong)uVar29 >> 0x10),uVar27) - iVar4) + iVar22;
    } while (uVar16 != 0);
    bVar9 = uVar12 == uVar24;
    while (iVar11 = iVar22 + iVar11, puVar20 = puVar21, !bVar9) {
LAB_0083e914:
      puVar21 = puVar20 + 1;
      iVar22 = iVar23;
      if (uVar15 != *puVar20 + 1) {
        iVar22 = 0;
      }
      uVar12 = ~*(ulong *)(lVar5 + (ulong)*puVar20 * 8);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar12
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar12)
                                                                             )))))));
      uVar26 = NEON_uaddlv(uVar28,1);
      iVar22 = (int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar22;
      bVar9 = puVar6 == puVar21;
    }
    if ((iVar11 == 0) || (*(int *)(param_1 + 0xc) <= iVar25)) goto LAB_0083e95c;
  }
LAB_0083e9d4:
  uVar12 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_50);
  puVar8 = PTR_PTR_01999b50;
  uVar10 = (uint)uVar12;
  if (((-1 < (int)uVar10) && (uVar10 < *(uint *)(param_1 + 0x13c))) &&
     ((*(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(uVar10 >> 6) * 8) >> (uVar12 & 0x3f) & 1) !=
      0)) {
    if (*(int *)(*(long *)(param_1 + 0x140) + (long)(int)local_50 * 4) == local_50._4_4_)
    goto LAB_0083ee30;
  }
  puVar20 = (uint *)param_2[1];
  puVar6 = (uint *)param_2[2];
  if (puVar20 == puVar6) {
LAB_0083eb24:
    local_38 = *puVar2;
    FUN_00cc2404(&local_90,param_2,&local_38);
    if ((int)local_90 == -1) {
      uVar15 = 0;
      uVar12 = 0;
      uVar16 = *(ulong *)(param_1 + 0xb8);
    }
    else {
      iVar11 = (**(code **)(*param_2 + 0x30))(param_2,&local_90);
      puVar13 = (ulong *)(param_2[0x14] + (long)iVar11 * 0xd0);
      uVar12 = *puVar13;
      uVar15 = puVar13[1];
      uVar16 = *(ulong *)(param_1 + 0xb8);
    }
    if (uVar16 != 0) {
      uVar28 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar16
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar16)
                                                                             )))))));
      uVar26 = NEON_uaddlv(uVar28,1);
      uVar18 = CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) & 0xffffffff;
      uVar24 = uVar12 ^ uVar15;
      if (uVar18 < 2) {
        uVar14 = uVar16 - 1 & uVar24;
      }
      else {
        uVar14 = uVar24;
        if (uVar16 <= uVar24) {
          uVar14 = 0;
          if (uVar16 != 0) {
            uVar14 = uVar24 / uVar16;
          }
          uVar14 = uVar24 - uVar14 * uVar16;
        }
      }
      plVar19 = *(long **)(*(long *)(param_1 + 0xb0) + uVar14 * 8);
      if ((plVar19 != (long *)0x0) && (plVar19 = (long *)*plVar19, plVar19 != (long *)0x0)) {
        if (uVar18 < 2) {
          do {
            if (plVar19[1] == uVar24) {
              if ((plVar19[2] == uVar12) && (plVar19[3] == uVar15)) goto LAB_0083ec6c;
            }
            else if ((plVar19[1] & uVar16 - 1) != uVar14) break;
            plVar19 = (long *)*plVar19;
          } while (plVar19 != (long *)0x0);
        }
        else {
          do {
            uVar18 = plVar19[1];
            if (uVar18 == uVar24) {
              if ((plVar19[2] == uVar12) && (plVar19[3] == uVar15)) goto LAB_0083ec6c;
            }
            else {
              if (uVar16 <= uVar18) {
                uVar7 = 0;
                if (uVar16 != 0) {
                  uVar7 = uVar18 / uVar16;
                }
                uVar18 = uVar18 - uVar7 * uVar16;
              }
              if (uVar18 != uVar14) break;
            }
            plVar19 = (long *)*plVar19;
          } while (plVar19 != (long *)0x0);
        }
      }
    }
  }
  else {
    lVar5 = param_2[4];
    iVar25 = (int)param_2[7];
    uVar12 = (ulong)((long)puVar6 + (-4 - (long)puVar20)) >> 2;
    uVar15 = param_2[5] - lVar5 >> 3;
    iVar11 = 0;
    if (uVar12 == 0) goto LAB_0083eae8;
    uVar12 = uVar12 + 1;
    uVar24 = uVar12 & 0x7ffffffffffffffe;
    iVar23 = 0;
    puVar21 = puVar20 + uVar24;
    puVar20 = puVar20 + 1;
    uVar16 = uVar24;
    do {
      puVar1 = puVar20 + -1;
      uVar10 = *puVar20;
      puVar20 = puVar20 + 2;
      iVar22 = iVar25;
      if (uVar15 != *puVar1 + 1) {
        iVar22 = 0;
      }
      uVar18 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar18 = ~*(ulong *)(lVar5 + (ulong)uVar10 * 8);
      uVar26 = NEON_uaddlv(uVar28,1);
      uVar29 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar27 = NEON_uaddlv(uVar29,1);
      iVar3 = iVar25;
      if (uVar15 != uVar10 + 1) {
        iVar3 = 0;
      }
      uVar16 = uVar16 - 2;
      iVar11 = ((int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar22) + iVar11;
      iVar23 = ((int)CONCAT62((int6)((ulong)uVar29 >> 0x10),uVar27) - iVar3) + iVar23;
    } while (uVar16 != 0);
    bVar9 = uVar12 == uVar24;
    while (iVar11 = iVar23 + iVar11, puVar20 = puVar21, !bVar9) {
LAB_0083eae8:
      puVar21 = puVar20 + 1;
      iVar23 = iVar25;
      if (uVar15 != *puVar20 + 1) {
        iVar23 = 0;
      }
      uVar12 = ~*(ulong *)(lVar5 + (ulong)*puVar20 * 8);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar12
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar12)
                                                                             )))))));
      uVar26 = NEON_uaddlv(uVar28,1);
      iVar23 = (int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar23;
      bVar9 = puVar6 == puVar21;
    }
    if (iVar11 == 0) goto LAB_0083eb24;
  }
LAB_0083ecdc:
  puVar20 = (uint *)param_2[1];
  puVar6 = (uint *)param_2[2];
  if (puVar20 != puVar6) {
    lVar5 = param_2[4];
    iVar25 = (int)param_2[7];
    uVar12 = (ulong)((long)puVar6 + (-4 - (long)puVar20)) >> 2;
    uVar15 = param_2[5] - lVar5 >> 3;
    iVar11 = 0;
    if (uVar12 == 0) goto LAB_0083ed98;
    uVar12 = uVar12 + 1;
    uVar24 = uVar12 & 0x7ffffffffffffffe;
    iVar23 = 0;
    puVar21 = puVar20 + uVar24;
    puVar20 = puVar20 + 1;
    uVar16 = uVar24;
    do {
      puVar1 = puVar20 + -1;
      uVar10 = *puVar20;
      puVar20 = puVar20 + 2;
      iVar22 = iVar25;
      if (uVar15 != *puVar1 + 1) {
        iVar22 = 0;
      }
      uVar18 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar18 = ~*(ulong *)(lVar5 + (ulong)uVar10 * 8);
      uVar26 = NEON_uaddlv(uVar28,1);
      uVar29 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar18
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar18)
                                                                             )))))));
      uVar27 = NEON_uaddlv(uVar29,1);
      iVar3 = iVar25;
      if (uVar15 != uVar10 + 1) {
        iVar3 = 0;
      }
      uVar16 = uVar16 - 2;
      iVar11 = ((int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar22) + iVar11;
      iVar23 = ((int)CONCAT62((int6)((ulong)uVar29 >> 0x10),uVar27) - iVar3) + iVar23;
    } while (uVar16 != 0);
    bVar9 = uVar12 == uVar24;
    while (iVar11 = iVar23 + iVar11, puVar20 = puVar21, !bVar9) {
LAB_0083ed98:
      puVar21 = puVar20 + 1;
      iVar23 = iVar25;
      if (uVar15 != *puVar20 + 1) {
        iVar23 = 0;
      }
      uVar12 = ~*(ulong *)(lVar5 + (ulong)*puVar20 * 8);
      uVar28 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar12
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar12)
                                                                             )))))));
      uVar26 = NEON_uaddlv(uVar28,1);
      iVar23 = (int)CONCAT62((int6)((ulong)uVar28 >> 0x10),uVar26) - iVar23;
      bVar9 = puVar6 == puVar21;
    }
    if (iVar11 != 0) {
      local_80 = 0;
      uStack_88 = _UNK_00415c78;
      local_90 = _DAT_00415c70;
      local_78 = 0;
      FUN_008426a4(&local_38,param_1,puVar2,param_2,&local_90);
      local_50 = local_38;
      goto LAB_0083ee30;
    }
  }
  if ((puVar8[0x10] & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),
                       "Could not create a new anchor!, placeAnchor will not work.",0x3a);
  }
LAB_0083ee30:
  if (((2 < (*(uint *)(puVar8 + 0x10) & 0xf)) && (*(int *)(param_1 + 0x1c0) == -1)) &&
     (((int)local_50 != -1 || (*(int *)(param_1 + 0x1c4) != local_50._4_4_)))) {
    thunk_FUN_01849690(3,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),
                       "Gained map tracking. placeAnchor() will now work.",0x31);
  }
  *(undefined8 *)(param_1 + 0x1c0) = local_50;
  return;
LAB_0083e8ac:
  iVar25 = (int)((ulong)(plVar17[4] - plVar17[3]) >> 3);
  goto LAB_0083e760;
LAB_0083ec6c:
  if ((puVar8[0x10] & 0xf) != 0) {
    FUN_0077ab20(PTR_PTR_01999b50,1,"Forced to remove anchor {} due to no capacity.",0x2e);
  }
  uVar12 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(plVar17,plVar19 + 4);
  local_68 = *(undefined8 *)
              (*(long *)(param_1 + 0x1a0) +
              (-(uVar12 >> 0x1f & 1) & 0xffffff8000000000 | (uVar12 & 0xffffffff) << 7));
  FUN_008411ac(uVar12,&local_68,param_2);
  FUN_0083de94(param_1,plVar19 + 4);
  FUN_00b1ae94(param_2);
  goto LAB_0083ecdc;
LAB_0083e6fc:
  if (uVar16 < 2) {
    uVar24 = uVar18 & uVar12;
  }
  else {
    uVar24 = uVar12;
    if (uVar15 <= uVar12) {
      uVar24 = 0;
      if (uVar15 != 0) {
        uVar24 = uVar12 / uVar15;
      }
      uVar24 = uVar12 - uVar24 * uVar15;
    }
  }
  plVar17 = *(long **)(*(long *)(param_1 + 0xd8) + uVar24 * 8);
  if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
    if (uVar16 < 2) {
      do {
        if (plVar17[1] == uVar12) {
          if (((int)plVar17[2] == (int)local_48) && (*(int *)((long)plVar17 + 0x14) == iVar11))
          goto LAB_0083e8ac;
        }
        else if ((plVar17[1] & uVar18) != uVar24) break;
        plVar17 = (long *)*plVar17;
      } while (plVar17 != (long *)0x0);
    }
    else {
      do {
        uVar16 = plVar17[1];
        if (uVar16 == uVar12) {
          if (((int)plVar17[2] == (int)local_48) && (*(int *)((long)plVar17 + 0x14) == iVar11))
          goto LAB_0083e8ac;
        }
        else {
          if (uVar15 <= uVar16) {
            uVar18 = 0;
            if (uVar15 != 0) {
              uVar18 = uVar16 / uVar15;
            }
            uVar16 = uVar16 - uVar18 * uVar15;
          }
          if (uVar16 != uVar24) break;
        }
        plVar17 = (long *)*plVar17;
      } while (plVar17 != (long *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("unordered_map::at: key not found");
}


// ==== 00914238  FUN_00914238  size=1288

bool FUN_00914238(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  void *pvVar7;
  undefined *puVar8;
  int iVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  bool bVar18;
  void *pvVar19;
  undefined8 *puVar20;
  ulong *puVar21;
  undefined2 uVar22;
  undefined8 uVar23;
  ulong local_100;
  ulong local_f8;
  void *local_f0;
  ulong *local_e8;
  ulong *local_e0;
  undefined8 local_d0;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  ulong uStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined1 auStack_88 [8];
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  uStack_98 = 0;
  local_a0 = (undefined8 *)0x0;
  local_90 = 0x3f800000;
                    /* try { // try from 00914280 to 00914293 has its CatchHandler @ 00914750 */
  FUN_00988cc8(&local_c8,param_2,param_3,1);
  pvVar7 = local_c0;
  if (local_c8 != local_c0) {
    pvVar19 = local_c8;
    do {
                    /* try { // try from 009142c8 to 009142d3 has its CatchHandler @ 009147a0 */
      iVar9 = (**(code **)(*param_2 + 0x30))(param_2,pvVar19);
      local_100 = *(ulong *)(param_2[0x14] + (long)iVar9 * 0xd0 + 0x80);
                    /* try { // try from 009142f0 to 009142fb has its CatchHandler @ 009147b0 */
      iVar9 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c,&local_100);
      local_d0 = *(ulong *)(param_2[0x52] + (long)iVar9 * 0x150 + 0x70);
                    /* try { // try from 00914318 to 00914323 has its CatchHandler @ 009147c0 */
      iVar9 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,&local_d0);
      puVar5 = (ulong *)(param_2[0x6c] + (long)iVar9 * 0xc0);
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
                    /* try { // try from 00914338 to 0091434f has its CatchHandler @ 009147d0 */
      local_e8 = &local_80;
      lVar10 = FUN_00919524(&local_b0,&local_80,&DAT_00436c1d,&local_e8,auStack_88);
      pvVar19 = (void *)((long)pvVar19 + 8);
      *(undefined4 *)(lVar10 + 0x20) = 0;
    } while (pvVar7 != pvVar19);
  }
                    /* try { // try from 00914360 to 0091436f has its CatchHandler @ 00914740 */
  FUN_0093845c(&local_e8,param_4,1);
  puVar5 = local_e0;
  if (local_e8 == local_e0) {
LAB_009145e0:
    puVar8 = PTR_PTR_0199aac0;
    if (local_a0 == (undefined8 *)0x0) {
      bVar18 = true;
    }
    else {
      puVar20 = local_a0;
      do {
        if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00914614 to 0091461b has its CatchHandler @ 00914790 */
          FUN_0071614c(&local_80,puVar20 + 2);
                    /* try { // try from 0091461c to 00914633 has its CatchHandler @ 00914778 */
          FUN_01911fec(&local_100,&local_80,0,8,&local_80);
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
          uVar2 = local_100 >> 1 & 0x7f;
          pvVar7 = (void *)((ulong)&local_100 | 1);
          if ((local_100 & 1) != 0) {
            uVar2 = local_f8;
            pvVar7 = local_f0;
          }
                    /* try { // try from 00914660 to 00914673 has its CatchHandler @ 00914760 */
          FUN_006e9650(puVar8,3,
                       "Anchor hosting L1 in incoming map: {}   has {} map point matches with base map"
                       ,0x4e,pvVar7,uVar2,(long)*(int *)(puVar20 + 4));
          if ((local_100 & 1) != 0) {
            free(local_f0);
          }
        }
        piVar1 = (int *)(puVar20 + 4);
      } while ((4 < *piVar1) && (puVar20 = (undefined8 *)*puVar20, puVar20 != (undefined8 *)0x0));
      bVar18 = 4 < *piVar1;
    }
    if (local_e8 != (ulong *)0x0) {
      local_e0 = local_e8;
      free(local_e8);
    }
    pvVar7 = local_b0;
    puVar20 = local_a0;
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
      pvVar7 = local_b0;
      puVar20 = local_a0;
    }
    while (puVar20 != (undefined8 *)0x0) {
      pvVar19 = (void *)*puVar20;
      local_b0 = pvVar7;
      free(puVar20);
      pvVar7 = local_b0;
      puVar20 = (undefined8 *)pvVar19;
    }
    local_b0 = (void *)0x0;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
    if (*(long *)(lVar6 + 0x28) == local_68) {
      return bVar18;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar21 = local_e8;
LAB_009143b0:
  local_d0 = CONCAT44(local_d0._4_4_,(int)puVar21[0xd]) & 0xffffffff7fffffff;
                    /* try { // try from 009143c4 to 009143cf has its CatchHandler @ 00914794 */
  iVar9 = (**(code **)(param_2[0xbe] + 0x38))(param_2 + 0xbe,&local_d0);
  local_80 = *(ulong *)(param_2[0xcd] + (long)iVar9 * 0xb0 + 0x84);
                    /* try { // try from 009143ec to 009143f7 has its CatchHandler @ 00914798 */
  iVar9 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c,&local_80);
  local_100 = *(ulong *)(param_2[0x52] + (long)iVar9 * 0x150 + 0x70);
                    /* try { // try from 00914414 to 0091441f has its CatchHandler @ 0091479c */
  iVar9 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,&local_100);
  if (uStack_a8 != 0) {
    uVar23 = CONCAT17(POPCOUNT((char)(uStack_a8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uStack_a8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uStack_a8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uStack_a8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uStack_a8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uStack_a8 >> 0x10
                                                                                  )),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  uStack_a8 >> 8)),POPCOUNT((char)uStack_a8))))))));
    uVar22 = NEON_uaddlv(uVar23,1);
    puVar11 = (ulong *)(param_2[0x6c] + (long)iVar9 * 0xc0);
    uVar2 = *puVar11;
    uVar3 = puVar11[1];
    uVar13 = CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar22) & 0xffffffff;
    uVar12 = uVar3 ^ uVar2;
    if (uVar13 < 2) {
      uVar16 = uStack_a8 - 1 & uVar12;
    }
    else {
      uVar16 = uVar12;
      if (uStack_a8 <= uVar12) {
        uVar16 = 0;
        if (uStack_a8 != 0) {
          uVar16 = uVar12 / uStack_a8;
        }
        uVar16 = uVar12 - uVar16 * uStack_a8;
      }
    }
    plVar14 = *(long **)((long)local_b0 + uVar16 * 8);
    if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0)) {
      uVar15 = uStack_a8 - 1;
      if (uVar13 < 2) {
        do {
          if (uVar12 == plVar14[1]) {
            if ((plVar14[2] == uVar2) && (plVar14[3] == uVar3)) goto LAB_009144cc;
          }
          else if ((plVar14[1] & uVar15) != uVar16) break;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar17 = plVar14[1];
          if (uVar12 == uVar17) {
            if ((plVar14[2] == uVar2) && (plVar14[3] == uVar3)) goto LAB_009144cc;
          }
          else {
            if (uStack_a8 <= uVar17) {
              uVar4 = 0;
              if (uStack_a8 != 0) {
                uVar4 = uVar17 / uStack_a8;
              }
              uVar17 = uVar17 - uVar4 * uStack_a8;
            }
            if (uVar17 != uVar16) break;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  goto LAB_009143a4;
LAB_009144cc:
  if (uVar13 < 2) {
    uVar16 = uVar15 & uVar12;
  }
  else {
    uVar16 = uVar12;
    if (uStack_a8 <= uVar12) {
      uVar16 = 0;
      if (uStack_a8 != 0) {
        uVar16 = uVar12 / uStack_a8;
      }
      uVar16 = uVar12 - uVar16 * uStack_a8;
    }
  }
  plVar14 = *(long **)((long)local_b0 + uVar16 * 8);
  if ((plVar14 == (long *)0x0) || (plVar14 = (long *)*plVar14, plVar14 == (long *)0x0)) {
LAB_00914730:
                    /* try { // try from 00914730 to 0091473b has its CatchHandler @ 009147e0 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (1 < uVar13) {
    do {
      uVar13 = plVar14[1];
      if (uVar13 == uVar12) {
        if ((plVar14[2] == uVar2) && (plVar14[3] == uVar3)) goto LAB_00914398;
      }
      else {
        if (uStack_a8 <= uVar13) {
          uVar15 = 0;
          if (uStack_a8 != 0) {
            uVar15 = uVar13 / uStack_a8;
          }
          uVar13 = uVar13 - uVar15 * uStack_a8;
        }
        if (uVar13 != uVar16) goto LAB_00914730;
      }
      plVar14 = (long *)*plVar14;
      if (plVar14 == (long *)0x0) goto LAB_00914730;
    } while( true );
  }
  do {
    if (plVar14[1] == uVar12) {
      if ((plVar14[2] == uVar2) && (plVar14[3] == uVar3)) break;
    }
    else if ((plVar14[1] & uVar15) != uVar16) goto LAB_00914730;
    plVar14 = (long *)*plVar14;
    if (plVar14 == (long *)0x0) goto LAB_00914730;
  } while( true );
LAB_00914398:
  *(int *)(plVar14 + 4) = (int)plVar14[4] + 1;
LAB_009143a4:
  puVar21 = puVar21 + 0xe;
  if (puVar21 == puVar5) goto LAB_009145e0;
  goto LAB_009143b0;
}


