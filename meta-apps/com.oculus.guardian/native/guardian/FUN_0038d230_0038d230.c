// libguardian.so  0038d230  depth=1
// calls GetSurfaceTypeAttributes

uint FUN_0038d230(undefined8 param_1,long *param_2,undefined4 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  void *local_108;
  void *local_100;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 local_b8;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,*param_3);
  uVar4 = 0;
  switch(local_d8._4_4_) {
  case 0:
    puVar5 = (undefined8 *)*param_2;
    uStack_d0 = *(undefined4 *)(puVar5 + 1);
    local_d8 = (void *)*puVar5;
    uStack_c4 = *(undefined4 *)((long)puVar5 + 0x14);
    uStack_cc = (undefined4)*(undefined8 *)((long)puVar5 + 0xc);
    uStack_c8 = (undefined4)((ulong)*(undefined8 *)((long)puVar5 + 0xc) >> 0x20);
    uVar7 = *(undefined8 *)((long)puVar5 + 0xc);
    fVar9 = *(float *)((long)puVar5 + 0x14);
    uVar11 = *puVar5;
    fVar15 = *(float *)(puVar5 + 1);
    puVar5 = operator_new(0x30);
    puVar5[2] = CONCAT44(uStack_c4,uStack_c8);
    *(float *)(puVar5 + 4) = fVar9 + 0.0;
    puVar5[3] = CONCAT44((float)((ulong)uVar7 >> 0x20) + (float)param_1,(float)uVar7 + 0.0);
    *(ulong *)((long)puVar5 + 0x24) =
         CONCAT44((float)((ulong)uVar11 >> 0x20) + (float)param_1,(float)uVar11 + 0.0);
    puVar5[1] = CONCAT44(uStack_cc,uStack_d0);
    *puVar5 = local_d8;
    *(float *)((long)puVar5 + 0x2c) = fVar15 + 0.0;
    goto joined_r0x0038d3e4;
  case 1:
    puVar5 = (undefined8 *)*param_2;
    uStack_d0 = *(undefined4 *)((long)puVar5 + 0x14);
    local_d8 = *(void **)((long)puVar5 + 0xc);
    uVar1 = *(undefined4 *)(puVar5 + 1);
    uVar7 = *puVar5;
    uVar12 = *(undefined4 *)((long)puVar5 + 0xc);
    uVar8 = *(undefined4 *)(puVar5 + 2);
    uVar6 = *(undefined4 *)puVar5;
    uVar16 = *(undefined4 *)((long)puVar5 + 4);
    uVar14 = *(undefined4 *)((long)puVar5 + 0x14);
    uVar10 = *(undefined4 *)(puVar5 + 1);
    puVar5 = operator_new(0x30);
    *(undefined4 *)(puVar5 + 1) = uStack_d0;
    *(undefined4 *)((long)puVar5 + 0xc) = uVar12;
    *(undefined4 *)(puVar5 + 2) = uVar16;
    *(undefined4 *)((long)puVar5 + 0x14) = uVar14;
    *puVar5 = local_d8;
    *(undefined4 *)(puVar5 + 4) = uVar1;
    *(undefined4 *)((long)puVar5 + 0x24) = uVar6;
    *(undefined4 *)(puVar5 + 5) = uVar8;
    puVar5[3] = uVar7;
    *(undefined4 *)((long)puVar5 + 0x2c) = uVar10;
joined_r0x0038d3e4:
    if (local_f0 != (undefined8 *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    local_f0 = puVar5;
    local_e8 = puVar5 + 6;
    local_e0 = puVar5 + 6;
    uVar4 = FUN_0038cc7c(&local_f0,param_4,param_5,param_6,param_7);
    break;
  case 2:
    uVar4 = FUN_0038ce14(param_2,param_4,param_5,param_6,param_7);
    break;
  case 4:
    FUN_002ce240(&local_108,param_2);
    FUN_0038c3c0(&local_d8,param_1,0x800000,&local_108);
    pvVar3 = local_d8;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    local_d8 = (void *)0x0;
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      operator_delete(local_108);
    }
    uStack_d0 = *(undefined4 *)((long)pvVar3 + 0x14);
    local_d8 = *(void **)((long)pvVar3 + 0xc);
    uStack_c4 = *(undefined4 *)((long)pvVar3 + 0x20);
    uStack_cc = (undefined4)*(undefined8 *)((long)pvVar3 + 0x18);
    uStack_c8 = (undefined4)((ulong)*(undefined8 *)((long)pvVar3 + 0x18) >> 0x20);
    local_b8 = *(undefined4 *)((long)pvVar3 + 0x2c);
    uStack_c0 = *(undefined8 *)((long)pvVar3 + 0x24);
    uVar11 = *(undefined8 *)((long)pvVar3 + 0xc);
    uVar13 = *(undefined8 *)((long)pvVar3 + 0x24);
    fVar15 = *(float *)((long)pvVar3 + 0x14);
    fVar17 = *(float *)((long)pvVar3 + 0x2c);
    uVar7 = *(undefined8 *)((long)pvVar3 + 0x18);
    fVar9 = *(float *)((long)pvVar3 + 0x20);
    puVar5 = operator_new(0x30);
    *(ulong *)((long)puVar5 + 0x24) =
         CONCAT44(((float)((ulong)uVar11 >> 0x20) + (float)((ulong)uVar13 >> 0x20)) -
                  (float)((ulong)uVar7 >> 0x20),((float)uVar11 + (float)uVar13) - (float)uVar7);
    *(undefined4 *)(puVar5 + 4) = local_b8;
    puVar5[1] = CONCAT44(uStack_cc,uStack_d0);
    *puVar5 = local_d8;
    puVar5[3] = uStack_c0;
    puVar5[2] = CONCAT44(uStack_c4,uStack_c8);
    *(float *)((long)puVar5 + 0x2c) = (fVar15 + fVar17) - fVar9;
    if (local_f0 != (undefined8 *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    local_f0 = puVar5;
    local_e8 = puVar5 + 6;
    local_e0 = puVar5 + 6;
    uVar4 = FUN_0038cc7c(&local_f0,param_4,param_5,param_6,param_7);
    operator_delete(pvVar3);
  }
  if (local_f0 != (undefined8 *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

