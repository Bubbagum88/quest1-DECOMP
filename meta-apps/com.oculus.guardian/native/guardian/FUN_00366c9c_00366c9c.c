// libguardian.so  00366c9c  depth=1
// calls FUN_00387300
// calls FUN_00387f94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00366c9c(long param_1,long param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  __shared_weak_count *p_Var5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  int iVar14;
  uint local_f4;
  uint local_e4;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined4 local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(param_2 + 0x358);
  local_98 = (undefined8 *)0x0;
  local_90 = (undefined8 *)0x0;
  puStack_88 = (undefined8 *)0x0;
  iVar2 = (int)((ulong)(*(long *)(param_2 + 0x360) - lVar6) >> 2) * -0x55555555;
  if (0 < iVar2) {
    lVar13 = 0;
    iVar14 = 2;
    while( true ) {
      if (local_90 == puStack_88) {
        FUN_002ce73c(&local_98);
      }
      else {
        uVar9 = *(undefined8 *)(lVar6 + lVar13);
        *(undefined4 *)(local_90 + 1) = *(undefined4 *)((undefined8 *)(lVar6 + lVar13) + 1);
        *local_90 = uVar9;
        local_90 = (undefined8 *)((long)local_90 + 0xc);
      }
      if (iVar2 <= iVar14) break;
      lVar6 = *(long *)(param_2 + 0x358);
      lVar13 = lVar13 + 0x18;
      iVar14 = iVar14 + 2;
    }
  }
  if ((ulong)(((long)local_90 - (long)local_98 >> 2) * -0x5555555555555555) < 3) {
    local_f4 = FUN_00387300(param_3,&local_98);
    local_f4 = local_f4 & 1;
    local_e4 = local_f4;
    if ((local_98 != local_90) &&
       (puVar10 = (undefined8 *)((long)local_90 + -0xc), puVar8 = local_98, local_98 < puVar10)) {
      do {
        puVar7 = (undefined8 *)((long)puVar8 + 0xc);
        uVar1 = *(undefined4 *)(puVar8 + 1);
        uVar9 = *puVar8;
        uVar12 = *puVar10;
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar10 + 1);
        *puVar8 = uVar12;
        *(undefined4 *)(puVar10 + 1) = uVar1;
        puVar11 = (undefined8 *)((long)puVar10 + -0xc);
        *puVar10 = uVar9;
        puVar10 = puVar11;
        puVar8 = puVar7;
      } while (puVar7 < puVar11);
    }
  }
  else {
    FUN_00387f94(&local_b8,&local_98);
    local_e4 = (uint)(byte)local_b8;
    if (local_98 != (undefined8 *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
    local_f4 = 0;
    local_98 = local_b0;
    puStack_88 = puStack_a0;
    local_90 = local_a8;
  }
  uVar12 = _UNK_0020f3a8;
  uVar9 = _DAT_0020f3a0;
  uVar3 = (int)((ulong)((long)local_90 - (long)local_98) >> 2) * -0x55555555 - 1;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_a8 = (undefined8 *)0x0;
  if (0 < (int)uVar3) {
    lVar6 = 0;
    do {
      p_Var5 = operator_new(0xa8);
      *(undefined8 *)(p_Var5 + 8) = 0;
      *(undefined8 *)(p_Var5 + 0x10) = 0;
      *(undefined ***)p_Var5 = &PTR_FUN_0050f878;
      memset(p_Var5 + 0x18,0,0x90);
      *(undefined8 *)(p_Var5 + 0x90) = 0;
      *(undefined8 *)(p_Var5 + 0x98) = 0;
      *(undefined8 *)(p_Var5 + 0x88) = 0;
      *(undefined8 *)(p_Var5 + 0x7c) = uVar12;
      *(undefined8 *)(p_Var5 + 0x74) = uVar9;
      *(undefined4 *)(p_Var5 + 0x18) = 4;
      puVar8 = (undefined8 *)((long)local_98 + lVar6);
      *(undefined4 *)(p_Var5 + 0x50) = *(undefined4 *)(param_2 + 0x334);
      local_80 = *(undefined8 *)((long)puVar8 + 0xc);
      local_78 = *(undefined4 *)((long)puVar8 + 0x14);
      local_6c = *(undefined4 *)(puVar8 + 1);
      local_74 = *puVar8;
      local_c8 = p_Var5 + 0x18;
      local_c0 = p_Var5;
      FUN_002fb4e8(p_Var5 + 0x20,&local_80,&local_68);
      puVar8 = local_b0;
      *(undefined4 *)(local_c8 + 4) = 0;
      local_c8[0x6c] = (__shared_weak_count)0x1;
      if (local_b0 == local_a8) {
        FUN_002d2570(&local_b8,&local_c8);
      }
      else {
        *local_b0 = local_c8;
        local_b0[1] = local_c0;
        if (local_c0 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_c0 + 8);
        }
        local_b0 = puVar8 + 2;
      }
      p_Var5 = local_c0;
      if ((local_c0 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar13 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      lVar6 = lVar6 + 0xc;
    } while ((ulong)uVar3 * 0xc - lVar6 != 0);
  }
  if (((local_e4 != 0) && (local_b8 != local_b0)) &&
     (puVar10 = local_b0 + -2, puVar8 = local_b8, local_b8 < puVar10)) {
    do {
      uVar9 = *puVar8;
      *puVar8 = *puVar10;
      *puVar10 = uVar9;
      uVar9 = puVar8[1];
      puVar8[1] = puVar10[1];
      puVar10[1] = uVar9;
      puVar8 = puVar8 + 2;
      puVar10 = puVar10 + -2;
    } while (puVar8 < puVar10);
  }
  FUN_00368bac(param_1,&local_b8);
  *(uint *)(param_1 + 0x18) = local_f4;
  FUN_002d2030(&local_b8);
  if (local_98 != (undefined8 *)0x0) {
    local_90 = local_98;
    operator_delete(local_98);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

