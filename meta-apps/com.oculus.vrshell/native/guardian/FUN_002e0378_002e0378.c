// libshell.so  002e0378  depth=0
// refs "SetGuardianLaserPoseOffsetNoWait"

undefined4
FUN_002e0378(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  byte *pbVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,DAT_002e0628 + 0x2e0494,DAT_002e062c + 0x2e0496);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar21 = FUN_0047debc();
  uVar22 = FUN_0047e064();
  if (param_1[2] == 0) {
    iVar5 = DAT_002e05d4 + 0x2e0472;
    iVar8 = DAT_002e05d8 + 0x2e0474;
    iVar11 = DAT_002e05dc + 0x2e0476;
  }
  else {
    puVar14 = (undefined4 *)(DAT_002e05e0 + 0x2e03b8);
    pbVar18 = (byte *)*puVar14;
    DataMemoryBarrier(0x1b);
    if (((*pbVar18 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(pbVar18), iVar5 != 0)) {
      puVar15 = (undefined4 *)__wrap__Znwj(0x30);
      iVar5 = DAT_002e05f0;
      uVar6 = *(undefined4 *)(DAT_002e05e4 + 0x2e04ba);
      uVar1 = *(undefined4 *)(DAT_002e05e4 + 0x2e04be);
      uVar2 = *(undefined4 *)(DAT_002e05e4 + 0x2e04c2);
      uVar3 = *(undefined4 *)(DAT_002e05e4 + 0x2e04c6);
      puVar12 = (undefined4 *)(DAT_002e05e8 + 0x2e04c0);
      uVar20 = *(undefined8 *)(DAT_002e05e4 + 0x2e04d2);
      puVar16 = *(undefined4 **)(DAT_002e05ec + 0x2e04c2);
      *(undefined8 *)(puVar15 + 4) = *(undefined8 *)(DAT_002e05e4 + 0x2e04ca);
      *(undefined8 *)(puVar15 + 6) = uVar20;
      uVar13 = *puVar12;
      puVar16[2] = puVar15;
      *puVar15 = uVar6;
      puVar15[1] = uVar1;
      puVar15[2] = uVar2;
      puVar15[3] = uVar3;
      *puVar16 = 0x31;
      puVar16[1] = 0x20;
      *(undefined1 *)(puVar15 + 8) = 0;
      __cxa_atexit(uVar13,puVar16,iVar5 + 0x2e04d4);
      __wrap___cxa_guard_release(*puVar14);
    }
    pbVar18 = *(byte **)(DAT_002e05f4 + 0x2e03d0);
    DataMemoryBarrier(0x1b);
    puVar14 = (undefined4 *)(DAT_002e05f8 + 0x2e03dc);
    if (((*pbVar18 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(pbVar18), iVar5 != 0)) {
      pbVar9 = *(byte **)(DAT_002e05fc + 0x2e0502);
      uVar19 = *(uint *)(pbVar9 + 4);
      pbVar7 = *(byte **)(pbVar9 + 8);
      if ((*pbVar9 & 1) == 0) {
        uVar19 = (uint)(*pbVar9 >> 1);
        pbVar7 = pbVar9 + 1;
      }
      iVar5 = 0x1505;
      for (; uVar19 != 0; uVar19 = uVar19 - 1) {
        iVar5 = iVar5 * 0x21 + (int)(char)*pbVar7;
        pbVar7 = pbVar7 + 1;
      }
      *(int *)*puVar14 = iVar5;
      __wrap___cxa_guard_release(pbVar18);
    }
    puVar16 = (undefined4 *)(DAT_002e0600 + 0x2e03e6);
    pbVar18 = (byte *)*puVar16;
    DataMemoryBarrier(0x1b);
    puVar15 = (undefined4 *)(DAT_002e0604 + 0x2e03f6);
    if (((*pbVar18 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(pbVar18), iVar5 != 0)) {
      iVar5 = FUN_002d18fc();
      uVar19 = *(uint *)(iVar5 + 0xc);
      pbVar18 = *(byte **)(DAT_002e0608 + 0x2e054c);
      DataMemoryBarrier(0x1b);
      piVar17 = (int *)(DAT_002e060c + 0x2e055c);
      if (((*pbVar18 & 1) == 0) &&
         (iVar8 = __wrap___cxa_guard_acquire(pbVar18), iVar5 = DAT_002e0614, iVar8 != 0)) {
        piVar10 = (int *)*piVar17;
        iVar8 = *(int *)(DAT_002e0610 + 0x2e0596);
        piVar10[4] = 0;
        *piVar10 = 0;
        piVar10[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar10[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar10[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *piVar10 = iVar8 + 8;
        piVar10[1] = iVar5 + 0x2e05a6;
        piVar10[2] = 0;
        piVar10[3] = 0x1315f8f1;
        *(undefined1 *)(piVar10 + 4) = 0;
        __wrap___cxa_guard_release(pbVar18);
      }
      uVar6 = *puVar16;
      *(uint *)*puVar15 = *(uint *)(*piVar17 + 0xc) ^ uVar19 ^ 0x9401c6a3;
      __wrap___cxa_guard_release(uVar6);
    }
    uVar19 = param_1[0x10];
    uVar4 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar14 = (undefined4 *)*puVar14;
    if (uVar4 < uVar19) {
      uVar19 = uVar4;
    }
    if (1 < (uVar19 & 0xffff)) {
      puVar14 = (undefined4 *)*puVar15;
    }
    iVar5 = FUN_002e0630(param_1[2],*puVar14,uVar19 & 0xffff,DAT_002e0618 + 0x2e0436,uVar21,uVar22,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar5 == 0) {
      return 1;
    }
    iVar5 = DAT_002e061c + 0x2e0462;
    iVar8 = DAT_002e0620 + 0x2e0464;
    iVar11 = DAT_002e0624 + 0x2e0468;
  }
  __android_log_print(5,iVar5,iVar8,iVar11);
  return 0;
}

