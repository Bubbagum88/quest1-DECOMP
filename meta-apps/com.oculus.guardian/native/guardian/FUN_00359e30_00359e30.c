// libguardian.so  00359e30  depth=1
// calls FUN_00387f94

void FUN_00359e30(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *puStack_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar8 = (**(code **)(*param_1 + 0x50))();
  local_a0 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  puStack_a8 = (undefined8 *)0x0;
  if (0 < iVar8) {
    lVar10 = 0;
    iVar11 = 2;
    while( true ) {
      if (puStack_98 == local_90) {
        FUN_002ce73c(&local_a0);
      }
      else {
        uVar9 = *(undefined8 *)(param_1[0x6b] + lVar10);
        *(undefined4 *)(puStack_98 + 1) =
             *(undefined4 *)((undefined8 *)(param_1[0x6b] + lVar10) + 1);
        *puStack_98 = uVar9;
        puStack_98 = (undefined8 *)((long)puStack_98 + 0xc);
      }
      lVar1 = param_1[0x6b] + lVar10;
      if (local_b0 == puStack_a8) {
        FUN_002ce73c(&local_b8,lVar1 + 0xc);
      }
      else {
        uVar9 = *(undefined8 *)(lVar1 + 0xc);
        *(undefined4 *)(local_b0 + 1) = *(undefined4 *)(lVar1 + 0x14);
        *local_b0 = uVar9;
        local_b0 = (undefined8 *)((long)local_b0 + 0xc);
      }
      if (iVar8 <= iVar11) break;
      lVar10 = lVar10 + 0x18;
      iVar11 = iVar11 + 2;
    }
  }
  FUN_00387f94(&local_d8,&local_a0);
  cVar7 = (char)local_d8;
  if (local_a0 != (undefined8 *)0x0) {
    puStack_98 = local_a0;
    operator_delete(local_a0);
  }
  puStack_98 = puStack_c8;
  local_a0 = local_d0;
  local_90 = (undefined8 *)local_c0;
  FUN_00387f94(&local_d8,&local_b8);
  if (local_b8 != (undefined8 *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  iVar8 = (int)((ulong)((long)puStack_98 - (long)local_a0) >> 2) * -0x55555555;
  uVar4 = iVar8 - 1;
  local_b8 = local_d0;
  puStack_a8 = (undefined8 *)local_c0;
  local_b0 = puStack_c8;
  if (0 < (int)uVar4) {
    fVar12 = *(float *)((long)local_d0 + 4);
    fVar13 = *(float *)((long)local_a0 + 4);
    iVar8 = iVar8 + -2;
    lVar10 = 0;
    iVar11 = 0;
    while( true ) {
      puVar2 = (undefined8 *)((long)local_a0 + lVar10);
      uStack_78 = *(undefined4 *)((long)puVar2 + 0x14);
      local_80 = *(undefined8 *)((long)puVar2 + 0xc);
      local_6c = *(undefined4 *)(puVar2 + 1);
      uStack_74 = (undefined4)*puVar2;
      uStack_70 = (undefined4)((ulong)*puVar2 >> 0x20);
      local_d8 = operator_new(0x18);
      local_d0 = local_d8 + 3;
      local_d8[2] = CONCAT44(local_6c,uStack_70);
      local_d8[1] = CONCAT44(uStack_74,uStack_78);
      *local_d8 = local_80;
      iVar3 = iVar11;
      if (cVar7 != '\0') {
        iVar3 = iVar8;
      }
      puStack_c8 = local_d0;
      (**(code **)(*param_1 + 0x68))(fVar12 - fVar13,param_1,4,&local_d8,iVar3,iVar11);
      if (local_d8 != (undefined8 *)0x0) {
        local_d0 = local_d8;
        operator_delete(local_d8);
      }
      if ((ulong)uVar4 * 0xc + -0xc == lVar10) break;
      iVar11 = iVar11 + 1;
      iVar8 = iVar8 + -1;
      lVar10 = lVar10 + 0xc;
    }
  }
  uVar6 = DAT_00233598;
  puStack_98 = (undefined8 *)((long)puStack_98 + -0xc);
  local_b0 = (undefined8 *)((long)local_b0 + -0xc);
  (**(code **)(*param_1 + 0x68))(DAT_00233598,param_1,7,&local_a0,0xffffffff,0xffffffff);
  (**(code **)(*param_1 + 0x68))(uVar6,param_1,6,&local_b8,0xffffffff,0xffffffff);
  if (local_b8 != (undefined8 *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  if (local_a0 != (undefined8 *)0x0) {
    puStack_98 = local_a0;
    operator_delete(local_a0);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

