// libguardian.so  003e9604  depth=0
// calls FUN_003e7304
// calls FUN_003e7840
// calls FUN_003e84d4
// calls FUN_003e85e8
// calls FUN_003e8764
// calls FUN_003e9054
// refs "com.oculus.guardian"
// refs "guardianserver"

void FUN_003e9604(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  code *pcVar8;
  long *plVar9;
  long *plVar10;
  long local_838;
  __shared_weak_count *local_830;
  long local_828;
  __shared_weak_count *local_820;
  long local_818;
  __shared_weak_count *local_810;
  long local_808;
  __shared_weak_count *local_800;
  long local_7f8;
  __shared_weak_count *local_7f0;
  long local_7e8;
  __shared_weak_count *local_7e0;
  long local_7d8;
  __shared_weak_count *local_7d0;
  long local_7c8;
  __shared_weak_count *local_7c0;
  long local_7b8;
  __shared_weak_count *local_7b0;
  long local_7a8;
  __shared_weak_count *local_7a0;
  long local_798;
  __shared_weak_count *local_790;
  long local_788;
  __shared_weak_count *local_780;
  long local_778;
  __shared_weak_count *local_770;
  long local_768;
  __shared_weak_count *local_760;
  long local_758;
  __shared_weak_count *local_750;
  long local_748;
  __shared_weak_count *local_740;
  long local_738;
  __shared_weak_count *local_730;
  long local_728;
  __shared_weak_count *local_720;
  long local_718;
  __shared_weak_count *local_710;
  long local_708;
  __shared_weak_count *local_700;
  long local_6f8;
  __shared_weak_count *local_6f0;
  long local_6e8;
  __shared_weak_count *local_6e0;
  long local_6d8;
  __shared_weak_count *local_6d0;
  long local_6c8;
  __shared_weak_count *local_6c0;
  long local_6b8;
  __shared_weak_count *local_6b0;
  long local_6a8;
  __shared_weak_count *local_6a0;
  long local_698;
  __shared_weak_count *local_690;
  long local_688;
  __shared_weak_count *local_680;
  long local_678;
  __shared_weak_count *local_670;
  long local_668;
  __shared_weak_count *local_660;
  long local_658;
  __shared_weak_count *local_650;
  byte local_648 [16];
  void *local_638;
  undefined **local_630 [4];
  undefined ***local_610;
  undefined **local_600 [4];
  undefined ***local_5e0;
  undefined **local_5d0 [4];
  undefined ***local_5b0;
  undefined **local_5a0 [4];
  undefined ***local_580;
  undefined **local_570 [4];
  undefined ***local_550;
  undefined **local_540 [4];
  undefined ***local_520;
  undefined **local_510 [4];
  undefined ***local_4f0;
  undefined **local_4e0 [4];
  undefined ***local_4c0;
  undefined **local_4b0 [4];
  undefined ***local_490;
  undefined **local_480 [4];
  undefined ***local_460;
  undefined **local_450 [4];
  undefined ***local_430;
  undefined **local_420 [4];
  undefined ***local_400;
  undefined **local_3f0 [4];
  undefined ***local_3d0;
  undefined **local_3c0 [4];
  undefined ***local_3a0;
  undefined **local_390 [4];
  undefined ***local_370;
  undefined **local_360 [4];
  undefined ***local_340;
  undefined **local_330 [4];
  undefined ***local_310;
  undefined **local_300 [4];
  undefined ***local_2e0;
  undefined **local_2d0 [4];
  undefined ***local_2b0;
  undefined **local_2a0 [4];
  undefined ***local_280;
  undefined **local_270 [4];
  undefined ***local_250;
  undefined **local_240 [4];
  undefined ***local_220;
  undefined **local_210 [4];
  undefined ***local_1f0;
  undefined **local_1e0 [4];
  undefined ***local_1c0;
  undefined **local_1b0 [4];
  undefined ***local_190;
  undefined **local_180 [4];
  undefined ***local_160;
  undefined **local_150 [4];
  undefined ***local_130;
  undefined **local_120 [4];
  undefined ***local_100;
  undefined **local_f0 [4];
  undefined ***local_d0;
  undefined **local_c0 [4];
  undefined ***local_a0;
  undefined **local_90 [4];
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(local_648,"com.oculus.guardian");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.systemdriver");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.vrshell");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.shellenv");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.finalvr");
                    /* catch() { ... } // from try @ 003e95e0 with catch @ 003e9718 */
  FUN_003eb418(param_1,local_648,1);
                    /* catch() { ... } // from try @ 003e95a4 with catch @ 003e971c */
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.systemux");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.firsttimenux");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.guidebook");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.Oculus.Hands24");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.Oculus.Hands24.MR");
  FUN_003eb418(param_1,local_648,1);
                    /* try { // try from 003e980c to 004e985f has its CatchHandler @ 003e980c
                       catch() { ... } // from try @ 003e980c with catch @ 003e980c
                       catch() { ... } // from try @ 003e9864 with catch @ 003e980c
                       catch() { ... } // from try @ 003e99b4 with catch @ 003e980c
                       catch() { ... } // from try @ 003e9a4c with catch @ 003e980c */
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.Oculus.Hands24.research");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.marc");
                    /* try { // try from 003e9860 to 004e9863 has its CatchHandler @ 003e9a8c */
                    /* try { // try from 003e9864 to 004e99ab has its CatchHandler @ 003e980c */
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  if (*(long **)PTR_kWorkroomPackageNames_00523000 !=
      (long *)(PTR_kWorkroomPackageNames_00523000 + 8)) {
    plVar5 = (long *)(PTR_kWorkroomPackageNames_00523000 + 8);
    plVar10 = *(long **)PTR_kWorkroomPackageNames_00523000;
    do {
      FUN_003eb418(param_1,plVar10 + 4,1);
      plVar7 = (long *)plVar10[1];
      if ((long *)plVar10[1] == (long *)0x0) {
        plVar7 = plVar10 + 2;
        plVar9 = (long *)*plVar7;
        if ((long *)*plVar9 != plVar10) {
          do {
            lVar3 = *plVar7;
            plVar7 = (long *)(lVar3 + 0x10);
            plVar9 = (long *)*plVar7;
          } while (*plVar9 != lVar3);
        }
      }
      else {
        do {
          plVar9 = plVar7;
          plVar7 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
      }
      plVar10 = plVar9;
    } while (plVar9 != plVar5);
  }
  local_90[0] = &PTR_FUN_005166f0;
  local_70 = local_90;
  FUN_003e53c8(param_1[0x28] + 0x20,local_90);
  if (local_90 == local_70) {
    pcVar8 = (code *)(*local_70)[4];
LAB_003e9944:
    (*pcVar8)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_70)[5];
    goto LAB_003e9944;
  }
  local_658 = param_1[0x28];
  local_650 = (__shared_weak_count *)param_1[0x29];
  if (local_650 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_650 + 8);
  }
  FUN_003eb4c0(param_1,&local_658);
  p_Var2 = local_650;
  if ((local_650 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_650 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e99ac to 004e99b3 has its CatchHandler @ 003e9a88 */
                    /* try { // try from 003e99b4 to 004e9a43 has its CatchHandler @ 003e980c */
  local_c0[0] = &PTR_FUN_00516780;
  local_a0 = local_c0;
  FUN_003e53c8(param_1[0x2a] + 0x20,local_c0);
  if (local_c0 == local_a0) {
    pcVar8 = (code *)(*local_a0)[4];
LAB_003e99e8:
    (*pcVar8)();
  }
  else if (local_a0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_a0)[5];
    goto LAB_003e99e8;
  }
  local_668 = param_1[0x2a];
  local_660 = (__shared_weak_count *)param_1[0x2b];
  if (local_660 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_660 + 8);
  }
  FUN_003eb4c0(param_1,&local_668);
  p_Var2 = local_660;
  if ((local_660 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_660 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e9a44 to 004e9a4b has its CatchHandler @ 003e9a84 */
                    /* try { // try from 003e9a4c to 004e9ac7 has its CatchHandler @ 003e980c */
  local_f0[0] = &PTR_FUN_00516810;
  local_d0 = local_f0;
  FUN_003e53c8(param_1[0x2c] + 0x20,local_f0);
  if (local_f0 == local_d0) {
                    /* catch() { ... } // from try @ 003e9a44 with catch @ 003e9a84 */
                    /* catch() { ... } // from try @ 003e99ac with catch @ 003e9a88 */
    pcVar8 = (code *)(*local_d0)[4];
LAB_003e9a8c:
                    /* catch() { ... } // from try @ 003e9860 with catch @ 003e9a8c */
    (*pcVar8)();
  }
  else if (local_d0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_d0)[5];
    goto LAB_003e9a8c;
  }
  local_678 = param_1[0x2c];
  local_670 = (__shared_weak_count *)param_1[0x2d];
  if (local_670 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_670 + 8);
  }
  FUN_003eb4c0(param_1,&local_678);
  p_Var2 = local_670;
  if ((local_670 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_670 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_120[0] = &PTR_FUN_005168a0;
  local_100 = local_120;
  FUN_003e53c8(param_1[0x2e] + 0x20,local_120);
  if (local_120 == local_100) {
    pcVar8 = (code *)(*local_100)[4];
LAB_003e9b30:
    (*pcVar8)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_100)[5];
    goto LAB_003e9b30;
  }
  local_688 = param_1[0x2e];
  local_680 = (__shared_weak_count *)param_1[0x2f];
  if (local_680 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_680 + 8);
  }
  FUN_003eb4c0(param_1,&local_688);
  p_Var2 = local_680;
  if ((local_680 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_680 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150[0] = &PTR_FUN_00516930;
  local_130 = local_150;
  FUN_003e53c8(param_1[0x30] + 0x20,local_150);
  if (local_150 == local_130) {
    pcVar8 = (code *)(*local_130)[4];
LAB_003e9bd4:
    (*pcVar8)();
  }
  else if (local_130 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_130)[5];
    goto LAB_003e9bd4;
  }
  local_698 = param_1[0x30];
  local_690 = (__shared_weak_count *)param_1[0x31];
  if (local_690 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_690 + 8);
  }
  FUN_003eb4c0(param_1,&local_698);
  p_Var2 = local_690;
  if ((local_690 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_690 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_180[0] = &PTR_FUN_005169c0;
  local_160 = local_180;
  FUN_003e53c8(param_1[0x32] + 0x20,local_180);
  if (local_180 == local_160) {
    pcVar8 = (code *)(*local_160)[4];
LAB_003e9c78:
    (*pcVar8)();
  }
  else if (local_160 != (undefined ***)0x0) {
                    /* try { // try from 003e9c68 to 004e9cdf has its CatchHandler @ 003e9c68
                       catch(type#1 @ 00000000) { ... } // from try @ 003e9c68 with catch @ 003e9c68
                       catch(type#1 @ 00000000) { ... } // from try @ 003e9ce8 with catch @ 003e9c68
                       catch(type#1 @ 00000000) { ... } // from try @ 003e9fec with catch @ 003e9c68
                       catch(type#1 @ 00000000) { ... } // from try @ 003ea06c with catch @ 003e9c68
                        */
    pcVar8 = (code *)(*local_160)[5];
    goto LAB_003e9c78;
  }
  local_6a8 = param_1[0x32];
  local_6a0 = (__shared_weak_count *)param_1[0x33];
  if (local_6a0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6a0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6a8);
  p_Var2 = local_6a0;
  if ((local_6a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e9ce0 to 004e9ce7 has its CatchHandler @ 003ea044 */
                    /* try { // try from 003e9ce8 to 004e9d53 has its CatchHandler @ 003e9c68 */
  local_1b0[0] = &PTR_FUN_00516a40;
  local_190 = local_1b0;
  FUN_003e53c8(param_1[0x34] + 0x20,local_1b0);
  if (local_1b0 == local_190) {
    pcVar8 = (code *)(*local_190)[4];
LAB_003e9d1c:
    (*pcVar8)();
  }
  else if (local_190 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_190)[5];
    goto LAB_003e9d1c;
  }
  local_6b8 = param_1[0x34];
  local_6b0 = (__shared_weak_count *)param_1[0x35];
  if (local_6b0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6b0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6b8);
  p_Var2 = local_6b0;
                    /* try { // try from 003e9d54 to 004e9d5f has its CatchHandler @ 003ea058 */
  if ((local_6b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e9d7c to 004e9d7f has its CatchHandler @ 003ea050 */
  local_1e0[0] = &PTR_FUN_00516ac0;
  local_1c0 = local_1e0;
  FUN_003e53c8(param_1[0x36] + 0x20,local_1e0);
                    /* try { // try from 003e9d9c to 004e9dc3 has its CatchHandler @ 003ea05c */
  if (local_1e0 == local_1c0) {
    pcVar8 = (code *)(*local_1c0)[4];
LAB_003e9dc0:
    (*pcVar8)();
  }
  else if (local_1c0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_1c0)[5];
    goto LAB_003e9dc0;
  }
  local_6c8 = param_1[0x36];
  local_6c0 = (__shared_weak_count *)param_1[0x37];
  if (local_6c0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6c0 + 8);
  }
                    /* try { // try from 003e9de0 to 004e9deb has its CatchHandler @ 003ea054 */
  FUN_003eb4c0(param_1,&local_6c8);
  p_Var2 = local_6c0;
  if ((local_6c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_210[0] = &PTR_FUN_00516b40;
  local_1f0 = local_210;
                    /* try { // try from 003e9e3c to 004e9e3f has its CatchHandler @ 003ea04c */
  FUN_003e53c8(param_1[0x38] + 0x20,local_210);
  if (local_210 == local_1f0) {
    pcVar8 = (code *)(*local_1f0)[4];
LAB_003e9e64:
    (*pcVar8)();
  }
  else if (local_1f0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_1f0)[5];
    goto LAB_003e9e64;
  }
  local_6d8 = param_1[0x38];
  local_6d0 = (__shared_weak_count *)param_1[0x39];
  if (local_6d0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6d0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6d8);
  p_Var2 = local_6d0;
  if ((local_6d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6d0 + 8), lVar3 == 0)) {
                    /* try { // try from 003e9eb4 to 004e9ec3 has its CatchHandler @ 003ea040 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_240[0] = &PTR_FUN_00516bd0;
  local_220 = local_240;
  FUN_003e53c8(param_1[0x3a] + 0x20,local_240);
  if (local_240 == local_220) {
    pcVar8 = (code *)(*local_220)[4];
LAB_003e9f08:
    (*pcVar8)();
  }
  else {
                    /* try { // try from 003e9ef0 to 004e9efb has its CatchHandler @ 003ea03c */
    if (local_220 != (undefined ***)0x0) {
      pcVar8 = (code *)(*local_220)[5];
      goto LAB_003e9f08;
    }
  }
  local_6e8 = param_1[0x3a];
  local_6e0 = (__shared_weak_count *)param_1[0x3b];
  if (local_6e0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6e0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6e8);
  p_Var2 = local_6e0;
                    /* try { // try from 003e9f40 to 004e9f5f has its CatchHandler @ 003ea048 */
  if ((local_6e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_270[0] = &PTR_FUN_00516c60;
  local_250 = local_270;
  FUN_003e53c8(param_1[0x3c] + 0x20,local_270);
  if (local_270 == local_250) {
    pcVar8 = (code *)(*local_250)[4];
LAB_003e9fac:
    (*pcVar8)();
  }
  else if (local_250 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_250)[5];
    goto LAB_003e9fac;
  }
  local_6f8 = param_1[0x3c];
  local_6f0 = (__shared_weak_count *)param_1[0x3d];
  if (local_6f0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6f0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6f8);
  p_Var2 = local_6f0;
                    /* try { // try from 003e9fe8 to 004e9feb has its CatchHandler @ 003ea038 */
                    /* try { // try from 003e9fec to 004ea067 has its CatchHandler @ 003e9c68 */
  if ((local_6f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_6f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2a0[0] = &PTR_FUN_00516cf0;
  local_280 = local_2a0;
  FUN_003e53c8(param_1[0x3e] + 0x20,local_2a0);
  if (local_2a0 == local_280) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9f40 with catch @ 003ea048
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9e3c with catch @ 003ea04c
                        */
    pcVar8 = (code *)(*local_280)[4];
LAB_003ea050:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9d7c with catch @ 003ea050
                        */
    (*pcVar8)();
  }
  else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9fe8 with catch @ 003ea038
                        */
    if (local_280 != (undefined ***)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9ef0 with catch @ 003ea03c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9eb4 with catch @ 003ea040
                        */
      pcVar8 = (code *)(*local_280)[5];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9ce0 with catch @ 003ea044
                        */
      goto LAB_003ea050;
    }
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9de0 with catch @ 003ea054
                        */
  local_708 = param_1[0x3e];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9d54 with catch @ 003ea058
                        */
  local_700 = (__shared_weak_count *)param_1[0x3f];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9d9c with catch @ 003ea05c
                        */
  if (local_700 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003ea068 to 004ea06b has its CatchHandler @ 003ea074 */
                    /* try { // try from 003ea06c to 004ea077 has its CatchHandler @ 003e9c68 */
    FUN_00506170(1,local_700 + 8);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ea068 with catch @ 003ea074
                        */
  FUN_003eb4c0(param_1,&local_708);
  p_Var2 = local_700;
  if ((local_700 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_700 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2d0[0] = &PTR_FUN_00516d70;
  local_2b0 = local_2d0;
  FUN_003e53c8(param_1[0x40] + 0x20,local_2d0);
  if (local_2d0 == local_2b0) {
    pcVar8 = (code *)(*local_2b0)[4];
LAB_003ea0f4:
    (*pcVar8)();
  }
  else if (local_2b0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_2b0)[5];
    goto LAB_003ea0f4;
  }
  local_718 = param_1[0x40];
  local_710 = (__shared_weak_count *)param_1[0x41];
  if (local_710 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_710 + 8);
  }
                    /* try { // try from 003ea11c to 004ea167 has its CatchHandler @ 003ea11c
                       catch() { ... } // from try @ 003ea11c with catch @ 003ea11c
                       catch() { ... } // from try @ 003ea188 with catch @ 003ea11c */
  FUN_003eb4c0(param_1,&local_718);
  p_Var2 = local_710;
  if ((local_710 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_710 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_300[0] = &PTR_FUN_00516df0;
                    /* try { // try from 003ea168 to 004ea187 has its CatchHandler @ 003ea258 */
  local_2e0 = local_300;
  FUN_003e53c8(param_1[0x42] + 0x20,local_300);
  if (local_300 == local_2e0) {
    pcVar8 = (code *)(*local_2e0)[4];
LAB_003ea198:
    (*pcVar8)();
  }
  else if (local_2e0 != (undefined ***)0x0) {
                    /* try { // try from 003ea188 to 004ea293 has its CatchHandler @ 003ea11c */
    pcVar8 = (code *)(*local_2e0)[5];
    goto LAB_003ea198;
  }
  local_728 = param_1[0x42];
  local_720 = (__shared_weak_count *)param_1[0x43];
  if (local_720 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_720 + 8);
  }
  FUN_003eb4c0(param_1,&local_728);
  p_Var2 = local_720;
  if ((local_720 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_720 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_330[0] = &PTR_FUN_00516e80;
  local_310 = local_330;
  FUN_003e53c8(param_1[0x44] + 0x20,local_330);
  if (local_330 == local_310) {
    pcVar8 = (code *)(*local_310)[4];
LAB_003ea23c:
    (*pcVar8)();
  }
  else if (local_310 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_310)[5];
    goto LAB_003ea23c;
  }
  local_738 = param_1[0x44];
  local_730 = (__shared_weak_count *)param_1[0x45];
  if (local_730 != (__shared_weak_count *)0x0) {
                    /* catch() { ... } // from try @ 003ea168 with catch @ 003ea258 */
    FUN_00506170(1,local_730 + 8);
  }
  FUN_003eb4c0(param_1,&local_738);
  p_Var2 = local_730;
  if ((local_730 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_730 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003ea294 to 004ea2eb has its CatchHandler @ 003ea294
                       catch() { ... } // from try @ 003ea294 with catch @ 003ea294
                       catch() { ... } // from try @ 003ea2f0 with catch @ 003ea294
                       catch() { ... } // from try @ 003ea574 with catch @ 003ea294
                       catch() { ... } // from try @ 003ea5dc with catch @ 003ea294 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_360[0] = &PTR_FUN_00516f10;
  local_340 = local_360;
  FUN_003e53c8(param_1[0x62] + 0x20,local_360);
  if (local_360 == local_340) {
    pcVar8 = (code *)(*local_340)[4];
LAB_003ea2e0:
    (*pcVar8)();
  }
  else if (local_340 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_340)[5];
    goto LAB_003ea2e0;
  }
  local_748 = param_1[0x62];
  local_740 = (__shared_weak_count *)param_1[99];
                    /* try { // try from 003ea2ec to 004ea2ef has its CatchHandler @ 003ea6b0 */
                    /* try { // try from 003ea2f0 to 004ea56f has its CatchHandler @ 003ea294 */
  if (local_740 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_740 + 8);
  }
  FUN_003eb4c0(param_1,&local_748);
  p_Var2 = local_740;
  if ((local_740 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_740 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_390[0] = &PTR_FUN_00516fa0;
  local_370 = local_390;
  FUN_003e53c8(param_1[0x60] + 0x20,local_390);
  if (local_390 == local_370) {
    pcVar8 = (code *)(*local_370)[4];
LAB_003ea384:
    (*pcVar8)();
  }
  else if (local_370 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_370)[5];
    goto LAB_003ea384;
  }
  local_758 = param_1[0x60];
  local_750 = (__shared_weak_count *)param_1[0x61];
  if (local_750 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_750 + 8);
  }
  FUN_003eb4c0(param_1,&local_758);
  p_Var2 = local_750;
  if ((local_750 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_750 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_3c0[0] = &PTR_FUN_00517030;
  local_3a0 = local_3c0;
  FUN_003e53c8(param_1[100] + 0x20,local_3c0);
  if (local_3c0 == local_3a0) {
    pcVar8 = (code *)(*local_3a0)[4];
LAB_003ea428:
    (*pcVar8)();
  }
  else if (local_3a0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_3a0)[5];
    goto LAB_003ea428;
  }
  local_768 = param_1[100];
  local_760 = (__shared_weak_count *)param_1[0x65];
  if (local_760 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_760 + 8);
  }
  FUN_003eb4c0(param_1,&local_768);
  p_Var2 = local_760;
  if ((local_760 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_760 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_3f0[0] = &PTR_FUN_005170b0;
  local_3d0 = local_3f0;
  FUN_003e53c8(param_1[0x5a] + 0x20,local_3f0);
  if (local_3f0 == local_3d0) {
    pcVar8 = (code *)(*local_3d0)[4];
LAB_003ea4cc:
    (*pcVar8)();
  }
  else if (local_3d0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_3d0)[5];
    goto LAB_003ea4cc;
  }
  local_778 = param_1[0x5a];
  local_770 = (__shared_weak_count *)param_1[0x5b];
  if (local_770 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_770 + 8);
  }
  FUN_003eb4c0(param_1,&local_778);
  p_Var2 = local_770;
  if ((local_770 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_770 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_420[0] = &PTR_FUN_00517140;
  local_400 = local_420;
  FUN_003e53c8(param_1[0x46] + 0x20,local_420);
  if (local_420 == local_400) {
    pcVar8 = (code *)(*local_400)[4];
LAB_003ea570:
                    /* try { // try from 003ea570 to 004ea573 has its CatchHandler @ 003ea6ac */
    (*pcVar8)();
  }
  else if (local_400 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_400)[5];
    goto LAB_003ea570;
  }
                    /* try { // try from 003ea574 to 004ea5d7 has its CatchHandler @ 003ea294 */
  local_788 = param_1[0x46];
  local_780 = (__shared_weak_count *)param_1[0x47];
  if (local_780 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_780 + 8);
  }
  FUN_003eb4c0(param_1,&local_788);
  p_Var2 = local_780;
  if ((local_780 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_780 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003ea5d8 to 004ea5db has its CatchHandler @ 003ea6a8 */
                    /* try { // try from 003ea5dc to 004ea6eb has its CatchHandler @ 003ea294 */
  local_450[0] = &PTR_FUN_005171d0;
  local_430 = local_450;
  FUN_003e53c8(param_1[0x48] + 0x20,local_450);
  if (local_450 == local_430) {
    pcVar8 = (code *)(*local_430)[4];
LAB_003ea614:
    (*pcVar8)();
  }
  else if (local_430 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_430)[5];
    goto LAB_003ea614;
  }
  local_798 = param_1[0x48];
  local_790 = (__shared_weak_count *)param_1[0x49];
  if (local_790 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_790 + 8);
  }
  FUN_003eb4c0(param_1,&local_798);
  p_Var2 = local_790;
  if ((local_790 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_790 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_480[0] = &PTR_FUN_00517260;
  local_460 = local_480;
  FUN_003e53c8(param_1[0x54] + 0x20,local_480);
  if (local_480 == local_460) {
                    /* catch() { ... } // from try @ 003ea2ec with catch @ 003ea6b0 */
    pcVar8 = (code *)(*local_460)[4];
LAB_003ea6b8:
    (*pcVar8)();
  }
  else if (local_460 != (undefined ***)0x0) {
                    /* catch() { ... } // from try @ 003ea5d8 with catch @ 003ea6a8 */
    pcVar8 = (code *)(*local_460)[5];
                    /* catch() { ... } // from try @ 003ea570 with catch @ 003ea6ac */
    goto LAB_003ea6b8;
  }
  local_7a8 = param_1[0x54];
  local_7a0 = (__shared_weak_count *)param_1[0x55];
  if (local_7a0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_7a0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7a8);
  p_Var2 = local_7a0;
                    /* try { // try from 003ea6ec to 004ea733 has its CatchHandler @ 003ea6ec
                       catch() { ... } // from try @ 003ea6ec with catch @ 003ea6ec
                       catch() { ... } // from try @ 003eac20 with catch @ 003ea6ec
                       catch() { ... } // from try @ 003eac9c with catch @ 003ea6ec */
  if ((local_7a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_4b0[0] = &PTR_FUN_005172f0;
  local_490 = local_4b0;
                    /* try { // try from 003ea734 to 004ea743 has its CatchHandler @ 003eae1c */
  FUN_003e53c8(param_1[0x50] + 0x20,local_4b0);
  if (local_4b0 == local_490) {
    pcVar8 = (code *)(*local_490)[4];
LAB_003ea75c:
    (*pcVar8)();
  }
  else if (local_490 != (undefined ***)0x0) {
                    /* try { // try from 003ea748 to 004ea753 has its CatchHandler @ 003eae04 */
    pcVar8 = (code *)(*local_490)[5];
    goto LAB_003ea75c;
  }
  local_7b8 = param_1[0x50];
  local_7b0 = (__shared_weak_count *)param_1[0x51];
  if (local_7b0 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003ea770 to 004ea777 has its CatchHandler @ 003eadec */
    FUN_00506170(1,local_7b0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7b8);
  p_Var2 = local_7b0;
                    /* try { // try from 003ea790 to 004ea7a3 has its CatchHandler @ 003eadd4 */
  if ((local_7b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003ea7c0 to 004ea7c7 has its CatchHandler @ 003eadbc */
  local_4e0[0] = &PTR_FUN_00517380;
  local_4c0 = local_4e0;
  FUN_003e53c8(param_1[0x5c] + 0x20,local_4e0);
  if (local_4e0 == local_4c0) {
    pcVar8 = (code *)(*local_4c0)[4];
LAB_003ea800:
    (*pcVar8)();
  }
  else {
                    /* try { // try from 003ea7e8 to 004ea7f3 has its CatchHandler @ 003eada4 */
    if (local_4c0 != (undefined ***)0x0) {
      pcVar8 = (code *)(*local_4c0)[5];
      goto LAB_003ea800;
    }
  }
  local_7c8 = param_1[0x5c];
  local_7c0 = (__shared_weak_count *)param_1[0x5d];
                    /* try { // try from 003ea810 to 004ea817 has its CatchHandler @ 003ead8c */
  if (local_7c0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_7c0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7c8);
  p_Var2 = local_7c0;
                    /* try { // try from 003ea830 to 004ea83b has its CatchHandler @ 003ead74 */
  if ((local_7c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_510[0] = &PTR_FUN_00517410;
  local_4f0 = local_510;
  FUN_003e53c8(param_1[0x5e] + 0x20,local_510);
  if (local_510 == local_4f0) {
    pcVar8 = (code *)(*local_4f0)[4];
LAB_003ea8a4:
    (*pcVar8)();
  }
  else if (local_4f0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_4f0)[5];
    goto LAB_003ea8a4;
  }
  local_7d8 = param_1[0x5e];
                    /* try { // try from 003ea8ac to 004ea8bb has its CatchHandler @ 003ead70 */
  local_7d0 = (__shared_weak_count *)param_1[0x5f];
  if (local_7d0 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003ea8c0 to 004ea8cb has its CatchHandler @ 003ead6c */
    FUN_00506170(1,local_7d0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7d8);
  p_Var2 = local_7d0;
  if ((local_7d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7d0 + 8), lVar3 == 0)) {
                    /* try { // try from 003ea8e8 to 004ea8ef has its CatchHandler @ 003ead68 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003ea908 to 004ea91b has its CatchHandler @ 003ead64 */
  local_540[0] = &PTR_FUN_00517490;
  local_520 = local_540;
  FUN_003e53c8(param_1[0x56] + 0x20,local_540);
  if (local_540 == local_520) {
    pcVar8 = (code *)(*local_520)[4];
LAB_003ea948:
    (*pcVar8)();
  }
  else if (local_520 != (undefined ***)0x0) {
                    /* try { // try from 003ea938 to 004ea93f has its CatchHandler @ 003ead60 */
    pcVar8 = (code *)(*local_520)[5];
    goto LAB_003ea948;
  }
  local_7e8 = param_1[0x56];
  local_7e0 = (__shared_weak_count *)param_1[0x57];
  if (local_7e0 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003ea95c to 004ea967 has its CatchHandler @ 003ead5c */
    FUN_00506170(1,local_7e0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7e8);
  p_Var2 = local_7e0;
                    /* try { // try from 003ea984 to 004ea98b has its CatchHandler @ 003ead58 */
  if ((local_7e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003ea9a4 to 004ea9af has its CatchHandler @ 003ead54 */
  local_570[0] = &PTR_FUN_00517520;
  local_550 = local_570;
  FUN_003e53c8(param_1[0x58] + 0x20,local_570);
  if (local_570 == local_550) {
    pcVar8 = (code *)(*local_550)[4];
LAB_003ea9ec:
    (*pcVar8)();
  }
  else if (local_550 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_550)[5];
    goto LAB_003ea9ec;
  }
  local_7f8 = param_1[0x58];
  local_7f0 = (__shared_weak_count *)param_1[0x59];
  if (local_7f0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_7f0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7f8);
  p_Var2 = local_7f0;
                    /* try { // try from 003eaa20 to 004eaa2f has its CatchHandler @ 003ead50 */
  if ((local_7f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_7f0 + 8), lVar3 == 0)) {
                    /* try { // try from 003eaa34 to 004eaa3f has its CatchHandler @ 003ead4c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003eaa5c to 004eaa63 has its CatchHandler @ 003ead48 */
  local_5a0[0] = &PTR_FUN_005175a0;
  local_580 = local_5a0;
  FUN_003e53c8(param_1[0x4a] + 0x20,local_5a0);
  if (local_5a0 == local_580) {
    pcVar8 = (code *)(*local_580)[4];
LAB_003eaa90:
    (*pcVar8)();
  }
  else if (local_580 != (undefined ***)0x0) {
                    /* try { // try from 003eaa7c to 004eaa8f has its CatchHandler @ 003ead44 */
    pcVar8 = (code *)(*local_580)[5];
    goto LAB_003eaa90;
  }
  local_808 = param_1[0x4a];
  local_800 = (__shared_weak_count *)param_1[0x4b];
  if (local_800 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003eaaac to 004eaab3 has its CatchHandler @ 003ead40 */
    FUN_00506170(1,local_800 + 8);
  }
  FUN_003eb4c0(param_1,&local_808);
  p_Var2 = local_800;
                    /* try { // try from 003eaad0 to 004eaadb has its CatchHandler @ 003ead3c */
  if ((local_800 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_800 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003eaaf8 to 004eaaff has its CatchHandler @ 003ead38 */
  local_5d0[0] = &PTR_FUN_00517630;
  local_5b0 = local_5d0;
  FUN_003e53c8(param_1[0x4c] + 0x20,local_5d0);
                    /* try { // try from 003eab18 to 004eab23 has its CatchHandler @ 003ead34 */
  if (local_5d0 == local_5b0) {
    pcVar8 = (code *)(*local_5b0)[4];
LAB_003eab34:
    (*pcVar8)();
  }
  else if (local_5b0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_5b0)[5];
    goto LAB_003eab34;
  }
  local_818 = param_1[0x4c];
  local_810 = (__shared_weak_count *)param_1[0x4d];
  if (local_810 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_810 + 8);
  }
  FUN_003eb4c0(param_1,&local_818);
  p_Var2 = local_810;
  if ((local_810 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_810 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003eab94 to 004eaba3 has its CatchHandler @ 003ead30 */
  local_600[0] = &PTR_FUN_005176c0;
  local_5e0 = local_600;
                    /* try { // try from 003eabb0 to 004eabb7 has its CatchHandler @ 003ead28 */
  FUN_003e53c8(param_1[0x4e] + 0x50,local_600);
  if (local_600 == local_5e0) {
    pcVar8 = (code *)(*local_5e0)[4];
LAB_003eabd8:
    (*pcVar8)();
  }
  else if (local_5e0 != (undefined ***)0x0) {
                    /* try { // try from 003eabc4 to 004eabd7 has its CatchHandler @ 003eae24 */
    pcVar8 = (code *)(*local_5e0)[5];
    goto LAB_003eabd8;
  }
  local_828 = param_1[0x4e];
  local_820 = (__shared_weak_count *)param_1[0x4f];
  if (local_820 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003eabf4 to 004eabfb has its CatchHandler @ 003ead10 */
    FUN_00506170(1,local_820 + 8);
  }
  FUN_003eb4c0(param_1,&local_828);
  p_Var2 = local_820;
                    /* try { // try from 003eac14 to 004eac1f has its CatchHandler @ 003eacf8 */
  if ((local_820 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_820 + 8), lVar3 == 0)) {
                    /* try { // try from 003eac20 to 004eac7f has its CatchHandler @ 003ea6ec */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_630[0] = &PTR_FUN_00517750;
  local_610 = local_630;
  FUN_003e53c8(param_1[0x52] + 0x50,local_630);
  if (local_630 == local_610) {
    pcVar8 = (code *)(*local_610)[4];
LAB_003eac7c:
    (*pcVar8)();
  }
  else if (local_610 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_610)[5];
    goto LAB_003eac7c;
  }
                    /* try { // try from 003eac80 to 004eac8f has its CatchHandler @ 003eacf4 */
  local_838 = param_1[0x52];
  local_830 = (__shared_weak_count *)param_1[0x53];
  if (local_830 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003eac90 to 004eac9b has its CatchHandler @ 003eace0 */
    FUN_00506170(1,local_830 + 8);
  }
                    /* try { // try from 003eac9c to 004eae77 has its CatchHandler @ 003ea6ec */
  FUN_003eb4c0(param_1,&local_838);
  p_Var2 = local_830;
  if ((local_830 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_830 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003eac90 with catch @ 003eace0 */
                    /* catch() { ... } // from try @ 003eac80 with catch @ 003eacf4 */
  uVar4 = FUN_003eb798(param_1,param_2,param_3,param_4,"guardianserver",0);
                    /* catch() { ... } // from try @ 003eac14 with catch @ 003eacf8 */
  if ((uVar4 & 1) != 0) {
    lVar3 = param_1[4];
    plVar5 = (long *)FUN_003e8358();
                    /* catch() { ... } // from try @ 003eabf4 with catch @ 003ead10 */
    uVar6 = (**(code **)(*plVar5 + 0x18))();
                    /* catch() { ... } // from try @ 003eabb0 with catch @ 003ead28 */
    uVar4 = FUN_003eb9d0(param_1 + 0x66,(int)lVar3,uVar6,1);
    if ((uVar4 & 1) != 0) {
                    /* catch() { ... } // from try @ 003eab94 with catch @ 003ead30 */
      lVar3 = param_1[4];
                    /* catch() { ... } // from try @ 003eab18 with catch @ 003ead34 */
                    /* catch() { ... } // from try @ 003eaaf8 with catch @ 003ead38 */
      plVar5 = (long *)FUN_00361954();
                    /* catch() { ... } // from try @ 003eaad0 with catch @ 003ead3c */
                    /* catch() { ... } // from try @ 003eaaac with catch @ 003ead40 */
                    /* catch() { ... } // from try @ 003eaa7c with catch @ 003ead44 */
      uVar6 = (**(code **)(*plVar5 + 0x18))();
                    /* catch() { ... } // from try @ 003eaa5c with catch @ 003ead48 */
                    /* catch() { ... } // from try @ 003eaa34 with catch @ 003ead4c */
                    /* catch() { ... } // from try @ 003eaa20 with catch @ 003ead50 */
                    /* catch() { ... } // from try @ 003ea9a4 with catch @ 003ead54 */
                    /* catch() { ... } // from try @ 003ea984 with catch @ 003ead58 */
      uVar4 = FUN_003ebb70(param_1 + 0x6e,(int)lVar3,uVar6,1);
                    /* catch() { ... } // from try @ 003ea95c with catch @ 003ead5c */
      if ((uVar4 & 1) != 0) {
                    /* catch() { ... } // from try @ 003ea938 with catch @ 003ead60 */
                    /* catch() { ... } // from try @ 003ea908 with catch @ 003ead64 */
        lVar3 = param_1[4];
                    /* catch() { ... } // from try @ 003ea8e8 with catch @ 003ead68 */
                    /* catch() { ... } // from try @ 003ea8c0 with catch @ 003ead6c */
        plVar5 = (long *)FUN_003e84d4();
                    /* catch() { ... } // from try @ 003ea8ac with catch @ 003ead70 */
                    /* catch() { ... } // from try @ 003ea830 with catch @ 003ead74 */
        uVar6 = (**(code **)(*plVar5 + 0x18))();
                    /* catch() { ... } // from try @ 003ea810 with catch @ 003ead8c */
        uVar4 = FUN_003ebd10(param_1 + 0x74,(int)lVar3,uVar6,1);
        if ((uVar4 & 1) != 0) {
          lVar3 = param_1[4];
          plVar5 = (long *)FUN_003e84d4();
                    /* catch() { ... } // from try @ 003ea7e8 with catch @ 003eada4 */
          uVar6 = (**(code **)(*plVar5 + 0x18))();
                    /* catch() { ... } // from try @ 003ea7c0 with catch @ 003eadbc */
          uVar4 = FUN_003ebd10(param_1 + 0x99,(int)lVar3,uVar6,1);
          if ((uVar4 & 1) != 0) {
            lVar3 = param_1[4];
            plVar5 = (long *)FUN_003e85e8();
                    /* catch() { ... } // from try @ 003ea790 with catch @ 003eadd4 */
            uVar6 = (**(code **)(*plVar5 + 0x18))();
                    /* catch() { ... } // from try @ 003ea770 with catch @ 003eadec */
            uVar4 = FUN_003ebeb0(param_1 + 0xbe,(int)lVar3,uVar6,1);
            if ((uVar4 & 1) != 0) {
              lVar3 = param_1[4];
              plVar5 = (long *)FUN_00361954();
                    /* catch() { ... } // from try @ 003ea748 with catch @ 003eae04 */
              uVar6 = (**(code **)(*plVar5 + 0x18))();
                    /* catch() { ... } // from try @ 003ea734 with catch @ 003eae1c */
              uVar4 = FUN_003ebb70(param_1 + 0xc4,(int)lVar3,uVar6,1);
                    /* catch() { ... } // from try @ 003eabc4 with catch @ 003eae24 */
              if ((uVar4 & 1) != 0) {
                lVar3 = param_1[4];
                plVar5 = (long *)FUN_003e6be4();
                uVar6 = (**(code **)(*plVar5 + 0x18))();
                uVar4 = FUN_003ec050(param_1 + 0xca,(int)lVar3,uVar6,1);
                if ((uVar4 & 1) != 0) {
                  lVar3 = param_1[4];
                  plVar5 = (long *)FUN_00361954();
                  uVar6 = (**(code **)(*plVar5 + 0x18))();
                  uVar4 = FUN_003ebb70(param_1 + 0xd1,(int)lVar3,uVar6,1);
                  if ((uVar4 & 1) != 0) {
                    lVar3 = param_1[4];
                    plVar5 = (long *)FUN_003e8764();
                    uVar6 = (**(code **)(*plVar5 + 0x18))();
                    uVar4 = FUN_003ec1f0(param_1 + 0xd7,(int)lVar3,uVar6,1);
                    if ((uVar4 & 1) != 0) {
                      lVar3 = param_1[4];
                      plVar5 = (long *)FUN_003e7304();
                      uVar6 = (**(code **)(*plVar5 + 0x18))();
                      uVar4 = FUN_003ec390(param_1 + 0xe5,(int)lVar3,uVar6,1);
                      if ((uVar4 & 1) != 0) {
                        lVar3 = param_1[4];
                        plVar5 = (long *)FUN_00362520();
                        uVar6 = (**(code **)(*plVar5 + 0x18))();
                        uVar4 = FUN_003ec530(param_1 + 0xf0,(int)lVar3,uVar6,1);
                        if ((uVar4 & 1) != 0) {
                          lVar3 = param_1[4];
                          plVar5 = (long *)FUN_003e6be4();
                          uVar6 = (**(code **)(*plVar5 + 0x18))();
                          uVar4 = FUN_003ec050(param_1 + 0xf6,(int)lVar3,uVar6,1);
                          if ((uVar4 & 1) != 0) {
                            lVar3 = param_1[4];
                            plVar5 = (long *)FUN_003627dc();
                            uVar6 = (**(code **)(*plVar5 + 0x18))();
                            uVar4 = FUN_003ec6d0(param_1 + 0xfd,(int)lVar3,uVar6,1);
                            if ((uVar4 & 1) != 0) {
                              lVar3 = param_1[4];
                              plVar5 = (long *)FUN_003e7840();
                              uVar6 = (**(code **)(*plVar5 + 0x18))();
                              uVar4 = FUN_003ec870(param_1 + 0x103,(int)lVar3,uVar6,1);
                              if ((uVar4 & 1) != 0) {
                                lVar3 = param_1[4];
                                plVar5 = (long *)FUN_00362cd4();
                                uVar6 = (**(code **)(*plVar5 + 0x18))();
                                uVar4 = FUN_003eca10(param_1 + 0x114,(int)lVar3,uVar6,1);
                                if ((uVar4 & 1) != 0) {
                                  lVar3 = param_1[4];
                                  plVar5 = (long *)FUN_003e92d4();
                                  uVar6 = (**(code **)(*plVar5 + 0x18))();
                                  uVar4 = FUN_003ecbb0(param_1 + 0x11a,(int)lVar3,uVar6,1);
                                  if ((uVar4 & 1) != 0) {
                                    lVar3 = param_1[4];
                                    plVar5 = (long *)FUN_003e92d4();
                                    uVar6 = (**(code **)(*plVar5 + 0x18))();
                                    uVar4 = FUN_003ecbb0(param_1 + 0x140,(int)lVar3,uVar6,1);
                                    if ((uVar4 & 1) != 0) {
                                      lVar3 = param_1[4];
                                      plVar5 = (long *)FUN_003e92d4();
                                      uVar6 = (**(code **)(*plVar5 + 0x18))();
                                      uVar4 = FUN_003ecbb0(param_1 + 0x166,(int)lVar3,uVar6,1);
                                      if ((uVar4 & 1) != 0) {
                                        lVar3 = param_1[4];
                                        plVar5 = (long *)FUN_00362cd4();
                                        uVar6 = (**(code **)(*plVar5 + 0x18))();
                                        uVar4 = FUN_003eca10(param_1 + 0x18c,(int)lVar3,uVar6,1);
                                        if ((uVar4 & 1) != 0) {
                                          lVar3 = param_1[4];
                                          plVar5 = (long *)FUN_00362cd4();
                                          uVar6 = (**(code **)(*plVar5 + 0x18))();
                                          uVar4 = FUN_003eca10(param_1 + 0x192,(int)lVar3,uVar6,1);
                                          if ((uVar4 & 1) != 0) {
                                            lVar3 = param_1[4];
                                            plVar5 = (long *)FUN_003e8f40();
                                            uVar6 = (**(code **)(*plVar5 + 0x18))();
                                            uVar4 = FUN_003ecd50(param_1 + 0x198,(int)lVar3,uVar6,1)
                                            ;
                                            if ((uVar4 & 1) != 0) {
                                              lVar3 = param_1[4];
                                              plVar5 = (long *)FUN_003e9054();
                                              uVar6 = (**(code **)(*plVar5 + 0x18))();
                                              uVar4 = FUN_003ecef0(param_1 + 0x29d,(int)lVar3,uVar6,
                                                                   1);
                                              if ((uVar4 & 1) != 0) {
                                                uVar4 = FUN_003ed090(param_1 + 0x2a4,(int)param_1[4]
                                                                     ,0x2a50,1);
                                                if ((uVar4 & 1) != 0) {
                                                  lVar3 = param_1[4];
                                                  plVar5 = (long *)FUN_00361954();
                                                  uVar6 = (**(code **)(*plVar5 + 0x18))();
                                                  uVar4 = FUN_003ebb70(param_1 + 0x2be,(int)lVar3,
                                                                       uVar6,1);
                                                  if ((uVar4 & 1) != 0) {
                                                    lVar3 = param_1[4];
                                                    plVar5 = (long *)FUN_003627dc();
                                                    uVar6 = (**(code **)(*plVar5 + 0x18))();
                                                    uVar4 = FUN_003ec6d0(param_1 + 0x2c4,(int)lVar3,
                                                                         uVar6,1);
                                                    if ((uVar4 & 1) != 0) {
                                                      ipc_FinalizeServerState((int)param_1[4]);
                                                      uVar6 = 1;
                                                      goto LAB_003eb1fc;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  uVar6 = 0;
LAB_003eb1fc:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

