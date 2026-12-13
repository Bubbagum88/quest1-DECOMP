// libshell.so  0028de78  depth=0
// calls FUN_0034c298
// refs "MrFreespaceSetGuardianSurfaces"

int FUN_0028de78(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    __android_log_print(5,DAT_0028e0cc + 0x28dfa6,DAT_0028e0d0 + 0x28dfa8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = FUN_0047debc();
  uVar16 = FUN_0047e064();
  if (param_1[2] != 0) {
    puVar7 = (undefined4 *)(DAT_0028e094 + 0x28deba);
    pbVar10 = (byte *)*puVar7;
    DataMemoryBarrier(0x1b);
    if (((*pbVar10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar10), iVar2 != 0)) {
      puVar3 = (undefined8 *)__wrap__Znwj(0x20);
      iVar2 = DAT_0028e0a4;
      uVar12 = *(undefined8 *)(DAT_0028e098 + 0x28dfce);
      uVar13 = *(undefined8 *)(DAT_0028e098 + 0x28dfd6);
      puVar9 = (undefined4 *)(DAT_0028e09c + 0x28dfd4);
      uVar14 = *(undefined8 *)(DAT_0028e098 + 0x28dfe4);
      puVar8 = *(undefined4 **)(DAT_0028e0a0 + 0x28dfd6);
      *(undefined8 *)((int)puVar3 + 0xe) = *(undefined8 *)(DAT_0028e098 + 0x28dfdc);
      *(undefined8 *)((int)puVar3 + 0x16) = uVar14;
      uVar4 = *puVar9;
      puVar8[2] = puVar3;
      *puVar3 = uVar12;
      puVar3[1] = uVar13;
      *puVar8 = 0x21;
      puVar8[1] = 0x1e;
      *(undefined1 *)((int)puVar3 + 0x1e) = 0;
      __cxa_atexit(uVar4,puVar8,iVar2 + 0x28dfe8);
      __wrap___cxa_guard_release(*puVar7);
    }
    pbVar10 = *(byte **)(DAT_0028e0a8 + 0x28ded2);
    DataMemoryBarrier(0x1b);
    puVar7 = (undefined4 *)(DAT_0028e0ac + 0x28dede);
    if (((*pbVar10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar10), iVar2 != 0)) {
      pbVar6 = *(byte **)(DAT_0028e0b0 + 0x28e016);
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
    puVar8 = (undefined4 *)(DAT_0028e0b4 + 0x28dee8);
    pbVar10 = (byte *)*puVar8;
    DataMemoryBarrier(0x1b);
    puVar9 = (undefined4 *)(DAT_0028e0b8 + 0x28def8);
    if (((*pbVar10 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar10), iVar2 != 0)) {
      iVar2 = FUN_0034c298();
      uVar11 = *(uint *)(iVar2 + 0xc);
      iVar2 = FUN_0034c0f0();
      uVar4 = *puVar8;
      *(uint *)*puVar9 = uVar11 ^ *(uint *)(iVar2 + 0xc) ^ 0x5156e3e5;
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
    iVar2 = FUN_0028d848(param_1[2],*puVar7,uVar11 & 0xffff,DAT_0028e0bc + 0x28df34,uVar15,uVar16,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 != 0) {
      __android_log_print(5,DAT_0028e0c0 + 0x28df64,DAT_0028e0c4 + 0x28df66,DAT_0028e0c8 + 0x28df6a,
                          iVar2);
      return iVar2;
    }
    return 0;
  }
  __android_log_print(5,DAT_0028e088 + 0x28df82,DAT_0028e08c + 0x28df84,DAT_0028e090 + 0x28df86);
  return 1;
}

