// libguardian.so  003c4ca0  depth=0
// calls FUN_003c505c
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp"

void FUN_003c4ca0(undefined1 param_1 [16],float param_2,float param_3,undefined8 param_4,
                 long *param_5,long *param_6)

{
  undefined8 *puVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  char *pcVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  long local_d0;
  __shared_weak_count *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  undefined1 auStack_b0 [24];
  float local_98;
  byte local_90 [16];
  void *local_80;
  long *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*param_5 == 0) || ((long *)*param_6 == (long *)0x0)) {
    pcVar8 = "New Parent and Polygon Node cannot be null.";
  }
  else {
    iVar4 = (**(code **)(*(long *)*param_6 + 0x80))();
    if (iVar4 == 1) {
      (**(code **)(*(long *)*param_6 + 0x70))(local_90);
      FUN_003c505c(&local_78,param_4,local_90);
      if ((local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      if (local_78 == (long *)0x0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                     "Old Parent not found, cannot reparent node with no parent.");
      }
      else {
        uVar5 = (**(code **)(*(long *)*param_5 + 0x58))();
        plVar6 = (long *)(**(code **)(*(long *)*param_6 + 0x90))();
        plVar7 = (long *)(**(code **)(*(long *)*param_6 + 0x88))();
        lVar9 = *plVar7;
        lVar11 = plVar7[1];
        if (lVar11 != lVar9) {
          uVar13 = 0;
          do {
            plVar10 = (long *)(lVar9 + uVar13 * 0x18);
            if (plVar10[1] != *plVar10) {
              lVar11 = 0;
              uVar12 = 0;
              do {
                FUN_002e4804(auStack_b0,uVar5);
                fVar14 = (float)FUN_002d1ec8(auStack_b0,*(long *)(*plVar7 + uVar13 * 0x18) + lVar11)
                ;
                fVar15 = param_2 + SUB84(auStack_b0._16_8_,4);
                param_2 = param_3 + local_98;
                puVar1 = (undefined8 *)(*(long *)(*plVar6 + uVar13 * 0x18) + lVar11);
                *puVar1 = CONCAT44(fVar15,fVar14 + (float)auStack_b0._16_8_);
                *(float *)(puVar1 + 1) = param_2;
                lVar9 = *plVar7;
                uVar12 = uVar12 + 1;
                lVar11 = lVar11 + 0xc;
                plVar10 = (long *)(lVar9 + uVar13 * 0x18);
              } while (uVar12 < (ulong)((plVar10[1] - *plVar10 >> 2) * -0x5555555555555555));
              lVar11 = plVar7[1];
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < (ulong)((lVar11 - lVar9 >> 3) * -0x5555555555555555));
        }
        local_c0 = *param_6;
        local_b8 = (__shared_weak_count *)param_6[1];
        if (local_b8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_b8 + 8);
        }
        (**(code **)(*local_78 + 0x78))(local_78,&local_c0);
        p_Var3 = local_b8;
        if ((local_b8 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar9 == 0)) {
          (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        }
        local_d0 = *param_6;
        param_5 = (long *)*param_5;
        local_c8 = (__shared_weak_count *)param_6[1];
        if (local_c8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_c8 + 8);
        }
        (**(code **)(*param_5 + 0x48))(param_5,&local_d0);
        p_Var3 = local_c8;
        if ((local_c8 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar9 == 0)) {
          (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        }
      }
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar9 == 0)) {
        (**(code **)(*(long *)local_70 + 0x10))(local_70);
        std::__ndk1::__shared_weak_count::__release_weak(local_70);
      }
      goto LAB_003c4f38;
    }
    pcVar8 = "Cannot reparent non-polygon node.";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",pcVar8);
LAB_003c4f38:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

