// libguardian.so  003389a4  depth=2
// calls FUN_003887fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003389a4(long *param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  double dVar6;
  undefined8 uVar7;
  float local_f8;
  undefined1 local_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined4 local_ac;
  undefined5 uStack_a8;
  undefined3 local_a3;
  undefined5 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar6 = (double)FUN_003e1e78();
  if (DAT_0020f868 <= dVar6 - (double)*(float *)(param_1 + 0xaf)) {
    *param_3 = 0;
    plVar2 = (long *)(**(code **)(*(long *)param_1[3] + 0x68))();
    uVar3 = (**(code **)(*plVar2 + 0x30))();
    plVar2 = (long *)(**(code **)(*(long *)param_1[3] + 0x60))((long *)param_1[3]);
    uVar4 = (**(code **)(*plVar2 + 0x30))();
    local_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    local_80 = 0;
    uStack_88 = _UNK_0020f568;
    local_90 = _DAT_0020f560;
    uStack_68 = 0x3f800000;
    local_64 = 0;
    local_5c = 0;
    if ((undefined8 *)(param_2 + 0xa4) != &local_90) {
      uStack_88 = *(undefined8 *)(param_2 + 0xac);
      local_90 = *(undefined8 *)(param_2 + 0xa4);
      local_78 = *(undefined4 *)(param_2 + 0xbc);
      local_80 = *(undefined8 *)(param_2 + 0xb4);
    }
    if ((undefined8 *)(param_2 + 0xc0) != (undefined8 *)&uStack_74) {
      uVar7 = *(undefined8 *)(param_2 + 0xc0);
      uStack_6c = (undefined4)*(undefined8 *)(param_2 + 200);
      uStack_68 = (undefined4)((ulong)*(undefined8 *)(param_2 + 200) >> 0x20);
      uStack_74 = (undefined4)uVar7;
      uStack_70 = (undefined4)((ulong)uVar7 >> 0x20);
      local_5c = *(undefined4 *)(param_2 + 0xd8);
      local_64 = *(undefined8 *)(param_2 + 0xd0);
    }
    local_58 = (undefined4)uVar3;
    uStack_50 = (undefined4)uVar4;
    uStack_54 = CONCAT31(uStack_54._1_3_,(char)((ulong)uVar3 >> 0x20));
    uStack_4c = (undefined1)((ulong)uVar4 >> 0x20);
    uStack_d8 = uStack_88;
    local_e0 = local_90;
    uStack_bc = CONCAT44(uStack_68,uStack_6c);
    local_c4 = CONCAT44(uStack_70,uStack_74);
    local_d0 = local_80;
    uStack_a0 = (undefined5)uVar4;
    local_c8 = local_78;
    local_ac = local_5c;
    local_b4 = local_64;
    uStack_a8 = (undefined5)CONCAT44(uStack_54,local_58);
    local_a3 = uStack_54._1_3_;
    uVar3 = (**(code **)(*(long *)param_1[3] + 0x48))();
    FUN_003887fc(&local_f8,&local_e0,param_1 + 0x86,uVar3);
    *(undefined4 *)((long)param_1 + 0x56c) = local_e8;
    *(undefined8 *)((long)param_1 + 0x564) = local_f0;
    *(undefined1 *)(param_1 + 0xae) = local_f4;
    fVar5 = *(float *)(param_1[0x86] + 4);
    if (local_f8 <= fVar5) {
      fVar5 = local_f8;
    }
    *(float *)(param_1[0x86] + 4) = fVar5;
    fVar5 = *(float *)(param_1[0x86] + 0x10);
    if (local_f8 <= fVar5) {
      fVar5 = local_f8;
    }
    *(float *)(param_1[0x86] + 0x10) = fVar5;
  }
  else {
    (**(code **)(*param_1 + 0x90))(param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

