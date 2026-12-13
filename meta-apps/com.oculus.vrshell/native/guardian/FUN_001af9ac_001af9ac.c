// libshell.so  001af9ac  depth=0
// calls FUN_002e7a68
// calls FUN_002e8418
// calls FUN_002e8638
// calls FUN_002e9218
// refs "Guardian Parse result:  %i"

void FUN_001af9ac(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_94 [92];
  byte local_38;
  undefined1 auStack_37 [7];
  undefined1 *local_30;
  byte local_2c;
  undefined1 auStack_2b [7];
  undefined1 *local_24;
  
  FUN_0053d2a4(&local_2c,DAT_001afb98 + 0x1af9be,param_2);
  uVar1 = FUN_00210ff8(&local_2c);
  puVar6 = local_24;
  if ((local_2c & 1) == 0) {
    puVar6 = auStack_2b;
  }
  FUN_004fdb38(DAT_001afb9c + 0x1af9dc,DAT_001afba0 + 0x1af9e4,puVar6);
  if (uVar1 < 0x16) {
    if ((1 << (uVar1 & 0xff) & 0x201180U) != 0) {
      FUN_0053d2a4(&local_38,DAT_001afba4 + 0x1afa02,param_2);
      puVar6 = local_30;
      if ((local_38 & 1) == 0) {
        puVar6 = auStack_37;
      }
      puVar7 = local_24;
      if ((local_2c & 1) == 0) {
        puVar7 = auStack_2b;
      }
      FUN_004fdb38(DAT_001afba8 + 0x1afa1e,DAT_001afbac + 0x1afa20,puVar6,puVar7);
      uVar2 = FUN_003797aa(*(undefined4 *)(param_1 + 0x94));
      iVar3 = FUN_002e7a68(uVar2,&local_38,&local_2c);
      FUN_004fdb38(DAT_001afbb0 + 0x1afa48,DAT_001afbb4 + 0x1afa4a,iVar3);
      if (iVar3 == 0) {
        uVar2 = FUN_003797a4(*(undefined4 *)(param_1 + 0x94));
        iVar3 = FUN_002e9218(uVar2,&local_38,&local_2c,param_2);
        FUN_004fdb38(DAT_001afbb8 + 0x1afa6e,DAT_001afbbc + 0x1afa70,iVar3);
        if (iVar3 == 0) {
          uVar8 = *(undefined4 *)(param_1 + 0x94);
          uVar2 = *(undefined4 *)(param_1 + 0xac);
          FUN_002663b6(auStack_94);
          FUN_002e8638(uVar8,param_2,&local_2c,uVar2,auStack_94,1);
          FUN_00265de8(auStack_94);
          piVar4 = (int *)FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
          (**(code **)(*piVar4 + 0x6c))();
          FUN_0026e8c4(*(undefined4 *)(param_1 + 0x94));
          iVar3 = FUN_002e7f8c();
          if (iVar3 == 0) {
            (**(code **)(**(int **)(param_1 + 0x74) + 8))
                      (*(int **)(param_1 + 0x74),DAT_001afbc0 + 0x1afacc,0x3f800000,
                       DAT_001afbc4 + 0x1aface,0,0xffffffff);
          }
        }
      }
      if ((local_38 & 1) != 0) {
        __wrap__ZdlPv(local_30);
      }
      goto LAB_001afb4a;
    }
    if (uVar1 == 2) {
      FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
      iVar3 = FUN_002f20ec();
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_0032cfb0();
      }
      FUN_002ffdd8(*(undefined4 *)(param_1 + 0x94));
      uVar8 = FUN_002b42c6();
      FUN_00208e2c(*(undefined4 *)(param_1 + 0x94));
      uVar5 = FUN_002b7d94();
      FUN_00211c2c(param_2,uVar2,uVar8,uVar5,*(int *)(param_1 + 0xc4),*(int *)(param_1 + 0xc4) + 0xc
                  );
      goto LAB_001afb4a;
    }
  }
  FUN_002e8418(*(undefined4 *)(param_1 + 0x94),param_2,*(undefined4 *)(param_1 + 0xac));
LAB_001afb4a:
  if ((local_2c & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  return;
}

