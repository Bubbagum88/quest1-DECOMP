// libshell.so  002dd0e0  depth=0
// refs "ClearGuardianDataNoWait"

undefined4
FUN_002dd0e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,DAT_002dd314 + 0x2dd1fa,DAT_002dd318 + 0x2dd1fc);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar17 = FUN_0047debc();
  uVar18 = FUN_0047e064();
  if (param_1[2] == 0) {
    iVar2 = DAT_002dd2cc + 0x2dd1d8;
    iVar7 = DAT_002dd2d0 + 0x2dd1da;
    iVar9 = DAT_002dd2d4 + 0x2dd1dc;
  }
  else {
    puVar10 = (undefined4 *)(DAT_002dd2d8 + 0x2dd120);
    pbVar13 = (byte *)*puVar10;
    DataMemoryBarrier(0x1b);
    if (((*pbVar13 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar13), iVar2 != 0)) {
      puVar3 = (undefined8 *)__wrap__Znwj(0x20);
      iVar2 = DAT_002dd2e8;
      uVar15 = *(undefined8 *)(DAT_002dd2dc + 0x2dd220);
      uVar16 = *(undefined8 *)(DAT_002dd2dc + 0x2dd228);
      puVar12 = (undefined4 *)(DAT_002dd2e4 + 0x2dd22a);
      puVar11 = *(undefined4 **)(DAT_002dd2e0 + 0x2dd224);
      *(undefined8 *)((int)puVar3 + 0xf) = *(undefined8 *)(DAT_002dd2dc + 0x2dd22f);
      uVar4 = *puVar12;
      puVar11[2] = puVar3;
      *puVar3 = uVar15;
      puVar3[1] = uVar16;
      *puVar11 = 0x21;
      puVar11[1] = 0x17;
      *(undefined1 *)((int)puVar3 + 0x17) = 0;
      __cxa_atexit(uVar4,puVar11,iVar2 + 0x2dd23c);
      __wrap___cxa_guard_release(*puVar10);
    }
    pbVar13 = *(byte **)(DAT_002dd2ec + 0x2dd138);
    DataMemoryBarrier(0x1b);
    puVar10 = (undefined4 *)(DAT_002dd2f0 + 0x2dd144);
    if (((*pbVar13 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar13), iVar2 != 0)) {
      pbVar8 = *(byte **)(DAT_002dd2f4 + 0x2dd26a);
      uVar14 = *(uint *)(pbVar8 + 4);
      pbVar5 = *(byte **)(pbVar8 + 8);
      if ((*pbVar8 & 1) == 0) {
        uVar14 = (uint)(*pbVar8 >> 1);
        pbVar5 = pbVar8 + 1;
      }
      iVar2 = 0x1505;
      for (; uVar14 != 0; uVar14 = uVar14 - 1) {
        iVar2 = iVar2 * 0x21 + (int)(char)*pbVar5;
        pbVar5 = pbVar5 + 1;
      }
      *(int *)*puVar10 = iVar2;
      __wrap___cxa_guard_release(pbVar13);
    }
    puVar11 = (undefined4 *)(DAT_002dd2f8 + 0x2dd14e);
    pbVar13 = (byte *)*puVar11;
    DataMemoryBarrier(0x1b);
    puVar12 = (undefined4 *)(DAT_002dd2fc + 0x2dd15e);
    if (((*pbVar13 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar13), iVar2 != 0)) {
      uVar4 = FUN_002dd31c(DAT_002dd300 + 0x2dd2ac);
      uVar6 = *puVar11;
      *(undefined4 *)*puVar12 = uVar4;
      __wrap___cxa_guard_release(uVar6);
    }
    uVar14 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar10 = (undefined4 *)*puVar10;
    if (uVar1 < uVar14) {
      uVar14 = uVar1;
    }
    if (1 < (uVar14 & 0xffff)) {
      puVar10 = (undefined4 *)*puVar12;
    }
    iVar2 = FUN_002dd420(param_1[2],*puVar10,uVar14 & 0xffff,DAT_002dd304 + 0x2dd19a,uVar17,uVar18,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = DAT_002dd308 + 0x2dd1c8;
    iVar7 = DAT_002dd30c + 0x2dd1ca;
    iVar9 = DAT_002dd310 + 0x2dd1ce;
  }
  __android_log_print(5,iVar2,iVar7,iVar9);
  return 0;
}

