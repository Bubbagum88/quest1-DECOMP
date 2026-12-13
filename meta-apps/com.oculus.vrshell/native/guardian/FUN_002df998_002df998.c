// libshell.so  002df998  depth=0
// refs "SetGuardianMode"

undefined4
FUN_002df998(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,DAT_002dfc80 + 0x2dfab4,DAT_002dfc84 + 0x2dfab6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar18 = FUN_0047debc();
  uVar19 = FUN_0047e064();
  if (param_1[2] == 0) {
    iVar3 = DAT_002dfc24 + 0x2dfa92;
    iVar6 = DAT_002dfc28 + 0x2dfa94;
    iVar8 = DAT_002dfc2c + 0x2dfa96;
  }
  else {
    pbVar14 = *(byte **)(DAT_002dfc30 + 0x2df9d6);
    DataMemoryBarrier(0x1b);
    if (((*pbVar14 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar14), iVar3 != 0)) {
      puVar4 = (undefined8 *)__wrap__Znwj(0x10);
      uVar17 = *(undefined8 *)(DAT_002dfc34 + 0x2dfada);
      uVar16 = *(undefined8 *)(DAT_002dfc34 + 0x2dfae1);
      puVar1 = *(undefined4 **)(DAT_002dfc38 + 0x2dfade);
      uVar9 = *(undefined4 *)(DAT_002dfc3c + 0x2dfae0);
      iVar3 = DAT_002dfc40 + 0x2dfaf2;
      *(undefined1 *)((int)puVar4 + 0xf) = 0;
      *puVar4 = uVar17;
      *(undefined8 *)((int)puVar4 + 7) = uVar16;
      puVar1[2] = puVar4;
      *puVar1 = 0x11;
      puVar1[1] = 0xf;
      __cxa_atexit(uVar9,puVar1,iVar3);
      __wrap___cxa_guard_release(pbVar14);
    }
    pbVar14 = *(byte **)(DAT_002dfc44 + 0x2df9ee);
    DataMemoryBarrier(0x1b);
    puVar1 = (undefined4 *)(DAT_002dfc48 + 0x2df9fc);
    if (((*pbVar14 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar14), iVar3 != 0)) {
      pbVar7 = *(byte **)(DAT_002dfc4c + 0x2dfb28);
      uVar12 = *(uint *)(pbVar7 + 4);
      pbVar10 = *(byte **)(pbVar7 + 8);
      if ((*pbVar7 & 1) == 0) {
        uVar12 = (uint)(*pbVar7 >> 1);
        pbVar10 = pbVar7 + 1;
      }
      iVar3 = 0x1505;
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        iVar3 = iVar3 * 0x21 + (int)(char)*pbVar10;
        pbVar10 = pbVar10 + 1;
      }
      *(int *)*puVar1 = iVar3;
      __wrap___cxa_guard_release(pbVar14);
    }
    pbVar14 = *(byte **)(DAT_002dfc50 + 0x2dfa0a);
    DataMemoryBarrier(0x1b);
    puVar15 = (undefined4 *)(DAT_002dfc54 + 0x2dfa1e);
    if (((*pbVar14 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar14), iVar3 != 0)) {
      pbVar10 = *(byte **)(DAT_002dfc58 + 0x2dfb72);
      DataMemoryBarrier(0x1b);
      puVar11 = (undefined4 *)(DAT_002dfc5c + 0x2dfb7e);
      if (((*pbVar10 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar10), iVar3 != 0)) {
        piVar13 = (int *)*puVar11;
        iVar3 = *(int *)(DAT_002dfc60 + 0x2dfbca);
        iVar6 = DAT_002dfc64 + 0x2dfbd4;
        *(undefined1 *)(piVar13 + 4) = 1;
        *piVar13 = iVar3 + 8;
        piVar13[1] = iVar6;
        piVar13[2] = 4;
        piVar13[3] = -0x60b60f18;
        __wrap___cxa_guard_release(pbVar10);
      }
      piVar13 = (int *)*puVar11;
      uVar12 = piVar13[3];
      DataMemoryBarrier(0x1b);
      if (((*pbVar10 & 1) == 0) &&
         (iVar6 = __wrap___cxa_guard_acquire(pbVar10), iVar3 = DAT_002dfc6c, iVar6 != 0)) {
        piVar5 = (int *)(DAT_002dfc68 + 0x2dfbfa);
        *(undefined1 *)(piVar13 + 4) = 1;
        iVar6 = *piVar5;
        piVar13[3] = -0x60b60f18;
        *piVar13 = iVar6 + 8;
        piVar13[1] = iVar3 + 0x2dfc02;
        piVar13[2] = 4;
        __wrap___cxa_guard_release(pbVar10);
      }
      *(uint *)*puVar15 = piVar13[3] ^ uVar12 ^ 0x958efda1;
      __wrap___cxa_guard_release(pbVar14);
    }
    uVar12 = param_1[0x10];
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar2 < uVar12) {
      uVar12 = uVar2;
    }
    puVar1 = (undefined4 *)*puVar1;
    if (1 < (uVar12 & 0xffff)) {
      puVar1 = (undefined4 *)*puVar15;
    }
    iVar3 = FUN_002dfc88(param_1[2],*puVar1,uVar12 & 0xffff,DAT_002dfc70 + 0x2dfa52,uVar18,uVar19,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar3 == 0) {
      return 1;
    }
    iVar3 = DAT_002dfc74 + 0x2dfa82;
    iVar6 = DAT_002dfc78 + 0x2dfa84;
    iVar8 = DAT_002dfc7c + 0x2dfa88;
  }
  __android_log_print(5,iVar3,iVar6,iVar8);
  return 0;
}

