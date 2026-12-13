// libguardian.so  003387a8  depth=0
// calls FUN_0038701c
// calls FUN_003884ac
// calls GetSurfaceTypeAttributes
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_surface_draw.ogg"

void FUN_003387a8(long *param_1,long param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  Guardian local_88 [4];
  undefined5 local_84;
  char cStack_7f;
  undefined2 uStack_7e;
  undefined4 local_7c;
  void *local_78;
  undefined4 local_70;
  undefined4 local_5c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes(local_88,(int)param_1[0x8c]);
  lVar7 = param_1[0x8a];
  puVar1 = (undefined8 *)((long)param_1 + 0x454);
  *(undefined4 *)(param_1 + 0x8d) = local_5c;
  *(long *)(param_2 + 0x58) = param_1[0x89];
  *(int *)(param_2 + 0x60) = (int)lVar7;
  uVar6 = *puVar1;
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)((long)param_1 + 0x45c);
  *(undefined8 *)(param_2 + 100) = uVar6;
  *(char *)(param_2 + 0xe3) = (char)param_1[0xac];
  if (*(char *)(param_2 + 0xe4) == '\0') {
    if ((char)param_1[0xac] == '\0') goto LAB_003388e0;
    (**(code **)(*(long *)param_1[5] + 0x18))((long *)param_1[5],2);
    uVar3 = FUN_0038701c((int)param_1[0x8c],param_1 + 0x86);
    if ((uVar3 & 1) != 0) {
      OVR::Guardian::GetSurfaceTypeAttributes(local_88,(int)param_1[0x8c]);
      if (cStack_7f == '\0') {
        uVar4 = 2;
      }
      else {
        (**(code **)(*param_1 + 0x88))(param_1);
        uVar4 = 1;
      }
      *param_3 = uVar4;
      goto LAB_003388e0;
    }
    pcVar5 = *(code **)(*param_1 + 0xf8);
  }
  else {
    if ((char)param_1[0xac] != '\0') goto LAB_003388e0;
    plVar8 = (long *)param_1[5];
    FUN_002ca5f0(local_88,"apk://com.oculus.guardianresources/assets/audio/gnux_surface_draw.ogg");
    (**(code **)(*plVar8 + 0x28))(0x40000000,plVar8,local_88);
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    pcVar5 = *(code **)(*param_1 + 0x118);
  }
  (*pcVar5)(param_1);
LAB_003388e0:
  FUN_003884ac(local_88,param_2,param_1 + 0x86,param_1 + 0x8e);
  *(Guardian *)(param_1 + 0xac) = local_88[0];
  *(undefined4 *)(param_1 + 0x8a) = local_7c;
  param_1[0x89] = CONCAT26(uStack_7e,CONCAT15(cStack_7f,local_84));
  *(undefined4 *)((long)param_1 + 0x45c) = local_70;
  *puVar1 = local_78;
  *(undefined4 *)((long)param_1 + 0x574) = *(undefined4 *)(param_1[0x86] + 4);
  if (*(char *)(param_2 + 0xe4) == '\0' && local_88[0] == (Guardian)0x0) {
    lVar7 = *(long *)(param_2 + 0x74);
    *(undefined4 *)(param_1 + 0x8a) = *(undefined4 *)(param_2 + 0x7c);
    param_1[0x89] = lVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x8c);
    *(undefined4 *)((long)param_1 + 0x45c) = *(undefined4 *)(param_2 + 0x94);
    *puVar1 = uVar6;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

