// libshell.so  002dbd90  depth=0
// refs "SetGuardianHitDialogNoWait"

undefined4
FUN_002dbd90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,DAT_002dc0a0 + 0x2dbeac,DAT_002dc0a4 + 0x2dbeae);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar19 = FUN_0047debc();
  uVar20 = FUN_0047e064();
  if (param_1[2] == 0) {
    iVar7 = DAT_002dc03c + 0x2dbe8a;
    iVar8 = DAT_002dc040 + 0x2dbe8c;
    iVar11 = DAT_002dc044 + 0x2dbe8e;
  }
  else {
    pbVar16 = *(byte **)(DAT_002dc048 + 0x2dbdce);
    DataMemoryBarrier(0x1b);
    if (((*pbVar16 & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(pbVar16), iVar7 != 0)) {
      puVar5 = (undefined4 *)__wrap__Znwj(0x20);
      iVar7 = DAT_002dc058;
      uVar1 = *(undefined4 *)(DAT_002dc04c + 0x2dbed4);
      uVar2 = *(undefined4 *)(DAT_002dc04c + 0x2dbed8);
      uVar3 = *(undefined4 *)(DAT_002dc04c + 0x2dbedc);
      uVar4 = *(undefined4 *)(DAT_002dc04c + 0x2dbee0);
      uVar18 = *(undefined8 *)(DAT_002dc04c + 0x2dbee6);
      puVar17 = *(undefined4 **)(DAT_002dc054 + 0x2dbedc);
      uVar12 = *(undefined4 *)(DAT_002dc050 + 0x2dbeda);
      *(undefined8 *)((int)puVar5 + 10) = *(undefined8 *)(DAT_002dc04c + 0x2dbede);
      *(undefined8 *)((int)puVar5 + 0x12) = uVar18;
      puVar17[2] = puVar5;
      *puVar5 = uVar1;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      *puVar17 = 0x21;
      puVar17[1] = 0x1a;
      *(undefined1 *)((int)puVar5 + 0x1a) = 0;
      __cxa_atexit(uVar12,puVar17,iVar7 + 0x2dbef2);
      __wrap___cxa_guard_release(pbVar16);
    }
    pbVar16 = *(byte **)(DAT_002dc05c + 0x2dbde6);
    DataMemoryBarrier(0x1b);
    puVar5 = (undefined4 *)(DAT_002dc060 + 0x2dbdf4);
    if (((*pbVar16 & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(pbVar16), iVar7 != 0)) {
      pbVar9 = *(byte **)(DAT_002dc064 + 0x2dbf1e);
      uVar15 = *(uint *)(pbVar9 + 4);
      pbVar14 = *(byte **)(pbVar9 + 8);
      if ((*pbVar9 & 1) == 0) {
        uVar15 = (uint)(*pbVar9 >> 1);
        pbVar14 = pbVar9 + 1;
      }
      iVar7 = 0x1505;
      for (; uVar15 != 0; uVar15 = uVar15 - 1) {
        iVar7 = iVar7 * 0x21 + (int)(char)*pbVar14;
        pbVar14 = pbVar14 + 1;
      }
      *(int *)*puVar5 = iVar7;
      __wrap___cxa_guard_release(pbVar16);
    }
    pbVar16 = *(byte **)(DAT_002dc068 + 0x2dbe02);
    DataMemoryBarrier(0x1b);
    puVar17 = (undefined4 *)(DAT_002dc06c + 0x2dbe16);
    if (((*pbVar16 & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(pbVar16), iVar7 != 0)) {
      pbVar14 = *(byte **)(DAT_002dc070 + 0x2dbf68);
      DataMemoryBarrier(0x1b);
      piVar13 = (int *)(DAT_002dc074 + 0x2dbf74);
      if (((*pbVar14 & 1) == 0) && (iVar7 = __wrap___cxa_guard_acquire(pbVar14), iVar7 != 0)) {
        piVar10 = (int *)*piVar13;
        iVar8 = DAT_002dc07c + 0x2dbfd0;
        iVar7 = *(int *)(DAT_002dc078 + 0x2dbfcc);
        *(undefined1 *)(piVar10 + 4) = 1;
        *piVar10 = iVar7 + 8;
        piVar10[1] = iVar8;
        piVar10[2] = 1;
        piVar10[3] = 0x7c94b391;
        __wrap___cxa_guard_release(pbVar14);
      }
      pbVar14 = *(byte **)(DAT_002dc080 + 0x2dbf7e);
      uVar15 = *(uint *)(*piVar13 + 0xc);
      DataMemoryBarrier(0x1b);
      piVar13 = (int *)(DAT_002dc084 + 0x2dbf8c);
      if (((*pbVar14 & 1) == 0) &&
         (iVar8 = __wrap___cxa_guard_acquire(pbVar14), iVar7 = DAT_002dc08c, iVar8 != 0)) {
        piVar10 = (int *)*piVar13;
        iVar8 = *(int *)(DAT_002dc088 + 0x2dbffe);
        piVar10[4] = 0;
        *piVar10 = 0;
        piVar10[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar10[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar10[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *piVar10 = iVar8 + 8;
        piVar10[1] = iVar7 + 0x2dc00e;
        piVar10[2] = 0;
        piVar10[3] = 0x1315f8f1;
        *(undefined1 *)(piVar10 + 4) = 0;
        __wrap___cxa_guard_release(pbVar14);
      }
      *(uint *)*puVar17 = *(uint *)(*piVar13 + 0xc) ^ uVar15 ^ 0x268cc863;
      __wrap___cxa_guard_release(pbVar16);
    }
    uVar15 = param_1[0x10];
    uVar6 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar6 < uVar15) {
      uVar15 = uVar6;
    }
    puVar5 = (undefined4 *)*puVar5;
    if (1 < (uVar15 & 0xffff)) {
      puVar5 = (undefined4 *)*puVar17;
    }
    iVar7 = FUN_002dc0a8(param_1[2],*puVar5,uVar15 & 0xffff,DAT_002dc090 + 0x2dbe4a,uVar19,uVar20,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar7 == 0) {
      return 1;
    }
    iVar7 = DAT_002dc094 + 0x2dbe7a;
    iVar8 = DAT_002dc098 + 0x2dbe7c;
    iVar11 = DAT_002dc09c + 0x2dbe80;
  }
  __android_log_print(5,iVar7,iVar8,iVar11);
  return 0;
}

