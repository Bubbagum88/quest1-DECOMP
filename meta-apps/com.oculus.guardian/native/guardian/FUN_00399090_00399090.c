// libguardian.so  00399090  depth=1
// calls GetSurfaceTypeAttributes

undefined4 FUN_00399090(long *param_1,ulong param_2,long param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  undefined4 uVar8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  void *local_a0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined6 uStack_88;
  char cStack_82;
  undefined1 uStack_81;
  long local_80;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((char)param_1[0x99] == '\0') {
    param_1[0x98] = param_3;
    param_1[0x97] = param_2 & 0xffffffff;
    *(undefined1 *)(param_1 + 0x99) = 1;
    local_a8 = 0;
    FUN_00398b74(&local_90,0xe,&local_a8);
    pvVar6 = (void *)param_1[0xb5];
    plVar1 = param_1 + 0xb5;
    if (pvVar6 != (void *)0x0) {
      param_1[0xb6] = (long)pvVar6;
      operator_delete(pvVar6);
      *plVar1 = 0;
      param_1[0xb6] = 0;
      param_1[0xb7] = 0;
    }
    param_1[0xb6] = CONCAT17(uStack_81,CONCAT16(cStack_82,uStack_88));
    *plVar1 = CONCAT44(uStack_8c,local_90);
    param_1[0xb7] = local_80;
    local_90 = 0;
    FUN_00398b74(&local_a8,0xe,&local_90);
    uVar7 = (**(code **)(*(long *)param_1[6] + 0x58))((long *)param_1[6],5);
    if ((uVar7 & 1) != 0) {
      puVar3 = (undefined4 *)param_4[1];
      for (puVar2 = (undefined4 *)*param_4; puVar2 != puVar3; puVar2 = puVar2 + 1) {
        iVar5 = OVR::Guardian::SpatialAnchorSceneApiHelpers::fromXrSemanticLabel(*puVar2);
        OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_90);
        if (cStack_82 == '\0') {
          uVar8 = 0xc463bb17;
          goto LAB_003991fc;
        }
        *(int *)(CONCAT44(uStack_a4,local_a8) + (long)iVar5 * 4) =
             *(int *)(CONCAT44(uStack_a4,local_a8) + (long)iVar5 * 4) + 1;
      }
    }
    if (plVar1 != (long *)&local_a8) {
      FUN_002e6cf8(plVar1,CONCAT44(uStack_a4,local_a8),local_a0);
    }
    uVar7 = (**(code **)(*param_1 + 0x428))(param_1);
    if (((uVar7 & 1) != 0) && (uVar7 = (**(code **)(*param_1 + 0x430))(param_1), (uVar7 & 1) != 0))
    {
      *(undefined4 *)(*plVar1 + 0x10) = 1;
    }
    (**(code **)(*(long *)param_1[0xd] + 0x40))((long *)param_1[0xd],"startRoomCaptureSignal",0x16);
    uVar8 = 0;
LAB_003991fc:
    pvVar6 = (void *)CONCAT44(uStack_a4,local_a8);
    if (pvVar6 != (void *)0x0) {
      local_a0 = pvVar6;
      operator_delete(pvVar6);
    }
  }
  else {
    uVar8 = 0xfffffff6;
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

