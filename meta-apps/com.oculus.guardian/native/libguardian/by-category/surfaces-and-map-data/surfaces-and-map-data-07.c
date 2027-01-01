// surfaces-and-map-data part 7 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003c5328  TransformTree::DeleteNode  [checklist]
//   003c5714  TransformTree::CreateRoot  [checklist]
//   00434de4  arvr::logging::detail::LogFormatter<gssdk::GuardianSurfaceType>::fmtAndLog<gssdk::GuardianSurfaceType>  [symbol]
//   00492124  ipc_GetSurfaceAsClient  [symbol]
//   004921a8  ipc_GetSurfaceAsServer  [symbol]
//   00491ff4  ipc_SetSurfaceAsClient  [symbol]
//   00492088  ipc_SetSurfaceAsServer  [symbol]
//   003f6a98  reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>  [symbol]
//   003f6bb4  reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::~RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>  [symbol]
//   003f6c68  reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::~RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>  [symbol]
//   003f60c4  reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::RPCHandler<gssdk::SurfaceCreationParms,bool>  [symbol]
//   003f61e0  reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::~RPCHandler<gssdk::SurfaceCreationParms,bool>  [symbol]
//   003f6294  reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::~RPCHandler<gssdk::SurfaceCreationParms,bool>  [symbol]
//   003f5644  reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::RPCHandler<int,gssdk::GuardianSurfaceData>  [symbol]
//   003f5760  reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::~RPCHandler<int,gssdk::GuardianSurfaceData>  [symbol]
//   003f5814  reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::~RPCHandler<int,gssdk::GuardianSurfaceData>  [symbol]
//   0032ad08  FUN_0032ad08  [none]
//   0032aeec  OVR::Guardian::GuardianMapDataMgr::vfunction8  [class]
//   0032b018  OVR::Guardian::GuardianMapDataMgr::vfunction10  [class]
//   0032b47c  OVR::Guardian::GuardianMapDataMgr::vfunction9  [class]
//   0032b750  FUN_0032b750  [none]
//   0032b81c  OVR::Guardian::GuardianMapDataMgr::vfunction12  [class]
//   0032ba44  OVR::Guardian::GuardianMapDataMgr::vfunction13  [class]
//   0032bb74  OVR::Guardian::GuardianMapDataMgr::vfunction14  [class]
//   0032c648  OVR::Guardian::GuardianMapDataMgr::vfunction16  [class]
//   0032cf30  OVR::Guardian::GuardianMapDataMgr::vfunction17  [class]
//   0032f3f8  OVR::Guardian::GuardianMapDataMgr::vfunction18  [class]
//   0032f514  FUN_0032f514  [none]
//   0032f750  OVR::Guardian::GuardianMapDataMgr::vfunction19  [class]
//   0032fa08  FUN_0032fa08  [none]
//   0032fa94  OVR::Guardian::GuardianMapDataMgr::vfunction21  [class]
//   00330e7c  OVR::Guardian::GuardianMapDataMgr::vfunction25  [class]
//   00330eb0  OVR::Guardian::GuardianMapDataMgr::vfunction26  [class]
//   00330eec  OVR::Guardian::GuardianMapDataMgr::vfunction27  [class]
//   00331078  OVR::Guardian::GuardianMapDataMgr::vfunction28  [class]
//   00331150  OVR::Guardian::GuardianMapDataMgr::vfunction29  [class]
//   003311c4  OVR::Guardian::GuardianMapDataMgr::vfunction30  [class]
//   00331250  OVR::Guardian::GuardianMapDataMgr::vfunction31  [class]
//   0033130c  OVR::Guardian::GuardianMapDataMgr::vfunction32  [class]
//   0033198c  OVR::Guardian::GuardianMapDataMgr::vfunction24  [class]
//   00331aa8  FUN_00331aa8  [none]
//   00331be0  OVR::Guardian::GuardianMapDataMgr::vfunction39  [class]
//   00331d04  FUN_00331d04  [none]
//   00332714  OVR::Guardian::GuardianMapDataMgr::vfunction41  [class]
//   0033271c  OVR::Guardian::GuardianMapDataMgr::vfunction43  [class]
//   00332738  OVR::Guardian::GuardianMapDataMgr::vfunction44  [class]
//   00332748  OVR::Guardian::GuardianMapDataMgr::vfunction45  [class]
//   003328d4  OVR::Guardian::GuardianMapDataMgr::vfunction47  [class]
//   003329b4  OVR::Guardian::GuardianMapDataMgr::vfunction48  [class]
//   00332a94  OVR::Guardian::GuardianMapDataMgr::vfunction50  [class]
//   00332b84  OVR::Guardian::GuardianMapDataMgr::vfunction51  [class]
//   00332bf4  OVR::Guardian::GuardianMapDataMgr::vfunction52  [class]
//   00332c28  OVR::Guardian::GuardianMapDataMgr::vfunction53  [class]
//   00332c64  OVR::Guardian::GuardianMapDataMgr::vfunction56  [class]
//   00332ca0  OVR::Guardian::GuardianMapDataMgr::vfunction54  [class]
//   00332d40  OVR::Guardian::GuardianMapDataMgr::vfunction55  [class]
//   00332d7c  OVR::Guardian::GuardianMapDataMgr::vfunction57  [class]
//   00332dd4  OVR::Guardian::GuardianMapDataMgr::vfunction58  [class]
//   00332e08  OVR::Guardian::GuardianMapDataMgr::vfunction59  [class]
//   00332e18  OVR::Guardian::GuardianMapDataMgr::vfunction60  [class]
//   00332e28  OVR::Guardian::GuardianMapDataMgr::vfunction61  [class]
//   00332e3c  OVR::Guardian::GuardianMapDataMgr::vfunction62  [class]
//   00332e4c  OVR::Guardian::GuardianMapDataMgr::vfunction63  [class]
//   00332e60  OVR::Guardian::GuardianMapDataMgr::vfunction70  [class]
//   00332f1c  OVR::Guardian::GuardianMapDataMgr::vfunction64  [class]
//   00332f2c  OVR::Guardian::GuardianMapDataMgr::vfunction65  [class]
//   00332f40  OVR::Guardian::GuardianMapDataMgr::vfunction66  [class]
//   00332f50  OVR::Guardian::GuardianMapDataMgr::vfunction42  [class]
//   00332f60  OVR::Guardian::GuardianMapDataMgr::vfunction35  [class]
//   00332f68  OVR::Guardian::GuardianMapDataMgr::vfunction36  [class]
//   00332f70  OVR::Guardian::GuardianMapDataMgr::vfunction49  [class]
//   00335a64  OVR::Guardian::GuardianMapMgr::vfunction14  [class]
//   00335abc  OVR::Guardian::GuardianMapMgr::vfunction15  [class]
//   00335b14  OVR::Guardian::GuardianMapMgr::vfunction16  [class]
//   00335b6c  OVR::Guardian::GuardianMapMgr::vfunction17  [class]
//   00335bc4  OVR::Guardian::GuardianMapMgr::vfunction18  [class]
//   00335c1c  OVR::Guardian::GuardianMapMgr::vfunction19  [class]
//   00335c74  OVR::Guardian::GuardianMapMgr::vfunction20  [class]
//   00335eb0  OVR::Guardian::GuardianMapMgr::vfunction21  [class]
//   00335f2c  OVR::Guardian::GuardianMapMgr::vfunction28  [class]
//   00336140  OVR::Guardian::GuardianMapMgr::vfunction22  [class]
//   003361bc  OVR::Guardian::GuardianMapMgr::vfunction23  [class]
//   003363f4  OVR::Guardian::GuardianMapMgr::vfunction27  [class]
//   003365d8  OVR::Guardian::GuardianMapMgr::vfunction24  [class]
//   00336654  OVR::Guardian::GuardianMapMgr::vfunction25  [class]
//   003366d0  OVR::Guardian::GuardianMapMgr::vfunction26  [class]
//   00338728  OVR::Guardian::GuardianMrFurnitureMgr::vfunction32  [class]
//   00338750  OVR::Guardian::GuardianMrFurnitureMgr::vfunction38  [class]
//   00338780  OVR::Guardian::GuardianMrFurnitureMgr::vfunction39  [class]
//   00338788  OVR::Guardian::GuardianMrFurnitureMgr::vfunction36  [class]
//   00338798  OVR::Guardian::GuardianMrFurnitureMgr::vfunction37  [class]
//   00338bb8  OVR::Guardian::GuardianMrFurnitureMgr::vfunction18  [class]
//   00338bec  OVR::Guardian::GuardianMrFurnitureMgr::vfunction19  [class]
//   00338cac  OVR::Guardian::GuardianMrFurnitureMgr::vfunction34  [class]
//   00338cb4  OVR::Guardian::GuardianMrFurnitureMgr::vfunction35  [class]
//   00338d04  OVR::Guardian::GuardianMrFurnitureMgr::vfunction33  [class]
//   00338d14  OVR::Guardian::GuardianMrFurnitureMgr::vfunction40  [class]
//   00338d28  OVR::Guardian::GuardianMrFurnitureMgr::vfunction11  [class]
//   00338d48  OVR::Guardian::GuardianMrFurnitureMgr::vfunction12  [class]
//   00338d58  OVR::Guardian::GuardianMrFurnitureMgr::vfunction14  [class]
//   003396bc  OVR::Guardian::GuardianMrFurnitureMgr::vfunction21  [class]
//   00339828  FUN_00339828  [none]
//   0033a410  OVR::Guardian::GuardianMrFurnitureMgr::vfunction7  [class]
//   0033a4d0  OVR::Guardian::GuardianMrFurnitureMgr::vfunction9  [class]
//   0034c26c  FUN_0034c26c  [none]
//   0036933c  OVR::Guardian::GuardianSceneVisualizer::vfunction5  [class]
//   00369368  OVR::Guardian::GuardianSceneVisualizer::vfunction6  [class]

// ==== 003c5328  OVR::Guardian::GuardianTransformHierarchy::vfunction12  size=756

void __thiscall
OVR::Guardian::GuardianTransformHierarchy::vfunction12
          (GuardianTransformHierarchy *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 *param_10,ulong *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined1 *puVar5;
  __shared_weak_count *this_00;
  long *plVar6;
  undefined8 uVar7;
  __shared_weak_count *p_Var8;
  undefined1 auVar9 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffff30;
  ulong in_stack_ffffffffffffff38;
  ulong uVar10;
  __shared_weak_count *in_stack_ffffffffffffff40;
  __shared_weak_count *p_Var11;
  undefined8 *in_stack_ffffffffffffff48;
  ulong *in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 uVar12;
  byte local_80 [16];
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar6 = *(long **)param_1._0_8_;
  if (plVar6 == (long *)0x0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                 "Cannot delete invalid transform node.",param_2,param_3,param_4,param_5,param_6);
  }
  else {
    puVar5 = (undefined1 *)param_1._8_8_;
    if (*(long *)param_1._8_8_ == 0) {
      auVar9 = (**(code **)(*plVar6 + 0x70))(local_80,plVar6);
                    /* try { // try from 003c5384 to 003c5393 has its CatchHandler @ 003c561c */
      src_GuardianTransform__003c505c
                ((undefined8 *)&stack0xffffffffffffff38,auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,
                 in_d7,(long)this,local_80);
      uVar10 = 0;
      p_Var11 = (__shared_weak_count *)0x0;
      p_Var8 = *(__shared_weak_count **)(param_1._8_8_ + 8);
      *(ulong *)param_1._8_8_ = in_stack_ffffffffffffff38;
      *(__shared_weak_count **)(param_1._8_8_ + 8) = in_stack_ffffffffffffff40;
      in_stack_ffffffffffffff38 = uVar10;
      if ((p_Var8 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(p_Var8 + 1)), in_stack_ffffffffffffff38 = uVar10,
         lVar3 == 0)) {
        (*p_Var8->vftablePtr->__cxa_pure_virtual)
                  (p_Var8,extraout_x1,puVar5,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
        in_stack_ffffffffffffff38 = uVar10;
      }
      in_stack_ffffffffffffff40 = p_Var11;
      if ((p_Var11 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(p_Var11 + 1)), lVar3 == 0)) {
        (*p_Var11->vftablePtr->__cxa_pure_virtual)
                  (p_Var11,extraout_x1_00,puVar5,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
      }
      if ((local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      if (*(long *)param_1._8_8_ == 0) goto LAB_003c55e8;
      plVar6 = *(long **)param_1._0_8_;
    }
    puVar4 = (undefined8 *)(**(code **)(*plVar6 + 0x50))(plVar6);
    puVar1 = (undefined8 *)puVar4[1];
    for (puVar4 = (undefined8 *)*puVar4; puVar4 != puVar1; puVar4 = puVar4 + 2) {
      uVar12 = *puVar4;
      p_Var8 = (__shared_weak_count *)puVar4[1];
      if (p_Var8 == (__shared_weak_count *)0x0) {
        p_Var11 = (__shared_weak_count *)0x0;
      }
      else {
        FUN_00506170(1,(long *)(p_Var8 + 1));
        p_Var11 = p_Var8;
        FUN_00506170(1,(long *)(p_Var8 + 1));
      }
      uVar7 = *(undefined8 *)param_1._0_8_;
      this_00 = *(__shared_weak_count **)(param_1._0_8_ + 8);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_00 + 1));
      }
                    /* try { // try from 003c548c to 003c549b has its CatchHandler @ 003c567c */
      auVar9._0_8_ = &stack0xffffffffffffff70;
      puVar5 = &stack0xffffffffffffff60;
      auVar9._8_8_ = puVar5;
      (*this->vftablePtr->vfunction12)
                (this,auVar9,param_2,param_3,param_4,param_5,param_6,in_stack_ffffffffffffff30,
                 in_stack_ffffffffffffff38,(long *)in_stack_ffffffffffffff40,
                 in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,uVar7
                 ,this_00,uVar12,p_Var11);
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar3 == 0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1_01,puVar5,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      if ((p_Var11 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(p_Var11 + 1)), lVar3 == 0)) {
        (*p_Var11->vftablePtr->__cxa_pure_virtual)
                  (p_Var11,extraout_x1_02,puVar5,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
      }
      if ((p_Var8 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(p_Var8 + 1)), lVar3 == 0)) {
        (*p_Var8->vftablePtr->__cxa_pure_virtual)
                  (p_Var8,extraout_x1_03,puVar5,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
      }
    }
    plVar6 = *(long **)param_1._8_8_;
    p_Var8 = *(__shared_weak_count **)(param_1._0_8_ + 8);
    if (p_Var8 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var8 + 1));
    }
                    /* try { // try from 003c5560 to 003c556b has its CatchHandler @ 003c5648 */
    (**(code **)(*plVar6 + 0x78))(plVar6,&stack0xffffffffffffff50);
    if ((p_Var8 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Var8 + 1)), lVar3 == 0)) {
      (*p_Var8->vftablePtr->__cxa_pure_virtual)
                (p_Var8,extraout_x1_04,puVar5,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
    }
    (**(code **)(**(long **)param_1._0_8_ + 0x70))(&stack0xffffffffffffff38);
                    /* try { // try from 003c55b4 to 003c55bb has its CatchHandler @ 003c5630 */
    FUN_003c65c0((undefined8 *)&(this->data).field_0x20,&stack0xffffffffffffff38);
    if ((in_stack_ffffffffffffff38 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff48);
    }
  }
LAB_003c55e8:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c5714  OVR::Guardian::GuardianTransformHierarchy::vfunction3  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianTransformHierarchy::vfunction3
          (GuardianTransformHierarchy *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,long *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar12;
  undefined1 *puVar13;
  undefined1 **ppuVar14;
  operator_delete *poVar15;
  __shared_weak_count *this_00;
  __shared_weak_count *p_Var16;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_c0 [2];
  void *local_b0;
  undefined4 local_a8;
  undefined1 *local_98;
  __shared_weak_count *local_90;
  undefined1 auStack_88 [8];
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianTransformHierarchy::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianTransformHierarchy*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianTransformHierarchy::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianTransformHierarchy*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  GuardianTransformHierarchy *local_68;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianTransformHierarchy::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianTransformHierarchy*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianTransformHierarchy::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianTransformHierarchy*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **local_60;
  long local_48;
  undefined8 uVar17;
  undefined8 uVar18;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar8 = (**(code **)(*(long *)param_1._0_8_ + 0x28))(param_1._0_8_,param_1._0_8_,param_1._8_8_);
  *(undefined8 *)&(this->data).field_0x10 = uVar8;
  uVar8 = (**(code **)(*(long *)param_1._0_8_ + 0x78))(param_1._0_8_);
  local_c0[1] = _UNK_0020f568;
  local_c0[0] = _DAT_0020f560;
  auVar3._8_8_ = _UNK_0020f568;
  auVar3._0_8_ = _DAT_0020f560;
  *(undefined8 *)&(this->data).field_0x18 = uVar8;
  ppuVar12 = &PTR_DAT_00512700;
  puVar13 = &DAT_00232a58;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  FUN_003c66d0((long *)&local_98,auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_88,
               (undefined1 (*) [16])local_c0,&PTR_DAT_00512700,"",param_3,param_4,param_5,param_6);
  p_Var16 = local_90;
  puVar7 = local_98;
  local_98 = (undefined1 *)0x0;
  local_90 = (__shared_weak_count *)0x0;
  this_00 = *(__shared_weak_count **)&(this->data).field_0x8;
  *(undefined1 **)&this->data = puVar7;
  *(__shared_weak_count **)&(this->data).field_0x8 = p_Var16;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar9 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,ppuVar12,puVar13,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  p_Var16 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_90 + 1)), lVar9 == 0)) {
    (*p_Var16->vftablePtr->__cxa_pure_virtual)
              (p_Var16,extraout_x1_00,ppuVar12,puVar13,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
  }
  auVar3 = (**(code **)(**(long **)&this->data + 0x70))(local_c0);
                    /* try { // try from 003c5828 to 003c583f has its CatchHandler @ 003c5990 */
  ppuVar12 = (undefined **)&DAT_0024b333;
  ppuVar14 = &local_98;
  puVar13 = auStack_88;
  local_98 = (undefined1 *)local_c0;
  plVar10 = FUN_003c6094(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (long *)&(this->data).field_0x20,(byte *)local_c0,&DAT_0024b333,ppuVar14,
                         puVar13,param_4,param_5,param_6);
  lVar9 = *(long *)&this->data;
  lVar1 = *(long *)&(this->data).field_0x8;
  plVar11 = plVar10;
  uVar8 = extraout_x1_01;
  uVar17 = extraout_d0;
  uVar18 = extraout_var;
  if (lVar1 != 0) {
    plVar11 = (long *)FUN_00506170(1,(long *)(lVar1 + 8));
    uVar8 = extraout_x1_02;
    uVar17 = extraout_d0_00;
    uVar18 = extraout_var_00;
  }
  p_Var16 = (__shared_weak_count *)plVar10[8];
  plVar10[7] = lVar9;
  plVar10[8] = lVar1;
  if ((p_Var16 != (__shared_weak_count *)0x0) &&
     (plVar11 = (long *)FUN_005061a0(-1,(long *)(p_Var16 + 1)), uVar8 = extraout_x1_03,
     uVar17 = extraout_d0_01, uVar18 = extraout_var_01, plVar11 == (long *)0x0)) {
    (*p_Var16->vftablePtr->__cxa_pure_virtual)
              (p_Var16,extraout_x1_03,ppuVar12,ppuVar14,puVar13,param_4,param_5,param_6);
    plVar11 = (long *)std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
    uVar8 = extraout_x1_04;
    uVar17 = extraout_d0_02;
    uVar18 = extraout_var_02;
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
    plVar11 = extraout_x0;
    uVar8 = extraout_x1_05;
    uVar17 = extraout_d0_03;
    uVar18 = extraout_var_03;
  }
  auVar4._8_8_ = uVar18;
  auVar4._0_8_ = uVar17;
  plVar11 = FUN_002ebfe4(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar11,uVar8,ppuVar12,
                         ppuVar14,puVar13,param_4,param_5,param_6);
  auVar5._8_8_ = extraout_var_04;
  auVar5._0_8_ = extraout_d0_04;
  FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_c0,
               "GuardianTransformHierarchy",ppuVar12,ppuVar14,puVar13,param_4,param_5,param_6);
  auVar6._8_8_ = _UNK_0020f5a8;
  auVar6._0_8_ = _DAT_0020f5a0;
  local_80 = &std::__ndk1::__function::
              __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianTransformHierarchy::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianTransformHierarchy*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianTransformHierarchy::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianTransformHierarchy*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>
              ::vftable;
  uStack_70 = _UNK_0020f5a8;
  local_78 = _DAT_0020f5a0;
                    /* try { // try from 003c58d4 to 003c58e3 has its CatchHandler @ 003c5948 */
  local_68 = this;
  local_60 = &local_80;
  FUN_002fdfcc(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar11,(byte *)local_c0,
               (long *)&local_80,ppuVar14,puVar13,param_4,param_5,param_6);
  if (&local_80 == local_60) {
    poVar15 = (operator_delete *)(*local_60)[1].~ForceShowOnForTime;
  }
  else {
    if (local_60 ==
        (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianTransformHierarchy::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianTransformHierarchy*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianTransformHierarchy::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianTransformHierarchy*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
         **)0x0) goto LAB_003c590c;
    poVar15 = (*local_60)[1].operator_delete;
  }
  (*poVar15)(local_60);
LAB_003c590c:
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00434de4  arvr::logging::detail::LogFormatter<gssdk::GuardianSurfaceType>::fmtAndLog<gssdk::GuardianSurfaceType>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void 
   arvr::logging::detail::LogFormatter<gssdk::GuardianSurfaceType>::fmtAndLog<gssdk::GuardianSurfaceType>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, gssdk::GuardianSurfaceType>,
   gssdk::GuardianSurfaceType) */

void __thiscall
arvr::logging::detail::LogFormatter<gssdk::GuardianSurfaceType>::
fmtAndLog<gssdk::GuardianSurfaceType>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogFormatter<gssdk::GuardianSurfaceType> *this,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined4 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined4 local_13c;
  undefined *local_138 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined **local_118;
  undefined *local_110;
  undefined1 *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  undefined4 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = &local_13c;
  puStack_68 = PTR_FUN_005231b0;
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_118 = &local_110;
  local_110 = PTR_vtable_00523080 + 0x10;
  local_138[0] = PTR_vtable_00523090 + 0x10;
  uStack_f8 = _UNK_0020f2b8;
  local_100 = _DAT_0020f2b0;
  local_128 = 0;
  uStack_120 = 0;
                    /* try { // try from 00434e6c to 00434e97 has its CatchHandler @ 00434ee0 */
  local_13c = param_13;
  local_108 = auStack_f0;
  FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])local_138,param_11,param_12,(long ****)0xf,
               (undefined1 (*) [16])&local_70,0,param_15,param_16);
  log(param_10,*(undefined8 *)this,*(ulong *)(this + 8),local_108,local_100);
  local_110 = puVar3 + 0x10;
  if (local_108 != auStack_f0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00492124  ipc_GetSurfaceAsClient  size=108

void ipc_GetSurfaceAsClient
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492174 to 0049217f has its CatchHandler @ 00492190 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531e0)(param_1,param_2 & 0xffffffff);
  return;
}


// ==== 004921a8  ipc_GetSurfaceAsServer  size=124

void ipc_GetSurfaceAsServer
               (undefined4 param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492208 to 00492213 has its CatchHandler @ 00492224 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004921f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531e8)(param_1,param_2 & 0xffffffff,uVar2);
  return;
}


// ==== 00491ff4  ipc_SetSurfaceAsClient  size=124

void ipc_SetSurfaceAsClient
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492054 to 0049205f has its CatchHandler @ 00492070 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531d0)(param_1,param_2 & 0xffffffff,param_3);
  return;
}


// ==== 00492088  ipc_SetSurfaceAsServer  size=132

void ipc_SetSurfaceAsServer
               (undefined4 param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004920f0 to 004920fb has its CatchHandler @ 0049210c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,uVar2,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004920dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531d8)(param_1,param_2 & 0xffffffff,uVar3,param_4);
  return;
}


// ==== 003f6a98  reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>  size=136

void __thiscall
reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::
RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>
          (RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9,
          char *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f6b60(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f6bb4  reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::~RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>  size=180

void __thiscall
reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::
~RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>
          (RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f6bf8:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f6bf8;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f6c28;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f6c28:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f6c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f6c68  reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::~RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>  size=176

void __thiscall
reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>::
~RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>
          (RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f6cac:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f6cac;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f6cd8:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f6cd8;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f6d08;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f6d08:
  operator_delete(this);
  return;
}


// ==== 003f60c4  reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::RPCHandler<gssdk::SurfaceCreationParms,bool>  size=136

void __thiscall
reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::RPCHandler<gssdk::SurfaceCreationParms,bool>
          (RPCHandler<gssdk::SurfaceCreationParms,bool> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9,
          char *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f618c(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::SurfaceCreationParms,bool>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f61e0  reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::~RPCHandler<gssdk::SurfaceCreationParms,bool>  size=180

void __thiscall
reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::~RPCHandler<gssdk::SurfaceCreationParms,bool>
          (RPCHandler<gssdk::SurfaceCreationParms,bool> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f6224:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f6224;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f6254;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f6254:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f6284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f6294  reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::~RPCHandler<gssdk::SurfaceCreationParms,bool>  size=176

void __thiscall
reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::~RPCHandler<gssdk::SurfaceCreationParms,bool>
          (RPCHandler<gssdk::SurfaceCreationParms,bool> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f62d8:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f62d8;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f6304:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f6304;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f6334;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f6334:
  operator_delete(this);
  return;
}


// ==== 003f5644  reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::RPCHandler<int,gssdk::GuardianSurfaceData>  size=136

void __thiscall
reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::RPCHandler<int,gssdk::GuardianSurfaceData>
          (RPCHandler<int,gssdk::GuardianSurfaceData> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9,
          char *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f570c(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr = (RPCHandler<int,gssdk::GuardianSurfaceData>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f5760  reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::~RPCHandler<int,gssdk::GuardianSurfaceData>  size=180

void __thiscall
reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::~RPCHandler<int,gssdk::GuardianSurfaceData>
          (RPCHandler<int,gssdk::GuardianSurfaceData> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f57a4:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f57a4;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f57d4;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f57d4:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f5804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f5814  reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::~RPCHandler<int,gssdk::GuardianSurfaceData>  size=176

void __thiscall
reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::~RPCHandler<int,gssdk::GuardianSurfaceData>
          (RPCHandler<int,gssdk::GuardianSurfaceData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f5858:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f5858;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f5884:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f5884;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f58b4;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f58b4:
  operator_delete(this);
  return;
}


// ==== 0032ad08  FUN_0032ad08  size=484

void FUN_0032ad08(float param_1,float param_2,undefined1 param_3 [16],undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 float *param_9,long *param_10,undefined8 *param_11,long *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  double dVar4;
  undefined8 *puVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  double local_98;
  double dStack_90;
  undefined8 local_88;
  float local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (param_10 != (long *)0x0) {
    param_10[1] = *param_10;
  }
  if (param_12 != (long *)0x0) {
    param_12[1] = *param_12;
  }
  dVar4 = DAT_0020f9e0;
  fVar10 = SUB84(DAT_0020f900,0);
  uVar13 = (undefined4)((ulong)DAT_0020f900 >> 0x20);
  iVar7 = (int)((SQRT((double)(param_1 + param_1 * param_2 * param_2) * 0.5) * DAT_0020f9e0) /
               DAT_0020f900);
  if (0 < iVar7) {
    iVar8 = 0;
    puVar5 = param_11;
    plVar6 = param_12;
    do {
      sincos((double)((float)iVar8 / (float)iVar7) * dVar4,&dStack_90,&local_98);
      fVar11 = (float)dStack_90;
      fVar14 = -(float)local_98 * param_1;
      if (param_10 != (long *)0x0) {
        if (param_9 == (float *)0x0) {
          fVar9 = 0.0;
          fVar12 = 0.0;
        }
        else {
          fVar9 = *param_9;
          fVar12 = param_9[1];
        }
        fVar12 = fVar11 * param_2 + fVar12;
        local_88 = CONCAT44(fVar12,fVar14 + fVar9);
        puVar1 = (undefined8 *)param_10[1];
        if (puVar1 < (undefined8 *)param_10[2]) {
          *puVar1 = local_88;
          param_10[1] = (long)(puVar1 + 1);
        }
        else {
          FUN_002d936c(ZEXT416((uint)(fVar14 + fVar9)),(ulong)(uint)fVar12,CONCAT44(uVar13,fVar10),
                       (ulong)(uint)fVar14,param_5,param_6,param_7,param_8,param_10,&local_88,puVar5
                       ,plVar6,param_13,param_14,param_15,param_16);
        }
      }
      if (param_12 != (long *)0x0) {
        if (param_11 == (undefined8 *)0x0) {
          fVar10 = 0.0;
          fVar9 = 0.0;
          local_80 = 0.0;
        }
        else {
          fVar10 = (float)*param_11;
          fVar9 = (float)((ulong)*param_11 >> 0x20);
          local_80 = *(float *)(param_11 + 1);
        }
        uVar13 = 0;
        local_80 = fVar11 * param_2 + local_80;
        local_88 = CONCAT44(fVar9 + 0.0,fVar14 + fVar10);
        puVar1 = (undefined8 *)param_12[1];
        if (puVar1 < (undefined8 *)param_12[2]) {
          *(float *)(puVar1 + 1) = local_80;
          *puVar1 = local_88;
          param_12[1] = (long)puVar1 + 0xc;
          fVar10 = fVar14;
        }
        else {
          auVar3._4_4_ = fVar9 + 0.0;
          auVar3._0_4_ = fVar14 + fVar10;
          auVar3._8_8_ = 0;
          FUN_002d9200(auVar3,(ulong)(uint)local_80,(ulong)(uint)fVar14,(ulong)(uint)fVar14,param_5,
                       param_6,param_7,param_8,param_12,&local_88,puVar5,plVar6,param_13,param_14,
                       param_15,param_16);
          fVar10 = fVar14;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar7 != iVar8);
  }
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0032aeec  OVR::Guardian::GuardianMapDataMgr::vfunction8  size=240

bool __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction8(GuardianMapDataMgr *this)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long in_x1;
  long extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar4;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  __shared_weak_count *local_40;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  (*this->vftablePtr->vfunction43)(this,in_x1);
  if (local_48 == 0) {
    bVar2 = true;
  }
  else {
                    /* try { // try from 0032af30 to 0032af3b has its CatchHandler @ 0032afdc */
    (*this->vftablePtr->vfunction43)(this,extraout_x1);
    bVar2 = *(char *)(local_58 + 0x91) != '\0';
    if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1)), lVar3 == 0)) {
      (*p_Stack_50->vftablePtr->__cxa_pure_virtual)
                (p_Stack_50,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032b018  OVR::Guardian::GuardianMapDataMgr::vfunction10  size=1040

uint __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction10
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          char *param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          long *param_9,ulong param_10,undefined8 param_11,ulong param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  long *plVar9;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long extraout_x1_08;
  long extraout_x1_09;
  long extraout_x1_10;
  long extraout_x1_11;
  long extraout_x1_12;
  long extraout_x1_13;
  long extraout_x1_14;
  long extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  char *pcVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 unaff_x22;
  uint uVar13;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined1 (*unaff_x25) [16];
  uint unaff_w29;
  long ****unaff_x30;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  byte in_stack_ffffffffffffff90;
  undefined7 in_stack_ffffffffffffff91;
  __shared_weak_count *in_stack_ffffffffffffff98;
  __shared_weak_count *p_Var16;
  __shared_weak_count *p_Var17;
  void *in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffc8;
  
  pcVar10 = param_1._8_8_;
  lVar7 = param_1._0_8_;
  lVar3 = tpidr_el0;
  puVar11 = *(undefined8 **)(lVar3 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470((ulong *)&stack0xffffffffffffff90,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (long *)this,lVar7,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
    param_3 = (ulong)(ulong)(in_stack_ffffffffffffff90 >> 1);
    param_2._8_8_ = (void *)((ulong)&stack0xffffffffffffff90 | 1);
    if ((in_stack_ffffffffffffff90 & 1) != 0) {
      param_3 = (ulong)in_stack_ffffffffffffff98;
      param_2._8_8_ = in_stack_ffffffffffffffa0;
    }
    param_5 = 4;
    pcVar10 = "IsContextPriorityExtensionPresent: true";
    if ((param_1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      param_5 = 5;
      pcVar10 = "IsContextPriorityExtensionPresent: false";
    }
    param_4 = pcVar10 + 0x23;
                    /* try { // try from 0032b0a8 to 0032b0c3 has its CatchHandler @ 0032b428 */
    pcVar10 = "SetStageActive: {}, {}";
    auVar14._8_8_ = "SetStageActive: {}, {}";
    auVar14._0_8_ = 3;
    auVar15._8_8_ = param_2._8_8_;
    auVar15._0_8_ = 0x16;
    param_2._0_8_ = 0x16;
    FUN_0033406c(&PTR_s_GuardianMapDataMgr_005267b0,auVar14,auVar15,param_3,param_4,param_5,
                 CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90),
                 in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,puVar11,unaff_w29,unaff_x30,
                 unaff_x25,in_stack_ffffffffffffffc8,unaff_x24,unaff_x23,unaff_x22);
    lVar7 = extraout_x1;
    if ((in_stack_ffffffffffffff90 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffffa0);
      lVar7 = extraout_x1_00;
    }
  }
  (*this->vftablePtr->vfunction43)(this,lVar7);
  lVar7 = CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90);
  lVar6 = extraout_x1_01;
  p_Var16 = in_stack_ffffffffffffff98;
  if ((in_stack_ffffffffffffff98 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff98 + 1)), lVar6 = extraout_x1_02,
     lVar5 == 0)) {
    (*in_stack_ffffffffffffff98->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff98,extraout_x1_02,pcVar10,param_2._0_8_,param_2._8_8_,param_3,
               param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff98);
    lVar6 = extraout_x1_08;
  }
  if (lVar7 == 0) {
    uVar12 = 0;
    uVar13 = 0;
    goto LAB_0032b3ec;
  }
  uVar13 = param_1._0_4_ & 1;
  (*this->vftablePtr->vfunction43)(this,lVar6);
  bVar1 = *(byte *)(CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90) + 0x91);
  lVar7 = extraout_x1_03;
  p_Var17 = p_Var16;
  if ((p_Var16 == (__shared_weak_count *)0x0) ||
     (lVar6 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), lVar7 = extraout_x1_04, lVar6 != 0)) {
    p_Var16 = p_Var17;
    if ((param_1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0032b1d0;
LAB_0032b13c:
    (*this->vftablePtr->vfunction43)(this,lVar7);
    uVar12 = (uint)(*(long *)(CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90) + 0xf8)
                   != *(long *)(CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90) + 0xf0
                               ));
    lVar7 = extraout_x1_05;
    p_Var17 = p_Var16;
    if ((p_Var16 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), lVar7 = extraout_x1_06, lVar6 == 0)) {
      (*p_Var16->vftablePtr->__cxa_pure_virtual)
                (p_Var16,extraout_x1_06,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
      ;
      std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
      lVar7 = extraout_x1_07;
    }
  }
  else {
    (*p_Var16->vftablePtr->__cxa_pure_virtual)
              (p_Var16,extraout_x1_04,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
    lVar7 = extraout_x1_09;
    p_Var16 = p_Var17;
    if ((param_1 & (undefined1  [16])0x1) != (undefined1  [16])0x0) goto LAB_0032b13c;
LAB_0032b1d0:
    uVar12 = 1;
  }
  (*this->vftablePtr->vfunction43)(this,lVar7);
  *(char *)(CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90) + 0x91) = (char)uVar13;
  lVar7 = extraout_x1_10;
  p_Var16 = p_Var17;
  if ((p_Var17 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(-1,(long *)(p_Var17 + 1)), lVar7 = extraout_x1_11, lVar6 == 0)) {
    (*p_Var17->vftablePtr->__cxa_pure_virtual)
              (p_Var17,extraout_x1_11,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
    lVar7 = extraout_x1_14;
  }
  if (uVar12 != 0) {
    (*this->vftablePtr->vfunction43)(this,lVar7);
    cVar2 = *(char *)(CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90) + 0x91);
    lVar7 = extraout_x1_12;
    p_Var17 = p_Var16;
    if ((p_Var16 == (__shared_weak_count *)0x0) ||
       (lVar6 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), lVar7 = extraout_x1_13, lVar6 != 0)) {
      if (cVar2 == '\0') goto LAB_0032b29c;
LAB_0032b23c:
      (*this->vftablePtr->vfunction43)(this,lVar7);
      *(undefined1 *)(CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90) + 0x98) = 1;
    }
    else {
      (*p_Var16->vftablePtr->__cxa_pure_virtual)
                (p_Var16,extraout_x1_13,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
      ;
      std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
      lVar7 = extraout_x1_15;
      if (cVar2 != '\0') goto LAB_0032b23c;
LAB_0032b29c:
      (*this->vftablePtr->vfunction43)(this,lVar7);
      *(undefined1 *)(CONCAT71(in_stack_ffffffffffffff91,in_stack_ffffffffffffff90) + 0x98) = 0;
    }
    p_Var16 = p_Var17;
    if ((p_Var17 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(-1,(long *)(p_Var17 + 1)), lVar7 == 0)) {
      (*p_Var17->vftablePtr->__cxa_pure_virtual)
                (p_Var17,extraout_x1_16,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5)
      ;
      std::__ndk1::__shared_weak_count::__release_weak(p_Var17);
    }
  }
  (**(code **)(**(long **)&(this->data).field_0x50 + 0x18))(&stack0xffffffffffffff90);
                    /* try { // try from 0032b308 to 0032b30b has its CatchHandler @ 0032b440 */
  pbVar8 = (byte *)(**(code **)(*(long *)CONCAT71(in_stack_ffffffffffffff91,
                                                  in_stack_ffffffffffffff90) + 0x28))();
  uVar13 = bVar1 ^ uVar13;
  if ((*pbVar8 & 1) == 0) {
    if (uVar13 == 0) {
      if ((p_Var16 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), lVar7 == 0)) {
        (*p_Var16->vftablePtr->__cxa_pure_virtual)
                  (p_Var16,extraout_x1_19,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
      }
      uVar13 = 0;
    }
    else {
      if ((p_Var16 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), lVar7 == 0)) {
        (*p_Var16->vftablePtr->__cxa_pure_virtual)
                  (p_Var16,extraout_x1_17,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
      }
      if (uVar12 != 0) {
        bVar4 = (*this->vftablePtr->vfunction9)(this);
        if (bVar4) {
          plVar9 = (*this->vftablePtr->vfunction41)(this);
          (**(code **)(*plVar9 + 0x48))();
        }
        uVar12 = 1;
      }
    }
  }
  else if ((p_Var16 != (__shared_weak_count *)0x0) &&
          (lVar7 = FUN_005061a0(-1,(long *)(p_Var16 + 1)), lVar7 == 0)) {
    (*p_Var16->vftablePtr->__cxa_pure_virtual)
              (p_Var16,extraout_x1_18,pcVar10,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
  }
LAB_0032b3ec:
  if (*(undefined8 **)(lVar3 + 0x28) != puVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 | uVar13 << 8;
}


// ==== 0032b47c  OVR::Guardian::GuardianMapDataMgr::vfunction9  size=240

bool __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction9(GuardianMapDataMgr *this)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long in_x1;
  long extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar4;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  __shared_weak_count *local_40;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  (*this->vftablePtr->vfunction43)(this,in_x1);
  if (local_48 == 0) {
    bVar2 = false;
  }
  else {
                    /* try { // try from 0032b4c0 to 0032b4cb has its CatchHandler @ 0032b56c */
    (*this->vftablePtr->vfunction43)(this,extraout_x1);
    bVar2 = *(char *)(local_58 + 0x90) != '\0';
    if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1)), lVar3 == 0)) {
      (*p_Stack_50->vftablePtr->__cxa_pure_virtual)
                (p_Stack_50,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032b750  FUN_0032b750  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032b750(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uVar5;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  FUN_002e53c8((long *)(param_1 + 0xf0));
  FUN_002e53c8((long *)(param_1 + 0x108));
  FUN_002e53c8((long *)(param_1 + 0x120));
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  uVar3 = _UNK_0020f568;
  uVar2 = _DAT_0020f560;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined1 *)(param_1 + 0xec) = 1;
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032b81c  OVR::Guardian::GuardianMapDataMgr::vfunction12  size=484

uint __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction12
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,long *param_10)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  long *plVar10;
  __shared_weak_count *p_Var11;
  undefined8 uVar12;
  long lVar13;
  undefined8 unaff_x29;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long in_stack_ffffffffffffff70;
  undefined8 in_stack_ffffffffffffff78;
  __shared_weak_count *p_Var16;
  long ****in_stack_ffffffffffffff98;
  undefined1 (*in_stack_ffffffffffffffa0) [16];
  undefined8 in_stack_ffffffffffffffa8;
  char in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  
  lVar1 = tpidr_el0;
  lVar9 = *(long *)(lVar1 + 0x28);
  plVar4 = (*this->vftablePtr->vfunction41)(this);
  plVar10 = *(long **)&(this->data).field_0x60;
  uVar2 = (**(code **)(*plVar10 + 0x20))(plVar10);
  uVar5 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x30))();
  auVar14 = FUN_0032a100((long)this);
  uVar12 = *(undefined8 *)param_1._0_8_;
  p_Var11 = *(__shared_weak_count **)(param_1._0_8_ + 8);
  lVar13 = (long)(auVar14._0_8_ * DAT_0020f778);
  if (p_Var11 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(p_Var11 + 1));
  }
                    /* try { // try from 0032b8c0 to 0032b8d7 has its CatchHandler @ 0032ba08 */
  puVar8 = &stack0xffffffffffffff80;
  uVar3 = (**(code **)(*plVar4 + 0xd8))(plVar4,&stack0xffffffffffffff90);
  p_Var16 = p_Var11;
  if ((p_Var11 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(-1,(long *)(p_Var11 + 1)), lVar6 == 0)) {
    (*p_Var11->vftablePtr->__cxa_pure_virtual)
              (p_Var11,extraout_x1,uVar5,lVar13,puVar8,param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
  }
  if ((uVar3 & 1) == 0) {
    if (((byte)DAT_005267c0 & 0xf) != 0) {
      auVar14._8_8_ = "{} Failed to update plane anchor for {}";
      auVar14._0_8_ = 1;
      auVar15._8_8_ = "UpdatePlaneAnchor";
      auVar15._0_8_ = 0x27;
      FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,auVar14,auVar15,0x11,
                   *(undefined8 *)(*(long *)param_1._0_8_ + 0xa0),
                   *(undefined8 *)(*(long *)param_1._0_8_ + 0xa8),in_stack_ffffffffffffff70,
                   in_stack_ffffffffffffff78,uVar12,p_Var16,uVar2,in_stack_ffffffffffffff98,
                   in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                   CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),lVar9,unaff_x29);
    }
  }
  else {
    GobbBuilder::GetGobb((undefined8 *)&stack0xffffffffffffff90,(long)&(this->data).offset_0x78);
    if (in_stack_ffffffffffffffb0 != '\0') {
      p_Var11 = *(__shared_weak_count **)(param_1._0_8_ + 8);
      if (p_Var11 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var11 + 1));
      }
                    /* try { // try from 0032b930 to 0032b93f has its CatchHandler @ 0032ba00 */
      puVar7 = (undefined8 *)&stack0xffffffffffffff90;
      (*this->vftablePtr->vfunction18)(this,(long *)&stack0xffffffffffffff70,puVar7);
      if ((p_Var11 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(-1,(long *)(p_Var11 + 1)), lVar6 == 0)) {
        (*p_Var11->vftablePtr->__cxa_pure_virtual)
                  (p_Var11,extraout_x1_00,puVar7,lVar13,puVar8,param_3,param_4,param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar9) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032ba44  OVR::Guardian::GuardianMapDataMgr::vfunction13  size=244

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction13
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,long *param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 extraout_x1_01;
  long extraout_x1_02;
  long lVar5;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  long local_58;
  __shared_weak_count *local_50;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  (*this->vftablePtr->vfunction43)(this,param_1._0_8_);
  lVar4 = extraout_x1;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar4 = extraout_x1_00, lVar3 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
    lVar4 = extraout_x1_02;
  }
  if (local_58 != 0) {
    (*this->vftablePtr->vfunction43)(this,lVar4);
    auVar2._8_8_ = in_register_00005008;
    auVar2._0_8_ = in_d0;
                    /* try { // try from 0032bab4 to 0032babb has its CatchHandler @ 0032bb38 */
    FUN_002dfc5c(auVar2,in_q1,in_d2,in_d3,local_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar4 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                 param_5);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032bb74  OVR::Guardian::GuardianMapDataMgr::vfunction14  size=536

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction14
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 in_stack_ffffffffffffff90;
  __shared_weak_count *this_00;
  long *in_stack_ffffffffffffffa8;
  __shared_weak_count *in_stack_ffffffffffffffb0;
  __shared_weak_count *p_Var11;
  long local_48;
  __shared_weak_count *local_40;
  
  lVar1 = tpidr_el0;
  lVar8 = *(long *)(lVar1 + 0x28);
  (*this->vftablePtr->vfunction44)(this);
                    /* try { // try from 0032bbb4 to 0032bbbf has its CatchHandler @ 0032bdcc */
  (*this->vftablePtr->vfunction43)(this,extraout_x1);
                    /* try { // try from 0032bbc8 to 0032bbcf has its CatchHandler @ 0032bd94 */
  FUN_002dfc5c(ZEXT416(*(uint *)((long)in_stack_ffffffffffffffa8 + 0x34)),in_q1,in_d2,in_d3,local_48
              );
  p_Var11 = in_stack_ffffffffffffffb0;
  if ((in_stack_ffffffffffffffb0 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffb0 + 1)), lVar2 == 0)) {
    (*in_stack_ffffffffffffffb0->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffb0,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,
               param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffb0);
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  plVar3 = *(long **)&(this->data).field_0x38;
  uVar4 = (**(code **)(*plVar3 + 0x58))(plVar3,0xe);
  if ((uVar4 & 1) == 0) {
    plVar3 = (*this->vftablePtr->vfunction41)(this);
    (**(code **)(*plVar3 + 0xa0))();
  }
  else {
    (*this->vftablePtr->vfunction44)(this);
    lVar2 = local_48;
    this_00 = local_40;
    if (local_40 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(local_40 + 1));
    }
                    /* try { // try from 0032bc7c to 0032bc87 has its CatchHandler @ 0032bd8c */
    auVar9._8_8_ = param_1._8_8_;
    auVar9._0_8_ = &stack0xffffffffffffff98;
    auVar10._8_8_ = param_2._8_8_;
    auVar10._0_8_ = param_2._0_8_;
    (*this->vftablePtr->vfunction12)
              (this,auVar9,auVar10,param_3,param_4,param_5,in_stack_ffffffffffffff90,lVar2,this_00,
               in_stack_ffffffffffffffa8,(long *)p_Var11);
    if ((this_00 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar2 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                 param_5);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
                    /* try { // try from 0032bcc0 to 0032bd13 has its CatchHandler @ 0032bdd0 */
    plVar3 = (*this->vftablePtr->vfunction41)(this);
    (**(code **)(*plVar3 + 0xa8))();
    plVar3 = (*this->vftablePtr->vfunction41)(this);
    uVar5 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x20))();
    uVar6 = *(undefined8 *)(local_48 + 0xa0);
    uVar7 = *(undefined8 *)(local_48 + 0xa8);
    (**(code **)(*plVar3 + 0x50))(plVar3,uVar5);
    if ((local_40 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
      (*local_40->vftablePtr->__cxa_pure_virtual)
                (local_40,extraout_x1_03,uVar6,uVar7,param_2._8_8_,param_3,param_4,param_5);
      std::__ndk1::__shared_weak_count::__release_weak(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032c648  OVR::Guardian::GuardianMapDataMgr::vfunction16  size=1684

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction16
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,void *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long extraout_x1_08;
  long extraout_x1_09;
  long extraout_x1_10;
  long extraout_x1_11;
  long extraout_x1_12;
  long extraout_x1_13;
  long extraout_x1_14;
  long extraout_x1_15;
  long extraout_x1_16;
  long extraout_x1_17;
  long extraout_x1_18;
  long extraout_x1_19;
  long extraout_x1_20;
  long extraout_x1_21;
  long extraout_x1_22;
  long extraout_x1_23;
  long extraout_x1_24;
  long extraout_x1_25;
  long extraout_x1_26;
  long extraout_x1_27;
  long extraout_x1_28;
  long extraout_x1_29;
  long extraout_x1_30;
  long extraout_x1_31;
  long extraout_x1_32;
  long extraout_x1_33;
  long extraout_x1_34;
  long extraout_x1_35;
  long extraout_x1_36;
  long extraout_x1_37;
  long extraout_x1_38;
  long extraout_x1_39;
  long extraout_x1_40;
  long extraout_x1_41;
  long extraout_x1_42;
  long extraout_x1_43;
  long extraout_x1_44;
  long extraout_x1_45;
  long extraout_x1_46;
  long extraout_x1_47;
  long extraout_x1_48;
  long extraout_x1_49;
  long extraout_x1_50;
  long extraout_x1_51;
  long extraout_x1_52;
  undefined8 extraout_x1_53;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  long local_98;
  __shared_weak_count *p_Stack_90;
  long local_88;
  __shared_weak_count *local_80;
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  __shared_weak_count *local_60;
  long local_58;
  __shared_weak_count *local_50;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  (*this->vftablePtr->vfunction43)(this,param_1._0_8_);
  if (*(int *)(local_58 + 0x138) < 0) {
    bVar3 = false;
    lVar5 = extraout_x1;
  }
  else {
                    /* try { // try from 0032c694 to 0032c69f has its CatchHandler @ 0032cdcc */
    (*this->vftablePtr->vfunction43)(this,extraout_x1);
    iVar1 = *(int *)(local_68 + 0x138);
                    /* try { // try from 0032c6b0 to 0032c6bb has its CatchHandler @ 0032cd94 */
    (*this->vftablePtr->vfunction43)(this,extraout_x1_00);
    if (iVar1 < (int)((ulong)(*(long *)(local_78 + 0xf8) - *(long *)(local_78 + 0xf0)) >> 3) *
                -0x55555555) {
                    /* try { // try from 0032c6e8 to 0032c6f3 has its CatchHandler @ 0032cd2c */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_01);
      lVar5 = *(long *)(local_88 + 0xf0);
      lVar4 = *(long *)(local_88 + 0xf8);
                    /* try { // try from 0032c704 to 0032c70f has its CatchHandler @ 0032ccf4 */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_02);
      bVar3 = lVar4 - lVar5 == *(long *)(local_98 + 0x128) - *(long *)(local_98 + 0x120);
      lVar5 = extraout_x1_03;
      if ((p_Stack_90 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(-1,(long *)(p_Stack_90 + 1)), lVar5 = extraout_x1_04, lVar4 == 0)) {
        (*p_Stack_90->vftablePtr->__cxa_pure_virtual)
                  (p_Stack_90,extraout_x1_04,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_90);
        lVar5 = extraout_x1_05;
      }
      if ((local_80 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(-1,(long *)(local_80 + 1)), lVar5 = extraout_x1_06, lVar4 == 0)) {
        (*local_80->vftablePtr->__cxa_pure_virtual)
                  (local_80,extraout_x1_06,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        std::__ndk1::__shared_weak_count::__release_weak(local_80);
        lVar5 = extraout_x1_07;
      }
    }
    else {
      bVar3 = false;
      lVar5 = extraout_x1_01;
    }
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar5 = extraout_x1_08, lVar4 == 0)) {
      (*local_70->vftablePtr->__cxa_pure_virtual)
                (local_70,extraout_x1_08,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
      lVar5 = extraout_x1_09;
    }
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar5 = extraout_x1_10, lVar4 == 0)) {
      (*local_60->vftablePtr->__cxa_pure_virtual)
                (local_60,extraout_x1_10,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
      lVar5 = extraout_x1_11;
    }
  }
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 = extraout_x1_12, lVar4 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1_12,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
    lVar5 = extraout_x1_52;
  }
  if (bVar3) {
    (*this->vftablePtr->vfunction43)(this,lVar5);
                    /* try { // try from 0032c830 to 0032c83b has its CatchHandler @ 0032cd90 */
    (*this->vftablePtr->vfunction43)(this,extraout_x1_13);
    lVar4 = *(long *)(local_58 + 0xf0);
    iVar1 = *(int *)(local_68 + 0x138);
                    /* try { // try from 0032c850 to 0032c85b has its CatchHandler @ 0032cd8c */
    auVar8 = (*this->vftablePtr->vfunction43)(this,extraout_x1_14);
    plVar7 = (long *)(lVar4 + (long)iVar1 * 0x18);
    lVar5 = extraout_x1_15;
    if (*(long **)(local_78 + 0xf0) != plVar7) {
      param_1._8_8_ = *(undefined8 *)(lVar4 + (long)iVar1 * 0x18 + 8);
                    /* try { // try from 0032c884 to 0032c887 has its CatchHandler @ 0032cce4 */
      FUN_002fb4e8(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,*(long **)(local_78 + 0xf0),
                   (void *)*plVar7,(void *)param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      lVar5 = extraout_x1_16;
    }
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar5 = extraout_x1_17, lVar4 == 0)) {
      (*local_70->vftablePtr->__cxa_pure_virtual)
                (local_70,extraout_x1_17,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
      lVar5 = extraout_x1_18;
    }
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar5 = extraout_x1_19, lVar4 == 0)) {
      (*local_60->vftablePtr->__cxa_pure_virtual)
                (local_60,extraout_x1_19,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
      lVar5 = extraout_x1_20;
    }
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 = extraout_x1_21, lVar4 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_21,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
      lVar5 = extraout_x1_22;
    }
    (*this->vftablePtr->vfunction43)(this,lVar5);
                    /* try { // try from 0032c938 to 0032c943 has its CatchHandler @ 0032cd88 */
    (*this->vftablePtr->vfunction43)(this,extraout_x1_23);
    lVar4 = *(long *)(local_58 + 0x120);
    iVar1 = *(int *)(local_68 + 0x138);
                    /* try { // try from 0032c958 to 0032c963 has its CatchHandler @ 0032cd84 */
    auVar8 = (*this->vftablePtr->vfunction43)(this,extraout_x1_24);
    plVar7 = (long *)(lVar4 + (long)iVar1 * 0x18);
    lVar5 = extraout_x1_25;
    if (*(long **)(local_78 + 0x120) != plVar7) {
      param_1._8_8_ = *(undefined8 *)(lVar4 + (long)iVar1 * 0x18 + 8);
                    /* try { // try from 0032c98c to 0032c98f has its CatchHandler @ 0032cce0 */
      FUN_00333540(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,*(long **)(local_78 + 0x120),
                   (void *)*plVar7,(void *)param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      lVar5 = extraout_x1_26;
    }
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar5 = extraout_x1_27, lVar4 == 0)) {
      (*local_70->vftablePtr->__cxa_pure_virtual)
                (local_70,extraout_x1_27,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
      lVar5 = extraout_x1_28;
    }
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar5 = extraout_x1_29, lVar4 == 0)) {
      (*local_60->vftablePtr->__cxa_pure_virtual)
                (local_60,extraout_x1_29,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
      lVar5 = extraout_x1_30;
    }
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 = extraout_x1_31, lVar4 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_31,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
      lVar5 = extraout_x1_32;
    }
    auVar8 = (*this->vftablePtr->vfunction43)(this,lVar5);
                    /* try { // try from 0032ca3c to 0032ca43 has its CatchHandler @ 0032cd74 */
    FUN_0032ce08(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(local_58 + 0xf0),1,
                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    lVar5 = extraout_x1_33;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 = extraout_x1_34, lVar4 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_34,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
      lVar5 = extraout_x1_35;
    }
    auVar8 = (*this->vftablePtr->vfunction43)(this,lVar5);
                    /* try { // try from 0032ca90 to 0032ca97 has its CatchHandler @ 0032cd70 */
    FUN_0032ce9c(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(local_58 + 0x120),1,
                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    lVar5 = extraout_x1_36;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 = extraout_x1_37, lVar4 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_37,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
      lVar5 = extraout_x1_38;
    }
    (*this->vftablePtr->vfunction43)(this,lVar5);
                    /* try { // try from 0032cae8 to 0032caf3 has its CatchHandler @ 0032cd6c */
    (*this->vftablePtr->vfunction43)(this,extraout_x1_39);
    lVar4 = *(long *)(local_58 + 0x108);
    iVar1 = *(int *)(local_68 + 0x138);
                    /* try { // try from 0032cb08 to 0032cb13 has its CatchHandler @ 0032cd68 */
    auVar8 = (*this->vftablePtr->vfunction43)(this,extraout_x1_40);
    plVar7 = (long *)(lVar4 + (long)iVar1 * 0x18);
    lVar5 = extraout_x1_41;
    if (*(long **)(local_78 + 0x108) != plVar7) {
      param_1._8_8_ = *(undefined8 *)(lVar4 + (long)iVar1 * 0x18 + 8);
                    /* try { // try from 0032cb3c to 0032cb3f has its CatchHandler @ 0032ccdc */
      FUN_002fb4e8(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,*(long **)(local_78 + 0x108),
                   (void *)*plVar7,(void *)param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      lVar5 = extraout_x1_42;
    }
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar5 = extraout_x1_43, lVar4 == 0)) {
      (*local_70->vftablePtr->__cxa_pure_virtual)
                (local_70,extraout_x1_43,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
      lVar5 = extraout_x1_44;
    }
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar5 = extraout_x1_45, lVar4 == 0)) {
      (*local_60->vftablePtr->__cxa_pure_virtual)
                (local_60,extraout_x1_45,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
      lVar5 = extraout_x1_46;
    }
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 = extraout_x1_47, lVar4 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_47,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
      lVar5 = extraout_x1_48;
    }
    auVar8 = (*this->vftablePtr->vfunction43)(this,lVar5);
                    /* try { // try from 0032cbec to 0032cbf3 has its CatchHandler @ 0032cd64 */
    FUN_0032ce08(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(local_58 + 0x108),1,
                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    lVar5 = extraout_x1_49;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 = extraout_x1_50, lVar4 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_50,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
      lVar5 = extraout_x1_51;
    }
    (*this->vftablePtr->vfunction43)(this,lVar5);
    *(undefined4 *)(local_58 + 0x138) = 0;
  }
  else {
    (*this->vftablePtr->vfunction43)(this,lVar5);
    *(undefined4 *)(local_58 + 0x138) = 0xffffffff;
  }
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1_53,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032cf30  OVR::Guardian::GuardianMapDataMgr::vfunction17  size=112

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction17(GuardianMapDataMgr *this)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
  plVar3 = *(long **)&(this->data).field_0x60;
  uVar2 = (**(code **)(*plVar3 + 0x20))(plVar3);
  (**(code **)(*plVar1 + 0x38))(plVar1,uVar2);
  (**(code **)(*(this->data).offset_0x40 + 0x50))();
                    /* WARNING: Could not recover jumptable at 0x0032cf9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)&(this->data).field_0x30 + 0x208))();
  return;
}


// ==== 0032f3f8  OVR::Guardian::GuardianMapDataMgr::vfunction18  size=284

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction18
          (GuardianMapDataMgr *this,long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  float afStack_58 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_2 + 4) != '\0') {
    lVar2 = *param_1;
    uVar6 = param_2[1];
    uVar5 = *param_2;
    uVar4 = param_2[3];
    uVar3 = param_2[2];
    *(undefined1 *)(lVar2 + 0x68) = *(undefined1 *)(param_2 + 4);
    *(undefined8 *)(lVar2 + 0x60) = uVar4;
    *(undefined8 *)(lVar2 + 0x58) = uVar3;
    *(undefined8 *)(lVar2 + 0x50) = uVar6;
    *(undefined8 *)(lVar2 + 0x48) = uVar5;
    FUN_002e4804((undefined8 *)afStack_58,(undefined8 *)(*param_1 + 0xcc));
    lVar2 = *param_1;
    uVar6 = param_2[1];
    uVar5 = *param_2;
    uVar4 = param_2[3];
    uVar3 = param_2[2];
    *(undefined1 *)(lVar2 + 0x8c) = *(undefined1 *)(param_2 + 4);
    *(undefined8 *)(lVar2 + 0x84) = uVar4;
    *(undefined8 *)(lVar2 + 0x7c) = uVar3;
    *(undefined8 *)(lVar2 + 0x74) = uVar6;
    *(undefined8 *)(lVar2 + 0x6c) = uVar5;
    FUN_0032f514((float *)(*param_1 + 0x6c),afStack_58);
    this = (GuardianMapDataMgr *)
           FUN_002dfe88((float *)&local_78,*(float *)(*param_1 + 0x34),(float *)(*param_1 + 0x48));
    lVar2 = *param_1;
    if (&local_78 != (undefined8 *)(lVar2 + 0x20)) {
      *(undefined8 *)(lVar2 + 0x28) = uStack_70;
      *(undefined8 *)(lVar2 + 0x20) = local_78;
      *(undefined4 *)(lVar2 + 0x38) = local_60;
      *(undefined8 *)(lVar2 + 0x30) = local_68;
      lVar2 = *param_1;
    }
    *(float *)(lVar2 + 0x3c) = *(float *)(lVar2 + 0x60) - *(float *)(lVar2 + 0x58);
    *(undefined4 *)(*param_1 + 0x40) = 0x40a00000;
    lVar2 = *param_1;
    *(float *)(lVar2 + 0x44) = *(float *)(lVar2 + 100) - *(float *)(lVar2 + 0x5c);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 0032f514  FUN_0032f514  size=572

void FUN_0032f514(float *param_1,float *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  undefined1 auVar9 [16];
  float fVar11;
  float fVar12;
  float fVar14;
  ulong uVar13;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float local_98 [4];
  ulong local_88;
  float local_80;
  ulong local_78;
  float local_70;
  ulong local_68;
  float local_60;
  ulong local_58;
  float local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = (param_1[6] - param_1[4]) * 0.5;
  local_98[2] = (param_1[7] - param_1[5]) * 0.5;
  local_50 = (param_1[6] + param_1[4]) * 0.5;
  fVar6 = (param_1[7] + param_1[5]) * 0.5;
  fVar18 = local_70 * *param_1;
  local_70 = local_70 * param_1[1];
  fVar16 = local_98[2] * param_1[2];
  local_98[2] = local_98[2] * param_1[3];
  fVar11 = local_50 + *param_1 * fVar6 * param_1[2];
  local_50 = local_50 + param_1[1] * fVar6 * param_1[3];
  fVar6 = fVar11 - fVar18;
  auVar9 = ZEXT416((uint)fVar6);
  local_60 = local_50 - local_70;
  local_70 = local_50 + local_70;
  local_80 = local_50 - local_98[2];
  local_98[0] = fVar11 + fVar16;
  local_98[2] = local_50 + local_98[2];
  local_98[1] = 0.0;
  local_58 = (ulong)(uint)fVar11;
  local_68 = (ulong)(uint)fVar6;
  local_78 = (ulong)(uint)(fVar11 + fVar18);
  local_88 = (ulong)(uint)(fVar11 - fVar16);
  fVar6 = (float)FUN_002d1ec8(ZEXT416((uint)local_50),auVar9,fVar11,local_98[2],param_2,&local_58);
  fVar18 = (float)*(undefined8 *)(param_2 + 4);
  fVar6 = fVar6 + fVar18;
  fVar16 = auVar9._0_4_ + (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
  local_50 = fVar11 + param_2[6];
  auVar9 = ZEXT416((uint)local_50);
  local_58 = CONCAT44(fVar16,fVar6);
  auVar2._4_4_ = fVar16;
  auVar2._0_4_ = fVar6;
  auVar2._8_8_ = 0;
  fVar6 = (float)FUN_002d1ec8(auVar2,auVar9,fVar11,fVar18,param_2,&local_68);
  fVar18 = (float)*(undefined8 *)(param_2 + 4);
  fVar6 = fVar6 + fVar18;
  fVar16 = auVar9._0_4_ + (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
  local_60 = fVar11 + param_2[6];
  auVar9 = ZEXT416((uint)local_60);
  local_68 = CONCAT44(fVar16,fVar6);
  auVar3._4_4_ = fVar16;
  auVar3._0_4_ = fVar6;
  auVar3._8_8_ = 0;
  fVar6 = (float)FUN_002d1ec8(auVar3,auVar9,fVar11,fVar18,param_2,&local_78);
  fVar18 = (float)*(undefined8 *)(param_2 + 4);
  fVar6 = fVar6 + fVar18;
  fVar16 = auVar9._0_4_ + (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
  local_70 = fVar11 + param_2[6];
  auVar9 = ZEXT416((uint)local_70);
  local_78 = CONCAT44(fVar16,fVar6);
  auVar4._4_4_ = fVar16;
  auVar4._0_4_ = fVar6;
  auVar4._8_8_ = 0;
  fVar6 = (float)FUN_002d1ec8(auVar4,auVar9,fVar11,fVar18,param_2,&local_88);
  fVar18 = (float)*(undefined8 *)(param_2 + 4);
  fVar6 = fVar6 + fVar18;
  fVar16 = auVar9._0_4_ + (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
  local_80 = fVar11 + param_2[6];
  local_88 = CONCAT44(fVar16,fVar6);
  auVar5._4_4_ = fVar16;
  auVar5._0_4_ = fVar6;
  auVar5._8_8_ = 0;
  fVar6 = (float)FUN_002d1ec8(auVar5,ZEXT416((uint)local_80),fVar11,fVar18,param_2,
                              (undefined8 *)local_98);
  fVar7 = param_2[4];
  fVar15 = param_2[6];
  fVar8 = local_70 - local_60;
  fVar10 = (fVar11 + fVar15) - local_80;
  fVar16 = (float)local_78 - (float)local_68;
  fVar18 = (fVar6 + fVar7) - (float)local_88;
  uVar17 = NEON_fmov(0x3f800000,4);
  fVar12 = SQRT(fVar8 * fVar8 + fVar16 * fVar16);
  fVar14 = SQRT(fVar10 * fVar10 + fVar18 * fVar18);
  uVar13 = CONCAT44(fVar14,fVar12) ^
           (CONCAT44(fVar14,fVar12) ^
           CONCAT44((float)((ulong)uVar17 >> 0x20) / fVar14,(float)uVar17 / fVar12)) &
           ~CONCAT44(-(uint)(fVar14 == 0.0),-(uint)(fVar12 == 0.0));
  fVar12 = (float)uVar13;
  fVar8 = fVar8 * fVar12;
  fVar14 = (float)(uVar13 >> 0x20);
  fVar10 = fVar10 * fVar14;
  fVar16 = fVar16 * fVar12;
  fVar18 = fVar18 * fVar14;
  auVar9._4_4_ = fVar18;
  auVar9._0_4_ = fVar16;
  auVar9._8_4_ = fVar8;
  auVar9._12_4_ = fVar10;
  auVar9 = NEON_rev64(auVar9,4);
  *(ulong *)(param_1 + 4) =
       CONCAT44(local_80 * fVar10 + fVar18 * (float)local_88,
                local_60 * fVar8 + fVar16 * (float)local_68);
  *(ulong *)(param_1 + 6) =
       CONCAT44((fVar11 + fVar15) * fVar10 + fVar18 * (fVar6 + fVar7),
                local_70 * fVar8 + fVar16 * (float)local_78);
  *(ulong *)(param_1 + 2) = CONCAT44(auVar9._8_4_,auVar9._0_4_);
  *(ulong *)param_1 = CONCAT44(fVar8,fVar16);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032f750  OVR::Guardian::GuardianMapDataMgr::vfunction19  size=636

undefined4 __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction19
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined2 *this_00;
  long lVar1;
  undefined1 auVar2 [16];
  float fVar3;
  __shared_weak_count *this_01;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  undefined8 extraout_x1;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  undefined4 in_s0;
  float fVar13;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  float fVar14;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_98;
  long local_90;
  __shared_weak_count *local_88;
  undefined8 auStack_80 [4];
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  this_00 = &(this->data).offset_0x78;
  auVar2._4_4_ = in_register_00005004;
  auVar2._0_4_ = in_s0;
  auVar2._8_8_ = in_register_00005008;
  GobbBuilder::UpdateGuardianValidation
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(GobbBuilder *)this_00,
             (GobbBuilder *)(*(long *)param_1._0_8_ + 0x120),param_1._8_8_,param_2,param_3,param_4,
             param_5,param_6);
  GobbBuilder::GetGobb(auStack_80,(long)this_00);
  if ((local_60 == '\0') ||
     (lVar8 = *(long *)param_1._0_8_,
     ((float)auStack_80[3] - (float)auStack_80[2]) *
     ((float)((ulong)auStack_80[3] >> 0x20) - (float)((ulong)auStack_80[2] >> 0x20)) <=
     ((float)*(undefined8 *)(lVar8 + 0x60) - (float)*(undefined8 *)(lVar8 + 0x58)) *
     ((float)((ulong)*(undefined8 *)(lVar8 + 0x60) >> 0x20) -
     (float)((ulong)*(undefined8 *)(lVar8 + 0x58) >> 0x20)))) {
    uVar10 = 0;
  }
  else {
    local_88 = *(__shared_weak_count **)(param_1._0_8_ + 8);
    local_90 = lVar8;
    if (local_88 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(local_88 + 1));
    }
                    /* try { // try from 0032f7f8 to 0032f807 has its CatchHandler @ 0032f9cc */
    puVar7 = auStack_80;
    (*this->vftablePtr->vfunction18)(this,&local_90,puVar7);
    this_01 = local_88;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar8 == 0)) {
      (*this_01->vftablePtr->__cxa_pure_virtual)
                (this_01,extraout_x1,puVar7,param_2,param_3,param_4,param_5,param_6);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
    uVar10 = 1;
  }
  *(undefined4 *)(*(long *)param_1._0_8_ + 0xe8) = 2;
  *(undefined4 *)(*(long *)param_1._0_8_ + 0x138) = 0xffffffff;
  lVar8 = *(long *)param_1._0_8_;
  if (2.0 <= *(float *)(lVar8 + 0x60) - *(float *)(lVar8 + 0x58)) {
    bVar4 = 2.0 <= *(float *)(lVar8 + 100) - *(float *)(lVar8 + 0x5c);
  }
  else {
    bVar4 = false;
  }
  *(bool *)&(this->data).offset_0x188 = bVar4;
  fVar3 = DAT_002334b0;
  lVar8 = *(long *)param_1._0_8_;
  if (*(char *)(lVar8 + 0x68) != '\0') {
    fVar14 = (*(float *)(lVar8 + 0x5c) + *(float *)(lVar8 + 100)) * 0.5;
    fVar13 = (*(float *)(lVar8 + 0x58) + *(float *)(lVar8 + 0x60)) * 0.5;
    local_98 = CONCAT44((float)((ulong)*(undefined8 *)(lVar8 + 0x50) >> 0x20) * fVar14 +
                        (float)((ulong)*(undefined8 *)(lVar8 + 0x48) >> 0x20) * fVar13,
                        (float)*(undefined8 *)(lVar8 + 0x50) * fVar14 +
                        (float)*(undefined8 *)(lVar8 + 0x48) * fVar13);
    lVar9 = *(long *)(lVar8 + 0x120);
    if (0 < (int)((ulong)(*(long *)(lVar8 + 0x128) - lVar9) >> 3) * -0x55555555) {
      lVar11 = 0;
      lVar12 = 0;
      do {
        bVar5 = FUN_002eb714(&local_98,(long *)(lVar9 + lVar11));
        if (((bVar5 & 1) != 0) &&
           (uVar6 = FUN_0032fa08(fVar3,(float *)(*(long *)param_1._0_8_ + 0x48),
                                 (long *)(*(long *)(*(long *)param_1._0_8_ + 0x120) + lVar11)),
           (uVar6 & 1) == 0)) {
          *(int *)(*(long *)param_1._0_8_ + 0x138) = (int)lVar12;
        }
        lVar8 = *(long *)param_1._0_8_;
        lVar12 = lVar12 + 1;
        lVar11 = lVar11 + 0x18;
        lVar9 = *(long *)(lVar8 + 0x120);
      } while (lVar12 < (int)((ulong)(*(long *)(lVar8 + 0x128) - lVar9) >> 3) * -0x55555555);
    }
  }
  if (-1 < *(int *)(lVar8 + 0x138)) {
    *(undefined4 *)(lVar8 + 0xe8) = 1;
    lVar8 = *(long *)param_1._0_8_;
  }
  if (*(int *)(lVar8 + 0xe8) == 1) {
    bVar4 = *(char *)&(this->data).offset_0x188 == '\0';
  }
  else {
    bVar4 = false;
  }
  *(bool *)(lVar8 + 0xec) = bVar4;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032fa08  FUN_0032fa08  size=140

uint FUN_0032fa08(float param_1,float *param_2,long *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = *param_3;
  if ((int)((ulong)(param_3[1] - lVar3) >> 3) < 1) {
    uVar1 = 0;
  }
  else {
    lVar4 = 0;
    lVar5 = 0;
    do {
      uVar2 = FUN_00333320(param_1,param_2,(float *)(lVar3 + lVar4));
      uVar1 = (uint)uVar2;
      if ((uVar2 & 1) != 0) break;
      lVar3 = *param_3;
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (lVar5 < (int)((ulong)(param_3[1] - lVar3) >> 3));
  }
  return uVar1 & 1;
}


// ==== 0032fa94  OVR::Guardian::GuardianMapDataMgr::vfunction21  size=208

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction21
          (GuardianMapDataMgr *this,long *param_1,uint param_2,byte param_3)

{
  long lVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  ulong uVar3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar4;
  __shared_weak_count *this_00;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffe8;
  
  uVar3 = (ulong)param_3;
  lVar1 = tpidr_el0;
  plVar4 = *(long **)(lVar1 + 0x28);
  uVar2 = (ulong)(param_3 & 1);
  GobbBuilder::ValidateGuardian
            ((GobbBuilder *)&(this->data).offset_0x78,param_2 & 1,(byte)(param_3 & 1));
  lVar5 = *param_1;
  this_00 = (__shared_weak_count *)param_1[1];
  if (this_00 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this_00 + 1));
  }
                    /* try { // try from 0032faf0 to 0032fafb has its CatchHandler @ 0032fb64 */
  auVar6._8_8_ = uVar2;
  auVar6._0_8_ = &stack0xffffffffffffffb8;
  (*this->vftablePtr->vfunction19)
            (this,auVar6,uVar3,in_x4,in_x5,in_x6,in_x7,in_stack_ffffffffffffffb0,lVar5,
             (long *)this_00,plVar4,unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,
             unaff_x20,unaff_x19);
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar5 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,uVar2,uVar3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long **)(lVar1 + 0x28) == plVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(int *)(*param_1 + 0xe8) == 1);
}


// ==== 00330e7c  OVR::Guardian::GuardianMapDataMgr::vfunction25  size=52

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction25(GuardianMapDataMgr *this,long *param_1)

{
  long *plVar1;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
                    /* WARNING: Could not recover jumptable at 0x00330eac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xe0))();
  return;
}


// ==== 00330eb0  OVR::Guardian::GuardianMapDataMgr::vfunction26  size=60

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction26
          (GuardianMapDataMgr *this,long *param_1,undefined4 param_2)

{
  long *plVar1;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
                    /* WARNING: Could not recover jumptable at 0x00330ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0xe8))(plVar1,(ulong)param_1 & 0xffffffff);
  return;
}


// ==== 00330eec  OVR::Guardian::GuardianMapDataMgr::vfunction27  size=328

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction27
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,long param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,ulong param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,long param_15)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 extraout_x1;
  char *pcVar4;
  undefined8 *in_x8;
  undefined8 *puVar6;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  ulong uVar7;
  undefined1 (*unaff_x21) [16];
  uint unaff_w29;
  long ****unaff_x30;
  undefined1 auVar8 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 in_stack_ffffffffffffffb0;
  long in_stack_ffffffffffffffb8;
  __shared_weak_count *in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffe8;
  char *pcVar5;
  
  lVar1 = tpidr_el0;
  puVar6 = *(undefined8 **)(lVar1 + 0x28);
  uVar7 = param_1._0_8_ & 0xffffffff;
  plVar2 = (*this->vftablePtr->vfunction41)(this);
  auVar8 = (**(code **)(*plVar2 + 0xe8))(&stack0xffffffffffffffb8,plVar2,uVar7);
  if (in_stack_ffffffffffffffb8 == 0) {
    if ((DAT_005267c0 & 0xf) != 0) {
                    /* try { // try from 00330fac to 00330fd3 has its CatchHandler @ 00331034 */
      pcVar4 = "{} Failed to get surface for id: {}";
      pcVar5 = "GetSurfacePointsFromId";
      param_3 = 0x16;
      auVar8._8_8_ = "{} Failed to get surface for id: {}";
      auVar8._0_8_ = 1;
      auVar11._8_8_ = "GetSurfacePointsFromId";
      auVar11._0_8_ = 0x23;
      param_2._0_8_ = 0x23;
      FUN_0031c09c(&PTR_s_GuardianMapDataMgr_005267b0,auVar8,auVar11,0x16,uVar7,0,
                   in_stack_ffffffffffffffb0,0,in_stack_ffffffffffffffc0,puVar6,unaff_w29,unaff_x30,
                   unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,param_6);
      param_1._8_8_ = pcVar4;
      param_2._8_8_ = pcVar5;
      param_4 = uVar7;
    }
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    if (4 < (DAT_005267c0 & 0xf)) {
      param_4 = (*(long *)(in_stack_ffffffffffffffb8 + 0x10) -
                 *(long *)(in_stack_ffffffffffffffb8 + 8) >> 2) * -0x5555555555555555;
                    /* try { // try from 00330f68 to 00330f8f has its CatchHandler @ 00331038 */
      pcVar4 = "{} returning surface points of size {} from surface {}";
      pcVar5 = "GetSurfacePointsFromId";
      param_3 = 0x16;
      auVar9._8_8_ = "{} returning surface points of size {} from surface {}";
      auVar9._0_8_ = 5;
      auVar10._8_8_ = "GetSurfacePointsFromId";
      auVar10._0_8_ = 0x36;
      param_2._0_8_ = 0x36;
      auVar8 = FUN_00334d6c(&PTR_s_GuardianMapDataMgr_005267b0,auVar9,auVar10,0x16,param_4,
                            in_stack_ffffffffffffffb8,in_stack_ffffffffffffffb0,
                            in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,puVar6,unaff_w29,
                            unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,
                            param_6);
      param_1._8_8_ = pcVar4;
      param_2._8_8_ = pcVar5;
    }
                    /* try { // try from 00330f98 to 00330f9f has its CatchHandler @ 0033103c */
    FUN_002ce240(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,
                 (long *)(in_stack_ffffffffffffffb8 + 8),param_1._8_8_,param_2._0_8_,param_2._8_8_,
                 param_3,param_4,in_stack_ffffffffffffffb8);
  }
  if ((in_stack_ffffffffffffffc0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffc0 + 1)), lVar3 == 0)) {
    (*in_stack_ffffffffffffffc0->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffc0,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,
               param_3,param_4,in_stack_ffffffffffffffb8);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffc0);
  }
  if (*(undefined8 **)(lVar1 + 0x28) == puVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331078  OVR::Guardian::GuardianMapDataMgr::vfunction28  size=180

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction28
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined4 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  void **ppvVar3;
  undefined8 *in_x8;
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  long *local_68;
  long *plStack_60;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
  plVar2 = (*this->vftablePtr->vfunction41)(this);
  auVar4 = (**(code **)(*plVar2 + 0xf0))(&local_68,plVar2,param_1._0_4_);
  if (local_68 == plStack_60) {
    ppvVar3 = &local_50;
  }
  else {
    ppvVar3 = (void **)(*local_68 + 8);
  }
                    /* try { // try from 003310e4 to 003310eb has its CatchHandler @ 0033112c */
  FUN_002ce240(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,(long *)ppvVar3,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  FUN_002d2030(&local_68);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331150  OVR::Guardian::GuardianMapDataMgr::vfunction29  size=116

bool __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction29(GuardianMapDataMgr *this)

{
  long lVar1;
  long *plVar2;
  long local_40;
  long lStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (*this->vftablePtr->vfunction41)(this);
  (**(code **)(*plVar2 + 0xe0))(&local_40);
  FUN_002d2030(&local_40);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_40 != lStack_38;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003311c4  OVR::Guardian::GuardianMapDataMgr::vfunction30  size=140

undefined4 __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction30(GuardianMapDataMgr *this,undefined4 param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  long *local_40;
  long *plStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (*this->vftablePtr->vfunction41)(this);
  (**(code **)(*plVar2 + 0xf0))(&local_40,plVar2,param_1);
  if (local_40 == plStack_38) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*local_40 + 4);
  }
  FUN_002d2030(&local_40);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331250  OVR::Guardian::GuardianMapDataMgr::vfunction31  size=188

undefined1  [16] __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction31(GuardianMapDataMgr *this,undefined4 param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (*this->vftablePtr->vfunction41)(this);
  (**(code **)(*plVar2 + 0xe8))(&local_48,plVar2,param_1);
  if (local_48 == 0) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = *(undefined8 *)(local_48 + 0x40);
    uVar5 = *(undefined8 *)(local_48 + 0x48);
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    auVar6._8_8_ = uVar5;
    auVar6._0_8_ = uVar4;
    return auVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033130c  OVR::Guardian::GuardianMapDataMgr::vfunction32  size=116

undefined8 __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction32(GuardianMapDataMgr *this)

{
  long *plVar1;
  undefined8 uVar2;
  undefined4 in_w1;
  undefined1 auVar3 [16];
  
  auVar3 = (*this->vftablePtr->vfunction31)(this,in_w1);
  if (auVar3._0_8_ != 0 || auVar3._8_8_ != 0) {
    plVar1 = (*this->vftablePtr->vfunction41)(this);
                    /* WARNING: Could not recover jumptable at 0x00331368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,auVar3._0_8_,auVar3._8_8_);
    return uVar2;
  }
  return 0;
}


// ==== 0033198c  OVR::Guardian::GuardianMapDataMgr::vfunction24  size=224

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction24(GuardianMapDataMgr *this,undefined4 param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (*this->vftablePtr->vfunction41)(this);
  (**(code **)(*plVar2 + 0xe8))(&local_48,plVar2,param_1);
                    /* try { // try from 003319dc to 00331a13 has its CatchHandler @ 00331a6c */
  plVar2 = (*this->vftablePtr->vfunction41)(this);
  uVar3 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x20))();
  uVar5 = *(undefined8 *)(local_48 + 0x40);
  uVar6 = *(undefined8 *)(local_48 + 0x48);
  (**(code **)(*plVar2 + 0x58))(plVar2,uVar3);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar4 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,uVar5,uVar6,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331aa8  FUN_00331aa8  size=312

uint FUN_00331aa8(long *param_1,long param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
  
  if (param_3 == 1) {
    uVar3 = (**(code **)(*param_1 + 0x38))(param_1);
    if ((uVar3 & 1) == 0) {
LAB_00331af8:
      bVar4 = 0;
    }
    else {
      bVar4 = *(byte *)(param_2 + 8) >> 2 & 1;
    }
    uVar3 = (**(code **)(*param_1 + 0x38))(param_1);
    if ((uVar3 & 1) == 0) {
      bVar5 = *(byte *)(param_2 + 8) >> 2 & 1;
      goto LAB_00331b24;
    }
  }
  else {
    if (param_3 - 1U < 2) goto LAB_00331af8;
    bVar4 = 0;
  }
  bVar5 = 0;
LAB_00331b24:
  uVar3 = (**(code **)(*(long *)param_1[0x1c] + 0x78))();
  if (((uVar3 & 1) == 0) && (((*(byte *)(param_2 + 1) & 1) == 0 & (bVar4 ^ 0xff)) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x38))(param_1);
  }
  uVar3 = (**(code **)(*(long *)param_1[0x1c] + 0x78))();
  if ((((uVar3 & 1) == 0) && (((*(byte *)(param_2 + 1) & 1) == 0 & (bVar5 ^ 0xff)) != 0)) ||
     (uVar3 = (**(code **)(*param_1 + 0x38))(param_1), (uVar3 & 1) != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(long *)param_1[0x18] + 0x58))((long *)param_1[0x18],4);
  }
  return (uVar1 | uVar2) & (param_4 ^ 0xffffffff) & 1;
}


// ==== 00331be0  OVR::Guardian::GuardianMapDataMgr::vfunction39  size=292

bool __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction39(GuardianMapDataMgr *this,long param_1)

{
  long lVar1;
  long lVar2;
  __shared_weak_count *this_00;
  bool bVar3;
  long lVar4;
  long lVar5;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 extraout_x1_01;
  long extraout_x1_02;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long local_80;
  __shared_weak_count *p_Stack_78;
  long local_70;
  __shared_weak_count *p_Stack_68;
  undefined8 local_60;
  undefined4 local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (*this->vftablePtr->vfunction43)(this,param_1);
  this_00 = p_Stack_68;
  lVar2 = local_70;
  lVar5 = extraout_x1;
  if ((p_Stack_68 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Stack_68 + 1)), lVar5 = extraout_x1_00, lVar4 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    lVar5 = extraout_x1_02;
  }
  if (lVar2 == 0) {
    bVar3 = false;
  }
  else {
    (*this->vftablePtr->vfunction43)(this,lVar5);
    p_Stack_68 = *(__shared_weak_count **)(local_80 + 0xd4);
    local_70 = *(long *)(local_80 + 0xcc);
    local_58 = *(undefined4 *)(local_80 + 0xe4);
    local_60 = *(undefined8 *)(local_80 + 0xdc);
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(p_Stack_78 + 1)), lVar5 == 0)) {
      (*p_Stack_78->vftablePtr->__cxa_pure_virtual)
                (p_Stack_78,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
    }
    bVar3 = FUN_00331d04(DAT_00233600,(undefined8 *)(param_1 + 0xc41c),&local_70);
    bVar3 = !bVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331d04  FUN_00331d04  size=136

bool FUN_00331d04(float param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  
  if (((ABS(*(float *)(param_3 + 2) - *(float *)(param_2 + 2)) <= param_1) &&
      (ABS(*(float *)((long)param_3 + 0x14) - *(float *)((long)param_2 + 0x14)) <= param_1)) &&
     (ABS(*(float *)(param_3 + 3) - *(float *)(param_2 + 3)) <= param_1)) {
    fVar1 = (float)*param_2 * (float)*param_3 +
            (float)((ulong)*param_2 >> 0x20) * (float)((ulong)*param_3 >> 0x20) +
            (float)param_2[1] * (float)param_3[1] +
            (float)((ulong)param_2[1] >> 0x20) * (float)((ulong)param_3[1] >> 0x20);
    if (fVar1 < 0.0) {
      fVar1 = -fVar1;
    }
    return 1.0 - param_1 <= fVar1;
  }
  return false;
}


// ==== 00332714  OVR::Guardian::GuardianMapDataMgr::vfunction41  size=8

long * __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction41(GuardianMapDataMgr *this)

{
  return (this->data).offset_0x190;
}


// ==== 0033271c  OVR::Guardian::GuardianMapDataMgr::vfunction43  size=28

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction43(GuardianMapDataMgr *this,long param_1)

{
  long *plVar1;
  undefined8 *in_x8;
  
  plVar1 = (this->data).offset_0x190;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0033272c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x78))();
    return;
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  return;
}


// ==== 00332738  OVR::Guardian::GuardianMapDataMgr::vfunction44  size=16

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction44(GuardianMapDataMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00332744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x190 + 0x88))();
  return;
}


// ==== 00332748  OVR::Guardian::GuardianMapDataMgr::vfunction45  size=16

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction45(GuardianMapDataMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00332754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x190 + 0xb8))();
  return;
}


// ==== 003328d4  OVR::Guardian::GuardianMapDataMgr::vfunction47  size=164

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction47(GuardianMapDataMgr *this,undefined8 *param_1)

{
  long lVar1;
  __shared_weak_count *this_00;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_1;
  plVar3 = (this->data).offset_0x190;
  local_30 = (__shared_weak_count *)param_1[1];
  if (local_30 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_30 + 1));
  }
                    /* try { // try from 00332918 to 00332923 has its CatchHandler @ 00332978 */
  (**(code **)(*plVar3 + 0x90))(plVar3,&local_38);
  this_00 = local_30;
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_30 + 1)), lVar2 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003329b4  OVR::Guardian::GuardianMapDataMgr::vfunction48  size=164

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction48(GuardianMapDataMgr *this,undefined8 *param_1)

{
  long lVar1;
  __shared_weak_count *this_00;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_1;
  plVar3 = (this->data).offset_0x190;
  local_30 = (__shared_weak_count *)param_1[1];
  if (local_30 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_30 + 1));
  }
                    /* try { // try from 003329f8 to 00332a03 has its CatchHandler @ 00332a58 */
  (**(code **)(*plVar3 + 0xc0))(plVar3,&local_38);
  this_00 = local_30;
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_30 + 1)), lVar2 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00332a94  OVR::Guardian::GuardianMapDataMgr::vfunction50  size=240

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction50
          (GuardianMapDataMgr *this,uint param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 in_x7;
  long *plVar5;
  ulong uVar6;
  undefined1 auStack_68 [8];
  __shared_weak_count *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar6 = (ulong)param_1;
  plVar2 = (*this->vftablePtr->vfunction41)(this);
  plVar5 = *(long **)&(this->data).field_0x60;
  uVar3 = (**(code **)(*plVar5 + 0x20))(plVar5);
  (**(code **)(*plVar2 + 0x138))(auStack_68,plVar2,uVar3);
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar4 == 0)) {
    (*local_60->vftablePtr->__cxa_pure_virtual)
              (local_60,extraout_x1,uVar6,param_2,param_3,param_4,param_5,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00332b84  OVR::Guardian::GuardianMapDataMgr::vfunction51  size=112

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction51
          (GuardianMapDataMgr *this,undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
  plVar3 = *(long **)&(this->data).field_0x60;
  uVar2 = (**(code **)(*plVar3 + 0x20))(plVar3);
                    /* WARNING: Could not recover jumptable at 0x00332bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x140))(plVar1,uVar2,param_1,param_2,param_3);
  return;
}


// ==== 00332bf4  OVR::Guardian::GuardianMapDataMgr::vfunction52  size=52

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction52(GuardianMapDataMgr *this,long *param_1)

{
  long *plVar1;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
                    /* WARNING: Could not recover jumptable at 0x00332c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x160))();
  return;
}


// ==== 00332c28  OVR::Guardian::GuardianMapDataMgr::vfunction53  size=60

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction53
          (GuardianMapDataMgr *this,long *param_1,undefined4 param_2)

{
  long *plVar1;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
                    /* WARNING: Could not recover jumptable at 0x00332c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x168))(plVar1,(ulong)param_1 & 0xffffffff);
  return;
}


// ==== 00332c64  OVR::Guardian::GuardianMapDataMgr::vfunction56  size=60

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction56
          (GuardianMapDataMgr *this,undefined4 param_1,undefined8 param_2)

{
  long *plVar1;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
                    /* WARNING: Could not recover jumptable at 0x00332c9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x158))(plVar1,param_1,param_2);
  return;
}


// ==== 00332ca0  OVR::Guardian::GuardianMapDataMgr::vfunction54  size=160

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction54(GuardianMapDataMgr *this,undefined4 param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
  plVar4 = *(long **)&(this->data).field_0x60;
  uVar2 = (**(code **)(*plVar4 + 0x20))(plVar4);
  plVar4 = *(long **)&(this->data).field_0x60;
  uVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
  auVar5 = FUN_0032a100((long)this);
                    /* WARNING: Could not recover jumptable at 0x00332d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x148))(plVar1,uVar2,uVar3,(long)(auVar5._0_8_ * DAT_0020f778),param_1);
  return;
}


// ==== 00332d40  OVR::Guardian::GuardianMapDataMgr::vfunction55  size=60

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction55
          (GuardianMapDataMgr *this,long *param_1,undefined4 param_2)

{
  long *plVar1;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
                    /* WARNING: Could not recover jumptable at 0x00332d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x150))(plVar1,(ulong)param_1 & 0xffffffff);
  return;
}


// ==== 00332d7c  OVR::Guardian::GuardianMapDataMgr::vfunction57  size=88

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction57(GuardianMapDataMgr *this,undefined4 param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
  plVar3 = *(long **)&(this->data).field_0x60;
  uVar2 = (**(code **)(*plVar3 + 0x20))(plVar3);
                    /* WARNING: Could not recover jumptable at 0x00332dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x130))(plVar1,uVar2,param_1);
  return;
}


// ==== 00332dd4  OVR::Guardian::GuardianMapDataMgr::vfunction58  size=52

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction58(GuardianMapDataMgr *this,undefined4 param_1)

{
  long *plVar1;
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
                    /* WARNING: Could not recover jumptable at 0x00332e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x170))(plVar1,param_1);
  return;
}


// ==== 00332e08  OVR::Guardian::GuardianMapDataMgr::vfunction59  size=16

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction59(GuardianMapDataMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00332e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x40 + 0x20))();
  return;
}


// ==== 00332e18  OVR::Guardian::GuardianMapDataMgr::vfunction60  size=16

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction60(GuardianMapDataMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00332e24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x40 + 0x28))();
  return;
}


// ==== 00332e28  OVR::Guardian::GuardianMapDataMgr::vfunction61  size=20

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction61(GuardianMapDataMgr *this,uint param_1)

{
  long *plVar1;
  
  plVar1 = (this->data).offset_0x40;
                    /* WARNING: Could not recover jumptable at 0x00332e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x30))(plVar1,param_1 & 1);
  return;
}


// ==== 00332e3c  OVR::Guardian::GuardianMapDataMgr::vfunction62  size=16

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction62(GuardianMapDataMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00332e48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x40 + 0x38))();
  return;
}


// ==== 00332e4c  OVR::Guardian::GuardianMapDataMgr::vfunction63  size=20

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction63(GuardianMapDataMgr *this,uint param_1)

{
  long *plVar1;
  
  plVar1 = (this->data).offset_0x40;
                    /* WARNING: Could not recover jumptable at 0x00332e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x40))(plVar1,param_1 & 1);
  return;
}


// ==== 00332e60  OVR::Guardian::GuardianMapDataMgr::vfunction70  size=188

undefined8 __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction70(GuardianMapDataMgr *this,undefined8 param_1)

{
  long *plVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  plVar1 = (*this->vftablePtr->vfunction41)(this);
  uVar2 = (**(code **)(*plVar1 + 0x188))();
  if ((uVar2 & 1) != 0) {
    plVar1 = (*this->vftablePtr->vfunction41)(this);
    puVar3 = (undefined8 *)(**(code **)(*plVar1 + 0x180))();
    plVar1 = *(long **)&(this->data).field_0x60;
    plVar5 = (long *)*puVar3;
    uVar4 = (**(code **)(*plVar1 + 0x30))(plVar1);
    auVar6 = FUN_0032a100((long)this);
                    /* WARNING: Could not recover jumptable at 0x00332f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*plVar5 + 0x48))(plVar5,uVar4,(long)(auVar6._0_8_ * DAT_0020f778),param_1);
    return uVar4;
  }
  return 0;
}


// ==== 00332f1c  OVR::Guardian::GuardianMapDataMgr::vfunction64  size=16

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction64(GuardianMapDataMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00332f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x40 + 0x48))();
  return;
}


// ==== 00332f2c  OVR::Guardian::GuardianMapDataMgr::vfunction65  size=20

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction65(GuardianMapDataMgr *this,uint param_1)

{
  long *plVar1;
  
  plVar1 = (this->data).offset_0x40;
                    /* WARNING: Could not recover jumptable at 0x00332f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x58))(plVar1,param_1 & 1);
  return;
}


// ==== 00332f40  OVR::Guardian::GuardianMapDataMgr::vfunction66  size=16

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction66(GuardianMapDataMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00332f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x40 + 0x60))();
  return;
}


// ==== 00332f50  OVR::Guardian::GuardianMapDataMgr::vfunction42  size=16

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction42(GuardianMapDataMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00332f5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x190 + 0x70))();
  return;
}


// ==== 00332f60  OVR::Guardian::GuardianMapDataMgr::vfunction35  size=8

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction35(GuardianMapDataMgr *this)

{
  GobbBuilder::StartThread((GobbBuilder *)&(this->data).offset_0x78);
  return;
}


// ==== 00332f68  OVR::Guardian::GuardianMapDataMgr::vfunction36  size=8

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction36(GuardianMapDataMgr *this)

{
  GobbBuilder::StopThread((GobbBuilder *)&(this->data).offset_0x78);
  return;
}


// ==== 00332f70  OVR::Guardian::GuardianMapDataMgr::vfunction49  size=24

void __thiscall OVR::Guardian::GuardianMapDataMgr::vfunction49(GuardianMapDataMgr *this)

{
  long *plVar1;
  
  plVar1 = (this->data).offset_0x190;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00332f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x110))();
    return;
  }
  return;
}


// ==== 00335a64  OVR::Guardian::GuardianMapMgr::vfunction14  size=88

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction14(GuardianMapMgr *this)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x28))(*(long **)&this->data,&local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00335abc  OVR::Guardian::GuardianMapMgr::vfunction15  size=88

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction15(GuardianMapMgr *this)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x30))(*(long **)&this->data,&local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00335b14  OVR::Guardian::GuardianMapMgr::vfunction16  size=88

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction16(GuardianMapMgr *this)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x38))(*(long **)&this->data,&local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00335b6c  OVR::Guardian::GuardianMapMgr::vfunction17  size=88

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction17(GuardianMapMgr *this)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x40))(*(long **)&this->data,&local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00335bc4  OVR::Guardian::GuardianMapMgr::vfunction18  size=88

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction18(GuardianMapMgr *this)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x48))(*(long **)&this->data,&local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00335c1c  OVR::Guardian::GuardianMapMgr::vfunction19  size=88

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction19(GuardianMapMgr *this)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x50))(*(long **)&this->data,&local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00335c74  OVR::Guardian::GuardianMapMgr::vfunction20  size=464

void __thiscall
OVR::Guardian::GuardianMapMgr::vfunction20
          (GuardianMapMgr *this,undefined1 param_1 [16],ulong param_2,ulong param_3,ulong param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          undefined8 param_10,basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,
          ulong param_12,ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong *in_x8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar5 [16];
  undefined8 in_stack_fffffffffffffe90;
  undefined4 in_stack_fffffffffffffe98;
  uint in_stack_fffffffffffffe9c;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_fffffffffffffea0;
  undefined4 in_stack_fffffffffffffea8;
  long in_stack_fffffffffffffeb0;
  LogStreamBuf_vftable *in_stack_fffffffffffffeb8;
  long in_stack_fffffffffffffec0;
  long in_stack_fffffffffffffec8;
  long in_stack_fffffffffffffed0;
  long in_stack_fffffffffffffed8;
  byte local_108;
  void *local_f8;
  basic_ios<char,std::__ndk1::char_traits<char>> bStack_e0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x28))(*(long **)&this->data,&stack0xfffffffffffffe9c);
  auVar5._8_8_ = param_1._8_8_;
  auVar5._0_8_ = 0x18;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xfffffffffffffea0,auVar5,param_2,param_3,param_4,param_5,param_6,
             in_stack_fffffffffffffe90,CONCAT44(in_stack_fffffffffffffe9c,in_stack_fffffffffffffe98)
             ,(long *)in_stack_fffffffffffffea0,in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
             in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,
             in_stack_fffffffffffffed0,in_stack_fffffffffffffed8);
                    /* try { // try from 00335cc8 to 00335dbb has its CatchHandler @ 00335e44 */
  pbVar2 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_ostream<char,std::__ndk1::char_traits<char>> *)&stack0xfffffffffffffeb0
                      ,in_stack_fffffffffffffe9c,
                      (basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1._8_8_,param_2,
                      param_3,param_4,param_5,param_6);
  uVar4 = 2;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pbVar2,0x2313fb,2,
             param_2,param_3,param_4,param_5,param_6);
  uVar3 = extraout_x1;
  auVar5 = extraout_q0_01;
  switch(in_stack_fffffffffffffe9c) {
  case 0:
    uVar4 = 7;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x2267a4,7,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_00;
    auVar5 = extraout_q0_02;
    break;
  case 1:
    uVar4 = 0xf;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x226bec,0xf,param_2,param_3,param_4,param_5,param_6
              );
    uVar3 = extraout_x1_03;
    auVar5 = extraout_q0_05;
    break;
  case 2:
    uVar4 = 0x12;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x2262d0,0x12,param_2,param_3,param_4,param_5,
               param_6);
    uVar3 = extraout_x1_02;
    auVar5 = extraout_q0_04;
    break;
  case 3:
    uVar4 = 0x13;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x22623b,0x13,param_2,param_3,param_4,param_5,
               param_6);
    uVar3 = extraout_x1_04;
    auVar5 = extraout_q0_06;
    break;
  case 4:
    uVar4 = 0x14;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x226bfc,0x14,param_2,param_3,param_4,param_5,
               param_6);
    uVar3 = extraout_x1_01;
    auVar5 = extraout_q0_03;
    break;
  case 5:
    uVar4 = 0x1b;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x2262c7,0x1b,param_2,param_3,param_4,param_5,
               param_6);
    uVar3 = extraout_x1_05;
    auVar5 = extraout_q0_07;
    break;
  case 6:
    uVar4 = 0x1b;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x22624f,0x1b,param_2,param_3,param_4,param_5,
               param_6);
    uVar3 = extraout_x1_06;
    auVar5 = extraout_q0_08;
  }
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str(in_x8,auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&stack0xfffffffffffffeb8,uVar3,
      uVar4,param_2,param_3,param_4,param_5,param_6);
  *(undefined8 *)(&stack0xfffffffffffffea0 + *(long *)(*(long *)PTR_VTT_00522f08 + -0x18)) =
       *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
  if ((local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
  google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)&stack0xfffffffffffffeb8);
  std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>(&bStack_e0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00335eb0  OVR::Guardian::GuardianMapMgr::vfunction21  size=124

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction21(GuardianMapMgr *this,long *param_1)

{
  long lVar1;
  undefined8 in_x2;
  ulong in_x3;
  ulong in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  ulong unaff_x19;
  ulong unaff_x20;
  basic_ostream<char,std::__ndk1::char_traits<char>> *unaff_x21;
  undefined8 unaff_x29;
  uint unaff_w30;
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  uint in_stack_ffffffffffffffc4;
  ulong in_stack_ffffffffffffffe8;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x30))(*(long **)&this->data,&stack0xffffffffffffffc4);
  auVar3._4_4_ = 0;
  auVar3._0_4_ = in_stack_ffffffffffffffc4;
  auVar3._8_8_ = in_x2;
  (*this->vftablePtr->vfunction27)
            (this,auVar3,in_x3,in_x4,in_x5,in_x6,in_x7,
             CONCAT44(in_stack_ffffffffffffffc4,in_stack_ffffffffffffffc0),lVar2,unaff_x29,unaff_w30
             ,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
             in_stack_00000008);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00335f2c  OVR::Guardian::GuardianMapMgr::vfunction28  size=424

void __thiscall
OVR::Guardian::GuardianMapMgr::vfunction28
          (GuardianMapMgr *this,undefined1 param_1 [16],ulong param_2,ulong param_3,ulong param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,uint param_10,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12,ulong param_13
          ,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong *in_x8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar5 [16];
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_fffffffffffffea0;
  undefined8 in_stack_fffffffffffffea8;
  long *in_stack_fffffffffffffeb0;
  undefined4 in_stack_fffffffffffffeb8;
  long in_stack_fffffffffffffec0;
  long in_stack_fffffffffffffec8;
  long in_stack_fffffffffffffed0;
  long in_stack_fffffffffffffed8;
  long in_stack_fffffffffffffee0;
  long in_stack_fffffffffffffee8;
  byte local_108;
  void *local_f8;
  basic_ios<char,std::__ndk1::char_traits<char>> bStack_e0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar5._8_8_ = param_1._8_8_;
  auVar5._0_8_ = 0x18;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xfffffffffffffea0,auVar5,param_2,param_3,param_4,param_5,param_6,
             in_stack_fffffffffffffea0,in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
             in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,
             in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
             in_stack_fffffffffffffee8);
                    /* try { // try from 00335f6c to 0033604b has its CatchHandler @ 003360d4 */
  pbVar2 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_ostream<char,std::__ndk1::char_traits<char>> *)&stack0xfffffffffffffeb0
                      ,param_1._0_4_,
                      (basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1._8_8_,param_2,
                      param_3,param_4,param_5,param_6);
  uVar4 = 2;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pbVar2,0x2313fb,2,
             param_2,param_3,param_4,param_5,param_6);
  uVar3 = extraout_x1;
  auVar5 = extraout_q0_01;
  switch(param_1._0_4_) {
  case 0:
    uVar4 = 9;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x227225,9,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_00;
    auVar5 = extraout_q0_02;
    break;
  case 1:
    uVar4 = 2;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x226a0e,2,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_04;
    auVar5 = extraout_q0_06;
    break;
  case 2:
    uVar4 = 0xd;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x226dc0,0xd,param_2,param_3,param_4,param_5,param_6
              );
    uVar3 = extraout_x1_02;
    auVar5 = extraout_q0_04;
    break;
  case 3:
    uVar4 = 8;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x226a05,8,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_03;
    auVar5 = extraout_q0_05;
    break;
  case 4:
    uVar4 = 10;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x226354,10,param_2,param_3,param_4,param_5,param_6)
    ;
    uVar3 = extraout_x1_01;
    auVar5 = extraout_q0_03;
    break;
  case 5:
    uVar4 = 0x14;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x226edd,0x14,param_2,param_3,param_4,param_5,
               param_6);
    uVar3 = extraout_x1_05;
    auVar5 = extraout_q0_07;
  }
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str(in_x8,auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&stack0xfffffffffffffeb8,uVar3,
      uVar4,param_2,param_3,param_4,param_5,param_6);
  *(undefined8 *)(&stack0xfffffffffffffea0 + *(long *)(*(long *)PTR_VTT_00522f08 + -0x18)) =
       *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
  if ((local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
  google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)&stack0xfffffffffffffeb8);
  std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>(&bStack_e0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00336140  OVR::Guardian::GuardianMapMgr::vfunction22  size=124

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction22(GuardianMapMgr *this,long *param_1)

{
  long lVar1;
  undefined8 in_x2;
  ulong in_x3;
  ulong in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  ulong unaff_x19;
  ulong unaff_x20;
  basic_ostream<char,std::__ndk1::char_traits<char>> *unaff_x21;
  undefined8 unaff_x29;
  uint unaff_w30;
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  uint in_stack_ffffffffffffffc4;
  ulong in_stack_ffffffffffffffe8;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x38))(*(long **)&this->data,&stack0xffffffffffffffc4);
  auVar3._4_4_ = 0;
  auVar3._0_4_ = in_stack_ffffffffffffffc4;
  auVar3._8_8_ = in_x2;
  (*this->vftablePtr->vfunction28)
            (this,auVar3,in_x3,in_x4,in_x5,in_x6,in_x7,
             CONCAT44(in_stack_ffffffffffffffc4,in_stack_ffffffffffffffc0),lVar2,unaff_x29,unaff_w30
             ,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
             in_stack_00000008);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003361bc  OVR::Guardian::GuardianMapMgr::vfunction23  size=460

void __thiscall
OVR::Guardian::GuardianMapMgr::vfunction23
          (GuardianMapMgr *this,undefined1 param_1 [16],ulong param_2,ulong param_3,ulong param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          undefined8 param_10,basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,
          ulong param_12,ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong *in_x8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar5 [16];
  undefined8 in_stack_fffffffffffffe90;
  undefined4 in_stack_fffffffffffffe98;
  uint in_stack_fffffffffffffe9c;
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_fffffffffffffea0;
  undefined4 in_stack_fffffffffffffea8;
  long in_stack_fffffffffffffeb0;
  LogStreamBuf_vftable *in_stack_fffffffffffffeb8;
  long in_stack_fffffffffffffec0;
  long in_stack_fffffffffffffec8;
  long in_stack_fffffffffffffed0;
  long in_stack_fffffffffffffed8;
  byte local_108;
  void *local_f8;
  basic_ios<char,std::__ndk1::char_traits<char>> bStack_e0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x40))(*(long **)&this->data,&stack0xfffffffffffffe9c);
  auVar5._8_8_ = param_1._8_8_;
  auVar5._0_8_ = 0x18;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xfffffffffffffea0,auVar5,param_2,param_3,param_4,param_5,param_6,
             in_stack_fffffffffffffe90,CONCAT44(in_stack_fffffffffffffe9c,in_stack_fffffffffffffe98)
             ,(long *)in_stack_fffffffffffffea0,in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
             in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,
             in_stack_fffffffffffffed0,in_stack_fffffffffffffed8);
                    /* try { // try from 00336210 to 003362ff has its CatchHandler @ 00336388 */
  pbVar2 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_ostream<char,std::__ndk1::char_traits<char>> *)&stack0xfffffffffffffeb0
                      ,in_stack_fffffffffffffe9c,
                      (basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1._8_8_,param_2,
                      param_3,param_4,param_5,param_6);
  uVar4 = 2;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pbVar2,0x2313fb,2,
             param_2,param_3,param_4,param_5,param_6);
  uVar3 = extraout_x1;
  auVar5 = extraout_q0_01;
  if ((in_stack_fffffffffffffe9c & 1) != 0) {
    uVar4 = 6;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x2315e0,6,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_00;
    auVar5 = extraout_q0_02;
  }
  if ((in_stack_fffffffffffffe9c >> 1 & 1) != 0) {
    uVar4 = 10;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&stack0xfffffffffffffeb0,
               0x2315c8,10,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_01;
    auVar5 = extraout_q0_03;
  }
  if ((in_stack_fffffffffffffe9c >> 2 & 1) != 0) {
    uVar4 = 0xc;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&stack0xfffffffffffffeb0,
               0x2315ae,0xc,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_02;
    auVar5 = extraout_q0_04;
  }
  if ((in_stack_fffffffffffffe9c >> 3 & 1) != 0) {
    uVar4 = 0xc;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&stack0xfffffffffffffeb0,
               0x2315d3,0xc,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_03;
    auVar5 = extraout_q0_05;
  }
  if ((in_stack_fffffffffffffe9c >> 4 & 1) != 0) {
    uVar4 = 9;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&stack0xfffffffffffffeb0,
               0x2315be,9,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_04;
    auVar5 = extraout_q0_06;
  }
  if ((in_stack_fffffffffffffe9c >> 5 & 1) != 0) {
    uVar4 = 0xc;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&stack0xfffffffffffffeb0,
               0x2315bb,0xc,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_05;
    auVar5 = extraout_q0_07;
  }
  if ((in_stack_fffffffffffffe9c >> 6 & 1) != 0) {
    uVar4 = 0x11;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&stack0xfffffffffffffeb0,
               0x226a5f,0x11,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_06;
    auVar5 = extraout_q0_08;
  }
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str(in_x8,auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&stack0xfffffffffffffeb8,uVar3,
      uVar4,param_2,param_3,param_4,param_5,param_6);
  *(undefined8 *)(&stack0xfffffffffffffea0 + *(long *)(*(long *)PTR_VTT_00522f08 + -0x18)) =
       *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
  if ((local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
  google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)&stack0xfffffffffffffeb8);
  std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>(&bStack_e0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003363f4  OVR::Guardian::GuardianMapMgr::vfunction27  size=376

void __thiscall
OVR::Guardian::GuardianMapMgr::vfunction27
          (GuardianMapMgr *this,undefined1 param_1 [16],ulong param_2,ulong param_3,ulong param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,uint param_10,
          basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12,ulong param_13
          ,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong *in_x8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar5 [16];
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_fffffffffffffea0;
  undefined8 in_stack_fffffffffffffea8;
  long *in_stack_fffffffffffffeb0;
  undefined4 in_stack_fffffffffffffeb8;
  long in_stack_fffffffffffffec0;
  long in_stack_fffffffffffffec8;
  long in_stack_fffffffffffffed0;
  long in_stack_fffffffffffffed8;
  long in_stack_fffffffffffffee0;
  long in_stack_fffffffffffffee8;
  byte local_108;
  void *local_f8;
  basic_ios<char,std::__ndk1::char_traits<char>> bStack_e0;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar5._8_8_ = param_1._8_8_;
  auVar5._0_8_ = 0x18;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xfffffffffffffea0,auVar5,param_2,param_3,param_4,param_5,param_6,
             in_stack_fffffffffffffea0,in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
             in_stack_fffffffffffffeb8,in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,
             in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
             in_stack_fffffffffffffee8);
                    /* try { // try from 00336434 to 003364e3 has its CatchHandler @ 0033656c */
  pbVar2 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_ostream<char,std::__ndk1::char_traits<char>> *)&stack0xfffffffffffffeb0
                      ,param_1._0_4_,
                      (basic_ostream<char,std::__ndk1::char_traits<char>> *)param_1._8_8_,param_2,
                      param_3,param_4,param_5,param_6);
  uVar4 = 2;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pbVar2,0x2313fb,2,
             param_2,param_3,param_4,param_5,param_6);
  uVar3 = extraout_x1;
  auVar5 = extraout_q0_01;
  switch(param_1._0_4_) {
  case 0:
    uVar4 = 9;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x227225,9,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_00;
    auVar5 = extraout_q0_02;
    break;
  case 1:
    uVar4 = 5;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x226897,5,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_03;
    auVar5 = extraout_q0_05;
    break;
  case 2:
    uVar4 = 6;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x225efc,6,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_01;
    auVar5 = extraout_q0_03;
    break;
  case 3:
    uVar4 = 3;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)&stack0xfffffffffffffeb0,0x227221,3,param_2,param_3,param_4,param_5,param_6);
    uVar3 = extraout_x1_02;
    auVar5 = extraout_q0_04;
  }
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str(in_x8,auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&stack0xfffffffffffffeb8,uVar3,
      uVar4,param_2,param_3,param_4,param_5,param_6);
  *(undefined8 *)(&stack0xfffffffffffffea0 + *(long *)(*(long *)PTR_VTT_00522f08 + -0x18)) =
       *(undefined8 *)(PTR_VTT_00522f08 + 0x40);
  if ((local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
  google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)&stack0xfffffffffffffeb8);
  std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>(&bStack_e0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003365d8  OVR::Guardian::GuardianMapMgr::vfunction24  size=124

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction24(GuardianMapMgr *this,long *param_1)

{
  long lVar1;
  undefined8 in_x2;
  ulong in_x3;
  ulong in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  ulong unaff_x19;
  ulong unaff_x20;
  basic_ostream<char,std::__ndk1::char_traits<char>> *unaff_x21;
  undefined8 unaff_x29;
  uint unaff_w30;
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  uint in_stack_ffffffffffffffc4;
  ulong in_stack_ffffffffffffffe8;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x48))(*(long **)&this->data,&stack0xffffffffffffffc4);
  auVar3._4_4_ = 0;
  auVar3._0_4_ = in_stack_ffffffffffffffc4;
  auVar3._8_8_ = in_x2;
  (*this->vftablePtr->vfunction27)
            (this,auVar3,in_x3,in_x4,in_x5,in_x6,in_x7,
             CONCAT44(in_stack_ffffffffffffffc4,in_stack_ffffffffffffffc0),lVar2,unaff_x29,unaff_w30
             ,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
             in_stack_00000008);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00336654  OVR::Guardian::GuardianMapMgr::vfunction25  size=124

void __thiscall OVR::Guardian::GuardianMapMgr::vfunction25(GuardianMapMgr *this,long *param_1)

{
  long lVar1;
  undefined8 in_x2;
  ulong in_x3;
  ulong in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  ulong unaff_x19;
  ulong unaff_x20;
  basic_ostream<char,std::__ndk1::char_traits<char>> *unaff_x21;
  undefined8 unaff_x29;
  uint unaff_w30;
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  uint in_stack_ffffffffffffffc4;
  ulong in_stack_ffffffffffffffe8;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)&this->data + 0x50))(*(long **)&this->data,&stack0xffffffffffffffc4);
  auVar3._4_4_ = 0;
  auVar3._0_4_ = in_stack_ffffffffffffffc4;
  auVar3._8_8_ = in_x2;
  (*this->vftablePtr->vfunction28)
            (this,auVar3,in_x3,in_x4,in_x5,in_x6,in_x7,
             CONCAT44(in_stack_ffffffffffffffc4,in_stack_ffffffffffffffc0),lVar2,unaff_x29,unaff_w30
             ,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
             in_stack_00000008);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003366d0  OVR::Guardian::GuardianMapMgr::vfunction26  size=184

void __thiscall
OVR::Guardian::GuardianMapMgr::vfunction26
          (GuardianMapMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  undefined1 auVar2 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  auVar2 = (**(code **)(**(long **)&this->data + 0x58))(*(long **)&this->data,&local_2c);
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)in_x8,"",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  if (local_2c == 2) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"POSITION");
  }
  else if (local_2c == 1) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"ORIENTATION");
  }
  else if (local_2c == 0) {
                    /* try { // try from 0033672c to 00336763 has its CatchHandler @ 00336788 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"DISABLED");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00338728  OVR::Guardian::GuardianMrFurnitureMgr::vfunction32  size=40

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction32
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  (this->data).field_0x569 = 1;
  (this->data).offset_0x430 = (this->data).offset_0x428;
  (this->data).offset_0x470 = (this->data).offset_0x468;
  (this->data).offset_0x4a0 = (this->data).offset_0x498;
  FUN_00337d04(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this);
  return;
}


// ==== 00338750  OVR::Guardian::GuardianMrFurnitureMgr::vfunction38  size=48

void __thiscall OVR::Guardian::GuardianMrFurnitureMgr::vfunction38(GuardianMrFurnitureMgr *this)

{
  (**(code **)(*(long *)(this->data).offset_0x318 + 0x50))();
  (this->data).field_0x569 = 0;
  return;
}


// ==== 00338780  OVR::Guardian::GuardianMrFurnitureMgr::vfunction39  size=8

undefined1 __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction39(GuardianMrFurnitureMgr *this)

{
  return (this->data).field_0x569;
}


// ==== 00338788  OVR::Guardian::GuardianMrFurnitureMgr::vfunction36  size=16

void __thiscall OVR::Guardian::GuardianMrFurnitureMgr::vfunction36(GuardianMrFurnitureMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00338794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x318 + 0x58))();
  return;
}


// ==== 00338798  OVR::Guardian::GuardianMrFurnitureMgr::vfunction37  size=16

void __thiscall OVR::Guardian::GuardianMrFurnitureMgr::vfunction37(GuardianMrFurnitureMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x003387a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x318 + 0x60))();
  return;
}


// ==== 00338bb8  OVR::Guardian::GuardianMrFurnitureMgr::vfunction18  size=52

void __thiscall OVR::Guardian::GuardianMrFurnitureMgr::vfunction18(GuardianMrFurnitureMgr *this)

{
  void *pvVar1;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  
  GuardianSystem::vfunction47((GuardianSystem *)this);
  pvVar1 = (this->data).offset_0x428;
  *(float *)((long)&(this->data).offset_0x56c + 4) =
       (float)(double)CONCAT44(extraout_var,extraout_s0);
  (this->data).offset_0x574 = *(undefined4 *)((long)pvVar1 + 4);
  return;
}


// ==== 00338bec  OVR::Guardian::GuardianMrFurnitureMgr::vfunction19  size=192

void __thiscall OVR::Guardian::GuardianMrFurnitureMgr::vfunction19(GuardianMrFurnitureMgr *this)

{
  float fVar1;
  float fVar2;
  double extraout_d0;
  float fVar3;
  float fVar4;
  
  GuardianSystem::vfunction47((GuardianSystem *)this);
  fVar2 = DAT_0023357c;
  fVar4 = (float)(extraout_d0 - (double)*(float *)((long)&(this->data).offset_0x56c + 4));
  fVar1 = *(float *)&(this->data).offset_0x56c + DAT_0023357c;
  if (fVar4 <= DAT_002334f8) {
    fVar3 = (float)(this->data).offset_0x574;
    fVar1 = fVar1 - fVar3;
    fVar2 = 1.0;
    if (fVar4 <= DAT_002334f8) {
      fVar2 = FUN_003c9110(fVar4 / DAT_002334f8);
      fVar3 = (float)(this->data).offset_0x574;
    }
    fVar1 = fVar1 * fVar2;
    *(float *)((long)(this->data).offset_0x428 + 4) = fVar3 + fVar1;
    *(float *)((long)(this->data).offset_0x428 + 0x10) = fVar1 + (float)(this->data).offset_0x574;
  }
  else {
    *(float *)((long)(this->data).offset_0x428 + 4) = fVar1;
    *(float *)((long)(this->data).offset_0x428 + 0x10) =
         *(float *)&(this->data).offset_0x56c + fVar2;
    *(float *)((long)&(this->data).offset_0x55c + 4) = *(float *)&(this->data).offset_0x56c + fVar2;
  }
  return;
}


// ==== 00338cac  OVR::Guardian::GuardianMrFurnitureMgr::vfunction34  size=8

undefined1 __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction34(GuardianMrFurnitureMgr *this)

{
  return *(undefined1 *)((long)&(this->data).offset_0x558 + 1);
}


// ==== 00338cb4  OVR::Guardian::GuardianMrFurnitureMgr::vfunction35  size=80

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction35(GuardianMrFurnitureMgr *this,char *param_1)

{
  long *plVar1;
  char cVar2;
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)&(this->data).field_0x20;
    *(undefined1 *)&(this->data).offset_0x558 = 0;
    (**(code **)(*plVar1 + 0x18))(plVar1,2);
    cVar2 = *param_1;
  }
  else {
    cVar2 = '\x01';
  }
  *(char *)((long)&(this->data).offset_0x558 + 1) = cVar2;
  return;
}


// ==== 00338d04  OVR::Guardian::GuardianMrFurnitureMgr::vfunction33  size=16

void __thiscall OVR::Guardian::GuardianMrFurnitureMgr::vfunction33(GuardianMrFurnitureMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00338d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x318 + 0x70))();
  return;
}


// ==== 00338d14  OVR::Guardian::GuardianMrFurnitureMgr::vfunction40  size=20

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction40(GuardianMrFurnitureMgr *this,undefined1 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x318;
                    /* WARNING: Could not recover jumptable at 0x00338d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x88))(plVar1,*param_1);
  return;
}


// ==== 00338d28  OVR::Guardian::GuardianMrFurnitureMgr::vfunction11  size=32

int __thiscall OVR::Guardian::GuardianMrFurnitureMgr::vfunction11(GuardianMrFurnitureMgr *this)

{
  return (int)((ulong)((long)(this->data).offset_0x4a0 - (long)(this->data).offset_0x498) >> 2) *
         -0x55555555;
}


// ==== 00338d48  OVR::Guardian::GuardianMrFurnitureMgr::vfunction12  size=16

void __thiscall OVR::Guardian::GuardianMrFurnitureMgr::vfunction12(GuardianMrFurnitureMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00338d54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x318 + 0x80))();
  return;
}


// ==== 00338d58  OVR::Guardian::GuardianMrFurnitureMgr::vfunction14  size=128

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction14
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar3 [16];
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  auVar3._8_8_ = param_1._0_8_;
  auVar3._0_8_ = this;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  puVar2 = (undefined8 *)(this->data).offset_0x4a0;
  if (puVar2 < *(undefined8 **)&(this->data).field_0x4a8) {
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar2 = 0;
    (this->data).offset_0x4a0 = (void *)((long)puVar2 + 0xc);
  }
  else {
    auVar3 = FUN_002d9200(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (long *)&(this->data).offset_0x498,&local_38,param_1._8_8_,param_2,param_3
                          ,param_4,param_5,param_6);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar3._0_8_,auVar3._8_8_);
}


// ==== 003396bc  OVR::Guardian::GuardianMrFurnitureMgr::vfunction21  size=312

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction21
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined1 param_6 [16]
          ,undefined8 param_7,undefined1 param_8 [16],long param_9,float *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  undefined8 extraout_x1;
  ulong uVar10;
  ulong uVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  undefined1 extraout_q0 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_register_000050e8;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  void *local_68;
  void *local_60;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  bVar1 = *(byte *)((long)&(this->data).offset_0x4aa + 6);
  uVar10 = (ulong)bVar1;
  bVar2 = *(byte *)((long)&(this->data).offset_0x4aa + 7);
  uVar11 = (ulong)bVar2;
  uVar9 = FUN_0038d640((uint)*(byte *)(param_1._0_8_ + 0xdd),(uint)*(byte *)(param_1._0_8_ + 0xdc),
                       (uint)bVar1,(uint)bVar2);
  *(short *)((long)&(this->data).offset_0x4aa + 6) = (short)uVar9;
  auVar16 = FUN_002ce240(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_68,
                         (long *)&(this->data).offset_0x428,uVar10,uVar11,param_2._8_8_,
                         param_3._0_8_,param_3._8_8_,param_4._0_8_);
                    /* try { // try from 00339708 to 00339713 has its CatchHandler @ 003397f4 */
  auVar16 = FUN_0038b118((long *)&local_50,auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (long *)&local_68,extraout_x1,uVar10,uVar11,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4._0_8_);
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    operator_delete(local_68);
    auVar16 = extraout_q0_00;
  }
                    /* try { // try from 00339724 to 003397bb has its CatchHandler @ 00339808 */
  pfVar14 = &fStack_74;
  pfVar15 = &fStack_78;
  auVar4._8_8_ = in_register_00005028;
  auVar4._0_8_ = in_d1;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  FUN_00339828(auVar16,auVar4,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,param_1._0_8_,
               (long *)&local_50,&fStack_6c,&fStack_70,pfVar14,pfVar15,param_4._0_8_);
  auVar16 = extraout_q0_01;
  if ((((*(char *)(param_1._0_8_ + 0xe0) != '\0') || (*(char *)(param_1._0_8_ + 0xdf) != '\0')) &&
      (*(char *)((long)&(this->data).offset_0x4aa + 7) != '\0')) &&
     (*(char *)((long)&(this->data).offset_0x4aa + 6) != '\0')) {
    pfVar12 = &fStack_74;
    pfVar13 = &fStack_78;
    auVar16._8_8_ = in_register_00005028;
    auVar16._0_8_ = in_d1;
    auVar6._8_8_ = in_register_00005068;
    auVar6._0_8_ = in_d3;
    auVar7._8_8_ = in_register_000050a8;
    auVar7._0_8_ = in_d5;
    auVar8._8_8_ = in_register_000050e8;
    auVar8._0_8_ = in_d7;
    FUN_00339c28(extraout_q0_01,auVar16,in_d2,auVar6,in_d4,auVar7,in_d6,auVar8,(long)this,
                 (float *)param_1._0_8_,(long *)&local_50,pfVar12,pfVar13,pfVar14,pfVar15,
                 param_4._0_8_);
    auVar16 = FUN_0038d5c0((undefined8 *)&(this->data).field_0x500,
                           (float *)&(this->data).field_0x50c,param_1._0_8_);
    auVar16 = FUN_002fb4e8(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (long *)&(this->data).offset_0x518,(this->data).offset_0x428,
                           (this->data).offset_0x430,pfVar12,pfVar13,pfVar14,pfVar15,param_4._0_8_);
  }
  FUN_00339d54(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(float *)param_1._0_8_,
               (long *)&local_50,&fStack_6c,&fStack_70,(int *)&fStack_74,(int *)&fStack_78,
               param_4._0_8_);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00339828  FUN_00339828  size=852

void FUN_00339828(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,long param_10,long *param_11,undefined4 *param_12,
                 undefined4 *param_13,undefined4 *param_14,undefined4 *param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined8 uVar13;
  int *piVar14;
  float fVar15;
  undefined1 extraout_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  void *local_128;
  void *local_120;
  void *local_110;
  void *local_108;
  void *local_f8;
  void *local_f0;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  void *local_98;
  void *local_90;
  long local_80;
  
  uVar18 = param_3._0_4_;
  uVar19 = param_3._4_4_;
  uVar17 = param_2._0_4_;
  uVar5 = param_2._4_4_;
  lVar1 = tpidr_el0;
  local_80 = *(long *)(lVar1 + 0x28);
  plVar7 = param_11;
  puVar9 = param_13;
  puVar10 = param_14;
  puVar11 = param_15;
  if (*(char *)(param_9 + 0x4b9) == '\0') {
    puVar8 = param_12;
    FUN_002ce240(param_1,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                 &local_98,param_11,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar17 = *(uint *)(param_10 + 0x78);
    uVar5 = 0;
    uVar18 = *(uint *)(param_10 + 0x7c);
    uVar19 = 0;
                    /* try { // try from 0033989c to 003398a7 has its CatchHandler @ 00339bc8 */
    auVar16 = FUN_0038b298(*(float *)(param_10 + 0x74),(ulong)uVar17,(ulong)uVar18,param_4,param_5,
                           param_6,param_7,param_8,(long *)(param_9 + 0x4c0),(long *)&local_98,
                           plVar7,puVar8,puVar9,puVar10,puVar11,param_16);
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
    fVar15 = auVar16._0_4_;
    uVar4 = FUN_0038bbac(fVar15);
    *param_12 = uVar4;
    auVar16 = ZEXT416((uint)DAT_00233520);
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    piVar14 = *(int **)(param_9 + 0x4c0);
    piVar12 = *(int **)(param_9 + 0x4c8);
    bVar2 = fVar15 < DAT_00233520;
    if (piVar14 != piVar12) {
      while( true ) {
        puVar6 = (undefined8 *)(*param_11 + (long)*piVar14 * 0xc);
        if (local_a8 == local_a0) {
                    /* try { // try from 0033993c to 00339943 has its CatchHandler @ 00339c0c */
          FUN_002ce73c(auVar16,CONCAT44(uVar5,uVar17),CONCAT44(uVar19,uVar18),param_4,param_5,
                       param_6,param_7,param_8,(long *)&local_b0,puVar6,plVar7,puVar8,puVar9,puVar10
                       ,puVar11,param_16);
          auVar16 = extraout_q0;
        }
        else {
          uVar13 = *puVar6;
          *(undefined4 *)(local_a8 + 1) = *(undefined4 *)(puVar6 + 1);
          *local_a8 = uVar13;
          local_a8 = (undefined8 *)((long)local_a8 + 0xc);
        }
        if (piVar12 + -1 == piVar14) break;
        piVar14 = piVar14 + 1;
      }
    }
                    /* try { // try from 00339958 to 00339963 has its CatchHandler @ 00339bc4 */
    FUN_002ce240(auVar16,CONCAT44(uVar5,uVar17),CONCAT44(uVar19,uVar18),param_4,param_5,param_6,
                 param_7,param_8,&local_c8,(long *)&local_b0,plVar7,puVar8,puVar9,puVar10,puVar11,
                 param_16);
                    /* try { // try from 00339964 to 0033996b has its CatchHandler @ 00339ba8 */
    param_1._0_4_ = FUN_0038bb0c((long *)&local_c8);
    param_1._4_12_ = extraout_var;
    *(float *)(param_9 + 0x4f0) = param_1._0_4_;
    *(uint *)(param_9 + 0x4f4) = uVar17;
    *(uint *)(param_9 + 0x4f8) = uVar18;
    param_12 = puVar8;
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
      param_12 = puVar8;
      param_1 = extraout_q0_00;
    }
    bVar2 = bVar2 && 0.0 <= fVar15;
    if (local_b0 != (undefined8 *)0x0) {
      local_a8 = local_b0;
      operator_delete(local_b0);
      param_1 = extraout_q0_01;
    }
  }
  else {
    bVar2 = false;
  }
  FUN_0033a6a4(param_1,CONCAT44(uVar5,uVar17),CONCAT44(uVar19,uVar18),param_4,param_5,param_6,
               param_7,param_8,&local_e0,(long *)(param_9 + 0x4c0),plVar7,param_12,puVar9,puVar10,
               puVar11,param_16);
                    /* try { // try from 003399ac to 003399b3 has its CatchHandler @ 00339bf0 */
  uVar4 = FUN_0038c6a8((long *)&local_e0);
  *param_14 = uVar4;
  auVar16 = extraout_q0_02;
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    operator_delete(local_e0);
    auVar16 = extraout_q0_03;
  }
  if (*(char *)(param_9 + 0x4b8) == '\0') {
    FUN_002ce240(auVar16,CONCAT44(uVar5,uVar17),CONCAT44(uVar19,uVar18),param_4,param_5,param_6,
                 param_7,param_8,&local_f8,param_11,plVar7,param_12,puVar9,puVar10,puVar11,param_16)
    ;
    uVar17 = *(uint *)(param_10 + 0x90);
    uVar5 = 0;
    uVar18 = *(uint *)(param_10 + 0x94);
    uVar19 = 0;
                    /* try { // try from 003399f0 to 003399fb has its CatchHandler @ 00339b94 */
    auVar16 = FUN_0038b298(*(float *)(param_10 + 0x8c),(ulong)uVar17,(ulong)uVar18,param_4,param_5,
                           param_6,param_7,param_8,(long *)(param_9 + 0x4d8),(long *)&local_f8,
                           plVar7,param_12,puVar9,puVar10,puVar11,param_16);
    if (local_f8 != (void *)0x0) {
      local_f0 = local_f8;
      operator_delete(local_f8);
    }
    fVar15 = auVar16._0_4_;
    uVar4 = FUN_0038bbac(fVar15);
    *param_13 = uVar4;
    auVar16 = ZEXT416((uint)DAT_00233520);
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    piVar14 = *(int **)(param_9 + 0x4d8);
    piVar12 = *(int **)(param_9 + 0x4e0);
    bVar3 = fVar15 < DAT_00233520;
    if (piVar14 != piVar12) {
      while( true ) {
        puVar6 = (undefined8 *)(*param_11 + (long)*piVar14 * 0xc);
        if (local_a8 == local_a0) {
                    /* try { // try from 00339a90 to 00339a97 has its CatchHandler @ 00339c08 */
          FUN_002ce73c(auVar16,CONCAT44(uVar5,uVar17),CONCAT44(uVar19,uVar18),param_4,param_5,
                       param_6,param_7,param_8,(long *)&local_b0,puVar6,plVar7,param_12,puVar9,
                       puVar10,puVar11,param_16);
          auVar16 = extraout_q0_04;
        }
        else {
          uVar13 = *puVar6;
          *(undefined4 *)(local_a8 + 1) = *(undefined4 *)(puVar6 + 1);
          *local_a8 = uVar13;
          local_a8 = (undefined8 *)((long)local_a8 + 0xc);
        }
        if (piVar12 + -1 == piVar14) break;
        piVar14 = piVar14 + 1;
      }
    }
                    /* try { // try from 00339aac to 00339ab7 has its CatchHandler @ 00339b90 */
    FUN_002ce240(auVar16,CONCAT44(uVar5,uVar17),CONCAT44(uVar19,uVar18),param_4,param_5,param_6,
                 param_7,param_8,&local_110,(long *)&local_b0,plVar7,param_12,puVar9,puVar10,puVar11
                 ,param_16);
                    /* try { // try from 00339ab8 to 00339abf has its CatchHandler @ 00339b7c */
    auVar16._0_4_ = FUN_0038bb0c((long *)&local_110);
    auVar16._4_12_ = extraout_var_00;
    *(float *)(param_9 + 0x4fc) = auVar16._0_4_;
    *(uint *)(param_9 + 0x500) = uVar17;
    *(uint *)(param_9 + 0x504) = uVar18;
    if (local_110 != (void *)0x0) {
      local_108 = local_110;
      operator_delete(local_110);
      auVar16 = extraout_q0_05;
    }
    bVar3 = bVar3 && 0.0 <= fVar15;
    if (local_b0 != (undefined8 *)0x0) {
      local_a8 = local_b0;
      operator_delete(local_b0);
      auVar16 = extraout_q0_06;
    }
  }
  else {
    bVar3 = false;
  }
  FUN_0033a6a4(auVar16,CONCAT44(uVar5,uVar17),CONCAT44(uVar19,uVar18),param_4,param_5,param_6,
               param_7,param_8,&local_128,(long *)(param_9 + 0x4d8),plVar7,param_12,puVar9,puVar10,
               puVar11,param_16);
                    /* try { // try from 00339b00 to 00339b07 has its CatchHandler @ 00339bdc */
  uVar5 = FUN_0038c6a8((long *)&local_128);
  *param_15 = uVar5;
  if (local_128 != (void *)0x0) {
    local_120 = local_128;
    operator_delete(local_128);
  }
  if ((*(char *)(param_10 + 0xdf) != '\0') && (*(char *)(param_9 + 0x4b9) == '\0')) {
    *(bool *)(param_9 + 0x4b9) = bVar2;
  }
  if ((*(char *)(param_10 + 0xe0) != '\0') && (*(char *)(param_9 + 0x4b8) == '\0')) {
    *(bool *)(param_9 + 0x4b8) = bVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033a410  OVR::Guardian::GuardianMrFurnitureMgr::vfunction7  size=100

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction7(GuardianMrFurnitureMgr *this,uint param_1)

{
  long *plVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long unaff_x19;
  long unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 UNRECOVERED_JUMPTABLE [16];
  undefined1 auVar4 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  long in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  plVar1 = *(long **)&(this->data).field_0x8;
  UNRECOVERED_JUMPTABLE._4_4_ = 0;
  UNRECOVERED_JUMPTABLE._0_4_ = param_1;
  (**(code **)(*plVar1 + 0x368))(plVar1,1);
  auVar2._8_8_ = in_x2;
  auVar2._0_8_ = extraout_x1;
  auVar4._8_8_ = in_x5;
  auVar4._0_8_ = in_x4;
  (*this->vftablePtr->vfunction32)
            (this,auVar2,in_x3,auVar4,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x20,unaff_x19);
  auVar3._8_8_ = in_x2;
  auVar3._0_8_ = extraout_x1_00;
  (*this->vftablePtr->vfunction14)
            (this,auVar3,in_x3,in_x4,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x20,unaff_x19,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028);
  UNRECOVERED_JUMPTABLE._8_8_ = this->vftablePtr->vfunction25;
                    /* WARNING: Could not recover jumptable at 0x0033a470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE._8_8_)
            (this,UNRECOVERED_JUMPTABLE,in_x3,in_x4,in_x5,in_x6,in_x7,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
             in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
             in_stack_00000048);
  return;
}


// ==== 0033a4d0  OVR::Guardian::GuardianMrFurnitureMgr::vfunction9  size=212

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction9
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined4 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffffffffffc0;
  undefined4 uVar10;
  undefined4 in_stack_ffffffffffffffc4;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar3 = param_1._8_8_;
  auVar6._8_8_ = param_4;
  auVar6._0_8_ = param_3;
  (*this->vftablePtr->vfunction32)
            (this,param_1,param_2,auVar6,param_5,param_6,in_stack_ffffffffffffffb0,
             in_stack_ffffffffffffffb8,CONCAT44(in_stack_ffffffffffffffc4,in_stack_ffffffffffffffc0)
             ,lVar4);
  plVar2 = *(long **)&(this->data).field_0x8;
  auVar6 = (**(code **)(*plVar2 + 0x368))(plVar2,1);
  uVar9 = 0;
  uVar10 = 0;
  puVar5 = (undefined8 *)(this->data).offset_0x430;
  if (puVar5 < (undefined8 *)(this->data).offset_0x438) {
    *(undefined4 *)(puVar5 + 1) = 0;
    *puVar5 = 0;
    (this->data).offset_0x430 = (void *)((long)puVar5 + 0xc);
  }
  else {
    FUN_002d9200(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&(this->data).offset_0x428
                 ,(undefined8 *)&stack0xffffffffffffffb8,uVar3,param_2,param_3,param_4,param_5,
                 param_6);
  }
  auVar7._8_8_ = uVar3;
  auVar7._0_8_ = param_1._0_8_ & 0xffffffff;
  (*this->vftablePtr->vfunction25)
            (this,auVar7,param_2,param_3,param_4,param_5,param_6,in_stack_ffffffffffffffb0,uVar9,
             CONCAT44(in_stack_ffffffffffffffc4,uVar10),lVar4,unaff_x29,unaff_x30,unaff_x21,
             in_stack_ffffffffffffffe8,unaff_x20,unaff_x19);
  auVar8._8_8_ = uVar3;
  auVar8._0_8_ = extraout_x1;
  (*this->vftablePtr->vfunction14)
            (this,auVar8,param_2,param_3,param_4,param_5,param_6,in_stack_ffffffffffffffb0,uVar9,
             CONCAT44(in_stack_ffffffffffffffc4,uVar10),lVar4,unaff_x29,unaff_x30,unaff_x21,
             in_stack_ffffffffffffffe8,unaff_x20,unaff_x19);
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034c26c  FUN_0034c26c  size=72

void FUN_0034c26c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *__s;
  
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_10 != 0) {
                    /* try { // try from 0034c28c to 0034c28f has its CatchHandler @ 0034c2b4 */
    FUN_002ce698(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    __s = (void *)param_9[1];
    memset(__s,0,param_10 << 3);
    param_9[1] = (void *)((long)__s + param_10 * 8);
  }
  return;
}


// ==== 0036933c  OVR::Guardian::GuardianSceneVisualizer::vfunction5  size=44

void __thiscall OVR::Guardian::GuardianSceneVisualizer::vfunction5(GuardianSceneVisualizer *this)

{
  (*this->vftablePtr->vfunction6)(this);
  FUN_002dc970((int *)&(this->data).field_0x8);
  return;
}


// ==== 00369368  OVR::Guardian::GuardianSceneVisualizer::vfunction6  size=128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall OVR::Guardian::GuardianSceneVisualizer::vfunction6(GuardianSceneVisualizer *this)

{
  GuardianSceneVisualizer_vftable *pGVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  GuardianSceneVisualizer_vftable *pGVar9;
  
  pGVar1 = (GuardianSceneVisualizer_vftable *)(this->data).offset_0x100;
  pGVar9 = this[1].vftablePtr;
  if (pGVar9 != pGVar1) {
    do {
      pGVar9 = (GuardianSceneVisualizer_vftable *)&pGVar9[-1].vfunction14;
      FUN_0036a930(&this[1].data,(long)pGVar9);
    } while (pGVar1 != pGVar9);
  }
  this[1].vftablePtr = pGVar1;
  *(undefined8 *)&this[1].data.field_0x10 = 0;
  *(undefined4 *)&this[1].data.field_0x18 = 0;
  *(undefined4 *)&this[1].data.field_0x8 = 0x3f800000;
  uVar8 = ram0x0052ca38;
  uVar7 = ram0x0052ca30;
  uVar6 = DAT_0052ca20;
  uVar5 = DAT_0052ca18;
  uVar4 = ram0x0052ca10;
  uVar3 = ram0x0052ca08;
  uVar2 = _DAT_0052ca00;
  *(undefined8 *)&this[1].data.field_0x44 = _DAT_0052ca28;
  *(undefined8 *)&this[1].data.field_0x3c = uVar6;
  *(undefined8 *)&this[1].data.field_0x54 = uVar8;
  *(undefined8 *)&this[1].data.field_0x4c = uVar7;
  *(undefined8 *)&this[1].data.field_0x24 = uVar3;
  *(undefined8 *)&this[1].data.field_0x1c = uVar2;
  *(undefined8 *)&this[1].data.field_0x34 = uVar5;
  *(undefined8 *)&this[1].data.field_0x2c = uVar4;
  *(undefined4 *)&this[1].data.field_0x5c = 0;
  return;
}


