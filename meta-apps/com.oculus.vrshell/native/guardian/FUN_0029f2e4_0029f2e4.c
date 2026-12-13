// libshell.so  0029f2e4  depth=1
// calls FUN_0029fcfc

void FUN_0029f2e4(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  byte *pbVar15;
  int *piVar16;
  int *piVar17;
  
  piVar17 = *(int **)(param_1 + 0x3c);
  if (piVar17 != *(int **)(param_1 + 0x40)) {
    iVar3 = DAT_0029f488 + 0x29f302;
    iVar4 = DAT_0029f48c + 0x29f308;
LAB_0029f314:
    do {
      iVar5 = FUN_002a263c(*piVar17);
      if (iVar5 == 0) {
        puVar12 = (undefined4 *)param_2[1];
        puVar2 = (undefined4 *)*param_2;
        do {
          if (puVar2 == puVar12) {
            piVar17 = piVar17 + 1;
            if (piVar17 == *(int **)(param_1 + 0x40)) {
              return;
            }
            goto LAB_0029f314;
          }
          piVar16 = (int *)*puVar2;
          iVar5 = FUN_0029b1ba(*piVar17);
          iVar7 = (**(code **)(*piVar16 + 0x2c))(piVar16);
          puVar2 = puVar2 + 1;
        } while (iVar5 != iVar7);
        FUN_004fdb38(DAT_0029f490 + 0x29f3bc,DAT_0029f494 + 0x29f3be);
        uVar6 = (**(code **)(*piVar16 + 100))(piVar16);
        pbVar8 = (byte *)FUN_002a264a(*piVar17);
        pbVar9 = *(byte **)(pbVar8 + 8);
        if ((*pbVar8 & 1) == 0) {
          pbVar9 = pbVar8 + 1;
        }
        FUN_003ed0f8(uVar6,DAT_0029f498 + 0x29f3e2,pbVar9);
        iVar5 = FUN_002a2646(*piVar17);
        if (iVar5 != 0) {
          FUN_004fdb38(DAT_0029f49c + 0x29f3f8,DAT_0029f4a0 + 0x29f3fa);
          (**(code **)(*piVar16 + 0x154))(piVar16,*(undefined4 *)(DAT_0029f4a4 + 0x29f404));
        }
      }
      else {
        uVar13 = *(undefined4 *)(param_1 + 8);
        uVar6 = FUN_0019220e(*piVar17);
        iVar5 = FUN_0032580a(uVar13,uVar6);
        if (iVar5 == 0) {
          pbVar8 = (byte *)FUN_0019220e(*piVar17);
          pbVar15 = *(byte **)(pbVar8 + 8);
          bVar1 = *pbVar8;
          pbVar9 = (byte *)FUN_00217498(*piVar17);
          pbVar11 = *(byte **)(pbVar9 + 8);
          if ((bVar1 & 1) == 0) {
            pbVar15 = pbVar8 + 1;
          }
          if ((*pbVar9 & 1) == 0) {
            pbVar11 = pbVar9 + 1;
          }
          FUN_004fdb5c(iVar3,iVar4,pbVar15,pbVar11);
        }
        else {
          if (*(char *)(param_1 + 0x14) == '\0') {
            FUN_004fdb80(DAT_0029f4ac + 0x29f47a,DAT_0029f4a8 + 0x29f478,DAT_0029f4ac + 0x29f47a,
                         0x1ff,DAT_0029f4b0 + 0x29f47c);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          FUN_0029fcfc(param_1,*piVar17,*(undefined4 *)(param_1 + 0x10));
        }
      }
      piVar10 = *(int **)(param_1 + 0x40);
      piVar16 = piVar17 + 1;
      piVar14 = piVar17;
      if (piVar16 == piVar10) {
LAB_0029f44e:
        do {
          piVar16 = piVar16 + -1;
          iVar5 = *piVar16;
          *piVar16 = 0;
          if (iVar5 != 0) {
            FUN_002a25b2();
            __wrap__ZdlPv();
          }
        } while (piVar14 != piVar16);
      }
      else {
        do {
          iVar5 = *piVar14;
          *piVar14 = piVar14[1];
          piVar14[1] = 0;
          if (iVar5 != 0) {
            FUN_002a25b2();
            __wrap__ZdlPv();
          }
          piVar14 = piVar14 + 1;
        } while (piVar10 + -1 != piVar14);
        piVar16 = *(int **)(param_1 + 0x40);
        if (piVar16 != piVar14) goto LAB_0029f44e;
      }
      *(int **)(param_1 + 0x40) = piVar14;
    } while (piVar17 != piVar14);
  }
  return;
}

