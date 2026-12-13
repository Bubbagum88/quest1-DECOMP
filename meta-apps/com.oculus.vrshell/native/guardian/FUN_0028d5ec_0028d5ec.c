// libshell.so  0028d5ec  depth=0
// calls FUN_0034c298
// refs "MrFreespaceSetGuardianBoundary"

int FUN_0028d5ec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,DAT_0028d840 + 0x28d71a,DAT_0028d844 + 0x28d71c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = FUN_0047debc();
  uVar16 = FUN_0047e064();
  if (param_1[2] != 0) {
    puVar7 = (undefined4 *)(DAT_0028d808 + 0x28d62e);
    pbVar10 = (byte *)*puVar7;
    DataMemoryBarrier(0x1b);
    if (((*pbVar10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar10), iVar2 != 0)) {
      puVar3 = (undefined8 *)__wrap__Znwj(0x20);
      iVar2 = DAT_0028d818;
      uVar12 = *(undefined8 *)(DAT_0028d80c + 0x28d742);
      uVar13 = *(undefined8 *)(DAT_0028d80c + 0x28d74a);
      puVar9 = (undefined4 *)(DAT_0028d810 + 0x28d748);
      uVar14 = *(undefined8 *)(DAT_0028d80c + 0x28d758);
      puVar8 = *(undefined4 **)(DAT_0028d814 + 0x28d74a);
      *(undefined8 *)((int)puVar3 + 0xe) = *(undefined8 *)(DAT_0028d80c + 0x28d750);
      *(undefined8 *)((int)puVar3 + 0x16) = uVar14;
      uVar4 = *puVar9;
      puVar8[2] = puVar3;
      *puVar3 = uVar12;
      puVar3[1] = uVar13;
      *puVar8 = 0x21;
      puVar8[1] = 0x1e;
      *(undefined1 *)((int)puVar3 + 0x1e) = 0;
      __cxa_atexit(uVar4,puVar8,iVar2 + 0x28d75c);
      __wrap___cxa_guard_release(*puVar7);
    }
    pbVar10 = *(byte **)(DAT_0028d81c + 0x28d646);
    DataMemoryBarrier(0x1b);
    puVar7 = (undefined4 *)(DAT_0028d820 + 0x28d652);
    if (((*pbVar10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar10), iVar2 != 0)) {
      pbVar6 = *(byte **)(DAT_0028d824 + 0x28d78a);
      uVar11 = *(uint *)(pbVar6 + 4);
      pbVar5 = *(byte **)(pbVar6 + 8);
      if ((*pbVar6 & 1) == 0) {
        uVar11 = (uint)(*pbVar6 >> 1);
        pbVar5 = pbVar6 + 1;
      }
      iVar2 = 0x1505;
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        iVar2 = iVar2 * 0x21 + (int)(char)*pbVar5;
        pbVar5 = pbVar5 + 1;
      }
      *(int *)*puVar7 = iVar2;
      __wrap___cxa_guard_release(pbVar10);
    }
    puVar8 = (undefined4 *)(DAT_0028d828 + 0x28d65c);
    pbVar10 = (byte *)*puVar8;
    DataMemoryBarrier(0x1b);
    puVar9 = (undefined4 *)(DAT_0028d82c + 0x28d66c);
    if (((*pbVar10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar10), iVar2 != 0)) {
      iVar2 = FUN_0034c298();
      uVar11 = *(uint *)(iVar2 + 0xc);
      iVar2 = FUN_0034c0f0();
      uVar4 = *puVar8;
      *(uint *)*puVar9 = uVar11 ^ *(uint *)(iVar2 + 0xc) ^ 0xdaac30ad;
      __wrap___cxa_guard_release(uVar4);
    }
    uVar11 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar7 = (undefined4 *)*puVar7;
    if (uVar1 < uVar11) {
      uVar11 = uVar1;
    }
    if (1 < (uVar11 & 0xffff)) {
      puVar7 = (undefined4 *)*puVar9;
    }
    iVar2 = FUN_0028d848(param_1[2],*puVar7,uVar11 & 0xffff,DAT_0028d830 + 0x28d6a8,uVar15,uVar16,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 != 0) {
      __android_log_print(5,DAT_0028d834 + 0x28d6d8,DAT_0028d838 + 0x28d6da,DAT_0028d83c + 0x28d6de,
                          iVar2);
      return iVar2;
    }
    return 0;
  }
  __android_log_print(5,DAT_0028d7fc + 0x28d6f6,DAT_0028d800 + 0x28d6f8,DAT_0028d804 + 0x28d6fa);
  return 1;
}

