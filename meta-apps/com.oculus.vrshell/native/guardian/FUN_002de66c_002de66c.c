// libshell.so  002de66c  depth=0
// refs "StartGuardianSetupNoWait"

undefined4
FUN_002de66c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    __android_log_print(5,DAT_002de8a0 + 0x2de786,DAT_002de8a4 + 0x2de788);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar17 = FUN_0047debc();
  uVar18 = FUN_0047e064();
  if (param_1[2] == 0) {
    iVar2 = DAT_002de858 + 0x2de764;
    iVar7 = DAT_002de85c + 0x2de766;
    iVar9 = DAT_002de860 + 0x2de768;
  }
  else {
    puVar10 = (undefined4 *)(DAT_002de864 + 0x2de6ac);
    pbVar13 = (byte *)*puVar10;
    DataMemoryBarrier(0x1b);
    if (((*pbVar13 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar13), iVar2 != 0)) {
      puVar3 = (undefined8 *)__wrap__Znwj(0x20);
      iVar2 = DAT_002de874;
      uVar15 = *(undefined8 *)(DAT_002de868 + 0x2de7a8);
      uVar16 = *(undefined8 *)(DAT_002de868 + 0x2de7b0);
      uVar4 = *(undefined4 *)(DAT_002de86c + 0x2de7aa);
      puVar11 = *(undefined4 **)(DAT_002de870 + 0x2de7b0);
      puVar3[2] = *(undefined8 *)(DAT_002de868 + 0x2de7b8);
      puVar11[2] = puVar3;
      *puVar3 = uVar15;
      puVar3[1] = uVar16;
      *puVar11 = 0x21;
      puVar11[1] = 0x18;
      *(undefined1 *)(puVar3 + 3) = 0;
      __cxa_atexit(uVar4,puVar11,iVar2 + 0x2de7c8);
      __wrap___cxa_guard_release(*puVar10);
    }
    pbVar13 = *(byte **)(DAT_002de878 + 0x2de6c4);
    DataMemoryBarrier(0x1b);
    puVar10 = (undefined4 *)(DAT_002de87c + 0x2de6d0);
    if (((*pbVar13 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar13), iVar2 != 0)) {
      pbVar8 = *(byte **)(DAT_002de880 + 0x2de7f4);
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
    puVar11 = (undefined4 *)(DAT_002de884 + 0x2de6da);
    pbVar13 = (byte *)*puVar11;
    DataMemoryBarrier(0x1b);
    puVar12 = (undefined4 *)(DAT_002de888 + 0x2de6ea);
    if (((*pbVar13 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(pbVar13), iVar2 != 0)) {
      uVar4 = FUN_002db06c(DAT_002de88c + 0x2de836);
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
    iVar2 = FUN_002db164(param_1[2],*puVar10,uVar14 & 0xffff,DAT_002de890 + 0x2de726,uVar17,uVar18,
                         param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = DAT_002de894 + 0x2de754;
    iVar7 = DAT_002de898 + 0x2de756;
    iVar9 = DAT_002de89c + 0x2de75a;
  }
  __android_log_print(5,iVar2,iVar7,iVar9);
  return 0;
}

