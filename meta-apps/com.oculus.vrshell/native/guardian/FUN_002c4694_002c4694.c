// libshell.so  002c4694  depth=2
// calls FUN_003e8fe8

undefined4
FUN_002c4694(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,DAT_002c492c + 0x2c47ae,DAT_002c4930 + 0x2c47b0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar17 = FUN_0047debc();
  uVar18 = FUN_0047e064();
  if (param_1[2] == 0) {
    iVar2 = DAT_002c48d8 + 0x2c478c;
    iVar7 = DAT_002c48dc + 0x2c478e;
    iVar9 = DAT_002c48e0 + 0x2c4790;
  }
  else {
    puVar10 = (undefined4 *)(DAT_002c48e4 + 0x2c46d4);
    pbVar14 = (byte *)*puVar10;
    DataMemoryBarrier(0x1b);
    if (((*pbVar14 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar14), iVar2 != 0)) {
      puVar3 = (undefined8 *)__wrap__Znwj(0x10);
      puVar12 = (undefined4 *)(DAT_002c48f0 + 0x2c47d6);
      uVar16 = *(undefined8 *)(DAT_002c48e8 + 0x2c47d0);
      uVar4 = *(undefined4 *)(DAT_002c48ec + 0x2c47d2);
      iVar2 = DAT_002c48f4 + 0x2c47e6;
      *(undefined4 *)((int)puVar3 + 7) = 0x656d6172;
      puVar12 = (undefined4 *)*puVar12;
      *(undefined1 *)((int)puVar3 + 0xb) = 0;
      *puVar3 = uVar16;
      puVar12[2] = puVar3;
      *puVar12 = 0x11;
      puVar12[1] = 0xb;
      __cxa_atexit(uVar4,puVar12,iVar2);
      __wrap___cxa_guard_release(*puVar10);
    }
    pbVar14 = *(byte **)(DAT_002c48f8 + 0x2c46ec);
    DataMemoryBarrier(0x1b);
    puVar10 = (undefined4 *)(DAT_002c48fc + 0x2c46f8);
    if (((*pbVar14 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar14), iVar2 != 0)) {
      pbVar8 = *(byte **)(DAT_002c4900 + 0x2c481c);
      uVar15 = *(uint *)(pbVar8 + 4);
      pbVar5 = *(byte **)(pbVar8 + 8);
      if ((*pbVar8 & 1) == 0) {
        uVar15 = (uint)(*pbVar8 >> 1);
        pbVar5 = pbVar8 + 1;
      }
      iVar2 = 0x1505;
      for (; uVar15 != 0; uVar15 = uVar15 - 1) {
        iVar2 = iVar2 * 0x21 + (int)(char)*pbVar5;
        pbVar5 = pbVar5 + 1;
      }
      *(int *)*puVar10 = iVar2;
      __wrap___cxa_guard_release(pbVar14);
    }
    puVar12 = (undefined4 *)(DAT_002c4904 + 0x2c4702);
    pbVar14 = (byte *)*puVar12;
    DataMemoryBarrier(0x1b);
    puVar13 = (undefined4 *)(DAT_002c4908 + 0x2c4712);
    if (((*pbVar14 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar14), iVar2 != 0)) {
      iVar2 = FUN_003e8fe8();
      uVar15 = *(uint *)(iVar2 + 0xc);
      pbVar14 = *(byte **)(DAT_002c490c + 0x2c4866);
      DataMemoryBarrier(0x1b);
      piVar11 = (int *)(DAT_002c4910 + 0x2c4876);
      if (((*pbVar14 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar14), iVar2 != 0)) {
        piVar6 = (int *)*piVar11;
        iVar7 = DAT_002c4918 + 0x2c48b2;
        iVar2 = *(int *)(DAT_002c4914 + 0x2c48ae);
        *(undefined1 *)(piVar6 + 4) = 1;
        *piVar6 = iVar2 + 8;
        piVar6[1] = iVar7;
        piVar6[2] = 1;
        piVar6[3] = 0x7c94b391;
        __wrap___cxa_guard_release(pbVar14);
      }
      uVar4 = *puVar12;
      *(uint *)*puVar13 = *(uint *)(*piVar11 + 0xc) ^ uVar15 ^ 0x82faa404;
      __wrap___cxa_guard_release(uVar4);
    }
    uVar15 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar10 = (undefined4 *)*puVar10;
    if (uVar1 < uVar15) {
      uVar15 = uVar1;
    }
    if (1 < (uVar15 & 0xffff)) {
      puVar10 = (undefined4 *)*puVar13;
    }
    iVar2 = FUN_002c4934(param_1[2],*puVar10,uVar15 & 0xffff,DAT_002c491c + 0x2c474e,uVar17,uVar18,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = DAT_002c4920 + 0x2c477c;
    iVar7 = DAT_002c4924 + 0x2c477e;
    iVar9 = DAT_002c4928 + 0x2c4782;
  }
  __android_log_print(5,iVar2,iVar7,iVar9);
  return 0;
}

