// libshell.so  0028e0d4  depth=0
// calls FUN_0028e3ec
// refs "MrFreespaceGuardianEvent"
// refs "MrFreespaceSendGuardianEvent"

int FUN_0028e0d4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,DAT_0028e3e4 + 0x28e204,DAT_0028e3e8 + 0x28e206);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar17 = FUN_0047debc();
  uVar18 = FUN_0047e064();
  if (param_1[2] != 0) {
    pbVar12 = *(byte **)(DAT_0028e38c + 0x28e114);
    DataMemoryBarrier(0x1b);
    if (((*pbVar12 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar12), iVar3 != 0)) {
      puVar4 = (undefined8 *)__wrap__Znwj(0x20);
      iVar3 = DAT_0028e39c;
      uVar14 = *(undefined8 *)(DAT_0028e390 + 0x28e22c);
      uVar15 = *(undefined8 *)(DAT_0028e390 + 0x28e234);
      uVar16 = *(undefined8 *)(DAT_0028e390 + 0x28e240);
      puVar1 = *(undefined4 **)(DAT_0028e398 + 0x28e234);
      uVar8 = *(undefined4 *)(DAT_0028e394 + 0x28e232);
      *(undefined8 *)((int)puVar4 + 0xc) = *(undefined8 *)(DAT_0028e390 + 0x28e238);
      *(undefined8 *)((int)puVar4 + 0x14) = uVar16;
      puVar1[2] = puVar4;
      *puVar4 = uVar14;
      puVar4[1] = uVar15;
      *puVar1 = 0x21;
      puVar1[1] = 0x1c;
      *(undefined1 *)((int)puVar4 + 0x1c) = 0;
      __cxa_atexit(uVar8,puVar1,iVar3 + 0x28e24a);
      __wrap___cxa_guard_release(pbVar12);
    }
    pbVar12 = *(byte **)(DAT_0028e3a0 + 0x28e12c);
    DataMemoryBarrier(0x1b);
    puVar1 = (undefined4 *)(DAT_0028e3a4 + 0x28e13a);
    if (((*pbVar12 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar12), iVar3 != 0)) {
      pbVar6 = *(byte **)(DAT_0028e3a8 + 0x28e276);
      uVar11 = *(uint *)(pbVar6 + 4);
      pbVar10 = *(byte **)(pbVar6 + 8);
      if ((*pbVar6 & 1) == 0) {
        uVar11 = (uint)(*pbVar6 >> 1);
        pbVar10 = pbVar6 + 1;
      }
      iVar3 = 0x1505;
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        iVar3 = iVar3 * 0x21 + (int)(char)*pbVar10;
        pbVar10 = pbVar10 + 1;
      }
      *(int *)*puVar1 = iVar3;
      __wrap___cxa_guard_release(pbVar12);
    }
    pbVar12 = *(byte **)(DAT_0028e3ac + 0x28e148);
    DataMemoryBarrier(0x1b);
    puVar13 = (undefined4 *)(DAT_0028e3b0 + 0x28e15c);
    if (((*pbVar12 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar12), iVar3 != 0)) {
      pbVar10 = *(byte **)(DAT_0028e3b4 + 0x28e2c0);
      DataMemoryBarrier(0x1b);
      piVar9 = (int *)(DAT_0028e3b8 + 0x28e2cc);
      if (((*pbVar10 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar10), iVar3 != 0)) {
        piVar5 = (int *)*piVar9;
        iVar3 = *(int *)(DAT_0028e3bc + 0x28e324);
        iVar7 = DAT_0028e3c0 + 0x28e32e;
        *(undefined1 *)(piVar5 + 4) = 1;
        *piVar5 = iVar3 + 8;
        piVar5[1] = iVar7;
        piVar5[2] = 4;
        piVar5[3] = 0x2bd617df;
        __wrap___cxa_guard_release(pbVar10);
      }
      pbVar10 = *(byte **)(DAT_0028e3c4 + 0x28e2d6);
      uVar11 = *(uint *)(*piVar9 + 0xc);
      DataMemoryBarrier(0x1b);
      piVar9 = (int *)(DAT_0028e3c8 + 0x28e2e4);
      if (((*pbVar10 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar10), iVar3 != 0)) {
        piVar5 = (int *)*piVar9;
        iVar3 = *(int *)(DAT_0028e3cc + 0x28e356);
        iVar7 = DAT_0028e3d0 + 0x28e360;
        *(undefined1 *)(piVar5 + 4) = 1;
        *piVar5 = iVar3 + 8;
        piVar5[1] = iVar7;
        piVar5[2] = 4;
        piVar5[3] = -0x6664e23d;
        __wrap___cxa_guard_release(pbVar10);
      }
      *(uint *)*puVar13 = *(uint *)(*piVar9 + 0xc) ^ uVar11 ^ 0x455e04c9;
      __wrap___cxa_guard_release(pbVar12);
    }
    uVar11 = param_1[0x10];
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
    if (uVar2 < uVar11) {
      uVar11 = uVar2;
    }
    puVar1 = (undefined4 *)*puVar1;
    if (1 < (uVar11 & 0xffff)) {
      puVar1 = (undefined4 *)*puVar13;
    }
    iVar3 = FUN_0028e3ec(param_1[2],*puVar1,uVar11 & 0xffff,DAT_0028e3d4 + 0x28e190,uVar17,uVar18,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar3 != 0) {
      __android_log_print(5,DAT_0028e3d8 + 0x28e1c2,DAT_0028e3dc + 0x28e1c4,DAT_0028e3e0 + 0x28e1c8,
                          iVar3);
      return iVar3;
    }
    return 0;
  }
  __android_log_print(5,DAT_0028e380 + 0x28e1e0,DAT_0028e384 + 0x28e1e2,DAT_0028e388 + 0x28e1e4);
  return 1;
}

