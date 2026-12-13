// libguardian.so  00426794  depth=1
// calls GetSurfaceTypeAttributes

/* OVR::Guardian::SpatialAnchorPipeline::updateRoomEntityData(XrSession_T*, unsigned int,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::updateRoomEntityData
          (SpatialAnchorPipeline *this,XrSession_T *param_1,uint param_2,vector *param_3,
          vector *param_4,vector *param_5,basic_string *param_6)

{
  vector *pvVar1;
  int *piVar2;
  long lVar3;
  __shared_weak_count *p_Var4;
  long lVar5;
  long lVar6;
  vector *pvVar7;
  long *in_x8;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *local_128;
  __shared_weak_count *local_120;
  long *local_118;
  __shared_weak_count *local_110;
  void *local_108 [3];
  void *local_f0;
  void *local_e8;
  int *local_d8;
  int *local_d0;
  int *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  int local_b0;
  undefined4 uStack_ac;
  long lStack_a8;
  long local_70;
  
  pvVar7 = (vector *)(ulong)param_2;
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  (**(code **)(**(long **)(this + 0x20) + 0x100))(&local_c0,*(long **)(this + 0x20),pvVar7);
  piVar8 = *(int **)param_3;
  piVar9 = *(int **)(param_3 + 8);
  if (piVar8 == piVar9) {
    if (local_c0 != 0) {
      (**(code **)(**(long **)(this + 0x20) + 0xe8))(*(long **)(this + 0x20),param_1,pvVar7);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    if (local_c0 == 0) {
                    /* catch() { ... } // from try @ 0042691c with catch @ 00426a54 */
                    /* catch() { ... } // from try @ 004268e0 with catch @ 00426a58 */
                    /* try { // try from 00426a74 to 00526b5f has its CatchHandler @ 00426a74
                       catch() { ... } // from try @ 00426a74 with catch @ 00426a74
                       catch() { ... } // from try @ 00426b70 with catch @ 00426a74 */
      addRoomEntityData((XrSession_T *)this,(uint)param_1,(vector *)0x0,param_3,param_4,
                        (basic_string *)param_5);
      lVar6 = CONCAT44(uStack_ac,local_b0);
      lVar5 = lStack_a8;
    }
    else {
      local_d8 = (int *)0x0;
      local_d0 = (int *)0x0;
      local_c8 = (int *)0x0;
      piVar10 = *(int **)(local_c0 + 0x48);
      piVar2 = *(int **)(local_c0 + 0x50);
      if (piVar10 != piVar2) {
        do {
          local_b0 = *piVar10;
          for (; piVar8 != piVar9; piVar8 = piVar8 + 1) {
            if (*piVar8 == local_b0) {
              if (piVar9 != piVar8) goto LAB_0042687c;
              break;
            }
          }
          if (local_d0 == local_c8) {
            FUN_002e6988(&local_d8,&local_b0);
          }
          else {
            *local_d0 = local_b0;
            local_d0 = local_d0 + 1;
          }
LAB_0042687c:
          piVar10 = piVar10 + 1;
          if (piVar10 == piVar2) break;
          piVar8 = *(int **)param_3;
          piVar9 = *(int **)(param_3 + 8);
        } while( true );
      }
      pvVar1 = (vector *)(local_c0 + 0x18);
      if (*(long *)param_4 != *(long *)(param_4 + 8)) {
        pvVar1 = param_4;
      }
      FUN_0031be34(&local_f0,pvVar1);
                    /* try { // try from 004268e0 to 005268eb has its CatchHandler @ 00426a58 */
      pvVar1 = (vector *)(local_c0 + 0x30);
      if (*(long *)param_5 != *(long *)(param_5 + 8)) {
        pvVar1 = param_5;
      }
                    /* try { // try from 004268ec to 0052691b has its CatchHandler @ 0042678c */
      FUN_0031be34(local_108,pvVar1);
      (**(code **)(**(long **)(this + 0x20) + 0xe8))(*(long **)(this + 0x20),param_1,pvVar7);
                    /* try { // try from 0042691c to 00526927 has its CatchHandler @ 00426a54 */
                    /* try { // try from 00426928 to 00526a73 has its CatchHandler @ 0042678c */
      addRoomEntityData((XrSession_T *)this,(uint)param_1,pvVar7,param_3,(vector *)&local_f0,
                        (basic_string *)local_108);
      piVar9 = local_d0;
      lVar6 = CONCAT44(uStack_ac,local_b0);
      for (piVar8 = local_d8; piVar8 != piVar9; piVar8 = piVar8 + 1) {
        (**(code **)(**(long **)(this + 0x18) + 0xe8))(&local_118,*(long **)(this + 0x18),*piVar8);
        if (local_118 != (long *)0x0) {
          (**(code **)(*local_118 + 0x30))(&local_128);
          if ((local_128 != (undefined4 *)0x0) &&
             (GetSurfaceTypeAttributes((Guardian *)&local_b0,*local_128), local_b0 - 1U < 2)) {
            (**(code **)(**(long **)(this + 0x18) + 0x58))
                      (*(long **)(this + 0x18),param_1,local_128 + 0x10);
          }
          p_Var4 = local_120;
          if ((local_120 != (__shared_weak_count *)0x0) &&
             (lVar5 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar5 == 0)) {
            (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
          }
        }
        p_Var4 = local_110;
        if ((local_110 != (__shared_weak_count *)0x0) &&
           (lVar5 = FUN_005061a0(0xffffffffffffffff,local_110 + 8), lVar5 == 0)) {
          (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        }
      }
      if (local_108[0] != (void *)0x0) {
        operator_delete(local_108[0]);
      }
      if (local_f0 != (void *)0x0) {
        local_e8 = local_f0;
        operator_delete(local_f0);
      }
      lVar5 = lStack_a8;
      if (local_d8 != (int *)0x0) {
        local_d0 = local_d8;
        operator_delete(local_d8);
      }
    }
    if (lVar6 != 0) {
      persistAnchor(this,param_1,*(undefined8 *)(lVar6 + 8),*(undefined8 *)(lVar6 + 0x10));
    }
    *in_x8 = lVar6;
    in_x8[1] = lVar5;
  }
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

