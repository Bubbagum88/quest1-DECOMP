// libguardian.so  002e1464  depth=1
// calls GetSurfaceTypeAttributes

void FUN_002e1464(long param_1,int *param_2)

{
  long lVar1;
  dynamic *pdVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  char local_b0;
  undefined4 local_9c;
  char *local_88;
  char *pcStack_80;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_1 + 0x150) == 0) {
LAB_002e1694:
    if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_88 = "create_couch";
  pcStack_80 = "";
  if (*param_2 == 5) {
    FUN_002e4584(&local_c8,param_2 + 2,&local_88);
    if (*param_2 == 5) {
      if ((local_b0 != '\0') && (CONCAT44(uStack_c4,local_c8) != 0)) {
        pdVar2 = (dynamic *)folly::dynamic::operator[](param_2,"create_couch","");
        folly::dynamic::dynamic((dynamic *)&local_88,pdVar2);
        uVar6 = 0;
        uVar8 = 0;
        uVar5 = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_88,"point1");
        uVar7 = 0;
        uVar9 = 0;
        uStack_bc = OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,&local_88,"point2");
        local_c8 = uVar5;
        uStack_c4 = uVar6;
        uStack_c0 = uVar8;
        local_b8 = uVar7;
        uStack_b4 = uVar9;
        local_e0 = operator_new(0x18);
        local_d8 = local_e0 + 3;
        local_e0[2] = CONCAT44(uStack_b4,local_b8);
        local_e0[1] = CONCAT44(uStack_bc,uStack_c0);
        *local_e0 = CONCAT44(uStack_c4,local_c8);
        puStack_d0 = local_d8;
        OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_c8,0);
        (**(code **)(**(long **)(param_1 + 0x150) + 0x1a8))
                  (local_9c,*(long **)(param_1 + 0x150),0,&local_e0,1,0,0);
        if (local_e0 != (undefined8 *)0x0) {
          local_d8 = local_e0;
          operator_delete(local_e0);
        }
        folly::dynamic::destroy((dynamic *)&local_88);
        local_88 = "delete_mrsurfaces";
        pcStack_80 = "";
        if (*param_2 != 5) goto LAB_002e16c4;
      }
      pcStack_80 = "";
      local_88 = "delete_mrsurfaces";
      FUN_002e4584(&local_c8,param_2 + 2,&local_88);
      if (*param_2 == 5) {
        if ((local_b0 != '\0') && (CONCAT44(uStack_c4,local_c8) != 0)) {
          pdVar2 = (dynamic *)folly::dynamic::operator[](param_2,"delete_mrsurfaces","");
          folly::dynamic::dynamic((dynamic *)&local_c8,pdVar2);
          plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x140) + 0x140))();
          uVar4 = (**(code **)(**(long **)(param_1 + 0x128) + 0x308))();
          (**(code **)(*plVar3 + 0x40))(plVar3,uVar4);
          (**(code **)(**(long **)(param_1 + 0x150) + 0x40))();
          folly::dynamic::destroy((dynamic *)&local_c8);
        }
        goto LAB_002e1694;
      }
    }
  }
LAB_002e16c4:
                    /* WARNING: Subroutine does not return */
  FUN_002e4490(*(undefined8 *)PTR_name_00522d50);
}

