// libguardian.so  00368684  depth=0
// refs "GuardianSceneRecoveryMgr"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00368684(undefined1 param_1 [16],float param_2,float param_3,long param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  __shared_weak_count *this;
  bool bVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  byte bVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  undefined8 local_e8;
  float local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined4 *local_c0;
  __shared_weak_count *local_b8;
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  float local_98;
  void *local_90;
  void *local_88;
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  (**(code **)(**(long **)(param_4 + 0x10) + 0x1b0))(&local_78);
  if (local_78 == 0) {
    if ((DAT_00526b08 & 0xf) != 0) {
      FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,"{} Room entity {} not available",0x1f
                   ,"CreateSceneVisualizerData",0x19,param_5);
    }
  }
  else {
    lVar8 = (*(long *)(local_78 + 0x88) - *(long *)(local_78 + 0x80) >> 2) * 0x6db6db6db6db6db7;
    lVar7 = *(long *)(local_78 + 0x50) - *(long *)(local_78 + 0x48) >> 2;
    if (lVar8 - lVar7 == 0) {
      FUN_0031be34(&local_90,local_78 + 0x18);
      if (local_88 == local_90) {
        if ((DAT_00526b08 & 0xf) != 0) {
          arvr::logging::log(1,PTR_s_GuardianSceneRecoveryMgr_00526af8,_DAT_00526b00,
                             "Room Entity corrupted, no key surface ids",0x29);
        }
        bVar6 = false;
      }
      else {
        lVar7 = *(long *)(local_78 + 0x48);
        if (*(long *)(local_78 + 0x50) == lVar7) {
          bVar6 = true;
        }
        else {
          uVar11 = 0;
          do {
            iVar3 = *(int *)(lVar7 + uVar11 * 4);
            FUN_00313d30(auStack_b0,local_78 + 0x60,*(long *)(local_78 + 0x80) + uVar11 * 0x1c);
            (**(code **)(**(long **)(param_4 + 0x10) + 200))
                      (&local_c0,*(long **)(param_4 + 0x10),iVar3);
            puVar5 = local_c0;
            uVar9 = (long)local_88 - (long)local_90;
            if (uVar9 == 0) {
              bVar10 = 0;
            }
            else {
              uVar2 = uVar9;
              if ((long)uVar9 < 0) {
                uVar2 = 0xffffffffffffffff;
              }
              if (0 < (long)uVar2) {
                uVar2 = 1;
              }
              uVar1 = (long)local_90 - (long)local_88;
              if ((long)local_90 - (long)local_88 <= (long)uVar9) {
                uVar1 = uVar9;
              }
              uVar9 = 0;
              bVar10 = 0;
              do {
                lVar7 = uVar9 * 4;
                uVar9 = uVar9 + 1;
                bVar10 = bVar10 | *(int *)((long)local_90 + lVar7) == iVar3;
              } while (uVar9 < uVar2 * (uVar1 >> 2));
            }
            if (local_c0 == (undefined4 *)0x0) {
              if ((DAT_00526b08 & 0xf) != 0) {
                FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,
                             "{} surface data for surface {} not available",0x2c,
                             "CreateSceneVisualizerData",0x19,iVar3);
              }
            }
            else {
              local_d8 = (undefined8 *)0x0;
              local_d0 = (undefined8 *)0x0;
              local_c8 = (undefined8 *)0x0;
              lVar8 = *(long *)(local_c0 + 10);
              for (lVar7 = *(long *)(local_c0 + 8); lVar7 != lVar8; lVar7 = lVar7 + 0xc) {
                fVar12 = (float)FUN_002d1ec8(auStack_b0,lVar7);
                fVar13 = param_2 + (float)((ulong)local_a0 >> 0x20);
                param_2 = param_3 + local_98;
                local_e8 = CONCAT44(fVar13,fVar12 + (float)local_a0);
                local_e0 = param_2;
                if (local_d0 < local_c8) {
                  *(float *)(local_d0 + 1) = param_2;
                  *local_d0 = local_e8;
                  local_d0 = (undefined8 *)((long)local_d0 + 0xc);
                }
                else {
                  FUN_002d9200(&local_d8,&local_e8);
                }
              }
              (**(code **)(**(long **)(param_4 + 0x370) + 0x30))
                        (local_c0[0xe],*(long **)(param_4 + 0x370),iVar3,*local_c0,&local_d8,bVar10)
              ;
              if (local_d8 != (undefined8 *)0x0) {
                local_d0 = local_d8;
                operator_delete(local_d8);
              }
            }
            this = local_b8;
            if ((local_b8 != (__shared_weak_count *)0x0) &&
               (lVar7 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar7 == 0)) {
              (**(code **)(*(long *)this + 0x10))(this);
              std::__ndk1::__shared_weak_count::__release_weak(this);
            }
            if (puVar5 == (undefined4 *)0x0) break;
            uVar11 = uVar11 + 1;
            lVar7 = *(long *)(local_78 + 0x48);
          } while (uVar11 < (ulong)(*(long *)(local_78 + 0x50) - lVar7 >> 2));
          bVar6 = puVar5 != (undefined4 *)0x0;
        }
      }
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
      }
      goto LAB_003689dc;
    }
    if ((DAT_00526b08 & 0xf) != 0) {
      FUN_00368cdc(&PTR_s_GuardianSceneRecoveryMgr_00526af8,1,
                   "Room Entity corrupted, mismatched number of {} surfaces & {} transforms",0x47,
                   lVar8,lVar7);
    }
  }
  bVar6 = false;
LAB_003689dc:
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return bVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

