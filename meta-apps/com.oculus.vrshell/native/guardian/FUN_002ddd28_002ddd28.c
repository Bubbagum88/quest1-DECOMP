// libshell.so  002ddd28  depth=0
// calls FUN_002d1c68
// refs "GuardianSetConfigParamNoWait"

undefined4
FUN_002ddd28(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    __android_log_print(5,DAT_002ddfdc + 0x2dde44,DAT_002ddfe0 + 0x2dde46);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar21 = FUN_0047debc();
  uVar22 = FUN_0047e064();
  if (param_1[2] == 0) {
    iVar5 = DAT_002ddf88 + 0x2dde22;
    iVar8 = DAT_002ddf8c + 0x2dde24;
    iVar11 = DAT_002ddf90 + 0x2dde26;
  }
  else {
    puVar14 = (undefined4 *)(DAT_002ddf94 + 0x2ddd68);
    pbVar18 = (byte *)*puVar14;
    DataMemoryBarrier(0x1b);
    if (((*pbVar18 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(pbVar18), iVar5 != 0)) {
      puVar15 = (undefined4 *)__wrap__Znwj(0x20);
      iVar5 = DAT_002ddfa4;
      uVar6 = *(undefined4 *)(DAT_002ddf98 + 0x2dde6c);
      uVar1 = *(undefined4 *)(DAT_002ddf98 + 0x2dde70);
      uVar2 = *(undefined4 *)(DAT_002ddf98 + 0x2dde74);
      uVar3 = *(undefined4 *)(DAT_002ddf98 + 0x2dde78);
      puVar12 = (undefined4 *)(DAT_002ddf9c + 0x2dde72);
      uVar20 = *(undefined8 *)(DAT_002ddf98 + 0x2dde80);
      puVar16 = *(undefined4 **)(DAT_002ddfa0 + 0x2dde74);
      *(undefined8 *)(puVar15 + 3) = *(undefined8 *)(DAT_002ddf98 + 0x2dde78);
      *(undefined8 *)(puVar15 + 5) = uVar20;
      uVar13 = *puVar12;
      puVar16[2] = puVar15;
      *puVar15 = uVar6;
      puVar15[1] = uVar1;
      puVar15[2] = uVar2;
      puVar15[3] = uVar3;
      *puVar16 = 0x21;
      puVar16[1] = 0x1c;
      *(undefined1 *)(puVar15 + 7) = 0;
      __cxa_atexit(uVar13,puVar16,iVar5 + 0x2dde86);
      __wrap___cxa_guard_release(*puVar14);
    }
    pbVar18 = *(byte **)(DAT_002ddfa8 + 0x2ddd80);
    DataMemoryBarrier(0x1b);
    puVar14 = (undefined4 *)(DAT_002ddfac + 0x2ddd8c);
    if (((*pbVar18 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(pbVar18), iVar5 != 0)) {
      pbVar9 = *(byte **)(DAT_002ddfb0 + 0x2ddeb4);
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
    puVar16 = (undefined4 *)(DAT_002ddfb4 + 0x2ddd96);
    pbVar18 = (byte *)*puVar16;
    DataMemoryBarrier(0x1b);
    puVar15 = (undefined4 *)(DAT_002ddfb8 + 0x2ddda6);
    if (((*pbVar18 & 1) == 0) && (iVar5 = __wrap___cxa_guard_acquire(pbVar18), iVar5 != 0)) {
      iVar5 = FUN_002d1c68();
      uVar19 = *(uint *)(iVar5 + 0xc);
      pbVar18 = *(byte **)(DAT_002ddfbc + 0x2ddefe);
      DataMemoryBarrier(0x1b);
      piVar17 = (int *)(DAT_002ddfc0 + 0x2ddf0e);
      if (((*pbVar18 & 1) == 0) &&
         (iVar8 = __wrap___cxa_guard_acquire(pbVar18), iVar5 = DAT_002ddfc8, iVar8 != 0)) {
        piVar10 = (int *)*piVar17;
        iVar8 = *(int *)(DAT_002ddfc4 + 0x2ddf48);
        piVar10[4] = 0;
        *piVar10 = 0;
        piVar10[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar10[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar10[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *piVar10 = iVar8 + 8;
        piVar10[1] = iVar5 + 0x2ddf58;
        piVar10[2] = 0;
        piVar10[3] = 0x1315f8f1;
        *(undefined1 *)(piVar10 + 4) = 0;
        __wrap___cxa_guard_release(pbVar18);
      }
      uVar6 = *puVar16;
      *(uint *)*puVar15 = *(uint *)(*piVar17 + 0xc) ^ uVar19 ^ 0x482ceb5;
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
    iVar5 = FUN_002ddfe4(param_1[2],*puVar14,uVar19 & 0xffff,DAT_002ddfcc + 0x2ddde6,uVar21,uVar22,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar5 == 0) {
      return 1;
    }
    iVar5 = DAT_002ddfd0 + 0x2dde12;
    iVar8 = DAT_002ddfd4 + 0x2dde14;
    iVar11 = DAT_002ddfd8 + 0x2dde18;
  }
  __android_log_print(5,iVar5,iVar8,iVar11);
  return 0;
}

