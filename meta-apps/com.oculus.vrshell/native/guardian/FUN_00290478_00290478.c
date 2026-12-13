// libshell.so  00290478  depth=2
// calls FUN_0034cac0

int FUN_00290478(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    __android_log_print(5,DAT_002906cc + 0x2905a6,DAT_002906d0 + 0x2905a8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = FUN_0047debc();
  uVar16 = FUN_0047e064();
  if (param_1[2] != 0) {
    puVar7 = (undefined4 *)(DAT_00290694 + 0x2904ba);
    pbVar10 = (byte *)*puVar7;
    DataMemoryBarrier(0x1b);
    if (((*pbVar10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar10), iVar2 != 0)) {
      puVar3 = (undefined8 *)__wrap__Znwj(0x20);
      iVar2 = DAT_002906a4;
      uVar12 = *(undefined8 *)(DAT_00290698 + 0x2905ce);
      uVar13 = *(undefined8 *)(DAT_00290698 + 0x2905d6);
      puVar9 = (undefined4 *)(DAT_0029069c + 0x2905d4);
      uVar14 = *(undefined8 *)(DAT_00290698 + 0x2905e5);
      puVar8 = *(undefined4 **)(DAT_002906a0 + 0x2905d6);
      *(undefined8 *)((int)puVar3 + 0xf) = *(undefined8 *)(DAT_00290698 + 0x2905dd);
      *(undefined8 *)((int)puVar3 + 0x17) = uVar14;
      uVar4 = *puVar9;
      puVar8[2] = puVar3;
      *puVar3 = uVar12;
      puVar3[1] = uVar13;
      *puVar8 = 0x21;
      puVar8[1] = 0x1f;
      *(undefined1 *)((int)puVar3 + 0x1f) = 0;
      __cxa_atexit(uVar4,puVar8,iVar2 + 0x2905e8);
      __wrap___cxa_guard_release(*puVar7);
    }
    pbVar10 = *(byte **)(DAT_002906a8 + 0x2904d2);
    DataMemoryBarrier(0x1b);
    puVar7 = (undefined4 *)(DAT_002906ac + 0x2904de);
    if (((*pbVar10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar10), iVar2 != 0)) {
      pbVar6 = *(byte **)(DAT_002906b0 + 0x290616);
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
    puVar8 = (undefined4 *)(DAT_002906b4 + 0x2904e8);
    pbVar10 = (byte *)*puVar8;
    DataMemoryBarrier(0x1b);
    puVar9 = (undefined4 *)(DAT_002906b8 + 0x2904f8);
    if (((*pbVar10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar10), iVar2 != 0)) {
      iVar2 = FUN_0034cac0();
      uVar11 = *(uint *)(iVar2 + 0xc);
      iVar2 = FUN_0034c0f0();
      uVar4 = *puVar8;
      *(uint *)*puVar9 = uVar11 ^ *(uint *)(iVar2 + 0xc) ^ 0x234cb078;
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
    iVar2 = FUN_002906d4(param_1[2],*puVar7,uVar11 & 0xffff,DAT_002906bc + 0x290534,uVar15,uVar16,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 != 0) {
      __android_log_print(5,DAT_002906c0 + 0x290564,DAT_002906c4 + 0x290566,DAT_002906c8 + 0x29056a,
                          iVar2);
      return iVar2;
    }
    return 0;
  }
  __android_log_print(5,DAT_00290688 + 0x290582,DAT_0029068c + 0x290584,DAT_00290690 + 0x290586);
  return 1;
}

