// libguardian.so  0038bf54  depth=1
// calls FUN_00389604

void FUN_0038bf54(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,
                 float *param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  float *pfVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined8 *)*param_2;
  if ((undefined8 *)param_2[1] != puVar2) {
    lVar3 = 0;
    pfVar4 = (float *)((long)puVar2 + (long)*(int *)*param_3 * 0xc);
    uVar5 = 1;
    uVar8 = *param_4;
    fVar9 = *(float *)(param_4 + 1);
    fVar7 = (param_5[1] - pfVar4[1]) * (float)((ulong)uVar8 >> 0x20) +
            (*param_5 - *pfVar4) * (float)uVar8 + fVar9 * (param_5[2] - pfVar4[2]);
    while( true ) {
      puVar2 = (undefined8 *)((long)puVar2 + lVar3);
      *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) + (float)((ulong)uVar8 >> 0x20) * fVar7,
                         (float)*puVar2 + (float)uVar8 * fVar7);
      *(float *)(puVar2 + 1) = *(float *)(puVar2 + 1) + fVar9 * fVar7;
      puVar2 = (undefined8 *)*param_2;
      uVar6 = (param_2[1] - (long)puVar2 >> 2) * -0x5555555555555555;
      if (uVar6 < uVar5 || uVar6 - uVar5 == 0) break;
      uVar8 = *param_4;
      fVar9 = *(float *)(param_4 + 1);
      lVar3 = lVar3 + 0xc;
      uVar5 = uVar5 + 1;
    }
  }
  uStack_60 = *(undefined4 *)(puVar2 + 7);
  local_68 = puVar2[6];
  uStack_54 = *(undefined4 *)(puVar2 + 1);
  uStack_5c = (undefined4)*puVar2;
  uStack_58 = (undefined4)((ulong)*puVar2 >> 0x20);
  local_48 = *(undefined4 *)((long)puVar2 + 0x14);
  uStack_50 = *(undefined8 *)((long)puVar2 + 0xc);
  uStack_3c = *(undefined4 *)(puVar2 + 4);
  uStack_44 = (undefined4)puVar2[3];
  uStack_40 = (undefined4)((ulong)puVar2[3] >> 0x20);
  puVar2 = operator_new(0x30);
  local_78 = puVar2 + 6;
  puVar2[3] = uStack_50;
  puVar2[2] = CONCAT44(uStack_54,uStack_58);
  puVar2[5] = CONCAT44(uStack_3c,uStack_40);
  puVar2[4] = CONCAT44(uStack_44,local_48);
  puVar2[1] = CONCAT44(uStack_5c,uStack_60);
  *puVar2 = local_68;
  local_80 = puVar2;
  puStack_70 = local_78;
  FUN_00389604(param_1,&local_80,param_6);
  operator_delete(puVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

