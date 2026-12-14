// bin_mrsystemservice decompiled by Ghidra; functions in address order

// ==== 0010d7f8  FUN_0010d7f8  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_0010d7f8(void)

{
  undefined1 in_z3 [32];
  undefined1 in_z4 [32];
  undefined1 in_z19 [32];
  undefined4 in_p0;
  undefined4 in_p2;
  undefined4 in_p3;
  undefined4 in_p5;
  undefined4 in_p12;
  
  SVE_fnmls(in_z19,in_p5,in_z3,in_z4);
  SVE_sel(in_p2,in_p12,in_p3,in_p0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 001151cc  _start  size=8

void _start(void)

{
  _start_main();
  return;
}


// ==== 001151d4  _start_main  size=72

void _start_main(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  puVar2 = (undefined8 *)__libc_init(param_1,0,PTR_main_00133078,&local_30);
  puVar1 = (undefined8 *)puVar2[2];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)*puVar2;
  *puVar2 = 0;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar3);
  return;
}


// ==== 0011521c  ~unordered_set  size=4

/* std::unordered_set<OVR::Sensors::FrameType, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<OVR::Sensors::FrameType>
   >::~unordered_set() */

void __thiscall
std::
unordered_set<OVR::Sensors::FrameType,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<OVR::Sensors::FrameType>>
::~unordered_set(unordered_set<OVR::Sensors::FrameType,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<OVR::Sensors::FrameType>>
                 *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)*(void **)(this + 0x10);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 00115220  ~vector  size=24

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> >::~vector() */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::~vector
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 8) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00115238  EnumBitset  size=184

/* OVR::OS::EnumBitset<OVR::Sensors::FrameType, 18ul>::EnumBitset(gsl::span<OVR::Sensors::FrameType
   const, 18446744073709551615ul>) */

void OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::EnumBitset
               (ulong *param_1,long param_2,long param_3)

{
  long lVar1;
  bool bVar2;
  uint *puVar3;
  long local_68;
  long lStack_60;
  long local_58;
  long local_50;
  long lStack_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lStack_60 = param_3 + param_2 * 4;
  *param_1 = 0;
  local_68 = param_3;
  local_58 = lStack_60;
  local_50 = param_3;
  lStack_48 = lStack_60;
  local_40 = param_3;
  bVar2 = gsl::details::
          span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>::
          operator==((span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                      *)&local_50,(span_iterator *)&local_68);
  while (!bVar2) {
    puVar3 = (uint *)gsl::details::
                     span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                     ::operator*((span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                                  *)&local_50);
    if (0x11 < *puVar3) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *param_1 = *param_1 | 1L << ((ulong)*puVar3 & 0x3f);
    gsl::details::span_iterator<OVR::Sensors::FrameType_const>::operator++
              ((span_iterator<OVR::Sensors::FrameType_const> *)&local_50);
    bVar2 = gsl::details::
            span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>::
            operator==((span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                        *)&local_50,(span_iterator *)&local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001152f0  FUN_001152f0  size=4028

/* WARNING: Removing unreachable block (ram,0x00115984) */
/* WARNING: Type propagation algorithm not settling */

void FUN_001152f0(undefined8 *param_1,undefined8 param_2,__value_func *param_3,long *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 *param_7)

{
  undefined *****pppppuVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined *****pppppuVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  pair *ppVar17;
  ulong *puVar18;
  StreamingThreadController *pSVar19;
  undefined8 uVar20;
  long ***ppplVar21;
  long lVar22;
  long *plVar23;
  long ****pppplVar24;
  ulong uVar25;
  long *plVar26;
  long *plVar27;
  long *plVar28;
  long *plVar29;
  long *plVar30;
  long ****pppplVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined1 local_170 [16];
  void *local_160;
  long *local_150;
  undefined1 local_144 [4];
  ulong local_140;
  long *local_138;
  undefined1 auStack_130 [8];
  long ****local_128;
  long ****local_120;
  long ****local_118;
  undefined ****local_110;
  void *local_100;
  void *local_f8;
  long *local_e8;
  long *plStack_e0;
  undefined *****local_c0;
  undefined8 *puStack_b8;
  undefined8 *local_b0;
  long local_a8;
  long *****ppppplStack_a0;
  long *****local_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  puVar9 = (undefined8 *)operator_new(0x770);
  uVar20 = *param_7;
  plVar2 = (long *)param_7[1];
  if (plVar2 != (long *)0x0) {
    plVar30 = plVar2 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar30,0x10);
      if (bVar4) {
        *plVar30 = *plVar30 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  plVar26 = puVar9 + 1;
  *plVar26 = 0;
  *puVar9 = &PTR__CameraStreamer_001319b8;
  puVar9[2] = 0;
  plVar30 = puVar9 + 3;
  puVar9[4] = 0;
  *plVar30 = 0;
  puVar9[6] = 0;
  puVar9[5] = 0;
  puVar9[8] = 0;
  puVar9[7] = 0;
  *(undefined4 *)(puVar9 + 9) = 0x3f800000;
  puVar9[0xb] = 0;
  puVar9[10] = 0;
  puVar9[0xd] = 0;
  puVar9[0xc] = 0;
  *(undefined4 *)(puVar9 + 0xe) = 0x3f800000;
  std::__function::
  __value_func<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
  ::__value_func((__value_func<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
                  *)(puVar9 + 0x10),param_3);
  *(undefined1 *)(puVar9 + 0x16) = 0;
  puVar10 = (undefined8 *)operator_new(0x160);
  puVar10[1] = 0;
  puVar10[2] = 0;
  *puVar10 = &PTR____shared_ptr_emplace_00131a28;
  local_c0 = (undefined *****)&PTR____base_00131a60;
  puStack_b8 = puVar9;
  ppppplStack_a0 = (long *****)&local_c0;
  OVR::OS::CameraMuxModeMonitor::CameraMuxModeMonitor
            ((CameraMuxModeMonitor *)(puVar10 + 4),&local_c0);
  if (&local_c0 == (undefined ******)ppppplStack_a0) {
    ppplVar21 = (*ppppplStack_a0)[4];
  }
  else {
    if (ppppplStack_a0 == (long *****)0x0) goto LAB_00115434;
    ppplVar21 = (*ppppplStack_a0)[5];
  }
  (*(code *)ppplVar21)();
LAB_00115434:
  lVar22 = 0xd8;
  puVar9[0x17] = (CameraMuxModeMonitor *)(puVar10 + 4);
  puVar9[0x18] = puVar10;
  puVar9[0x19] = param_2;
  puVar9[0x1a] = 0;
  do {
    puVar10 = (undefined8 *)((long)puVar9 + lVar22);
    puVar10[4] = 0;
    puVar10[1] = 0;
    *puVar10 = 0;
    puVar10[3] = 0;
    puVar10[2] = 0;
    puVar10[6] = 0xffffffffffffffff;
    puVar10[5] = 0xffffffffffffffff;
    puVar10[8] = 0xffffffffffffffff;
    puVar10[7] = 0xffffffffffffffff;
    puVar10[9] = 0x7ff8000000000000;
    puVar10[10] = 0;
    puVar10[0xb] = 0x100000000000000;
    *(undefined4 *)(puVar10 + 0xc) = 0;
    puVar10[0xd] = 0;
    lVar22 = lVar22 + 0x70;
  } while (puVar10 + 0xe != puVar9 + 0xa7);
  memset(puVar9 + 0xc5,0,0xa0);
  puVar9[0xd9] = puVar9;
  puVar9[0xda] = 0;
  *(undefined1 *)(puVar9 + 0xdb) = 0;
  *(undefined8 *)((long)puVar9 + 0x6e4) = 0;
  *(undefined8 *)((long)puVar9 + 0x6dc) = 0;
  *(undefined8 *)((long)puVar9 + 0x6f4) = 0;
  *(undefined8 *)((long)puVar9 + 0x6ec) = 0;
  *(undefined8 *)((long)puVar9 + 0x704) = 0;
  *(undefined8 *)((long)puVar9 + 0x6fc) = 0;
  puVar9[0xe7] = 0;
  puVar9[0xe6] = 0;
  puVar9[0xe3] = 0;
  puVar9[0xe2] = 0;
  puVar9[0xe5] = 0;
  puVar9[0xe4] = 0;
  *(undefined4 *)(puVar9 + 0xe7) = 0x3f800000;
  puVar9[0xe9] = 0;
  puVar9[0xe8] = 0;
  puVar9[0xeb] = 0;
  puVar9[0xea] = 0;
  puVar9[0xec] = 0;
  if (plVar2 != (long *)0x0) {
    plVar27 = plVar2 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar27,0x10);
      if (bVar4) {
        *plVar27 = *plVar27 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  plVar27 = (long *)puVar9[2];
  puVar9[1] = uVar20;
  puVar9[2] = plVar2;
  if (plVar27 != (long *)0x0) {
    plVar23 = plVar27 + 1;
    do {
      lVar22 = *plVar23;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar23,0x10);
      if (bVar4) {
        *plVar23 = lVar22 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar22 == 0) {
      (**(code **)(*plVar27 + 0x10))(plVar27);
      std::__shared_weak_count::__release_weak();
    }
  }
  OVR::Sensors::createStreamCompositor();
  pppplVar24 = local_120;
  pcVar11 = (char *)oculus::internal::MrSystemService::getServiceName();
  std::string::string<decltype(nullptr)>((string *)&local_c0,pcVar11);
  (*(code *)(*pppplVar24)[2])(&local_138,pppplVar24,&local_c0);
  if (((ulong)local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  pppplVar24 = local_120;
  local_120 = (long ****)0x0;
  if (pppplVar24 != (long ****)0x0) {
    (*(code *)(*pppplVar24)[1])();
  }
  OVR::Sensors::createCameraProvider();
  pppppuVar12 = local_c0;
  plVar27 = (long *)*plVar30;
  local_c0 = (undefined *****)0x0;
  *plVar30 = (long)pppppuVar12;
  if (plVar27 == (long *)0x0) {
    local_c0 = (undefined *****)0x0;
  }
  else {
    (**(code **)(*plVar27 + 8))(plVar27);
    pppppuVar12 = local_c0;
    local_c0 = (undefined *****)0x0;
    if (pppppuVar12 != (undefined *****)0x0) {
      (*(code *)(*pppppuVar12)[1])();
    }
    pppppuVar12 = (undefined *****)*plVar30;
  }
  if (pppppuVar12 == (undefined *****)0x0) {
    __android_log_buf_assert
              (0x10,"!cameraProviderService_","MrSystemService","Could not get camera provider.");
    pppppuVar12 = (undefined *****)*plVar30;
  }
  (*(code *)(*pppppuVar12)[2])(&local_c0);
  plVar27 = (long *)operator_new(400);
  plVar27[2] = 0;
  plVar23 = plVar27 + 1;
  *plVar23 = 0;
  *plVar27 = (long)&PTR____shared_ptr_emplace_00131aa8;
  std::__compressed_pair_elem<OVR::TrackingService::DeviceCapabilities,1,false>::
  __compressed_pair_elem<std::vector<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>&&,0ul>
            ();
  std::__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>
  ::~__vector_base((__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>
                    *)&local_c0);
  FUN_00116af4(param_4,param_6);
  FUN_00117ab8(param_5);
  local_140 = OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes(puVar9[0x17],4);
  local_170 = OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::begin
                        ((EnumBitset<OVR::Sensors::FrameType,18ul> *)&local_140);
  if ((local_170._8_8_ != 0x12) || (&local_140 != local_170._0_8_)) {
    puVar10 = puVar9 + 5;
    do {
      uVar20 = local_170._8_8_;
      plVar28 = (long *)*plVar30;
      local_144 = local_170._8_4_;
      std::string::string<decltype(nullptr)>((string *)&local_c0,"MrSSCamS");
      (**(code **)(*plVar28 + 0x18))(&local_150,plVar28,uVar20 & 0xffffffff,&local_c0);
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      local_c0 = (undefined *****)local_144;
      lVar22 = FUN_00117b1c(puVar10,local_144,&DAT_0010edd5,&local_c0,&local_120);
      plVar28 = local_150;
      if (local_150 == (long *)0x0) {
        puVar13 = (undefined8 *)0x0;
      }
      else {
        puVar13 = (undefined8 *)operator_new(0x20);
        *puVar13 = &PTR____shared_weak_count_00131ae0;
        puVar13[1] = 0;
        puVar13[2] = 0;
        puVar13[3] = plVar28;
      }
      local_150 = (long *)0x0;
      plVar29 = *(long **)(lVar22 + 0x20);
      *(long **)(lVar22 + 0x18) = plVar28;
      *(undefined8 **)(lVar22 + 0x20) = puVar13;
      if (plVar29 != (long *)0x0) {
        plVar28 = plVar29 + 1;
        do {
          lVar22 = *plVar28;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar28,0x10);
          if (bVar4) {
            *plVar28 = lVar22 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (lVar22 == 0) {
          (**(code **)(*plVar29 + 0x10))(plVar29);
          std::__shared_weak_count::__release_weak();
        }
      }
      local_c0 = (undefined *****)local_144;
      lVar22 = FUN_00117b1c(puVar10,local_144,&DAT_0010edd5,&local_c0,&local_120);
      if (*(long *)(lVar22 + 0x18) == 0) {
        local_c0 = (undefined *****)CONCAT44(local_c0._4_4_,local_144);
        ppVar17 = OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                            ((array *)&DAT_00131b08,(FrameType *)&local_c0);
        if (ppVar17 == (pair *)0x0) {
          __android_log_assert
                    (&DAT_0010cd89,"MrSystemService","Invalid FrameType %d",
                     (ulong)local_c0 & 0xffffffff);
          uVar20 = 0;
        }
        else {
          uVar20 = *(undefined8 *)(ppVar17 + 8);
        }
        __android_log_buf_assert
                  (0x10,"cameraStreams_[frameType] == nullptr","MrSystemService",
                   "Camera Stream %s is unavailable",uVar20);
      }
      local_c0 = (undefined *****)local_144;
      lVar22 = FUN_00117e70(puVar9 + 10,local_144,&DAT_0010edd5,&local_c0,&local_120);
      local_c0 = (undefined *****)local_144;
      lVar14 = FUN_00117b1c(puVar10,local_144,&DAT_0010edd5,&local_c0,&local_120);
      (**(code **)(**(long **)(lVar14 + 0x18) + 0x10))(&local_120);
      pppplVar31 = local_118;
      for (pppplVar24 = local_120; pppplVar24 != pppplVar31; pppplVar24 = pppplVar24 + 7) {
        local_c0 = (undefined *****)pppplVar24;
        lVar14 = FUN_00118260(lVar22 + 0x18,pppplVar24,&DAT_0010edd5,&local_c0,&local_e8);
        FUN_00118508(lVar14 + 0x18);
        *(long ****)(lVar14 + 0x18) = pppplVar24[1];
        *(long ****)(lVar14 + 0x20) = pppplVar24[2];
        *(long ****)(lVar14 + 0x28) = pppplVar24[3];
        pppplVar24[1] = (long ***)0x0;
        pppplVar24[2] = (long ***)0x0;
        pppplVar24[3] = (long ***)0x0;
      }
      local_c0 = (undefined *****)local_144;
      lVar14 = FUN_00117b1c(puVar10,local_144,&DAT_0010edd5,&local_c0,&local_e8);
      plVar28 = (long *)(**(code **)(**(long **)(lVar14 + 0x18) + 0x18))();
      (**(code **)(*plVar28 + 0x10))(plVar28,local_138);
      local_c0 = (undefined *****)local_144;
      lVar14 = FUN_00117b1c(puVar10,local_144,&DAT_0010edd5,&local_c0,&local_e8);
      plVar28 = (long *)(**(code **)(**(long **)(lVar14 + 0x18) + 0x18))();
      local_c0 = (undefined *****)&PTR____base_00131c38;
      puStack_b8 = puVar9;
      ppppplStack_a0 = (long *****)&local_c0;
      (**(code **)(*plVar28 + 0x28))(plVar28,&local_c0);
      if (&local_c0 == (undefined ******)ppppplStack_a0) {
        ppplVar21 = (*ppppplStack_a0)[4];
LAB_001158d4:
        (*(code *)ppplVar21)();
      }
      else if (ppppplStack_a0 != (long *****)0x0) {
        ppplVar21 = (*ppppplStack_a0)[5];
        goto LAB_001158d4;
      }
      local_c0 = (undefined *****)local_144;
      FUN_00117b1c(puVar10,local_144,&DAT_0010edd5,&local_c0,&local_e8);
      OVR::TrackingService::DeviceCapabilities::getCameraCapabilities
                ((ICameraStreamBase *)(plVar27 + 3));
      plVar29 = plStack_e0;
      for (plVar28 = local_e8; plVar28 != plVar29; plVar28 = plVar28 + 0x2b) {
        if ((double)plVar28[0x1d] != NAN) {
          __android_log_buf_assert
                    (plVar28[0x1d],0x7ff8000000000000,0x10,"config.gammaFactor != gammaCoefficient",
                     "MrSystemService",
                     "CameraStreamer: Inconsistent gamma coefficients across sensors of the same frame type (%f vs. %f). This is currently not supported."
                    );
        }
      }
      if ((local_144 == (undefined1  [4])0xd) &&
         (puVar13 = (undefined8 *)*plVar26, puVar13 != (undefined8 *)0x0)) {
        (**(code **)*puVar13)
                  (puVar13,(int)((ulong)((long)plStack_e0 - (long)local_e8) >> 3) * 0x2fa0be83);
        (**(code **)(*(long *)*plVar26 + 8))();
        plVar28 = (long *)*plVar26;
        if (plStack_e0 != local_e8) {
          lVar14 = 0;
          uVar25 = 0;
          do {
            (**(code **)(*plVar28 + 0x18))(plVar28,uVar25 & 0xffffffff,(long)local_e8 + lVar14);
            plVar28 = (long *)*plVar26;
            uVar25 = uVar25 + 1;
            lVar14 = lVar14 + 0x158;
          } while (uVar25 < (ulong)(((long)plStack_e0 - (long)local_e8 >> 3) * -0x7d05f417d05f417d))
          ;
        }
        (**(code **)(*plVar28 + 0x10))();
      }
      lVar14 = FUN_00118cd4(puVar9[0x19],local_144);
      pppplVar24 = local_118;
      puStack_b8 = (undefined8 *)0x0;
      local_c0 = (undefined *****)0x0;
      local_a8 = 0;
      local_b0 = (undefined8 *)0x0;
      ppppplStack_a0 = (long *****)CONCAT44(ppppplStack_a0._4_4_,0x3f800000);
      if (local_120 != local_118) {
        pppplVar31 = local_120;
        do {
          lVar15 = FUN_00118cd4(lVar14 + 0x18,pppplVar31);
          if (lVar15 != 0) {
            lVar15 = FUN_00118cd4(&local_c0,pppplVar31);
            if (lVar15 != 0) {
              __android_log_buf_assert
                        (0x10,"foundCameraIds.find(cameraId) != foundCameraIds.end()",
                         "MrSystemService","Found duplicate camera id %d in metadata list",
                         *(undefined4 *)pppplVar31);
            }
            FUN_001192e4(&local_c0,pppplVar31,pppplVar31);
            lVar15 = FUN_00118cd4(lVar14 + 0x18,pppplVar31);
            local_128 = pppplVar31;
            lVar16 = FUN_00118260(lVar22 + 0x18,pppplVar31,&DAT_0010edd5,&local_128,auStack_130);
            lVar16 = *(long *)(**(long **)(lVar16 + 0x18) + 0x40);
            iVar7 = *(int *)(lVar16 + 8);
            iVar6 = *(int *)(lVar16 + 0xc);
            if ((iVar7 == 0) || (iVar6 == 0)) {
              local_128 = (long ****)CONCAT44(local_128._4_4_,local_144);
              ppVar17 = OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                                  ((array *)&DAT_00131b08,(FrameType *)&local_128);
              if (ppVar17 == (pair *)0x0) {
                __android_log_assert
                          (&DAT_0010cd89,"MrSystemService","Invalid FrameType %d",
                           (ulong)local_128 & 0xffffffff);
                uVar20 = 0;
              }
              else {
                uVar20 = *(undefined8 *)(ppVar17 + 8);
              }
              __android_log_buf_assert
                        (0x10,"bufferMetadata.width == 0 || bufferMetadata.height == 0",
                         "MrSystemService",
                         "Buffer metadata contained invalid size w=%d h=%d for frameType %s cameraId %d"
                         ,iVar7,iVar6,uVar20,*(undefined4 *)pppplVar31);
            }
            uVar32 = *(undefined8 *)(lVar16 + 0x10);
            uVar20 = *(undefined8 *)(lVar16 + 8);
            uVar34 = *(undefined8 *)(lVar16 + 0x20);
            uVar33 = *(undefined8 *)(lVar16 + 0x18);
            uVar36 = *(undefined8 *)(lVar16 + 0x30);
            uVar35 = *(undefined8 *)(lVar16 + 0x28);
            puVar13 = (undefined8 *)(*param_4 + (ulong)*(uint *)(lVar15 + 0x14) * 0x38);
            puVar13[6] = *(undefined8 *)(lVar16 + 0x38);
            puVar13[3] = uVar34;
            puVar13[2] = uVar33;
            puVar13[5] = uVar36;
            puVar13[4] = uVar35;
            puVar13[1] = uVar32;
            *puVar13 = uVar20;
            if (local_144 != (undefined1  [4])0x9) {
              *(int *)(*param_4 + (ulong)*(uint *)(lVar15 + 0x14) * 0x38 + 4) =
                   *(int *)(lVar16 + 0xc) + -1;
            }
          }
          pppplVar31 = pppplVar31 + 7;
        } while (pppplVar24 != pppplVar31);
      }
      if (local_a8 != *(long *)(lVar14 + 0x30)) {
        __android_log_buf_assert
                  (0x10,"foundCameraIds.size() != cameraIdToImageIndicesMap.size()",
                   "MrSystemService","Expected %zu camera ids in metadata list, found %zu");
      }
      FUN_001162ac(&local_c0);
      FUN_001194dc(&local_e8);
      std::__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>
      ::~__vector_base((__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>
                        *)&local_120);
      plVar28 = local_150;
      local_150 = (long *)0x0;
      if (plVar28 != (long *)0x0) {
        (**(code **)(*plVar28 + 8))();
      }
      OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::Iterator::operator++((Iterator *)local_170)
      ;
    } while (((ulong *)local_170._0_8_ != &local_140) || (local_170._8_8_ != 0x12));
  }
  pcVar11 = (char *)oculus::internal::MrSystemService::getServiceName();
  std::string::string<decltype(nullptr)>((string *)&local_c0,pcVar11);
  puVar18 = (ulong *)std::string::append((char *)&local_c0);
  local_160 = (void *)puVar18[2];
  local_170._8_8_ = puVar18[1];
  local_170._0_8_ = *puVar18;
  puVar18[1] = 0;
  puVar18[2] = 0;
  *puVar18 = 0;
  if (((ulong)local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  pSVar19 = (StreamingThreadController *)operator_new(0x50);
  local_e8 = local_138;
  local_138 = (long *)0x0;
  std::string::string((string *)&local_c0,(string *)local_170);
  local_118 = (long ****)0x0;
  local_110 = (undefined ****)0x0;
  local_120 = (long ****)0x0;
  OVR::Sensors::StreamingThreadController::StreamingThreadController
            (pSVar19,&local_e8,&local_c0,0,&local_120);
  if (((ulong)local_120 & 1) != 0) {
    operator_delete(local_110);
  }
  if (((ulong)local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  plVar26 = local_e8;
  local_e8 = (long *)0x0;
  if (plVar26 != (long *)0x0) {
    (**(code **)(*plVar26 + 8))();
  }
  std::
  unique_ptr<OVR::Sensors::StreamingThreadController,std::default_delete<OVR::Sensors::StreamingThreadController>>
  ::reset((unique_ptr<OVR::Sensors::StreamingThreadController,std::default_delete<OVR::Sensors::StreamingThreadController>>
           *)(puVar9 + 4),pSVar19);
  plVar26 = (long *)*plVar30;
  std::string::string<decltype(nullptr)>((string *)&local_c0,"MrSSCamS");
  (**(code **)(*plVar26 + 0x18))(&local_120,plVar26,9,&local_c0);
  pppplVar24 = local_120;
  local_120 = (long ****)0x0;
  if (pppplVar24 != (long ****)0x0) {
    (*(code *)(*pppplVar24)[1])(pppplVar24);
  }
  if (((ulong)local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  if (pppplVar24 != (long ****)0x0) {
    local_140 = CONCAT44(local_140._4_4_,9);
    FUN_00119798(&local_e8,&DAT_00134e20);
    iVar6 = property_get_int32("persist.ovr.mrsystemservice.color_cam_frame_rate",0xffffffff);
    local_120 = (long ****)CONCAT44(local_120._4_4_,iVar6);
    if (iVar6 < 1) {
      iVar7 = (**(code **)(*(long *)*plVar30 + 0x20))();
      if (iVar7 == 0) {
        iVar6 = 0x19;
      }
      else if (iVar7 == 1) {
        iVar6 = 0x1e;
      }
      else {
        iVar6 = 0x1e;
        __android_log_buf_print
                  (0x10,5,"MrSystemService",
                   "configureFrameRateSettings: reported utility frequency value is invalid (%d), assuming default of %d fps."
                   ,iVar7,0x1e);
      }
      local_120 = (long ****)CONCAT44(local_120._4_4_,iVar6);
      __android_log_buf_print
                (0x10,4,"MrSystemService",
                 "configureFrameRateSettings: Setting Teton default frame rate according to utility frequency: %d fps."
                 ,iVar6);
    }
    else {
      __android_log_buf_print
                (0x10,4,"MrSystemService",
                 "configureFrameRateSettings: Setting Teton frame rate from sysprop: %d fps. Clamping to (%d, %d)"
                 ,iVar6,0xf,0x48);
    }
    pppppuVar12 = (undefined *****)&UNK_0010ee9c;
    if (iVar6 < 0x49) {
      pppppuVar12 = (undefined *****)&local_120;
    }
    pppppuVar1 = (undefined *****)&UNK_0010eea0;
    if (0xe < iVar6) {
      pppppuVar1 = pppppuVar12;
    }
    uVar8 = OVR::TrackingService::Transforms::transformFrameRate((double)*(int *)pppppuVar1);
    local_c0 = (undefined *****)&local_128;
    local_128 = (long ****)CONCAT44(local_128._4_4_,9);
    lVar22 = FUN_00119a9c(&local_e8,&local_128,&DAT_0010edd5,&local_c0,&local_150);
    uVar25 = local_140;
    *(undefined4 *)(lVar22 + 0x14) = uVar8;
    plVar26 = (long *)*plVar30;
    std::string::string<decltype(nullptr)>((string *)&local_c0,"MrSSCamS");
    (**(code **)(*plVar26 + 0x18))(&local_128,plVar26,uVar25 & 0xffffffff,&local_c0);
    if (((ulong)local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if (local_128 == (long ****)0x0) {
      __android_log_buf_assert
                (0x10,"!cameraStreamService","MrSystemService",
                 "configureFrameRateSettings: Failed to get camera stream service for frame rate control."
                );
    }
    (*(code *)(*local_128)[2])(&local_c0);
    lVar14 = ((long)puStack_b8 - (long)local_c0 >> 3) * 0x6db6db6db6db6db7;
    std::__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>::
    ~__vector_base((__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>
                    *)&local_c0);
    uStack_90 = 0;
    local_98 = (long *****)0x0;
    ppppplStack_a0 = (long *****)0x0;
    local_a8 = 0;
    local_b0 = (undefined8 *)0x0;
    puStack_b8 = (undefined8 *)0x0;
    local_c0 = (undefined *****)((ulong)local_c0 & 0xffffffff00000000);
    lVar22 = FUN_00118cd4(&local_e8,&local_140);
    if (lVar22 == 0) {
      __android_log_buf_assert
                (0x10,"frameRateMap.find(frameType) == frameRateMap.end()","MrSystemService",
                 "configureFrameRateSettings: Static frame rate info not found for frame type %u.",
                 local_140 & 0xffffffff);
    }
    lVar22 = FUN_00118cd4(&local_e8,&local_140);
    local_150 = (long *)CONCAT44(local_150._4_4_,*(undefined4 *)(lVar22 + 0x14));
    uVar8 = OVR::Sensors::frameRateToUint32();
    __android_log_buf_print
              (0x10,4,"MrSystemService",
               "configureFrameRateSettings: Assigning frameRate of %uHz ns for %zu cameras",uVar8,
               lVar14);
    FUN_00119874(&puStack_b8,lVar14,&local_150);
    FUN_00119988((vector *)&ppppplStack_a0,lVar14,&local_140);
    plVar30 = (long *)*plVar30;
    local_120 = (long ****)CONCAT44(local_120._4_4_,local_c0._0_4_);
    FUN_00119d50(&local_118,&puStack_b8);
    std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
              ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)&local_100
               ,(vector *)&ppppplStack_a0);
    (**(code **)(*plVar30 + 0x40))(plVar30,&local_120);
    if (local_100 != (void *)0x0) {
      local_f8 = local_100;
      operator_delete(local_100);
    }
    if (local_118 != (long ****)0x0) {
      local_110 = (undefined ****)local_118;
      operator_delete(local_118);
    }
    if (ppppplStack_a0 != (long *****)0x0) {
      local_98 = ppppplStack_a0;
      operator_delete(ppppplStack_a0);
    }
    if (puStack_b8 != (undefined8 *)0x0) {
      local_b0 = puStack_b8;
      operator_delete(puStack_b8);
    }
    pppplVar24 = local_128;
    local_128 = (long ****)0x0;
    if (pppplVar24 != (long ****)0x0) {
      (*(code *)(*pppplVar24)[1])();
    }
    FUN_001162ac(&local_e8);
  }
  if ((local_170._0_8_ & 1) != 0) {
    operator_delete(local_160);
  }
  do {
    lVar22 = *plVar23;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar23,0x10);
    if (bVar4) {
      *plVar23 = lVar22 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (lVar22 == 0) {
    (**(code **)(*plVar27 + 0x10))(plVar27);
    std::__shared_weak_count::__release_weak();
  }
  plVar30 = local_138;
  local_138 = (long *)0x0;
  if (plVar30 != (long *)0x0) {
    (**(code **)(*plVar30 + 8))();
  }
  if (plVar2 != (long *)0x0) {
    plVar30 = plVar2 + 1;
    do {
      lVar22 = *plVar30;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar30,0x10);
      if (bVar4) {
        *plVar30 = lVar22 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar22 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
    }
  }
  *param_1 = puVar9;
  if (*(long *)(lVar5 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001162ac  FUN_001162ac  size=76

void FUN_001162ac(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)param_1[2];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 001162f8  storage_type<unsigned_long>  size=156

/* gsl::span<unsigned char,
   18446744073709551615ul>::storage_type<gsl::details::extent_type<18446744073709551615ul>
   >::storage_type<unsigned long>(unsigned char*, unsigned long) */

void __thiscall
gsl::span<unsigned_char,18446744073709551615ul>::
storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
          (storage_type<gsl::details::extent_type<18446744073709551615ul>> *this,uchar *param_1,
          ulong param_2)

{
  FILE *__stream;
  char *pcVar1;
  
  *(ulong *)this = param_2;
  if (param_2 == 0xffffffffffffffff) {
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar1 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 372 `size != dynamic_extent`"
    ;
  }
  else {
    *(uchar **)(this + 8) = param_1;
    if ((param_1 != (uchar *)0x0) || (param_2 == 0)) {
      return;
    }
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar1 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 663 `data || ExtentType::size() == 0`"
    ;
  }
  fprintf(__stream,"%s: %s\n","MrSystemService",pcVar1);
  ___android_log_write(7,"MrSystemService",pcVar1);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00116394  FUN_00116394  size=504

long * FUN_00116394(long *param_1,uint *param_2,long *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  uVar1 = *param_2;
  uVar9 = (ulong)uVar1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar7 != (long *)0x0) {
      while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
        uVar6 = plVar7[1];
        if (uVar6 != uVar9) {
          if (uVar5 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else if (uVar8 <= uVar6) {
            uVar2 = 0;
            if (uVar8 != 0) {
              uVar2 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar2 * uVar8;
          }
          if (uVar6 != unaff_x24) break;
        }
        if (*(uint *)(plVar7 + 2) == uVar1) {
          return plVar7;
        }
      }
    }
  }
  plVar7 = (long *)operator_new(0x18);
  lVar3 = *param_3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = lVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar8) {
      uVar5 = uVar8;
    }
    FUN_0011658c(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar5 * uVar8;
      }
    }
  }
  lVar3 = *param_1;
  plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00116564;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar5 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00116564:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 0011658c  FUN_0011658c  size=228

void FUN_0011658c(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_00116650;
    }
    return;
  }
LAB_00116650:
  FUN_00116670(param_1,param_2);
  return;
}


// ==== 00116670  FUN_00116670  size=368

void FUN_00116670(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_2 == 0) {
    pvVar2 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = (long)pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar8 = 0;
        if (param_2 != 0) {
          uVar8 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar8 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_2 - 1;
          }
          else if (param_2 <= uVar8) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar1 * param_2;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*param_1 + uVar8 * 8) == 0) {
              *(long **)(*param_1 + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*param_1 + uVar8 * 8);
              **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 001167e0  __vallocate  size=68

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::__vallocate(unsigned long) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::__vallocate
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3e == 0) {
    pvVar1 = operator_new(param_1 << 2);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 00116824  operator*  size=168

/* gsl::details::span_iterator<gsl::span<OVR::Sensors::FrameSet const, 18446744073709551615ul>
   const>::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
gsl::details::span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>::
operator*(span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const> *this)

{
  FILE *__stream;
  char *pcVar1;
  
  if ((*(ulong *)this == 0) || (*(ulong *)(this + 8) == 0)) {
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar1 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 146 `begin_ && end_`";
  }
  else {
    if ((*(ulong *)this <= *(ulong *)(this + 0x10)) &&
       (*(ulong *)(this + 0x10) < *(ulong *)(this + 8))) {
      return;
    }
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar1 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 147 `begin_ <= current_ && current_ < end_`"
    ;
  }
  fprintf(__stream,"%s: %s\n","MrSystemService",pcVar1);
  ___android_log_write(7,"MrSystemService",pcVar1);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 001168cc  operator++  size=172

/* gsl::details::span_iterator<OVR::Sensors::FrameType const>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
gsl::details::span_iterator<OVR::Sensors::FrameType_const>::operator++
          (span_iterator<OVR::Sensors::FrameType_const> *this)

{
  FILE *__stream;
  ulong uVar1;
  char *pcVar2;
  
  if (((*(long *)this == 0) || (uVar1 = *(ulong *)(this + 0x10), uVar1 == 0)) ||
     (*(ulong *)(this + 8) == 0)) {
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 159 `begin_ && current_ && end_`"
    ;
  }
  else {
    if (uVar1 < *(ulong *)(this + 8)) {
      *(ulong *)(this + 0x10) = uVar1 + 4;
      return;
    }
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 160 `current_ < end_`";
  }
  fprintf(__stream,"%s: %s\n","MrSystemService",pcVar2);
  ___android_log_write(7,"MrSystemService",pcVar2);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00116978  operator==  size=140

/* bool gsl::details::span_iterator<gsl::span<OVR::Sensors::FrameSet const, 18446744073709551615ul>
   const>::TEMPNAMEPLACEHOLDERVALUE(gsl::details::span_iterator<gsl::span<OVR::Sensors::FrameSet
   const, 18446744073709551615ul> const> const&) const */

bool __thiscall
gsl::details::span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>::
operator==(span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const> *this,
          span_iterator *param_1)

{
  if ((*(long *)this == *(long *)param_1) && (*(long *)(this + 8) == *(long *)(param_1 + 8))) {
    return *(long *)(this + 0x10) == *(long *)(param_1 + 0x10);
  }
  fprintf(*(FILE **)PTR_stderr_00133080,"%s: %s\n","MrSystemService",
          "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 244 `begin_ == rhs.begin_ && end_ == rhs.end_`"
         );
  ___android_log_write
            (7,"MrSystemService",
             "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 244 `begin_ == rhs.begin_ && end_ == rhs.end_`"
            );
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00116a04  FUN_00116a04  size=88

void FUN_00116a04(long param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 00116a5c  string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t __n;
  string *__dest;
  ulong uVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_00116ad8;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00116ad8:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00116af4  FUN_00116af4  size=68

void FUN_00116af4(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 3;
  uVar2 = lVar1 * 0x6db6db6db6db6db7;
  if (uVar2 < param_2) {
    FUN_00117830(param_1,param_2 + lVar1 * -0x6db6db6db6db6db7);
    return;
  }
  if (uVar2 >= param_2 && uVar2 - param_2 != 0) {
    param_1[1] = *param_1 + param_2 * 0x38;
  }
  return;
}


// ==== 00116b38  begin  size=60

/* OVR::OS::EnumBitset<OVR::Sensors::FrameType, 18ul>::begin() const */

void __thiscall
OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::begin
          (EnumBitset<OVR::Sensors::FrameType,18ul> *this)

{
  ulong uVar1;
  
  if ((*(ulong *)this & 0x3ffff) != 0) {
    uVar1 = 0;
    while ((*(ulong *)this >> (uVar1 & 0x3f) & 1) == 0) {
      uVar1 = uVar1 + 1;
      if (uVar1 == 0x12) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  return;
}


// ==== 00116b74  operator++  size=84

/* OVR::OS::EnumBitset<OVR::Sensors::FrameType, 18ul>::Iterator::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::Iterator::operator++(Iterator *this)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 < 0x12) {
    uVar3 = (ulong)((int)uVar2 + 1);
    do {
      uVar2 = uVar2 + 1;
      *(ulong *)(this + 8) = uVar2;
      if (0x11 < uVar2) {
        return;
      }
      if (0x11 < (uint)uVar3) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar1 = uVar3 & 0x3f;
      uVar3 = uVar3 + 1;
    } while ((**(ulong **)this >> uVar1 & 1) == 0);
  }
  return;
}


// ==== 00116bc8  ~CameraStreamer  size=204

/* (anonymous namespace)::CameraStreamer::~CameraStreamer() */

void __thiscall (anonymous_namespace)::CameraStreamer::~CameraStreamer(CameraStreamer *this)

{
  CameraStreamer *pCVar1;
  long *plVar2;
  code *pcVar3;
  
  *(undefined ***)this = &PTR__CameraStreamer_001319b8;
  stop(this);
  ExposureUpdateThread::stop((ExposureUpdateThread *)(this + 0x6c8));
  std::mutex::~mutex((mutex *)(this + 0x740));
  FUN_00119f20(this + 0x718);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x6dc));
  std::thread::~thread((thread *)(this + 0x6d0));
  FUN_00116a04(this + 0xb8);
  pCVar1 = *(CameraStreamer **)(this + 0xa0);
  if (this + 0x80 == pCVar1) {
    pcVar3 = *(code **)(*(long *)pCVar1 + 0x20);
  }
  else {
    if (pCVar1 == (CameraStreamer *)0x0) goto LAB_00116c44;
    pcVar3 = *(code **)(*(long *)pCVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00116c44:
  FUN_00119f5c(this + 0x50);
  FUN_00119fd4(this + 0x28);
  std::
  unique_ptr<OVR::Sensors::StreamingThreadController,std::default_delete<OVR::Sensors::StreamingThreadController>>
  ::reset((unique_ptr<OVR::Sensors::StreamingThreadController,std::default_delete<OVR::Sensors::StreamingThreadController>>
           *)(this + 0x20),(StreamingThreadController *)0x0);
  plVar2 = *(long **)(this + 0x18);
  *(undefined8 *)(this + 0x18) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  *(undefined ***)this = &PTR__ICameraStreamer_001319f0;
  FUN_00116a04(this + 8);
  return;
}


// ==== 00116c94  ~CameraStreamer  size=36

/* (anonymous namespace)::CameraStreamer::~CameraStreamer() */

void __thiscall (anonymous_namespace)::CameraStreamer::~CameraStreamer(CameraStreamer *this)

{
  ~CameraStreamer(this);
  operator_delete(this);
  return;
}


// ==== 00116cb8  start  size=1100

/* (anonymous namespace)::CameraStreamer::start() */

void (anonymous_namespace)::CameraStreamer::start(void)

{
  long *plVar1;
  byte *pbVar2;
  byte bVar3;
  long *plVar4;
  long *plVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  int iVar9;
  long in_x0;
  CameraMuxMode *pCVar10;
  long lVar11;
  __thread_struct *this;
  size_t sVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 in_d1;
  undefined8 uVar15;
  storage_type<gsl::details::extent_type<18446744073709551615ul>> local_e0 [20];
  int local_cc;
  undefined1 local_c8 [16];
  ulong local_b8;
  ulong local_b0;
  undefined1 auStack_a8 [8];
  undefined1 local_a0 [8];
  int *piStack_98;
  undefined8 uStack_90;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  if (*(char *)(in_x0 + 0xb0) == '\0') {
    *(undefined1 *)(in_x0 + 0xb0) = 1;
    pCVar10 = (CameraMuxMode *)OVR::OS::CameraMuxModeMonitor::getCurrentCameraMuxMode();
    local_b8 = oculus::internal::CameraMuxMode::getConsumerFrameTypes(pCVar10,4);
    *(ulong *)(in_x0 + 0xd0) = local_b8;
    local_b0 = DAT_00134e60 & local_b8;
    local_b8 = local_b0 ^ local_b8;
    OVR::Sensors::StreamingThreadController::start();
    local_c8 = OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::begin
                         ((EnumBitset<OVR::Sensors::FrameType,18ul> *)&local_b0);
    if ((&local_b0 != local_c8._0_8_) || (local_c8._8_8_ != 0x12)) {
      do {
        local_cc = local_c8._8_4_;
        local_a0 = (undefined1  [8])&local_cc;
        lVar11 = FUN_00117b1c(in_x0 + 0x28,&local_cc,&DAT_0010edd5,local_a0,auStack_a8);
        plVar4 = *(long **)(lVar11 + 0x18);
        plVar5 = *(long **)(lVar11 + 0x20);
        if (plVar5 != (long *)0x0) {
          plVar1 = plVar5 + 1;
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar7) {
              *plVar1 = *plVar1 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        }
        if ((local_cc == 0xd) && (*(long **)(in_x0 + 8) != (long *)0x0)) {
          uVar14 = (**(code **)(**(long **)(in_x0 + 8) + 0x28))();
          uVar15 = in_d1;
          (**(code **)(*plVar4 + 0x10))(local_a0,plVar4);
          uVar13 = ((long)piStack_98 - (long)local_a0 >> 3) * 0xb6db6db7;
          std::
          __vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>::
          ~__vector_base((__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>
                          *)local_a0);
          piStack_98 = (int *)0x0;
          uStack_90 = 0;
          local_a0 = (undefined1  [8])0x0;
          if ((uVar13 & 0xffffffff) != 0) {
            lVar11 = (long)(int)uVar13;
            FUN_0011a04c(local_a0,lVar11);
            do {
              *(undefined8 *)piStack_98 = uVar14;
              *(undefined8 *)(piStack_98 + 2) = in_d1;
              lVar11 = lVar11 + -1;
              piStack_98 = piStack_98 + 4;
            } while (lVar11 != 0);
          }
          in_d1 = uVar15;
          gsl::span<unsigned_char,18446744073709551615ul>::
          storage_type<gsl::details::extent_type<18446744073709551615ul>>::
          storage_type<unsigned_long>
                    (local_e0,(uchar *)local_a0,(long)piStack_98 - (long)local_a0 >> 4);
          setExposureGainAsync();
          if (local_a0 != (undefined1  [8])0x0) {
            piStack_98 = (int *)local_a0;
            operator_delete((void *)local_a0);
          }
        }
        (**(code **)(*plVar4 + 0x28))(plVar4);
        if (plVar5 != (long *)0x0) {
          plVar4 = plVar5 + 1;
          do {
            lVar11 = *plVar4;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar4,0x10);
            if (bVar7) {
              *plVar4 = lVar11 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (lVar11 == 0) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            std::__shared_weak_count::__release_weak();
          }
        }
        OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::Iterator::operator++
                  ((Iterator *)local_c8);
      } while (((ulong *)local_c8._0_8_ != &local_b0) || (local_c8._8_8_ != 0x12));
    }
    if (*(long *)(in_x0 + 8) != 0) {
      pbVar2 = (byte *)(in_x0 + 0x6d8);
      do {
        bVar3 = *pbVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(pbVar2,0x10);
        if (bVar7) {
          *pbVar2 = 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((bVar3 & 1) != 0) {
        __android_log_buf_assert
                  (0x10,"run_.exchange(true, std::memory_order_acq_rel)","MrSystemService",
                   "Attempted to start already running thread");
      }
      std::mutex::lock();
      FUN_00119e80(in_x0 + 0x718);
      *(undefined1 *)(in_x0 + 0x710) = 0;
      this = (__thread_struct *)operator_new(8);
      std::__thread_struct::__thread_struct(this);
      local_a0 = (undefined1  [8])operator_new(0x20);
      *(__thread_struct **)local_a0 = this;
      *(long *)((long)local_a0 + 0x18) = in_x0 + 0x6c8;
      *(undefined8 *)((long)local_a0 + 0x10) = 0;
      *(code **)((long)local_a0 + 8) = ExposureUpdateThread::updateLoop;
      iVar9 = pthread_create((pthread_t *)local_c8,(pthread_attr_t *)0x0,
                             std::
                             __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>>
                             ,(void *)local_a0);
      if (iVar9 != 0) {
        std::__throw_system_error(iVar9,"thread constructor failed");
LAB_00117100:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      local_a0 = (undefined1  [8])0x0;
      std::
      unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>>>
      ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>>>
                     *)local_a0);
      if (*(long *)(in_x0 + 0x6d0) != 0) goto LAB_00117100;
      *(pthread_t *)(in_x0 + 0x6d0) = local_c8._0_8_;
      local_c8._0_8_ = 0;
      std::thread::~thread((thread *)local_c8);
      piStack_98 = (int *)s_mrsyssvc_exposr_0010d8b3._8_8_;
      local_a0[0] = s_mrsyssvc_exposr_0010d8b3[0];
      local_a0[1] = s_mrsyssvc_exposr_0010d8b3[1];
      local_a0[2] = s_mrsyssvc_exposr_0010d8b3[2];
      local_a0[3] = s_mrsyssvc_exposr_0010d8b3[3];
      local_a0[4] = s_mrsyssvc_exposr_0010d8b3[4];
      local_a0[5] = s_mrsyssvc_exposr_0010d8b3[5];
      local_a0[6] = s_mrsyssvc_exposr_0010d8b3[6];
      local_a0[7] = s_mrsyssvc_exposr_0010d8b3[7];
      sVar12 = strlen(local_a0);
      OVR::OS::Thread::setName((pthread_t *)(in_x0 + 0x6d0),local_a0,sVar12);
      std::mutex::unlock();
    }
    _local_a0 = OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::begin
                          ((EnumBitset<OVR::Sensors::FrameType,18ul> *)&local_b8);
    if ((&local_b8 != local_a0) || (local_a0._8_8_ != 0x12)) {
      do {
        local_cc = local_a0._8_4_;
        local_c8._0_8_ = &local_cc;
        lVar11 = FUN_00117b1c(in_x0 + 0x28,&local_cc,&DAT_0010edd5,local_c8,auStack_a8);
        plVar4 = *(long **)(lVar11 + 0x18);
        plVar5 = *(long **)(lVar11 + 0x20);
        if (plVar5 == (long *)0x0) {
          (**(code **)(*plVar4 + 0x28))();
        }
        else {
          plVar1 = plVar5 + 1;
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar7) {
              *plVar1 = *plVar1 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          (**(code **)(*plVar4 + 0x28))();
          do {
            lVar11 = *plVar1;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar7) {
              *plVar1 = lVar11 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (lVar11 == 0) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            std::__shared_weak_count::__release_weak();
          }
        }
        OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::Iterator::operator++
                  ((Iterator *)local_a0);
      } while ((local_a0 != (undefined1  [8])&local_b8) || (piStack_98 != (int *)0x12));
    }
  }
  if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00117104  stop  size=264

/* (anonymous namespace)::CameraStreamer::stop() */

void __thiscall (anonymous_namespace)::CameraStreamer::stop(CameraStreamer *this)

{
  long lVar1;
  CameraMuxMode *pCVar2;
  long lVar3;
  undefined4 local_74;
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined1 auStack_58 [8];
  undefined4 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (this[0xb0] != (CameraStreamer)0x0) {
    this[0xb0] = (CameraStreamer)0x0;
    if (*(long *)(this + 8) != 0) {
      ExposureUpdateThread::stop((ExposureUpdateThread *)(this + 0x6c8));
    }
    OVR::Sensors::StreamingThreadController::stop();
    pCVar2 = (CameraMuxMode *)OVR::OS::CameraMuxModeMonitor::getCurrentCameraMuxMode();
    local_60 = oculus::internal::CameraMuxMode::getConsumerFrameTypes(pCVar2,4);
    local_70 = OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::begin
                         ((EnumBitset<OVR::Sensors::FrameType,18ul> *)&local_60);
    if ((&local_60 != local_70._0_8_) || (local_70._8_8_ != 0x12)) {
      do {
        do {
          local_74 = local_70._8_4_;
          local_50 = &local_74;
          lVar3 = FUN_00117b1c(this + 0x28,&local_74,&DAT_0010edd5,&local_50,auStack_58);
          (**(code **)(**(long **)(lVar3 + 0x18) + 0x30))();
          OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::Iterator::operator++
                    ((Iterator *)local_70);
        } while ((undefined8 *)local_70._0_8_ != &local_60);
      } while (local_70._8_8_ != 0x12);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011720c  getFrameTypeImageBufferMap  size=8

/* (anonymous namespace)::CameraStreamer::getFrameTypeImageBufferMap() const */

CameraStreamer * __thiscall
(anonymous_namespace)::CameraStreamer::getFrameTypeImageBufferMap(CameraStreamer *this)

{
  return this + 0x50;
}


// ==== 00117214  ~ICameraStreamer  size=16

/* Mr::ICameraStreamer::~ICameraStreamer() */

void __thiscall Mr::ICameraStreamer::~ICameraStreamer(ICameraStreamer *this)

{
  *(undefined ***)this = &PTR__ICameraStreamer_001319f0;
  FUN_00116a04(this + 8);
  return;
}


// ==== 00117224  ~IMrSystemService  size=4

/* virtual thunk to oculus::internal::IMrSystemService::~IMrSystemService() */

void __thiscall oculus::internal::IMrSystemService::~IMrSystemService(IMrSystemService *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x117228);
  (*pcVar1)();
}


// ==== 00117228  __value_func  size=104

/* std::__function::__value_func<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData
   const>)>::__value_func(std::__function::__value_func<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&) */

void __thiscall
std::__function::
__value_func<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
::__value_func(__value_func<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
               *this,__value_func *param_1)

{
  undefined8 uVar1;
  __value_func *p_Var2;
  
  p_Var2 = *(__value_func **)(param_1 + 0x20);
  if (p_Var2 == (__value_func *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == p_Var2) {
      *(__value_func<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
        **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x0011728c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
      return;
    }
    uVar1 = (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 00117290  ~__shared_ptr_emplace  size=48

/* std::__shared_ptr_emplace<OVR::OS::CameraMuxModeMonitor,
   std::allocator<OVR::OS::CameraMuxModeMonitor> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::CameraMuxModeMonitor,std::allocator<OVR::OS::CameraMuxModeMonitor>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::CameraMuxModeMonitor,std::allocator<OVR::OS::CameraMuxModeMonitor>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00131a28;
  OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor((CameraMuxModeMonitor *)(this + 0x20));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 001172c0  ~__shared_ptr_emplace  size=56

/* std::__shared_ptr_emplace<OVR::OS::CameraMuxModeMonitor,
   std::allocator<OVR::OS::CameraMuxModeMonitor> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::OS::CameraMuxModeMonitor,std::allocator<OVR::OS::CameraMuxModeMonitor>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::CameraMuxModeMonitor,std::allocator<OVR::OS::CameraMuxModeMonitor>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00131a28;
  OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor((CameraMuxModeMonitor *)(this + 0x20));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 001172f8  FUN_001172f8  size=12

void FUN_001172f8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00117300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(param_1 + 0x20))();
  return;
}


// ==== 00117304  ~__func  size=4

/* std::__function::__func<std::unique_ptr<OVR::OS::SensorClientUtils::VrPowerMonitor,
   std::default_delete<OVR::OS::SensorClientUtils::VrPowerMonitor> >
   (*)(OVR::OS::SensorClientUtils::IPowerStateRecipient&, std::string const&),
   std::allocator<std::unique_ptr<OVR::OS::SensorClientUtils::VrPowerMonitor,
   std::default_delete<OVR::OS::SensorClientUtils::VrPowerMonitor> >
   (*)(OVR::OS::SensorClientUtils::IPowerStateRecipient&, std::string const&)>,
   std::unique_ptr<OVR::OS::SensorClientUtils::BasePowerMonitor,
   std::default_delete<OVR::OS::SensorClientUtils::BasePowerMonitor> >
   (OVR::OS::SensorClientUtils::IPowerStateRecipient&, std::string const&)>::~__func() */

void __thiscall
std::__function::
__func<std::unique_ptr<OVR::OS::SensorClientUtils::VrPowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::VrPowerMonitor>>(*)(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&),std::allocator<std::unique_ptr<OVR::OS::SensorClientUtils::VrPowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::VrPowerMonitor>>(*)(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&)>,std::unique_ptr<OVR::OS::SensorClientUtils::BasePowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::BasePowerMonitor>>(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&)>
::~__func(__func<std::unique_ptr<OVR::OS::SensorClientUtils::VrPowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::VrPowerMonitor>>(*)(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&),std::allocator<std::unique_ptr<OVR::OS::SensorClientUtils::VrPowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::VrPowerMonitor>>(*)(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&)>,std::unique_ptr<OVR::OS::SensorClientUtils::BasePowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::BasePowerMonitor>>(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&)>
          *this)

{
  (*(code *)PTR_operator_delete_00133170)();
  return;
}


// ==== 00117308  __clone  size=56

/* std::__function::__func<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long, std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_2,
   std::allocator<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long,
   std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_2>, void
   (oculus::internal::CameraMuxMode const&)>::__clone() const */

void __thiscall
std::__function::
__func<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,double>>>&,unsigned_long,std::shared_ptr<OSSDK::Sensors...r<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_2>,void(oculus::internal::CameraMuxMode_const&)>
::__clone(__func<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,double>>>&,unsigned_long,std::shared_ptr<OSSDK::Sensors___r<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::__2>,void(oculus::internal::CameraMuxMode_const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00131a60;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00117340  __clone  size=24

/* std::__function::__func<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long, std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_2,
   std::allocator<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long,
   std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_2>, void
   (oculus::internal::CameraMuxMode const&)>::__clone(std::__function::__base<void
   (oculus::internal::CameraMuxMode const&)>*) const */

void __thiscall
std::__function::
__func<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,double>>>&,unsigned_long,std::shared_ptr<OSSDK::Sensors...r<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_2>,void(oculus::internal::CameraMuxMode_const&)>
::__clone(__func<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,double>>>&,unsigned_long,std::shared_ptr<OSSDK::Sensors___r<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::__2>,void(oculus::internal::CameraMuxMode_const&)>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_00131a60;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 00117358  ~__base  size=4

/* std::__function::__base<std::unique_ptr<OVR::OS::SensorClientUtils::BasePowerMonitor,
   std::default_delete<OVR::OS::SensorClientUtils::BasePowerMonitor> >
   (OVR::OS::SensorClientUtils::IPowerStateRecipient&, std::string const&)>::~__base() */

void __thiscall
std::__function::
__base<std::unique_ptr<OVR::OS::SensorClientUtils::BasePowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::BasePowerMonitor>>(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&)>
::~__base(__base<std::unique_ptr<OVR::OS::SensorClientUtils::BasePowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::BasePowerMonitor>>(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&)>
          *this)

{
  return;
}


// ==== 0011735c  operator()  size=408

/* std::__function::__func<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long, std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_2,
   std::allocator<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long,
   std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_2>, void
   (oculus::internal::CameraMuxMode
   const&)>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::CameraMuxMode const&) */

void __thiscall
std::__function::
__func<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,double>>>&,unsigned_long,std::shared_ptr<OSSDK::Sensors...r<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_2>,void(oculus::internal::CameraMuxMode_const&)>
::operator()(__func<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,double>>>&,unsigned_long,std::shared_ptr<OSSDK::Sensors___r<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::__2>,void(oculus::internal::CameraMuxMode_const&)>
             *this,CameraMuxMode *param_1)

{
  EnumBitset<OVR::Sensors::FrameType,18ul> *this_00;
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined4 local_84;
  undefined1 local_80 [16];
  ulong local_70;
  undefined1 auStack_68 [8];
  undefined4 *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8);
  if (*(char *)(lVar4 + 0xb0) != '\0') {
    uVar2 = oculus::internal::CameraMuxMode::getConsumerFrameTypes(param_1,4);
    this_00 = (EnumBitset<OVR::Sensors::FrameType,18ul> *)(lVar4 + 0xd0);
    local_70 = uVar2;
    local_80 = OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::begin(this_00);
    if ((local_80._8_8_ != 0x12) || (this_00 != local_80._0_8_)) {
      do {
        local_84 = local_80._8_4_;
        if ((uVar2 >> (local_80._8_8_ & 0x3f) & 1) == 0) {
          local_60 = &local_84;
          lVar3 = FUN_00117b1c(lVar4 + 0x28,&local_84,&DAT_0010edd5,&local_60,auStack_68);
          (**(code **)(**(long **)(lVar3 + 0x18) + 0x30))();
        }
        OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::Iterator::operator++
                  ((Iterator *)local_80);
        uVar2 = local_70;
      } while (((EnumBitset<OVR::Sensors::FrameType,18ul> *)local_80._0_8_ != this_00) ||
              (local_80._8_8_ != 0x12));
    }
    auVar5 = OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::begin
                       ((EnumBitset<OVR::Sensors::FrameType,18ul> *)&local_70);
    local_80 = auVar5;
    if ((auVar5._8_8_ != 0x12) || (&local_70 != auVar5._0_8_)) {
      do {
        local_84 = local_80._8_4_;
        if ((*(ulong *)this_00 >> (local_80._8_8_ & 0x3f) & 1) == 0) {
          local_60 = &local_84;
          lVar3 = FUN_00117b1c(lVar4 + 0x28,&local_84,&DAT_0010edd5,&local_60,auStack_68);
          (**(code **)(**(long **)(lVar3 + 0x18) + 0x28))();
        }
        OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::Iterator::operator++
                  ((Iterator *)local_80);
      } while (((ulong *)local_80._0_8_ != &local_70) || (local_80._8_8_ != 0x12));
    }
    *(ulong *)this_00 = local_70;
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001174f4  ~__shared_ptr_emplace  size=48

/* std::__shared_ptr_emplace<OVR::TrackingService::DeviceCapabilities,
   std::allocator<OVR::TrackingService::DeviceCapabilities> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::TrackingService::DeviceCapabilities,std::allocator<OVR::TrackingService::DeviceCapabilities>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::TrackingService::DeviceCapabilities,std::allocator<OVR::TrackingService::DeviceCapabilities>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00131aa8;
  OVR::TrackingService::DeviceCapabilities::~DeviceCapabilities((DeviceCapabilities *)(this + 0x18))
  ;
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 00117524  ~__shared_ptr_emplace  size=56

/* std::__shared_ptr_emplace<OVR::TrackingService::DeviceCapabilities,
   std::allocator<OVR::TrackingService::DeviceCapabilities> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<OVR::TrackingService::DeviceCapabilities,std::allocator<OVR::TrackingService::DeviceCapabilities>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::TrackingService::DeviceCapabilities,std::allocator<OVR::TrackingService::DeviceCapabilities>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00131aa8;
  OVR::TrackingService::DeviceCapabilities::~DeviceCapabilities((DeviceCapabilities *)(this + 0x18))
  ;
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0011755c  FUN_0011755c  size=8

void FUN_0011755c(long param_1)

{
  OVR::TrackingService::DeviceCapabilities::~DeviceCapabilities
            ((DeviceCapabilities *)(param_1 + 0x18));
  return;
}


// ==== 00117564  __compressed_pair_elem<std::vector<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>&&,0ul>  size=280

/* std::__compressed_pair_elem<OVR::TrackingService::DeviceCapabilities, 1,
   false>::__compressed_pair_elem<std::vector<OVR::Sensors::CameraProperties,
   std::allocator<OVR::Sensors::CameraProperties> >&&, 0ul>(std::piecewise_construct_t,
   std::tuple<std::vector<OVR::Sensors::CameraProperties,
   std::allocator<OVR::Sensors::CameraProperties> >&&>, std::__tuple_indices<0ul>) */

void std::__compressed_pair_elem<OVR::TrackingService::DeviceCapabilities,1,false>::
     __compressed_pair_elem<std::vector<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>&&,0ul>
               (DeviceCapabilities *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  byte local_108 [16];
  void *local_f8;
  byte local_f0;
  void *local_e0;
  byte local_d8;
  void *local_c8;
  byte local_c0;
  void *local_b0;
  char local_a0;
  byte local_98 [16];
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  byte local_50;
  void *local_40;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_120 = *param_3;
  uStack_110 = param_3[2];
  local_118 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  local_98[0] = 0;
  local_30 = '\0';
  local_108[0] = 0;
  local_a0 = '\0';
  OVR::TrackingService::DeviceCapabilities::DeviceCapabilities
            (param_1,&local_120,local_98,local_108);
  if (local_a0 != '\0') {
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    if ((local_f0 & 1) != 0) {
      operator_delete(local_e0);
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
  }
  if (local_30 != '\0') {
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
  }
  __vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>::
  ~__vector_base((__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>
                  *)&local_120);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011767c  ~DeviceCapabilities  size=268

/* OVR::TrackingService::DeviceCapabilities::~DeviceCapabilities() */

void __thiscall
OVR::TrackingService::DeviceCapabilities::~DeviceCapabilities(DeviceCapabilities *this)

{
  if (this[0x168] != (DeviceCapabilities)0x0) {
    if (((byte)this[0x148] & 1) != 0) {
      operator_delete(*(void **)(this + 0x158));
    }
    if (((byte)this[0x130] & 1) != 0) {
      operator_delete(*(void **)(this + 0x140));
    }
    if (((byte)this[0x118] & 1) != 0) {
      operator_delete(*(void **)(this + 0x128));
    }
    if (((byte)this[0x100] & 1) != 0) {
      operator_delete(*(void **)(this + 0x110));
    }
  }
  if (this[0xf8] != (DeviceCapabilities)0x0) {
    if (((byte)this[0xd8] & 1) != 0) {
      operator_delete(*(void **)(this + 0xe8));
    }
    if (((byte)this[0xc0] & 1) != 0) {
      operator_delete(*(void **)(this + 0xd0));
    }
    if (((byte)this[0xa8] & 1) != 0) {
      operator_delete(*(void **)(this + 0xb8));
    }
    if (((byte)this[0x90] & 1) != 0) {
      operator_delete(*(void **)(this + 0xa0));
    }
  }
  std::__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>
  ::~__vector_base((__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>
                    *)(this + 0x78));
  if (((byte)this[0x60] & 1) != 0) {
    operator_delete(*(void **)(this + 0x70));
  }
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  if (((byte)this[0x30] & 1) != 0) {
    operator_delete(*(void **)(this + 0x40));
  }
  if (((byte)this[0x18] & 1) != 0) {
    operator_delete(*(void **)(this + 0x28));
  }
  if (((byte)*this & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}


// ==== 00117788  ~__vector_base  size=168

/* std::__vector_base<OVR::Sensors::CameraProperties, std::allocator<OVR::Sensors::CameraProperties>
   >::~__vector_base() */

void __thiscall
std::__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>::
~__vector_base(__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>
               *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = *(void **)this;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar3 = pvVar1;
  pvVar2 = *(void **)(this + 8);
  if (*(void **)(this + 8) != pvVar1) {
    do {
      if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -8));
      }
      if ((*(byte *)((long)pvVar2 + -0x30) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -0x20));
      }
      if ((*(byte *)((long)pvVar2 + -0x48) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -0x38));
      }
      pvVar3 = (void *)((long)pvVar2 + -0x68);
      if ((*(byte *)((long)pvVar2 + -0x60) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -0x50));
      }
      pvVar2 = pvVar3;
    } while (pvVar1 != pvVar3);
    pvVar3 = *(void **)this;
  }
  *(void **)(this + 8) = pvVar1;
  operator_delete(pvVar3);
  return;
}


// ==== 00117830  FUN_00117830  size=408

void FUN_00117830(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  void *local_60;
  long local_58;
  void *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar5 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar5 >> 3) * 0x6db6db6db6db6db7) < param_2) {
    lVar4 = ((long)puVar5 - *param_1 >> 3) * 0x6db6db6db6db6db7;
    uVar1 = lVar4 + param_2;
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar3 = 0x492492492492492;
    if (((ulong)(lVar6 * 0x6db6db6db6db6db7) < 0x249249249249249) &&
       (uVar7 = lVar6 * -0x2492492492492492, uVar3 = uVar1, uVar1 <= uVar7)) {
      uVar3 = uVar7;
    }
    FUN_001179c8(&local_60,uVar3,lVar4,param_1 + 2);
    memset(local_50,0,param_2 * 0x38);
    do {
      param_2 = param_2 - 1;
      local_50 = (void *)((long)local_50 + 0x38);
    } while (param_2 != 0);
    FUN_00117a40(param_1,&local_60);
    if ((long)local_50 - local_58 != 0) {
      local_50 = (void *)((long)local_50 + ~((((long)local_50 - local_58) - 0x38U) / 0x38) * 0x38);
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  else {
    do {
      puVar5[6] = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar5[1] = 0;
      *puVar5 = 0;
      param_2 = param_2 - 1;
      puVar5 = (undefined8 *)(param_1[1] + 0x38);
      param_1[1] = (long)puVar5;
    } while (param_2 != 0);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001179c8  FUN_001179c8  size=120

void FUN_001179c8(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 * 0x38);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x38);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x38);
  return;
}


// ==== 00117a40  FUN_00117a40  size=120

void FUN_00117a40(undefined8 *param_1,undefined8 *param_2)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  __dest = (void *)(param_2[1] - __n);
  param_2[1] = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = (void *)param_2[1];
  }
  uVar1 = *param_1;
  *param_1 = __dest;
  param_2[1] = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar1;
  *param_2 = param_2[1];
  return;
}


// ==== 00117ab8  FUN_00117ab8  size=100

void FUN_00117ab8(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if (param_1[3] != 0) {
    puVar1 = (undefined8 *)param_1[2];
    while (puVar1 != (undefined8 *)0x0) {
      pvVar4 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = (undefined8 *)pvVar4;
    }
    lVar2 = param_1[1];
    param_1[2] = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 00117b1c  FUN_00117b1c  size=608

long * FUN_00117b1c(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong unaff_x25;
  undefined2 uVar14;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar12 = param_1[1];
  uVar2 = *param_2;
  uVar13 = (ulong)uVar2;
  if (uVar12 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar14 = NEON_uaddlv(uVar7,1);
    uVar9 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar14) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = (ulong)((int)uVar12 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar12 <= uVar13) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar13 / uVar12;
        }
        unaff_x25 = uVar13 - uVar10 * uVar12;
      }
    }
    plVar11 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_00117bf4;
        uVar10 = plVar11[1];
        if (uVar10 != uVar13) {
          if (uVar9 < 2) {
            uVar10 = uVar10 & uVar12 - 1;
          }
          else if (uVar12 <= uVar10) {
            uVar4 = 0;
            if (uVar12 != 0) {
              uVar4 = uVar10 / uVar12;
            }
            uVar10 = uVar10 - uVar4 * uVar12;
          }
          if (uVar10 != unaff_x25) goto LAB_00117bf4;
        }
      } while (*(uint *)(plVar11 + 2) != uVar2);
      uVar7 = 0;
      goto LAB_00117d48;
    }
  }
LAB_00117bf4:
  plVar1 = param_1 + 2;
  plVar6 = (long *)operator_new(0x28);
  uVar3 = *(undefined4 *)*param_4;
  local_60 = 1;
  plVar6[3] = 0;
  plVar6[4] = 0;
  *plVar6 = 0;
  plVar6[1] = uVar13;
  *(undefined4 *)(plVar6 + 2) = uVar3;
  local_70 = plVar6;
  plStack_68 = plVar1;
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar12) {
      uVar9 = uVar12;
    }
    FUN_0011658c(param_1,uVar9);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar12 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar12 <= uVar13) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar13 / uVar12;
        }
        unaff_x25 = uVar13 - uVar9 * uVar12;
      }
    }
  }
  plVar11 = local_70;
  plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar8 == (long *)0x0) {
    *plVar6 = param_1[2];
    param_1[2] = (long)local_70;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar13 = *(ulong *)(*local_70 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar13 = uVar13 & uVar12 - 1;
      }
      else if (uVar12 <= uVar13) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar13 / uVar12;
        }
        uVar13 = uVar13 - uVar9 * uVar12;
      }
      *(long **)(*param_1 + uVar13 * 8) = local_70;
    }
  }
  else {
    *plVar6 = *plVar8;
    *plVar8 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)std::
                    unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>>>>
                    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>>>>
                             *)&local_70,(__hash_node *)0x0);
  uVar7 = 1;
LAB_00117d48:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar7);
}


// ==== 00117d7c  reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0> > >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0> > >, void*> > >
   >::reset(std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0> > >, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>>>>
        *this,__hash_node *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(__hash_node **)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::shared_ptr<OVR::Sensors::ICameraStreamBase<(OVR::Sensors::DispatchPolicy)0>>>,void*>>>>
         )0x0) {
      FUN_00116a04((long)pvVar1 + 0x18);
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00117dc0  ~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<visioninterface::v1::CapabilityRegistry*,
   oculus::internal::MrVisionManager::initializeVisionInterface()::$_5,
   std::allocator<visioninterface::v1::CapabilityRegistry> >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<visioninterface::v1::CapabilityRegistry*,oculus::internal::MrVisionManager::initializeVisionInterface()::$_5,std::allocator<visioninterface::v1::CapabilityRegistry>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<visioninterface::v1::CapabilityRegistry*,oculus::internal::MrVisionManager::initializeVisionInterface()::__5,std::allocator<visioninterface::v1::CapabilityRegistry>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00117de4  FUN_00117de4  size=24

void FUN_00117de4(long param_1)

{
  if (*(long **)(param_1 + 0x18) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00117df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x18) + 8))();
    return;
  }
  return;
}


// ==== 00117dfc  binary_search<18ul,OVR::Sensors::FrameType,char_const*>  size=116

/* std::pair<OVR::Sensors::FrameType, char const*> const* OVR::OS::detail::binary_search<18ul,
   OVR::Sensors::FrameType, char const*>(std::array<std::pair<OVR::Sensors::FrameType, char const*>,
   18ul> const&, OVR::Sensors::FrameType const&) */

pair * OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                 (array *param_1,FrameType *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  uVar4 = *(uint *)param_2;
  if ((*(uint *)param_1 <= uVar4) && (uVar4 <= *(uint *)(param_1 + 0x110))) {
    if (*(uint *)(param_1 + 0x110) != uVar4) {
      lVar5 = 0;
      uVar7 = 0x11;
      lVar6 = 0x11;
      do {
        lVar1 = lVar5 + (uVar7 >> 1);
        lVar3 = lVar1;
        if (*(uint *)(param_1 + lVar1 * 0x10) <= uVar4) {
          lVar3 = lVar6;
          lVar5 = lVar1;
        }
        uVar7 = lVar3 - lVar5;
        lVar6 = lVar3;
      } while (1 < uVar7);
      paVar2 = param_1 + lVar5 * 0x10;
      if (*(uint *)paVar2 != uVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
    return (pair *)(param_1 + 0x110);
  }
  return (pair *)0x0;
}


// ==== 00117e70  FUN_00117e70  size=624

long * FUN_00117e70(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong unaff_x25;
  undefined2 uVar14;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar12 = param_1[1];
  uVar2 = *param_2;
  uVar13 = (ulong)uVar2;
  if (uVar12 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar14 = NEON_uaddlv(uVar7,1);
    uVar9 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar14) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = (ulong)((int)uVar12 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar12 <= uVar13) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar13 / uVar12;
        }
        unaff_x25 = uVar13 - uVar10 * uVar12;
      }
    }
    plVar11 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_00117f48;
        uVar10 = plVar11[1];
        if (uVar10 != uVar13) {
          if (uVar9 < 2) {
            uVar10 = uVar10 & uVar12 - 1;
          }
          else if (uVar12 <= uVar10) {
            uVar4 = 0;
            if (uVar12 != 0) {
              uVar4 = uVar10 / uVar12;
            }
            uVar10 = uVar10 - uVar4 * uVar12;
          }
          if (uVar10 != unaff_x25) goto LAB_00117f48;
        }
      } while (*(uint *)(plVar11 + 2) != uVar2);
      uVar7 = 0;
      goto LAB_001180ac;
    }
  }
LAB_00117f48:
  plVar1 = param_1 + 2;
  plVar6 = (long *)operator_new(0x40);
  uVar3 = *(undefined4 *)*param_4;
  *(undefined4 *)(plVar6 + 7) = 0x3f800000;
  local_60 = 1;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  *(undefined4 *)(plVar6 + 2) = uVar3;
  *plVar6 = 0;
  plVar6[1] = uVar13;
  local_70 = plVar6;
  plStack_68 = plVar1;
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar12) {
      uVar9 = uVar12;
    }
    FUN_0011658c(param_1,uVar9);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar12 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar12 <= uVar13) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar13 / uVar12;
        }
        unaff_x25 = uVar13 - uVar9 * uVar12;
      }
    }
  }
  plVar11 = local_70;
  plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar8 == (long *)0x0) {
    *plVar6 = param_1[2];
    param_1[2] = (long)local_70;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar13 = *(ulong *)(*local_70 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar13 = uVar13 & uVar12 - 1;
      }
      else if (uVar12 <= uVar13) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar13 / uVar12;
        }
        uVar13 = uVar13 - uVar9 * uVar12;
      }
      *(long **)(*param_1 + uVar13 * 8) = local_70;
    }
  }
  else {
    *plVar6 = *plVar8;
    *plVar8 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)std::
                    unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>>>>
                    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>>>>
                             *)&local_70,(__hash_node *)0x0);
  uVar7 = 1;
LAB_001180ac:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar7);
}


// ==== 001180e0  reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > >, std::hash<unsigned int>,
   std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int const,
   std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > > > > > >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > >, std::hash<unsigned int>,
   std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int const,
   std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > > > > > >, void*> > >
   >::reset(std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > >, std::hash<unsigned int>,
   std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int const,
   std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > > > > > >, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>>>>
        *this,__hash_node *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(__hash_node **)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>>>>,void*>>>>
         )0x0) {
      FUN_00118124((long)pvVar1 + 0x18);
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00118124  FUN_00118124  size=60

void FUN_00118124(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00118160(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00118160  FUN_00118160  size=60

void FUN_00118160(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)*param_2;
      std::
      __vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
      ::~__vector_base((__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                        *)(param_2 + 3));
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  return;
}


// ==== 0011819c  ~__vector_base  size=108

/* std::__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::~__vector_base(__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                 *this)

{
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar1;
  shared_ptr<OVR::Sensors::ImageBuffer> *this_00;
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar2;
  
  psVar2 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)this;
  if (psVar2 == (shared_ptr<OVR::Sensors::ImageBuffer> *)0x0) {
    return;
  }
  this_00 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 8);
  psVar1 = psVar2;
  if (this_00 != psVar2) {
    do {
      this_00 = this_00 + -0x10;
      shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(this_00);
    } while (psVar2 != this_00);
    psVar1 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)this;
  }
  *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 8) = psVar2;
  operator_delete(psVar1);
  return;
}


// ==== 00118208  ~shared_ptr  size=88

/* std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(shared_ptr<OVR::Sensors::ImageBuffer> *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 00118260  FUN_00118260  size=612

long * FUN_00118260(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong unaff_x25;
  undefined2 uVar14;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar12 = param_1[1];
  uVar2 = *param_2;
  uVar13 = (ulong)uVar2;
  if (uVar12 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar14 = NEON_uaddlv(uVar7,1);
    uVar9 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar14) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = (ulong)((int)uVar12 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar12 <= uVar13) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar13 / uVar12;
        }
        unaff_x25 = uVar13 - uVar10 * uVar12;
      }
    }
    plVar11 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_00118338;
        uVar10 = plVar11[1];
        if (uVar10 != uVar13) {
          if (uVar9 < 2) {
            uVar10 = uVar10 & uVar12 - 1;
          }
          else if (uVar12 <= uVar10) {
            uVar4 = 0;
            if (uVar12 != 0) {
              uVar4 = uVar10 / uVar12;
            }
            uVar10 = uVar10 - uVar4 * uVar12;
          }
          if (uVar10 != unaff_x25) goto LAB_00118338;
        }
      } while (*(uint *)(plVar11 + 2) != uVar2);
      uVar7 = 0;
      goto LAB_00118490;
    }
  }
LAB_00118338:
  plVar1 = param_1 + 2;
  plVar6 = (long *)operator_new(0x30);
  uVar3 = *(undefined4 *)*param_4;
  local_60 = 1;
  plVar6[4] = 0;
  plVar6[5] = 0;
  plVar6[3] = 0;
  *(undefined4 *)(plVar6 + 2) = uVar3;
  *plVar6 = 0;
  plVar6[1] = uVar13;
  local_70 = plVar6;
  plStack_68 = plVar1;
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar12) {
      uVar9 = uVar12;
    }
    FUN_0011658c(param_1,uVar9);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar12 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar12 <= uVar13) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar13 / uVar12;
        }
        unaff_x25 = uVar13 - uVar9 * uVar12;
      }
    }
  }
  plVar11 = local_70;
  plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar8 == (long *)0x0) {
    *plVar6 = param_1[2];
    param_1[2] = (long)local_70;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar13 = *(ulong *)(*local_70 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar13 = uVar13 & uVar12 - 1;
      }
      else if (uVar12 <= uVar13) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar13 / uVar12;
        }
        uVar13 = uVar13 - uVar9 * uVar12;
      }
      *(long **)(*param_1 + uVar13 * 8) = local_70;
    }
  }
  else {
    *plVar6 = *plVar8;
    *plVar8 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)std::
                    unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>>>>
                    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>>>>
                             *)&local_70,(__hash_node *)0x0);
  uVar7 = 1;
LAB_00118490:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar7);
}


// ==== 001184c4  reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<unsigned int,
   std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > > >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > > >, void*> > >
   >::reset(std::__hash_node<std::__hash_value_type<unsigned int,
   std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > > >, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>>>>
        *this,__hash_node *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(__hash_node **)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>,void*>>>>
         )0x0) {
      __vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
      ::~__vector_base((__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                        *)((long)pvVar1 + 0x18));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00118508  FUN_00118508  size=104

void FUN_00118508(undefined8 *param_1)

{
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar1;
  shared_ptr<OVR::Sensors::ImageBuffer> *this;
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar2;
  
  psVar2 = (shared_ptr<OVR::Sensors::ImageBuffer> *)*param_1;
  if (psVar2 != (shared_ptr<OVR::Sensors::ImageBuffer> *)0x0) {
    this = (shared_ptr<OVR::Sensors::ImageBuffer> *)param_1[1];
    psVar1 = psVar2;
    if (this != psVar2) {
      do {
        this = this + -0x10;
        std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(this);
      } while (psVar2 != this);
      psVar1 = (shared_ptr<OVR::Sensors::ImageBuffer> *)*param_1;
    }
    param_1[1] = psVar2;
    operator_delete(psVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 00118570  __clone  size=56

/* std::__function::__func<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,
   (OVR::Sensors::DispatchPolicy)0, void>::setCallback<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long, std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0,
   0>((anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long,
   std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0&&)::{lambda(gsl::span<gsl::span<OVR::Sensors::FrameSet
   const, 18446744073709551615ul> const, 18446744073709551615ul>)#1},
   std::allocator<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,
   (OVR::Sensors::DispatchPolicy)0, void>::setCallback<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long, std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0,
   0>((anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long,
   std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0&&)::{lambda(gsl::span<gsl::span<OVR::Sensors::FrameSet
   const, 18446744073709551615ul> const, 18446744073709551615ul>)#1}>, void
   (gsl::span<gsl::span<OVR::Sensors::FrameSet const, 18446744073709551615ul> const,
   18446744073709551615ul>)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,(OVR::Sensors::DispatchPolicy)0,void>::setCallback<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::all...::span<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const,18446744073709551615ul>)>
::__clone(__func<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,(OVR::Sensors::DispatchPolicy)0,void>::setCallback<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::all___::span<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const,18446744073709551615ul>)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00131c38;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001185a8  __clone  size=24

/* std::__function::__func<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,
   (OVR::Sensors::DispatchPolicy)0, void>::setCallback<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long, std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0,
   0>((anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long,
   std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0&&)::{lambda(gsl::span<gsl::span<OVR::Sensors::FrameSet
   const, 18446744073709551615ul> const, 18446744073709551615ul>)#1},
   std::allocator<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,
   (OVR::Sensors::DispatchPolicy)0, void>::setCallback<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long, std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0,
   0>((anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long,
   std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0&&)::{lambda(gsl::span<gsl::span<OVR::Sensors::FrameSet
   const, 18446744073709551615ul> const, 18446744073709551615ul>)#1}>, void
   (gsl::span<gsl::span<OVR::Sensors::FrameSet const, 18446744073709551615ul> const,
   18446744073709551615ul>)>::__clone(std::__function::__base<void
   (gsl::span<gsl::span<OVR::Sensors::FrameSet const, 18446744073709551615ul> const,
   18446744073709551615ul>)>*) const */

void __thiscall
std::__function::
__func<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,(OVR::Sensors::DispatchPolicy)0,void>::setCallback<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::all...::span<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const,18446744073709551615ul>)>
::__clone(__func<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,(OVR::Sensors::DispatchPolicy)0,void>::setCallback<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::all___::span<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const,18446744073709551615ul>)>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_00131c38;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 001185c0  operator()  size=1024

/* std::__function::__func<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,
   (OVR::Sensors::DispatchPolicy)0, void>::setCallback<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long, std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0,
   0>((anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long,
   std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0&&)::{lambda(gsl::span<gsl::span<OVR::Sensors::FrameSet
   const, 18446744073709551615ul> const, 18446744073709551615ul>)#1},
   std::allocator<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,
   (OVR::Sensors::DispatchPolicy)0, void>::setCallback<(anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long, std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0,
   0>((anonymous
   namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > >,
   std::hash<OVR::Sensors::FrameType>, std::equal_to<OVR::Sensors::FrameType>,
   std::allocator<std::pair<OVR::Sensors::FrameType const, std::unordered_map<unsigned int, unsigned
   int, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > > > > const&, std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&, unsigned long,
   std::shared_ptr<OSSDK::Sensors::v3::ExposureControlAlgorithm>)::$_0&&)::{lambda(gsl::span<gsl::span<OVR::Sensors::FrameSet
   const, 18446744073709551615ul> const, 18446744073709551615ul>)#1}>, void
   (gsl::span<gsl::span<OVR::Sensors::FrameSet const, 18446744073709551615ul> const,
   18446744073709551615ul>)>::TEMPNAMEPLACEHOLDERVALUE(gsl::span<gsl::span<OVR::Sensors::FrameSet
   const, 18446744073709551615ul> const, 18446744073709551615ul>&&) */

void __thiscall
std::__function::
__func<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,(OVR::Sensors::DispatchPolicy)0,void>::setCallback<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::all...::span<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const,18446744073709551615ul>)>
::operator()(__func<OVR::Sensors::IStreamHandle<OVR::Sensors::FrameSet,(OVR::Sensors::DispatchPolicy)0,void>::setCallback<(anonymous_namespace)::CameraStreamer::CameraStreamer(std::unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>const&,std::function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>const&,std::vector<OVR::Sensors::ImageBufferMetadata,std::allocator<OVR::Sensors::ImageBufferMetadata>>&,std::unordered_map<OVR::Sensors::FrameType,double,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::all___::span<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const,18446744073709551615ul>)>
             *this,span *param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long local_118;
  long lStack_110;
  long local_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ScopedTransformImageData aSStack_98 [8];
  ulong local_90;
  long local_88;
  int local_7c;
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_e8 = *(long *)(param_1 + 8);
  lStack_e0 = local_e8 + *(long *)param_1 * 0x10;
  local_d8 = lStack_e0;
  local_d0 = local_e8;
  lStack_c8 = lStack_e0;
  local_c0 = local_e8;
  do {
    bVar3 = gsl::details::
            span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>::
            operator==((span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                        *)&local_d0,(span_iterator *)&local_e8);
    if (bVar3) {
      if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    plVar4 = (long *)gsl::details::
                     span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                     ::operator*((span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                                  *)&local_d0);
    local_100 = plVar4[1];
    lStack_f8 = local_100 + *plVar4 * 0x3d8;
    local_118 = plVar4[1];
    lStack_110 = local_118 + *plVar4 * 0x3d8;
    local_108 = lStack_110;
    local_f0 = local_100;
    while (bVar3 = gsl::details::
                   span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                   ::operator==((span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                                 *)&local_100,(span_iterator *)&local_118), !bVar3) {
      lVar5 = gsl::details::
              span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>::
              operator*((span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                         *)&local_100);
      local_7c = *(int *)(lVar5 + 8);
      lVar13 = *(long *)(this + 8);
      lVar6 = FUN_00118cd4(*(undefined8 *)(lVar13 + 200),&local_7c);
      if (lVar6 == 0) {
        __android_log_buf_assert
                  (0x10,"imageIndicesMap_.find(frameType) == imageIndicesMap_.end()",
                   "MrSystemService","FrameType %d was not found in image map",local_7c);
      }
      lVar6 = FUN_00118cd4(*(undefined8 *)(lVar13 + 200),&local_7c);
      uVar9 = *(ulong *)(lVar6 + 0x30);
      if (uVar9 == 0) {
        __android_log_buf_assert
                  (0x10,"requiredImageCount == 0","MrSystemService",
                   "Required image count should be > 0");
      }
      gsl::span<unsigned_char,18446744073709551615ul>::
      storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
                ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)&local_90,
                 (uchar *)(lVar13 + 0xd8),(ulong)*(byte *)(lVar5 + 0x3d0));
      OVR::TrackingService::Transforms::ScopedTransformImageData::ScopedTransformImageData
                (aSStack_98,local_90,local_88,lVar5,lVar13 + 0x50);
      gsl::span<unsigned_char,18446744073709551615ul>::
      storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
                ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)&local_a8,
                 (uchar *)(lVar13 + 0x628),(ulong)*(byte *)(lVar5 + 0x3d0));
      if ((local_7c == 0xd) && (plVar4 = *(long **)(lVar13 + 8), plVar4 != (long *)0x0)) {
        (**(code **)(*plVar4 + 0x20))(plVar4,local_88,local_90,uStack_a0,local_a8);
      }
      if (*(char *)(lVar5 + 0x3d0) == '\0') {
        uVar15 = 0;
      }
      else {
        lVar16 = 0;
        uVar15 = 0;
        uVar11 = 0;
        lVar14 = lVar5 + 0x10;
        do {
          if (*(int *)(lVar14 + 8) != 0) {
            if (*(int *)(lVar14 + 8) != local_7c) {
              __android_log_buf_assert
                        (0x10,"frame.frameType != frameType","MrSystemService",
                         "Received invalid frame.frameType %d (expected %d)");
            }
            lVar7 = FUN_00118cd4(lVar6 + 0x18,lVar14);
            if (lVar7 != 0) {
              lVar8 = FUN_00118cd4(lVar13 + 0x50,&local_7c);
              if (local_90 <= uVar11) {
                fprintf(*(FILE **)PTR_stderr_00133080,"%s: %s\n","MrSystemService",
                        "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 567 `idx < size()`"
                       );
                ___android_log_write
                          (7,"MrSystemService",
                           "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 567 `idx < size()`"
                          );
                    /* WARNING: Subroutine does not return */
                std::terminate();
              }
              lVar1 = local_88 + lVar16;
              local_b8 = lVar14;
              lVar8 = FUN_00118260(lVar8 + 0x18,lVar14,&DAT_0010edd5,&local_b8,auStack_78);
              uVar12 = *(undefined4 *)(lVar7 + 0x14);
              uVar10 = *(undefined8 *)
                        (*(long *)(lVar8 + 0x18) + (ulong)*(uint *)(lVar14 + 4) * 0x10);
              lVar7 = lVar13 + uVar15 * 0x18;
              uVar15 = uVar15 + 1;
              *(long *)(lVar7 + 0x538) = lVar1;
              *(undefined8 *)(lVar7 + 0x540) = uVar10;
              *(undefined4 *)(lVar7 + 0x548) = uVar12;
              if (uVar15 == uVar9) goto LAB_00118810;
            }
          }
          uVar11 = uVar11 + 1;
          lVar14 = lVar14 + 0x60;
          lVar16 = lVar16 + 0x70;
        } while (uVar11 < *(byte *)(lVar5 + 0x3d0));
      }
      if (uVar9 == uVar15) {
LAB_00118810:
        lVar5 = 0;
        do {
          if (*(int *)((long)&DAT_0010eddc + lVar5) == local_7c) {
            uVar12 = *(undefined4 *)(&UNK_0010edd8 + lVar5);
            goto LAB_00118868;
          }
          lVar5 = lVar5 + 8;
        } while (lVar5 != 0x90);
        __android_log_assert(&DAT_0010cd89,"MrSystemService","Invalid sensors FrameType.");
        uVar12 = 0;
LAB_00118868:
        gsl::span<unsigned_char,18446744073709551615ul>::
        storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
                  ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)&local_b8,
                   (uchar *)(lVar13 + 0x538),uVar9);
        function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
        ::operator()(lVar13 + 0x80,uVar12,uStack_b0,local_b8);
      }
      else {
        __android_log_buf_print
                  (0x10,6,"MrSystemService",
                   "onFrameSetAvailable: Number of available images %zu does not match required %zu in frameset."
                   ,uVar15,uVar9);
      }
      if ((local_7c == 0xd) && (*(long *)(lVar13 + 8) != 0)) {
        gsl::span<OSSDK::Sensors::v3::ExposureInfo_const,18446744073709551615ul>::
        span<OSSDK::Sensors::v3::ExposureInfo,18446744073709551615ul,void>
                  ((span<OSSDK::Sensors::v3::ExposureInfo_const,18446744073709551615ul> *)&local_b8,
                   (span *)&local_a8);
        (anonymous_namespace)::CameraStreamer::setExposureGainAsync(lVar13,0xd,local_b8,uStack_b0);
      }
      gsl::details::span_iterator<OVR::Sensors::FrameSet_const>::operator++
                ((span_iterator<OVR::Sensors::FrameSet_const> *)&local_100);
    }
    gsl::details::span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
    ::operator++((span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>
                  *)&local_d0);
  } while( true );
}


// ==== 001189c0  operator++  size=172

/* gsl::details::span_iterator<OVR::Sensors::FrameSet const>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
gsl::details::span_iterator<OVR::Sensors::FrameSet_const>::operator++
          (span_iterator<OVR::Sensors::FrameSet_const> *this)

{
  FILE *__stream;
  ulong uVar1;
  char *pcVar2;
  
  if (((*(long *)this == 0) || (uVar1 = *(ulong *)(this + 0x10), uVar1 == 0)) ||
     (*(ulong *)(this + 8) == 0)) {
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 159 `begin_ && current_ && end_`"
    ;
  }
  else {
    if (uVar1 < *(ulong *)(this + 8)) {
      *(ulong *)(this + 0x10) = uVar1 + 0x3d8;
      return;
    }
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 160 `current_ < end_`";
  }
  fprintf(__stream,"%s: %s\n","MrSystemService",pcVar2);
  ___android_log_write(7,"MrSystemService",pcVar2);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00118a6c  operator++  size=172

/* gsl::details::span_iterator<gsl::span<OVR::Sensors::FrameSet const, 18446744073709551615ul>
   const>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
gsl::details::span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const>::
operator++(span_iterator<gsl::span<OVR::Sensors::FrameSet_const,18446744073709551615ul>const> *this)

{
  FILE *__stream;
  ulong uVar1;
  char *pcVar2;
  
  if (((*(long *)this == 0) || (uVar1 = *(ulong *)(this + 0x10), uVar1 == 0)) ||
     (*(ulong *)(this + 8) == 0)) {
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 159 `begin_ && current_ && end_`"
    ;
  }
  else {
    if (uVar1 < *(ulong *)(this + 8)) {
      *(ulong *)(this + 0x10) = uVar1 + 0x10;
      return;
    }
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 160 `current_ < end_`";
  }
  fprintf(__stream,"%s: %s\n","MrSystemService",pcVar2);
  ___android_log_write(7,"MrSystemService",pcVar2);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00118b18  operator()  size=104

/* std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData
   const>)>::TEMPNAMEPLACEHOLDERVALUE(OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>) const */

void std::
     function<void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
     ::operator()(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x20);
  local_3c = param_2;
  local_38 = param_3;
  uStack_30 = param_4;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_3c,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118b80  setExposureGainAsync  size=232

/* (anonymous namespace)::CameraStreamer::setExposureGainAsync(OVR::Sensors::FrameType,
   gsl::span<OSSDK::Sensors::v3::ExposureInfo const, 18446744073709551615ul>) */

void (anonymous_namespace)::CameraStreamer::setExposureGainAsync
               (long param_1,undefined4 param_2,ulong param_3,ExposureInfo *param_4)

{
  long lVar1;
  void *local_70;
  void *local_68;
  void *local_58;
  void *local_50;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  OVR::TrackingService::Transforms::transformExposureGain(param_4,param_3);
  local_3c = param_2;
  if ((*(byte *)(param_1 + 0x6d8) & 1) == 0) {
    __android_log_buf_print
              (0x10,5,"MrSystemService",
               "Not applying settings while ExposureUpdateThread is not running");
  }
  else {
    std::mutex::lock();
    FUN_00118d94(param_1 + 0x718,&local_3c,&local_3c,&local_70);
    *(undefined1 *)(param_1 + 0x710) = 1;
    std::mutex::unlock();
    std::condition_variable::notify_one();
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    operator_delete(local_58);
  }
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118c68  span<OSSDK::Sensors::v3::ExposureInfo,18446744073709551615ul,void>  size=108

/* gsl::span<OSSDK::Sensors::v3::ExposureInfo const,
   18446744073709551615ul>::span<OSSDK::Sensors::v3::ExposureInfo, 18446744073709551615ul,
   void>(gsl::span<OSSDK::Sensors::v3::ExposureInfo, 18446744073709551615ul> const&) */

void __thiscall
gsl::span<OSSDK::Sensors::v3::ExposureInfo_const,18446744073709551615ul>::
span<OSSDK::Sensors::v3::ExposureInfo,18446744073709551615ul,void>
          (span<OSSDK::Sensors::v3::ExposureInfo_const,18446744073709551615ul> *this,span *param_1)

{
  if (*(long *)param_1 != -1) {
    storage_type<gsl::details::extent_type<18446744073709551615ul>>::
    storage_type<gsl::details::extent_type<18446744073709551615ul>>
              ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)this,
               *(undefined8 *)(param_1 + 8));
    return;
  }
  fprintf(*(FILE **)PTR_stderr_00133080,"%s: %s\n","MrSystemService",
          "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 372 `size != dynamic_extent`"
         );
  ___android_log_write
            (7,"MrSystemService",
             "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 372 `size != dynamic_extent`"
            );
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00118cd4  FUN_00118cd4  size=180

long * FUN_00118cd4(long *param_1,uint *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar1 = *param_2;
    uVar4 = (ulong)uVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8);
    if ((uVar10 & 0xffffffff) < 2) {
      uVar5 = (ulong)((int)uVar3 - 1U & uVar1);
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar6 = *(long **)(*param_1 + uVar5 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
              return plVar6;
            }
          }
          else {
            if ((uVar10 & 0xffffffff) < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar7 / uVar3;
              }
              uVar7 = uVar7 - uVar2 * uVar3;
            }
            if (uVar7 != uVar5) {
              return (long *)0x0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      return plVar6;
    }
  }
  return (long *)0x0;
}


// ==== 00118d88  __throw_bad_cast  size=12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00118d94  FUN_00118d94  size=628

void FUN_00118d94(long *param_1,uint *param_2,undefined4 *param_3,long *param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x26;
  undefined2 uVar12;
  long lVar13;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  uVar10 = param_1[1];
  uVar1 = *param_2;
  uVar11 = (ulong)uVar1;
  if (uVar10 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar5,1);
    uVar8 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x26 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x26 = uVar11;
      if (uVar10 <= uVar11) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar11 / uVar10;
        }
        unaff_x26 = uVar11 - uVar9 * uVar10;
      }
    }
    plVar4 = *(long **)(*param_1 + unaff_x26 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_00118e74;
        uVar9 = plVar4[1];
        if (uVar9 != uVar11) {
          if (uVar8 < 2) {
            uVar9 = uVar9 & uVar10 - 1;
          }
          else if (uVar10 <= uVar9) {
            uVar2 = 0;
            if (uVar10 != 0) {
              uVar2 = uVar9 / uVar10;
            }
            uVar9 = uVar9 - uVar2 * uVar10;
          }
          if (uVar9 != unaff_x26) goto LAB_00118e74;
        }
      } while (*(uint *)(plVar4 + 2) != uVar1);
      uVar5 = 0;
      goto LAB_00118fd4;
    }
  }
LAB_00118e74:
  plVar4 = (long *)operator_new(0x48);
  *(undefined4 *)(plVar4 + 2) = *param_3;
  lVar13 = *param_4;
  plVar4[4] = param_4[1];
  plVar4[3] = lVar13;
  plVar4[5] = param_4[2];
  lVar13 = param_4[3];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  plVar4[7] = param_4[4];
  plVar4[6] = lVar13;
  plVar4[8] = param_4[5];
  param_4[4] = 0;
  param_4[5] = 0;
  *plVar4 = 0;
  plVar4[1] = uVar11;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    FUN_0011658c(param_1,uVar8);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x26 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x26 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x26 = uVar11 - uVar8 * uVar10;
      }
    }
  }
  plVar7 = *(long **)(*param_1 + unaff_x26 * 8);
  if (plVar7 == (long *)0x0) {
    *plVar4 = param_1[2];
    param_1[2] = (long)plVar4;
    *(long **)(*param_1 + unaff_x26 * 8) = param_1 + 2;
    if (*plVar4 != 0) {
      uVar11 = *(ulong *)(*plVar4 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar11 = uVar11 & uVar10 - 1;
      }
      else if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        uVar11 = uVar11 - uVar8 * uVar10;
      }
      *(long **)(*param_1 + uVar11 * 8) = plVar4;
    }
  }
  else {
    *plVar4 = *plVar7;
    *plVar7 = (long)plVar4;
  }
  uVar5 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00118fd4:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar4,uVar5);
}


// ==== 00119008  __destroy<std::pair<OVR::Sensors::FrameType_const,OVR::Sensors::ExposureGainSettings>>  size=68

/* void 
   std::allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OVR::Sensors::ExposureGainSettings>, void*> > >::__destroy<std::pair<OVR::Sensors::FrameType
   const, OVR::Sensors::ExposureGainSettings> >(std::integral_constant<bool, false>,
   std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OVR::Sensors::ExposureGainSettings>, void*> >&, std::pair<OVR::Sensors::FrameType const,
   OVR::Sensors::ExposureGainSettings>*) */

void std::
     allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,OVR::Sensors::ExposureGainSettings>,void*>>>
     ::__destroy<std::pair<OVR::Sensors::FrameType_const,OVR::Sensors::ExposureGainSettings>>
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_3 + 0x20);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_3 + 0x28) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_3 + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_3 + 0x10) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011904c  storage_type<gsl::details::extent_type<18446744073709551615ul>>  size=152

/* gsl::span<OSSDK::Sensors::v3::ExposureInfo const,
   18446744073709551615ul>::storage_type<gsl::details::extent_type<18446744073709551615ul>
   >::storage_type<gsl::details::extent_type<18446744073709551615ul>
   >(OSSDK::Sensors::v3::ExposureInfo const*, gsl::details::extent_type<18446744073709551615ul>) */

void __thiscall
gsl::span<OSSDK::Sensors::v3::ExposureInfo_const,18446744073709551615ul>::
storage_type<gsl::details::extent_type<18446744073709551615ul>>::
storage_type<gsl::details::extent_type<18446744073709551615ul>>
          (storage_type<gsl::details::extent_type<18446744073709551615ul>> *this,long param_1,
          long param_3)

{
  FILE *__stream;
  char *pcVar1;
  
  *(long *)this = param_3;
  *(long *)(this + 8) = param_1;
  if (param_3 == -1) {
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar1 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 662 `ExtentType::size() != dynamic_extent`"
    ;
  }
  else {
    if ((param_1 != 0) || (param_3 == 0)) {
      return;
    }
    __stream = *(FILE **)PTR_stderr_00133080;
    pcVar1 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 663 `data || ExtentType::size() == 0`"
    ;
  }
  fprintf(__stream,"%s: %s\n","MrSystemService",pcVar1);
  ___android_log_write(7,"MrSystemService",pcVar1);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 001190e4  FUN_001190e4  size=512

long * FUN_001190e4(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  uVar1 = *param_2;
  uVar10 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar3 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if (*(uint *)(plVar8 + 2) == uVar1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x20);
  uVar2 = *(undefined4 *)*param_4;
  plVar8[3] = 0;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar2;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    FUN_0011658c(param_1,uVar5);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar5 * uVar9;
      }
    }
  }
  lVar6 = *param_1;
  plVar4 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar6 + unaff_x24 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_001192bc;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar5 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_001192bc:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 001192e4  FUN_001192e4  size=504

long * FUN_001192e4(long *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  uVar1 = *param_2;
  uVar10 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar3 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if (*(uint *)(plVar8 + 2) == uVar1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x18);
  uVar2 = *param_3;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar2;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    FUN_0011658c(param_1,uVar5);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar5 * uVar9;
      }
    }
  }
  lVar6 = *param_1;
  plVar4 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar6 + unaff_x24 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_001194b4;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar5 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_001194b4:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 001194dc  FUN_001194dc  size=108

void FUN_001194dc(undefined8 *param_1)

{
  ImageSensorConfiguration *pIVar1;
  ImageSensorConfiguration *this;
  ImageSensorConfiguration *pIVar2;
  
  pIVar2 = (ImageSensorConfiguration *)*param_1;
  if (pIVar2 == (ImageSensorConfiguration *)0x0) {
    return;
  }
  this = (ImageSensorConfiguration *)param_1[1];
  pIVar1 = pIVar2;
  if (this != pIVar2) {
    do {
      this = this + -0x158;
      OSSDK::Sensors::v3::ImageSensorConfiguration::~ImageSensorConfiguration(this);
    } while (pIVar2 != this);
    pIVar1 = (ImageSensorConfiguration *)*param_1;
  }
  param_1[1] = pIVar2;
  operator_delete(pIVar1);
  return;
}


// ==== 00119548  ~ImageSensorConfiguration  size=196

/* OSSDK::Sensors::v3::ImageSensorConfiguration::~ImageSensorConfiguration() */

void __thiscall
OSSDK::Sensors::v3::ImageSensorConfiguration::~ImageSensorConfiguration
          (ImageSensorConfiguration *this)

{
  if (*(code **)(this + 0x150) != (code *)0x0) {
    (**(code **)(this + 0x150))
              (*(undefined8 *)(this + 0x138),*(undefined8 *)(this + 0x140),
               *(undefined8 *)(this + 0x148));
  }
  if (*(code **)(this + 0x130) != (code *)0x0) {
    (**(code **)(this + 0x130))
              (*(undefined8 *)(this + 0x118),*(undefined8 *)(this + 0x120),
               *(undefined8 *)(this + 0x128));
  }
  if (*(code **)(this + 0x110) != (code *)0x0) {
    (**(code **)(this + 0x110))
              (*(undefined8 *)(this + 0xf8),*(undefined8 *)(this + 0x100),
               *(undefined8 *)(this + 0x108));
  }
  if (*(code **)(this + 0xa0) != (code *)0x0) {
    (**(code **)(this + 0xa0))
              (*(undefined8 *)(this + 0x88),*(undefined8 *)(this + 0x90),
               *(undefined8 *)(this + 0x98));
  }
  if (*(code **)(this + 0x80) != (code *)0x0) {
    (**(code **)(this + 0x80))
              (*(undefined8 *)(this + 0x68),*(undefined8 *)(this + 0x70),
               *(undefined8 *)(this + 0x78));
  }
  if (*(code **)(this + 0x58) != (code *)0x0) {
    (**(code **)(this + 0x58))
              (*(undefined8 *)(this + 0x40),*(undefined8 *)(this + 0x48),
               *(undefined8 *)(this + 0x50));
  }
  if (*(code **)(this + 0x38) != (code *)0x0) {
    (**(code **)(this + 0x38))
              (*(undefined8 *)(this + 0x20),*(undefined8 *)(this + 0x28),
               *(undefined8 *)(this + 0x30));
  }
  if (*(code **)(this + 0x18) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001195fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(this + 0x18))
              (*(undefined8 *)this,*(undefined8 *)(this + 8),*(undefined8 *)(this + 0x10));
    return;
  }
  return;
}


// ==== 0011960c  ~__vector_base  size=56

/* std::__vector_base<OVR::Sensors::CameraMetadata, std::allocator<OVR::Sensors::CameraMetadata>
   >::~__vector_base() */

void __thiscall
std::__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>::
~__vector_base(__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>
               *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00119644  clear  size=84

/* std::__vector_base<OVR::Sensors::CameraMetadata, std::allocator<OVR::Sensors::CameraMetadata>
   >::clear() */

void __thiscall
std::__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>::clear
          (__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>
           *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)this;
  for (lVar2 = *(long *)(this + 8); lVar2 != lVar1; lVar2 = lVar2 + -0x38) {
    __vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer>>>
    ::~__vector_base((__vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer>>>
                      *)(lVar2 + -0x18));
    __vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
    ::~__vector_base((__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                      *)(lVar2 + -0x30));
  }
  *(long *)(this + 8) = lVar1;
  return;
}


// ==== 00119698  ~__vector_base  size=108

/* std::__vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,
   std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer> > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer>>>
::~__vector_base(__vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer>>>
                 *this)

{
  shared_ptr<OVR::OS::IspStatsBuffer> *psVar1;
  shared_ptr<OVR::OS::IspStatsBuffer> *this_00;
  shared_ptr<OVR::OS::IspStatsBuffer> *psVar2;
  
  psVar2 = *(shared_ptr<OVR::OS::IspStatsBuffer> **)this;
  if (psVar2 == (shared_ptr<OVR::OS::IspStatsBuffer> *)0x0) {
    return;
  }
  this_00 = *(shared_ptr<OVR::OS::IspStatsBuffer> **)(this + 8);
  psVar1 = psVar2;
  if (this_00 != psVar2) {
    do {
      this_00 = this_00 + -0x10;
      shared_ptr<OVR::OS::IspStatsBuffer>::~shared_ptr(this_00);
    } while (psVar2 != this_00);
    psVar1 = *(shared_ptr<OVR::OS::IspStatsBuffer> **)this;
  }
  *(shared_ptr<OVR::OS::IspStatsBuffer> **)(this + 8) = psVar2;
  operator_delete(psVar1);
  return;
}


// ==== 00119704  ~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::IspStatsBuffer>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::IspStatsBuffer>::~shared_ptr(shared_ptr<OVR::OS::IspStatsBuffer> *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 0011975c  reset  size=60

/* std::unique_ptr<OVR::Sensors::StreamingThreadController,
   std::default_delete<OVR::Sensors::StreamingThreadController>
   >::reset(OVR::Sensors::StreamingThreadController*) */

void __thiscall
std::
unique_ptr<OVR::Sensors::StreamingThreadController,std::default_delete<OVR::Sensors::StreamingThreadController>>
::reset(unique_ptr<OVR::Sensors::StreamingThreadController,std::default_delete<OVR::Sensors::StreamingThreadController>>
        *this,StreamingThreadController *param_1)

{
  StreamingThreadController *this_00;
  
  this_00 = *(StreamingThreadController **)this;
  *(StreamingThreadController **)this = param_1;
  if (this_00 != (StreamingThreadController *)0x0) {
    OVR::Sensors::StreamingThreadController::~StreamingThreadController(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00119798  FUN_00119798  size=88

void FUN_00119798(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_0011658c(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_00116394(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 001197f0  frameRateToUint32  size=132

/* OVR::Sensors::frameRateToUint32(OVR::Sensors::FrameRate) */

void OVR::Sensors::frameRateToUint32(undefined4 param_1)

{
  undefined4 uVar1;
  long lVar2;
  pair *ppVar3;
  undefined4 local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_2c = param_1;
  ppVar3 = OS::detail::binary_search<12ul,OVR::Sensors::FrameRate,unsigned_int>
                     ((array *)&DAT_0010eea8,(FrameRate *)&local_2c);
  if (ppVar3 == (pair *)0x0) {
    __android_log_assert(&DAT_0010cd89,"MrSystemService","Unsupported FrameRate %d",local_2c);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(ppVar3 + 4);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}


// ==== 00119874  FUN_00119874  size=276

void FUN_00119874(long *param_1,ulong param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = param_1[2];
  puVar2 = (undefined4 *)*param_1;
  if ((ulong)(lVar4 - (long)puVar2 >> 2) < param_2) {
    if (puVar2 != (undefined4 *)0x0) {
      param_1[1] = (long)puVar2;
      operator_delete(puVar2);
      lVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(lVar4 >> 2) < 0x1fffffffffffffff) {
      uVar3 = param_2;
      if (param_2 <= (ulong)(lVar4 >> 1)) {
        uVar3 = lVar4 >> 1;
      }
    }
    else {
      uVar3 = 0x3fffffffffffffff;
    }
    FUN_00119d0c(param_1,uVar3);
    puVar2 = (undefined4 *)param_1[1];
    do {
      param_2 = param_2 - 1;
      *puVar2 = *param_3;
      puVar2 = (undefined4 *)(param_1[1] + 4);
      param_1[1] = (long)puVar2;
    } while (param_2 != 0);
  }
  else {
    uVar5 = param_1[1] - (long)puVar2 >> 2;
    uVar3 = uVar5;
    if (param_2 <= uVar5) {
      uVar3 = param_2;
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    }
    lVar4 = uVar5 - param_2;
    if (uVar5 < param_2) {
      puVar2 = (undefined4 *)param_1[1];
      do {
        bVar1 = lVar4 != -1;
        lVar4 = lVar4 + 1;
        *puVar2 = *param_3;
        puVar2 = (undefined4 *)(param_1[1] + 4);
        param_1[1] = (long)puVar2;
      } while (bVar1);
    }
    else {
      param_1[1] = *param_1 + param_2 * 4;
    }
  }
  return;
}


// ==== 00119988  FUN_00119988  size=276

void FUN_00119988(vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *param_1,
                 ulong param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = *(long *)(param_1 + 0x10);
  puVar2 = *(undefined4 **)param_1;
  if ((ulong)(lVar4 - (long)puVar2 >> 2) < param_2) {
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 **)(param_1 + 8) = puVar2;
      operator_delete(puVar2);
      lVar4 = 0;
      *(undefined8 *)param_1 = 0;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    if (param_2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(lVar4 >> 2) < 0x1fffffffffffffff) {
      uVar3 = param_2;
      if (param_2 <= (ulong)(lVar4 >> 1)) {
        uVar3 = lVar4 >> 1;
      }
    }
    else {
      uVar3 = 0x3fffffffffffffff;
    }
    std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::__vallocate
              (param_1,uVar3);
    puVar2 = *(undefined4 **)(param_1 + 8);
    do {
      param_2 = param_2 - 1;
      *puVar2 = *param_3;
      puVar2 = (undefined4 *)(*(long *)(param_1 + 8) + 4);
      *(undefined4 **)(param_1 + 8) = puVar2;
    } while (param_2 != 0);
  }
  else {
    uVar5 = *(long *)(param_1 + 8) - (long)puVar2 >> 2;
    uVar3 = uVar5;
    if (param_2 <= uVar5) {
      uVar3 = param_2;
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    }
    lVar4 = uVar5 - param_2;
    if (uVar5 < param_2) {
      puVar2 = *(undefined4 **)(param_1 + 8);
      do {
        bVar1 = lVar4 != -1;
        lVar4 = lVar4 + 1;
        *puVar2 = *param_3;
        puVar2 = (undefined4 *)(*(long *)(param_1 + 8) + 4);
        *(undefined4 **)(param_1 + 8) = puVar2;
      } while (bVar1);
    }
    else {
      *(ulong *)(param_1 + 8) = *(long *)param_1 + param_2 * 4;
    }
  }
  return;
}


// ==== 00119a9c  FUN_00119a9c  size=508

long * FUN_00119a9c(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  uVar1 = *param_2;
  uVar10 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar3 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if (*(uint *)(plVar8 + 2) == uVar1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x18);
  uVar2 = *(undefined4 *)*param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar2;
  *(undefined4 *)((long)plVar8 + 0x14) = 0;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    FUN_0011658c(param_1,uVar5);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar5 * uVar9;
      }
    }
  }
  lVar6 = *param_1;
  plVar4 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar6 + unaff_x24 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_00119c70;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar5 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_00119c70:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 00119c98  binary_search<12ul,OVR::Sensors::FrameRate,unsigned_int>  size=116

/* std::pair<OVR::Sensors::FrameRate, unsigned int> const* OVR::OS::detail::binary_search<12ul,
   OVR::Sensors::FrameRate, unsigned int>(std::array<std::pair<OVR::Sensors::FrameRate, unsigned
   int>, 12ul> const&, OVR::Sensors::FrameRate const&) */

pair * OVR::OS::detail::binary_search<12ul,OVR::Sensors::FrameRate,unsigned_int>
                 (array *param_1,FrameRate *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar4 = *(uint *)param_2;
  if (*(uint *)param_1 <= uVar4) {
    uVar5 = *(uint *)(param_1 + 0x58);
    if (uVar4 <= uVar5) {
      if (uVar5 == uVar4) {
        return (pair *)(param_1 + 0x58);
      }
      lVar6 = 0;
      uVar8 = 0xb;
      lVar7 = 0xb;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(uint *)(param_1 + lVar1 * 8) <= uVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 8;
      if (*(uint *)paVar2 != uVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 00119d0c  FUN_00119d0c  size=68

void FUN_00119d0c(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 >> 0x3e == 0) {
    pvVar1 = operator_new(param_2 << 2);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 00119d50  FUN_00119d50  size=100

void FUN_00119d50(undefined8 *param_1,long *param_2)

{
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_00119d0c(param_1,param_2[1] - *param_2 >> 2);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy((void *)param_1[1],(void *)*param_2,__n);
      param_1[1] = param_1[1] + __n;
    }
  }
  return;
}


// ==== 00119db4  vector  size=100

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::vector(std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > const&)
    */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          vector *param_1)

{
  size_t __n;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,*(long *)(param_1 + 8) - *(long *)param_1 >> 2);
    __n = *(long *)(param_1 + 8) - (long)*(void **)param_1;
    if (0 < (long)__n) {
      memcpy(*(void **)(this + 8),*(void **)param_1,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
    }
  }
  return;
}


// ==== 00119e18  stop  size=104

/* (anonymous namespace)::CameraStreamer::ExposureUpdateThread::stop() */

void __thiscall
(anonymous_namespace)::CameraStreamer::ExposureUpdateThread::stop(ExposureUpdateThread *this)

{
  ExposureUpdateThread *pEVar1;
  ExposureUpdateThread EVar2;
  char cVar3;
  bool bVar4;
  
  pEVar1 = this + 0x10;
  do {
    EVar2 = *pEVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pEVar1,0x10);
    if (bVar4) {
      *pEVar1 = (ExposureUpdateThread)0x0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (((byte)EVar2 & 1) == 0) {
    return;
  }
  std::condition_variable::notify_one();
  std::thread::join();
  std::mutex::lock();
  FUN_00119e80(this + 0x50);
  this[0x48] = (ExposureUpdateThread)0x0;
  std::mutex::unlock();
  return;
}


// ==== 00119e80  FUN_00119e80  size=84

void FUN_00119e80(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_00119ed4(param_1,param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 00119ed4  FUN_00119ed4  size=76

void FUN_00119ed4(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)*param_2;
      std::
      allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,OVR::Sensors::ExposureGainSettings>,void*>>>
      ::__destroy<std::pair<OVR::Sensors::FrameType_const,OVR::Sensors::ExposureGainSettings>>();
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  return;
}


// ==== 00119f20  FUN_00119f20  size=60

void FUN_00119f20(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00119ed4(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00119f5c  FUN_00119f5c  size=60

void FUN_00119f5c(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00119f98(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00119f98  FUN_00119f98  size=60

void FUN_00119f98(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)*param_2;
      FUN_00118124(param_2 + 3);
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  return;
}


// ==== 00119fd4  FUN_00119fd4  size=60

void FUN_00119fd4(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0011a010(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011a010  FUN_0011a010  size=60

void FUN_0011a010(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)*param_2;
      FUN_00116a04(param_2 + 3);
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  return;
}


// ==== 0011a04c  FUN_0011a04c  size=68

void FUN_0011a04c(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  
  if (param_2 >> 0x3c == 0) {
    pvVar1 = operator_new(param_2 << 4);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 0x10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0011a090  updateLoop  size=732

/* (anonymous namespace)::CameraStreamer::ExposureUpdateThread::updateLoop() */

void __thiscall
(anonymous_namespace)::CameraStreamer::ExposureUpdateThread::updateLoop(ExposureUpdateThread *this)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  ExposureUpdateThread EVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  pair *ppVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  void *local_b8;
  ExposureUpdateThread *local_a8;
  char local_a0;
  ExposureUpdateThread *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  do {
    if (((byte)this[0x10] & 1) == 0) break;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_80 = (long *)0x0;
    local_70 = 0x3f800000;
    std::mutex::lock();
    local_a0 = '\x01';
    EVar4 = this[0x48];
    local_a8 = this + 0x78;
    local_98 = this + 0x48;
    while (EVar4 == (ExposureUpdateThread)0x0) {
      if (((byte)this[0x10] & 1) == 0) {
        if (*local_98 == (ExposureUpdateThread)0x0) goto LAB_0011a160;
        break;
      }
      std::condition_variable::wait((unique_lock *)(this + 0x14));
      EVar4 = *local_98;
    }
    if (((byte)this[0x10] & 1) == 0) {
LAB_0011a160:
      iVar15 = 3;
    }
    else {
      FUN_0011a36c(&local_90,local_98 + 8);
      iVar15 = 0;
      *local_98 = (ExposureUpdateThread)0x0;
    }
    if (local_a0 != '\0') {
      std::mutex::unlock();
    }
    plVar8 = local_80;
    if (iVar15 == 0) {
      for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
        lVar13 = plVar8[3];
        lVar14 = plVar8[4];
        lVar11 = lVar14 - lVar13 >> 3;
        lVar10 = plVar8[7] - plVar8[6] >> 3;
        if (lVar11 != lVar10) {
          __android_log_buf_assert
                    (0x10,"settings.exposureDurations.size() != settings.gains.size()",
                     "MrSystemService",
                     "ExposureUpdateThread::updateLoop: Inconsistent exposure settings (%zu exposures, %zu gains)"
                     ,lVar11,lVar10);
          lVar13 = plVar8[3];
          lVar14 = plVar8[4];
        }
        if (lVar13 == lVar14) {
          local_a8 = (ExposureUpdateThread *)CONCAT44(local_a8._4_4_,*(undefined4 *)(plVar8 + 2));
          ppVar9 = OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                             ((array *)&DAT_00131b08,(FrameType *)&local_a8);
          if (ppVar9 == (pair *)0x0) {
            __android_log_assert
                      (&DAT_0010cd89,"MrSystemService","Invalid FrameType %d",
                       (ulong)local_a8 & 0xffffffff);
            uVar12 = 0;
          }
          else {
            uVar12 = *(undefined8 *)(ppVar9 + 8);
          }
          __android_log_buf_print
                    (0x10,5,"MrSystemService",
                     "ExposureUpdateThread::updateLoop: empty exposures vector for frame type %s",
                     uVar12);
        }
        lVar10 = FUN_00118cd4(*(long *)this + 0x28,plVar8 + 2);
        plVar2 = *(long **)(lVar10 + 0x18);
        plVar3 = *(long **)(lVar10 + 0x20);
        if (plVar3 != (long *)0x0) {
          plVar1 = plVar3 + 1;
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar6) {
              *plVar1 = *plVar1 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        std::vector<double,std::allocator<double>>::vector
                  ((vector<double,std::allocator<double>> *)&local_d8,(vector *)(plVar8 + 3));
        std::vector<double,std::allocator<double>>::vector
                  ((vector<double,std::allocator<double>> *)&local_c0,(vector *)(plVar8 + 6));
        (**(code **)(*plVar2 + 0x48))(plVar2,&local_d8);
        if (local_c0 != (void *)0x0) {
          local_b8 = local_c0;
          operator_delete(local_c0);
        }
        if (local_d8 != (void *)0x0) {
          local_d0 = local_d8;
          operator_delete(local_d8);
        }
        if (plVar3 != (long *)0x0) {
          plVar2 = plVar3 + 1;
          do {
            lVar10 = *plVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar6) {
              *plVar2 = lVar10 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (lVar10 == 0) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            std::__shared_weak_count::__release_weak();
          }
        }
      }
      iVar15 = 0;
    }
    FUN_00119f20(&local_90);
  } while (iVar15 == 0);
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011a36c  FUN_0011a36c  size=280

void FUN_0011a36c(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  
  lVar8 = *param_1;
  *param_1 = 0;
  lVar4 = *param_2;
  *param_2 = 0;
  pvVar3 = (void *)*param_1;
  *param_1 = lVar4;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)*param_2;
  *param_2 = lVar8;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  lVar4 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = lVar4;
  plVar6 = param_1 + 2;
  lVar4 = *plVar6;
  plVar5 = param_2 + 2;
  *plVar6 = *plVar5;
  *plVar5 = lVar4;
  lVar4 = param_1[3];
  param_1[3] = param_2[3];
  param_2[3] = lVar4;
  lVar4 = param_1[4];
  *(int *)(param_1 + 4) = (int)param_2[4];
  *(int *)(param_2 + 4) = (int)lVar4;
  if (param_1[3] != 0) {
    uVar1 = param_1[1];
    uVar7 = *(ulong *)(param_1[2] + 8);
    if ((uVar1 & uVar1 - 1) == 0) {
      uVar7 = uVar1 - 1 & uVar7;
    }
    else if (uVar1 <= uVar7) {
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar7 / uVar1;
      }
      uVar7 = uVar7 - uVar2 * uVar1;
    }
    *(long **)(*param_1 + uVar7 * 8) = plVar6;
  }
  if (param_2[3] != 0) {
    uVar1 = param_2[1];
    uVar7 = *(ulong *)(param_2[2] + 8);
    if ((uVar1 & uVar1 - 1) == 0) {
      uVar7 = uVar1 - 1 & uVar7;
    }
    else if (uVar1 <= uVar7) {
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar7 / uVar1;
      }
      uVar7 = uVar7 - uVar2 * uVar1;
    }
    *(long **)(*param_2 + uVar7 * 8) = plVar5;
  }
  return;
}


// ==== 0011a484  vector  size=100

/* std::vector<double, std::allocator<double> >::vector(std::vector<double, std::allocator<double> >
   const&) */

void __thiscall
std::vector<double,std::allocator<double>>::vector
          (vector<double,std::allocator<double>> *this,vector *param_1)

{
  size_t __n;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,*(long *)(param_1 + 8) - *(long *)param_1 >> 3);
    __n = *(long *)(param_1 + 8) - (long)*(void **)param_1;
    if (0 < (long)__n) {
      memcpy(*(void **)(this + 8),*(void **)param_1,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
    }
  }
  return;
}


// ==== 0011a4e8  __vallocate  size=68

/* std::vector<double, std::allocator<double> >::__vallocate(unsigned long) */

void __thiscall
std::vector<double,std::allocator<double>>::__vallocate
          (vector<double,std::allocator<double>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1 << 3);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0011a52c  __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>>  size=92

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void ((anonymous
   namespace)::CameraStreamer::ExposureUpdateThread::*)(), (anonymous
   namespace)::CameraStreamer::ExposureUpdateThread*> >(void*) */

void * std::
       __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>>
                 (void *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  code *pcVar2;
  void *local_8;
  
  local_8 = param_1;
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
                    /* WARNING: Load size is inaccurate */
  __pointer = *param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  pcVar2 = *(code **)((long)param_1 + 8);
  if ((*(ulong *)((long)param_1 + 0x10) & 1) != 0) {
    pcVar2 = *(code **)(pcVar2 + *(long *)(*(long *)((long)param_1 + 0x18) +
                                          ((long)*(ulong *)((long)param_1 + 0x10) >> 1)));
  }
  (*pcVar2)();
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>>>
                 *)&local_8);
  return (void *)0x0;
}


// ==== 0011a588  ~unique_ptr  size=64

/* std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void ((anonymous
   namespace)::CameraStreamer::ExposureUpdateThread::*)(), (anonymous
   namespace)::CameraStreamer::ExposureUpdateThread*>,
   std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void ((anonymous
   namespace)::CameraStreamer::ExposureUpdateThread::*)(), (anonymous
   namespace)::CameraStreamer::ExposureUpdateThread*> > >::~unique_ptr() */

void __thiscall
std::
unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>>>
::~unique_ptr(unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void((anonymous_namespace)::CameraStreamer::ExposureUpdateThread::*)(),(anonymous_namespace)::CameraStreamer::ExposureUpdateThread*>>>
              *this)

{
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this_00;
  
  this_00 = *(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> **)this;
  *(undefined8 *)this = 0;
  if (this_00 != (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)0x0)
  {
    unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
              (this_00,(__thread_struct *)0x0);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0011a5c8  reset  size=60

/* std::unique_ptr<std::__thread_struct, std::default_delete<std::__thread_struct>
   >::reset(std::__thread_struct*) */

void __thiscall
std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this,
          __thread_struct *param_1)

{
  __thread_struct *this_00;
  
  this_00 = *(__thread_struct **)this;
  *(__thread_struct **)this = param_1;
  if (this_00 != (__thread_struct *)0x0) {
    std::__thread_struct::~__thread_struct(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0011a604  _GLOBAL__sub_I_CameraStreamer.cpp  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _GLOBAL__sub_I_CameraStreamer_cpp(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = DAT_0010cb00;
  uRam0000000000134e28 = 0;
  _DAT_00134e20 = 0;
  uRam0000000000134e38 = 0;
  _DAT_00134e30 = 0;
  DAT_00134e40 = 0x3f800000;
  FUN_00116394(&DAT_00134e20,&local_48,&local_48);
  __cxa_atexit(std::
               unordered_set<OVR::Sensors::FrameType,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<OVR::Sensors::FrameType>>
               ::~unordered_set,&DAT_00134e20,&DAT_00134e18);
  DAT_00134e48 = (uchar *)operator_new(0x20);
  uVar4 = _UNK_0010cb38;
  uVar3 = _DAT_0010cb30;
  uVar2 = _DAT_0010cb20;
  DAT_00134e50 = DAT_00134e48 + 0x20;
  *(undefined8 *)(DAT_00134e48 + 8) = _UNK_0010cb28;
  *(undefined8 *)DAT_00134e48 = uVar2;
  *(undefined8 *)(DAT_00134e48 + 0x18) = uVar4;
  *(undefined8 *)(DAT_00134e48 + 0x10) = uVar3;
  DAT_00134e58 = DAT_00134e50;
  __cxa_atexit(std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::~vector
               ,&DAT_00134e48,&DAT_00134e18);
  gsl::span<unsigned_char,18446744073709551615ul>::
  storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
            ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)&local_48,
             DAT_00134e48,(long)DAT_00134e50 - (long)DAT_00134e48 >> 2);
  OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::EnumBitset(&DAT_00134e60,local_48,uStack_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a700  compare  size=80

/* std::basic_string_view<char, std::char_traits<char> >::compare(std::basic_string_view<char,
   std::char_traits<char> >) const */

int std::basic_string_view<char,std::char_traits<char>>::compare
              (undefined8 *param_1,void *param_2,ulong param_3)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  
  uVar2 = param_1[1];
  __n = param_3;
  if (uVar2 <= param_3) {
    __n = uVar2;
  }
  if ((__n == 0) || (iVar1 = memcmp((void *)*param_1,param_2,__n), iVar1 == 0)) {
    if (uVar2 == param_3) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
      if (uVar2 < param_3) {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


// ==== 0011a750  ~ifstream  size=76

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  *(undefined8 *)this = 0x131c88;
  *(undefined8 *)(this + 0xb8) = 0x131cb0;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  return;
}


// ==== 0011a79c  filebuf  size=252

/* std::filebuf::filebuf() */

void __thiscall std::filebuf::filebuf(filebuf *this)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 uVar4;
  locale alStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::streambuf::streambuf((streambuf *)this);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR__filebuf_00131d40;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9f) = 0;
  std::locale::locale(alStack_40,(locale *)(this + 8));
  uVar3 = std::locale::has_facet((id *)alStack_40);
  std::locale::~locale(alStack_40);
  if ((uVar3 & 1) != 0) {
    std::locale::locale(alStack_40,(locale *)(this + 8));
    uVar4 = std::locale::use_facet((id *)alStack_40);
    *(undefined8 *)(this + 0x80) = uVar4;
    std::locale::~locale(alStack_40);
    bVar2 = (**(code **)(**(long **)(this + 0x80) + 0x38))();
    this[0xa2] = (filebuf)(bVar2 & 1);
  }
  (**(code **)(*(long *)this + 0x18))(this,0,0x1000);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a898  ~ifstream  size=84

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  *(undefined8 *)this = 0x131c88;
  *(undefined8 *)(this + 0xb8) = 0x131cb0;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  operator_delete(this);
  return;
}


// ==== 0011a8ec  ~ifstream  size=88

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined8 *)this_00 = 0x131c88;
  *(undefined8 *)(this_00 + 0xb8) = 0x131cb0;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  return;
}


// ==== 0011a944  ~ifstream  size=96

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined8 *)this_00 = 0x131c88;
  *(undefined8 *)(this_00 + 0xb8) = 0x131cb0;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  operator_delete(this_00);
  return;
}


// ==== 0011a9a4  ~filebuf  size=88

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined ***)this = &PTR__filebuf_00131d40;
  close(this);
  if ((this[0xa0] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x40));
  }
  if ((this[0xa1] != (filebuf)0x0) && (*(void **)(this + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0011a9fc  ~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 0011aa20  imbue  size=240

/* std::filebuf::imbue(std::locale const&) */

void __thiscall std::filebuf::imbue(filebuf *this,locale *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  filebuf fVar3;
  byte bVar4;
  long *plVar5;
  void *pvVar6;
  
  (**(code **)(*(long *)this + 0x30))();
  plVar5 = (long *)std::locale::use_facet((id *)param_1);
  *(long **)(this + 0x80) = plVar5;
  fVar3 = this[0xa2];
  bVar4 = (**(code **)(*plVar5 + 0x38))();
  this[0xa2] = (filebuf)(bVar4 & 1);
  if (fVar3 != (filebuf)(bVar4 & 1)) {
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    if ((bVar4 & 1) == 0) {
      if ((this[0xa0] == (filebuf)0x0) && (*(filebuf **)(this + 0x40) != this + 0x58)) {
        this[0xa1] = (filebuf)0x0;
        *(filebuf **)(this + 0x68) = *(filebuf **)(this + 0x40);
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        pvVar6 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x40) = pvVar6;
        this[0xa0] = (filebuf)0x1;
      }
      else {
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        pvVar6 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x68) = pvVar6;
        this[0xa1] = (filebuf)0x1;
      }
    }
    else {
      if ((this[0xa0] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
        operator_delete__(*(void **)(this + 0x40));
      }
      fVar3 = this[0xa1];
      uVar1 = *(undefined8 *)(this + 0x68);
      uVar2 = *(undefined8 *)(this + 0x70);
      this[0xa1] = (filebuf)0x0;
      *(undefined8 *)(this + 0x68) = 0;
      *(undefined8 *)(this + 0x70) = 0;
      this[0xa0] = fVar3;
      *(undefined8 *)(this + 0x60) = uVar2;
      *(undefined8 *)(this + 0x40) = uVar1;
    }
  }
  return;
}


// ==== 0011ab10  setbuf  size=248

/* std::filebuf::setbuf(char*, long) */

filebuf * __thiscall std::filebuf::setbuf(filebuf *this,char *param_1,long param_2)

{
  filebuf fVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if ((this[0xa0] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x40));
  }
  if ((this[0xa1] != (filebuf)0x0) && (*(void **)(this + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x68));
  }
  *(long *)(this + 0x60) = param_2;
  if ((ulong)param_2 < 9) {
    fVar1 = this[0xa2];
    *(filebuf **)(this + 0x40) = this + 0x58;
    *(undefined8 *)(this + 0x60) = 8;
    this[0xa0] = (filebuf)0x0;
  }
  else {
    fVar1 = this[0xa2];
    if ((param_1 != (char *)0x0) && (fVar1 != (filebuf)0x0)) {
      *(char **)(this + 0x40) = param_1;
      this[0xa0] = (filebuf)0x0;
      goto LAB_0011aba0;
    }
    pvVar2 = operator_new__(param_2);
    *(void **)(this + 0x40) = pvVar2;
    this[0xa0] = (filebuf)0x1;
  }
  if (fVar1 == (filebuf)0x0) {
    if (param_2 < 9) {
      param_2 = 8;
    }
    *(long *)(this + 0x70) = param_2;
    if (param_1 != (char *)0x0) {
      *(char **)(this + 0x68) = param_1;
      this[0xa1] = (filebuf)0x0;
      return this;
    }
    pvVar2 = operator_new__(param_2);
    *(void **)(this + 0x68) = pvVar2;
    this[0xa1] = (filebuf)0x1;
    return this;
  }
LAB_0011aba0:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 0011ac08  seekoff  size=192

/* std::filebuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

undefined1  [16] std::filebuf::seekoff(long *param_1,long param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  __off_t _Var3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((long *)param_1[0x10] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar1 = (**(code **)(*(long *)param_1[0x10] + 0x30))();
  lVar4 = param_1[0xf];
  if (lVar4 != 0) {
    if ((param_2 == 0) || (0 < iVar1)) {
      iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
      lVar4 = 0;
      _Var3 = -1;
      if ((iVar2 != 0) || (2 < param_3)) goto LAB_0011ac9c;
      _Var3 = iVar1 * param_2;
      if (iVar1 < 1) {
        _Var3 = 0;
      }
      iVar1 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar1 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        lVar4 = param_1[0x11];
        goto LAB_0011ac9c;
      }
    }
    lVar4 = 0;
  }
  _Var3 = -1;
LAB_0011ac9c:
  auVar5._8_8_ = _Var3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


// ==== 0011acc8  seekpos  size=112

/* std::filebuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

undefined1  [16] __thiscall std::filebuf::seekpos(filebuf *this,undefined8 param_2,__off_t param_3)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((*(long *)(this + 0x78) == 0) || (iVar1 = (**(code **)(*(long *)this + 0x30))(), iVar1 != 0))
     || (iVar1 = fseeko(*(FILE **)(this + 0x78),param_3,0), iVar1 != 0)) {
    param_2 = 0;
    param_3 = -1;
  }
  else {
    *(undefined8 *)(this + 0x88) = param_2;
  }
  auVar2._8_8_ = param_3;
  auVar2._0_8_ = param_2;
  return auVar2;
}


// ==== 0011ad38  sync  size=496

/* std::filebuf::sync() */

undefined4 __thiscall std::filebuf::sync(filebuf *this)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  long lVar6;
  size_t __n;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x78) != 0) {
    if (*(long **)(this + 0x80) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    if ((*(uint *)(this + 0x9c) >> 4 & 1) == 0) {
      if ((*(uint *)(this + 0x9c) >> 3 & 1) != 0) {
        local_50 = *(long *)(this + 0x90);
        if (this[0xa2] == (filebuf)0x0) {
          iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x30))();
          lVar6 = *(long *)(this + 0x50) - *(long *)(this + 0x48);
          if (iVar3 < 1) {
            if (*(long *)(this + 0x18) == *(long *)(this + 0x20)) {
              bVar2 = false;
            }
            else {
              iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x40))
                                (*(long **)(this + 0x80),&local_50,*(undefined8 *)(this + 0x40),
                                 *(long *)(this + 0x48),
                                 *(long *)(this + 0x18) - *(long *)(this + 0x10));
              bVar2 = true;
              lVar6 = ((*(long *)(this + 0x48) + lVar6) - (long)iVar3) - *(long *)(this + 0x40);
            }
          }
          else {
            bVar2 = false;
            lVar6 = lVar6 + (*(long *)(this + 0x20) - *(long *)(this + 0x18)) * (long)iVar3;
          }
        }
        else {
          bVar2 = false;
          lVar6 = *(long *)(this + 0x20) - *(long *)(this + 0x18);
        }
        iVar3 = fseeko(*(FILE **)(this + 0x78),-lVar6,1);
        if (iVar3 != 0) goto LAB_0011aec8;
        if (bVar2) {
          *(long *)(this + 0x88) = local_50;
        }
        *(undefined4 *)(this + 0x9c) = 0;
        *(undefined8 *)(this + 0x18) = 0;
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x10) = 0;
        *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
        *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x40);
      }
    }
    else {
      if (*(long *)(this + 0x30) != *(long *)(this + 0x28)) {
        uVar5 = 0xffffffff;
        iVar3 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
        if (iVar3 == -1) goto LAB_0011aef4;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_50);
        __n = local_50 - (long)*(void **)(this + 0x40);
        sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
        if (sVar4 != __n) goto LAB_0011aec8;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_0011aec8:
        uVar5 = 0xffffffff;
        goto LAB_0011aef4;
      }
    }
  }
  uVar5 = 0;
LAB_0011aef4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 0011af28  underflow  size=632

/* std::filebuf::underflow() */

void __thiscall std::filebuf::underflow(filebuf *this)

{
  filebuf *__ptr;
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  long *plVar5;
  ulong uVar6;
  void *__src;
  long lVar7;
  byte *pbVar8;
  filebuf *pfVar9;
  byte *pbVar10;
  long lVar11;
  size_t __n;
  byte *local_58;
  undefined1 local_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x78) == 0) {
    uVar6 = 0xffffffff;
    goto LAB_0011b168;
  }
  if (((byte)this[0x9c] >> 3 & 1) == 0) {
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    lVar7 = 0x70;
    if (this[0xa2] != (filebuf)0x0) {
      lVar7 = 0x60;
    }
    *(undefined8 *)(this + 0x38) = 0;
    lVar11 = 0x68;
    if (this[0xa2] != (filebuf)0x0) {
      lVar11 = 0x40;
    }
    lVar11 = *(long *)(this + lVar11);
    lVar7 = *(long *)(this + lVar7);
    *(undefined4 *)(this + 0x9c) = 8;
    bVar2 = true;
    pbVar8 = (byte *)(lVar11 + lVar7);
    *(long *)(this + 0x10) = lVar11;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (pbVar8 != (byte *)0x0) goto LAB_0011afc4;
LAB_0011afd4:
    pbVar8 = (byte *)((ulong)local_4c | 1);
    *(undefined1 **)(this + 0x10) = local_4c;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (bVar2) goto LAB_0011afc8;
LAB_0011afe8:
    pbVar10 = *(byte **)(this + 0x20);
    lVar7 = (long)pbVar10 - *(long *)(this + 0x10);
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    __n = lVar7 >> 1;
    if (3 < __n) {
      __n = 4;
    }
  }
  else {
    pbVar8 = *(byte **)(this + 0x18);
    bVar2 = false;
    if (pbVar8 == (byte *)0x0) goto LAB_0011afd4;
LAB_0011afc4:
    if (!bVar2) goto LAB_0011afe8;
LAB_0011afc8:
    pbVar10 = *(byte **)(this + 0x20);
    __n = 0;
  }
  if (pbVar8 == pbVar10) {
    memmove(*(void **)(this + 0x10),pbVar8 + -__n,__n);
    if (this[0xa2] == (filebuf)0x0) {
      __src = *(void **)(this + 0x48);
      lVar7 = *(long *)(this + 0x50);
      if (lVar7 - (long)__src != 0) {
        memmove(*(void **)(this + 0x40),__src,lVar7 - (long)__src);
        __src = *(void **)(this + 0x48);
        lVar7 = *(long *)(this + 0x50);
      }
      pfVar9 = *(filebuf **)(this + 0x40);
      __ptr = pfVar9 + (lVar7 - (long)__src);
      *(filebuf **)(this + 0x48) = __ptr;
      if (pfVar9 == this + 0x58) {
        lVar7 = 8;
      }
      else {
        lVar7 = *(long *)(this + 0x60);
      }
      sVar4 = (long)(pfVar9 + lVar7) - (long)__ptr;
      *(filebuf **)(this + 0x50) = pfVar9 + lVar7;
      *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
      if (*(long *)(this + 0x70) - __n <= sVar4) {
        sVar4 = *(long *)(this + 0x70) - __n;
      }
      sVar4 = fread(__ptr,1,sVar4,*(FILE **)(this + 0x78));
      if (sVar4 != 0) {
        plVar5 = *(long **)(this + 0x80);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_cast();
        }
        *(size_t *)(this + 0x50) = *(long *)(this + 0x48) + sVar4;
        iVar3 = (**(code **)(*plVar5 + 0x20))
                          (plVar5,this + 0x88,*(undefined8 *)(this + 0x40),
                           *(long *)(this + 0x48) + sVar4,this + 0x48,*(long *)(this + 0x10) + __n,
                           *(long *)(this + 0x10) + *(long *)(this + 0x70),&local_58);
        if (iVar3 == 3) {
          pbVar8 = *(byte **)(this + 0x40);
          local_58 = *(byte **)(this + 0x50);
          *(byte **)(this + 0x10) = pbVar8;
        }
        else {
          pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
          if (local_58 == pbVar8) goto LAB_0011b190;
        }
LAB_0011b148:
        *(byte **)(this + 0x18) = pbVar8;
        *(byte **)(this + 0x20) = local_58;
        goto LAB_0011b14c;
      }
    }
    else {
      sVar4 = fread((void *)(*(long *)(this + 0x10) + __n),1,
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10)) - __n,*(FILE **)(this + 0x78))
      ;
      if (sVar4 != 0) {
        pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
        local_58 = pbVar8 + sVar4;
        goto LAB_0011b148;
      }
    }
LAB_0011b190:
    uVar6 = 0xffffffff;
  }
  else {
LAB_0011b14c:
    uVar6 = (ulong)*pbVar8;
  }
  if (*(undefined1 **)(this + 0x10) == local_4c) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_0011b168:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0011b1a0  pbackfail  size=96

/* std::filebuf::pbackfail(int) */

int __thiscall std::filebuf::pbackfail(filebuf *this,int param_1)

{
  ulong uVar1;
  
  if ((*(long *)(this + 0x78) != 0) &&
     (uVar1 = *(ulong *)(this + 0x18), *(ulong *)(this + 0x10) < uVar1)) {
    if (param_1 == -1) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      return 0;
    }
    if ((((byte)this[0x98] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar1 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)param_1;
      return param_1;
    }
  }
  return -1;
}


// ==== 0011b200  overflow  size=476

/* std::filebuf::overflow(int) */

void __thiscall std::filebuf::overflow(filebuf *this,int param_1)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  long *plVar6;
  size_t sVar7;
  undefined1 *puVar8;
  FILE *__s;
  void *__ptr;
  void *pvVar9;
  void *local_70;
  long local_68;
  undefined1 local_5c [4];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x78) != 0) {
    __write_mode(this);
    puVar8 = *(undefined1 **)(this + 0x30);
    uVar1 = *(undefined8 *)(this + 0x38);
    pvVar9 = *(void **)(this + 0x28);
    __ptr = pvVar9;
    if (param_1 != -1) {
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = local_5c;
        *(undefined1 **)(this + 0x28) = puVar8;
        *(undefined1 **)(this + 0x30) = puVar8;
        *(ulong *)(this + 0x38) = (ulong)puVar8 | 1;
      }
      *puVar8 = (char)param_1;
      puVar8 = (undefined1 *)(*(long *)(this + 0x30) + 1);
      *(undefined1 **)(this + 0x30) = puVar8;
      __ptr = *(void **)(this + 0x28);
    }
    sVar7 = (long)puVar8 - (long)__ptr;
    if (sVar7 == 0) {
LAB_0011b2ac:
      iVar4 = 0;
      if (param_1 != -1) {
        iVar4 = param_1;
      }
      goto LAB_0011b390;
    }
    if (this[0xa2] == (filebuf)0x0) {
      local_68 = *(long *)(this + 0x40);
      plVar6 = *(long **)(this + 0x80);
      if (plVar6 == (long *)0x0) {
LAB_0011b3d8:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      uVar3 = (**(code **)(*plVar6 + 0x18))
                        (plVar6,this + 0x88,__ptr,puVar8,&local_70,local_68,
                         local_68 + *(long *)(this + 0x60),&local_68);
      __ptr = *(void **)(this + 0x28);
      if (local_70 != __ptr) {
        do {
          if (uVar3 == 3) {
            __s = *(FILE **)(this + 0x78);
            sVar7 = *(long *)(this + 0x30) - (long)__ptr;
            goto LAB_0011b294;
          }
          if ((1 < uVar3) ||
             (sVar5 = local_68 - (long)*(void **)(this + 0x40),
             sVar7 = fwrite(*(void **)(this + 0x40),1,sVar5,*(FILE **)(this + 0x78)), sVar7 != sVar5
             )) break;
          if (uVar3 != 1) goto LAB_0011b2a4;
          plVar6 = *(long **)(this + 0x80);
          *(void **)(this + 0x28) = local_70;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x30);
          if (plVar6 == (long *)0x0) goto LAB_0011b3d8;
          uVar3 = (**(code **)(*plVar6 + 0x18))
                            (plVar6,this + 0x88,local_70,*(undefined8 *)(this + 0x30),&local_70,
                             *(long *)(this + 0x40),*(long *)(this + 0x40) + *(long *)(this + 0x60),
                             &local_68);
          __ptr = *(void **)(this + 0x28);
        } while (local_70 != __ptr);
      }
    }
    else {
      __s = *(FILE **)(this + 0x78);
LAB_0011b294:
      sVar5 = fwrite(__ptr,1,sVar7,__s);
      if (sVar5 == sVar7) {
LAB_0011b2a4:
        *(void **)(this + 0x28) = pvVar9;
        *(void **)(this + 0x30) = pvVar9;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_0011b2ac;
      }
    }
  }
  iVar4 = -1;
LAB_0011b390:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 0011b3dc  close  size=120

/* std::filebuf::close() */

FILE * __thiscall std::filebuf::close(filebuf *this)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  
  __stream = *(FILE **)(this + 0x78);
  if (__stream != (FILE *)0x0) {
    iVar1 = (**(code **)(*(long *)this + 0x30))();
    iVar2 = fclose(__stream);
    if (iVar2 == 0) {
      __stream = (FILE *)this;
      if (iVar1 != 0) {
        __stream = (FILE *)0x0;
      }
      *(undefined8 *)(this + 0x78) = 0;
    }
    else {
      __stream = (FILE *)0x0;
    }
    (**(code **)(*(long *)this + 0x18))(this,0,0);
  }
  return __stream;
}


// ==== 0011b454  __write_mode  size=104

/* std::filebuf::__write_mode() */

void __thiscall std::filebuf::__write_mode(filebuf *this)

{
  long lVar1;
  
  if (((byte)this[0x9c] >> 4 & 1) == 0) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    if (*(ulong *)(this + 0x60) < 9) {
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      *(undefined8 *)(this + 0x38) = 0;
    }
    else if (this[0xa2] == (filebuf)0x0) {
      lVar1 = *(long *)(this + 0x68);
      *(long *)(this + 0x28) = lVar1;
      *(long *)(this + 0x30) = lVar1;
      *(long *)(this + 0x38) = *(long *)(this + 0x70) + lVar1 + -1;
    }
    else {
      lVar1 = *(long *)(this + 0x40);
      *(long *)(this + 0x28) = lVar1;
      *(long *)(this + 0x30) = lVar1;
      *(ulong *)(this + 0x38) = *(ulong *)(this + 0x60) + lVar1 + -1;
    }
    *(undefined4 *)(this + 0x9c) = 0x10;
  }
  return;
}


// ==== 0011b4bc  open  size=344

/* std::filebuf::open(char const*, unsigned int) */

FILE * __thiscall std::filebuf::open(filebuf *this,char *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  FILE *pFVar3;
  FILE *__stream;
  char *__modes;
  
  if (*(long *)(this + 0x78) != 0) {
    return (FILE *)0x0;
  }
  uVar1 = param_2 & 0xfffffffd;
  __modes = "w";
  if ((int)uVar1 < 0x30) {
    pFVar3 = (FILE *)0x0;
    switch(uVar1) {
    case 1:
    case 0x11:
      __modes = "a";
      break;
    default:
      goto switchD_0011b520_caseD_2;
    case 5:
    case 0x15:
      __modes = "ab";
      break;
    case 8:
      __modes = "r";
      break;
    case 9:
    case 0x19:
      __modes = "a+";
      break;
    case 0xc:
      __modes = "rb";
      break;
    case 0xd:
    case 0x1d:
      __modes = "a+b";
      break;
    case 0x10:
      break;
    case 0x14:
switchD_0011b520_caseD_14:
      __modes = "wb";
      break;
    case 0x18:
      __modes = "r+";
      break;
    case 0x1c:
      __modes = "r+b";
    }
  }
  else if ((int)uVar1 < 0x38) {
    if (uVar1 != 0x30) {
      if (uVar1 != 0x34) {
        return (FILE *)0x0;
      }
      goto switchD_0011b520_caseD_14;
    }
  }
  else if (uVar1 == 0x38) {
    __modes = "w+";
  }
  else {
    if (uVar1 != 0x3c) {
      return (FILE *)0x0;
    }
    __modes = "w+b";
  }
  __stream = fopen(param_1,__modes);
  *(FILE **)(this + 0x78) = __stream;
  pFVar3 = __stream;
  if (((__stream != (FILE *)0x0) &&
      (*(uint *)(this + 0x98) = param_2, pFVar3 = (FILE *)this, (param_2 >> 1 & 1) != 0)) &&
     (iVar2 = fseek(__stream,0,2), iVar2 != 0)) {
    fclose(*(FILE **)(this + 0x78));
    *(undefined8 *)(this + 0x78) = 0;
    pFVar3 = (FILE *)0x0;
  }
switchD_0011b520_caseD_2:
  return pFVar3;
}


// ==== 0011b614  __append  size=300

/* std::vector<char, std::allocator<char> >::__append(unsigned long) */

void __thiscall
std::vector<char,std::allocator<char>>::__append
          (vector<char,std::allocator<char>> *this,ulong param_1)

{
  long lVar1;
  undefined1 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  long local_58;
  vector<char,std::allocator<char>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar2 = *(undefined1 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar2)) {
    do {
      *puVar2 = 0;
      param_1 = param_1 - 1;
      puVar2 = (undefined1 *)(*(long *)(this + 8) + 1);
      *(undefined1 **)(this + 8) = puVar2;
    } while (param_1 != 0);
    goto LAB_0011b70c;
  }
  pvStack_50 = this + 0x10;
  lVar5 = (long)puVar2 - *(long *)this;
  uVar4 = lVar5 + param_1;
  if ((long)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  uVar3 = *(long *)(this + 0x10) - *(long *)this;
  if (uVar3 < 0x3fffffffffffffff) {
    uVar3 = uVar3 * 2;
    if (uVar4 <= uVar3) {
      uVar4 = uVar3;
    }
    if (uVar4 != 0) goto LAB_0011b6b4;
    local_70 = (void *)0x0;
  }
  else {
    uVar4 = 0x7fffffffffffffff;
LAB_0011b6b4:
    local_58 = 0;
    local_70 = operator_new(uVar4);
  }
  local_68 = (undefined1 *)((long)local_70 + lVar5);
  local_58 = (long)local_70 + uVar4;
  local_60 = local_68;
  do {
    *local_60 = 0;
    param_1 = param_1 - 1;
    local_60 = local_60 + 1;
  } while (param_1 != 0);
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  if (local_60 != local_68) {
    local_60 = local_68;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
LAB_0011b70c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011b740  __swap_out_circular_buffer  size=120

/* std::vector<char, std::allocator<char> >::__swap_out_circular_buffer(std::__split_buffer<char,
   std::allocator<char>&>&) */

void __thiscall
std::vector<char,std::allocator<char>>::__swap_out_circular_buffer
          (vector<char,std::allocator<char>> *this,__split_buffer *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(*(long *)(param_1 + 8) - __n);
  *(void **)(param_1 + 8) = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = *(void **)(param_1 + 8);
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0011b7b8  __split_buffer  size=116

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<std::string >&) */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this,ulong param_1,
          ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x18);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x18);
  return;
}


// ==== 0011b82c  ~__split_buffer  size=56

/* std::__split_buffer<std::string, std::allocator<std::string >&>::~__split_buffer() */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this)

{
  __destruct_at_end(this,*(string **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011b864  __destruct_at_end  size=84

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__destruct_at_end(std::string*)
    */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end
          (__split_buffer<std::string,std::allocator<std::string>&> *this,string *param_1)

{
  string *psVar1;
  string *psVar2;
  
  psVar2 = *(string **)(this + 0x10);
  while (psVar1 = psVar2, psVar1 != param_1) {
    *(string **)(this + 0x10) = psVar1 + -0x18;
    psVar2 = psVar1 + -0x18;
    if (((byte)psVar1[-0x18] & 1) != 0) {
      operator_delete(*(void **)(psVar1 + -8));
      psVar2 = *(string **)(this + 0x10);
    }
  }
  return;
}


// ==== 0011b8b8  clear  size=84

/* std::__vector_base<std::string, std::allocator<std::string > >::clear() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::clear
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = *(byte **)this;
  pbVar3 = *(byte **)(this + 8);
  while (pbVar2 = pbVar3, pbVar2 != pbVar1) {
    pbVar3 = pbVar2 + -0x18;
    if ((*pbVar3 & 1) != 0) {
      operator_delete(*(void **)(pbVar2 + -8));
    }
  }
  *(byte **)(this + 8) = pbVar1;
  return;
}


// ==== 0011b90c  ~__vector_base  size=56

/* std::__vector_base<std::string, std::allocator<std::string > >::~__vector_base() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011b944  __tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  long *plVar4;
  long lVar5;
  __tree_node_base *p_Var6;
  
  _Var1 = (__tree_node_base)(param_2 == param_1);
  param_2[0x18] = _Var1;
  do {
    if (((bool)_Var1) ||
       (p_Var3 = *(__tree_node_base **)(param_2 + 0x10), p_Var3[0x18] != (__tree_node_base)0x0)) {
      return;
    }
    p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
    p_Var6 = *(__tree_node_base **)p_Var2;
    if (p_Var6 == p_Var3) {
      if ((*(long *)(p_Var2 + 8) == 0) ||
         (p_Var6 = (__tree_node_base *)(*(long *)(p_Var2 + 8) + 0x18),
         *p_Var6 != (__tree_node_base)0x0)) {
        if (*(__tree_node_base **)p_Var3 != param_2) {
          p_Var6 = *(__tree_node_base **)(p_Var3 + 8);
          lVar5 = *(long *)p_Var6;
          *(long *)(p_Var3 + 8) = lVar5;
          if (lVar5 != 0) {
            *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
            p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
          }
          *(__tree_node_base **)(p_Var6 + 0x10) = p_Var2;
          (*(undefined8 **)(p_Var3 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = p_Var6;
          *(__tree_node_base **)p_Var6 = p_Var3;
          *(__tree_node_base **)(p_Var3 + 0x10) = p_Var6;
          p_Var2 = *(__tree_node_base **)(p_Var6 + 0x10);
          p_Var3 = p_Var6;
        }
        p_Var3[0x18] = (__tree_node_base)0x1;
        plVar4 = *(long **)p_Var2;
        p_Var2[0x18] = (__tree_node_base)0x0;
        lVar5 = plVar4[1];
        *(long *)p_Var2 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
        }
        plVar4[2] = *(long *)(p_Var2 + 0x10);
        (*(undefined8 **)(p_Var2 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
        plVar4[1] = (long)p_Var2;
LAB_0011bad4:
        *(long **)(p_Var2 + 0x10) = plVar4;
        return;
      }
    }
    else if ((p_Var6 == (__tree_node_base *)0x0) ||
            (p_Var6 = p_Var6 + 0x18, *p_Var6 != (__tree_node_base)0x0)) {
      if (*(__tree_node_base **)p_Var3 == param_2) {
        lVar5 = *(long *)(param_2 + 8);
        *(long *)p_Var3 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
          p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
        }
        *(__tree_node_base **)(param_2 + 0x10) = p_Var2;
        (*(undefined8 **)(p_Var3 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = param_2;
        *(__tree_node_base **)(param_2 + 8) = p_Var3;
        *(__tree_node_base **)(p_Var3 + 0x10) = param_2;
        p_Var2 = *(__tree_node_base **)(param_2 + 0x10);
        p_Var3 = param_2;
      }
      p_Var3[0x18] = (__tree_node_base)0x1;
      plVar4 = *(long **)(p_Var2 + 8);
      p_Var2[0x18] = (__tree_node_base)0x0;
      lVar5 = *plVar4;
      *(long *)(p_Var2 + 8) = lVar5;
      if (lVar5 != 0) {
        *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
      }
      plVar4[2] = *(long *)(p_Var2 + 0x10);
      (*(undefined8 **)(p_Var2 + 0x10))
      [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
      *plVar4 = (long)p_Var2;
      goto LAB_0011bad4;
    }
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var3[0x18] = (__tree_node_base)0x1;
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}


// ==== 0011badc  ~stringstream  size=128

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  *(undefined8 *)this = 0x131dc8;
  *(undefined8 *)(this + 0x80) = 0x131e18;
  *(undefined8 *)(this + 0x10) = 0x131df0;
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_00131fa0;
  if (((byte)this[0x58] & 1) != 0) {
    operator_delete(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  return;
}


// ==== 0011bb5c  ~stringstream  size=136

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  *(undefined8 *)this = 0x131dc8;
  *(undefined8 *)(this + 0x80) = 0x131e18;
  *(undefined8 *)(this + 0x10) = 0x131df0;
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_00131fa0;
  if (((byte)this[0x58] & 1) != 0) {
    operator_delete(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  operator_delete(this);
  return;
}


// ==== 0011bbe4  ~stringstream  size=128

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  *(undefined8 *)(this + -0x10) = 0x131dc8;
  *(undefined8 *)(this + 0x70) = 0x131e18;
  *(undefined8 *)this = 0x131df0;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00131fa0;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream((iostream *)(this + -0x10));
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 0011bc64  ~stringstream  size=136

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  iostream *this_00;
  
  this_00 = (iostream *)(this + -0x10);
  *(undefined8 *)this_00 = 0x131dc8;
  *(undefined8 *)(this + 0x70) = 0x131e18;
  *(undefined8 *)this = 0x131df0;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00131fa0;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 0011bcec  ~stringstream  size=136

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  iostream *this_00;
  
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined8 *)this_00 = 0x131dc8;
  *(undefined8 *)(this_00 + 0x80) = 0x131e18;
  *(undefined8 *)(this_00 + 0x10) = 0x131df0;
  *(undefined ***)(this_00 + 0x18) = &PTR__stringbuf_00131fa0;
  if (((byte)this_00[0x58] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  return;
}


// ==== 0011bd74  ~stringstream  size=144

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  iostream *this_00;
  
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined8 *)this_00 = 0x131dc8;
  *(undefined8 *)(this_00 + 0x80) = 0x131e18;
  *(undefined8 *)(this_00 + 0x10) = 0x131df0;
  *(undefined ***)(this_00 + 0x18) = &PTR__stringbuf_00131fa0;
  if (((byte)this_00[0x58] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  operator_delete(this_00);
  return;
}


// ==== 0011be04  ~stringbuf  size=60

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined ***)this = &PTR__stringbuf_00131fa0;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0011be40  ~stringbuf  size=68

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined ***)this = &PTR__stringbuf_00131fa0;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 0011be84  seekoff  size=244

/* std::stringbuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

undefined1  [16] __thiscall
std::stringbuf::seekoff(stringbuf *this,long param_1,int param_3,uint param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  stringbuf *psVar6;
  long lVar7;
  long lVar8;
  
  uVar5 = *(ulong *)(this + 0x30);
  uVar4 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar5) {
    *(ulong *)(this + 0x58) = uVar5;
    uVar4 = uVar5;
  }
  if (((param_4 & 0x18) != 0) && ((param_3 != 1 || ((param_4 & 0x18) != 0x18)))) {
    if (uVar4 == 0) {
      lVar7 = 0;
      if (param_3 != 0) goto LAB_0011bee8;
LAB_0011bed4:
      lVar8 = 0;
    }
    else {
      if (((byte)this[0x40] & 1) == 0) {
        psVar6 = this + 0x41;
      }
      else {
        psVar6 = *(stringbuf **)(this + 0x50);
      }
      lVar7 = uVar4 - (long)psVar6;
      if (param_3 == 0) goto LAB_0011bed4;
LAB_0011bee8:
      lVar8 = lVar7;
      if (param_3 != 2) {
        if (param_3 != 1) goto LAB_0011bf44;
        if ((param_4 >> 3 & 1) == 0) {
          lVar8 = uVar5 - *(long *)(this + 0x28);
        }
        else {
          lVar8 = *(long *)(this + 0x18) - *(long *)(this + 0x10);
        }
      }
    }
    uVar1 = lVar8 + param_1;
    uVar3 = 0xffffffffffffffff;
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_0011bf48;
    if ((uVar1 == 0) ||
       ((((param_4 >> 3 & 1) == 0 || (*(long *)(this + 0x18) != 0)) &&
        (((param_4 >> 4 & 1) == 0 || (uVar5 != 0)))))) {
      if ((param_4 >> 3 & 1) != 0) {
        *(ulong *)(this + 0x18) = *(long *)(this + 0x10) + uVar1;
        *(ulong *)(this + 0x20) = uVar4;
      }
      uVar3 = uVar1;
      if ((param_4 >> 4 & 1) != 0) {
        *(long *)(this + 0x30) = *(long *)(this + 0x28) + (long)(int)uVar1;
      }
      goto LAB_0011bf48;
    }
  }
LAB_0011bf44:
  uVar3 = 0xffffffffffffffff;
LAB_0011bf48:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 0011bf78  seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0011bf88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_3,0);
  return;
}


// ==== 0011bf8c  underflow  size=80

/* std::stringbuf::underflow() */

ulong __thiscall std::stringbuf::underflow(stringbuf *this)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(this + 0x30);
  pbVar1 = *(byte **)(this + 0x58);
  if (*(byte **)(this + 0x58) < pbVar2) {
    *(byte **)(this + 0x58) = pbVar2;
    pbVar1 = pbVar2;
  }
  if (((byte)this[0x60] >> 3 & 1) != 0) {
    pbVar2 = *(byte **)(this + 0x20);
    if (*(byte **)(this + 0x20) < pbVar1) {
      *(byte **)(this + 0x20) = pbVar1;
      pbVar2 = pbVar1;
    }
    if (*(byte **)(this + 0x18) < pbVar2) {
      return (ulong)**(byte **)(this + 0x18);
    }
  }
  return 0xffffffff;
}


// ==== 0011bfdc  pbackfail  size=112

/* std::stringbuf::pbackfail(int) */

int __thiscall std::stringbuf::pbackfail(stringbuf *this,int param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(this + 0x30);
  uVar1 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar2) {
    *(ulong *)(this + 0x58) = uVar2;
    uVar1 = uVar2;
  }
  uVar2 = *(ulong *)(this + 0x18);
  if (*(ulong *)(this + 0x10) < uVar2) {
    if (param_1 == -1) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      return 0;
    }
    if ((((byte)this[0x60] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar2 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      *(char *)(uVar2 - 1) = (char)param_1;
      return param_1;
    }
  }
  return -1;
}


// ==== 0011c04c  overflow  size=384

/* std::stringbuf::overflow(int) */

ulong __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  stringbuf *psVar5;
  stringbuf *psVar6;
  stringbuf *psVar7;
  stringbuf *psVar8;
  long lVar9;
  long lVar10;
  stringbuf *local_58;
  
  if (param_1 == -1) {
    uVar3 = 0;
  }
  else {
    psVar8 = *(stringbuf **)(this + 0x30);
    psVar5 = *(stringbuf **)(this + 0x38);
    lVar1 = *(long *)(this + 0x10);
    lVar2 = *(long *)(this + 0x18);
    if (psVar8 == psVar5) {
      if (((byte)this[0x60] >> 4 & 1) == 0) {
        return 0xffffffff;
      }
      lVar9 = *(long *)(this + 0x28);
      lVar10 = *(long *)(this + 0x58);
      psVar5 = this + 0x40;
      std::string::push_back((char)psVar5);
      if (((byte)this[0x40] & 1) == 0) {
        cVar4 = '\x16';
      }
      else {
        cVar4 = ((byte)*(undefined8 *)psVar5 & 0xfe) - 1;
      }
      std::string::resize((ulong)psVar5,cVar4);
      if (((byte)*psVar5 & 1) == 0) {
        psVar7 = this + 0x41;
        uVar3 = (ulong)((byte)*psVar5 >> 1);
      }
      else {
        uVar3 = *(ulong *)(this + 0x48);
        psVar7 = *(stringbuf **)(this + 0x50);
      }
      psVar5 = psVar7 + uVar3;
      psVar8 = psVar7 + ((long)psVar8 - lVar9);
      psVar6 = psVar7 + (lVar10 - lVar9);
      *(stringbuf **)(this + 0x30) = psVar8;
      *(stringbuf **)(this + 0x38) = psVar5;
      *(stringbuf **)(this + 0x28) = psVar7;
      *(stringbuf **)(this + 0x58) = psVar6;
    }
    else {
      psVar6 = *(stringbuf **)(this + 0x58);
    }
    local_58 = psVar8 + 1;
    psVar7 = this + 0x58;
    if (psVar6 <= local_58) {
      psVar7 = (stringbuf *)&local_58;
    }
    psVar7 = *(stringbuf **)psVar7;
    *(stringbuf **)(this + 0x58) = psVar7;
    if (((byte)this[0x60] >> 3 & 1) != 0) {
      if (((byte)this[0x40] & 1) == 0) {
        psVar6 = this + 0x41;
      }
      else {
        psVar6 = *(stringbuf **)(this + 0x50);
      }
      *(stringbuf **)(this + 0x10) = psVar6;
      *(stringbuf **)(this + 0x18) = psVar6 + (lVar2 - lVar1);
      *(stringbuf **)(this + 0x20) = psVar7;
    }
    if (psVar8 == psVar5) {
                    /* WARNING: Could not recover jumptable at 0x0011c1c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(long *)this + 0x68))(this,param_1 & 0xff);
      return uVar3;
    }
    uVar3 = (ulong)(param_1 & 0xff);
    *(stringbuf **)(this + 0x30) = local_58;
    *psVar8 = SUB41(param_1,0);
  }
  return uVar3;
}


// ==== 0011c1cc  ~DepthController  size=80

/* oculus::internal::DepthController::~DepthController() */

void __thiscall oculus::internal::DepthController::~DepthController(DepthController *this)

{
  if (*(long *)(this + 0x48) != 0) {
    OVR::TrackingService::StructuredLightProjectorClient::deinitClient();
  }
  FUN_00116a04(this + 0x48);
  FUN_00116a04(this + 0x30);
  FUN_00116a04(this + 0x20);
  FUN_00116a04(this + 0x10);
  FUN_00116a04(this);
  return;
}


// ==== 0011c21c  init  size=344

/* oculus::internal::DepthController::init(std::shared_ptr<visioninterface::v1::CapabilityRegistry>)
    */

void __thiscall oculus::internal::DepthController::init(DepthController *this,undefined8 *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_40;
  long *plStack_38;
  
  if (this[0x40] == (DepthController)0x0) {
    __android_log_buf_print(0x10,5,"MrSystemService","Device does not support DEPTH stream.");
  }
  else {
    uVar4 = OVR::TrackingService::StructuredLightProjectorClient::initClient();
    if ((uVar4 & 1) == 0) {
      __android_log_buf_print
                (0x10,5,"MrSystemService","Projector init failed: disabling depth sensing.");
      plVar6 = *(long **)(this + 0x50);
      this[0x40] = (DepthController)0x0;
      *(undefined8 *)(this + 0x48) = 0;
      *(undefined8 *)(this + 0x50) = 0;
      if (plVar6 != (long *)0x0) {
        plVar1 = plVar6 + 1;
        do {
          lVar5 = *plVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = lVar5 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (lVar5 == 0) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          std::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  local_40 = *param_2;
  plVar6 = (long *)param_2[1];
  plStack_38 = plVar6;
  if (plVar6 == (long *)0x0) {
    initializeCapabilities(this,&local_40);
  }
  else {
    plVar1 = plVar6 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    initializeCapabilities(this,&local_40);
    do {
      lVar5 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
  registerCapabilityCallbacks(this);
  if (this[0x40] != (DepthController)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0011c35c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)this + 8))();
    return;
  }
  return;
}


// ==== 0011c374  initializeCapabilities  size=528

/* oculus::internal::DepthController::initializeCapabilities(std::shared_ptr<visioninterface::v1::CapabilityRegistry>)
    */

void __thiscall
oculus::internal::DepthController::initializeCapabilities(DepthController *this,undefined8 *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  
  if (this[0x40] != (DepthController)0x0) {
    lVar4 = (**(code **)(*(long *)*param_2 + 8))
                      ((long *)*param_2,"StructuredLightProjectorControl",2);
    if (lVar4 == 0) {
      __android_log_buf_assert
                (0x10,"depthCapability == nullptr","MrSystemService",
                 "Received nullptr for depth capability");
    }
    lVar6 = param_2[1];
    if (lVar6 != 0) {
      plVar7 = (long *)(lVar6 + 8);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar3) {
          *plVar7 = *plVar7 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    plVar7 = *(long **)(this + 8);
    *(long *)this = lVar4;
    *(long *)(this + 8) = lVar6;
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7 + 1;
      do {
        lVar4 = *plVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = lVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar4 == 0) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        std::__shared_weak_count::__release_weak();
      }
    }
    lVar4 = (**(code **)(*(long *)*param_2 + 8))((long *)*param_2,"ExposureControl",2);
    if (lVar4 == 0) {
      __android_log_buf_assert
                (0x10,"exposureControlCapability == nullptr","MrSystemService",
                 "Received nullptr for exposure control capability");
    }
    lVar6 = param_2[1];
    if (lVar6 != 0) {
      plVar7 = (long *)(lVar6 + 8);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar3) {
          *plVar7 = *plVar7 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    plVar7 = *(long **)(this + 0x28);
    *(long *)(this + 0x20) = lVar4;
    *(long *)(this + 0x28) = lVar6;
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7 + 1;
      do {
        lVar4 = *plVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = lVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar4 == 0) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        std::__shared_weak_count::__release_weak();
      }
    }
    uVar5 = (**(code **)(**(long **)(this + 0x20) + 0x60))(*(long **)(this + 0x20),3);
    lVar4 = param_2[1];
    if (lVar4 != 0) {
      plVar7 = (long *)(lVar4 + 8);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar3) {
          *plVar7 = *plVar7 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    plVar7 = *(long **)(this + 0x18);
    *(undefined8 *)(this + 0x10) = uVar5;
    *(long *)(this + 0x18) = lVar4;
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7 + 1;
      do {
        lVar4 = *plVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = lVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar4 == 0) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (*(long *)(this + 0x10) == 0) {
      __android_log_buf_assert
                (0x10,"depthExposureControlAlgorithm_ == nullptr","MrSystemService",
                 "Received nullptr for exposure control algorithm");
      return;
    }
  }
  return;
}


// ==== 0011c584  registerCapabilityCallbacks  size=128

/* oculus::internal::DepthController::registerCapabilityCallbacks() */

void __thiscall
oculus::internal::DepthController::registerCapabilityCallbacks(DepthController *this)

{
  if (this[0x40] != (DepthController)0x0) {
    (**(code **)(**(long **)this + 0x58))
              (*(long **)this,
               registerCapabilityCallbacks()::$_0::__invoke(void*,OSSDK::ArrayView<visiontypes::v1::
               StructuredLightProjectorConfig_const>_,this);
    (**(code **)(**(long **)this + 0x60))
              (*(long **)this,
               registerCapabilityCallbacks()::$_1::__invoke(void*,visiontypes::v1::
               StructuredLightProjectorConfig_const__unsigned_int_,this);
                    /* WARNING: Could not recover jumptable at 0x0011c5f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)this + 0x68))
              (*(long **)this,
               registerCapabilityCallbacks()::$_2::__invoke(void*,OSSDK::
               ArrayView<unsigned_int_const>_,this);
    return;
  }
  return;
}


// ==== 0011c604  onPause  size=108

/* oculus::internal::DepthController::onPause() */

void __thiscall oculus::internal::DepthController::onPause(DepthController *this)

{
  char cVar1;
  ulong uVar2;
  
  if (((this[0x40] != (DepthController)0x0) &&
      (cVar1 = OVR::TrackingService::StructuredLightProjectorClient::getState(), cVar1 == '\x02'))
     && (uVar2 = OVR::TrackingService::StructuredLightProjectorClient::stop(), (uVar2 & 1) == 0)) {
    __android_log_buf_assert(0x10,"!status","MrSystemService","Failed to stop projector client");
    return;
  }
  return;
}


// ==== 0011c670  onResume  size=108

/* oculus::internal::DepthController::onResume() */

void __thiscall oculus::internal::DepthController::onResume(DepthController *this)

{
  char cVar1;
  ulong uVar2;
  
  if (((this[0x40] != (DepthController)0x0) &&
      (cVar1 = OVR::TrackingService::StructuredLightProjectorClient::getState(), cVar1 == '\x01'))
     && (uVar2 = OVR::TrackingService::StructuredLightProjectorClient::start(), (uVar2 & 1) == 0)) {
    __android_log_buf_assert(0x10,"!status","MrSystemService","Failed to start projector client");
    return;
  }
  return;
}


// ==== 0011c6dc  StructuredLightProjectorConfig_const>)  size=536

/* WARNING: Removing unreachable block (ram,0x0011c784) */
/* oculus::internal::DepthController::registerCapabilityCallbacks()::$_0::__invoke(void*,
   OSSDK::ArrayView<visiontypes::v1::StructuredLightProjectorConfig const>) */

undefined4
oculus::internal::DepthController::registerCapabilityCallbacks()::$_0::__invoke(void*,OSSDK::
ArrayView<visiontypes::v1::StructuredLightProjectorConfig_const>_
          (long param_1,_anonymous_namespace_ *param_2,ulong param_3)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  StructuredLightProjectorConfig *extraout_x1;
  StructuredLightProjectorConfig *extraout_x1_00;
  StructuredLightProjectorConfig *extraout_x1_01;
  StructuredLightProjectorConfig *extraout_x1_02;
  StructuredLightProjectorConfig *pSVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 *puStack_80;
  void *local_78;
  undefined4 local_70;
  char local_6c;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    __android_log_buf_assert
              (0x10,"userData == nullptr","MrSystemService","callback %s passed null userData",
               "setProjectorConfigsAllCallback");
  }
  cVar2 = OVR::TrackingService::StructuredLightProjectorClient::getState();
  if ((cVar2 == '\x02') &&
     (uVar3 = OVR::TrackingService::StructuredLightProjectorClient::stop(), (uVar3 & 1) == 0)) {
    __android_log_buf_assert
              (0x10,"!status","MrSystemService",
               "Failed to stop projector before setting all configs");
  }
  local_88 = (undefined8 *)0x0;
  puStack_80 = (undefined8 *)0x0;
  local_90 = 0;
  std::
  vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
  ::reserve((vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
             *)&local_90,param_3);
  if (param_3 != 0) {
    lVar6 = param_3 * 0x24;
    pSVar4 = extraout_x1;
    do {
      (anonymous_namespace)::transformStructuredLightProjectorConfig(param_2,pSVar4);
      if (local_88 < puStack_80) {
        *local_88 = 0;
        local_88[1] = 0x100000000;
        *local_88 = local_78;
        *(undefined4 *)(local_88 + 1) = local_70;
        *(char *)((long)local_88 + 0xc) = local_6c;
        local_6c = '\0';
        *(undefined4 *)(local_88 + 3) = local_60;
        local_88[2] = local_68;
        local_88 = local_88 + 4;
        pSVar4 = extraout_x1_00;
      }
      else {
        FUN_0011cbfc(&local_90,&local_78);
        pSVar4 = extraout_x1_01;
        if ((local_6c != '\0') && (local_78 != (void *)0x0)) {
          operator_delete__(local_78);
          pSVar4 = extraout_x1_02;
        }
      }
      lVar6 = lVar6 + -0x24;
      param_2 = param_2 + 0x24;
    } while (lVar6 != 0);
  }
  uVar3 = OVR::TrackingService::StructuredLightProjectorClient::setConfigsAll
                    (*(vector **)(param_1 + 0x48));
  if ((uVar3 & 1) == 0) {
    __android_log_buf_print(0x10,6,"MrSystemService","Failed to set all configs");
    uVar5 = 0;
  }
  else {
    if ((cVar2 == '\x02') &&
       (uVar3 = OVR::TrackingService::StructuredLightProjectorClient::start(), (uVar3 & 1) == 0)) {
      __android_log_buf_assert
                (0x10,"!status","MrSystemService",
                 "Failed to start projector after setting all configs");
    }
    uVar5 = 1;
  }
  std::
  __vector_base<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
  ::~__vector_base((__vector_base<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
                    *)&local_90);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 0011c8f4  reserve  size=172

/* std::vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>
   >::reserve(unsigned long) */

void __thiscall
std::
vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
::reserve(vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
          *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long lStack_58;
  long local_50;
  void *local_48;
  vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
  *pvStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar2 >> 5) < param_1) {
    lVar3 = *(long *)(this + 8);
    pvStack_40 = this + 0x10;
    local_48 = (void *)0x0;
    if (param_1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_60 = operator_new(param_1 << 5);
    lStack_58 = (long)local_60 + (lVar3 - lVar2);
    local_48 = (void *)((long)local_60 + param_1 * 0x20);
    local_50 = lStack_58;
    __swap_out_circular_buffer(this,(__split_buffer *)&local_60);
    __split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>
    ::~__split_buffer((__split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>
                       *)&local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c9a0  transformStructuredLightProjectorConfig  size=136

/* (anonymous
   namespace)::transformStructuredLightProjectorConfig(visiontypes::v1::StructuredLightProjectorConfig
   const&) */

void __thiscall
(anonymous_namespace)::transformStructuredLightProjectorConfig
          (_anonymous_namespace_ *this,StructuredLightProjectorConfig *param_1)

{
  hidl_vec<unsigned_char> *in_x8;
  long lVar1;
  
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0x100000000;
  android::hardware::hidl_vec<unsigned_char>::resize(in_x8,0x1a);
  lVar1 = 0;
  do {
    *(_anonymous_namespace_ *)(*(long *)in_x8 + lVar1) = this[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1a);
  if ((byte)this[0x1a] < 3) {
    *(_anonymous_namespace_ *)(in_x8 + 0x10) = this[0x1a];
    *(undefined8 *)(in_x8 + 0x14) = *(undefined8 *)(this + 0x1c);
    return;
  }
  __android_log_buf_assert(0x10,0,"MrSystemService","Invalid visiontype projector mode %hhu");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011ca28  __swap_out_circular_buffer  size=100

/* std::vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>
   >::__swap_out_circular_buffer(std::__split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>&) */

void __thiscall
std::
vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
::__swap_out_circular_buffer
          (vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
           *this,__split_buffer *param_1)

{
  undefined8 uVar1;
  
  allocator_traits<std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
  ::__construct_backward<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig*>
            ((allocator *)(this + 0x10),*(StructuredLightProjectorConfig **)this,
             *(StructuredLightProjectorConfig **)(this + 8),
             (StructuredLightProjectorConfig **)(param_1 + 8));
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0011ca8c  ~__split_buffer  size=56

/* std::__split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>::~__split_buffer()
    */

void __thiscall
std::
__split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>
::~__split_buffer(__split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>
                  *this)

{
  __destruct_at_end(this,*(StructuredLightProjectorConfig **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011cac4  __construct_backward<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig*>  size=132

/* void 
   std::allocator_traits<std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>
   >::__construct_backward<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig*>(std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&,
   vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig*,
   vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig*,
   vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig*&) */

void std::
     allocator_traits<std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
     ::
     __construct_backward<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig*>
               (allocator *param_1,StructuredLightProjectorConfig *param_2,
               StructuredLightProjectorConfig *param_3,StructuredLightProjectorConfig **param_4)

{
  undefined4 uVar1;
  StructuredLightProjectorConfig *pSVar2;
  hidl_vec *phVar3;
  
  if (param_3 != param_2) {
    pSVar2 = *param_4;
    do {
      phVar3 = (hidl_vec *)(param_3 + -0x20);
      *(undefined8 *)(pSVar2 + -0x20) = 0;
      *(undefined8 *)(pSVar2 + -0x18) = 0x100000000;
      android::hardware::hidl_vec<unsigned_char>::operator=
                ((hidl_vec<unsigned_char> *)(pSVar2 + -0x20),phVar3);
      uVar1 = *(undefined4 *)(param_3 + -8);
      *(undefined8 *)(pSVar2 + -0x10) = *(undefined8 *)(param_3 + -0x10);
      *(undefined4 *)(pSVar2 + -8) = uVar1;
      pSVar2 = *param_4 + -0x20;
      *param_4 = pSVar2;
      param_3 = (StructuredLightProjectorConfig *)phVar3;
    } while (param_2 != (StructuredLightProjectorConfig *)phVar3);
  }
  return;
}


// ==== 0011cb48  operator=  size=84

/* android::hardware::hidl_vec<unsigned
   char>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<unsigned char>&&) */

hidl_vec<unsigned_char> * __thiscall
android::hardware::hidl_vec<unsigned_char>::operator=
          (hidl_vec<unsigned_char> *this,hidl_vec *param_1)

{
  if ((this[0xc] != (hidl_vec<unsigned_char>)0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = *(hidl_vec<unsigned_char> *)(param_1 + 0xc);
  param_1[0xc] = (hidl_vec)0x0;
  return this;
}


// ==== 0011cb9c  __destruct_at_end  size=96

/* std::__split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>::__destruct_at_end(vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig*)
    */

void __thiscall
std::
__split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>
::__destruct_at_end(__split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>
                    *this,StructuredLightProjectorConfig *param_1)

{
  StructuredLightProjectorConfig *pSVar1;
  StructuredLightProjectorConfig *pSVar2;
  
  pSVar1 = *(StructuredLightProjectorConfig **)(this + 0x10);
  while (pSVar1 != param_1) {
    pSVar2 = pSVar1 + -0x20;
    *(StructuredLightProjectorConfig **)(this + 0x10) = pSVar2;
    if ((pSVar1[-0x14] != (StructuredLightProjectorConfig)0x0) && (*(void **)pSVar2 != (void *)0x0))
    {
      operator_delete__(*(void **)pSVar2);
    }
    *(undefined8 *)pSVar2 = 0;
    pSVar1 = *(StructuredLightProjectorConfig **)(this + 0x10);
  }
  return;
}


// ==== 0011cbfc  FUN_0011cbfc  size=280

void FUN_0011cbfc(vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
                  *param_1,hidl_vec *param_2)

{
  hidl_vec<unsigned_char> *this;
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *local_70;
  hidl_vec<unsigned_char> *phStack_68;
  hidl_vec<unsigned_char> *local_60;
  void *local_58;
  vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
  *pvStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(param_1 + 8) - *(long *)param_1 >> 5;
  uVar6 = lVar5 + 1;
  if (uVar6 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar3 = *(long *)(param_1 + 0x10) - *(long *)param_1;
  pvStack_50 = param_1 + 0x10;
  if ((ulong)(lVar3 >> 5) < 0x3ffffffffffffff) {
    uVar4 = lVar3 >> 4;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    local_58 = (void *)0x0;
    if (uVar6 == 0) {
      local_70 = (void *)0x0;
      goto LAB_0011cc88;
    }
    if (uVar6 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar6 = 0x7ffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar6 << 5);
LAB_0011cc88:
  this = (hidl_vec<unsigned_char> *)((long)local_70 + lVar5 * 0x20);
  local_58 = (void *)((long)local_70 + uVar6 * 0x20);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0x100000000;
  phStack_68 = this;
  android::hardware::hidl_vec<unsigned_char>::operator=(this,param_2);
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  local_60 = this + 0x20;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(this + 0x18) = uVar1;
  std::
  vector<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
  ::__swap_out_circular_buffer(param_1,(__split_buffer *)&local_70);
  std::
  __split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>
  ::~__split_buffer((__split_buffer<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>&>
                     *)&local_70);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011cd14  resize  size=168

/* android::hardware::hidl_vec<unsigned char>::resize(unsigned long) */

void __thiscall
android::hardware::hidl_vec<unsigned_char>::resize(hidl_vec<unsigned_char> *this,ulong param_1)

{
  uint uVar1;
  void *__s;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  
  if (param_1 >> 0x20 != 0) {
    android::hardware::details::logAlwaysFatal("hidl_vec can\'t hold more than 2^32 elements.");
  }
  __s = operator_new__(param_1);
  memset(__s,0,param_1);
  uVar4 = (uint)param_1;
  uVar1 = *(uint *)(this + 8);
  if (uVar4 <= *(uint *)(this + 8)) {
    uVar1 = uVar4;
  }
  if (uVar1 != 0) {
    lVar3 = *(long *)this;
    uVar2 = 0;
    do {
      *(undefined1 *)((long)__s + uVar2) = *(undefined1 *)(lVar3 + uVar2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if ((this[0xc] != (hidl_vec<unsigned_char>)0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  *(void **)this = __s;
  *(uint *)(this + 8) = uVar4;
  this[0xc] = (hidl_vec<unsigned_char>)0x1;
  return;
}


// ==== 0011cdbc  ~__vector_base  size=56

/* std::__vector_base<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>
   >::~__vector_base() */

void __thiscall
std::
__vector_base<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
::~__vector_base(__vector_base<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
                 *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011cdf4  clear  size=92

/* std::__vector_base<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,
   std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>
   >::clear() */

void __thiscall
std::
__vector_base<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
::clear(__vector_base<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig,std::allocator<vendor::oculus::hardware::sensors::V1_0::StructuredLightProjectorConfig>>
        *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)this;
  lVar2 = *(long *)(this + 8);
  while (lVar2 != lVar1) {
    if ((*(char *)(lVar2 + -0x14) != '\0') && (*(void **)(lVar2 + -0x20) != (void *)0x0)) {
      operator_delete__(*(void **)(lVar2 + -0x20));
    }
    *(undefined8 *)(lVar2 + -0x20) = 0;
    lVar2 = lVar2 + -0x20;
  }
  *(long *)(this + 8) = lVar1;
  return;
}


// ==== 0011ce50  StructuredLightProjectorConfig_const&,unsigned_int)  size=372

/* oculus::internal::DepthController::registerCapabilityCallbacks()::$_1::__invoke(void*,
   visiontypes::v1::StructuredLightProjectorConfig const&, unsigned int) */

undefined4
oculus::internal::DepthController::registerCapabilityCallbacks()::$_1::__invoke(void*,visiontypes::
v1::StructuredLightProjectorConfig_const__unsigned_int_
          (long param_1,_anonymous_namespace_ *param_2,undefined4 param_3)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  StructuredLightProjectorConfig *extraout_x1;
  StructuredLightProjectorConfig *pSVar4;
  StructuredLightProjectorConfig *extraout_x1_00;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  void *local_68;
  char local_5c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    __android_log_buf_assert
              (0x10,"userData == nullptr","MrSystemService","callback %s passed null userData",
               "setProjectorConfigSingleCallback");
  }
  cVar2 = OVR::TrackingService::StructuredLightProjectorClient::getState();
  pSVar4 = extraout_x1;
  if ((cVar2 == '\x02') &&
     (auVar6 = OVR::TrackingService::StructuredLightProjectorClient::stop(), pSVar4 = auVar6._8_8_,
     (auVar6 & (undefined1  [16])0x1) == (undefined1  [16])0x0)) {
    __android_log_buf_assert
              (0x10,"!status","MrSystemService",
               "Failed to stop projector before setting a single config");
    pSVar4 = extraout_x1_00;
  }
  (anonymous_namespace)::transformStructuredLightProjectorConfig(param_2,pSVar4);
  uVar3 = OVR::TrackingService::StructuredLightProjectorClient::setConfigSingle
                    (*(StructuredLightProjectorConfig **)(param_1 + 0x48),(uint)&local_68);
  if ((uVar3 & 1) == 0) {
    __android_log_buf_print(0x10,6,"MrSystemService","Failed to set config %d",param_3);
    uVar5 = 0;
  }
  else {
    if ((cVar2 == '\x02') &&
       (uVar3 = OVR::TrackingService::StructuredLightProjectorClient::start(), (uVar3 & 1) == 0)) {
      __android_log_buf_assert
                (0x10,"!status","MrSystemService",
                 "Failed to start projector after setting a single config");
    }
    uVar5 = 1;
  }
  if ((local_5c != '\0') && (local_68 != (void *)0x0)) {
    operator_delete__(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011cfc4  ArrayView<unsigned_int_const>)  size=364

/* oculus::internal::DepthController::registerCapabilityCallbacks()::$_2::__invoke(void*,
   OSSDK::ArrayView<unsigned int const>) */

undefined4
oculus::internal::DepthController::registerCapabilityCallbacks()::$_2::__invoke(void*,OSSDK::
ArrayView<unsigned_int_const>_(long param_1,long param_2,long param_3)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  undefined4 uVar4;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    __android_log_buf_assert
              (0x10,"userData == nullptr","MrSystemService","callback %s passed null userData",
               "setProjectorConfigsSequenceCallback");
  }
  cVar2 = OVR::TrackingService::StructuredLightProjectorClient::getState();
  if ((cVar2 == '\x02') &&
     (uVar3 = OVR::TrackingService::StructuredLightProjectorClient::stop(), (uVar3 & 1) == 0)) {
    __android_log_buf_assert
              (0x10,"!status","MrSystemService",
               "Failed to stop projector before setting configs sequence");
  }
  FUN_0011d130(&local_60,param_2,param_2 + param_3 * 4);
  uVar3 = OVR::TrackingService::StructuredLightProjectorClient::setActiveConfigsSequence
                    (*(vector **)(param_1 + 0x48));
  if ((uVar3 & 1) == 0) {
    __android_log_buf_print(0x10,6,"MrSystemService","Failed to set configs sequence");
    uVar4 = 0;
  }
  else {
    if ((cVar2 == '\x02') &&
       (uVar3 = OVR::TrackingService::StructuredLightProjectorClient::start(), (uVar3 & 1) == 0)) {
      __android_log_buf_assert
                (0x10,"!status","MrSystemService",
                 "Failed to start projector after setting configs sequence");
    }
    uVar4 = 1;
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d130  FUN_0011d130  size=100

void FUN_0011d130(undefined8 *param_1,void *param_2,long param_3)

{
  size_t __n;
  
  __n = param_3 - (long)param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((__n != 0) && (FUN_00119d0c(param_1,(long)__n >> 2), 0 < (long)__n)) {
    memcpy((void *)param_1[1],param_2,__n);
    param_1[1] = param_1[1] + __n;
  }
  return;
}


// ==== 0011d194  FUN_0011d194  size=24

void FUN_0011d194(long *param_1)

{
  if (*param_1 != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[1]);
    return;
  }
  return;
}


// ==== 0011d1ac  FUN_0011d1ac  size=104

long * FUN_0011d1ac(long *param_1,long *param_2)

{
  long lVar1;
  
  if (param_2 == (long *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = android::RefBase::createWeak((void *)((long)param_2 + *(long *)(*param_2 + -0x18)));
  }
  if (*param_1 != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[1]);
  }
  *param_1 = (long)param_2;
  param_1[1] = lVar1;
  return param_1;
}


// ==== 0011d214  getServiceName  size=12

/* oculus::internal::MrSystemService::getServiceName() */

char * oculus::internal::MrSystemService::getServiceName(void)

{
  return "MrSystemService";
}


// ==== 0011d220  MrSystemService  size=620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* oculus::internal::MrSystemService::MrSystemService(unsigned long,
   std::unique_ptr<oculus::internal::MrVisionManager,
   std::default_delete<oculus::internal::MrVisionManager> >,
   std::function<std::unique_ptr<OVR::OS::SensorClientUtils::BasePowerMonitor,
   std::default_delete<OVR::OS::SensorClientUtils::BasePowerMonitor> >
   (OVR::OS::SensorClientUtils::IPowerStateRecipient&, std::string const&)>, bool) */

void __thiscall
oculus::internal::MrSystemService::MrSystemService
          (MrSystemService *this,undefined8 param_1,undefined8 *param_3,long param_4,byte param_5)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  Factory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,1l>
  *this_00;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  byte local_80;
  undefined7 uStack_7f;
  char local_78;
  undefined7 uStack_77;
  void *local_70;
  long *local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0xb0));
  IMrSystemService::IMrSystemService((IMrSystemService *)this);
  android::BBinder::BBinder((BBinder *)(this + 8));
  *(undefined8 *)(this + 0x20) = 0x132128;
  *(undefined8 *)(this + 8) = 0x132090;
  *(undefined8 *)this = 0x132028;
  *(undefined8 *)(this + 0xb0) = 0x132178;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = param_1;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  uVar9 = *param_3;
  *param_3 = 0;
  this[0xa0] = (MrSystemService)(param_5 & 1);
  *(undefined8 *)(this + 0x98) = uVar9;
  puVar6 = (undefined8 *)operator_new(0x68);
  uVar5 = _UNK_0010ef68;
  uVar9 = _DAT_0010ef60;
  puVar6[5] = 0;
  puVar6[4] = 0;
  puVar6[7] = 0;
  puVar6[6] = 0;
  puVar6[9] = 0;
  puVar6[8] = 0;
  puVar6[0xb] = 0;
  puVar6[10] = 0;
  puVar6[0xc] = 0;
  puVar6[1] = uVar5;
  *puVar6 = uVar9;
  puVar6[3] = 0;
  puVar6[2] = 0;
  *(undefined8 **)(this + 0xa8) = puVar6;
  this_00 = (Factory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,1l>
             *)FUN_0011d1ac(&DAT_00134e70,this);
  if (*(long *)(this + 0x98) == 0) {
    this_00 = (Factory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,1l>
               *)__android_log_buf_assert
                           (0x10,"visionManager_ == nullptr","MrSystemService",
                            "Failed to initialize VisionManager");
  }
  OSSDK::internal::
  Factory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,1l>
  ::create(this_00);
  OSSDK::Ptr<OSSDK::Tracking::v1::ITrackingAccessModeChooser>::
  toShared<OSSDK::Tracking::v1::ITrackingAccessModeChooser>();
  uVar9 = CONCAT71(uStack_7f,local_80);
  pcVar4 = (code *)CONCAT71(uStack_77,local_78);
  local_80 = 0;
  uStack_7f = 0;
  local_78 = 0;
  uStack_77 = 0;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(uVar9);
  }
  (**(code **)(*local_68 + 8))();
  if (local_60 != (long *)0x0) {
    plVar7 = local_60 + 1;
    do {
      lVar10 = *plVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *plVar7 = lVar10 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar10 == 0) {
      (**(code **)(*local_60 + 0x10))(local_60);
      std::__shared_weak_count::__release_weak();
    }
  }
  MrEngine_setGatekeeperFunction
            (MrSystemService(unsigned_long,std::unique_ptr<oculus::internal::MrVisionManager,std::default_delete<oculus::internal::MrVisionManager>>,std::function<std::unique_ptr<OVR::OS::SensorClientUtils::BasePowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::BasePowerMonitor>>(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&)>,bool)
             ::$_0::__invoke,0);
  MrEngine_start();
  local_80 = 0x1e;
  uStack_7f._0_1_ = s_MrSystemService_0010cd79[0];
  uStack_7f._1_1_ = s_MrSystemService_0010cd79[1];
  uStack_7f._2_1_ = s_MrSystemService_0010cd79[2];
  uStack_7f._3_1_ = s_MrSystemService_0010cd79[3];
  uStack_7f._4_1_ = s_MrSystemService_0010cd79[4];
  uStack_7f._5_1_ = s_MrSystemService_0010cd79[5];
  uStack_7f._6_1_ = s_MrSystemService_0010cd79[6];
  local_78 = s_MrSystemService_0010cd79[7];
  uStack_77._0_1_ = s_MrSystemService_0010cd79[8];
  uStack_77._1_1_ = s_MrSystemService_0010cd79[9];
  uStack_77._2_1_ = s_MrSystemService_0010cd79[10];
  uStack_77._3_1_ = s_MrSystemService_0010cd79[0xb];
  uStack_77._4_1_ = s_MrSystemService_0010cd79[0xc];
  uStack_77._5_1_ = s_MrSystemService_0010cd79[0xd];
  uStack_77._6_1_ = s_MrSystemService_0010cd79[0xe];
  local_70 = (void *)0x0;
  plVar7 = *(long **)(param_4 + 0x20);
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 0x30))(&local_68,plVar7,this + 0x20,&local_80);
    plVar7 = local_68;
    local_68 = (long *)0x0;
    plVar8 = *(long **)(this + 0x50);
    *(long **)(this + 0x50) = plVar7;
    if (plVar8 == (long *)0x0) {
      local_68 = (long *)0x0;
    }
    else {
      (**(code **)(*plVar8 + 8))();
      plVar7 = local_68;
      local_68 = (long *)0x0;
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 8))();
      }
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_cast();
}


// ==== 0011d48c  checkCallingPermissions  size=160

/* oculus::internal::MrSystemService::checkCallingPermissions(bool) const */

uint __thiscall
oculus::internal::MrSystemService::checkCallingPermissions(MrSystemService *this,bool param_1)

{
  long lVar1;
  uint uVar2;
  String16 aSStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::String16::String16(aSStack_40,(String8 *)&DAT_00134e68);
  uVar2 = android::PermissionCache::checkCallingPermission(aSStack_40);
  android::String16::~String16(aSStack_40);
  if (((uVar2 & 1) == 0) && (param_1)) {
    __android_log_buf_print
              (0x10,6,"MrSystemService","checkCallingPermissions: Failed %s.",DAT_00134e68);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d52c  createImageBuffers  size=776

/* oculus::internal::MrSystemService::createImageBuffers() */

undefined4 __thiscall oculus::internal::MrSystemService::createImageBuffers(MrSystemService *this)

{
  long *plVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ImageBuffer *this_00;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  long *plVar18;
  ImageBuffer *local_80;
  long *local_78;
  MrSystemService *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar11 = *(long *)(this + 0x58);
  uVar10 = *(ulong *)(this + 0x70);
  if (uVar10 == (*(long *)(this + 0x60) - lVar11 >> 3) * 0x6db6db6db6db6db7) {
    if (uVar10 != 0) {
      lVar15 = 0;
      uVar16 = 1;
      while( true ) {
        uVar2 = *(ushort *)(lVar11 + lVar15 + 8);
        if (((uVar2 != 0) && (*(int *)(lVar11 + lVar15) != 0)) &&
           (iVar7 = *(int *)(lVar11 + lVar15 + 4), iVar7 != 0)) {
          uVar9 = 1;
          if ((uVar2 < 0x10) && ((1 << (ulong)(uVar2 & 0x1f) & 0xc008U) != 0)) {
            uVar9 = 3;
          }
          OVR::Sensors::ImageBuffer::Create
                    (&local_80,(int)uVar16 + -1,*(int *)(lVar11 + lVar15),iVar7,uVar9,0x133);
          plVar13 = *(long **)(this + 0x80);
          if (plVar13 < *(long **)(this + 0x88)) {
            *plVar13 = (long)local_80;
            if (local_80 == (ImageBuffer *)0x0) {
              plVar13[1] = 0;
            }
            else {
              puVar8 = (undefined8 *)operator_new(0x20);
              *puVar8 = &PTR____shared_weak_count_001328b0;
              puVar8[1] = 0;
              puVar8[2] = 0;
              puVar8[3] = local_80;
              plVar13[1] = (long)puVar8;
            }
            *(long *)(this + 0x80) = *(long *)(this + 0x80) + 0x10;
            local_80 = (ImageBuffer *)0x0;
          }
          else {
            FUN_0011f990(this + 0x78,&local_80);
            this_00 = local_80;
            local_80 = (ImageBuffer *)0x0;
            if (this_00 != (ImageBuffer *)0x0) {
              OVR::Sensors::ImageBuffer::~ImageBuffer(this_00);
              operator_delete(this_00);
            }
          }
          uVar10 = *(ulong *)(this + 0x70);
        }
        if (uVar10 <= uVar16) break;
        lVar11 = *(long *)(this + 0x58);
        uVar16 = uVar16 + 1;
        lVar15 = lVar15 + 0x38;
      }
    }
    lVar11 = MrVisionManager::getFrameTypeImageBufferMap(*(MrVisionManager **)(this + 0x98));
    plVar13 = *(long **)(lVar11 + 0x10);
    if (plVar13 != (long *)0x0) {
      do {
        for (plVar17 = (long *)plVar13[5]; plVar17 != (long *)0x0; plVar17 = (long *)*plVar17) {
          if ((int)plVar13[2] == 9) {
            plVar18 = (long *)plVar17[3];
            uVar2 = *(ushort *)(*(long *)(*plVar18 + 0x40) + 0x10);
            if (0x11 < uVar2) {
LAB_0011d808:
              __android_log_assert
                        (0,"MrSystemService","%s:%d Invalid pixel format %d",
                         "ossdkToAndroidPixelFormat",0x103);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar3 = 1 << (ulong)(uVar2 & 0x1f);
            if ((uVar3 & 0x1c36c) == 0) {
              if ((uVar3 & 0x22080) == 0) {
                if ((uVar3 & 0x1002) == 0) goto LAB_0011d808;
                iVar7 = OVR::Sensors::getMono8AndroidPixelFormat();
                if (iVar7 != 0x25) {
                  plVar18 = (long *)plVar17[3];
                  goto LAB_0011d710;
                }
              }
            }
            else {
LAB_0011d710:
              plVar14 = (long *)plVar17[4];
              local_70 = this + 0x78;
              for (; plVar18 != plVar14; plVar18 = plVar18 + 2) {
                local_80 = (ImageBuffer *)*plVar18;
                local_78 = (long *)plVar18[1];
                if (local_78 != (long *)0x0) {
                  plVar1 = local_78 + 1;
                  do {
                    cVar4 = '\x01';
                    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                    if (bVar5) {
                      *plVar1 = *plVar1 + 1;
                      cVar4 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar4 != '\0');
                }
                std::
                back_insert_iterator<std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>
                ::operator=((back_insert_iterator<std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>
                             *)&local_70,(shared_ptr *)&local_80);
                if (local_78 != (long *)0x0) {
                  plVar1 = local_78 + 1;
                  do {
                    lVar11 = *plVar1;
                    cVar4 = '\x01';
                    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                    if (bVar5) {
                      *plVar1 = lVar11 + -1;
                      cVar4 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar4 != '\0');
                  if (lVar11 == 0) {
                    (**(code **)(*local_78 + 0x10))(local_78);
                    std::__shared_weak_count::__release_weak();
                  }
                }
              }
            }
          }
        }
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
    }
    uVar12 = 1;
  }
  else {
    __android_log_buf_print(0x10,6,"MrSystemService","createImageBuffers: Invalid image metadata");
    uVar12 = 0;
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return uVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d834  sendGammaCoefficients  size=172

/* oculus::internal::MrSystemService::sendGammaCoefficients() */

void __thiscall oculus::internal::MrSystemService::sendGammaCoefficients(MrSystemService *this)

{
  double dVar1;
  void *pvVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  
  pvVar2 = operator_new(0x48);
  lVar4 = 0;
  do {
    *(undefined4 *)((long)pvVar2 + lVar4) = 0x7fc00000;
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x48);
  uVar5 = 0;
  do {
    puVar3 = (undefined4 *)
             OVR::OS::LookupTable<18ul,OSSDK::Sensors::v3::FrameType,OVR::Sensors::FrameType>::
             operator[]((LookupTable<18ul,OSSDK::Sensors::v3::FrameType,OVR::Sensors::FrameType> *)
                        &DAT_0010efa0,uVar5 & 0xffffffff);
    dVar1 = (double)(**(code **)(**(long **)(this + 0x98) + 0x38))(*(long **)(this + 0x98),*puVar3);
    *(float *)((long)pvVar2 + uVar5 * 4) = (float)dVar1;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x12);
  MrEngine_setGammaCoefficients(pvVar2,0x12);
  operator_delete(pvVar2);
  return;
}


// ==== 0011d8e0  initGraphicBuffers  size=648

/* oculus::internal::MrSystemService::initGraphicBuffers() */

void __thiscall oculus::internal::MrSystemService::initGraphicBuffers(MrSystemService *this)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  code *pcVar6;
  long *plVar7;
  long *plVar8;
  void *local_88;
  MrSystemService *local_80;
  MrSystemService *local_78;
  MrSystemService *pMStack_70;
  MrSystemService **local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __android_log_buf_print(0x10,4,"MrSystemService","initGraphicBuffers() called");
  android::IPCThreadState::self();
  uVar2 = android::IPCThreadState::getCallingPid();
  uVar3 = getpid();
  if (uVar2 == uVar3) {
    uVar4 = checkCallingPermissions((MrSystemService *)(ulong)uVar3,true);
    if ((uVar4 & 1) != 0) {
      std::mutex::lock();
      plVar7 = *(long **)(this + 0x78);
      plVar8 = *(long **)(this + 0x80);
      if (plVar7 == plVar8) {
        local_80 = (MrSystemService *)&PTR____base_001328e8;
        local_78 = this;
        local_60 = &local_80;
        (**(code **)(**(long **)(this + 0x98) + 0x20))
                  (*(long **)(this + 0x98),&local_80,this + 0x58);
        if (&local_80 == local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_0011da04:
          (*pcVar6)();
        }
        else if (local_60 != (MrSystemService **)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_0011da04;
        }
        uVar4 = createImageBuffers(this);
        if ((uVar4 & 1) != 0) {
          sendGammaCoefficients(this);
          plVar7 = *(long **)(this + 0x78);
          plVar8 = *(long **)(this + 0x80);
          goto LAB_0011da20;
        }
        __android_log_buf_print
                  (0x10,6,"MrSystemService","initGraphicBuffers: Failed to create ImageBuffers.");
        android::binder::Status::fromStatusT(-0xc);
      }
      else {
LAB_0011da20:
        local_78 = (MrSystemService *)0x0;
        pMStack_70 = (MrSystemService *)0x0;
        local_80 = (MrSystemService *)0x0;
        for (; plVar7 != plVar8; plVar7 = plVar7 + 2) {
          local_88 = *(void **)(*plVar7 + 0x50);
          if (local_88 != (void *)0x0) {
            android::RefBase::incStrong(local_88);
          }
          pvVar5 = (void *)android::GraphicBuffer::toAHardwareBuffer();
          if (local_88 != (void *)0x0) {
            android::RefBase::decStrong(local_88);
          }
          local_88 = pvVar5;
          if (local_78 < pMStack_70) {
            *(void **)local_78 = pvVar5;
            local_78 = local_78 + 8;
          }
          else {
            FUN_0011fd6c(&local_80,&local_88);
          }
        }
        uVar4 = MrEngine_setAHardwareBuffers(local_80,(ulong)((long)local_78 - (long)local_80) >> 3)
        ;
        if ((uVar4 & 1) == 0) {
          __android_log_buf_print
                    (0x10,6,"MrSystemService",
                     "initGraphicBuffers: failed to set AHardwareBuffers on MrEngine");
          android::binder::Status::fromServiceSpecificError(-1);
        }
        else {
          android::binder::Status::ok();
        }
        if (local_80 != (MrSystemService *)0x0) {
          local_78 = local_80;
          operator_delete(local_80);
        }
      }
      std::mutex::unlock();
      goto LAB_0011db3c;
    }
  }
  else {
    __android_log_buf_print
              (0x10,6,"MrSystemService",
               "initGraphicBuffers callable from within mrsystemservice proc id=%d was called from proc id=%d"
               ,uVar3,uVar2);
  }
  android::String8::String8((String8 *)&local_80,"Permission denied");
  android::binder::Status::fromExceptionCode(-1,(String8 *)&local_80);
  android::String8::~String8((String8 *)&local_80);
LAB_0011db3c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011db68  onCameraFrameAvailable  size=1896

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* oculus::internal::MrSystemService::onCameraFrameAvailable(OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>) */

void oculus::internal::MrSystemService::onCameraFrameAvailable
               (long param_1,int param_2,long param_3,ulong param_4)

{
  default_delete<GammaCorrection> *this;
  long *plVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined2 uVar7;
  long lVar8;
  bool bVar9;
  GammaCorrection *pGVar10;
  int iVar11;
  ulong uVar12;
  undefined4 *puVar13;
  void *pvVar14;
  GammaCorrection *pGVar15;
  char *pcVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  uint *puVar27;
  GammaCorrection *pGVar28;
  GammaCorrection *pGVar29;
  double dVar30;
  GammaCorrection *pGVar31;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  uchar *local_190;
  void *local_188;
  undefined1 auStack_180 [80];
  undefined2 local_130;
  undefined2 local_12e;
  undefined2 local_12c;
  undefined2 local_12a;
  undefined2 local_128;
  undefined2 local_126;
  undefined2 local_124;
  undefined2 local_122;
  undefined4 local_120;
  uchar *local_118;
  int local_110;
  void *local_108;
  void *local_100;
  void *local_f8;
  GammaCorrection *local_f0 [10];
  long local_a0;
  
  lVar8 = tpidr_el0;
  local_a0 = *(long *)(lVar8 + 0x28);
  uVar12 = MrEngine_onFramesetBegin(param_2);
  if ((uVar12 & 1) != 0) {
    local_108 = (void *)0x0;
    local_100 = (void *)0x0;
    local_f8 = (void *)0x0;
    local_110 = param_2;
    FUN_0011f364(&local_108,2);
    pGVar10 = DAT_0010cb10;
    if (param_4 != 0) {
      this = (default_delete<GammaCorrection> *)(param_1 + 0x90);
      uVar12 = 0;
      uVar22 = 1;
      do {
        puVar17 = (undefined8 *)(param_3 + uVar12 * 0x18);
        pvVar4 = (void *)*puVar17;
        lVar25 = puVar17[1];
        uVar12 = (ulong)*(uint *)(puVar17 + 2);
        memcpy(auStack_180,pvVar4,0x70);
        lVar18 = *(long *)(lVar25 + 0x40);
        if ((*(uint *)(lVar18 + 8) == (uint)*(ushort *)((long)pvVar4 + 0x50)) &&
           (*(uint *)(lVar18 + 0xc) == (uint)*(ushort *)((long)pvVar4 + 0x54))) {
          local_120 = (undefined4)*(undefined8 *)(lVar18 + 0x20);
          local_118 = *(uchar **)(lVar25 + 0x60);
          local_f0[0] = *(GammaCorrection **)(lVar25 + 0x50);
          lVar25 = _DAT_000000d8;
          if (local_f0[0] != (GammaCorrection *)0x0) {
            android::RefBase::incStrong(local_f0[0]);
            lVar25 = *(long *)(local_f0[0] + 0xd8);
            if (local_f0[0] != (GammaCorrection *)0x0) {
              android::RefBase::decStrong(local_f0[0]);
            }
          }
          if (lVar25 == 0) goto LAB_0011dcb8;
        }
        else {
LAB_0011dcb8:
          if ((ulong)(*(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78) >> 4) <= uVar12) {
            std::__vector_base_common<true>::__throw_out_of_range();
LAB_0011e2c4:
            std::__vector_base_common<true>::__throw_out_of_range();
            goto LAB_0011e2cc;
          }
          plVar1 = (long *)(*(long *)(param_1 + 0x78) + uVar12 * 0x10);
          local_188 = *(void **)(*plVar1 + 0x50);
          if (local_188 != (void *)0x0) {
            android::RefBase::incStrong(local_188);
          }
          if (*(char *)(param_1 + 0xa0) == '\0') {
            if (*(char *)(*plVar1 + 0x58) == '\0') {
              iVar11 = android::GraphicBuffer::lock
                                 ((uint)local_188,(void **)0x20,(int *)&local_190,(int *)0x0);
              if (iVar11 != 0) goto LAB_0011dea4;
              goto LAB_0011dcf8;
            }
            iVar11 = android::GraphicBuffer::lockYCbCr((uint)local_188,(android_ycbcr *)0x20);
            local_190 = (uchar *)local_f0[0];
            if (iVar11 == 0) goto LAB_0011dcf8;
LAB_0011dea4:
            lVar25 = 0;
            pcVar16 = "onCameraFrameAvailable: Failed to lock GraphicBuffer.";
LAB_0011e104:
            __android_log_buf_print(0x10,6,"MrSystemService",pcVar16);
            bVar9 = true;
            local_100 = local_108;
          }
          else {
            local_190 = *(uchar **)(*plVar1 + 0x60);
LAB_0011dcf8:
            lVar25 = *(long *)(param_1 + 0x58);
            uVar19 = (*(long *)(param_1 + 0x60) - lVar25 >> 3) * 0x6db6db6db6db6db7;
            if (uVar19 < uVar12 || uVar19 - uVar12 == 0) goto LAB_0011e2c4;
            lVar18 = *(long *)(*plVar1 + 0x40);
            puVar27 = (uint *)(lVar25 + uVar12 * 0x38);
            puVar20 = (uint *)(lVar18 + 8);
            if (param_2 - 10U < 4) {
LAB_0011dd34:
              if (*(short *)((long)pvVar4 + 0x5c) != 1) goto LAB_0011debc;
              puVar21 = (uint *)(lVar18 + 0x28);
              lVar25 = lVar25 + uVar12 * 0x38;
              uVar23 = *(uint *)(lVar25 + 4);
              uVar24 = *(uint *)(lVar18 + 8);
              if (*puVar27 <= *(uint *)(lVar18 + 8)) {
                uVar24 = *puVar27;
              }
              uVar2 = *(uint *)(lVar18 + 0xc);
              if (uVar23 <= *(uint *)(lVar18 + 0xc)) {
                uVar2 = uVar23;
              }
              (anonymous_namespace)::copyWithStride
                        (*(void **)((long)pvVar4 + 0x68),(ulong)uVar24,(ulong)uVar2,
                         (ulong)*(uint *)(lVar25 + 0x20),local_190,(ulong)*puVar21);
              local_124 = 1;
              uVar23 = *(uint *)(lVar18 + 0xc);
LAB_0011dd90:
              local_12c = (undefined2)uVar23;
            }
            else {
              if (param_2 == 2) {
                uVar19 = OVR::OS::deviceIsHollywood();
                if ((uVar19 & 1) != 0) goto LAB_0011dd34;
              }
              else if (param_2 == 9) {
                lVar26 = lVar25 + uVar12 * 0x38;
                uVar6 = *(ushort *)(lVar26 + 8);
                uVar24 = *(uint *)(lVar26 + 4);
                if ((uVar6 < 0x10) && ((1 << (ulong)(uVar6 & 0x1f) & 0xc008U) != 0)) {
                  uVar24 = (uVar24 + 0x3f & 0xffffffc0) + (uVar24 >> 1) + 0x3f & 0xffffffc0;
                }
                uVar23 = *(uint *)(lVar18 + 0xc);
                if ((*(ushort *)(lVar18 + 0x10) < 0x10) &&
                   ((1 << (ulong)(*(ushort *)(lVar18 + 0x10) & 0x1f) & 0xc008U) != 0)) {
                  uVar23 = (uVar23 + 0x3f & 0xffffffc0) + (uVar23 >> 1) + 0x3f & 0xffffffc0;
                }
                if (uVar6 == 7) {
                  MrEngine_mustFix("RAW10 RGB not supported, ISP likely disabled.");
                  puVar21 = (uint *)(lVar25 + uVar12 * 0x38 + 0x20);
                  local_124 = 7;
                  puVar20 = puVar27;
                  uVar23 = uVar24;
                }
                else {
                  puVar21 = (uint *)(lVar18 + 0x28);
                  uVar2 = *(uint *)(lVar18 + 8);
                  if (*puVar27 <= *(uint *)(lVar18 + 8)) {
                    uVar2 = *puVar27;
                  }
                  uVar3 = uVar23;
                  if (uVar24 <= uVar23) {
                    uVar3 = uVar24;
                  }
                  (anonymous_namespace)::copyWithStride
                            (*(void **)((long)pvVar4 + 0x68),(ulong)uVar2,(ulong)uVar3,
                             (ulong)*(uint *)(lVar25 + uVar12 * 0x38 + 0x20),local_190,
                             (ulong)*puVar21);
                  local_124 = 3;
                }
                goto LAB_0011dd90;
              }
LAB_0011debc:
              lVar26 = *(long *)this;
              if (lVar26 == 0) {
                puVar13 = (undefined4 *)
                          OVR::OS::
                          LookupTable<18ul,OSSDK::Sensors::v3::FrameType,OVR::Sensors::FrameType>::
                          operator[]((LookupTable<18ul,OSSDK::Sensors::v3::FrameType,OVR::Sensors::FrameType>
                                      *)&DAT_0010efa0,param_2);
                uVar5 = *puVar13;
                pGVar28 = (GammaCorrection *)
                          (**(code **)(**(long **)(param_1 + 0x98) + 0x30))
                                    (*(long **)(param_1 + 0x98),uVar5);
                pGVar29 = (GammaCorrection *)
                          (**(code **)(**(long **)(param_1 + 0x98) + 0x38))
                                    (*(long **)(param_1 + 0x98),uVar5);
                pGVar15 = pGVar28;
                if (!NAN((double)pGVar29)) {
                  pGVar15 = pGVar29;
                }
                if (NAN((double)pGVar15)) {
                  __android_log_buf_print
                            (pGVar10,0x10,6,"MrSystemService",
                             "onCameraFrameAvailable: unknown gamma coefficient, assuming %f");
                  pGVar15 = pGVar10;
                }
                dVar30 = ABS((double)pGVar28);
                pGVar29 = (GammaCorrection *)((double)pGVar15 / (double)pGVar28);
                if (INFINITY <= dVar30) {
                  pGVar29 = pGVar15;
                }
                pGVar31 = (GammaCorrection *)((double)pGVar15 / (double)pGVar28);
                if (dVar30 <= INFINITY) {
                  pGVar31 = pGVar29;
                }
                if (((((double)pGVar28 != 1.0) && (dVar30 != INFINITY)) && (!NAN(dVar30))) &&
                   ((double)pGVar28 != (double)pGVar15)) {
                  __android_log_buf_print
                            (0x10,6,"MrSystemService",
                             "onCameraFrameAvailable: re-encoding an already gamma-encoded image. This will lead to quality degradation and is not recommended."
                            );
                }
                __android_log_buf_print
                          (pGVar28,pGVar15,pGVar31,0x10,4,"MrSystemService",
                           "Gamma encoding (frame/target/applied): %f/%f/%f");
                uVar7 = *(undefined2 *)((long)pvVar4 + 0x5c);
                pvVar14 = operator_new(0x60);
                GammaCorrection::GammaCorrection(pGVar31,pvVar14,uVar7);
                local_f0[0] = (GammaCorrection *)0x0;
                pGVar15 = *(GammaCorrection **)this;
                *(void **)this = pvVar14;
                if (pGVar15 == (GammaCorrection *)0x0) {
                  local_f0[0] = (GammaCorrection *)0x0;
                }
                else {
                  std::default_delete<GammaCorrection>::operator()(this,pGVar15);
                  pGVar15 = local_f0[0];
                  local_f0[0] = (GammaCorrection *)0x0;
                  if (pGVar15 != (GammaCorrection *)0x0) {
                    std::default_delete<GammaCorrection>::operator()
                              ((default_delete<GammaCorrection> *)local_f0,pGVar15);
                  }
                }
                lVar26 = *(long *)this;
              }
              lVar25 = lVar25 + uVar12 * 0x38;
              puVar21 = (uint *)(lVar18 + 0x28);
              uVar24 = *puVar21;
              iVar11 = *(int *)(lVar18 + 0xc);
              gsl::span<unsigned_char,18446744073709551615ul>::
              storage_type<gsl::details::extent_type<18446744073709551615ul>>::
              storage_type<unsigned_long>
                        ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)
                         &local_1a0,*(uchar **)((long)pvVar4 + 0x68),
                         (ulong)(uint)(*(int *)(lVar25 + 4) * *(int *)(lVar25 + 0x20)));
              gsl::span<unsigned_char,18446744073709551615ul>::
              storage_type<gsl::details::extent_type<18446744073709551615ul>>::
              storage_type<unsigned_long>
                        ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)
                         &local_1b0,local_190,(ulong)(iVar11 * uVar24));
              FUN_0011e350(lVar26,local_1a0,uStack_198,local_1b0,uStack_1a8,
                           *(undefined4 *)(lVar18 + 8),*puVar21);
              local_12c = (undefined2)*(undefined4 *)(lVar18 + 0xc);
              local_124 = 1;
            }
            local_12e = 0;
            local_12a = 0;
            local_126 = 0;
            local_122 = 0x100;
            local_130 = (undefined2)*puVar20;
            local_128 = (undefined2)*puVar21;
            local_118 = local_190;
            local_120 = (undefined4)*(undefined8 *)(*(long *)(*plVar1 + 0x40) + 0x20);
            lVar25 = *(long *)((long)local_188 + 0xd8);
            if (*(char *)(param_1 + 0xa0) == '\0') {
              iVar11 = android::GraphicBuffer::unlock();
              if (iVar11 != 0) {
                pcVar16 = "onCameraFrameAvailable: Failed to unlock GraphicBuffer.";
                goto LAB_0011e104;
              }
              bVar9 = false;
            }
            else {
              bVar9 = false;
            }
          }
          if (local_188 != (void *)0x0) {
            android::RefBase::decStrong(local_188);
          }
          if (bVar9) break;
        }
        MrEngine_bindGraphicBufferId(uVar12,lVar25);
        if (1 < (ulong)(((long)local_100 - (long)local_108 >> 4) * 0x6db6db6db6db6db7)) {
          __android_log_buf_assert
                    (0x10,"mrEngineImages_.size() >= kMrEngineCallbackImageCountMax",
                     "MrSystemService","Invalid addOnCameraFrameEndArg");
        }
        pvVar4 = local_100;
        if (local_100 < local_f8) {
          memcpy(local_100,auStack_180,0x70);
          local_100 = (void *)((long)pvVar4 + 0x70);
        }
        else {
          FUN_0011f4b8(&local_108);
        }
        uVar19 = (ulong)uVar22;
        uVar12 = (ulong)uVar22;
        uVar22 = uVar22 + 1;
      } while (uVar19 < param_4);
    }
    MrEngine_onFramesetEnd
              (local_110,local_108,((long)local_100 - (long)local_108 >> 4) * 0x6db6db6db6db6db7);
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      operator_delete(local_108);
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_a0) {
    return;
  }
LAB_0011e2cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e2d0  copyWithStride  size=128

/* (anonymous namespace)::copyWithStride(void const*, unsigned long, unsigned long, unsigned long,
   void*, unsigned long) */

void (anonymous_namespace)::copyWithStride
               (void *param_1,ulong param_2,ulong param_3,ulong param_4,void *param_5,ulong param_6)

{
  if (param_4 == param_6) {
    memcpy(param_5,param_1,param_4 * param_3);
  }
  else if (param_3 != 0) {
    do {
      memcpy(param_5,param_1,param_2);
      param_3 = param_3 - 1;
      param_5 = (void *)((long)param_5 + param_6);
      param_1 = (void *)((long)param_1 + param_4);
    } while (param_3 != 0);
  }
  return;
}


// ==== 0011e350  FUN_0011e350  size=116

void FUN_0011e350(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x20);
  local_58 = param_7;
  uStack_50 = param_6;
  local_48 = param_4;
  uStack_40 = param_5;
  local_38 = param_2;
  uStack_30 = param_3;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_38,&local_48,&uStack_50,&local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e3c4  releaseResourcesLocked  size=108

/* oculus::internal::MrSystemService::releaseResourcesLocked() */

void __thiscall oculus::internal::MrSystemService::releaseResourcesLocked(MrSystemService *this)

{
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar1;
  default_delete<GammaCorrection> *this_00;
  GammaCorrection *pGVar2;
  shared_ptr<OVR::Sensors::ImageBuffer> *this_01;
  
  (**(code **)(**(long **)(this + 0x98) + 0x28))();
  this_00 = (default_delete<GammaCorrection> *)(this + 0x90);
  pGVar2 = *(GammaCorrection **)this_00;
  *(undefined8 *)this_00 = 0;
  if (pGVar2 != (GammaCorrection *)0x0) {
    std::default_delete<GammaCorrection>::operator()(this_00,pGVar2);
  }
  psVar1 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 0x78);
  this_01 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 0x80);
  while (this_01 != psVar1) {
    this_01 = this_01 + -0x10;
    std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(this_01);
  }
  *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 0x80) = psVar1;
  return;
}


// ==== 0011e430  onEvent  size=624

/* oculus::internal::MrSystemService::onEvent(int) */

void __thiscall oculus::internal::MrSystemService::onEvent(MrSystemService *this,int param_1)

{
  void *pvVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  code *pcVar6;
  String8 local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  android::IPCThreadState::self();
  uVar3 = android::IPCThreadState::getCallingPid();
  uVar4 = getpid();
  if (uVar3 == uVar4) {
    uVar5 = checkCallingPermissions((MrSystemService *)(ulong)uVar4,false);
    if ((uVar5 & 1) != 0) {
      std::mutex::lock();
      if (param_1 == 2) {
        OVR::OS::EventHistory::logEvent
                  (*(char **)(this + 0xa8),local_60,"Mr Engine %s.","release resource");
        pvVar1 = (void *)((ulong)local_60 | 1);
        if (((byte)local_60[0] & 1) != 0) {
          pvVar1 = local_50;
        }
        __android_log_buf_print(0x10,3,"MrSystemService",&DAT_0010cf5b,pvVar1);
        if (((byte)local_60[0] & 1) != 0) {
          operator_delete(local_50);
        }
        releaseResourcesLocked(this);
      }
      else {
        if (param_1 == 1) {
          OVR::OS::EventHistory::logEvent(*(char **)(this + 0xa8),local_60,"Mr Engine %s.","resume")
          ;
          pvVar1 = (void *)((ulong)local_60 | 1);
          if (((byte)local_60[0] & 1) != 0) {
            pvVar1 = local_50;
          }
          __android_log_buf_print(0x10,3,"MrSystemService",&DAT_0010cf5b,pvVar1);
          if (((byte)local_60[0] & 1) != 0) {
            operator_delete(local_50);
          }
          pcVar6 = *(code **)(**(long **)(this + 0x98) + 0x18);
        }
        else {
          if (param_1 != 0) {
            __android_log_buf_assert(0x10,0,"MrSystemService","Invalid event %d",param_1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          OVR::OS::EventHistory::logEvent(*(char **)(this + 0xa8),local_60,"Mr Engine %s.","pause");
          pvVar1 = (void *)((ulong)local_60 | 1);
          if (((byte)local_60[0] & 1) != 0) {
            pvVar1 = local_50;
          }
          __android_log_buf_print(0x10,3,"MrSystemService",&DAT_0010cf5b,pvVar1);
          if (((byte)local_60[0] & 1) != 0) {
            operator_delete(local_50);
          }
          pcVar6 = *(code **)(**(long **)(this + 0x98) + 0x10);
        }
        (*pcVar6)();
      }
      android::binder::Status::ok();
      std::mutex::unlock();
      goto LAB_0011e650;
    }
  }
  else {
    __android_log_buf_print
              (0x10,6,"MrSystemService",
               "onEven callable from within mrsystemservice proc id=%d was called from proc id=%d",
               uVar4,uVar3);
  }
  android::String8::String8(local_60,"Permission denied");
  android::binder::Status::fromExceptionCode(-1,local_60);
  android::String8::~String8(local_60);
LAB_0011e650:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e6a0  setPowerState  size=236

/* oculus::internal::MrSystemService::setPowerState(OVR::OS::SensorClientUtils::PowerState) */

void __thiscall oculus::internal::MrSystemService::setPowerState(MrSystemService *this,uint param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 *puVar3;
  char *pcVar4;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar4 = *(char **)(this + 0xa8);
  puVar3 = (undefined8 *)
           OVR::OS::LookupTable<3ul,OVR::OS::SensorClientUtils::PowerState,char_const*>::operator[]
                     ((LookupTable<3ul,OVR::OS::SensorClientUtils::PowerState,char_const*> *)
                      &DAT_00132870);
  OVR::OS::EventHistory::logEvent(pcVar4,local_50,"setPowerState: %s",*puVar3);
  pvVar1 = (void *)((ulong)local_50 | 1);
  if ((local_50[0] & 1) != 0) {
    pvVar1 = local_40;
  }
  __android_log_buf_print(0x10,3,"MrSystemService",&DAT_0010cf5b,pvVar1);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (param_2 < 3) {
    MrEngine_powerState(param_2);
  }
  else {
    __android_log_buf_print
              (0x10,6,"MrSystemService","Unknown SensorClientUtils::PowerState: %d, bailing out.",
               param_2);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e78c  setPowerState  size=8

/* non-virtual thunk to
   oculus::internal::MrSystemService::setPowerState(OVR::OS::SensorClientUtils::PowerState) */

void __thiscall oculus::internal::MrSystemService::setPowerState(MrSystemService *this)

{
  setPowerState(this + -0x20);
  return;
}


// ==== 0011e794  dump  size=424

/* oculus::internal::MrSystemService::dump(int, android::Vector<android::String16> const&) */

undefined8 __thiscall
oculus::internal::MrSystemService::dump(MrSystemService *this,int param_1,Vector *param_2)

{
  void *pvVar1;
  long lVar2;
  String16 *pSVar3;
  long lVar4;
  ulong local_90 [2];
  void *local_80;
  undefined8 local_78;
  String8 *local_70;
  String8 *pSStack_68;
  ulong *local_60;
  ulong *local_58;
  ulong *puStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_58 = (ulong *)0x0;
  puStack_50 = (ulong *)0x0;
  local_60 = (ulong *)0x0;
  local_70 = (String8 *)0x0;
  pSStack_68 = (String8 *)0x0;
  local_78 = 0;
  FUN_0011e93c(&local_60,*(undefined8 *)(param_2 + 0x10));
  FUN_0011ea0c(&local_78,*(undefined8 *)(param_2 + 0x10));
  if (*(long *)(param_2 + 0x10) != 0) {
    pSVar3 = *(String16 **)(param_2 + 8);
    lVar4 = *(long *)(param_2 + 0x10) << 3;
    do {
      android::String8::String8((String8 *)local_90,pSVar3);
      if (local_70 < pSStack_68) {
        android::String8::String8(local_70,(String8 *)local_90);
        local_70 = local_70 + 8;
      }
      else {
        FUN_0012002c(&local_78,local_90);
      }
      android::String8::~String8((String8 *)local_90);
      local_90[0] = *(ulong *)(local_70 + -8);
      if (local_58 < puStack_50) {
        *local_58 = local_90[0];
        local_58 = local_58 + 1;
      }
      else {
        FUN_0011fd6c(&local_60,local_90);
      }
      lVar4 = lVar4 + -8;
      pSVar3 = pSVar3 + 8;
    } while (lVar4 != 0);
  }
  MrEngine_dump(param_1,(ulong)((long)local_58 - (long)local_60) >> 3);
  dprintf(param_1,"\nHistorical events:\n");
  OVR::OS::EventHistory::dump(*(char **)(this + 0xa8));
  pvVar1 = (void *)((ulong)local_90 | 1);
  if ((local_90[0] & 1) != 0) {
    pvVar1 = local_80;
  }
  dprintf(param_1,"%s",pvVar1);
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_0011fed8(&local_78);
  if (local_60 != (ulong *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e93c  FUN_0011e93c  size=208

void FUN_0011e93c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long local_58;
  long local_50;
  void *local_48;
  long *plStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *param_1;
  if ((ulong)(param_1[2] - lVar2 >> 3) < param_2) {
    lVar3 = param_1[1];
    plStack_40 = param_1 + 2;
    local_48 = (void *)0x0;
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_60 = operator_new(param_2 << 3);
    local_58 = (long)local_60 + (lVar3 - lVar2);
    local_48 = (void *)((long)local_60 + param_2 * 8);
    local_50 = local_58;
    FUN_00117a40(param_1,&local_60);
    if (local_50 - local_58 != 0) {
      local_50 = local_50 + ((local_50 - local_58) - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ea0c  FUN_0011ea0c  size=172

void FUN_0011ea0c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long lStack_58;
  long local_50;
  void *local_48;
  long *plStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *param_1;
  if ((ulong)(param_1[2] - lVar2 >> 3) < param_2) {
    lVar3 = param_1[1];
    plStack_40 = param_1 + 2;
    local_48 = (void *)0x0;
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_60 = operator_new(param_2 << 3);
    lStack_58 = (long)local_60 + (lVar3 - lVar2);
    local_48 = (void *)((long)local_60 + param_2 * 8);
    local_50 = lStack_58;
    FUN_0011ff44(param_1,&local_60);
    FUN_0011ffdc(&local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011eab8  dump  size=28

/* non-virtual thunk to oculus::internal::MrSystemService::dump(int,
   android::Vector<android::String16> const&) */

undefined8 __thiscall
oculus::internal::MrSystemService::dump(MrSystemService *this,int param_1,Vector *param_2)

{
  dump(this + -8,param_1,param_2);
  return 0;
}


// ==== 0011ead4  FUN_0011ead4  size=8

long FUN_0011ead4(long param_1)

{
  return param_1 + 8;
}


// ==== 0011eadc  getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::IMrSystemService>::getInterfaceDescriptor() const */

undefined * android::BnInterface<oculus::internal::IMrSystemService>::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00133090;
}


// ==== 0011eae0  queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::IMrSystemService>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IMrSystemService>::queryLocalInterface
               (String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x1;
  undefined8 *in_x8;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *in_x1;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00133090;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar4,uVar2,uVar5,uVar3);
  if (iVar1 == 0) {
    *in_x8 = param_1;
    if (param_1 != (String16 *)0x0) {
      android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
      return;
    }
  }
  else {
    *in_x8 = 0;
  }
  return;
}


// ==== 0011eb7c  queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IMrSystemService>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IMrSystemService>::queryLocalInterface
          (BnInterface<oculus::internal::IMrSystemService> *this,String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x8;
  BnInterface<oculus::internal::IMrSystemService> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)param_1;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00133090;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar5,uVar2,uVar6,uVar3);
  if (iVar1 != 0) {
    *in_x8 = 0;
    return;
  }
  pBVar4 = this + -8;
  *in_x8 = pBVar4;
  android::RefBase::incStrong(pBVar4 + *(long *)(*(long *)pBVar4 + -0x18));
  return;
}


// ==== 0011ec18  getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IMrSystemService>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::IMrSystemService>::getInterfaceDescriptor
          (BnInterface<oculus::internal::IMrSystemService> *this)

{
  oculus::internal::IMrSystemService::getInterfaceDescriptor();
  return;
}


// ==== 0011ec20  ~MrSystemService  size=44

/* oculus::internal::MrSystemService::~MrSystemService() */

void __thiscall oculus::internal::MrSystemService::~MrSystemService(MrSystemService *this)

{
  ~MrSystemService(this);
  android::RefBase::~RefBase((RefBase *)(this + 0xb0));
  return;
}


// ==== 0011ec4c  ~MrSystemService  size=52

/* oculus::internal::MrSystemService::~MrSystemService() */

void __thiscall oculus::internal::MrSystemService::~MrSystemService(MrSystemService *this)

{
  ~MrSystemService(this);
  android::RefBase::~RefBase((RefBase *)(this + 0xb0));
  operator_delete(this);
  return;
}


// ==== 0011ec80  ~MrSystemService  size=48

/* non-virtual thunk to oculus::internal::MrSystemService::~MrSystemService() */

void __thiscall oculus::internal::MrSystemService::~MrSystemService(MrSystemService *this)

{
  ~MrSystemService(this + -8);
  android::RefBase::~RefBase((RefBase *)(this + 0xa8));
  return;
}


// ==== 0011ecb0  ~MrSystemService  size=8

/* non-virtual thunk to oculus::internal::MrSystemService::~MrSystemService() */

void __thiscall oculus::internal::MrSystemService::~MrSystemService(MrSystemService *this)

{
  ~MrSystemService(this + -8);
  return;
}


// ==== 0011ecb8  ~MrSystemService  size=48

/* non-virtual thunk to oculus::internal::MrSystemService::~MrSystemService() */

void __thiscall oculus::internal::MrSystemService::~MrSystemService(MrSystemService *this)

{
  ~MrSystemService(this + -0x20);
  android::RefBase::~RefBase((RefBase *)(this + 0x90));
  return;
}


// ==== 0011ece8  ~MrSystemService  size=8

/* non-virtual thunk to oculus::internal::MrSystemService::~MrSystemService() */

void __thiscall oculus::internal::MrSystemService::~MrSystemService(MrSystemService *this)

{
  ~MrSystemService(this + -0x20);
  return;
}


// ==== 0011ecf0  ~MrSystemService  size=56

/* virtual thunk to oculus::internal::MrSystemService::~MrSystemService() */

void __thiscall oculus::internal::MrSystemService::~MrSystemService(MrSystemService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~MrSystemService(this + lVar1);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0xb0));
  return;
}


// ==== 0011ed28  ~MrSystemService  size=16

/* virtual thunk to oculus::internal::MrSystemService::~MrSystemService() */

void __thiscall oculus::internal::MrSystemService::~MrSystemService(MrSystemService *this)

{
  ~MrSystemService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0011ed38  toShared<OSSDK::Tracking::v1::ITrackingAccessModeChooser>  size=112

/* std::shared_ptr<OSSDK::Tracking::v1::ITrackingAccessModeChooser>
   OSSDK::Ptr<OSSDK::Tracking::v1::ITrackingAccessModeChooser>::toShared<OSSDK::Tracking::v1::ITrackingAccessModeChooser>()
    */

void OSSDK::Ptr<OSSDK::Tracking::v1::ITrackingAccessModeChooser>::
     toShared<OSSDK::Tracking::v1::ITrackingAccessModeChooser>(void)

{
  code *pcVar1;
  long lVar2;
  code *pcVar3;
  long *in_x0;
  undefined8 *puVar4;
  long *in_x8;
  
  lVar2 = *in_x0;
  pcVar3 = (code *)in_x0[1];
  *in_x0 = 0;
  in_x0[1] = 0;
  if (pcVar3 == (code *)0x0 && lVar2 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = lVar2;
    puVar4 = (undefined8 *)operator_new(0x28);
    pcVar1 = toShared<OSSDK::Tracking::v1::ITrackingAccessModeChooser>()::
             {lambda(OSSDK::Tracking::v1::ITrackingAccessModeChooser*)#1}::
             ITrackingAccessModeChooser__;
    if (pcVar3 != (code *)0x0) {
      pcVar1 = pcVar3;
    }
    puVar4[2] = 0;
    puVar4[3] = lVar2;
    *puVar4 = &PTR____shared_weak_count_00132848;
    puVar4[1] = 0;
    puVar4[4] = pcVar1;
    in_x8[1] = (long)puVar4;
  }
  return;
}


// ==== 0011eda8  create  size=96

/* OSSDK::internal::Factory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,
   OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,
   OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName, 1l>::create() */

void __thiscall
OSSDK::internal::
Factory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,1l>
::create(Factory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,1l>
         *this)

{
  long lVar1;
  long *in_x8;
  
  MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>::
  init((MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>
        *)&DAT_00134e80);
  if (DAT_00134e80 != (code *)0x0) {
    MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>
    ::init((MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>
            *)&DAT_00134e80);
    lVar1 = (*DAT_00134e80)(1);
    if (lVar1 != 0) {
      *in_x8 = lVar1;
      in_x8[1] = (long)PtrFactory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,1l>
                       ::destroy;
      return;
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  return;
}


// ==== 0011ee08  init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,
   void* (long)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>::
init(MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>
     *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ee78  __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>::init()::{lambda()#1}&&>>  size=172

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,
   void* (long)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
               (void *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* WARNING: Load size is inaccurate */
  puVar3 = *(undefined8 **)**param_1;
  if (DAT_00134e90 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134e90,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134e98;
  dlerror();
  uVar2 = dlsym(uVar2,"createTrackingAccessModeChooser");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ef24  __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>>  size=224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
               (void *param_1)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pcVar2 = (code *)dlsym(0,"android_get_exported_namespace");
  if ((pcVar2 == (code *)0x0) || (lVar3 = (*pcVar2)("default"), lVar3 == 0)) {
    if (DAT_00134e98 != 0) goto LAB_0011efe0;
  }
  else {
    local_58 = 0x200;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    local_30 = lVar3;
    DAT_00134e98 = android_dlopen_ext("libossdk.oculus.so",1,&local_58);
    if (DAT_00134e98 != 0) goto LAB_0011efe0;
    DAT_00134e98 = 0;
  }
  DAT_00134e98 = dlopen("libossdk.oculus.so",1);
  if (DAT_00134e98 == 0) {
    __android_log_print(6,"OsSdkLoader","libossdk not found");
  }
LAB_0011efe0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f004  destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,
   OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,
   1l>::destroy(OSSDK::Tracking::v1::ITrackingAccessModeChooser*) */

void OSSDK::internal::
     PtrFactory<OSSDK::Tracking::v1::ITrackingAccessModeChooser,OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,1l>
     ::destroy(ITrackingAccessModeChooser *param_1)

{
  MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,void(long,void*)>
  ::init((MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,void(long,void*)>
          *)&DAT_00134ea0);
                    /* WARNING: Could not recover jumptable at 0x0011f038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00134ea0)(1,param_1);
  return;
}


// ==== 0011f03c  init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,void(long,void*)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f0ac  __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Tracking::v1::createTrackingAccessModeChooserPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
               (void *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* WARNING: Load size is inaccurate */
  puVar3 = *(undefined8 **)**param_1;
  if (DAT_00134e90 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134e90,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134e98;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyTrackingAccessModeChooser");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f158  ITrackingAccessModeChooser*)  size=4

/* OSSDK::Ptr<OSSDK::Tracking::v1::ITrackingAccessModeChooser>::toShared<OSSDK::Tracking::v1::ITrackingAccessModeChooser>()::{lambda(OSSDK::Tracking::v1::ITrackingAccessModeChooser*)#1}::__invoke(OSSDK::Tracking::v1::ITrackingAccessModeChooser*)
    */

void OSSDK::Ptr<OSSDK::Tracking::v1::ITrackingAccessModeChooser>::
     toShared<OSSDK::Tracking::v1::ITrackingAccessModeChooser>()::
     {lambda(OSSDK::Tracking::v1::ITrackingAccessModeChooser*)#1}::ITrackingAccessModeChooser__
               (void)

{
  return;
}


// ==== 0011f15c  FUN_0011f15c  size=12

void FUN_0011f15c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0011f164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 0011f168  __invoke  size=272

/* __invoke(void*, char const*, bool) */

uint oculus::internal::MrSystemService::
     MrSystemService(unsigned_long,std::unique_ptr<oculus::internal::MrVisionManager,std::default_delete<oculus::internal::MrVisionManager>>,std::function<std::unique_ptr<OVR::OS::SensorClientUtils::BasePowerMonitor,std::default_delete<OVR::OS::SensorClientUtils::BasePowerMonitor>>(OVR::OS::SensorClientUtils::IPowerStateRecipient&,std::string_const&)>,bool)
     ::$_0::__invoke(void *param_1,char *param_2,bool param_3)

{
  long lVar1;
  uint uVar2;
  size_t __n;
  void *__dest;
  ulong uVar3;
  ulong local_88;
  size_t local_80;
  void *local_78;
  Gatekeeper aGStack_70 [40];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  local_78 = (void *)0x0;
  local_88 = 0;
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0011f200;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar3);
    local_88 = uVar3 | 1;
    local_80 = __n;
    local_78 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_0011f200:
  *(undefined1 *)((long)__dest + __n) = 0;
  OVR::OS::Gatekeeper::Gatekeeper(aGStack_70,(string *)&local_88);
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if (param_3) {
    uVar2 = OVR::OS::Gatekeeper::isEnabledDefaultToTrue_legacy();
  }
  else {
    uVar2 = OVR::OS::Gatekeeper::isEnabled();
  }
  OVR::OS::Gatekeeper::~Gatekeeper(aGStack_70);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 0011f278  operator[]  size=120

/* OVR::OS::LookupTable<18ul, OSSDK::Sensors::v3::FrameType,
   OVR::Sensors::FrameType>::operator[](OSSDK::Sensors::v3::FrameType) const */

pair * __thiscall
OVR::OS::LookupTable<18ul,OSSDK::Sensors::v3::FrameType,OVR::Sensors::FrameType>::operator[]
          (LookupTable<18ul,OSSDK::Sensors::v3::FrameType,OVR::Sensors::FrameType> *this,
          undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::binary_search<18ul,OSSDK::Sensors::v3::FrameType,OVR::Sensors::FrameType>
                     ((array *)this,(FrameType *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result","MrSystemService","lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f2f0  binary_search<18ul,OSSDK::Sensors::v3::FrameType,OVR::Sensors::FrameType>  size=116

/* std::pair<OSSDK::Sensors::v3::FrameType, OVR::Sensors::FrameType> const*
   OVR::OS::detail::binary_search<18ul, OSSDK::Sensors::v3::FrameType,
   OVR::Sensors::FrameType>(std::array<std::pair<OSSDK::Sensors::v3::FrameType,
   OVR::Sensors::FrameType>, 18ul> const&, OSSDK::Sensors::v3::FrameType const&) */

pair * OVR::OS::detail::binary_search<18ul,OSSDK::Sensors::v3::FrameType,OVR::Sensors::FrameType>
                 (array *param_1,FrameType *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar4 = *(uint *)param_2;
  if (*(uint *)param_1 <= uVar4) {
    uVar5 = *(uint *)(param_1 + 0x88);
    if (uVar4 <= uVar5) {
      if (uVar5 == uVar4) {
        return (pair *)(param_1 + 0x88);
      }
      lVar6 = 0;
      uVar8 = 0x11;
      lVar7 = 0x11;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(uint *)(param_1 + lVar1 * 8) <= uVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 8;
      if (*(uint *)paVar2 != uVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 0011f364  FUN_0011f364  size=220

void FUN_0011f364(long *param_1,ulong param_2)

{
  long lVar1;
  void *local_50;
  long local_48;
  long local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_1[2] - *param_1 >> 4) * 0x6db6db6db6db6db7) < param_2) {
    FUN_0011f440(&local_50,param_2,(param_1[1] - *param_1 >> 4) * 0x6db6db6db6db6db7,param_1 + 2);
    FUN_00117a40(param_1,&local_50);
    if (local_40 - local_48 != 0) {
      local_40 = local_40 + ~(((local_40 - local_48) - 0x70U) / 0x70) * 0x70;
    }
    if (local_50 != (void *)0x0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f440  FUN_0011f440  size=120

void FUN_0011f440(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x249249249249249 < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 * 0x70);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x70);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x70);
  return;
}


// ==== 0011f4b8  FUN_0011f4b8  size=324

void FUN_0011f4b8(long *param_1,void *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  void *local_60;
  long local_58;
  void *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (param_1[1] - *param_1 >> 4) * 0x6db6db6db6db6db7;
  uVar1 = lVar3 + 1;
  if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar6 = param_1[2] - *param_1 >> 4;
  uVar5 = 0x249249249249249;
  if (((ulong)(lVar6 * 0x6db6db6db6db6db7) < 0x124924924924924) &&
     (uVar4 = lVar6 * -0x2492492492492492, uVar5 = uVar1, uVar1 <= uVar4)) {
    uVar5 = uVar4;
  }
  FUN_0011f440(&local_60,uVar5,lVar3,param_1 + 2);
  memcpy(local_50,param_2,0x70);
  local_50 = (void *)((long)local_50 + 0x70);
  FUN_00117a40(param_1,&local_60);
  if ((long)local_50 - local_58 != 0) {
    local_50 = (void *)((long)local_50 + ~((((long)local_50 - local_58) - 0x70U) / 0x70) * 0x70);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011f5fc  operator[]  size=120

/* OVR::OS::LookupTable<3ul, OVR::OS::SensorClientUtils::PowerState, char
   const*>::operator[](OVR::OS::SensorClientUtils::PowerState) const */

pair * __thiscall
OVR::OS::LookupTable<3ul,OVR::OS::SensorClientUtils::PowerState,char_const*>::operator[]
          (LookupTable<3ul,OVR::OS::SensorClientUtils::PowerState,char_const*> *this,
          undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::binary_search<3ul,OVR::OS::SensorClientUtils::PowerState,char_const*>
                     ((array *)this,(PowerState *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result","MrSystemService","lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f674  binary_search<3ul,OVR::OS::SensorClientUtils::PowerState,char_const*>  size=116

/* std::pair<OVR::OS::SensorClientUtils::PowerState, char const*> const*
   OVR::OS::detail::binary_search<3ul, OVR::OS::SensorClientUtils::PowerState, char
   const*>(std::array<std::pair<OVR::OS::SensorClientUtils::PowerState, char const*>, 3ul> const&,
   OVR::OS::SensorClientUtils::PowerState const&) */

pair * OVR::OS::detail::binary_search<3ul,OVR::OS::SensorClientUtils::PowerState,char_const*>
                 (array *param_1,PowerState *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar4 = *(uint *)param_2;
  if (*(uint *)param_1 <= uVar4) {
    uVar5 = *(uint *)(param_1 + 0x20);
    if (uVar4 <= uVar5) {
      if (uVar5 == uVar4) {
        return (pair *)(param_1 + 0x20);
      }
      lVar6 = 0;
      uVar8 = 2;
      lVar7 = 2;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(uint *)(param_1 + lVar1 * 0x10) <= uVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 0x10;
      if (*(uint *)paVar2 != uVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 0011f6e8  ~MrSystemService  size=216

/* oculus::internal::MrSystemService::~MrSystemService() */

void __thiscall oculus::internal::MrSystemService::~MrSystemService(MrSystemService *this)

{
  long *plVar1;
  default_delete<GammaCorrection> *this_00;
  void *pvVar2;
  long *in_x1;
  GammaCorrection *pGVar3;
  long lVar4;
  
  lVar4 = *in_x1;
  *(long *)this = lVar4;
  *(long *)(this + *(long *)(lVar4 + -0x18)) = in_x1[0xf];
  *(long *)(this + 8) = in_x1[0x10];
  *(undefined8 *)(this + 0x20) = 0x132128;
  std::unique_ptr<OVR::OS::EventHistory,std::default_delete<OVR::OS::EventHistory>>::reset
            ((unique_ptr<OVR::OS::EventHistory,std::default_delete<OVR::OS::EventHistory>> *)
             (this + 0xa8),(EventHistory *)0x0);
  plVar1 = *(long **)(this + 0x98);
  *(undefined8 *)(this + 0x98) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  this_00 = (default_delete<GammaCorrection> *)(this + 0x90);
  pGVar3 = *(GammaCorrection **)this_00;
  *(undefined8 *)this_00 = 0;
  if (pGVar3 != (GammaCorrection *)0x0) {
    std::default_delete<GammaCorrection>::operator()(this_00,pGVar3);
  }
  std::
  __vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
  ::~__vector_base((__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                    *)(this + 0x78));
  pvVar2 = *(void **)(this + 0x58);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar2;
    operator_delete(pvVar2);
  }
  plVar1 = *(long **)(this + 0x50);
  *(undefined8 *)(this + 0x50) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  std::mutex::~mutex((mutex *)(this + 0x28));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  IMrSystemService::~IMrSystemService((IMrSystemService *)this);
  return;
}


// ==== 0011f7c0  reset  size=72

/* std::unique_ptr<OVR::OS::EventHistory, std::default_delete<OVR::OS::EventHistory>
   >::reset(OVR::OS::EventHistory*) */

void __thiscall
std::unique_ptr<OVR::OS::EventHistory,std::default_delete<OVR::OS::EventHistory>>::reset
          (unique_ptr<OVR::OS::EventHistory,std::default_delete<OVR::OS::EventHistory>> *this,
          EventHistory *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(EventHistory **)this = param_1;
  if (pvVar1 != (void *)0x0) {
    std::mutex::~mutex((mutex *)((long)pvVar1 + 0x40));
    FUN_0011f808((long)pvVar1 + 0x10);
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011f808  FUN_0011f808  size=72

void FUN_0011f808(__deque_base<OVR::OS::EventHistory::Entry,std::allocator<OVR::OS::EventHistory::Entry>>
                  *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  std::__deque_base<OVR::OS::EventHistory::Entry,std::allocator<OVR::OS::EventHistory::Entry>>::
  clear(param_1);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  for (puVar2 = *(undefined8 **)(param_1 + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  FUN_0011f960(param_1);
  return;
}


// ==== 0011f850  clear  size=272

/* std::__deque_base<OVR::OS::EventHistory::Entry, std::allocator<OVR::OS::EventHistory::Entry>
   >::clear() */

void __thiscall
std::__deque_base<OVR::OS::EventHistory::Entry,std::allocator<OVR::OS::EventHistory::Entry>>::clear
          (__deque_base<OVR::OS::EventHistory::Entry,std::allocator<OVR::OS::EventHistory::Entry>>
           *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  
  puVar2 = *(undefined8 **)(this + 8);
  puVar4 = *(undefined8 **)(this + 0x10);
  if (puVar4 != puVar2) {
    uVar5 = *(ulong *)(this + 0x20);
    plVar6 = (long *)((long)puVar2 + (uVar5 >> 4 & 0xffffffffffffff8));
    lVar7 = *plVar6 + (uVar5 & 0x7f) * 0x20;
    lVar1 = *(long *)((long)puVar2 + (*(long *)(this + 0x28) + uVar5 >> 4 & 0xffffffffffffff8)) +
            (*(long *)(this + 0x28) + uVar5 & 0x7f) * 0x20;
    if (lVar1 != lVar7) {
      do {
        if ((*(byte *)(lVar7 + 8) & 1) != 0) {
          operator_delete(*(void **)(lVar7 + 0x18));
        }
        lVar7 = lVar7 + 0x20;
        if (lVar7 - *plVar6 == 0x1000) {
          plVar6 = plVar6 + 1;
          lVar7 = *plVar6;
        }
      } while (lVar1 != lVar7);
      puVar2 = *(undefined8 **)(this + 8);
      puVar4 = *(undefined8 **)(this + 0x10);
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  lVar7 = (long)puVar4 - (long)puVar2;
  while (uVar5 = lVar7 >> 3, 2 < uVar5) {
    operator_delete((void *)*puVar2);
    puVar2 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar2;
    lVar7 = *(long *)(this + 0x10) - (long)puVar2;
  }
  if (uVar5 == 1) {
    uVar3 = 0x40;
  }
  else {
    if (uVar5 != 2) {
      return;
    }
    uVar3 = 0x80;
  }
  *(undefined8 *)(this + 0x20) = uVar3;
  return;
}


// ==== 0011f960  FUN_0011f960  size=48

void FUN_0011f960(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = param_1[2] - param_1[1];
  if (lVar1 != 0) {
    param_1[2] = param_1[2] + (lVar1 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0011f990  FUN_0011f990  size=296

void FUN_0011f990(vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                  *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  void *local_70;
  long *plStack_68;
  long *local_60;
  void *local_58;
  vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
  *pvStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar6 = *(long *)(param_1 + 8) - *(long *)param_1 >> 4;
  uVar7 = lVar6 + 1;
  if (uVar7 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar4 = *(long *)(param_1 + 0x10) - *(long *)param_1;
  pvStack_50 = param_1 + 0x10;
  if ((ulong)(lVar4 >> 4) < 0x7ffffffffffffff) {
    uVar5 = lVar4 >> 3;
    if (uVar7 <= uVar5) {
      uVar7 = uVar5;
    }
    local_58 = (void *)0x0;
    if (uVar7 == 0) {
      local_70 = (void *)0x0;
      goto LAB_0011fa1c;
    }
    if (uVar7 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar7 = 0xfffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar7 << 4);
LAB_0011fa1c:
  plVar1 = (long *)((long)local_70 + lVar6 * 0x10);
  local_58 = (void *)((long)local_70 + uVar7 * 0x10);
  lVar6 = *param_2;
  *plVar1 = lVar6;
  plStack_68 = plVar1;
  if (lVar6 == 0) {
    plVar1[1] = 0;
  }
  else {
    local_60 = plVar1;
    puVar3 = (undefined8 *)operator_new(0x20);
    puVar3[2] = 0;
    puVar3[3] = lVar6;
    *puVar3 = &PTR____shared_weak_count_001328b0;
    puVar3[1] = 0;
    plVar1[1] = (long)puVar3;
  }
  local_60 = plVar1 + 2;
  *param_2 = 0;
  std::
  vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
  ::__swap_out_circular_buffer(param_1,(__split_buffer *)&local_70);
  std::
  __split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
  ::~__split_buffer((__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
                     *)&local_70);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fab8  FUN_0011fab8  size=56

void FUN_0011fab8(long param_1)

{
  ImageBuffer *this;
  
  this = *(ImageBuffer **)(param_1 + 0x18);
  if (this != (ImageBuffer *)0x0) {
    OVR::Sensors::ImageBuffer::~ImageBuffer(this);
    operator_delete(this);
    return;
  }
  return;
}


// ==== 0011faf0  __swap_out_circular_buffer  size=120

/* std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> >
   >::__swap_out_circular_buffer(std::__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> >&>&) */

void __thiscall
std::
vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::__swap_out_circular_buffer
          (vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
           *this,__split_buffer *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar1 = *(undefined8 **)this;
  if (*(undefined8 **)(this + 8) == puVar1) {
    lVar3 = *(long *)(param_1 + 8);
  }
  else {
    lVar3 = *(long *)(param_1 + 8);
    puVar4 = *(undefined8 **)(this + 8);
    do {
      puVar5 = puVar4 + -2;
      *(undefined8 *)(lVar3 + -0x10) = *puVar5;
      *(undefined8 *)(lVar3 + -8) = puVar4[-1];
      *puVar5 = 0;
      puVar4[-1] = 0;
      lVar3 = *(long *)(param_1 + 8) + -0x10;
      *(long *)(param_1 + 8) = lVar3;
      puVar4 = puVar5;
    } while (puVar1 != puVar5);
    puVar1 = *(undefined8 **)this;
  }
  *(long *)this = lVar3;
  *(undefined8 **)(param_1 + 8) = puVar1;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0011fb68  ~__split_buffer  size=80

/* std::__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> >&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
::~__split_buffer(__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
                  *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 0x10) =
         (shared_ptr<OVR::Sensors::ImageBuffer> *)(lVar2 + -0x10);
    shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr
              ((shared_ptr<OVR::Sensors::ImageBuffer> *)(lVar2 + -0x10));
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011fbb8  operator=  size=88

/* std::back_insert_iterator<std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > >
   >::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<OVR::Sensors::ImageBuffer>&&) */

back_insert_iterator<std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>
* __thiscall
std::
back_insert_iterator<std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>
::operator=(back_insert_iterator<std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>>
            *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
  *this_00;
  
  this_00 = *(vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
              **)this;
  puVar1 = *(undefined8 **)(this_00 + 8);
  if (puVar1 < *(undefined8 **)(this_00 + 0x10)) {
    *puVar1 = *(undefined8 *)param_1;
    puVar1[1] = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(long *)(this_00 + 8) = *(long *)(this_00 + 8) + 0x10;
  }
  else {
    vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
    ::__push_back_slow_path<std::shared_ptr<OVR::Sensors::ImageBuffer>>(this_00,param_1);
  }
  return this;
}


// ==== 0011fc10  __push_back_slow_path<std::shared_ptr<OVR::Sensors::ImageBuffer>>  size=248

/* void std::vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> >
   >::__push_back_slow_path<std::shared_ptr<OVR::Sensors::ImageBuffer>
   >(std::shared_ptr<OVR::Sensors::ImageBuffer>&&) */

void __thiscall
std::
vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::__push_back_slow_path<std::shared_ptr<OVR::Sensors::ImageBuffer>>
          (vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
           *this,shared_ptr *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  void *local_58;
  vector<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
  *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 4) < 0x7ffffffffffffff) {
    uVar3 = lVar2 >> 3;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_0011fc9c;
    }
    if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0xfffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 4);
LAB_0011fc9c:
  puStack_68 = (undefined8 *)((long)local_70 + lVar4 * 0x10);
  uVar6 = *(undefined8 *)param_1;
  local_58 = (void *)((long)local_70 + uVar5 * 0x10);
  local_60 = puStack_68 + 2;
  puStack_68[1] = *(undefined8 *)(param_1 + 8);
  *puStack_68 = uVar6;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  __split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
  ::~__split_buffer((__split_buffer<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>&>
                     *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fd08  __clone  size=56

/* std::__function::__func<oculus::internal::MrSystemService::initGraphicBuffers()::$_2,
   std::allocator<oculus::internal::MrSystemService::initGraphicBuffers()::$_2>, void
   (OSSDK::Sensors::v3::FrameType, OSSDK::ArrayView<Mr::ICameraStreamer::FrameData
   const>)>::__clone() const */

void __thiscall
std::__function::
__func<oculus::internal::MrSystemService::initGraphicBuffers()::$_2,std::allocator<oculus::internal::MrSystemService::initGraphicBuffers()::$_2>,void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
::__clone(__func<oculus::internal::MrSystemService::initGraphicBuffers()::__2,std::allocator<oculus::internal::MrSystemService::initGraphicBuffers()::__2>,void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_001328e8;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011fd40  __clone  size=24

/* std::__function::__func<oculus::internal::MrSystemService::initGraphicBuffers()::$_2,
   std::allocator<oculus::internal::MrSystemService::initGraphicBuffers()::$_2>, void
   (OSSDK::Sensors::v3::FrameType, OSSDK::ArrayView<Mr::ICameraStreamer::FrameData
   const>)>::__clone(std::__function::__base<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)>*) const */

void __thiscall
std::__function::
__func<oculus::internal::MrSystemService::initGraphicBuffers()::$_2,std::allocator<oculus::internal::MrSystemService::initGraphicBuffers()::$_2>,void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
::__clone(__func<oculus::internal::MrSystemService::initGraphicBuffers()::__2,std::allocator<oculus::internal::MrSystemService::initGraphicBuffers()::__2>,void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_001328e8;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011fd58  operator()  size=20

/* std::__function::__func<oculus::internal::MrSystemService::initGraphicBuffers()::$_2,
   std::allocator<oculus::internal::MrSystemService::initGraphicBuffers()::$_2>, void
   (OSSDK::Sensors::v3::FrameType, OSSDK::ArrayView<Mr::ICameraStreamer::FrameData
   const>)>::TEMPNAMEPLACEHOLDERVALUE(OSSDK::Sensors::v3::FrameType&&,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>&&) */

void __thiscall
std::__function::
__func<oculus::internal::MrSystemService::initGraphicBuffers()::$_2,std::allocator<oculus::internal::MrSystemService::initGraphicBuffers()::$_2>,void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
::operator()(__func<oculus::internal::MrSystemService::initGraphicBuffers()::__2,std::allocator<oculus::internal::MrSystemService::initGraphicBuffers()::__2>,void(OSSDK::Sensors::v3::FrameType,OSSDK::ArrayView<Mr::ICameraStreamer::FrameData_const>)>
             *this,FrameType *param_1,ArrayView *param_2)

{
  oculus::internal::MrSystemService::onCameraFrameAvailable
            (*(undefined8 *)(this + 8),*(undefined4 *)param_1,*(undefined8 *)param_2,
             *(undefined8 *)(param_2 + 8));
  return;
}


// ==== 0011fd6c  FUN_0011fd6c  size=284

void FUN_0011fd6c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = param_1[2] - *param_1;
  plStack_50 = param_1 + 2;
  if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
    uVar3 = lVar2 >> 2;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_0011fdf8;
    }
    if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x1fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 3);
LAB_0011fdf8:
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_2;
  FUN_00117a40(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fe88  operator()  size=80

/* std::default_delete<GammaCorrection>::TEMPNAMEPLACEHOLDERVALUE(GammaCorrection*) const */

void __thiscall
std::default_delete<GammaCorrection>::operator()
          (default_delete<GammaCorrection> *this,GammaCorrection *param_1)

{
  GammaCorrection *pGVar1;
  code *pcVar2;
  
  if (param_1 == (GammaCorrection *)0x0) {
    return;
  }
  pGVar1 = *(GammaCorrection **)(param_1 + 0x20);
  if (param_1 == pGVar1) {
    pcVar2 = *(code **)(*(long *)pGVar1 + 0x20);
  }
  else {
    if (pGVar1 == (GammaCorrection *)0x0) goto LAB_0011fec8;
    pcVar2 = *(code **)(*(long *)pGVar1 + 0x28);
  }
  (*pcVar2)();
LAB_0011fec8:
  operator_delete(param_1);
  return;
}


// ==== 0011fed8  FUN_0011fed8  size=108

void FUN_0011fed8(undefined8 *param_1)

{
  String8 *pSVar1;
  String8 *this;
  String8 *pSVar2;
  
  pSVar2 = (String8 *)*param_1;
  if (pSVar2 == (String8 *)0x0) {
    return;
  }
  this = (String8 *)param_1[1];
  pSVar1 = pSVar2;
  if (this != pSVar2) {
    do {
      this = this + -8;
      android::String8::~String8(this);
    } while (pSVar2 != this);
    pSVar1 = (String8 *)*param_1;
  }
  param_1[1] = pSVar2;
  operator_delete(pSVar1);
  return;
}


// ==== 0011ff44  FUN_0011ff44  size=152

void FUN_0011ff44(long *param_1,undefined8 *param_2)

{
  long lVar1;
  String8 *pSVar2;
  String8 *pSVar3;
  
  pSVar3 = (String8 *)*param_1;
  pSVar2 = (String8 *)param_1[1];
  if (pSVar2 == pSVar3) {
    lVar1 = param_2[1];
  }
  else {
    lVar1 = param_2[1];
    do {
      pSVar2 = pSVar2 + -8;
      android::String8::String8((String8 *)(lVar1 + -8),pSVar2);
      lVar1 = param_2[1] + -8;
      param_2[1] = lVar1;
    } while (pSVar3 != pSVar2);
    pSVar3 = (String8 *)*param_1;
  }
  *param_1 = lVar1;
  param_2[1] = pSVar3;
  lVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar1;
  lVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar1;
  *param_2 = param_2[1];
  return;
}


// ==== 0011ffdc  FUN_0011ffdc  size=80

void FUN_0011ffdc(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = (String8 *)(lVar2 + -8);
    android::String8::~String8((String8 *)(lVar2 + -8));
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0012002c  FUN_0012002c  size=256

void FUN_0012002c(long *param_1,String8 *param_2)

{
  String8 *this;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  String8 *pSStack_68;
  String8 *local_60;
  void *local_58;
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = param_1[2] - *param_1;
  plStack_50 = param_1 + 2;
  if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
    uVar3 = lVar2 >> 2;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_001200b8;
    }
    if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x1fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 3);
LAB_001200b8:
  this = (String8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  pSStack_68 = this;
  android::String8::String8(this,param_2);
  local_60 = this + 8;
  FUN_0011ff44(param_1,&local_70);
  FUN_0011ffdc(&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012012c  _GLOBAL__sub_I_MrSystemService.cpp  size=100

void _GLOBAL__sub_I_MrSystemService_cpp(void)

{
  android::String8::String8((String8 *)&DAT_00134e68,"com.oculus.permission.ACCESS_CAMERA_DATA");
  __cxa_atexit(PTR__String8_00133098,&DAT_00134e68,&DAT_00134e18);
  DAT_00134e70 = 0;
  DAT_00134e78 = 0;
  __cxa_atexit(FUN_0011d194,&DAT_00134e70,&DAT_00134e18);
  return;
}


// ==== 00120190  MrVisionManager  size=304

/* oculus::internal::MrVisionManager::MrVisionManager(double,
   std::unordered_set<OVR::Sensors::FrameType, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<OVR::Sensors::FrameType> > const&,
   std::unordered_map<OVR::Sensors::FrameType, std::unordered_map<unsigned int, unsigned int,
   std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > >, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > > > > > const&, int,
   std::unique_ptr<oculus::internal::DepthController,
   std::default_delete<oculus::internal::DepthController> >) */

void __thiscall
oculus::internal::MrVisionManager::MrVisionManager
          (undefined8 param_1,MrVisionManager *this,undefined8 param_3_00,undefined8 param_3,
          undefined4 param_4,undefined8 *param_6)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  DepthController *pDVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined ***)this = &PTR__MrVisionManager_00132930;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined8 *)(this + 0x70) = param_1;
  FUN_001202c0(this + 0x78);
  FUN_00120318(this + 0xa0,param_3);
  *(undefined4 *)(this + 200) = param_4;
  uVar6 = *param_6;
  *param_6 = 0;
  *(undefined8 *)(this + 0xd0) = uVar6;
  initializeVisionInterface(this);
  pDVar5 = *(DepthController **)(this + 0xd0);
  if (pDVar5 != (DepthController *)0x0) {
    local_58 = *(undefined8 *)(this + 8);
    local_50 = *(long **)(this + 0x10);
    if (local_50 != (long *)0x0) {
      plVar1 = local_50 + 1;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    DepthController::init(pDVar5,&local_58);
    if (local_50 != (long *)0x0) {
      plVar1 = local_50 + 1;
      do {
        lVar7 = *plVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = lVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar7 == 0) {
        (**(code **)(*local_50 + 0x10))(local_50);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001202c0  FUN_001202c0  size=88

void FUN_001202c0(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_0011658c(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_001192e4(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 00120318  FUN_00120318  size=88

void FUN_00120318(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_0011658c(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_00120b54(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 00120370  initializeVisionInterface  size=412

/* oculus::internal::MrVisionManager::initializeVisionInterface() */

void __thiscall oculus::internal::MrVisionManager::initializeVisionInterface(MrVisionManager *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  code *local_88;
  char *pcStack_80;
  code *local_78;
  code *pcStack_70;
  undefined *local_68;
  undefined *puStack_60;
  undefined *local_58;
  code *pcStack_50;
  code *local_48;
  MrVisionManager *pMStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_88 = initializeVisionInterface()::$_0::__invoke(unsigned_long,visiontypes::
             ThreadSchedulingPriority_unsigned_long_char_const__;
  pcStack_80 = "/vision/";
  local_78 = initializeVisionInterface()::$_1::__invoke;
  pcStack_70 = initializeVisionInterface()::$_2::__invoke;
  local_68 = DAT_00134ec0;
  if ((DAT_00134eb0 & 1) == 0) {
    local_68 = &DAT_00134eb1;
  }
  puStack_60 = DAT_00134ed8;
  if ((DAT_00134ec8 & 1) == 0) {
    puStack_60 = &DAT_00134ec9;
  }
  local_58 = DAT_00134ef0;
  if ((DAT_00134ee0 & 1) == 0) {
    local_58 = &DAT_00134ee1;
  }
  local_48 = initializeVisionInterface()::$_4::__invoke;
  pcStack_50 = initializeVisionInterface()::$_3::__invoke;
  pMStack_40 = this;
  lVar6 = capabilityRegistryCreate(0x24,&local_88,"mrsystemservice");
  if (lVar6 != 0) {
    puVar7 = (undefined8 *)operator_new(0x20);
    *puVar7 = &PTR____shared_weak_count_00132988;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = lVar6;
    plVar8 = *(long **)(this + 0x10);
    *(long *)(this + 8) = lVar6;
    *(undefined8 **)(this + 0x10) = puVar7;
    if (plVar8 != (long *)0x0) {
      plVar1 = plVar8 + 1;
      do {
        lVar6 = *plVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = lVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar6 == 0) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (*(long *)(lVar4 + 0x28) == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar5 = capabilityRegistryGetAbiVersion();
  if (iVar5 != 0x24) {
    __android_log_buf_assert
              (0x10,"VISION_INTERFACE_ABI_VERSION != abi","MrSystemService",
               "ABI version mismatch detected between VisionInterface definition(v%u) and implementation(v%u)"
               ,0x24,iVar5);
  }
  __android_log_buf_assert
            (0x10,0,"MrSystemService","Failed to create the vision interface capability registry");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0012050c  ~MrVisionManager  size=108

/* oculus::internal::MrVisionManager::~MrVisionManager() */

void __thiscall oculus::internal::MrVisionManager::~MrVisionManager(MrVisionManager *this)

{
  long *plVar1;
  
  *(undefined ***)this = &PTR__MrVisionManager_00132930;
  std::
  unique_ptr<oculus::internal::DepthController,std::default_delete<oculus::internal::DepthController>>
  ::reset((unique_ptr<oculus::internal::DepthController,std::default_delete<oculus::internal::DepthController>>
           *)(this + 0xd0),(DepthController *)0x0);
  FUN_00120a74(this + 0xa0);
  FUN_001162ac(this + 0x78);
  FUN_001162ac(this + 0x48);
  std::mutex::~mutex((mutex *)(this + 0x20));
  plVar1 = *(long **)(this + 0x18);
  *(undefined8 *)(this + 0x18) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  FUN_00116a04(this + 8);
  return;
}


// ==== 00120578  ~MrVisionManager  size=36

/* oculus::internal::MrVisionManager::~MrVisionManager() */

void __thiscall oculus::internal::MrVisionManager::~MrVisionManager(MrVisionManager *this)

{
  ~MrVisionManager(this);
  operator_delete(this);
  return;
}


// ==== 0012059c  onPause  size=116

/* oculus::internal::MrVisionManager::onPause() */

void __thiscall oculus::internal::MrVisionManager::onPause(MrVisionManager *this)

{
  long *plVar1;
  
  if (*(DepthController **)(this + 0xd0) != (DepthController *)0x0) {
    DepthController::onPause(*(DepthController **)(this + 0xd0));
  }
  std::mutex::lock();
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 == (long *)0x0) {
    __android_log_buf_assert
              (0x10,"cameraStreamer == nullptr","MrSystemService",
               "Expected camera streamer to be initialized before pausing");
    plVar1 = *(long **)(this + 0x18);
  }
  (**(code **)(*plVar1 + 0x18))();
  std::mutex::unlock();
  return;
}


// ==== 00120610  onResume  size=128

/* oculus::internal::MrVisionManager::onResume() */

void __thiscall oculus::internal::MrVisionManager::onResume(MrVisionManager *this)

{
  long *plVar1;
  
  std::mutex::lock();
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 == (long *)0x0) {
    __android_log_buf_assert
              (0x10,"cameraStreamer == nullptr","MrSystemService",
               "Expected camera streamer to be initialized before resuming");
    plVar1 = *(long **)(this + 0x18);
  }
  (**(code **)(*plVar1 + 0x10))();
  std::mutex::unlock();
  if (*(DepthController **)(this + 0xd0) != (DepthController *)0x0) {
    DepthController::onResume(*(DepthController **)(this + 0xd0));
    return;
  }
  return;
}


// ==== 00120690  start  size=296

/* oculus::internal::MrVisionManager::start(std::function<void (OSSDK::Sensors::v3::FrameType,
   OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&) */

void __thiscall
oculus::internal::MrVisionManager::start(MrVisionManager *this,function *param_1,vector *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if (*(long *)(this + 0x18) != 0) {
    __android_log_buf_assert
              (0x10,"cameraStreamer != nullptr","MrSystemService",
               "Expected camera streamer to be uninitialized before starting");
  }
  (**(code **)(*(long *)this + 0x40))(&local_50,this,param_1,param_2,this + 0x48);
  plVar3 = local_50;
  local_50 = (long *)0x0;
  plVar2 = *(long **)(this + 0x18);
  *(long **)(this + 0x18) = plVar3;
  if (plVar2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else {
    (**(code **)(*plVar2 + 8))();
    plVar3 = local_50;
    local_50 = (long *)0x0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    plVar3 = *(long **)(this + 0x18);
  }
  if (plVar3 == (long *)0x0) {
    __android_log_buf_assert
              (0x10,"cameraStreamer == nullptr","MrSystemService",
               "Expected camera streamer to be initialized after starting");
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001207b8  stop  size=160

/* oculus::internal::MrVisionManager::stop() */

void __thiscall oculus::internal::MrVisionManager::stop(MrVisionManager *this)

{
  long *plVar1;
  
  std::mutex::lock();
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 == (long *)0x0) {
    __android_log_buf_assert
              (0x10,"cameraStreamer == nullptr","MrSystemService",
               "Expected camera streamer to be initialized before stopping");
    plVar1 = *(long **)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    if (plVar1 == (long *)0x0) goto LAB_001207f4;
  }
  else {
    *(undefined8 *)(this + 0x18) = 0;
  }
  (**(code **)(*plVar1 + 8))();
  if (*(long *)(this + 0x18) != 0) {
    __android_log_buf_assert
              (0x10,"cameraStreamer != nullptr","MrSystemService",
               "Expected camera streamer to be uninitialized after stopping");
  }
LAB_001207f4:
  std::mutex::unlock();
  return;
}


// ==== 00120858  getFrameTypeImageBufferMap  size=116

/* oculus::internal::MrVisionManager::getFrameTypeImageBufferMap() */

undefined8 __thiscall
oculus::internal::MrVisionManager::getFrameTypeImageBufferMap(MrVisionManager *this)

{
  long *plVar1;
  undefined8 uVar2;
  
  std::mutex::lock();
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 == (long *)0x0) {
    __android_log_buf_assert
              (0x10,"cameraStreamer == nullptr","MrSystemService",
               "Expected camera streamer to be initialized before getting its ImageBuffer map");
    plVar1 = *(long **)(this + 0x18);
  }
  uVar2 = (**(code **)(*plVar1 + 0x20))();
  std::mutex::unlock();
  return uVar2;
}


// ==== 001208cc  getFrameGammaCoefficient  size=100

/* oculus::internal::MrVisionManager::getFrameGammaCoefficient(OVR::Sensors::FrameType) const */

void __thiscall
oculus::internal::MrVisionManager::getFrameGammaCoefficient
          (MrVisionManager *this,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  lVar2 = FUN_00118cd4(this + 0x48,&local_2c);
  if (lVar2 == 0) {
    uVar3 = 0x7ff8000000000000;
  }
  else {
    uVar3 = *(undefined8 *)(lVar2 + 0x18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00120930  getTargetGammaCoefficient  size=104

/* oculus::internal::MrVisionManager::getTargetGammaCoefficient(OVR::Sensors::FrameType) const */

void __thiscall
oculus::internal::MrVisionManager::getTargetGammaCoefficient
          (MrVisionManager *this,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  lVar2 = FUN_00118cd4(this + 0x78,&local_2c);
  if (lVar2 == 0) {
    uVar3 = 0x7ff8000000000000;
  }
  else {
    uVar3 = *(undefined8 *)(this + 0x70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00120998  createCameraStreamer  size=220

/* WARNING: Removing unreachable block (ram,0x00120a20) */
/* WARNING: Removing unreachable block (ram,0x00120a24) */
/* WARNING: Removing unreachable block (ram,0x00120a2c) */
/* oculus::internal::MrVisionManager::createCameraStreamer(std::function<void
   (OSSDK::Sensors::v3::FrameType, OSSDK::ArrayView<Mr::ICameraStreamer::FrameData const>)> const&,
   std::vector<OVR::Sensors::ImageBufferMetadata, std::allocator<OVR::Sensors::ImageBufferMetadata>
   >&, std::unordered_map<OVR::Sensors::FrameType, double, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   double> > >&) */

void oculus::internal::MrVisionManager::createCameraStreamer
               (function *param_1,vector *param_2,unordered_map *param_3)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar5 = tpidr_el0;
  lVar6 = *(long *)(lVar5 + 0x28);
  if (*(long *)(param_1 + 0xd0) == 0) {
    FUN_001152f0(param_1 + 0xa0);
  }
  else {
    plVar2 = *(long **)(*(long *)(param_1 + 0xd0) + 0x18);
    if (plVar2 != (long *)0x0) {
      plVar1 = plVar2 + 1;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    FUN_001152f0(param_1 + 0xa0);
    if (plVar2 != (long *)0x0) {
      plVar1 = plVar2 + 1;
      do {
        lVar7 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = lVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (lVar7 == 0) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00120a74  FUN_00120a74  size=60

void FUN_00120a74(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00120ab0(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00120ab0  FUN_00120ab0  size=60

void FUN_00120ab0(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)*param_2;
      FUN_001162ac(param_2 + 3);
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  return;
}


// ==== 00120aec  ThreadSchedulingPriority,unsigned_long,char_const*)  size=8

/* oculus::internal::MrVisionManager::initializeVisionInterface()::$_0::__invoke(unsigned long,
   visiontypes::ThreadSchedulingPriority, unsigned long, char const*) */

undefined8
oculus::internal::MrVisionManager::initializeVisionInterface()::$_0::
__invoke(unsigned_long,visiontypes::ThreadSchedulingPriority_unsigned_long_char_const__(void)

{
  return 0;
}


// ==== 00120af4  __invoke  size=8

/* __invoke(unsigned int, char const*) */

undefined8
oculus::internal::MrVisionManager::initializeVisionInterface()::$_1::__invoke
          (uint param_1,char *param_2)

{
  return 0;
}


// ==== 00120afc  __invoke  size=8

/* __invoke(void*, VisionTelemetryDictionary const*) */

undefined8
oculus::internal::MrVisionManager::initializeVisionInterface()::$_2::__invoke
          (void *param_1,VisionTelemetryDictionary *param_2)

{
  return 0;
}


// ==== 00120b04  __invoke  size=12

/* __invoke(void*) */

undefined1  [16]
oculus::internal::MrVisionManager::initializeVisionInterface()::$_3::__invoke(void *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = DAT_0010cb08;
  return auVar1;
}


// ==== 00120b10  __invoke  size=8

/* __invoke(void*, char const*, bool) */

undefined8
oculus::internal::MrVisionManager::initializeVisionInterface()::$_4::__invoke
          (void *param_1,char *param_2,bool param_3)

{
  return 0;
}


// ==== 00120b18  reset  size=60

/* std::unique_ptr<oculus::internal::DepthController,
   std::default_delete<oculus::internal::DepthController>
   >::reset(oculus::internal::DepthController*) */

void __thiscall
std::
unique_ptr<oculus::internal::DepthController,std::default_delete<oculus::internal::DepthController>>
::reset(unique_ptr<oculus::internal::DepthController,std::default_delete<oculus::internal::DepthController>>
        *this,DepthController *param_1)

{
  DepthController *this_00;
  
  this_00 = *(DepthController **)this;
  *(DepthController **)this = param_1;
  if (this_00 != (DepthController *)0x0) {
    oculus::internal::DepthController::~DepthController(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00120b54  FUN_00120b54  size=612

long * FUN_00120b54(long *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar10 = param_1[1];
  uVar1 = *param_2;
  uVar11 = (ulong)uVar1;
  if (uVar10 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar5,1);
    uVar7 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar8 * uVar10;
      }
    }
    plVar9 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar9 != (long *)0x0) {
      do {
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00120c2c;
        uVar8 = plVar9[1];
        if (uVar8 != uVar11) {
          if (uVar7 < 2) {
            uVar8 = uVar8 & uVar10 - 1;
          }
          else if (uVar10 <= uVar8) {
            uVar2 = 0;
            if (uVar10 != 0) {
              uVar2 = uVar8 / uVar10;
            }
            uVar8 = uVar8 - uVar2 * uVar10;
          }
          if (uVar8 != unaff_x25) goto LAB_00120c2c;
        }
      } while (*(uint *)(plVar9 + 2) != uVar1);
      uVar5 = 0;
      goto LAB_00120d84;
    }
  }
LAB_00120c2c:
  plVar4 = (long *)operator_new(0x40);
  *(undefined4 *)(plVar4 + 2) = *param_3;
  local_70 = plVar4;
  plStack_68 = param_1 + 2;
  FUN_00120db8(plVar4 + 3,param_3 + 2);
  local_60 = 1;
  *plVar4 = 0;
  plVar4[1] = uVar11;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar10) {
      uVar7 = uVar10;
    }
    FUN_0011658c(param_1,uVar7);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar7 * uVar10;
      }
    }
  }
  plVar9 = local_70;
  plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar6 == (long *)0x0) {
    *plVar4 = param_1[2];
    param_1[2] = (long)local_70;
    *(long **)(*param_1 + unaff_x25 * 8) = param_1 + 2;
    if (*local_70 != 0) {
      uVar11 = *(ulong *)(*local_70 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar11 = uVar11 & uVar10 - 1;
      }
      else if (uVar10 <= uVar11) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar11 / uVar10;
        }
        uVar11 = uVar11 - uVar7 * uVar10;
      }
      *(long **)(*param_1 + uVar11 * 8) = local_70;
    }
  }
  else {
    *plVar4 = *plVar6;
    *plVar6 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)std::
                    unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>>>>
                    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>>>>
                             *)&local_70,(__hash_node *)0x0);
  uVar5 = 1;
LAB_00120d84:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return plVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar5);
}


// ==== 00120db8  FUN_00120db8  size=88

void FUN_00120db8(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
                  *param_1,long param_2)

{
  long *plVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  std::
  __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
  ::rehash(param_1,*(ulong *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    std::
    __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
    ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,unsigned_int>const&>
              (param_1,(uint *)(plVar1 + 2),(pair *)(plVar1 + 2));
  }
  return;
}


// ==== 00120e10  rehash  size=228

/* std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::rehash(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_00120ed4;
    }
    return;
  }
LAB_00120ed4:
  __rehash(this,param_1);
  return;
}


// ==== 00120ef4  __rehash  size=368

/* std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::__rehash(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 00121064  __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,unsigned_int>const&>  size=504

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, unsigned
   int>, void*>*>, bool> std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> >
   >::__emplace_unique_key_args<unsigned int, std::pair<unsigned int const, unsigned int>
   const&>(unsigned int const&, std::pair<unsigned int const, unsigned int> const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,unsigned_int>const&>
          (__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
           *this,uint *param_1,pair *param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
  *p_Var5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = *(ulong *)(this + 8);
  uVar1 = *param_1;
  uVar10 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar6 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar2 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if (*(uint *)(plVar8 + 2) == uVar1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x18);
  lVar3 = *(long *)param_2;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  plVar8[2] = lVar3;
  if ((uVar9 == 0) || (*(float *)(this + 0x20) * (float)uVar9 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    rehash(this,uVar6);
    uVar9 = *(ulong *)(this + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar6 * uVar9;
      }
    }
  }
  lVar3 = *(long *)this;
  plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    p_Var5 = this + 0x10;
    *plVar8 = *(long *)p_Var5;
    *(long **)p_Var5 = plVar8;
    *(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
      **)(lVar3 + unaff_x24 * 8) = p_Var5;
    if (*plVar8 == 0) goto LAB_00121234;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*(long *)this + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_00121234:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar8;
}


// ==== 0012125c  reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > > >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > > >, void*> > >
   >::reset(std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > > >, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>>>>
        *this,__hash_node *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(__hash_node **)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>,void*>>>>
         )0x0) {
      FUN_001162ac((long)pvVar1 + 0x18);
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001212a0  __on_zero_shared  size=8

/* std::__shared_ptr_pointer<visioninterface::v1::CapabilityRegistry*,
   oculus::internal::MrVisionManager::initializeVisionInterface()::$_5,
   std::allocator<visioninterface::v1::CapabilityRegistry> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<visioninterface::v1::CapabilityRegistry*,oculus::internal::MrVisionManager::initializeVisionInterface()::$_5,std::allocator<visioninterface::v1::CapabilityRegistry>>
::__on_zero_shared(__shared_ptr_pointer<visioninterface::v1::CapabilityRegistry*,oculus::internal::MrVisionManager::initializeVisionInterface()::__5,std::allocator<visioninterface::v1::CapabilityRegistry>>
                   *this)

{
  capabilityRegistryDestroy(*(undefined8 *)(this + 0x18));
  return;
}


// ==== 001212a8  _GLOBAL__sub_I_MrVisionManager.cpp  size=140

void _GLOBAL__sub_I_MrVisionManager_cpp(void)

{
  undefined *puVar1;
  
  OVR::OS::GetDeviceType();
  puVar1 = PTR__string_001330a0;
  __cxa_atexit(PTR__string_001330a0,&DAT_00134eb0,&DAT_00134e18);
  OVR::OS::GetDeviceVersion();
  __cxa_atexit(puVar1,&DAT_00134ec8,&DAT_00134e18);
  OVR::OS::GetDeviceSerial();
  __cxa_atexit(puVar1,&DAT_00134ee0,&DAT_00134e18);
  return;
}


// ==== 00121334  createVrPowerMonitor  size=96

/* Mr::createVrPowerMonitor(OVR::OS::SensorClientUtils::IPowerStateRecipient&, std::string const&)
    */

void __thiscall Mr::createVrPowerMonitor(Mr *this,IPowerStateRecipient *param_1,string *param_2)

{
  VrPowerMonitor *pVVar1;
  undefined8 *in_x8;
  
  pVVar1 = (VrPowerMonitor *)operator_new(0xe8);
  OVR::OS::SensorClientUtils::VrPowerMonitor::VrPowerMonitor
            (pVVar1,this,param_1,0,0,0,"mrsystemservice.powermonitor",0);
  *in_x8 = pVVar1;
  return;
}


// ==== 00121394  FUN_00121394  size=96

void FUN_00121394(undefined8 *param_1,long param_2,long param_3)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 * 0x30;
    do {
      FUN_00120b54(param_1,param_2,param_2);
      param_3 = param_3 + -0x30;
      param_2 = param_2 + 0x30;
    } while (param_3 != 0);
  }
  return;
}


// ==== 001213f4  ~unordered_map  size=4

/* std::unordered_map<OVR::Sensors::FrameType, std::unordered_map<unsigned int, unsigned int,
   std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > >, std::hash<OVR::Sensors::FrameType>,
   std::equal_to<OVR::Sensors::FrameType>, std::allocator<std::pair<OVR::Sensors::FrameType const,
   std::unordered_map<unsigned int, unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<std::pair<unsigned int const, unsigned int> > > > > >::~unordered_map() */

void __thiscall
std::
unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>
::~unordered_map(unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>
                 *this)

{
  void *pvVar1;
  
  FUN_00120ab0(this,*(undefined8 *)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001213f8  main  size=444

undefined8 main(void)

{
  long lVar1;
  DepthController *this;
  long *plVar2;
  MrSystemService *pMVar3;
  code *pcVar4;
  char *local_d0;
  ServiceHost aSStack_c8 [8];
  long *local_c0;
  MrSystemService *local_b8;
  undefined1 auStack_b0 [40];
  DepthController *local_88 [2];
  long *local_78;
  undefined **local_70;
  undefined *puStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  OVR::Sensors::suppressTransportCrashDumps(true);
  plVar2 = (long *)operator_new(0xd8);
  local_88[0] = (DepthController *)0x0;
  oculus::internal::MrVisionManager::MrVisionManager
            (DAT_0010cb10,plVar2,&DAT_00134ef8,&DAT_00134f20,2,local_88);
  this = local_88[0];
  local_88[0] = (DepthController *)0x0;
  if (this != (DepthController *)0x0) {
    oculus::internal::DepthController::~DepthController(this);
    operator_delete(this);
  }
  pMVar3 = (MrSystemService *)operator_new(0xc0);
  local_70 = &PTR____base_001329c0;
  puStack_68 = PTR_createVrPowerMonitor_001330a8;
  local_c0 = plVar2;
  local_50 = &local_70;
  oculus::internal::MrSystemService::MrSystemService(pMVar3,2,&local_c0,&local_70,0);
  local_b8 = pMVar3;
  android::RefBase::incStrong(pMVar3 + *(long *)(*(long *)pMVar3 + -0x18));
  if (&local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_001214f0;
    pcVar4 = (code *)(*local_50)[5];
  }
  (*pcVar4)();
LAB_001214f0:
  plVar2 = local_c0;
  local_c0 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  local_d0 = (char *)oculus::internal::MrSystemService::getServiceName();
  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  ::pair<char_const*,android::sp<oculus::internal::MrSystemService>&,false>
            ((pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
              *)local_88,&local_d0,(sp *)&local_b8);
  FUN_0012161c(auStack_b0,local_88,1);
  OVR::OS::ServiceHost::ServiceHost(aSStack_c8,auStack_b0);
  FUN_00121824(auStack_b0);
  if (local_78 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
  }
  OVR::OS::ServiceHost::startThreadPool(aSStack_c8);
  if (local_b8 != (MrSystemService *)0x0) {
    android::RefBase::decStrong(local_b8 + *(long *)(*(long *)local_b8 + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001215b4  pair<char_const*,android::sp<oculus::internal::MrSystemService>&,false>  size=104

/* std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> >::pair<char const*,
   android::sp<oculus::internal::MrSystemService>&, false>(char const*&&,
   android::sp<oculus::internal::MrSystemService>&) */

void __thiscall
std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>::
pair<char_const*,android::sp<oculus::internal::MrSystemService>&,false>
          (pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
           *this,char **param_1,sp *param_2)

{
  long *plVar1;
  size_t sVar2;
  char *__s;
  long lVar3;
  
  __s = *param_1;
  *(char **)this = __s;
  sVar2 = strlen(__s);
  *(size_t *)(this + 8) = sVar2;
  lVar3 = *(long *)param_2;
  plVar1 = (long *)0x0;
  if (lVar3 != 0) {
    plVar1 = (long *)(lVar3 + 8);
  }
  *(long **)(this + 0x10) = plVar1;
  if (lVar3 != 0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 0012161c  FUN_0012161c  size=96

void FUN_0012161c(undefined8 *param_1,long param_2,long param_3)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 * 0x18;
    do {
      FUN_001219cc(param_1,param_2,param_2);
      param_3 = param_3 + -0x18;
      param_2 = param_2 + 0x18;
    } while (param_3 != 0);
  }
  return;
}


// ==== 0012167c  ServiceHost  size=308

/* OVR::OS::ServiceHost::ServiceHost(std::unordered_map<std::basic_string_view<char,
   std::char_traits<char> >, android::sp<android::IBinder>, std::hash<std::basic_string_view<char,
   std::char_traits<char> > >, std::equal_to<std::basic_string_view<char, std::char_traits<char> >
   >, std::allocator<std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> > > >) */

void __thiscall OVR::OS::ServiceHost::ServiceHost(ServiceHost *this,long param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  String16 aSStack_68 [8];
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  android::defaultServiceManager();
  for (plVar4 = *(long **)(param_2 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    __android_log_print(3,"MrSystemService","Registering %.*s",*(undefined4 *)(plVar4 + 3),plVar4[2]
                       );
    plVar2 = local_60;
    android::String16::String16(aSStack_68,(char *)plVar4[2]);
    iVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,aSStack_68,plVar4 + 4,0,8);
    android::String16::~String16(aSStack_68);
    if (iVar3 != 0) {
      __android_log_assert
                ("status != android::NO_ERROR","MrSystemService","Error %x registering %.*s",iVar3,
                 *(undefined4 *)(plVar4 + 3),plVar4[2]);
    }
  }
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001217b0  startThreadPool  size=116

/* OVR::OS::ServiceHost::startThreadPool() */

void __thiscall OVR::OS::ServiceHost::startThreadPool(ServiceHost *this)

{
  long lVar1;
  bool bVar2;
  undefined1 auStack_40 [8];
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long *)this != -1) {
    local_38 = &local_30;
    local_30 = auStack_40;
    std::__call_once((ulong *)this,&local_38,
                     std::
                     __call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::_lambda()_1_&&>>
                    );
  }
  bVar2 = (bool)android::IPCThreadState::self();
  android::IPCThreadState::joinThreadPool(bVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121824  FUN_00121824  size=60

void FUN_00121824(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00121860(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00121860  FUN_00121860  size=80

void FUN_00121860(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  void *pvVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar2 = (void *)*param_2;
      plVar1 = (long *)param_2[4];
      if (plVar1 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar2;
    } while (pvVar2 != (void *)0x0);
  }
  return;
}


// ==== 001218b0  __call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>>  size=108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::_lambda()_1_&&>>
               (void *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012191c  FUN_0012191c  size=56

void FUN_0012191c(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_001329c0;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00121954  FUN_00121954  size=24

void FUN_00121954(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR____base_001329c0;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0012196c  FUN_0012196c  size=96

void FUN_0012196c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(param_2 + 8))(&local_30,param_3,param_4);
  *param_1 = local_30;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001219cc  FUN_001219cc  size=624

long * FUN_001219cc(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong unaff_x27;
  undefined2 uVar9;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar3 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)local_80,(void *)*param_2,
                     param_2[1]);
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar9 = NEON_uaddlv(uVar4,1);
    uVar6 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar9) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x27 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar8 <= uVar3) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar3 / uVar8;
        }
        unaff_x27 = uVar3 - uVar5 * uVar8;
      }
    }
    plVar7 = *(long **)(*param_1 + unaff_x27 * 8);
    if (plVar7 != (long *)0x0) {
      do {
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) goto LAB_00121ad4;
        uVar5 = plVar7[1];
        if (uVar5 != uVar3) {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar8 - 1;
          }
          else if (uVar8 <= uVar5) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar5 / uVar8;
            }
            uVar5 = uVar5 - uVar1 * uVar8;
          }
          if (uVar5 != unaff_x27) goto LAB_00121ad4;
        }
        uVar5 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
                          ((equal_to<std::basic_string_view<char,std::char_traits<char>>> *)
                           (param_1 + 4),(basic_string_view *)(plVar7 + 2),
                           (basic_string_view *)param_2);
      } while ((uVar5 & 1) == 0);
      uVar4 = 0;
      local_80[0] = plVar7;
      goto LAB_00121c04;
    }
  }
LAB_00121ad4:
  uVar5 = FUN_00121c3c(local_80,param_1,uVar3,param_3);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    uVar5 = FUN_00121cbc(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x27 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar8 <= uVar3) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar3 / uVar8;
        }
        unaff_x27 = uVar3 - uVar6 * uVar8;
      }
    }
  }
  plVar7 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar7 == (long *)0x0) {
    plVar7 = param_1 + 2;
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar7;
    if (*local_80[0] != 0) {
      uVar3 = *(ulong *)(*local_80[0] + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar3 = uVar3 & uVar8 - 1;
      }
      else if (uVar8 <= uVar3) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar3 / uVar8;
        }
        uVar3 = uVar3 - uVar6 * uVar8;
      }
      *(long **)(*param_1 + uVar3 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00121c04:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar4);
}


// ==== 00121c3c  FUN_00121c3c  size=128

void FUN_00121c3c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x28);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar3 = *param_4;
  puVar1[3] = param_4[1];
  puVar1[2] = uVar3;
  plVar2 = (long *)param_4[2];
  puVar1[4] = plVar2;
  if (plVar2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 00121cbc  FUN_00121cbc  size=228

void FUN_00121cbc(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_00121d80;
    }
    return;
  }
LAB_00121d80:
  FUN_001222a4(param_1,param_2);
  return;
}


// ==== 00121da0  operator()  size=536

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::TEMPNAMEPLACEHOLDERVALUE(void const*, unsigned
   long) */

long __thiscall
std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
          (__murmur2_or_cityhash<unsigned_long,64ul> *this,void *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  if (0x20 < param_2) {
    if (param_2 < 0x41) {
      lVar3 = __hash_len_33_to_64((char *)param_1,param_2);
      return lVar3;
    }
    lVar14 = *(long *)((long)param_1 + (param_2 - 0x30));
    lVar2 = *(long *)((long)param_1 + (param_2 - 0x28));
    lVar15 = *(long *)((long)param_1 + (param_2 - 0x38));
    uVar13 = *(ulong *)((long)param_1 + (param_2 - 0x18));
    lVar6 = *(long *)((long)param_1 + (param_2 - 0x10));
    lVar3 = *(long *)((long)param_1 + (param_2 - 0x40)) + param_2;
    uVar4 = (uVar13 ^ lVar14 + param_2) * -0x622015f714c7d297;
    uVar9 = lVar3 + lVar15 + lVar14;
    lVar7 = *(long *)((long)param_1 + (param_2 - 8));
    uVar11 = lVar15 + lVar6;
    lVar14 = uVar11 + *(long *)((long)param_1 + (param_2 - 0x20)) + -0x4b6d499041670d8d;
    uVar10 = lVar14 + uVar13 + lVar6;
    uVar12 = lVar14 + lVar2 + lVar7;
                    /* WARNING: Load size is inaccurate */
    plVar5 = (long *)((long)param_1 + 0x20);
    lVar15 = *param_1;
    uVar8 = uVar10 + lVar7;
    uVar10 = (uVar10 >> 0x2c | uVar10 * 0x100000) + lVar14 + (uVar12 >> 0x15 | uVar12 << 0x2b);
    uVar12 = uVar9 + lVar2;
    lVar14 = lVar15 + lVar2 * -0x4b6d499041670d8d;
    uVar13 = (uVar4 ^ uVar13 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = (uVar13 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
    uVar13 = lVar2 + lVar3 + uVar4;
    uVar9 = (uVar9 >> 0x2c | uVar9 * 0x100000) + lVar3 + (uVar13 >> 0x15 | uVar13 << 0x2b);
    lVar3 = -(param_2 - 1 & 0xffffffffffffffc0);
    while( true ) {
      lVar3 = lVar3 + 0x40;
      lVar15 = lVar15 + uVar9 * -0x4b6d499041670d8d;
      lVar2 = lVar14 + uVar12 + uVar11;
      lVar14 = (uVar4 + uVar8 >> 0x21 | (uVar4 + uVar8) * 0x80000000) * -0x4b6d499041670d8d;
      lVar6 = lVar14 + uVar10 + *plVar5;
      uVar9 = uVar11 + uVar9 + plVar5[2];
      uVar11 = plVar5[1] + uVar12 + (uVar9 >> 0x2a | uVar9 * 0x400000) * -0x4b6d499041670d8d;
      lVar7 = lVar15 + uVar8;
      uVar13 = lVar6 + plVar5[1] + plVar5[2];
      uVar9 = lVar2 + plVar5[-3];
      uVar1 = lVar15 + plVar5[-3] + plVar5[-2];
      uVar12 = uVar1 + plVar5[-1];
      uVar4 = (uVar9 >> 0x25 | uVar9 * 0x8000000) * -0x4b6d499041670d8d ^ uVar10;
      uVar8 = uVar13 + plVar5[3];
      uVar9 = lVar7 + plVar5[-1] + uVar4;
      uVar10 = uVar11 + plVar5[-2] + lVar6 + plVar5[3];
      uVar9 = (uVar1 >> 0x2c | uVar1 * 0x100000) + lVar15 + (uVar9 >> 0x15 | uVar9 << 0x2b);
      uVar10 = (uVar13 >> 0x2c | uVar13 * 0x100000) + lVar6 + (uVar10 >> 0x15 | uVar10 << 0x2b);
      if (lVar3 == 0) break;
      lVar15 = plVar5[4];
      plVar5 = plVar5 + 8;
    }
    uVar13 = (uVar8 ^ uVar12) * -0x622015f714c7d297;
    uVar12 = (uVar10 ^ uVar9) * -0x622015f714c7d297;
    uVar9 = (uVar13 ^ uVar8 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
    uVar10 = (uVar12 ^ uVar10 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar10 = lVar14 + (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = (uVar10 ^ uVar4 + (uVar11 ^ uVar11 >> 0x2f) * -0x4b6d499041670d8d +
                      (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar9 = (uVar9 ^ uVar10 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    return (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  }
  if (param_2 < 0x11) {
    lVar3 = __hash_len_0_to_16((char *)param_1,param_2);
    return lVar3;
  }
  lVar3 = __hash_len_17_to_32((char *)param_1,param_2);
  return lVar3;
}


// ==== 00121fb8  __hash_len_0_to_16  size=260

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned long)
    */

ulong std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16
                (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (8 < param_2) {
    uVar1 = *(ulong *)(param_1 + (param_2 - 8)) + param_2;
    uVar2 = uVar1 << ((ulong)(uint)-(int)param_2 & 0x3f) | uVar1 >> (param_2 & 0x3f);
    uVar1 = (uVar2 ^ *(ulong *)param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar2 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ *(ulong *)(param_1 + (param_2 - 8));
  }
  if (3 < param_2) {
    uVar1 = ((uint)(*(int *)param_1 << 3) + param_2 ^ (ulong)*(uint *)(param_1 + (param_2 - 4))) *
            -0x622015f714c7d297;
    uVar1 = (uVar1 ^ *(uint *)(param_1 + (param_2 - 4)) ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar1 = 0x9ae16a3b2f90404f;
  if (param_2 != 0) {
    uVar1 = (ulong)((int)param_2 + (uint)(byte)param_1[param_2 - 1] * 4) * -0x36b62838af619aa9 ^
            (ulong)CONCAT11(param_1[param_2 >> 1],*param_1) * -0x651e95c4d06fbfb1;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  return uVar1;
}


// ==== 001220bc  __hash_len_17_to_32  size=184

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32
               (char *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + (param_2 - 8));
  uVar2 = *(ulong *)(param_1 + 8) ^ 0xc949d7c7509e6557;
  uVar3 = *(long *)param_1 * -0x4b6d499041670d8d - *(ulong *)(param_1 + 8);
  uVar2 = *(long *)param_1 * -0x4b6d499041670d8d + param_2 + lVar1 * 0x651e95c4d06fbfb1 +
          (uVar2 >> 0x14 | uVar2 << 0x2c);
  uVar3 = (uVar2 ^ (uVar3 >> 0x2b | uVar3 * 0x200000) +
                   *(long *)(param_1 + (param_2 - 0x10)) * -0x3c5a37a36834ced9 +
                   (lVar1 * -0x41befec400000000 | (ulong)(lVar1 * -0x651e95c4d06fbfb1) >> 0x1e)) *
          -0x622015f714c7d297;
  uVar2 = (uVar3 ^ uVar2 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  return (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 00122174  __hash_len_33_to_64  size=192

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64
               (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar7 = *(long *)(param_1 + 0x18);
  uVar9 = *(long *)param_1 + (*(long *)(param_1 + (param_2 - 0x10)) + param_2) * -0x3c5a37a36834ced9
  ;
  uVar8 = uVar9 + *(long *)(param_1 + 8);
  uVar1 = *(long *)(param_1 + (param_2 - 0x20)) + *(long *)(param_1 + 0x10);
  uVar2 = uVar8 + *(long *)(param_1 + 0x10);
  uVar3 = *(long *)(param_1 + (param_2 - 8)) + lVar7 + uVar1;
  uVar4 = *(long *)(param_1 + (param_2 - 0x18)) + uVar1;
  uVar5 = uVar4 + *(long *)(param_1 + (param_2 - 0x10));
  lVar6 = (uVar8 >> 7 | uVar8 << 0x39) + (uVar9 >> 0x25 | uVar9 * 0x8000000) +
          (uVar9 + lVar7 >> 0x34 | (uVar9 + lVar7) * 0x1000) + (uVar2 >> 0x1f | uVar2 << 0x21);
  uVar8 = (uVar5 + *(long *)(param_1 + (param_2 - 8)) + lVar7 + lVar6) * -0x3c5a37a36834ced9 +
          (uVar2 + lVar7 + (uVar1 >> 0x25 | uVar1 * 0x8000000) + (uVar4 >> 7 | uVar4 << 0x39) +
           (uVar3 >> 0x34 | uVar3 * 0x1000) + (uVar5 >> 0x1f | uVar5 << 0x21)) * -0x651e95c4d06fbfb1
  ;
  uVar8 = lVar6 + (uVar8 ^ uVar8 >> 0x2f) * -0x3c5a37a36834ced9;
  return (uVar8 ^ uVar8 >> 0x2f) * -0x651e95c4d06fbfb1;
}


// ==== 00122234  operator()  size=112

/* std::equal_to<std::basic_string_view<char, std::char_traits<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&) const */

void __thiscall
std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
          (equal_to<std::basic_string_view<char,std::char_traits<char>>> *this,
          basic_string_view *param_1,basic_string_view *param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *(undefined8 *)param_1;
  lStack_30 = *(long *)(param_1 + 8);
  if (lStack_30 == *(long *)(param_2 + 8)) {
    iVar3 = basic_string_view<char,std::char_traits<char>>::compare
                      (&local_38,*(undefined8 *)param_2);
    bVar2 = iVar3 == 0;
  }
  else {
    bVar2 = false;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 001222a4  FUN_001222a4  size=468

void FUN_001222a4(long *param_1,ulong param_2)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = (long)pvVar1;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
    plVar7 = (long *)param_1[2];
    if (plVar7 != (long *)0x0) {
      uVar4 = plVar7[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar6 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar9 = 0;
        if (param_2 != 0) {
          uVar9 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar9 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar5 = (long *)*plVar7;
      if (plVar5 != (long *)0x0) {
        do {
          uVar9 = plVar5[1];
          if (uVar6 < 2) {
            uVar9 = uVar9 & param_2 - 1;
          }
          else if (param_2 <= uVar9) {
            uVar2 = 0;
            if (param_2 != 0) {
              uVar2 = uVar9 / param_2;
            }
            uVar9 = uVar9 - uVar2 * param_2;
          }
          plVar8 = plVar5;
          if (uVar9 != uVar4) {
            if (*(long *)(*param_1 + uVar9 * 8) == 0) {
              *(long **)(*param_1 + uVar9 * 8) = plVar7;
              uVar4 = uVar9;
            }
            else {
              if (*plVar5 != 0) {
                uVar2 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::
                        operator()((equal_to<std::basic_string_view<char,std::char_traits<char>>> *)
                                   (param_1 + 4),(basic_string_view *)(plVar5 + 2),
                                   (basic_string_view *)(*plVar5 + 0x10));
                while ((uVar2 & 1) != 0) {
                  plVar8 = (long *)*plVar8;
                  if (*plVar8 == 0) break;
                  uVar2 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::
                          operator()((equal_to<std::basic_string_view<char,std::char_traits<char>>>
                                      *)(param_1 + 4),(basic_string_view *)(plVar5 + 2),
                                     (basic_string_view *)(*plVar8 + 0x10));
                }
              }
              *plVar7 = *plVar8;
              *plVar8 = **(long **)(*param_1 + uVar9 * 8);
              **(undefined8 **)(*param_1 + uVar9 * 8) = plVar5;
              plVar8 = plVar7;
            }
          }
          plVar5 = (long *)*plVar8;
          plVar7 = plVar8;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 00122478  _GLOBAL__sub_I_MontereyMain.cpp  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _GLOBAL__sub_I_MontereyMain_cpp(void)

{
  long lVar1;
  long lVar2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 local_68 [2];
  undefined1 auStack_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68[0] = 2;
  uRam0000000000134f00 = 0;
  _DAT_00134ef8 = 0;
  uRam0000000000134f10 = 0;
  _DAT_00134f08 = 0;
  DAT_00134f18 = 0x3f800000;
  FUN_001192e4(&DAT_00134ef8,local_68,local_68);
  __cxa_atexit(std::
               unordered_set<OVR::Sensors::FrameType,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<OVR::Sensors::FrameType>>
               ::~unordered_set,&DAT_00134ef8,&DAT_00134e18);
  lVar2 = 0;
  local_70 = 0x3f800000;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_98 = _UNK_0010ef78;
  local_a0 = _DAT_0010ef70;
  do {
    std::
    __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
    ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,unsigned_int>const&>
              ((__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
                *)&local_90,(uint *)((long)&local_a0 + lVar2),(pair *)((long)&local_a0 + lVar2));
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x10);
  local_68[0] = 2;
  FUN_00120db8(auStack_60,&local_90);
  FUN_00121394(&DAT_00134f20,local_68,1);
  FUN_001162ac(auStack_60);
  FUN_001162ac(&local_90);
  __cxa_atexit(std::
               unordered_map<OVR::Sensors::FrameType,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>,std::hash<OVR::Sensors::FrameType>,std::equal_to<OVR::Sensors::FrameType>,std::allocator<std::pair<OVR::Sensors::FrameType_const,std::unordered_map<unsigned_int,unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>>>>
               ::~unordered_map,&DAT_00134f20,&DAT_00134e18);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001225a0  writeToParcel  size=384

/* oculus::internal::CameraMuxMode::writeToParcel(android::Parcel*) const */

void __thiscall oculus::internal::CameraMuxMode::writeToParcel(CameraMuxMode *this,Parcel *param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1 == (Parcel *)0x0) {
    __android_log_print(6,0,"Null parcel");
    uVar5 = 0xffffffea;
  }
  else {
    android::Parcel::writeCString((char *)param_1);
    iVar4 = (int)param_1;
    android::Parcel::writeInt32(iVar4);
    lVar1 = *(long *)(this + 0x78);
    for (lVar6 = *(long *)(this + 0x70); lVar6 != lVar1; lVar6 = lVar6 + 4) {
      android::Parcel::writeInt32(iVar4);
    }
    android::Parcel::writeInt32(iVar4);
    for (plVar8 = *(long **)(this + 0x30); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
                ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                 &local_60,(vector *)(plVar8 + 3));
      android::Parcel::writeInt32(iVar4);
      android::Parcel::writeInt32(iVar4);
      pvVar3 = local_58;
      for (pvVar7 = local_60; pvVar7 != pvVar3; pvVar7 = (void *)((long)pvVar7 + 4)) {
        android::Parcel::writeInt32(iVar4);
      }
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        operator_delete(local_60);
      }
    }
    android::Parcel::writeInt32(iVar4);
    for (plVar8 = *(long **)(this + 0x58); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      android::Parcel::writeInt32(iVar4);
      android::Parcel::writeInt32(iVar4);
    }
    uVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 00122720  readFromParcel  size=856

/* oculus::internal::CameraMuxMode::readFromParcel(android::Parcel const*) */

void __thiscall oculus::internal::CameraMuxMode::readFromParcel(CameraMuxMode *this,Parcel *param_1)

{
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  *this_00;
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s;
  size_t __n;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  CameraMuxMode *pCVar7;
  int iVar8;
  void *pvVar9;
  ulong uVar10;
  undefined4 local_a4;
  int local_a0;
  undefined4 local_9c;
  int local_98;
  int local_94;
  undefined4 *local_90;
  size_t sStack_88;
  void *local_80;
  undefined4 *local_78 [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == (Parcel *)0x0) {
    __android_log_print(6,0,"Null parcel");
    uVar6 = 0xffffffea;
    goto LAB_00122a3c;
  }
  this_00 = (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
             *)(this + 0x20);
  std::
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::clear(this_00);
  std::
  __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
  ::clear((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *)(this + 0x48));
  __s = (char *)android::Parcel::readCString();
  local_90 = (undefined4 *)0x0;
  sStack_88 = 0;
  local_80 = (void *)0x0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar9 = (void *)((ulong)&local_90 | 1);
    local_90 = (undefined4 *)CONCAT71(local_90._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_001227ec;
  }
  else {
    uVar10 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar9 = operator_new(uVar10);
    local_90 = (undefined4 *)(uVar10 | 1);
    sStack_88 = __n;
    local_80 = pvVar9;
LAB_001227ec:
    memcpy(pvVar9,__s,__n);
  }
  *(undefined1 *)((long)pvVar9 + __n) = 0;
  pCVar7 = this + 8;
  if (((byte)*pCVar7 & 1) == 0) {
    *(undefined2 *)pCVar7 = 0;
  }
  else {
    **(undefined1 **)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    if (((byte)this[8] & 1) != 0) {
      operator_delete(*(void **)(this + 0x18));
      *(undefined8 *)(this + 8) = 0;
    }
  }
  *(void **)(this + 0x18) = local_80;
  *(size_t *)(this + 0x10) = sStack_88;
  *(undefined4 **)pCVar7 = local_90;
  android::Parcel::readInt32((int *)param_1);
  if (0 < local_98) {
    iVar8 = 0;
    do {
      android::Parcel::readInt32((int *)param_1);
      local_78[0] = (undefined4 *)CONCAT44(local_78[0]._4_4_,local_90._0_4_);
      if (*(undefined4 **)(this + 0x78) < *(undefined4 **)(this + 0x80)) {
        **(undefined4 **)(this + 0x78) = local_90._0_4_;
        *(long *)(this + 0x78) = *(long *)(this + 0x78) + 4;
      }
      else {
        std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
        __push_back_slow_path<OVR::Sensors::FrameType>
                  ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                   (this + 0x70),(FrameType *)local_78);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_98);
  }
  android::Parcel::readInt32((int *)param_1);
  if (0 < local_94) {
    iVar8 = 0;
    do {
      android::Parcel::readInt32((int *)param_1);
      android::Parcel::readInt32((int *)param_1);
      std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
                ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                 &local_90,(long)local_a0);
      local_a4 = local_9c;
      local_78[0] = &local_a4;
      lVar4 = std::
              __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
              ::
              __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>
                        (this_00,(piecewise_construct_t *)&local_a4,&DAT_0010f0d8,(tuple *)local_78)
      ;
      pvVar9 = *(void **)(lVar4 + 0x18);
      if (pvVar9 != (void *)0x0) {
        *(void **)(lVar4 + 0x20) = pvVar9;
        operator_delete(pvVar9);
        *(undefined8 *)(lVar4 + 0x18) = 0;
        *(undefined8 *)(lVar4 + 0x20) = 0;
        *(undefined8 *)(lVar4 + 0x28) = 0;
      }
      *(size_t *)(lVar4 + 0x20) = sStack_88;
      *(undefined4 **)(lVar4 + 0x18) = local_90;
      *(void **)(lVar4 + 0x28) = local_80;
      if (0 < local_a0) {
        lVar4 = 0;
        do {
          android::Parcel::readInt32((int *)param_1);
          uVar3 = (int)local_78[0];
          local_a4 = local_9c;
          local_90 = &local_a4;
          lVar5 = std::
                  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  ::
                  __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>
                            (this_00,(piecewise_construct_t *)&local_a4,&DAT_0010f0d8,
                             (tuple *)&local_90);
          *(undefined4 *)(*(long *)(lVar5 + 0x18) + lVar4 * 4) = uVar3;
          lVar4 = lVar4 + 1;
        } while (lVar4 < local_a0);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_94);
  }
  android::Parcel::readInt32((int *)param_1);
  if (0 < (int)local_78[0]) {
    iVar8 = 0;
    do {
      android::Parcel::readInt32((int *)param_1);
      android::Parcel::readInt32((int *)param_1);
      iVar2 = local_a0;
      local_a4 = local_9c;
      local_90 = &local_a4;
      lVar4 = std::
              __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
              ::
              __emplace_unique_key_args<OVR::Sensors::FrameType,std::piecewise_construct_t_const&,std::tuple<OVR::Sensors::FrameType&&>,std::tuple<>>
                        ((FrameType *)(this + 0x48),(piecewise_construct_t *)&local_a4,&DAT_0010f0d8
                         ,(tuple *)&local_90);
      *(int *)(lVar4 + 0x14) = iVar2;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_78[0]);
  }
  uVar6 = 0;
LAB_00122a3c:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00122a78  reset  size=40

/* oculus::internal::CameraMuxMode::reset() */

void __thiscall oculus::internal::CameraMuxMode::reset(CameraMuxMode *this)

{
  std::
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::clear((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *)(this + 0x20));
  std::
  __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
  ::clear((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *)(this + 0x48));
  return;
}


// ==== 00122aa0  vector  size=76

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> >::vector(unsigned
   long) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          ulong param_1)

{
  undefined4 *puVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    puVar1 = *(undefined4 **)(this + 8);
    do {
      *puVar1 = 0;
      param_1 = param_1 - 1;
      puVar1 = (undefined4 *)(*(long *)(this + 8) + 4);
      *(undefined4 **)(this + 8) = puVar1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 00122aec  getHumanReadableString  size=1656

/* oculus::internal::CameraMuxMode::getHumanReadableString() const */

void __thiscall oculus::internal::CameraMuxMode::getHumanReadableString(CameraMuxMode *this)

{
  undefined *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long lVar4;
  CameraMuxMode *pCVar5;
  undefined *puVar6;
  ostream *poVar7;
  long *plVar8;
  pair *ppVar9;
  size_t sVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 local_198 [2];
  undefined *local_190;
  undefined8 uStack_188;
  undefined *local_180;
  undefined *local_178 [8];
  ulong local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_70;
  
  puVar6 = PTR_vtable_001330b0;
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  local_190 = PTR_construction_vtable_001330b8 + 0x18;
  puVar1 = PTR_vtable_001330b0 + 0x40;
  local_110[0] = PTR_construction_vtable_001330b8 + 0x40;
  uStack_188 = 0;
  local_180 = puVar1;
  std::ios_base::init((ios *)local_110);
  local_190 = puVar6 + 0x18;
  local_110[0] = puVar6 + 0x68;
  local_80 = 0xffffffff;
  local_88 = 0;
  local_180 = puVar1;
  std::streambuf::streambuf((streambuf *)local_178);
  local_178[0] = PTR_vtable_001330c0 + 0x10;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = (void *)0x0;
  local_118 = 0x18;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,"Mode Name: ",0xb);
  uVar2 = (ulong)((byte)this[8] >> 1);
  pCVar5 = this + 9;
  if (((byte)this[8] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x10);
    pCVar5 = *(CameraMuxMode **)(this + 0x18);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(char *)pCVar5,uVar2);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,"FrameType Configuration: ",0x19);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  puVar3 = *(undefined4 **)(this + 0x78);
  for (puVar13 = *(undefined4 **)(this + 0x70); puVar13 != puVar3; puVar13 = puVar13 + 1) {
    local_198[0] = *puVar13;
    ppVar9 = OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                       ((array *)&DAT_00132a88,(FrameType *)local_198);
    if (ppVar9 == (pair *)0x0) {
      __android_log_assert(&DAT_0010cd89,0,"Invalid FrameType %d",local_198[0]);
      pcVar14 = (char *)0x0;
    }
    else {
      pcVar14 = *(char **)(ppVar9 + 8);
    }
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7," ",1);
  }
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)(ostream *)&local_180);
  std::ostream::flush();
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,"Consumer To FrameTypes:",0x17);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  for (plVar8 = *(long **)(this + 0x30); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,"  ",2);
    puVar11 = (undefined8 *)
              OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::
              operator[]((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *)
                         &DAT_001329f8,*(undefined4 *)(plVar8 + 2));
    pcVar14 = (char *)*puVar11;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,": [",3);
    puVar3 = (undefined4 *)plVar8[4];
    for (puVar13 = (undefined4 *)plVar8[3]; puVar13 != puVar3; puVar13 = puVar13 + 1) {
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_180," ",1);
      puVar11 = (undefined8 *)
                OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
                          ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)&DAT_00132a88,
                           *puVar13);
      pcVar14 = (char *)*puVar11;
      sVar10 = strlen(pcVar14);
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar14,sVar10);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7," ",1);
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,"]",1)
    ;
    std::ios_base::getloc();
    plVar12 = (long *)std::locale::use_facet((id *)local_198);
    (**(code **)(*plVar12 + 0x38))(plVar12,10);
    std::locale::~locale((locale *)local_198);
    std::ostream::put((char)poVar7);
    std::ostream::flush();
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,"FrameType To Exposure Control Algorithm:",0x28);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  for (plVar8 = *(long **)(this + 0x58); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,"  ",2);
    puVar11 = (undefined8 *)
              OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
                        ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)&DAT_00132a88,
                         *(undefined4 *)(plVar8 + 2));
    pcVar14 = (char *)*puVar11;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,": ",2);
    puVar11 = (undefined8 *)
              OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::operator[]
                        ((LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *)
                         &DAT_00132ba8,*(undefined4 *)((long)plVar8 + 0x14));
    pcVar14 = (char *)*puVar11;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,pcVar14,sVar10);
    std::ios_base::getloc();
    plVar12 = (long *)std::locale::use_facet((id *)local_198);
    (**(code **)(*plVar12 + 0x38))(plVar12,10);
    std::locale::~locale((locale *)local_198);
    std::ostream::put((char)poVar7);
    std::ostream::flush();
  }
  std::stringbuf::str();
  local_190 = PTR_vtable_001330b0 + 0x18;
  local_180 = PTR_vtable_001330b0 + 0x40;
  local_110[0] = PTR_vtable_001330b0 + 0x68;
  local_178[0] = PTR_vtable_001330c0 + 0x10;
  if ((local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  std::streambuf::~streambuf((streambuf *)local_178);
  std::iostream::~iostream((iostream *)&local_190);
  std::ios::~ios((ios *)local_110);
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123164  operator[]  size=116

/* OVR::OS::LookupTable<9ul, oculus::internal::CameraMuxModeConsumer, char
   const*>::operator[](oculus::internal::CameraMuxModeConsumer) const */

pair * __thiscall
OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::operator[]
          (LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *this,
          undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>
                     ((array *)this,(CameraMuxModeConsumer *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result",0,"lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001231d8  operator[]  size=116

/* OVR::OS::LookupTable<18ul, OVR::Sensors::FrameType, char
   const*>::operator[](OVR::Sensors::FrameType) const */

pair * __thiscall
OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
          (LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *this,undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                     ((array *)this,(FrameType *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result",0,"lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012324c  operator[]  size=116

/* OVR::OS::LookupTable<7ul, OSSDK::Sensors::v3::PrimaryPurpose, char
   const*>::operator[](OSSDK::Sensors::v3::PrimaryPurpose) const */

pair * __thiscall
OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::operator[]
          (LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *this,undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>
                     ((array *)this,(PrimaryPurpose *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result",0,"lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001232c0  isEmpty  size=32

/* oculus::internal::CameraMuxMode::isEmpty() const */

bool __thiscall oculus::internal::CameraMuxMode::isEmpty(CameraMuxMode *this)

{
  if (*(long *)(this + 0x38) != 0) {
    return *(long *)(this + 0x60) == 0;
  }
  return true;
}


// ==== 001232e0  getConsumerFrameTypes  size=200

/* oculus::internal::CameraMuxMode::getConsumerFrameTypes(oculus::internal::CameraMuxModeConsumer)
   const */

void __thiscall
oculus::internal::CameraMuxMode::getConsumerFrameTypes(CameraMuxMode *this,undefined4 param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint *puVar5;
  undefined4 local_2c;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  local_2c = param_2;
  if ((*(long *)(this + 0x38) == 0) || (*(long *)(this + 0x60) == 0)) {
    puVar5 = (uint *)OVR::OS::
                     LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                     ::operator[]((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                                   *)&DAT_0010f068);
    if (0x11 < *puVar5) {
LAB_001233a0:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = 1L << ((ulong)*puVar5 & 0x3f);
  }
  else {
    uVar4 = std::
            __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
            ::find<oculus::internal::CameraMuxModeConsumer>
                      ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                        *)(this + 0x20),(CameraMuxModeConsumer *)&local_2c);
    if (uVar4 != 0) {
      puVar5 = *(uint **)(uVar4 + 0x18);
      plVar1 = (long *)(uVar4 + 0x20);
      if (puVar5 == (uint *)*plVar1) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        do {
          uVar2 = *puVar5;
          if (0x11 < uVar2) goto LAB_001233a0;
          puVar5 = puVar5 + 1;
          uVar4 = 1L << ((ulong)uVar2 & 0x3f) | uVar4;
        } while ((uint *)*plVar1 != puVar5);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


// ==== 001233a8  operator[]  size=116

/* OVR::OS::LookupTable<9ul, oculus::internal::CameraMuxModeConsumer,
   OVR::Sensors::FrameType>::operator[](oculus::internal::CameraMuxModeConsumer) const */

pair * __thiscall
OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>::
operator[](LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType> *this,
          undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::
           binary_search<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                     ((array *)this,(CameraMuxModeConsumer *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result",0,"lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012341c  getConsumerExposurePrimaryPurpose  size=124

/* oculus::internal::CameraMuxMode::getConsumerExposurePrimaryPurpose(OVR::Sensors::FrameType
   const&) const */

undefined4 __thiscall
oculus::internal::CameraMuxMode::getConsumerExposurePrimaryPurpose
          (CameraMuxMode *this,FrameType *param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  if (((*(long *)(this + 0x38) == 0) || (*(long *)(this + 0x60) == 0)) ||
     (lVar2 = std::
              __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
              ::find<OVR::Sensors::FrameType>
                        ((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                          *)(this + 0x48),param_1), lVar2 == 0)) {
    lVar2 = 0;
    do {
      if (*(int *)param_1 == *(int *)((long)&DAT_0010f0b4 + lVar2)) {
        return *(undefined4 *)(&UNK_0010f0b0 + lVar2);
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x28);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(lVar2 + 0x14);
  }
  return uVar1;
}


// ==== 00123498  ~CameraMuxMode  size=100

/* oculus::internal::CameraMuxMode::~CameraMuxMode() */

void __thiscall oculus::internal::CameraMuxMode::~CameraMuxMode(CameraMuxMode *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x70);
  *(undefined **)this = PTR_vtable_001330d8 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar1;
    operator_delete(pvVar1);
  }
  std::
  __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                   *)(this + 0x48));
  std::
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                   *)(this + 0x20));
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 001234fc  ~CameraMuxMode  size=36

/* oculus::internal::CameraMuxMode::~CameraMuxMode() */

void __thiscall oculus::internal::CameraMuxMode::~CameraMuxMode(CameraMuxMode *this)

{
  ~CameraMuxMode(this);
  operator_delete(this);
  return;
}


// ==== 00123520  binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>  size=116

/* std::pair<oculus::internal::CameraMuxModeConsumer, char const*> const*
   OVR::OS::detail::binary_search<9ul, oculus::internal::CameraMuxModeConsumer, char
   const*>(std::array<std::pair<oculus::internal::CameraMuxModeConsumer, char const*>, 9ul> const&,
   oculus::internal::CameraMuxModeConsumer const&) */

pair * OVR::OS::detail::binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>
                 (array *param_1,CameraMuxModeConsumer *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  iVar4 = *(int *)param_2;
  if (*(int *)param_1 <= iVar4) {
    iVar5 = *(int *)(param_1 + 0x80);
    if (iVar4 <= iVar5) {
      if (iVar5 == iVar4) {
        return (pair *)(param_1 + 0x80);
      }
      lVar6 = 0;
      uVar8 = 8;
      lVar7 = 8;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(int *)(param_1 + lVar1 * 0x10) <= iVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 0x10;
      if (*(int *)paVar2 != iVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 00123594  binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>  size=116

/* std::pair<OSSDK::Sensors::v3::PrimaryPurpose, char const*> const*
   OVR::OS::detail::binary_search<7ul, OSSDK::Sensors::v3::PrimaryPurpose, char
   const*>(std::array<std::pair<OSSDK::Sensors::v3::PrimaryPurpose, char const*>, 7ul> const&,
   OSSDK::Sensors::v3::PrimaryPurpose const&) */

pair * OVR::OS::detail::binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>
                 (array *param_1,PrimaryPurpose *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar4 = *(uint *)param_2;
  if (*(uint *)param_1 <= uVar4) {
    uVar5 = *(uint *)(param_1 + 0x60);
    if (uVar4 <= uVar5) {
      if (uVar5 == uVar4) {
        return (pair *)(param_1 + 0x60);
      }
      lVar6 = 0;
      uVar8 = 6;
      lVar7 = 6;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(uint *)(param_1 + lVar1 * 0x10) <= uVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 0x10;
      if (*(uint *)paVar2 != uVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 00123608  binary_search<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>  size=116

/* std::pair<oculus::internal::CameraMuxModeConsumer, OVR::Sensors::FrameType> const*
   OVR::OS::detail::binary_search<9ul, oculus::internal::CameraMuxModeConsumer,
   OVR::Sensors::FrameType>(std::array<std::pair<oculus::internal::CameraMuxModeConsumer,
   OVR::Sensors::FrameType>, 9ul> const&, oculus::internal::CameraMuxModeConsumer const&) */

pair * OVR::OS::detail::
       binary_search<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                 (array *param_1,CameraMuxModeConsumer *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  iVar4 = *(int *)param_2;
  if (*(int *)param_1 <= iVar4) {
    iVar5 = *(int *)(param_1 + 0x40);
    if (iVar4 <= iVar5) {
      if (iVar5 == iVar4) {
        return (pair *)(param_1 + 0x40);
      }
      lVar6 = 0;
      uVar8 = 8;
      lVar7 = 8;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(int *)(param_1 + lVar1 * 8) <= iVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 8;
      if (*(int *)paVar2 != iVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 0012367c  ~__hash_table  size=76

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::~__hash_table(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)*(void **)(this + 0x10);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 001236c8  ~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::~__hash_table(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00123704  __deallocate_node  size=68

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::__deallocate_node(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                    *this,__hash_node_base *param_1)

{
  void *pvVar1;
  __hash_node_base *p_Var2;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      pvVar1 = *(void **)(param_1 + 0x18);
      p_Var2 = *(__hash_node_base **)param_1;
      if (pvVar1 != (void *)0x0) {
        *(void **)(param_1 + 0x20) = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(param_1);
      param_1 = p_Var2;
    } while (p_Var2 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 00123748  __push_back_slow_path<OVR::Sensors::FrameType>  size=284

/* void std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::__push_back_slow_path<OVR::Sensors::FrameType>(OVR::Sensors::FrameType&&) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
__push_back_slow_path<OVR::Sensors::FrameType>
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          FrameType *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  void *local_58;
  vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
    uVar3 = lVar2 >> 1;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_001237d4;
    }
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x3fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 2);
LAB_001237d4:
  local_68 = (undefined4 *)((long)local_70 + lVar4 * 4);
  local_58 = (void *)((long)local_70 + uVar5 * 4);
  local_60 = local_68 + 1;
  *local_68 = *(undefined4 *)param_1;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123864  __swap_out_circular_buffer  size=120

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::__swap_out_circular_buffer(std::__split_buffer<OVR::Sensors::FrameType,
   std::allocator<OVR::Sensors::FrameType>&>&) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
__swap_out_circular_buffer
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          __split_buffer *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(*(long *)(param_1 + 8) - __n);
  *(void **)(param_1 + 8) = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = *(void **)(param_1 + 8);
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 001238dc  __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>  size=580

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer, std::piecewise_construct_t
   const&, std::tuple<oculus::internal::CameraMuxModeConsumer&&>, std::tuple<>
   >(oculus::internal::CameraMuxModeConsumer const&, std::piecewise_construct_t const&,
   std::tuple<oculus::internal::CameraMuxModeConsumer&&>&&, std::tuple<>&&) */

void std::
     __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
     ::
     __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>
               (CameraMuxModeConsumer *param_1,piecewise_construct_t *param_2,tuple *param_3,
               tuple *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  uVar10 = *(ulong *)(param_1 + 8);
  uVar11 = (ulong)*(int *)param_2;
  if (uVar10 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar5,1);
    uVar8 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x25 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar9 * uVar10;
      }
    }
    plVar4 = *(long **)(*(long *)param_1 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_001239b4;
        uVar9 = plVar4[1];
        if (uVar9 != uVar11) {
          if (uVar8 < 2) {
            uVar9 = uVar9 & uVar10 - 1;
          }
          else if (uVar10 <= uVar9) {
            uVar2 = 0;
            if (uVar10 != 0) {
              uVar2 = uVar9 / uVar10;
            }
            uVar9 = uVar9 - uVar2 * uVar10;
          }
          if (uVar9 != unaff_x25) goto LAB_001239b4;
        }
      } while ((int)plVar4[2] != *(int *)param_2);
      uVar5 = 0;
      goto LAB_00123af0;
    }
  }
LAB_001239b4:
  plVar4 = (long *)operator_new(0x30);
  uVar1 = **(undefined4 **)param_4;
  plVar4[4] = 0;
  plVar4[5] = 0;
  plVar4[3] = 0;
  *(undefined4 *)(plVar4 + 2) = uVar1;
  *plVar4 = 0;
  plVar4[1] = uVar11;
  if ((uVar10 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar10 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    rehash((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
            *)param_1,uVar8);
    uVar10 = *(ulong *)(param_1 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x25 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar8 * uVar10;
      }
    }
  }
  plVar7 = *(long **)(*(long *)param_1 + unaff_x25 * 8);
  if (plVar7 == (long *)0x0) {
    *plVar4 = *(long *)(param_1 + 0x10);
    *(long **)(param_1 + 0x10) = plVar4;
    *(CameraMuxModeConsumer **)(*(long *)param_1 + unaff_x25 * 8) = param_1 + 0x10;
    if (*plVar4 != 0) {
      uVar11 = *(ulong *)(*plVar4 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar11 = uVar11 & uVar10 - 1;
      }
      else if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        uVar11 = uVar11 - uVar8 * uVar10;
      }
      *(long **)(*(long *)param_1 + uVar11 * 8) = plVar4;
    }
  }
  else {
    *plVar4 = *plVar7;
    *plVar7 = (long)plVar4;
  }
  uVar5 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
LAB_00123af0:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar4,uVar5);
}


// ==== 00123b20  rehash  size=228

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::rehash(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_00123be4;
    }
    return;
  }
LAB_00123be4:
  __rehash(this,param_1);
  return;
}


// ==== 00123c04  __rehash  size=368

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::__rehash(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 00123d74  __emplace_unique_key_args<OVR::Sensors::FrameType,std::piecewise_construct_t_const&,std::tuple<OVR::Sensors::FrameType&&>,std::tuple<>>  size=508

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::__emplace_unique_key_args<OVR::Sensors::FrameType,
   std::piecewise_construct_t const&, std::tuple<OVR::Sensors::FrameType&&>, std::tuple<>
   >(OVR::Sensors::FrameType const&, std::piecewise_construct_t const&,
   std::tuple<OVR::Sensors::FrameType&&>&&, std::tuple<>&&) */

long * std::
       __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
       ::
       __emplace_unique_key_args<OVR::Sensors::FrameType,std::piecewise_construct_t_const&,std::tuple<OVR::Sensors::FrameType&&>,std::tuple<>>
                 (FrameType *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  FrameType *pFVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x24;
  undefined2 uVar12;
  undefined8 uVar13;
  
  uVar10 = *(ulong *)(param_1 + 8);
  uVar1 = *(uint *)param_2;
  uVar11 = (ulong)uVar1;
  if (uVar10 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar6 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar8 * uVar10;
      }
    }
    plVar9 = *(long **)(*(long *)param_1 + unaff_x24 * 8);
    if (plVar9 != (long *)0x0) {
      while (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0) {
        uVar8 = plVar9[1];
        if (uVar8 != uVar11) {
          if (uVar6 < 2) {
            uVar8 = uVar8 & uVar10 - 1;
          }
          else if (uVar10 <= uVar8) {
            uVar3 = 0;
            if (uVar10 != 0) {
              uVar3 = uVar8 / uVar10;
            }
            uVar8 = uVar8 - uVar3 * uVar10;
          }
          if (uVar8 != unaff_x24) break;
        }
        if (*(uint *)(plVar9 + 2) == uVar1) {
          return plVar9;
        }
      }
    }
  }
  plVar9 = (long *)operator_new(0x18);
  uVar2 = **(undefined4 **)param_4;
  *plVar9 = 0;
  plVar9[1] = uVar11;
  *(undefined4 *)(plVar9 + 2) = uVar2;
  *(undefined4 *)((long)plVar9 + 0x14) = 0;
  if ((uVar10 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar10 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar6 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
    rehash((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
            *)param_1,uVar6);
    uVar10 = *(ulong *)(param_1 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar6 = 0;
        if (uVar10 != 0) {
          uVar6 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar6 * uVar10;
      }
    }
  }
  lVar7 = *(long *)param_1;
  plVar4 = *(long **)(lVar7 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    pFVar5 = param_1 + 0x10;
    *plVar9 = *(long *)pFVar5;
    *(long **)pFVar5 = plVar9;
    *(FrameType **)(lVar7 + unaff_x24 * 8) = pFVar5;
    if (*plVar9 == 0) goto LAB_00123f48;
    uVar11 = *(ulong *)(*plVar9 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar11 = uVar11 & uVar10 - 1;
    }
    else if (uVar10 <= uVar11) {
      uVar6 = 0;
      if (uVar10 != 0) {
        uVar6 = uVar11 / uVar10;
      }
      uVar11 = uVar11 - uVar6 * uVar10;
    }
    plVar4 = (long *)(*(long *)param_1 + uVar11 * 8);
  }
  else {
    *plVar9 = *plVar4;
  }
  *plVar4 = (long)plVar9;
LAB_00123f48:
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  return plVar9;
}


// ==== 00123f70  rehash  size=228

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::rehash(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_00124034;
    }
    return;
  }
LAB_00124034:
  __rehash(this,param_1);
  return;
}


// ==== 00124054  __rehash  size=368

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::__rehash(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 001241c4  __put_character_sequence<char,std::char_traits<char>>  size=304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::__put_character_sequence<char, std::char_traits<char> >(std::ostream&, char
   const*, unsigned long) */

ostream * std::__put_character_sequence<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,ulong param_3)

{
  ostream *poVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  sentry local_70 [16];
  id aiStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::ostream::sentry::sentry(local_70,param_1);
  if (local_70[0] != (sentry)0x0) {
    poVar1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    uVar7 = *(undefined8 *)(poVar1 + 0x28);
    pcVar2 = param_2 + param_3;
    if ((*(uint *)(poVar1 + 8) & 0xb0) != 0x20) {
      pcVar2 = param_2;
    }
    if (*(int *)(poVar1 + 0x90) == -1) {
      std::ios_base::getloc();
      plVar5 = (long *)std::locale::use_facet(aiStack_60);
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      std::locale::~locale((locale *)aiStack_60);
      *(uint *)(poVar1 + 0x90) = uVar4 & 0xff;
    }
    lVar6 = __pad_and_output<char,std::char_traits<char>>
                      (uVar7,param_2,pcVar2,param_2 + param_3,poVar1);
    if (lVar6 == 0) {
      std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
    }
  }
  std::ostream::sentry::~sentry(local_70);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001242f4  __pad_and_output<char,std::char_traits<char>>  size=400

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__pad_and_output<char,
   std::char_traits<char> >(std::ostreambuf_iterator<char, std::char_traits<char> >, char const*,
   char const*, char const*, std::ios_base&, char) */

long * std::__pad_and_output<char,std::char_traits<char>>
                 (long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  ulong __n;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) goto LAB_0012444c;
  lVar4 = param_3 - param_2;
  __n = *(long *)(param_5 + 0x18) - (param_4 - param_2);
  if (__n == 0 || *(long *)(param_5 + 0x18) < param_4 - param_2) {
    __n = 0;
  }
  if ((lVar4 < 1) || (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar4), lVar2 == lVar4)
     ) {
    if (0 < (long)__n) {
      local_78 = 0;
      local_70 = (void *)0x0;
      local_80 = 0;
      if (__n < 0x17) {
        pvVar5 = (void *)((ulong)&local_80 | 1);
        local_80 = (ulong)(byte)((int)__n << 1);
      }
      else {
        uVar3 = __n + 0x10 & 0xfffffffffffffff0;
        pvVar5 = operator_new(uVar3);
        local_80 = uVar3 | 1;
        local_78 = __n;
        local_70 = pvVar5;
      }
      memset(pvVar5,param_6,__n);
      *(undefined1 *)((long)pvVar5 + __n) = 0;
      pvVar5 = local_70;
      if ((local_80 & 1) == 0) {
        pvVar5 = (void *)((long)&local_80 + 1);
      }
      uVar3 = (**(code **)(*param_1 + 0x60))(param_1,pvVar5,__n);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (uVar3 != __n) goto LAB_00124448;
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar4 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0012444c;
    }
  }
LAB_00124448:
  param_1 = (long *)0x0;
LAB_0012444c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124484  str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(void)

{
  long in_x0;
  ulong *in_x8;
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  if ((*(uint *)(in_x0 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(in_x0 + 0x60) >> 3 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      return;
    }
    puVar3 = *(undefined1 **)(in_x0 + 0x10);
    puVar4 = *(undefined1 **)(in_x0 + 0x20);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar5 = (long)puVar4 - (long)puVar3;
    if (0xffffffffffffffef < uVar5) {
LAB_001245b4:
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = (ulong)puVar1;
      *in_x8 = uVar2 | 1;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
    }
  }
  else {
    puVar4 = *(undefined1 **)(in_x0 + 0x30);
    puVar3 = *(undefined1 **)(in_x0 + 0x58);
    if (*(undefined1 **)(in_x0 + 0x58) < puVar4) {
      *(undefined1 **)(in_x0 + 0x58) = puVar4;
      puVar3 = puVar4;
    }
    puVar4 = *(undefined1 **)(in_x0 + 0x28);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar5 = (long)puVar3 - (long)puVar4;
    if (0xffffffffffffffef < uVar5) goto LAB_001245b4;
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = (ulong)puVar1;
      *in_x8 = uVar2 | 1;
    }
    for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
      *puVar1 = *puVar4;
      puVar1 = puVar1 + 1;
    }
  }
  *puVar1 = 0;
  return;
}


// ==== 001245bc  clear  size=84

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::clear(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
        *this)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x18) != 0) {
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
    lVar1 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 00124610  clear  size=100

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::clear(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
        *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if (*(long *)(this + 0x18) != 0) {
    puVar1 = (undefined8 *)*(void **)(this + 0x10);
    while (puVar1 != (undefined8 *)0x0) {
      pvVar4 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = (undefined8 *)pvVar4;
    }
    lVar2 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 00124674  find<oculus::internal::CameraMuxModeConsumer>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>
   std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::find<oculus::internal::CameraMuxModeConsumer>(oculus::internal::CameraMuxModeConsumer const&)
   const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::find<oculus::internal::CameraMuxModeConsumer>
          (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *this,CameraMuxModeConsumer *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
    uVar3 = (ulong)*(int *)param_1;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
    if ((uVar9 & 0xffffffff) < 2) {
      uVar4 = uVar2 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar3 / uVar2;
        }
        uVar4 = uVar3 - uVar4 * uVar2;
      }
    }
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *(int *)param_1) {
              return plVar5;
            }
          }
          else {
            if ((uVar9 & 0xffffffff) < 2) {
              uVar6 = uVar6 & uVar2 - 1;
            }
            else if (uVar2 <= uVar6) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar6 / uVar2;
              }
              uVar6 = uVar6 - uVar1 * uVar2;
            }
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      return plVar5;
    }
  }
  return (long *)0x0;
}


// ==== 00124728  find<OVR::Sensors::FrameType>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, void*>*>
   std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::find<OVR::Sensors::FrameType>(OVR::Sensors::FrameType
   const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::find<OVR::Sensors::FrameType>
          (__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *this,FrameType *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar3 = *(ulong *)(this + 8);
  if (uVar3 != 0) {
    uVar1 = *(uint *)param_1;
    uVar4 = (ulong)uVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8);
    if ((uVar10 & 0xffffffff) < 2) {
      uVar5 = (ulong)((int)uVar3 - 1U & uVar1);
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar6 = *(long **)(*(long *)this + uVar5 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
              return plVar6;
            }
          }
          else {
            if ((uVar10 & 0xffffffff) < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar7 / uVar3;
              }
              uVar7 = uVar7 - uVar2 * uVar3;
            }
            if (uVar7 != uVar5) {
              return (long *)0x0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      return plVar6;
    }
  }
  return (long *)0x0;
}


// ==== 001247dc  __android_log_dev_available  size=104

undefined8 __android_log_dev_available(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  android_log_transport_write *paVar3;
  
  puVar1 = PTR___android_log_transport_write_001330e0;
  paVar3 = *(android_log_transport_write **)PTR___android_log_transport_write_001330e0;
  if (paVar3 == (android_log_transport_write *)PTR___android_log_transport_write_001330e0) {
    uVar2 = 0;
  }
  else {
    do {
      if (paVar3 == *(android_log_transport_write **)paVar3) break;
      __android_log_cache_available(paVar3);
      if (*(int *)(paVar3 + 0x18) != 0) {
        return 2;
      }
      paVar3 = *(android_log_transport_write **)paVar3;
    } while (paVar3 != (android_log_transport_write *)puVar1);
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 00124844  __android_log_cache_available  size=152

/* __android_log_cache_available(android_log_transport_write*) */

void __android_log_cache_available(android_log_transport_write *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = 0;
    do {
      if (((((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) && (uVar2 != 7)) &&
          ((*(long *)(param_1 + 0x40) != 0 &&
           ((uVar2 != 6 || (iVar1 = check_log_uid_permissions(), iVar1 == 0)))))) &&
         ((*(code **)(param_1 + 0x28) == (code *)0x0 ||
          (iVar1 = (**(code **)(param_1 + 0x28))(uVar2), -1 < iVar1)))) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1 << (ulong)(uVar2 & 0x1f);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x1e);
  }
  return;
}


// ==== 001248dc  __android_log_close  size=220

void __android_log_close(void)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  
  __android_log_lock();
  puVar5 = PTR___android_log_persist_write_001330e8;
  PTR___write_to_log_init_00134980 = __write_to_log_init;
  plVar8 = (long *)*(long *)PTR___android_log_persist_write_001330e8;
  puVar4 = (undefined8 *)PTR___android_log_transport_write_001330e0;
  while ((plVar3 = plVar8, PTR___android_log_transport_write_001330e0 = (undefined *)puVar4,
         plVar3 != (long *)puVar5 && (plVar3 != (long *)*plVar3))) {
    plVar8 = (long *)*plVar3;
    if ((code *)plVar3[7] != (code *)0x0) {
      (*(code *)plVar3[7])();
      plVar8 = (long *)*plVar3;
      puVar4 = (undefined8 *)PTR___android_log_transport_write_001330e0;
    }
  }
  puVar7 = (undefined8 *)*puVar4;
  while ((puVar9 = puVar7, puVar9 != puVar4 && (puVar9 != (undefined8 *)*puVar9))) {
    puVar7 = (undefined8 *)*puVar9;
    if ((code *)puVar9[7] != (code *)0x0) {
      (*(code *)puVar9[7])();
      puVar7 = (undefined8 *)*puVar9;
    }
  }
  __android_log_config_write_close();
  do {
    lVar6 = DAT_00134f48;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x134f48,0x10);
    if (bVar2) {
      DAT_00134f48 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  __android_log_unlock();
  if (lVar6 != -1) {
    android_closeEventTagMap(lVar6);
    return;
  }
  return;
}


// ==== 001249b8  __write_to_log_init  size=468

/* __write_to_log_init(log_id, iovec*, unsigned long) */

int __write_to_log_init(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  android_log_transport_write *paVar6;
  int iVar7;
  android_log_transport_write *paVar8;
  
  puVar5 = (undefined4 *)__errno();
  uVar1 = *puVar5;
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_00134980 == __write_to_log_init) {
    __android_log_config_write();
    puVar2 = PTR___android_log_transport_write_001330e0;
    if (*(android_log_transport_write **)PTR___android_log_transport_write_001330e0 ==
        (android_log_transport_write *)PTR___android_log_transport_write_001330e0) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      paVar6 = *(android_log_transport_write **)PTR___android_log_transport_write_001330e0;
      do {
        paVar8 = *(android_log_transport_write **)paVar6;
        if (paVar6 == paVar8) break;
        __android_log_cache_available(paVar6);
        if (*(int *)(paVar6 + 0x18) == 0) {
LAB_00124a64:
          *(undefined8 *)(*(long *)paVar6 + 8) = *(undefined8 *)(paVar6 + 8);
          **(undefined8 **)(paVar6 + 8) = *(undefined8 *)paVar6;
        }
        else {
          if ((*(code **)(paVar6 + 0x30) == (code *)0x0) ||
             (iVar3 = (**(code **)(paVar6 + 0x30))(), iVar3 < 0)) {
            if (*(code **)(paVar6 + 0x38) != (code *)0x0) {
              (**(code **)(paVar6 + 0x38))();
            }
            goto LAB_00124a64;
          }
          iVar7 = iVar7 + 1;
        }
        paVar6 = paVar8;
      } while (paVar8 != (android_log_transport_write *)puVar2);
    }
    puVar2 = PTR___android_log_persist_write_001330e8;
    if (*(android_log_transport_write **)PTR___android_log_persist_write_001330e8 ==
        (android_log_transport_write *)PTR___android_log_persist_write_001330e8) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      paVar6 = *(android_log_transport_write **)PTR___android_log_persist_write_001330e8;
      do {
        paVar8 = *(android_log_transport_write **)paVar6;
        if (paVar6 == paVar8) break;
        __android_log_cache_available(paVar6);
        if (*(int *)(paVar6 + 0x18) == 0) {
LAB_00124ae0:
          *(undefined8 *)(*(long *)paVar6 + 8) = *(undefined8 *)(paVar6 + 8);
          **(undefined8 **)(paVar6 + 8) = *(undefined8 *)paVar6;
        }
        else {
          if ((*(code **)(paVar6 + 0x30) == (code *)0x0) ||
             (iVar4 = (**(code **)(paVar6 + 0x30))(), iVar4 < 0)) {
            if (*(code **)(paVar6 + 0x38) != (code *)0x0) {
              (**(code **)(paVar6 + 0x38))();
            }
            goto LAB_00124ae0;
          }
          iVar3 = iVar3 + 1;
        }
        paVar6 = paVar8;
      } while (paVar8 != (android_log_transport_write *)puVar2);
    }
    iVar4 = -0x13;
    if (iVar3 != 0 || iVar7 != 0) {
      iVar4 = iVar7;
    }
    if (iVar4 < 0) {
      __android_log_unlock();
      if (*(undefined **)puVar2 != puVar2) {
        __write_to_log_daemon(param_1,param_2,param_3);
      }
      goto LAB_00124b44;
    }
    PTR___write_to_log_init_00134980 = __write_to_log_daemon;
  }
  __android_log_unlock();
  iVar4 = (*(code *)PTR___write_to_log_init_00134980)(param_1,param_2,param_3);
LAB_00124b44:
  *puVar5 = uVar1;
  return iVar4;
}


// ==== 00124b8c  ___android_log_write  size=20

void ___android_log_write(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  ___android_log_buf_write(0,param_1,param_2,param_3);
  return;
}


// ==== 00124ba0  ___android_log_buf_write  size=476

void ___android_log_buf_write(int param_1,int param_2,byte *param_3,char *param_4)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  byte *__s;
  int local_9c;
  byte abStack_98 [32];
  int *local_78;
  undefined8 uStack_70;
  byte *local_68;
  long local_60;
  char *pcStack_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __s = &DAT_0010e9e0;
  if (param_3 != (byte *)0x0) {
    __s = param_3;
  }
  local_9c = param_2;
  if (param_1 == 1) goto switchD_00124c10_caseD_42;
  switch(*__s) {
  case 0x41:
    pcVar4 = "T";
    break;
  default:
    goto switchD_00124c10_caseD_42;
  case 0x43:
    pcVar4 = "DMA";
    break;
  case 0x47:
    pcVar4 = "SM";
    break;
  case 0x48:
    pcVar4 = "TC_RIL";
    break;
  case 0x49:
    pcVar4 = "MS";
    goto LAB_00124c94;
  case 0x50:
    pcVar4 = "HONE";
    break;
  case 0x51:
    pcVar4 = "C_RIL";
    sVar3 = 5;
    goto LAB_00124c98;
  case 0x52:
    pcVar4 = "IL";
LAB_00124c94:
    sVar3 = 2;
LAB_00124c98:
    iVar2 = strncmp((char *)(__s + 1),pcVar4,sVar3);
    if (iVar2 != 0) goto switchD_00124c10_caseD_42;
    goto LAB_00124cd0;
  case 0x53:
    iVar2 = strcmp((char *)(__s + 1),"TK");
    if (iVar2 != 0) {
      pcVar4 = "MS";
      break;
    }
    goto LAB_00124cd0;
  }
  iVar2 = strcmp((char *)(__s + 1),pcVar4);
  if (iVar2 == 0) {
LAB_00124cd0:
    snprintf((char *)abStack_98,0x20,(char *)0x20,"use-Rlog/RLOG-%s",__s);
    param_1 = 1;
    __s = abStack_98;
    param_2 = local_9c;
  }
switchD_00124c10_caseD_42:
  if (param_2 == 7) {
    android_set_abort_message(param_4);
  }
  local_78 = &local_9c;
  uStack_70 = 1;
  local_68 = __s;
  sVar3 = strlen((char *)__s);
  local_60 = sVar3 + 1;
  pcStack_58 = param_4;
  sVar3 = strlen(param_4);
  local_50 = sVar3 + 1;
  (*(code *)PTR___write_to_log_init_00134980)(param_1,&local_78,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124d7c  snprintf  size=164

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  long lVar1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  undefined8 in_d0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_1,param_3,0,param_2,in_x3,&local_70,in_x6,in_x7,in_d0);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124e20  ___android_log_vprint  size=124

void ___android_log_vprint(undefined4 param_1,undefined8 param_2,char *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  char acStack_438 [1024];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_458 = param_4[1];
  local_460 = *param_4;
  uStack_448 = param_4[3];
  uStack_450 = param_4[2];
  vsnprintf(acStack_438,0x400,param_3,&local_460);
  ___android_log_buf_write(0,param_1,param_2,acStack_438);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124e9c  __android_log_print  size=188

void __android_log_print(undefined4 param_1,undefined8 param_2,char *param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auStack_4b0 [8];
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined1 *local_460;
  undefined1 *puStack_458;
  undefined1 *puStack_450;
  undefined8 uStack_448;
  char acStack_438 [1024];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puStack_458 = &stack0xfffffffffffffb80;
  puStack_450 = auStack_4b0;
  uStack_448 = 0xffffff80ffffffd8;
  local_4a8 = param_4;
  uStack_4a0 = param_5;
  local_498 = param_6;
  uStack_490 = param_7;
  local_488 = param_8;
  local_460 = (undefined1 *)register0x00000008;
  vsnprintf(acStack_438,0x400,param_3,&local_460);
  ___android_log_buf_write(0,param_1,param_2,acStack_438);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124f58  __android_log_buf_print  size=204

void __android_log_buf_print
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,char *param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined1 *local_470;
  undefined1 *puStack_468;
  undefined8 *puStack_460;
  undefined8 uStack_458;
  char acStack_448 [1024];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puStack_468 = &stack0xfffffffffffffb70;
  puStack_460 = &local_4b0;
  uStack_458 = 0xffffff80ffffffe0;
  local_4b0 = param_5;
  uStack_4a8 = param_6;
  local_4a0 = param_7;
  uStack_498 = param_8;
  local_470 = (undefined1 *)register0x00000008;
  vsnprintf(acStack_448,0x400,param_4,&local_470);
  ___android_log_buf_write(param_1,param_2,param_3,acStack_448);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125024  __android_log_assert  size=104

void __android_log_assert(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert(0,param_1,param_2,param_3,&stack0xffffffffffffffd0);
}


// ==== 0012508c  __android_log_buf_vassert  size=264

/* __android_log_buf_vassert(int, char const*, char const*, char const*, std::__va_list) */

void __android_log_buf_vassert
               (undefined4 param_1,long param_2,undefined8 param_3,char *param_4,undefined8 *param_5
               )

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  char local_450 [8];
  char acStack_448 [5];
  char acStack_443 [3];
  char acStack_440 [5];
  char acStack_43b [1003];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (param_4 == (char *)0x0) {
    if (param_2 == 0) {
      acStack_448 = (char  [5])s_Unspecified_assertion_failed_0010cd49._8_5_;
      local_450 = (char  [8])s_Unspecified_assertion_failed_0010cd49._0_8_;
      acStack_43b._0_8_ = s_Unspecified_assertion_failed_0010cd49._21_8_;
      acStack_443 = (char  [3])s_Unspecified_assertion_failed_0010cd49._13_3_;
      acStack_440 = (char  [5])s_Unspecified_assertion_failed_0010cd49._16_5_;
    }
    else {
      snprintf(local_450,0x400,(char *)0x400,"Assertion failed: %s",param_2);
    }
  }
  else {
    uStack_48 = param_5[1];
    local_50 = *param_5;
    uStack_38 = param_5[3];
    uStack_40 = param_5[2];
    vsnprintf(local_450,0x400,param_4,&local_50);
  }
  do {
    uVar1 = __strlen_chk(local_450,0x400);
    lVar2 = __write_chk(2,local_450,uVar1,0x400);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  do {
    lVar2 = __write_chk(2,&DAT_0010e20e,1,2);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  ___android_log_buf_write(param_1,7,param_3,local_450);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00125194  __android_log_buf_assert  size=80

void __android_log_buf_assert(void)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert();
}


// ==== 001251e4  ___android_log_bwrite  size=108

void ___android_log_bwrite(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = &local_4c;
  uStack_40 = 4;
  local_4c = param_1;
  local_38 = param_2;
  uStack_30 = param_3;
  (*(code *)PTR___write_to_log_init_00134980)(2,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125250  ___android_log_stats_bwrite  size=108

void ___android_log_stats_bwrite(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = &local_4c;
  uStack_40 = 4;
  local_4c = param_1;
  local_38 = param_2;
  uStack_30 = param_3;
  (*(code *)PTR___write_to_log_init_00134980)(5,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001252bc  ___android_log_security_bwrite  size=108

void ___android_log_security_bwrite(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = &local_4c;
  uStack_40 = 4;
  local_4c = param_1;
  local_38 = param_2;
  uStack_30 = param_3;
  (*(code *)PTR___write_to_log_init_00134980)(6,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125328  ___android_log_btwrite  size=124

void ___android_log_btwrite
               (undefined4 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 *local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  local_48 = local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_58 = &local_5c;
  uStack_50 = 4;
  uStack_40 = 1;
  local_60[0] = param_2;
  local_5c = param_1;
  local_38 = param_3;
  uStack_30 = param_4;
  (*(code *)PTR___write_to_log_init_00134980)(2,&local_58,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001253a4  ___android_log_bswrite  size=156

void ___android_log_bswrite(undefined4 param_1,char *param_2)

{
  long lVar1;
  size_t sVar2;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  undefined8 uStack_40;
  char *local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70[0] = 2;
  local_6c = param_1;
  sVar2 = strlen(param_2);
  local_68 = &local_6c;
  local_58 = local_70;
  uStack_60 = 4;
  local_48 = &local_74;
  uStack_50 = 1;
  uStack_40 = 4;
  local_74 = (undefined4)sVar2;
  uStack_30 = sVar2 & 0xffffffff;
  local_38 = param_2;
  (*(code *)PTR___write_to_log_init_00134980)(2,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125440  ___android_log_security_bswrite  size=156

void ___android_log_security_bswrite(undefined4 param_1,char *param_2)

{
  long lVar1;
  size_t sVar2;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  undefined8 uStack_40;
  char *local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70[0] = 2;
  local_6c = param_1;
  sVar2 = strlen(param_2);
  local_68 = &local_6c;
  local_58 = local_70;
  uStack_60 = 4;
  local_48 = &local_74;
  uStack_50 = 1;
  uStack_40 = 4;
  local_74 = (undefined4)sVar2;
  uStack_30 = sVar2 & 0xffffffff;
  local_38 = param_2;
  (*(code *)PTR___write_to_log_init_00134980)(6,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001254dc  android_set_log_transport  size=200

uint android_set_log_transport(uint param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  if ((int)param_1 < 0) {
    return 0xffffffea;
  }
  __android_log_lock();
  puVar1 = PTR___android_log_transport_001330f0;
  if ((param_1 >> 2 & 1) == 0) {
    uVar2 = *(uint *)PTR___android_log_transport_001330f0 & 0x11;
    *(uint *)PTR___android_log_transport_001330f0 = uVar2;
    if (uVar2 == (param_1 & 0x11)) {
      if (((code *)PTR___write_to_log_init_00134980 == __write_to_log_init) ||
         ((code *)PTR___write_to_log_init_00134980 == __write_to_log_daemon)) goto LAB_0012558c;
    }
    else {
      *(uint *)puVar1 = param_1 & 0x11;
      __android_log_config_write_close();
      __android_log_config_read_close();
      uVar2 = *(uint *)puVar1;
    }
    PTR___write_to_log_init_00134980 = __write_to_log_init;
  }
  else {
    PTR___write_to_log_init_00134980 = __write_to_log_null;
    uVar2 = 4;
  }
LAB_0012558c:
  __android_log_unlock();
  return uVar2;
}


// ==== 001255a4  __write_to_log_null  size=64

/* __write_to_log_null(log_id, iovec*, unsigned long) */

long __write_to_log_null(uint param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (((param_1 - 0x10 < 0xe) || (param_1 < 8)) && (param_3 != 0)) {
    lVar1 = 0;
    plVar2 = (long *)(param_2 + 8);
    do {
      param_3 = param_3 + -1;
      lVar1 = *plVar2 + lVar1;
      plVar2 = plVar2 + 2;
    } while (param_3 != 0);
    if (lVar1 != 0) {
      return lVar1;
    }
  }
  return 0xffffffea;
}


// ==== 001255e4  __write_to_log_daemon  size=748

/* __write_to_log_daemon(log_id, iovec*, unsigned long) */

int __write_to_log_daemon(uint param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  clockid_t __clock_id;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  size_t sVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  char cVar17;
  ulong __maxlen;
  char *__string;
  undefined8 *puVar18;
  undefined8 local_80;
  timespec tStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_3 != 0) {
    lVar14 = 0;
    lVar15 = 8;
    lVar16 = param_3;
    do {
      plVar1 = (long *)((long)param_2 + lVar15);
      lVar16 = lVar16 + -1;
      lVar15 = lVar15 + 0x10;
      lVar14 = *plVar1 + lVar14;
    } while (lVar16 != 0);
    if (lVar14 != 0) {
      puVar11 = (undefined4 *)__errno();
      uVar2 = *puVar11;
      __clock_id = android_log_clockid();
      iVar9 = clock_gettime(__clock_id,&tStack_78);
      if ((param_1 == 2) || (param_1 == 5)) {
        if (3 < (ulong)param_2[1]) {
          local_80 = 0;
          lVar15 = DAT_00134f48;
          if (DAT_00134f48 == 0) {
            iVar9 = __android_log_trylock(iVar9);
            if (DAT_00134f48 != 0) {
              lVar15 = DAT_00134f48;
              if (iVar9 == 0) goto LAB_001258c4;
              goto LAB_001256b4;
            }
            lVar15 = android_openEventTagMap(0);
            lVar14 = lVar15;
            if (iVar9 == 0) {
              DAT_00134f48 = lVar15;
              if (lVar15 == 0) {
                DAT_00134f48 = -1;
              }
LAB_001258c4:
              lVar15 = DAT_00134f48;
              __android_log_unlock();
              goto LAB_001256b4;
            }
          }
          else {
LAB_001256b4:
            lVar14 = 0;
          }
          if (lVar15 + 1U < 2) {
            uVar13 = 0;
          }
          else {
            uVar13 = android_lookupEventTag_len(lVar15,&local_80,*(undefined4 *)*param_2);
          }
          iVar9 = __android_log_is_loggable_len(4,uVar13,local_80,2);
          plVar1 = (long *)PTR___android_log_transport_write_001330e0;
          if (lVar14 != 0) {
            android_closeEventTagMap(lVar14);
            plVar1 = (long *)PTR___android_log_transport_write_001330e0;
          }
          goto joined_r0x0012576c;
        }
        iVar9 = -0x16;
      }
      else {
        if (param_1 == 6) {
          if ((ulong)param_2[1] < 4) {
            *puVar11 = uVar2;
            goto LAB_00125684;
          }
          iVar9 = check_log_uid_permissions();
          if (iVar9 < 0) goto LAB_0012586c;
          iVar9 = __android_log_security();
          plVar1 = (long *)PTR___android_log_transport_write_001330e0;
        }
        else {
          __string = (char *)*param_2;
          cVar17 = '\x02';
          __maxlen = 0;
          if ((__string == (char *)0x0) || (param_2[1] == 0)) {
LAB_001256fc:
            if (__string != (char *)0x0) goto LAB_0012577c;
            __string = (char *)0x0;
          }
          else {
            cVar17 = *__string;
            __maxlen = param_2[1] - 1;
            if (__maxlen == 0) {
              __string = (char *)param_2[2];
              __maxlen = 0;
              if (__string != (char *)0x0) {
                __maxlen = param_2[3];
              }
              goto LAB_001256fc;
            }
            __string = __string + 1;
LAB_0012577c:
            sVar12 = strnlen(__string,__maxlen);
            if (__maxlen <= sVar12) {
              __string = (char *)0x0;
            }
          }
          iVar9 = __android_log_is_loggable_len(cVar17,__string,__maxlen - 1,2);
          plVar1 = (long *)PTR___android_log_transport_write_001330e0;
        }
joined_r0x0012576c:
        PTR___android_log_transport_write_001330e0 = (undefined *)plVar1;
        if (iVar9 == 0) {
          iVar9 = -1;
        }
        else {
          uVar3 = 1 << (ulong)(param_1 & 0x1f);
          plVar8 = (long *)*plVar1;
          iVar10 = 0;
          puVar6 = (undefined8 *)PTR___android_log_persist_write_001330e8;
          while ((iVar9 = iVar10, plVar5 = plVar8,
                 PTR___android_log_persist_write_001330e8 = (undefined *)puVar6, plVar5 != plVar1 &&
                 (plVar5 != (long *)*plVar5))) {
            plVar8 = (long *)*plVar5;
            iVar10 = iVar9;
            if ((*(uint *)(plVar5 + 3) & uVar3) != 0) {
              iVar10 = (*(code *)plVar5[8])(param_1,&tStack_78,param_2,param_3);
              plVar8 = (long *)*plVar5;
              puVar6 = (undefined8 *)PTR___android_log_persist_write_001330e8;
              if (iVar9 < 0) {
                iVar10 = iVar9;
              }
            }
          }
          puVar7 = (undefined8 *)*puVar6;
          while ((puVar18 = puVar7, puVar18 != puVar6 && (puVar18 != (undefined8 *)*puVar18))) {
            puVar7 = (undefined8 *)*puVar18;
            if ((*(uint *)(puVar18 + 3) & uVar3) != 0) {
              (*(code *)puVar18[8])(param_1,&tStack_78,param_2,param_3);
              puVar7 = (undefined8 *)*puVar18;
            }
          }
        }
      }
LAB_0012586c:
      *puVar11 = uVar2;
      goto LAB_00125870;
    }
  }
LAB_00125684:
  iVar9 = -0x16;
LAB_00125870:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar9;
}


// ==== 001258d0  android_get_log_transport  size=124

uint android_get_log_transport(void)

{
  uint uVar1;
  
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_00134980 == __write_to_log_null) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffea;
    if ((code *)PTR___write_to_log_init_00134980 == __write_to_log_daemon ||
        (code *)PTR___write_to_log_init_00134980 == __write_to_log_init) {
      uVar1 = *(uint *)PTR___android_log_transport_001330f0 & 0x11;
    }
    *(uint *)PTR___android_log_transport_001330f0 =
         *(uint *)PTR___android_log_transport_001330f0 & 0x11;
  }
  __android_log_unlock();
  return uVar1;
}


// ==== 0012594c  check_log_uid_permissions  size=268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* check_log_uid_permissions() */

undefined4 check_log_uid_permissions(void)

{
  long lVar1;
  __uid_t _Var2;
  __gid_t _Var3;
  int iVar4;
  __gid_t *__list;
  long lVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  _Var2 = getuid();
  if (((_Var2 != 0) && (_Var2 != 1000)) && (_Var2 != 0x3ef)) {
    _Var2 = geteuid();
    uVar6 = 0;
    if (((_Var2 != 0) && (uVar6 = 0, _Var2 != 1000)) && (_Var2 != 0x3ef)) {
      uVar6 = 0;
      _Var3 = getgid();
      if (((_Var3 != 0) && (_Var3 != 1000)) && (_Var3 != 0x3ef)) {
        uVar6 = 0;
        _Var3 = getegid();
        if (((_Var3 != 0) && (_Var3 != 1000)) && (_Var3 != 0x3ef)) {
          iVar4 = getgroups(0,(__gid_t *)0x0);
          if (iVar4 < 1) {
LAB_00125a50:
            uVar6 = 0xffffffff;
          }
          else {
            __list = (__gid_t *)calloc((long)iVar4,4);
            if (__list == (__gid_t *)0x0) {
              uVar6 = 0xfffffff4;
            }
            else {
              iVar4 = getgroups(iVar4,__list);
              lVar5 = (long)iVar4;
              do {
                if (lVar5 < 1) {
                  free(__list);
                  goto LAB_00125a50;
                }
                lVar1 = lVar5 + -1;
                lVar5 = lVar5 + -1;
              } while (__list[lVar1] != 0x3ef);
              free(__list);
              uVar6 = 0;
            }
          }
        }
      }
    }
  }
  return uVar6;
}


// ==== 00125a58  __android_log_config_read  size=80

void __android_log_config_read(void)

{
  if ((*(uint *)PTR___android_log_transport_001330f0 != 0) &&
     ((*(uint *)PTR___android_log_transport_001330f0 & 1) == 0)) {
    return;
  }
  __android_log_add_transport
            ((listnode *)PTR___android_log_transport_read_001330f8,
             (android_log_transport_read *)PTR_logdLoggerRead_00133100);
  __android_log_add_transport
            ((listnode *)PTR___android_log_persist_read_00133108,
             (android_log_transport_read *)PTR_pmsgLoggerRead_00133110);
  return;
}


// ==== 00125aa8  __android_log_add_transport  size=204

/* __android_log_add_transport(listnode*, android_log_transport_read*) */

void __android_log_add_transport(listnode *param_1,android_log_transport_read *param_2)

{
  int iVar1;
  uint uVar2;
  listnode *plVar3;
  
  uVar2 = 0;
  do {
    if ((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) {
      plVar3 = *(listnode **)param_1;
      if (plVar3 == param_1) {
        if ((*(code **)(param_2 + 0x18) == (code *)0x0) ||
           (iVar1 = (**(code **)(param_2 + 0x18))(uVar2), -1 < iVar1)) {
LAB_00125b4c:
          *(listnode **)param_2 = param_1;
          *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
          **(undefined8 **)(param_1 + 8) = param_2;
          *(android_log_transport_read **)(param_1 + 8) = param_2;
          return;
        }
      }
      else {
        do {
          if (plVar3 == *(listnode **)plVar3) break;
          if (*(code **)(plVar3 + 0x18) == (code *)0x0) {
            return;
          }
          iVar1 = (**(code **)(plVar3 + 0x18))(uVar2);
          if ((iVar1 < 0) &&
             ((*(code **)(param_2 + 0x18) == (code *)0x0 ||
              (iVar1 = (**(code **)(param_2 + 0x18))(uVar2), -1 < iVar1)))) goto LAB_00125b4c;
          plVar3 = *(listnode **)plVar3;
        } while (plVar3 != param_1);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x1e) {
      return;
    }
  } while( true );
}


// ==== 00125b74  __android_log_config_read_close  size=124

void __android_log_config_read_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_read_001330f8;
  puVar1 = *(undefined8 **)PTR___android_log_transport_read_001330f8;
  puVar2 = (undefined8 *)PTR___android_log_persist_read_00133108;
  while ((PTR___android_log_persist_read_00133108 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_read_00133108;
  }
  puVar1 = (undefined8 *)*puVar2;
  while ((puVar1 != puVar2 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
  }
  return;
}


// ==== 00125bf0  __android_log_config_write  size=200

void __android_log_config_write(void)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  android_log_transport_write *paVar4;
  android_log_transport_write *paVar5;
  
  puVar2 = PTR___android_log_transport_001330f0;
  uVar1 = *(uint *)PTR___android_log_transport_001330f0;
  if ((uVar1 == 0) || ((uVar1 & 1) != 0)) {
    __android_log_add_transport
              ((listnode *)PTR___android_log_transport_write_001330e0,
               (android_log_transport_write *)PTR_logdLoggerWrite_00133118);
    __android_log_add_transport
              ((listnode *)PTR___android_log_persist_write_001330e8,
               (android_log_transport_write *)PTR_pmsgLoggerWrite_00133120);
    uVar1 = *(uint *)puVar2;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    paVar5 = *(android_log_transport_write **)PTR___android_log_transport_write_001330e0;
    paVar4 = (android_log_transport_write *)PTR___android_log_transport_write_001330e0;
    if (paVar5 == (android_log_transport_write *)PTR___android_log_transport_write_001330e0) {
LAB_00125ca4:
      __android_log_add_transport
                ((listnode *)paVar4,(android_log_transport_write *)PTR_stderrLoggerWrite_00133128);
      return;
    }
    do {
      paVar4 = (android_log_transport_write *)PTR___android_log_persist_write_001330e8;
      if ((paVar5 == (android_log_transport_write *)PTR___android_log_transport_write_001330e0) ||
         (paVar5 == *(android_log_transport_write **)paVar5)) goto LAB_00125ca4;
      bVar3 = paVar5 != (android_log_transport_write *)PTR_stderrLoggerWrite_00133128;
      paVar5 = *(android_log_transport_write **)paVar5;
    } while (bVar3);
  }
  return;
}


// ==== 00125cb8  __android_log_add_transport  size=204

/* __android_log_add_transport(listnode*, android_log_transport_write*) */

void __android_log_add_transport(listnode *param_1,android_log_transport_write *param_2)

{
  int iVar1;
  uint uVar2;
  listnode *plVar3;
  
  uVar2 = 0;
  do {
    if ((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) {
      plVar3 = *(listnode **)param_1;
      if (plVar3 == param_1) {
        if ((*(code **)(param_2 + 0x28) == (code *)0x0) ||
           (iVar1 = (**(code **)(param_2 + 0x28))(uVar2), -1 < iVar1)) {
LAB_00125d5c:
          *(listnode **)param_2 = param_1;
          *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
          **(undefined8 **)(param_1 + 8) = param_2;
          *(android_log_transport_write **)(param_1 + 8) = param_2;
          return;
        }
      }
      else {
        do {
          if (plVar3 == *(listnode **)plVar3) break;
          if (*(code **)(plVar3 + 0x28) == (code *)0x0) {
            return;
          }
          iVar1 = (**(code **)(plVar3 + 0x28))(uVar2);
          if ((iVar1 < 0) &&
             ((*(code **)(param_2 + 0x28) == (code *)0x0 ||
              (iVar1 = (**(code **)(param_2 + 0x28))(uVar2), -1 < iVar1)))) goto LAB_00125d5c;
          plVar3 = *(listnode **)plVar3;
        } while (plVar3 != param_1);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x1e) {
      return;
    }
  } while( true );
}


// ==== 00125d84  __android_log_config_write_close  size=132

void __android_log_config_write_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_write_001330e0;
  puVar1 = *(undefined8 **)PTR___android_log_transport_write_001330e0;
  puVar2 = (undefined8 *)PTR___android_log_persist_write_001330e8;
  while ((PTR___android_log_persist_write_001330e8 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_write_001330e8;
  }
  puVar1 = (undefined8 *)*puVar2;
  while ((puVar1 != puVar2 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
  }
  return;
}


// ==== 00125e08  __android_log_lock  size=12

int __android_log_lock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00134f54);
  return iVar1;
}


// ==== 00125e14  __android_log_trylock  size=12

int __android_log_trylock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134f54);
  return iVar1;
}


// ==== 00125e20  __android_log_unlock  size=12

int __android_log_unlock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134f54);
  return iVar1;
}


// ==== 00125e2c  stderrAvailable  size=28

/* stderrAvailable(log_id) */

undefined4 stderrAvailable(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffea;
  if ((param_1 < 8 || param_1 - 0x10 < 0xe) && param_1 != 7) {
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 00125e48  stderrOpen  size=380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* stderrOpen() */

void stderrOpen(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  FILE *__stream;
  long *__ptr;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *local_60;
  long local_58;
  
  puVar2 = PTR_stderr_00133080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(FILE **)PTR_stderr_00133080 == (FILE *)0x0) ||
     (iVar4 = fileno(*(FILE **)PTR_stderr_00133080), puVar3 = PTR_stderrLoggerWrite_00133128,
     iVar4 < 0)) {
    iVar4 = -9;
    goto LAB_00125ea8;
  }
  if (*(long *)(PTR_stderrLoggerWrite_00133128 + 0x20) == 0) {
    __ptr = (long *)calloc(1,0x10);
    if (__ptr != (long *)0x0) {
      lVar6 = android_log_format_new();
      *__ptr = lVar6;
      if (lVar6 != 0) {
        pcVar7 = getenv("ANDROID_PRINTF_LOG");
        if (pcVar7 == (char *)0x0) {
LAB_00125f6c:
          uVar5 = android_log_formatFromString("threadtime");
          android_log_setPrintFormat(*__ptr,uVar5);
        }
        else {
          pcVar7 = strdup(pcVar7);
          local_60 = (char *)0x0;
          pcVar8 = strtok_r(pcVar7,",:; \t\n\r\f",&local_60);
          bVar9 = false;
          while (pcVar8 != (char *)0x0) {
            iVar4 = android_log_formatFromString();
            if ((iVar4 != 0) && (iVar4 = android_log_setPrintFormat(*__ptr,iVar4), 0 < iVar4)) {
              bVar9 = true;
            }
            pcVar8 = strtok_r((char *)0x0,",:; \t\n\r\f",&local_60);
          }
          free(pcVar7);
          if (!bVar9) goto LAB_00125f6c;
        }
        pcVar7 = getenv("ANDROID_LOG_TAGS");
        if (pcVar7 != (char *)0x0) {
          android_log_addFilterString(*__ptr,pcVar7);
        }
        __stream = *(FILE **)puVar2;
        *(long **)(puVar3 + 0x20) = __ptr;
        goto LAB_00125e9c;
      }
      free(__ptr);
    }
    iVar4 = -0xc;
  }
  else {
    __stream = *(FILE **)puVar2;
LAB_00125e9c:
    iVar4 = fileno(__stream);
  }
LAB_00125ea8:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 00125fc4  stderrClose  size=76

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* stderrClose() */

void stderrClose(void)

{
  long *plVar1;
  
  plVar1 = *(long **)(PTR_stderrLoggerWrite_00133128 + 0x20);
  if (plVar1 != (long *)0x0) {
    *(undefined8 *)(PTR_stderrLoggerWrite_00133128 + 0x20) = 0;
    if (*plVar1 != 0) {
      android_log_format_free();
      *plVar1 = 0;
    }
    if (plVar1[1] != 0) {
      android_closeEventTagMap();
      plVar1[1] = 0;
    }
  }
  return;
}


// ==== 00126010  stderrWrite  size=480

/* stderrWrite(log_id, timespec*, iovec*, unsigned long) */

void stderrWrite(uint param_1,undefined8 *param_2,long param_3,long param_4)

{
  size_t __n;
  long lVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  size_t *psVar8;
  undefined8 *puVar9;
  undefined1 auStack_18b0 [16];
  undefined4 local_18a0;
  undefined8 local_1890;
  long local_1878;
  undefined1 auStack_1870 [1024];
  uint local_1470;
  __pid_t local_146c;
  undefined4 local_1468;
  undefined8 local_1464;
  uint local_145c;
  __uid_t local_1458;
  undefined1 auStack_1454 [5100];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar9 = *(undefined8 **)(PTR_stderrLoggerWrite_00133128 + 0x20);
  if (puVar9 == (undefined8 *)0x0) {
    uVar3 = 0xfffffff7;
  }
  else {
    uVar3 = 0xffffffea;
    if ((param_3 != 0) && (param_4 != 0)) {
      local_1470 = 0x1c0000;
      local_146c = getpid();
      local_1468 = gettid();
      local_1464 = CONCAT44((int)param_2[1],(int)*param_2);
      local_145c = param_1;
      local_1458 = getuid();
      uVar6 = 0;
      psVar8 = (size_t *)(param_3 + 8);
      do {
        __n = 0xfe4 - (uVar6 & 0xffff);
        if (*psVar8 + (uVar6 & 0xffff) < 0xfe5) {
          __n = *psVar8;
        }
        if (__n != 0) {
          memcpy(auStack_1454 + (uVar6 & 0xffff),(void *)psVar8[-1],__n);
          uVar3 = (local_1470 & 0xffff) + (int)__n;
          uVar6 = (ulong)uVar3;
          local_1470 = CONCAT22(local_1470._2_2_,(short)uVar3);
        }
        param_4 = param_4 + -1;
        psVar8 = psVar8 + 2;
      } while (param_4 != 0);
      if ((param_1 | 4) == 6) {
        lVar5 = puVar9[1];
        if (lVar5 == 0) {
          lVar5 = android_openEventTagMap(0);
          puVar9[1] = lVar5;
        }
        iVar2 = android_log_processBinaryLogBuffer
                          (&local_1470,auStack_18b0,lVar5,auStack_1870,0x400);
      }
      else {
        iVar2 = android_log_processLogBuffer(&local_1470,auStack_18b0);
      }
      if ((iVar2 < 0) && (local_1878 == 0)) {
        uVar3 = 0xffffffea;
      }
      else {
        iVar2 = android_log_shouldPrintLine(*puVar9,local_1890,local_18a0);
        if (iVar2 != 0) {
          uVar7 = *puVar9;
          iVar2 = fileno(*(FILE **)PTR_stderr_00133080);
          iVar2 = android_log_printLogLine(uVar7,iVar2,auStack_18b0);
          if (iVar2 < 0) {
            piVar4 = (int *)__errno();
            uVar3 = 0xffffffea;
            if (*piVar4 != 0) {
              uVar3 = -*piVar4;
            }
            goto LAB_001261b8;
          }
        }
        uVar3 = local_1470 & 0xffff;
      }
    }
  }
LAB_001261b8:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 001261f0  android_log_shouldPrintLine  size=104

bool android_log_shouldPrintLine(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 2);
  do {
    if (puVar2 == (undefined8 *)0x0) {
LAB_0012623c:
      iVar1 = *param_1;
LAB_00126240:
      return iVar1 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(puVar2 + 1);
      if (iVar1 != 1) goto LAB_00126240;
      goto LAB_0012623c;
    }
    puVar2 = (undefined8 *)puVar2[2];
  } while( true );
}


// ==== 00126258  android_log_format_new  size=88

undefined4 * android_log_format_new(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)calloc(1,0x20);
  *(undefined8 *)(puVar2 + 4) = 1;
  *puVar2 = 2;
  *(undefined4 *)((long)puVar2 + 0x17) = 0;
  iVar1 = android_log_clockid();
  *(bool *)((long)puVar2 + 0x1b) = iVar1 == 1;
  DAT_00134f7c = 0;
  return puVar2;
}


// ==== 001262b0  android_log_format_free  size=188

void android_log_format_free(void *param_1)

{
  void *__ptr;
  undefined *__ptr_00;
  void *pvVar1;
  
  __ptr = *(void **)((long)param_1 + 8);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((long)__ptr + 0x10);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  if ((undefined **)PTR_LOOP_00134a10 != &PTR_LOOP_00134a10) {
    do {
      __ptr_00 = PTR_LOOP_00134a10;
      *(undefined8 *)(*(long *)PTR_LOOP_00134a10 + 8) = *(undefined8 *)(PTR_LOOP_00134a10 + 8);
      **(undefined8 **)(__ptr_00 + 8) = *(undefined8 *)__ptr_00;
      if (__ptr_00 == PTR_LOOP_00134a10) {
        __android_log_assert("node == list_head(&convertHead)",0,"corrupted list");
      }
      free(__ptr_00);
    } while ((undefined **)PTR_LOOP_00134a10 != &PTR_LOOP_00134a10);
  }
  return;
}


// ==== 0012636c  android_log_setPrintFormat  size=224

undefined8 android_log_setPrintFormat(long param_1,undefined4 param_2)

{
  switch(param_2) {
  case 9:
    *(undefined1 *)(param_1 + 0x14) = 1;
    return 0;
  case 10:
    *(undefined1 *)(param_1 + 0x15) = 1;
    return 0;
  case 0xb:
    *(undefined1 *)(param_1 + 0x17) = 1;
    return 0;
  case 0xc:
    *(undefined1 *)(param_1 + 0x18) = 1;
    return 0;
  case 0xd:
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) ^ 1;
    return 0;
  case 0xe:
    *(undefined1 *)(param_1 + 0x1a) = 1;
    return 0;
  case 0xf:
    *(undefined1 *)(param_1 + 0x1b) = 1;
    return 0;
  case 0x10:
    *(undefined1 *)(param_1 + 0x1c) = 1;
    return 0;
  case 0x11:
    *(undefined1 *)(param_1 + 0x1d) = 1;
    DAT_00134f7c = 1;
    return 0;
  case 0x12:
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0;
  default:
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return 1;
  }
}


// ==== 0012644c  android_log_formatFromString  size=852

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_00134f80 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_00134f80 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_00134f80 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_00134f80 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_00134f80 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_00134f80 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_00134f80 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_00134f80 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"color");
                  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"colour"), iVar1 == 0)) {
                    DAT_00134f80 = 9;
                  }
                  else {
                    iVar1 = strcmp(param_1,"usec");
                    if (iVar1 == 0) {
                      DAT_00134f80 = 10;
                    }
                    else {
                      iVar1 = strcmp(param_1,"nsec");
                      if (iVar1 == 0) {
                        DAT_00134f80 = 0x12;
                      }
                      else {
                        iVar1 = strcmp(param_1,"printable");
                        if (iVar1 == 0) {
                          DAT_00134f80 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"year");
                          if (iVar1 == 0) {
                            DAT_00134f80 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(param_1,"zone");
                            if (iVar1 == 0) {
                              DAT_00134f80 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(param_1,"epoch");
                              if (iVar1 == 0) {
                                DAT_00134f80 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"monotonic");
                                if (iVar1 == 0) {
                                  DAT_00134f80 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"uid");
                                  if (iVar1 == 0) {
                                    DAT_00134f80 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"descriptive");
                                    if (iVar1 == 0) {
                                      DAT_00134f80 = 0x11;
                                    }
                                    else {
                                      pcVar2 = getenv("TZ");
                                      if (pcVar2 == (char *)0x0) {
                                        pcVar2 = (char *)0x0;
                                      }
                                      else {
                                        pcVar2 = strdup(pcVar2);
                                      }
                                      setenv("TZ",param_1,1);
                                      tzset();
                                      __s1 = *(char **)PTR_tzname_00133130;
                                      if ((__s1 == (char *)0x0) ||
                                         ((((iVar1 = strcmp(__s1,"UTC"), iVar1 == 0 ||
                                            (iVar1 = strcmp(__s1,"GMT"), iVar1 == 0)) &&
                                           (iVar1 = strcasecmp(param_1,"UTC"), iVar1 != 0)) &&
                                          (iVar1 = strcasecmp(param_1,"GMT"), iVar1 != 0)))) {
                                        if (pcVar2 == (char *)0x0) {
                                          unsetenv("TZ");
                                        }
                                        else {
                                          setenv("TZ",pcVar2,1);
                                        }
                                        tzset();
                                        DAT_00134f80 = 0;
                                      }
                                      else {
                                        DAT_00134f80 = 0xd;
                                      }
                                      free(pcVar2);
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
  return DAT_00134f80;
}


// ==== 001267a0  android_log_addFilterRule  size=408

undefined4 android_log_addFilterRule(uint *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char *pcVar6;
  size_t __n;
  uint uVar7;
  
  pcVar4 = strrchr(param_2,0x3a);
  if (pcVar4 == (char *)0x0) {
    __n = strlen(param_2);
  }
  else {
    __n = (long)pcVar4 - (long)param_2;
  }
  if (__n == 0) {
    return 0xffffffff;
  }
  if (param_2[__n] == ':') {
    uVar1 = tolower((uint)(byte)param_2[__n + 1]);
    uVar1 = uVar1 & 0xff;
    uVar7 = uVar1 - 0x30;
    if (uVar7 < 10) {
      if (uVar1 < 0x38) {
        if (uVar7 == 0) {
          return 0xffffffff;
        }
      }
      else {
LAB_00126814:
        uVar7 = 2;
      }
    }
    else {
      uVar3 = 0xffffffff;
      if (uVar1 < 0x73) {
        switch(uVar1) {
        case 100:
          uVar7 = 3;
          break;
        case 0x65:
          uVar7 = 6;
          break;
        case 0x66:
          uVar7 = 7;
          break;
        case 0x67:
        case 0x68:
          goto switchD_00126848_caseD_67;
        case 0x69:
          uVar7 = 4;
          break;
        default:
          if (uVar1 != 0x2a) {
            return 0xffffffff;
          }
          goto LAB_00126888;
        }
      }
      else if (uVar1 == 0x73) {
        uVar7 = 8;
      }
      else {
        if (uVar1 == 0x76) goto LAB_00126814;
        if (uVar1 != 0x77) {
          return 0xffffffff;
        }
        uVar7 = 5;
      }
    }
  }
  else {
LAB_00126888:
    uVar7 = 1;
  }
  iVar2 = strncmp("*",param_2,__n);
  if (iVar2 == 0) {
    uVar1 = 3;
    if (uVar7 != 1) {
      uVar1 = uVar7;
    }
    *param_1 = uVar1;
    uVar3 = 0;
  }
  else {
    uVar1 = 2;
    if (uVar7 != 1) {
      uVar1 = uVar7;
    }
    pcVar4 = strdup(param_2);
    pcVar4[__n] = '\0';
    puVar5 = (undefined8 *)calloc(1,0x18);
    pcVar6 = strdup(pcVar4);
    *puVar5 = pcVar6;
    *(uint *)(puVar5 + 1) = uVar1;
    free(pcVar4);
    uVar3 = 0;
    puVar5[2] = *(undefined8 *)(param_1 + 2);
    *(undefined8 **)(param_1 + 2) = puVar5;
  }
switchD_00126848_caseD_67:
  return uVar3;
}


// ==== 00126938  android_log_addFilterString  size=188

undefined4 android_log_addFilterString(undefined8 param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  char *__ptr;
  char *pcVar3;
  undefined4 uVar4;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __ptr = strdup(param_2);
  local_40 = __ptr;
  pcVar3 = strsep(&local_40," \t,");
  do {
    if (pcVar3 == (char *)0x0) {
      uVar4 = 0;
LAB_001269c0:
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*pcVar3 != '\0') && (iVar2 = android_log_addFilterRule(param_1), iVar2 < 0)) {
      uVar4 = 0xffffffff;
      goto LAB_001269c0;
    }
    pcVar3 = strsep(&local_40," \t,");
  } while( true );
}


// ==== 001269f4  android_log_processLogBuffer  size=368

undefined8 android_log_processLogBuffer(ushort *param_1,long *param_2)

{
  uint uVar1;
  ushort uVar2;
  char *__ptr;
  size_t __size;
  ushort *puVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  
  param_2[6] = 0;
  param_2[7] = 0;
  *param_2 = (long)*(int *)(param_1 + 6);
  param_2[1] = (long)*(int *)(param_1 + 8);
  *(undefined4 *)((long)param_2 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 4);
  uVar4 = (ulong)*param_1;
  if (*param_1 < 3) {
    __ptr = "+++ LOG: entry too small\n";
    __size = 0x19;
LAB_00126b50:
    fwrite(__ptr,__size,1,*(FILE **)PTR_stderr_00133080);
    return 0xffffffff;
  }
  uVar2 = param_1[1];
  if ((ulong)uVar2 == 0) {
    puVar3 = param_1 + 10;
    goto LAB_00126a74;
  }
  if (8 < (ushort)(uVar2 - 0x14)) {
    __ptr = "+++ LOG: entry illegal hdr_size\n";
    __size = 0x20;
    goto LAB_00126b50;
  }
  puVar3 = (ushort *)((long)param_1 + (ulong)uVar2);
  if (uVar2 == 0x1c) {
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (ulong)*param_1;
    if (1 < *param_1) goto LAB_00126a74;
  }
  else {
LAB_00126a74:
    iVar5 = -1;
    uVar6 = 1;
    do {
      if (*(byte *)((long)puVar3 + uVar6) == 0) {
        if (iVar5 != -1) goto LAB_00126af4;
        iVar5 = (int)uVar6 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
    if (iVar5 != -1) goto LAB_00126aec;
    uVar6 = 1;
    do {
      if ((*(byte *)((long)puVar3 + uVar6) == 0x3a) ||
         (0x5d < (byte)(*(byte *)((long)puVar3 + uVar6) - 0x21))) {
        *(byte *)((long)puVar3 + (uVar6 & 0xffffffff)) = 0;
        uVar4 = (ulong)*param_1;
        iVar5 = (int)uVar6 + 1;
        goto LAB_00126aec;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  iVar5 = (int)uVar4 + -1;
LAB_00126aec:
  uVar6 = uVar4 - 1;
  *(byte *)((long)puVar3 + uVar6) = 0;
LAB_00126af4:
  uVar1 = 0;
  if (iVar5 <= (int)uVar6) {
    uVar1 = (int)uVar6 - iVar5;
  }
  *(uint *)(param_2 + 2) = (uint)(byte)*puVar3;
  param_2[4] = (long)((long)puVar3 + 1);
  param_2[5] = (long)(iVar5 + -1);
  param_2[6] = (ulong)uVar1;
  param_2[7] = (long)((long)puVar3 + (long)iVar5);
  return 0;
}


// ==== 00126b64  android_log_processBinaryLogBuffer  size=828

void android_log_processBinaryLogBuffer
               (ushort *param_1,long *param_2,long param_3,char *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  char cVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  uint *puVar13;
  ulong local_98;
  char *local_90;
  uint *local_88;
  ulong local_80;
  ulong local_78;
  char *local_70;
  long local_68;
  
  lVar6 = DAT_0010cb18;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar13 = (uint *)(param_1 + 10);
  param_2[6] = 0;
  param_2[7] = 0;
  *param_2 = (long)*(int *)(param_1 + 6);
  iVar2 = *(int *)(param_1 + 8);
  param_2[2] = lVar6;
  param_2[1] = (long)iVar2;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 4);
  uVar1 = param_1[1];
  uVar9 = (ulong)uVar1;
  local_88 = puVar13;
  if (uVar9 == 0) {
LAB_00126c2c:
    local_80 = (ulong)*param_1;
    uVar9 = local_80 - 4;
    if (3 < local_80) {
      puVar8 = local_88 + 1;
      uVar5 = *local_88;
      plVar11 = param_2 + 5;
      *plVar11 = 0;
      plVar12 = param_2 + 4;
      *plVar12 = 0;
      local_88 = puVar8;
      local_80 = uVar9;
      if (param_3 == 0) {
LAB_00126c7c:
        uVar4 = snprintf(param_4,0xffffffffffffffff,(char *)(long)(int)param_5,&DAT_0010ea7c,
                         (ulong)uVar5);
        if (param_5 <= uVar4) {
          uVar4 = param_5 - 1;
        }
        *plVar12 = (long)param_4;
        *plVar11 = (long)(int)uVar4;
        lVar6 = (long)(int)uVar4 + 1;
        param_4 = param_4 + lVar6;
        param_5 = param_5 - (int)lVar6;
      }
      else {
        lVar6 = android_lookupEventTag_len(param_3,plVar11,uVar5);
        *plVar12 = lVar6;
        if (lVar6 == 0) goto LAB_00126c7c;
      }
      local_78 = 0;
      local_70 = (char *)0x0;
      if ((param_3 != 0) && (DAT_00134f7c != '\0')) {
        local_70 = (char *)android_lookupEventFormat_len(param_3,&local_78,uVar5);
      }
      uVar10 = (ulong)(int)(param_5 - 1);
      local_98 = uVar10;
      local_90 = param_4;
      if (local_78 == 0 && uVar9 == 0) {
joined_r0x00126d94:
        if (uVar9 != 0) {
          if ((uVar9 == 1) && ((char)*local_88 == '\n')) {
            local_88 = (uint *)((long)local_88 + 1);
            uVar5 = 0;
            local_80 = 0;
            goto LAB_00126e34;
          }
          fprintf(*(FILE **)PTR_stderr_00133080,"Warning: leftover binary log data (%zu bytes)\n",
                  uVar9);
        }
        uVar5 = 0;
      }
      else {
        uVar5 = android_log_printBinaryEvent
                          ((uchar **)&local_88,&local_80,&local_90,&local_98,&local_70,&local_78);
        if ((uVar5 == 1) && (local_70 != (char *)0x0)) {
          if ((ulong)param_1[1] != 0) {
            puVar13 = (uint *)((long)param_1 + (ulong)param_1[1]);
          }
          local_88 = puVar13 + 1;
          local_98 = uVar10;
          local_90 = param_4;
          uVar5 = android_log_printBinaryEvent
                            ((uchar **)&local_88,&local_80,&local_90,&local_98,(char **)0x0,
                             (ulong *)0x0);
        }
        if ((int)uVar5 < 0) {
          fwrite("Binary log entry conversion failed\n",0x23,1,*(FILE **)PTR_stderr_00133080);
          cVar7 = '!';
        }
        else {
          uVar9 = local_80;
          if (uVar5 == 0) goto joined_r0x00126d94;
          cVar7 = '^';
        }
        if (local_98 == 0) {
          local_90 = local_90 + -1;
          local_98 = 0;
        }
        else {
          local_98 = local_98 - 1;
        }
        *local_90 = cVar7;
        local_80 = 0;
        uVar5 = uVar5 & (int)uVar5 >> 0x1f;
        local_90 = local_90 + 1;
      }
LAB_00126e34:
      *local_90 = '\0';
      param_2[6] = (long)local_90 - (long)param_4;
      param_2[7] = (long)param_4;
      goto LAB_00126e44;
    }
  }
  else {
    if (uVar1 - 0x14 < 9) {
      local_88 = (uint *)((long)param_1 + uVar9);
      if (0x17 < uVar1) {
        if (*(int *)(param_1 + 10) == 6) {
          *(undefined4 *)(param_2 + 2) = 5;
          uVar9 = (ulong)param_1[1];
        }
        if (0x1b < (uint)uVar9) {
          *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
        }
      }
      goto LAB_00126c2c;
    }
    fwrite("+++ LOG: entry illegal hdr_size\n",0x20,1,*(FILE **)PTR_stderr_00133080);
  }
  uVar5 = 0xffffffff;
LAB_00126e44:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 00126ea0  android_log_printBinaryEvent  size=3284

/* android_log_printBinaryEvent(unsigned char const**, unsigned long*, char**, unsigned long*, char
   const**, unsigned long*) */

void android_log_printBinaryEvent
               (uchar **param_1,ulong *param_2,char **param_3,ulong *param_4,char **param_5,
               ulong *param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  uint uVar18;
  ulong uVar19;
  char *pcVar20;
  byte *local_e8;
  char *local_d0;
  ulong local_a0;
  byte *local_90;
  ulong local_88;
  byte *local_80;
  char *local_78;
  char *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar17 = *param_1;
  uVar16 = *param_2;
  pcVar20 = *param_3;
  pcVar10 = (char *)*param_4;
  local_88 = uVar16;
  local_80 = pbVar17;
  local_78 = pcVar10;
  local_70 = pcVar20;
  if (uVar16 != 0) {
    local_80 = pbVar17 + 1;
    bVar2 = *pbVar17;
    uVar15 = uVar16 - 1;
    local_d0 = pcVar10;
    pcVar8 = pcVar20;
    local_88 = uVar15;
    if (param_5 == (char **)0x0) goto LAB_00126ffc;
    local_90 = (byte *)0x0;
    local_e8 = local_90;
    if (param_6 == (ulong *)0x0) {
      local_a0 = 0;
      uVar12 = local_a0;
    }
    else {
      pbVar14 = (byte *)*param_5;
      local_a0 = 0;
      uVar12 = local_a0;
      if (pbVar14 != (byte *)0x0) {
        uVar12 = *param_6;
        if (uVar12 != 0) {
          bVar3 = *pbVar14;
          if (bVar3 != 0) {
            iVar5 = isspace((uint)bVar3);
            if (iVar5 != 0) {
              local_90 = pbVar14 + uVar12;
              do {
                uVar12 = uVar12 - 1;
                if (uVar12 == 0) goto LAB_00127000;
                bVar3 = pbVar14[1];
                pbVar14 = pbVar14 + 1;
                iVar5 = isspace((uint)bVar3);
              } while (iVar5 != 0);
            }
            if (bVar3 == 0x28) {
              local_a0 = uVar12 - 1;
              local_90 = pbVar14 + 1;
              pbVar1 = local_90;
              pcVar13 = pcVar20;
              if (local_a0 != 0) {
                pbVar1 = pbVar14 + uVar12;
                do {
                  iVar5 = isspace((uint)*local_90);
                  if (iVar5 == 0) {
                    uVar18 = (uint)*local_90;
                    if (*local_90 != 0) {
                      pcVar7 = (char *)0x0;
                      goto LAB_00127498;
                    }
                    pcVar7 = (char *)0x0;
                    bVar9 = false;
                    goto LAB_0012779c;
                  }
                  local_a0 = local_a0 - 1;
                  local_90 = local_90 + 1;
                } while (local_a0 != 0);
              }
              bVar9 = true;
              local_90 = pbVar1;
              goto joined_r0x001277b0;
            }
            local_a0 = 0;
            uVar12 = local_a0;
            local_e8 = pbVar14;
            goto LAB_0012700c;
          }
        }
LAB_00126ffc:
        local_90 = (byte *)0x0;
LAB_00127000:
        local_a0 = 0;
        uVar12 = local_a0;
        local_e8 = local_90;
      }
    }
    goto LAB_0012700c;
  }
  goto LAB_001272b8;
  while( true ) {
    if (local_d0 == (char *)0x0) {
      local_d0 = (char *)0x0;
      uVar16 = 1;
      goto LAB_00127570;
    }
    iVar5 = isspace(uVar18);
    *pcVar13 = (char)uVar18;
    pcVar7 = (char *)0x0;
    if (iVar5 != 0) {
      pcVar7 = pcVar13;
    }
    local_a0 = local_a0 - 1;
    pcVar13 = local_70 + 1;
    local_d0 = local_78 + -1;
    local_90 = pbVar14;
    local_78 = local_d0;
    local_70 = pcVar13;
    if (local_a0 == 0) {
      bVar9 = true;
      goto LAB_0012779c;
    }
    uVar18 = (uint)*pbVar14;
    if (uVar18 == 0) break;
LAB_00127498:
    pbVar14 = local_90 + 1;
    if ((uVar18 == 0x29) || (uVar18 == 0x7c)) {
      bVar9 = false;
      goto LAB_0012779c;
    }
  }
  bVar9 = false;
LAB_0012779c:
  if (pcVar7 != (char *)0x0) {
    local_78 = local_d0 + ((long)pcVar13 - (long)pcVar7);
    local_d0 = local_78;
    pcVar13 = pcVar7;
    local_70 = pcVar7;
  }
joined_r0x001277b0:
  if (local_d0 != (char *)0x0) {
    if (pcVar20 != pcVar13) {
      *pcVar13 = '=';
      pcVar8 = local_70 + 1;
      local_d0 = local_78 + -1;
      local_78 = local_d0;
      local_70 = pcVar8;
    }
    if (bVar9) {
      local_a0 = 0;
      uVar12 = local_a0;
      local_e8 = local_90;
      goto LAB_0012700c;
    }
    uVar19 = 0;
    local_e8 = local_90 + local_a0;
    do {
      bVar3 = local_90[uVar19];
      iVar5 = isspace((uint)bVar3);
      if (iVar5 == 0) {
        local_e8 = local_90 + uVar19;
        uVar12 = local_a0 - uVar19;
        if (bVar3 != 0x7c) goto LAB_0012700c;
        if (local_a0 - 1 == uVar19) {
          local_a0 = 0;
          uVar12 = local_a0;
          local_e8 = local_e8 + 1;
          goto LAB_0012700c;
        }
        local_e8 = local_e8 + (local_a0 - uVar19);
        goto LAB_001277f0;
      }
      uVar19 = uVar19 + 1;
    } while (local_a0 != uVar19);
    goto LAB_00127524;
  }
LAB_00127568:
  local_d0 = (char *)0x0;
LAB_0012756c:
  uVar16 = 1;
  goto LAB_00127570;
LAB_00127540:
  bVar2 = local_90[uVar16 + 1];
  iVar5 = isspace((uint)bVar2);
  pcVar10 = local_70;
  pcVar20 = local_78;
  if (iVar5 != 0) goto code_r0x00127554;
  pcVar8 = (char *)0x0;
  if (bVar2 < 0x36) {
    if (bVar2 == 0x32) {
      if ((uVar15 == 0) || ((uVar15 & 0x3ff) != 0)) {
        puVar6 = &DAT_0010cc64;
        goto LAB_0012798c;
      }
      local_70 = local_70 + -lVar11;
      local_d0 = local_d0 + lVar11;
      lVar11 = 0;
      do {
        uVar12 = uVar15 + 0x3ff;
        if (-1 < (long)uVar15) {
          uVar12 = uVar15;
        }
        uVar15 = (long)uVar12 >> 10;
      } while (((uVar15 & 0x3ff) == 0) && (lVar11 = lVar11 + 1, lVar11 != 3));
      local_78 = local_d0;
      iVar5 = snprintf(local_70,0xffffffffffffffff,local_d0,"%ld%cB",uVar15,
                       (ulong)(byte)(&UNK_0010eea4)[lVar11]);
    }
    else {
      if (bVar2 != 0x33) goto LAB_00127afc;
      if (uVar15 + 999 < 1999) {
LAB_001278f8:
        puVar6 = &DAT_0010e551;
        goto LAB_0012798c;
      }
      if (local_d0 == (char *)0x0) {
        if (local_70[-1] != '0') goto LAB_001278f8;
      }
      else {
        *local_70 = local_70[-1];
      }
      lVar11 = 1;
      local_70[-1] = local_70[-2];
      local_70[-2] = local_70[-3];
      local_70[-3] = '.';
      for (uVar15 = 0;
          (local_d0 = pcVar20 + -uVar15, local_d0 == (char *)0x0 || (pcVar10[uVar15] == '0'));
          uVar15 = uVar15 - 1) {
        local_78 = pcVar20 + lVar11;
        local_70 = pcVar10 + (uVar15 - 1);
        lVar11 = lVar11 + 1;
      }
      if (pcVar10[uVar15] == '.') {
        pcVar10 = pcVar10 + uVar15;
      }
      else {
        pcVar10 = pcVar10 + uVar15 + 1;
        local_d0 = pcVar20 + ~uVar15;
        local_78 = local_d0;
        local_70 = pcVar10;
      }
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,&DAT_0010d0e5);
    }
  }
  else {
    if (bVar2 == 0x36) {
      puVar6 = &DAT_0010d039;
LAB_0012798c:
      iVar5 = snprintf(local_70,0xffffffffffffffff,local_d0,puVar6);
      goto LAB_00127af8;
    }
    if (bVar2 != 0x73) goto LAB_00127afc;
    local_d0 = local_d0 + lVar11;
    pcVar10 = local_70 + -lVar11;
    if (uVar15 < 0x15180) {
      if (0x3b < uVar15) {
        if (0xe0f < uVar15) goto LAB_00127914;
        pcVar20 = "%lu:";
        goto LAB_00127a70;
      }
      pcVar20 = "%lus";
    }
    else {
      local_78 = local_d0;
      local_70 = pcVar10;
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,"%lud ",uVar15 / 0x15180);
      pcVar8 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00127afc;
      pcVar10 = pcVar10 + (long)pcVar8;
      local_d0 = local_d0 + -(long)pcVar8;
      uVar15 = uVar15 % 0x15180 + 0x15180;
LAB_00127914:
      uVar12 = (uVar15 & 0xffffffff) / 0xe10 & 0xff;
      local_78 = local_d0;
      local_70 = pcVar10;
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,&DAT_0010ea88,
                       (ulong)(uint)((int)uVar12 + (int)(uVar12 / 0x18) * -0x18));
      pcVar8 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00127afc;
      pcVar10 = pcVar10 + (long)pcVar8;
      local_d0 = local_d0 + -(long)pcVar8;
      pcVar20 = "%02lu:";
LAB_00127a70:
      uVar12 = (uVar15 & 0xffffffff) / 0x3c & 0xffff;
      local_78 = local_d0;
      local_70 = pcVar10;
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,pcVar20,
                       (ulong)(uint)((int)uVar12 + (int)(uVar12 / 0x3c) * -0x3c));
      pcVar8 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00127afc;
      pcVar10 = pcVar10 + (long)pcVar8;
      local_d0 = local_d0 + -(long)pcVar8;
      pcVar20 = "%02lu";
    }
    local_78 = local_d0;
    local_70 = pcVar10;
    iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,pcVar20,
                     (ulong)(uint)((int)uVar15 + (int)((uVar15 & 0xffffffff) / 0x3c) * -0x3c));
  }
LAB_00127af8:
  pcVar8 = (char *)(long)iVar5;
LAB_00127afc:
  local_90 = local_90 + uVar16 + 2;
  pcVar10 = local_d0 + -(long)pcVar8;
  uVar12 = (local_a0 - uVar16) - 2;
  if (local_d0 < pcVar8 || pcVar10 == (char *)0x0) {
    if (pcVar8 == (char *)0x0) goto LAB_00127b48;
    uVar16 = 1;
    local_a0 = uVar12;
  }
  else {
    local_70 = local_70 + (long)pcVar8;
    local_d0 = pcVar10;
    local_78 = pcVar10;
LAB_00127b48:
    pbVar14 = local_90;
    if (local_a0 - 2 == uVar16) {
      uVar16 = 0;
      local_a0 = 0;
    }
    else {
LAB_0012731c:
      uVar15 = 0;
      while( true ) {
        bVar2 = pbVar14[uVar15];
        iVar5 = isspace((uint)bVar2);
        if (iVar5 == 0) break;
        uVar15 = uVar15 + 1;
        if (uVar12 == uVar15) {
          uVar16 = 0;
          local_a0 = 0;
          local_90 = pbVar14 + uVar12;
          goto LAB_00127570;
        }
      }
      pbVar17 = pbVar14 + uVar15;
      if (bVar2 == 0x29) {
        if (uVar12 - 1 == uVar15) {
LAB_00127470:
          uVar16 = 0;
          local_a0 = 0;
          local_90 = pbVar17 + 1;
        }
        else {
          lVar11 = uVar12 - uVar15;
          do {
            bVar2 = pbVar14[uVar15 + 1];
            iVar5 = isspace((uint)bVar2);
            if (iVar5 == 0) {
              if (bVar2 == 0x2c) {
                uVar16 = 0;
                local_a0 = (uVar12 - uVar15) - 2;
                local_90 = pbVar14 + uVar15 + 2;
              }
              else {
                uVar16 = 0;
                local_a0 = 0;
                local_90 = pbVar14 + uVar15 + 1;
              }
              goto LAB_00127570;
            }
            uVar15 = uVar15 + 1;
          } while (uVar12 - 1 != uVar15);
          uVar16 = 0;
          local_a0 = 0;
          local_90 = pbVar17 + lVar11;
        }
      }
      else {
        uVar16 = 0;
        local_a0 = 0;
        local_90 = pbVar17;
      }
    }
  }
LAB_00127570:
  *param_1 = local_80;
  *param_2 = local_88;
  *param_3 = local_70;
  *param_4 = (ulong)local_d0;
  if (local_90 != (byte *)0x0) {
    *param_5 = (char *)local_90;
    *param_6 = local_a0;
  }
  goto LAB_001275a8;
code_r0x00127554:
  uVar16 = uVar16 + 1;
  if (local_a0 - 1 == uVar16) goto LAB_00127288;
  goto LAB_00127540;
  while (uVar19 = uVar19 + 1, local_a0 - 1 != uVar19) {
LAB_001277f0:
    bVar3 = local_90[uVar19 + 1];
    iVar5 = isspace((uint)bVar3);
    if (iVar5 == 0) {
      if (((byte)(bVar3 - 0x31) < 5) && (bVar2 != (&BYTE_0010f0e9)[bVar3])) {
        local_a0 = 0;
        local_d0 = pcVar10;
        pcVar8 = pcVar20;
        uVar12 = local_a0;
        local_e8 = local_90 + uVar19 + 1;
        local_78 = pcVar10;
        local_70 = pcVar20;
      }
      else {
        uVar12 = (local_a0 - uVar19) - 2;
        local_e8 = local_90 + uVar19 + 2;
      }
      goto LAB_0012700c;
    }
  }
LAB_00127524:
  local_a0 = 0;
  local_90 = local_e8;
  uVar12 = local_a0;
  local_e8 = local_90;
LAB_0012700c:
  local_90 = local_e8;
  local_a0 = uVar12;
  switch((ulong)bVar2) {
  case 0:
    if (3 < uVar15) {
      uVar15 = (ulong)*(int *)(pbVar17 + 1);
      local_80 = pbVar17 + 5;
      lVar11 = -5;
LAB_00127208:
      local_88 = uVar16 + lVar11;
      iVar5 = snprintf(pcVar8,0xffffffffffffffff,local_d0,&DAT_0010ce1e,uVar15);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_0012756c;
      lVar11 = (long)iVar5;
      local_70 = pcVar8 + lVar11;
      local_78 = local_d0 + -lVar11;
LAB_00127254:
      local_d0 = local_78;
      uVar16 = 0;
      if ((local_90 != (byte *)0x0) && (local_a0 != 0)) {
        uVar16 = 0;
        pbVar17 = local_90 + local_a0;
        do {
          bVar2 = local_90[uVar16];
          iVar5 = isspace((uint)bVar2);
          if (iVar5 == 0) {
            pbVar17 = local_90 + uVar16;
            uVar12 = local_a0 - uVar16;
            pbVar14 = pbVar17;
            if (bVar2 != 0x7c) goto LAB_0012731c;
            if (local_a0 - 1 == uVar16) goto LAB_00127470;
            pbVar17 = pbVar17 + uVar12;
            goto LAB_00127540;
          }
          uVar16 = uVar16 + 1;
        } while (local_a0 != uVar16);
LAB_00127288:
        uVar16 = 0;
        local_a0 = 0;
        local_90 = pbVar17;
      }
      goto LAB_00127570;
    }
    break;
  case 1:
    if (7 < uVar15) {
      uVar15 = *(ulong *)(pbVar17 + 1);
      local_80 = pbVar17 + 9;
      lVar11 = -9;
      goto LAB_00127208;
    }
    break;
  case 2:
    if (3 < uVar15) {
      pbVar14 = pbVar17 + 5;
      uVar16 = uVar16 - 5;
      uVar15 = (ulong)*(uint *)(pbVar17 + 1);
      uVar18 = (uint)uVar16;
      if (uVar15 <= uVar16) {
        uVar18 = *(uint *)(pbVar17 + 1);
      }
      if ((local_90 != (byte *)0x0) && (uVar18 == 0)) {
        local_d0 = pcVar10;
        pcVar8 = pcVar20;
        local_78 = pcVar10;
        local_70 = pcVar20;
      }
      uVar12 = (ulong)uVar18;
      local_88 = uVar16;
      local_80 = pbVar14;
      if ((char *)(ulong)uVar18 < local_d0) {
        memcpy(pcVar8,pbVar14,uVar12);
        local_70 = pcVar8 + uVar12;
        local_d0 = local_d0 + -uVar12;
        local_80 = pbVar14 + uVar12;
        local_88 = uVar16 - uVar12;
        local_78 = local_d0;
        if (uVar15 <= uVar16) {
          uVar15 = 0;
          lVar11 = 0;
          goto LAB_00127254;
        }
        uVar16 = 0xffffffff;
      }
      else {
        if (local_d0 != (char *)0x0) {
          memcpy(pcVar8,pbVar14,(size_t)local_d0);
          local_70 = pcVar8 + (long)local_d0;
          local_78 = (char *)0x0;
        }
        local_88 = uVar16 - uVar12;
        local_d0 = (char *)0x0;
        uVar18 = 1;
        if (uVar16 < uVar15) {
          uVar18 = 0xffffffff;
        }
        uVar16 = (ulong)uVar18;
      }
      local_80 = pbVar14 + uVar12;
      goto LAB_00127570;
    }
    break;
  case 3:
    if (uVar15 != 0) {
      local_80 = pbVar17 + 2;
      bVar2 = pbVar17[1];
      local_88 = uVar16 - 2;
      if (local_d0 != (char *)0x0) {
        local_70 = pcVar8 + 1;
        *pcVar8 = '[';
        local_78 = local_78 + -1;
        if (bVar2 != 0) {
          uVar18 = 0;
          do {
            uVar16 = android_log_printBinaryEvent
                               (&local_80,&local_88,&local_70,(ulong *)&local_78,param_5,param_6);
            local_d0 = local_78;
            if ((int)uVar16 != 0) goto LAB_00127570;
            if ((int)uVar18 < (int)(bVar2 - 1)) {
              if (local_78 == (char *)0x0) goto LAB_00127568;
              *local_70 = ',';
              local_78 = local_78 + -1;
              local_70 = local_70 + 1;
            }
            uVar18 = uVar18 + 1;
          } while (bVar2 != uVar18);
        }
        if (local_78 != (char *)0x0) {
          uVar15 = 0;
          lVar11 = 0;
          *local_70 = ']';
          local_78 = local_78 + -1;
          local_70 = local_70 + 1;
          goto LAB_00127254;
        }
        goto LAB_00127568;
      }
      local_d0 = (char *)0x0;
      goto LAB_0012756c;
    }
    break;
  case 4:
    if (3 < uVar15) {
      local_80 = pbVar17 + 5;
      local_88 = uVar16 - 5;
      iVar5 = snprintf(pcVar8,0xffffffffffffffff,local_d0,(double)*(float *)(pbVar17 + 1),
                       &DAT_0010d453);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_0012756c;
      lVar11 = (long)iVar5;
      local_78 = local_d0 + -lVar11;
      uVar15 = 0;
      local_70 = pcVar8 + lVar11;
      goto LAB_00127254;
    }
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_00133080,"Unknown binary event type %d\n",(ulong)bVar2);
  }
LAB_001272b8:
  uVar16 = 0xffffffff;
LAB_001275a8:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar16);
}


// ==== 00127b74  utf8_character_length  size=172

ulong utf8_character_length(byte *param_1,ulong param_2)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  bVar2 = *param_1;
  uVar4 = (uint)bVar2;
  if (-1 < (char)bVar2) {
    uVar1 = 1;
    if (uVar4 == 0) {
      uVar1 = 0xffffffffffffffff;
    }
    return uVar1;
  }
  if ((bVar2 >> 6 & 1) != 0) {
    uVar5 = 0;
    uVar9 = 0x40;
    uVar6 = 0x80;
    uVar8 = 1;
    uVar1 = 1;
    do {
      uVar7 = uVar1;
      if (param_2 < uVar7) {
        return 0xffffffffffffffff;
      }
      if ((param_1[uVar7] & 0xc0) != 0x80) {
        return 0xffffffffffffffff;
      }
      uVar3 = uVar8 << 6;
      uVar1 = uVar7 + 1;
      uVar6 = uVar6 | uVar9;
      uVar9 = (int)uVar9 >> 1;
      uVar5 = uVar5 + 6;
    } while (((uVar4 & uVar9) != 0) && (uVar8 = uVar3 | param_1[uVar7] & 0x3f, uVar1 < 5));
    if (uVar7 < 4) {
      if (0x10 < ((uVar4 & ((uVar6 | uVar9) ^ 0xffffffff)) << (ulong)(uVar5 & 0x1f) | uVar3) >> 0x10
         ) {
        uVar1 = 0xffffffffffffffff;
      }
      return uVar1;
    }
  }
  return 0xffffffffffffffff;
}


// ==== 00127c20  android_log_formatLogLine  size=3956

/* WARNING: Removing unreachable block (ram,0x00127eb4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * android_log_formatLogLine
                 (long param_1,char *param_2,ulong param_3,long *param_4,long *param_5)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  undefined **ppuVar5;
  int iVar6;
  FILE *__stream;
  __ssize_t _Var7;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined **ppuVar11;
  size_t sVar12;
  passwd *ppVar13;
  size_t sVar14;
  undefined1 *puVar15;
  char cVar16;
  undefined *puVar17;
  char *pcVar18;
  long lVar19;
  undefined **ppuVar20;
  long lVar21;
  ulong uVar22;
  char *pcVar23;
  long lVar24;
  long lVar25;
  undefined *puVar26;
  ulong uVar27;
  long lVar28;
  undefined *puVar29;
  uint uVar30;
  tm *__tp;
  undefined8 in_stack_fffffffffffffd80;
  undefined4 uVar31;
  char *local_268;
  long local_248;
  long local_240;
  undefined *local_238;
  undefined *local_230;
  undefined *local_218;
  tm local_210;
  size_t local_1d8;
  undefined8 local_1d0;
  timespec local_1c0 [7];
  undefined2 local_142;
  tm atStack_140 [2];
  undefined1 local_c1;
  timespec local_c0 [4];
  long local_78;
  
  uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar30 = (int)param_4[2] - 2;
  if (uVar30 < 7) {
    uVar30 = *(uint *)(&DAT_0010f168 + (long)(int)uVar30 * 4);
  }
  else {
    uVar30 = 0x3f;
  }
  puVar17 = (undefined *)*param_4;
  uVar27 = param_4[1];
  local_218 = puVar17;
  if (*(char *)(param_1 + 0x1b) != '\0') {
    iVar6 = android_log_clockid();
    uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
    if (iVar6 != 1) {
      if ((undefined **)PTR_LOOP_00134a10 == &PTR_LOOP_00134a10) {
        __stream = popen("/system/bin/dmesg","re");
        uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
        if (__stream == (FILE *)0x0) {
          local_248 = 0;
          local_240 = 0;
          local_238 = (undefined *)0x0;
          local_230 = (undefined *)0x0;
          bVar4 = false;
        }
        else {
          local_1d8 = 0;
          local_1d0 = (char *)0x0;
          _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
          lVar24 = _UNK_0010ef88;
          lVar25 = _DAT_0010ef80;
          uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
          if (_Var7 < 1) {
            local_248 = 0;
            local_240 = 0;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            bVar4 = false;
          }
          else {
            bVar4 = false;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            local_248 = 0;
            local_240 = 0;
            do {
              if (*local_1d0 == '<') {
                cVar16 = '<';
                pcVar8 = local_1d0;
                while ((pcVar8 = pcVar8 + 1, cVar16 != '\0' && (cVar16 != '>'))) {
                  cVar16 = *pcVar8;
                }
              }
              else {
                pcVar8 = local_1d0;
                if (*local_1d0 == '[') {
                  do {
                    pcVar8 = pcVar8 + 1;
                  } while (*pcVar8 == ' ');
                  pcVar8 = (char *)readSeconds(pcVar8,(timespec *)&local_210);
                  if ((pcVar8 != (char *)0x0) && (*pcVar8 == ']')) {
                    pcVar8 = strstr(pcVar8,"PM: suspend entry ");
                    pcVar9 = local_1d0;
                    if (pcVar8 == (char *)0x0) {
                      pcVar8 = strstr(local_1d0,"PM: suspend exit ");
                      if (pcVar8 != (char *)0x0) {
                        pcVar8 = pcVar8 + 0x11;
                        goto LAB_00127da0;
                      }
                      pcVar8 = strstr(pcVar9,"healthd");
                      if ((pcVar8 != (char *)0x0) &&
                         (pcVar8 = strstr(pcVar8 + 7,": battery "), pcVar8 != (char *)0x0)) {
                        pcVar8 = pcVar8 + 10;
                        goto LAB_00127da0;
                      }
                      pcVar8 = strstr(pcVar9,"Suspended for ");
                      if ((pcVar8 == (char *)0x0) ||
                         (lVar21 = readSeconds(pcVar8 + 0xe,local_1c0), lVar21 == 0))
                      goto LAB_00127dc8;
                      bVar4 = true;
                      local_248._0_4_ = local_210.tm_hour;
                      local_248._4_4_ = local_210.tm_mday;
                      local_240._0_4_ = local_210.tm_sec;
                      local_240._4_4_ = local_210.tm_min;
                      local_238 = (undefined *)local_1c0[0].tv_nsec;
                      local_230 = (undefined *)local_1c0[0].tv_sec;
LAB_00127f68:
                      puVar17 = PTR_PTR_LOOP_00134a18;
                      if ((undefined **)PTR_LOOP_00134a10 != &PTR_LOOP_00134a10) {
                        lVar21 = *(long *)(PTR_PTR_LOOP_00134a18 + 0x18) -
                                 *(long *)(PTR_PTR_LOOP_00134a18 + 0x28);
                        lVar19 = *(long *)(PTR_PTR_LOOP_00134a18 + 0x20);
                        lVar28 = *(long *)(PTR_PTR_LOOP_00134a18 + 0x10) - lVar19;
                        if (lVar21 < 0) {
                          lVar21 = lVar21 + 1000000000;
                          lVar28 = lVar28 + -1;
                        }
                        lVar28 = lVar28 - local_240;
                        if (lVar21 - local_248 < 0) {
                          lVar28 = lVar28 + -1;
                        }
                        if (lVar28 < 1) {
                          local_c0[0].tv_nsec = *(long *)(PTR_PTR_LOOP_00134a18 + 0x28);
                          local_c0[0].tv_sec = *(__time_t *)(PTR_PTR_LOOP_00134a18 + 0x20);
                        }
                        else {
                          local_c0[0].tv_nsec =
                               *(long *)(PTR_PTR_LOOP_00134a18 + 0x28) - (long)local_238;
                          local_c0[0].tv_sec = lVar19 - (long)local_230;
                          if (local_c0[0].tv_nsec < 0) {
                            local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
                            local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
                          }
                        }
                        local_1c0[0].tv_nsec = local_c0[0].tv_nsec + local_248;
                        local_1c0[0].tv_sec = local_c0[0].tv_sec + local_240;
                        if (999999999 < local_1c0[0].tv_nsec) {
                          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + -1000000000;
                          local_1c0[0].tv_sec = local_1c0[0].tv_sec + 1;
                        }
                        puVar10 = (undefined8 *)calloc(1,0x30);
                        *puVar10 = &PTR_LOOP_00134a10;
                        puVar10[1] = puVar17;
                        puVar10[3] = local_1c0[0].tv_nsec;
                        puVar10[2] = local_1c0[0].tv_sec;
                        puVar10[5] = local_c0[0].tv_nsec;
                        puVar10[4] = local_c0[0].tv_sec;
                        *(undefined8 **)puVar17 = puVar10;
                        PTR_PTR_LOOP_00134a18 = (undefined *)puVar10;
                        PTR_PTR_LOOP_00134a18 = (undefined *)calloc(1,0x30);
                        *(undefined **)PTR_PTR_LOOP_00134a18 = PTR_PTR_LOOP_00134a18;
                        *(undefined **)((long)PTR_PTR_LOOP_00134a18 + 8) = PTR_PTR_LOOP_00134a18;
                        *(long *)((long)PTR_PTR_LOOP_00134a18 + 0x18) = local_1c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_00134a18 + 0x10) = local_1c0[0].tv_sec;
                        lVar21 = *(long *)((long)PTR_PTR_LOOP_00134a18 + 0x10);
                        puVar17 = local_238 + *(long *)((long)PTR_PTR_LOOP_00134a18 + 0x18);
                        *(undefined **)((long)PTR_PTR_LOOP_00134a18 + 0x10) = local_230 + lVar21;
                        *(undefined **)((long)PTR_PTR_LOOP_00134a18 + 0x18) = puVar17;
                        if (999999999 < (long)puVar17) {
                          *(undefined **)((long)PTR_PTR_LOOP_00134a18 + 0x10) =
                               local_230 + lVar21 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_00134a18 + 0x18) =
                               puVar17 + -1000000000;
                        }
                        *(long *)((long)PTR_PTR_LOOP_00134a18 + 0x28) = local_c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_00134a18 + 0x20) = local_c0[0].tv_sec;
                        lVar21 = *(long *)((long)PTR_PTR_LOOP_00134a18 + 0x20);
                        puVar17 = local_238 + *(long *)((long)PTR_PTR_LOOP_00134a18 + 0x28);
                        *(undefined **)((long)PTR_PTR_LOOP_00134a18 + 0x20) = local_230 + lVar21;
                        *(undefined **)((long)PTR_PTR_LOOP_00134a18 + 0x28) = puVar17;
                        if (999999999 < (long)puVar17) {
                          *(undefined **)((long)PTR_PTR_LOOP_00134a18 + 0x20) =
                               local_230 + lVar21 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_00134a18 + 0x28) =
                               puVar17 + -1000000000;
                        }
                        bVar4 = false;
                        *(undefined ***)PTR_PTR_LOOP_00134a18 = &PTR_LOOP_00134a10;
                        *(undefined8 **)((long)PTR_PTR_LOOP_00134a18 + 8) = puVar10;
                        *puVar10 = PTR_PTR_LOOP_00134a18;
                      }
                    }
                    else {
                      pcVar8 = pcVar8 + 0x12;
LAB_00127da0:
                      pcVar9 = strstr(pcVar8," UTC");
                      if ((((pcVar9 != (char *)0x0) && (0x1c < (long)pcVar9 - (long)pcVar8)) &&
                          (pcVar9[-10] == '.')) &&
                         ((lVar21 = readSeconds(pcVar9 + -10,local_1c0), lVar21 != 0 &&
                          (pcVar8 = strptime(pcVar9 + -0x1d,"%Y-%m-%d %H:%M:%S.",atStack_140),
                          pcVar8 != (char *)0x0)))) {
                        pcVar8 = getenv("TZ");
                        if (pcVar8 == (char *)0x0) {
                          local_268 = (char *)0x0;
                        }
                        else {
                          local_268 = strdup(pcVar8);
                        }
                        setenv("TZ","UTC",1);
                        local_1c0[0].tv_sec = mktime(atStack_140);
                        if (local_268 == (char *)0x0) {
                          unsetenv("TZ");
                        }
                        else {
                          setenv("TZ",local_268,1);
                          free(local_268);
                        }
                        puVar10 = (undefined8 *)calloc(1,0x30);
                        *puVar10 = puVar10;
                        puVar10[1] = puVar10;
                        puVar10[3] = local_1c0[0].tv_nsec;
                        puVar10[2] = local_1c0[0].tv_sec;
                        lVar21 = local_1c0[0].tv_nsec - local_210._8_8_;
                        puVar10[5] = lVar21;
                        puVar10[4] = local_1c0[0].tv_sec - local_210._0_8_;
                        if (lVar21 < 0) {
                          puVar10[5] = lVar21 + lVar24;
                          puVar10[4] = (local_1c0[0].tv_sec - local_210._0_8_) + lVar25;
                        }
                        *puVar10 = &PTR_LOOP_00134a10;
                        puVar10[1] = PTR_PTR_LOOP_00134a18;
                        *(undefined8 **)PTR_PTR_LOOP_00134a18 = puVar10;
                        PTR_PTR_LOOP_00134a18 = (undefined *)puVar10;
                        if (bVar4) goto LAB_00127f68;
                      }
                    }
                  }
                }
              }
LAB_00127dc8:
              _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
              uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
            } while (0 < _Var7);
          }
          pclose(__stream);
        }
        puVar10 = (undefined8 *)calloc(1,0x30);
        *puVar10 = puVar10;
        puVar10[1] = puVar10;
        clock_gettime(0,(timespec *)(puVar10 + 2));
        clock_gettime(1,local_c0);
        clock_gettime(1,local_1c0);
        lVar25 = local_1c0[0].tv_nsec - local_c0[0].tv_nsec;
        lVar24 = local_1c0[0].tv_sec - local_c0[0].tv_sec;
        if (lVar25 < 0) {
          lVar25 = lVar25 + 1000000000;
          lVar24 = lVar24 + -1;
        }
        local_1c0[0].tv_nsec = local_c0[0].tv_nsec + -lVar25;
        local_1c0[0].tv_sec = local_c0[0].tv_sec + -lVar24;
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        lVar25 = puVar10[3] - local_1c0[0].tv_nsec;
        puVar10[4] = puVar10[2] - local_1c0[0].tv_sec;
        puVar10[5] = lVar25;
        if (lVar25 < 0) {
          puVar10[4] = (puVar10[2] - local_1c0[0].tv_sec) + -1;
          puVar10[5] = lVar25 + 1000000000;
        }
        *puVar10 = &PTR_LOOP_00134a10;
        puVar10[1] = PTR_PTR_LOOP_00134a18;
        *(undefined8 **)PTR_PTR_LOOP_00134a18 = puVar10;
        PTR_PTR_LOOP_00134a18 = (undefined *)puVar10;
        if (bVar4) {
          local_c0[0].tv_nsec = puVar10[5] - (long)local_238;
          local_c0[0].tv_sec = puVar10[4] - (long)local_230;
          if (local_c0[0].tv_nsec < 0) {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
            local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
          }
          local_1c0[0].tv_nsec = local_c0[0].tv_nsec + local_248;
          local_1c0[0].tv_sec = local_c0[0].tv_sec + local_240;
          if (999999999 < local_1c0[0].tv_nsec) {
            local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + -1000000000;
            local_1c0[0].tv_sec = local_1c0[0].tv_sec + 1;
          }
          puVar10 = (undefined8 *)calloc(1,0x30);
          *puVar10 = puVar10;
          puVar10[1] = puVar10;
          puVar10[3] = local_1c0[0].tv_nsec;
          puVar10[2] = local_1c0[0].tv_sec;
          lVar25 = puVar10[2];
          puVar17 = local_238 + puVar10[3];
          puVar10[2] = local_230 + lVar25;
          puVar10[3] = puVar17;
          if (999999999 < (long)puVar17) {
            puVar10[2] = local_230 + lVar25 + 1;
            puVar10[3] = puVar17 + -1000000000;
          }
          puVar10[5] = local_c0[0].tv_nsec;
          puVar10[4] = local_c0[0].tv_sec;
          lVar25 = puVar10[4];
          local_238 = local_238 + puVar10[5];
          puVar10[4] = local_230 + lVar25;
          puVar10[5] = local_238;
          if (999999999 < (long)local_238) {
            puVar10[4] = local_230 + lVar25 + 1;
            puVar10[5] = local_238 + -1000000000;
          }
          puVar17 = PTR_LOOP_00134a10;
          *puVar10 = PTR_LOOP_00134a10;
          *(undefined8 **)(puVar17 + 8) = puVar10;
          PTR_LOOP_00134a10 = (undefined *)calloc(1,0x30);
          *(undefined8 **)PTR_LOOP_00134a10 = puVar10;
          *(undefined ***)((long)PTR_LOOP_00134a10 + 8) = &PTR_LOOP_00134a10;
          puVar10[1] = PTR_LOOP_00134a10;
          *(long *)((long)PTR_LOOP_00134a10 + 0x18) = local_1c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00134a10 + 0x10) = local_1c0[0].tv_sec;
          *(long *)((long)PTR_LOOP_00134a10 + 0x28) = local_c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00134a10 + 0x20) = local_c0[0].tv_sec;
          goto LAB_0012832c;
        }
        if ((undefined **)PTR_LOOP_00134a10 != &PTR_LOOP_00134a10) goto LAB_0012832c;
        local_c0[0].tv_nsec = (long)DAT_00134a38;
        local_c0[0].tv_sec = (__time_t)DAT_00134a30;
        puVar17 = (undefined *)*param_4;
LAB_00128498:
        lVar21 = param_4[1];
      }
      else {
LAB_0012832c:
        puVar17 = (undefined *)*param_4;
        ppuVar5 = (undefined **)PTR_LOOP_00134a10;
        ppuVar20 = (undefined **)PTR_LOOP_00134a10;
        do {
          ppuVar11 = ppuVar5;
          if ((long)puVar17 < (long)ppuVar11[2]) {
            local_c0[0].tv_nsec = (long)ppuVar20[5];
            local_c0[0].tv_sec = (__time_t)ppuVar20[4];
            if (ppuVar11 == (undefined **)0x0) goto LAB_00128498;
            goto LAB_00128384;
          }
        } while (((puVar17 != ppuVar11[2]) || ((long)ppuVar11[3] <= param_4[1])) &&
                (ppuVar5 = (undefined **)*ppuVar11, ppuVar20 = ppuVar11,
                (undefined **)*ppuVar11 != &PTR_LOOP_00134a10));
        local_c0[0].tv_nsec = (long)ppuVar20[5];
        local_c0[0].tv_sec = (__time_t)ppuVar20[4];
LAB_00128384:
        lVar25 = (long)ppuVar11[3] - (long)ppuVar20[3];
        lVar24 = (long)ppuVar11[2] - (long)ppuVar20[2];
        if (lVar25 < 0) {
          lVar25 = lVar25 + 1000000000;
          lVar24 = lVar24 + -1;
        }
        lVar21 = param_4[1];
        puVar26 = (undefined *)(lVar25 + lVar24 * 1000000000);
        local_1c0[0].tv_sec = (__time_t)(puVar17 + -(long)ppuVar20[2]);
        local_1c0[0].tv_nsec = lVar21 - (long)ppuVar20[3];
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        puVar29 = (undefined *)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000);
        if (puVar29 < puVar26) {
          local_1c0[0].tv_nsec = (long)(ppuVar11[5] + -local_c0[0].tv_nsec);
          local_1c0[0].tv_sec = (__time_t)(ppuVar11[4] + -local_c0[0].tv_sec);
          if (local_1c0[0].tv_nsec < 0) {
            local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
            local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
          }
          uVar27 = (ulong)(((float)puVar29 *
                           (float)(long)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000)) /
                          (float)puVar26);
          local_c0[0].tv_sec = local_c0[0].tv_sec + (long)uVar27 / 1000000000;
          if ((long)uVar27 < 0) {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar27 + (-uVar27 / 1000000000) * 1000000000
            ;
            if (local_c0[0].tv_nsec < 0) {
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
              local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
            }
          }
          else {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar27 % 1000000000;
            if (999999999 < local_c0[0].tv_nsec) {
              local_c0[0].tv_sec = local_c0[0].tv_sec + 1;
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + -1000000000;
            }
          }
        }
      }
      uVar22 = lVar21 - local_c0[0].tv_nsec;
      puVar17 = puVar17 + (((long)uVar22 >> 0x3f) - local_c0[0].tv_sec);
      uVar27 = uVar22 + 1000000000;
      local_218 = puVar17;
      if (-1 < (long)uVar22) {
        uVar27 = uVar22;
      }
    }
  }
  cVar16 = *(char *)(param_1 + 0x1b);
  uVar22 = 1000000000 - uVar27;
  if (-1 < (long)puVar17) {
    uVar22 = uVar27;
  }
  if (*(char *)(param_1 + 0x1a) == '\0') {
    if (cVar16 != '\0') {
      cVar16 = '\x01';
      goto LAB_001284dc;
    }
    __tp = localtime_r((time_t *)&local_218,&local_210);
    lVar25 = 3;
    if (*(char *)(param_1 + 0x18) != '\0') {
      lVar25 = 0;
    }
    strftime((char *)local_c0,0x40,"%Y-%m-%d %H:%M:%S" + lVar25,__tp);
  }
  else {
LAB_001284dc:
    pcVar8 = "%19lld";
    if (cVar16 != '\0') {
      pcVar8 = "%6lld";
    }
    snprintf((char *)local_c0,0x40,(char *)0x40,pcVar8,puVar17);
    __tp = (tm *)0x0;
  }
  lVar25 = __strlen_chk(local_c0,0x40);
  if (*(char *)(param_1 + 0x16) == '\0') {
    if (*(char *)(param_1 + 0x15) == '\0') {
      uVar22 = uVar22 / 1000000;
      pcVar8 = ".%03ld";
    }
    else {
      uVar22 = uVar22 / 1000;
      pcVar8 = ".%06ld";
    }
  }
  else {
    pcVar8 = ".%09ld";
  }
  iVar6 = snprintf((char *)((long)&local_c0[0].tv_sec + lVar25),0xffffffffffffffff,
                   (char *)(0x40 - lVar25),pcVar8,uVar22);
  if ((__tp != (tm *)0x0) && (*(char *)(param_1 + 0x19) != '\0')) {
    strftime((char *)((long)&local_c0[0].tv_sec + lVar25 + iVar6),0x40 - (lVar25 + iVar6)," %z",__tp
            );
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar27 = 0;
    sVar12 = 0;
  }
  else {
    uVar2 = (int)param_4[2] - 3;
    if (uVar2 < 5) {
      uVar27 = (ulong)*(uint *)(&DAT_0010f184 + (long)(int)uVar2 * 4);
    }
    else {
      uVar27 = 0xe7;
    }
    iVar6 = snprintf((char *)atStack_140,0x80,(char *)0x80,&DAT_0010cddd,uVar27);
    uVar27 = (ulong)iVar6;
    uVar22 = (ulong)local_1d0 >> 0x20;
    if (0x7f < uVar27) {
      uVar27 = 0x80;
    }
    local_1d0 = (char *)CONCAT44((uint)uVar22 & 0xffffff00,0x6d305b1b);
    __strcpy_chk(local_1c0,&local_1d0,0x80);
    sVar12 = strlen((char *)&local_1d0);
  }
  local_1d0 = (char *)((ulong)local_1d0 & 0xffffffffffffff00);
  if (*(char *)(param_1 + 0x1c) != '\0') {
    if ((int)*(__uid_t *)((long)param_4 + 0x14) < 0) {
      snprintf((char *)&local_1d0,0x10,(char *)0x10,"      ");
    }
    else {
      ppVar13 = getpwuid(*(__uid_t *)((long)param_4 + 0x14));
      if ((ppVar13 == (passwd *)0x0) || (sVar14 = strlen(ppVar13->pw_name), 5 < sVar14)) {
        snprintf((char *)&local_1d0,0x10,(char *)0x10,&DAT_0010e063,
                 (ulong)*(uint *)((long)param_4 + 0x14));
      }
      else {
        snprintf((char *)&local_1d0,0x10,(char *)0x10,&DAT_0010dad9,ppVar13->pw_name);
      }
    }
  }
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 2:
    pcVar9 = (char *)(0x80 - sVar12);
    iVar6 = snprintf((char *)((long)&local_1c0[0].tv_sec + sVar12),0xffffffffffffffff,pcVar9,
                     "  (%.*s)\n",(ulong)*(uint *)(param_4 + 5),param_4[4]);
    pcVar8 = (char *)(long)iVar6;
    if (pcVar9 <= (char *)(long)iVar6) {
      pcVar8 = pcVar9;
    }
    pcVar8 = pcVar8 + sVar12;
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c(%s%5d) ",(ulong)uVar30,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3));
    bVar4 = false;
    lVar25 = (long)iVar6;
    goto LAB_00128938;
  case 3:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c/%-8.*s: ",(ulong)uVar30,
                     (ulong)*(uint *)(param_4 + 5),param_4[4]);
    break;
  case 4:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c(%s%5d:%5d) ",(ulong)uVar30,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3),(ulong)*(uint *)((long)param_4 + 0x1c));
    break;
  case 5:
    lVar25 = 0;
    *(undefined1 *)((long)&atStack_140[0].tm_sec + uVar27) = 0;
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar12) = 10;
    goto LAB_00128934;
  case 6:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%s %c/%-8.*s(%s%5d): ",local_c0,(ulong)uVar30,
                     (ulong)*(uint *)(param_4 + 5),param_4[4],&local_1d0,(int)param_4[3]);
    break;
  case 7:
    puVar15 = (undefined1 *)__strchr_chk(&local_1d0,0x3a,0x10);
    if (puVar15 != (undefined1 *)0x0) {
      *puVar15 = 0x20;
    }
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%s %s%5d %5d %c %-8.*s: ",local_c0,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3),(ulong)*(uint *)((long)param_4 + 0x1c),
                     CONCAT44(uVar31,uVar30),(int)param_4[5],param_4[4]);
    break;
  case 8:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"[ %s %s%5d:%5d %c/%-8.*s ]\n",local_c0,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3),(ulong)*(uint *)((long)param_4 + 0x1c),
                     CONCAT44(uVar31,uVar30),(int)param_4[5],param_4[4]);
    lVar25 = (long)iVar6;
    pcVar8 = (char *)(sVar12 + 2);
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar12) = 0xa0a;
    *(undefined1 *)((long)&local_1c0[0].tv_sec + sVar12 + 2) = 0;
    bVar4 = true;
    goto LAB_00128938;
  default:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c/%-8.*s(%s%5d): ",(ulong)uVar30,
                     (ulong)*(uint *)(param_4 + 5),param_4[4],&local_1d0,
                     CONCAT44(uVar31,(int)param_4[3]));
  }
  lVar25 = (long)iVar6;
  *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar12) = 10;
LAB_00128934:
  bVar4 = false;
  pcVar8 = (char *)(sVar12 + 1);
LAB_00128938:
  uVar27 = lVar25 + uVar27;
  if (0x7f < uVar27) {
    uVar27 = 0x7f;
    local_c1 = 0;
  }
  if ((char *)0x7f < pcVar8) {
    pcVar8 = (char *)0x7f;
    local_142 = 10;
  }
  if (bVar4) {
    lVar25 = 1;
  }
  else if (param_4[6] < 1) {
    lVar25 = 0;
  }
  else {
    pcVar23 = (char *)param_4[7];
    lVar25 = 0;
    pcVar9 = pcVar23;
    do {
      pcVar18 = pcVar9;
      pcVar9 = pcVar18 + 1;
      if (*pcVar18 == '\n') {
        lVar25 = lVar25 + 1;
      }
    } while (pcVar9 < pcVar23 + param_4[6]);
    if ((pcVar23 < pcVar9) && (*pcVar18 != '\n')) {
      lVar25 = lVar25 + 1;
    }
  }
  if (*(char *)(param_1 + 0x17) == '\0') {
    lVar24 = param_4[6];
  }
  else {
    lVar24 = convertPrintable((char *)0x0,(char *)param_4[7],param_4[6]);
  }
  sVar12 = lVar25 * (long)(pcVar8 + uVar27) + 1 + lVar24;
  if ((sVar12 <= param_3) || (param_2 = (char *)malloc(sVar12), param_2 != (char *)0x0)) {
    *param_2 = '\0';
    if (bVar4) {
      strcat(param_2,(char *)atStack_140);
      pcVar9 = param_2 + uVar27;
      if (*(char *)(param_1 + 0x17) == '\0') {
        strncat(pcVar9,(char *)param_4[7],param_4[6]);
        lVar25 = param_4[6];
      }
      else {
        lVar25 = convertPrintable(pcVar9,(char *)param_4[7],param_4[6]);
      }
      pcVar9 = strcat(pcVar9 + lVar25,(char *)local_1c0);
      pcVar9 = pcVar9 + (long)pcVar8;
    }
    else {
      lVar25 = param_4[6];
      pcVar18 = (char *)param_4[7];
      pcVar9 = param_2;
      pcVar23 = pcVar18;
      do {
        for (pcVar1 = pcVar23; (pcVar1 < pcVar18 + lVar25 && (*pcVar1 != '\n')); pcVar1 = pcVar1 + 1
            ) {
        }
        uVar22 = (long)pcVar1 - (long)pcVar23;
        pcVar9 = strcat(pcVar9,(char *)atStack_140);
        pcVar9 = pcVar9 + uVar27;
        if (*(char *)(param_1 + 0x17) == '\0') {
          strncat(pcVar9,pcVar23,uVar22);
        }
        else {
          uVar22 = convertPrintable(pcVar9,pcVar23,uVar22);
        }
        pcVar9 = strcat(pcVar9 + uVar22,(char *)local_1c0);
        lVar25 = param_4[6];
        pcVar18 = (char *)param_4[7];
        pcVar9 = pcVar9 + (long)pcVar8;
        pcVar23 = pcVar1 + 1;
        if (*pcVar1 != '\n') {
          pcVar23 = pcVar1;
        }
      } while (pcVar23 < pcVar18 + lVar25);
    }
    if (param_5 != (long *)0x0) {
      *param_5 = (long)pcVar9 - (long)param_2;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 00128b94  convertPrintable  size=488

/* convertPrintable(char*, char const*, unsigned long) */

long convertPrintable(char *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  char *__dest;
  ushort local_70;
  undefined1 local_6e;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  __dest = param_1;
  if (param_3 != 0) {
    do {
      uVar1 = param_3;
      if (4 < param_3) {
        uVar1 = 5;
      }
      lVar4 = utf8_character_length(param_2,uVar1);
      if (lVar4 < 0) {
        puVar6 = &DAT_0010ed15;
        if ((1 < param_3) && (puVar6 = &UNK_0010d0e7, 9 < ((byte *)param_2)[1] - 0x30)) {
          puVar6 = &DAT_0010ed15;
        }
        snprintf((char *)&local_70,6,(char *)0x6,puVar6,(ulong)(byte)*param_2);
        goto LAB_00128d14;
      }
      local_70 = local_70 & 0xff00;
      if (lVar4 == 1) {
        bVar2 = *param_2;
        switch(bVar2) {
        case 7:
          local_6e = 0;
          local_70 = 0x615c;
          break;
        case 8:
          local_6e = 0;
          local_70 = 0x625c;
          break;
        case 9:
          local_70 = 9;
          break;
        case 10:
switchD_00128c30_caseD_a:
          if ((bVar2 < 0x20) || ((char)bVar2 < '\0')) {
            snprintf((char *)&local_70,6,(char *)0x6,&DAT_0010ed15);
            if ((char)local_70 != '\0') break;
          }
          goto LAB_00128cbc;
        case 0xb:
          local_6e = 0;
          local_70 = 0x765c;
          break;
        case 0xc:
          local_6e = 0;
          local_70 = 0x665c;
          break;
        case 0xd:
          local_6e = 0;
          local_70 = 0x725c;
          break;
        default:
          if (bVar2 != 0x5c) goto switchD_00128c30_caseD_a;
          local_6e = 0;
          local_70 = 0x5c5c;
        }
LAB_00128d14:
        lVar4 = 1;
      }
      else {
LAB_00128cbc:
        __strncpy_chk(&local_70,param_2,lVar4,6);
        *(undefined1 *)((long)&local_70 + lVar4) = 0;
      }
      if (param_1 != (char *)0x0) {
        strcpy(__dest,(char *)&local_70);
      }
      lVar5 = __strlen_chk(&local_70,6);
      __dest = __dest + lVar5;
      param_3 = param_3 - lVar4;
      param_2 = (char *)((byte *)param_2 + lVar4);
    } while (param_3 != 0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return (long)__dest - (long)param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00128d7c  android_log_printLogLine  size=260

ulong android_log_printLogLine(undefined8 param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 *__buf;
  ulong uVar2;
  int *piVar3;
  size_t local_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __buf = (undefined1 *)android_log_formatLogLine(param_1,auStack_248,0x200,param_3,&local_250);
  if (__buf == (undefined1 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    do {
      uVar2 = write(param_2,__buf,local_250);
      if (-1 < (int)uVar2) {
        if ((ulong)(long)(int)uVar2 < local_250) {
          fprintf(*(FILE **)PTR_stderr_00133080,"+++ LOG: write partial (%d of %d)\n",
                  uVar2 & 0xffffffff);
        }
        goto LAB_00128e1c;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
    fprintf(*(FILE **)PTR_stderr_00133080,"+++ LOG: write failed (errno=%d)\n");
    uVar2 = 0;
LAB_00128e1c:
    if (__buf != auStack_248) {
      free(__buf);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 0xffffffff;
}


// ==== 00128e80  readSeconds  size=168

/* readSeconds(char*, timespec*) */

byte * readSeconds(char *param_1,timespec *param_2)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  char *local_8;
  
  uVar2 = strtoul(param_1,&local_8,10);
  param_2->tv_sec = uVar2;
  if (*local_8 == '.') {
    pbVar3 = (byte *)(local_8 + 1);
    param_2->tv_nsec = 0;
    bVar1 = local_8[1];
    if (bVar1 - 0x30 < 10) {
      lVar4 = 0;
      uVar2 = 1000000000;
      do {
        if (uVar2 < 10) {
          return pbVar3;
        }
        uVar2 = uVar2 / 10;
        lVar4 = lVar4 + ((ulong)bVar1 - 0x30) * uVar2;
        param_2->tv_nsec = lVar4;
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
      } while (bVar1 - 0x30 < 10);
    }
  }
  else {
    pbVar3 = (byte *)0x0;
  }
  return pbVar3;
}


// ==== 00128f28  emplaceUnique  size=604

/* EventTagMap::emplaceUnique(unsigned int, std::pair<MapString, MapString> const&, bool) */

undefined4 __thiscall
EventTagMap::emplaceUnique(EventTagMap *this,uint param_1,pair *param_2,bool param_3)

{
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *this_00;
  long lVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  uint local_94;
  uint local_90 [2];
  MapString aMStack_88 [16];
  uint local_78 [2];
  MapString aMStack_70 [16];
  uint local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_94 = param_1;
  pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x98));
  lVar3 = std::
          __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
          ::find<unsigned_int>
                    ((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                      *)(this + 0x20),&local_94);
  if (lVar3 == 0) {
    local_90[0] = local_94;
    MapString::MapString(aMStack_88,(MapString *)param_2);
    MapString::MapString(aMStack_70,(MapString *)(param_2 + 0x18));
    std::
    __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
    ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>
              ((uint *)(this + 0x20),(pair *)local_90);
    MapString::~MapString(aMStack_70);
    MapString::~MapString(aMStack_88);
    uVar4 = 1;
  }
  else {
    if (param_3) {
      fprintf(*(FILE **)PTR_stderr_00133080,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(lVar3 + 0x10),(ulong)*(uint *)(lVar3 + 0x28),
              *(undefined8 *)(lVar3 + 0x20),(ulong)*(uint *)(lVar3 + 0x40),
              *(undefined8 *)(lVar3 + 0x38),(ulong)local_94,(int)*(undefined8 *)(param_2 + 0x10),
              *(undefined8 *)(param_2 + 8),(int)*(undefined8 *)(param_2 + 0x28),
              *(undefined8 *)(param_2 + 0x20));
    }
    uVar4 = 0;
  }
  lVar3 = std::
          __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
          ::find<std::pair<MapString,MapString>>
                    ((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                      *)(this + 0x48),param_2);
  if (lVar3 == 0) {
    MapString::MapString((MapString *)local_90,(MapString *)param_2);
    MapString::MapString((MapString *)local_78,(MapString *)(param_2 + 0x18));
    local_60 = local_94;
    std::
    __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
    ::
    __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>
              ((pair *)(this + 0x48),(pair *)local_90);
    MapString::~MapString((MapString *)local_78);
    MapString::~MapString((MapString *)local_90);
  }
  else {
    if (param_3) {
      fprintf(*(FILE **)PTR_stderr_00133080,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(lVar3 + 0x40),(ulong)*(uint *)(lVar3 + 0x20),
              *(undefined8 *)(lVar3 + 0x18),(ulong)*(uint *)(lVar3 + 0x38),
              *(undefined8 *)(lVar3 + 0x30),(ulong)local_94,(int)*(undefined8 *)(param_2 + 0x10),
              *(undefined8 *)(param_2 + 8),(int)*(undefined8 *)(param_2 + 0x28),
              *(undefined8 *)(param_2 + 0x20));
    }
    uVar4 = 0;
  }
  this_00 = (__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
             *)(this + 0x70);
  lVar3 = std::
          __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
          ::find<MapString>(this_00,(MapString *)param_2);
  if ((lVar3 == 0) || (*(long *)(param_2 + 0x28) != 0)) {
    if (lVar3 != 0) goto LAB_001290b0;
  }
  else {
    std::
    __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
    ::remove(local_90,this_00);
    std::
    unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
             *)local_90,(__hash_node *)0x0);
  }
  MapString::MapString((MapString *)local_90,(MapString *)param_2);
  local_78[0] = local_94;
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>
            (this_00,(MapString *)local_90,(pair *)local_90);
  MapString::~MapString((MapString *)local_90);
LAB_001290b0:
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00129184  find  size=128

/* EventTagMap::find(unsigned int) const */

long __thiscall EventTagMap::find(EventTagMap *this,uint param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c = param_1;
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  lVar4 = std::
          __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
          ::find<unsigned_int>
                    ((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                      *)(this + 0x20),&local_3c);
  lVar1 = 0;
  if (lVar4 != 0) {
    lVar1 = lVar4 + 0x18;
  }
  iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00129204  find  size=92

/* EventTagMap::find(std::pair<MapString, MapString>&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,pair *param_1)

{
  long lVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  lVar1 = std::
          __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
          ::find<std::pair<MapString,MapString>>
                    ((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                      *)(this + 0x48),param_1);
  if (lVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(lVar1 + 0x40);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 00129260  find  size=92

/* EventTagMap::find(MapString&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,MapString *param_1)

{
  long lVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  lVar1 = std::
          __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
          ::find<MapString>((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                             *)(this + 0x70),param_1);
  if (lVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(lVar1 + 0x28);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 001292bc  android_openEventTagMap  size=932

EventTagMap * android_openEventTagMap(char *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  int *piVar10;
  EventTagMap *this;
  int *piVar11;
  void *pvVar12;
  char *pcVar13;
  undefined4 *puVar14;
  long lVar15;
  ulong uVar16;
  char *pcVar17;
  uint uVar18;
  FILE *pFVar19;
  long lVar20;
  int __flags;
  byte *pbVar21;
  int iVar22;
  int local_88 [2];
  byte *local_80;
  size_t local_78 [3];
  
  lVar3 = tpidr_el0;
  local_78[2] = *(long *)(lVar3 + 0x28);
  lVar20 = 0;
  local_88[0] = -1;
  local_88[1] = -1;
  local_78[0] = 0;
  local_78[1] = 0;
  do {
    pcVar17 = param_1;
    if (param_1 == (char *)0x0) {
      pcVar17 = (&PTR_s__system_etc_event_log_tags_00132c48)[lVar20];
    }
    iVar6 = __open_2(pcVar17,0x80000);
    local_88[lVar20] = iVar6;
    if (iVar6 < 0) {
      if (lVar20 == 0) {
        piVar10 = (int *)__errno();
        iVar22 = *piVar10;
        pFVar19 = *(FILE **)PTR_stderr_00133080;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to open map \'%s\': %s\n",pcVar17,pcVar13);
        goto LAB_001295dc;
      }
    }
    else {
      sVar9 = lseek(iVar6,0,2);
      local_78[lVar20] = sVar9;
      piVar10 = (int *)__errno();
      iVar22 = *piVar10;
      lseek(iVar6,0,0);
      if ((lVar20 == 0) && ((long)local_78[0] < 0)) {
        pFVar19 = *(FILE **)PTR_stderr_00133080;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to seek map \'%s\' %s\n",pcVar17,pcVar13);
        goto LAB_001295b8;
      }
      if (param_1 != (char *)0x0) break;
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
  this = (EventTagMap *)operator_new(0xd0);
  piVar11 = (int *)EventTagMap::EventTagMap(this);
  lVar20 = 0;
  piVar10 = local_88;
  do {
    iVar6 = *piVar10;
    if (-1 < iVar6) {
      sVar9 = *(size_t *)((long)local_78 + lVar20);
      iVar22 = 3;
      if (lVar20 != 0) {
        iVar22 = 1;
      }
      __flags = 1;
      if (lVar20 == 0) {
        __flags = 2;
      }
      pvVar12 = mmap((void *)0x0,sVar9,iVar22,__flags,iVar6,0);
      *(void **)(this + lVar20) = pvVar12;
      piVar11 = (int *)__errno();
      iVar22 = *piVar11;
      uVar7 = close(iVar6);
      piVar11 = (int *)(ulong)uVar7;
      lVar15 = *(long *)(this + lVar20);
      *piVar10 = -1;
      if (lVar15 + 1U < 2) {
        if (lVar20 == 0) {
          pFVar19 = *(FILE **)PTR_stderr_00133080;
          pcVar17 = "/system/etc/event-log-tags";
          if (param_1 != (char *)0x0) {
            pcVar17 = param_1;
          }
          pcVar13 = strerror(iVar22);
          fprintf(pFVar19,"EventTagMap: mmap(%s) failed: %s\n",pcVar17,pcVar13);
          EventTagMap::~EventTagMap(this);
          operator_delete(this);
          iVar22 = 0x16;
LAB_001295b8:
          lVar20 = 0;
          do {
            iVar6 = close(*(int *)((long)local_88 + lVar20));
            lVar20 = lVar20 + 4;
          } while (lVar20 != 8);
          piVar10 = (int *)__errno(iVar6);
LAB_001295dc:
          this = (EventTagMap *)0x0;
          *piVar10 = iVar22;
          goto LAB_001295e4;
        }
      }
      else {
        *(size_t *)(this + lVar20 + 0x10) = sVar9;
      }
    }
    lVar20 = lVar20 + 8;
    piVar10 = piVar10 + 1;
  } while (lVar20 != 0x10);
  lVar20 = 0;
  do {
    pbVar21 = *(byte **)(this + lVar20 * 8);
    uVar16 = *(ulong *)(this + lVar20 * 8 + 0x10);
    local_80 = pbVar21;
    if ((uVar16 == 0) || (pbVar1 = pbVar21 + uVar16, pbVar1[-1] != 10)) {
      if (lVar20 == 0) {
LAB_00129638:
        puVar14 = (undefined4 *)__errno(piVar11);
        *puVar14 = 0x16;
LAB_00129644:
        EventTagMap::~EventTagMap(this);
        operator_delete(this);
        this = (EventTagMap *)0x0;
        break;
      }
    }
    else if (0 < (long)uVar16) {
      uVar7 = 1;
      bVar4 = 1;
      do {
        bVar2 = *pbVar21;
        local_80 = pbVar21;
        if (bVar2 == 10) {
LAB_00129464:
          uVar7 = uVar7 + 1;
          pbVar21 = local_80;
LAB_00129468:
          bVar5 = 1;
        }
        else {
          bVar5 = 0;
          if ((bVar2 != 0x23) && (!(bool)(bVar4 ^ 1))) {
            uVar18 = (uint)bVar2;
            if (uVar18 - 0x30 < 10) {
              piVar11 = (int *)scanTagLine(this,(char **)&local_80,uVar7);
              if (((int)piVar11 == 0) ||
                 ((lVar20 != 0 && (piVar11 = (int *)__errno(), *piVar11 == 0x1f))))
              goto LAB_00129464;
              goto LAB_00129644;
            }
            uVar8 = isspace(uVar18);
            piVar11 = (int *)(ulong)uVar8;
            if (uVar8 != 0) goto LAB_00129468;
            uVar7 = fprintf(*(FILE **)PTR_stderr_00133080,
                            "EventTagMap: unexpected chars (0x%02x) in tag number on line %d\n",
                            (ulong)uVar18,(ulong)uVar7);
            piVar11 = (int *)(ulong)uVar7;
            goto LAB_00129638;
          }
        }
        bVar4 = bVar5;
        pbVar21 = pbVar21 + 1;
        local_80 = pbVar21;
      } while (pbVar21 < pbVar1);
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
LAB_001295e4:
  if (*(long *)(lVar3 + 0x28) != local_78[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 00129660  EventTagMap  size=84

/* EventTagMap::EventTagMap() */

int __thiscall EventTagMap::EventTagMap(EventTagMap *this)

{
  int iVar1;
  
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x90) = 0x3f800000;
  iVar1 = pthread_rwlock_init((pthread_rwlock_t *)(this + 0x98),(pthread_rwlockattr_t *)0x0);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return iVar1;
}


// ==== 001296b4  ~EventTagMap  size=148

/* EventTagMap::~EventTagMap() */

void __thiscall EventTagMap::~EventTagMap(EventTagMap *this)

{
  long lVar1;
  
  std::
  __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
  ::clear((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           *)(this + 0x20));
  std::
  __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
  ::clear((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *)(this + 0x48));
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::clear((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           *)(this + 0x70));
  lVar1 = 0;
  do {
    if (*(void **)(this + lVar1) != (void *)0x0) {
      munmap(*(void **)(this + lVar1),*(size_t *)(this + lVar1 + 0x10));
      *(undefined8 *)(this + lVar1) = 0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x10);
  pthread_rwlock_destroy((pthread_rwlock_t *)(this + 0x98));
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                   *)(this + 0x70));
  std::
  __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                   *)(this + 0x48));
  std::
  __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                   *)(this + 0x20));
  return;
}


// ==== 00129748  android_closeEventTagMap  size=44

void android_closeEventTagMap(EventTagMap *param_1)

{
  if (param_1 != (EventTagMap *)0x0) {
    EventTagMap::~EventTagMap(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00129774  android_lookupEventTag_len  size=100

long android_lookupEventTag_len(EventTagMap *param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  lVar1 = EventTagMap::find(param_1,param_3);
  if ((lVar1 != 0) || (lVar1 = __getEventTag(param_1,param_3), lVar1 != 0)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = *(undefined8 *)(lVar1 + 0x10);
    }
    lVar1 = *(long *)(lVar1 + 8);
  }
  return lVar1;
}


// ==== 001297d8  __getEventTag  size=304

/* __getEventTag(EventTagMap*, unsigned int) */

void __getEventTag(EventTagMap *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  size_t sVar7;
  char *local_60;
  char *local_58;
  char *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = (char *)0x0;
  iVar2 = asprintf(&local_50,"getEventTag id=%u",(ulong)param_2);
  if (0 < iVar2) {
    sVar7 = (size_t)iVar2;
    pcVar3 = (char *)realloc(local_50,sVar7 + 0x1d);
    if (pcVar3 != (char *)0x0) {
      sVar7 = sVar7 + 0x1d;
      local_50 = pcVar3;
    }
    lVar4 = __send_log_msg(local_50,sVar7);
    if (-1 < lVar4) {
      local_50[sVar7 - 1] = '\0';
      uVar5 = strtoul(local_50,&local_58,10);
      local_60 = local_58;
      if (((uVar5 != 0) && (local_50 != local_58)) && (*local_58 == '\n')) {
        local_60 = local_58 + 1;
        iVar2 = scanTagLine(param_1,&local_60,0);
        if (iVar2 == 0) {
          free(local_50);
          uVar6 = EventTagMap::find(param_1,param_2);
          goto LAB_001298c4;
        }
      }
    }
    free(local_50);
  }
  uVar6 = 0;
LAB_001298c4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00129908  android_lookupEventFormat_len  size=100

long android_lookupEventFormat_len(EventTagMap *param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  lVar1 = EventTagMap::find(param_1,param_3);
  if ((lVar1 != 0) || (lVar1 = __getEventTag(param_1,param_3), lVar1 != 0)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = *(undefined8 *)(lVar1 + 0x28);
    }
    lVar1 = *(long *)(lVar1 + 0x20);
  }
  return lVar1;
}


// ==== 0012996c  android_lookupEventTag  size=96

void android_lookupEventTag(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = android_lookupEventTag_len(param_1,&local_30,param_2);
  if ((lVar2 != 0) && (*(char *)(lVar2 + local_30) != '\0')) {
    *(undefined1 *)(lVar2 + local_30) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001299cc  android_lookupEventTagNum  size=984

ulong android_lookupEventTagNum(EventTagMap *param_1,char *param_2,char *param_3,int param_4)

{
  char *__n;
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  void *__n_00;
  ulong uVar5;
  long lVar6;
  undefined4 uVar7;
  ulong uVar8;
  size_t sVar9;
  void *pvVar10;
  char *local_120;
  ulong local_118;
  void *local_110;
  void *local_108;
  undefined8 local_100;
  char *pcStack_f8;
  void *local_f0;
  char *local_e0;
  ulong local_d8;
  char *local_d0;
  void *local_c8;
  undefined8 local_c0;
  char *pcStack_b8;
  char *local_b0;
  undefined8 local_a0;
  char *pcStack_98;
  char *local_90;
  undefined8 local_88;
  char *pcStack_80;
  void *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pcVar3 = (char *)endOfTag(param_2);
  __n = pcVar3 + -(long)param_2;
  if ((__n == (char *)0x0) || (*pcVar3 != '\0')) {
    puVar4 = (undefined4 *)__errno();
    uVar7 = 0x16;
  }
  else {
    if ((param_4 != 0) && (param_4 < 8)) {
      iVar2 = __android_log_is_debuggable();
      uVar7 = 2;
      if (iVar2 == 0) {
        uVar7 = 3;
      }
      iVar2 = __android_log_is_loggable_len(param_4,param_2,__n,uVar7);
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)__errno();
        uVar7 = 1;
        goto LAB_00129a28;
      }
    }
    pcVar3 = "";
    if (param_3 != (char *)0x0) {
      pcVar3 = param_3;
    }
    __n_00 = (void *)strlen(pcVar3);
    local_a0 = 0;
    local_88 = 0;
    local_c0 = 0;
    local_d8 = 0;
    local_d0 = pcVar3;
    local_c8 = __n_00;
    pcStack_b8 = param_2;
    local_b0 = __n;
    pcStack_98 = param_2;
    local_90 = __n;
    pcStack_80 = pcVar3;
    local_78 = __n_00;
    uVar5 = EventTagMap::find(param_1,(pair *)&local_a0);
    uVar8 = uVar5 & 0xffffffff;
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
    if ((int)uVar5 != -1) goto LAB_00129a30;
    local_e0 = (char *)0x0;
    iVar2 = asprintf(&local_e0,"getEventTag name=%s format=\"%s\"",param_2,pcVar3);
    if (0 < iVar2) {
      sVar9 = (size_t)iVar2;
      local_120 = (char *)realloc(local_e0,sVar9 + 0xf);
      if (local_120 != (char *)0x0) {
        sVar9 = sVar9 + 0xf;
        local_e0 = local_120;
      }
      lVar6 = __send_log_msg(local_e0,sVar9);
      if (-1 < lVar6) {
        local_e0[sVar9 - 1] = '\0';
        uVar5 = strtoul(local_e0,&local_120,10);
        if ((((uVar5 != 0) && (local_e0 != local_120)) && (*local_120 == '\n')) &&
           ((uVar8 = strtoul(local_120 + 1,&local_120,10), uVar8 - 1 < 0xfffffffe &&
            (*local_120 == '\t')))) {
          free(local_e0);
          local_d0 = (char *)0x0;
          local_c8 = (void *)0x0;
          local_d8 = 0;
          if ((char *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n < (char *)0x17) {
            pvVar10 = (void *)((ulong)&local_d8 | 1);
            local_d8 = (ulong)(byte)((int)__n << 1);
          }
          else {
            pvVar10 = operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
            local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
            local_d0 = __n;
            local_c8 = pvVar10;
          }
          memcpy(pvVar10,param_2,(size_t)__n);
          *(char *)((long)pvVar10 + (long)__n) = '\0';
          MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
          local_110 = (void *)0x0;
          local_108 = (void *)0x0;
          local_118 = 0;
          if ((void *)0xffffffffffffffef < __n_00) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n_00 < (void *)0x17) {
            pvVar10 = (void *)((ulong)&local_118 | 1);
            local_118 = (ulong)(byte)((int)__n_00 << 1);
            if (__n_00 != (void *)0x0) goto LAB_00129ce8;
          }
          else {
            uVar5 = (long)__n_00 + 0x10U & 0xfffffffffffffff0;
            pvVar10 = operator_new(uVar5);
            local_118 = uVar5 | 1;
            local_110 = __n_00;
            local_108 = pvVar10;
LAB_00129ce8:
            memcpy(pvVar10,pcVar3,(size_t)__n_00);
          }
          *(undefined1 *)((long)pvVar10 + (long)__n_00) = 0;
          MapString::MapString((MapString *)&local_100,(string *)&local_118);
          local_a0 = local_c0;
          local_c0 = 0;
          pcStack_98 = pcStack_b8;
          local_90 = local_b0;
          pcStack_80 = pcStack_f8;
          local_88 = local_100;
          local_78 = local_f0;
          local_100 = 0;
          EventTagMap::emplaceUnique(param_1,(uint)uVar8,(pair *)&local_a0,false);
          MapString::~MapString((MapString *)&local_88);
          MapString::~MapString((MapString *)&local_a0);
          MapString::~MapString((MapString *)&local_100);
          if ((local_118 & 1) != 0) {
            operator_delete(local_108);
          }
          MapString::~MapString((MapString *)&local_c0);
          if ((local_d8 & 1) != 0) {
            operator_delete(local_c8);
          }
          goto LAB_00129a30;
        }
      }
      free(local_e0);
    }
    local_a0 = 0;
    pcStack_98 = param_2;
    local_90 = __n;
    uVar5 = EventTagMap::find(param_1,(MapString *)&local_a0);
    uVar8 = uVar5 & 0xffffffff;
    MapString::~MapString((MapString *)&local_a0);
    if ((int)uVar5 != -1) goto LAB_00129a30;
    puVar4 = (undefined4 *)__errno();
    uVar7 = 3;
  }
LAB_00129a28:
  uVar8 = 0xffffffff;
  *puVar4 = uVar7;
LAB_00129a30:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8 & 0xffffffff;
}


// ==== 00129da4  endOfTag  size=100

/* endOfTag(char const*) */

byte * endOfTag(char *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  uVar3 = (uint)(byte)*param_1;
  if (*param_1 != 0) {
    do {
      iVar1 = isalnum(uVar3);
      if ((iVar1 == 0) && (lVar2 = __strchr_chk("_.-@,",uVar3,6), lVar2 == 0)) {
        return (byte *)param_1;
      }
      param_1 = (char *)((byte *)param_1 + 1);
      uVar3 = (uint)(byte)*param_1;
    } while (uVar3 != 0);
  }
  return (byte *)param_1;
}


// ==== 00129e08  ~MapString  size=64

/* MapString::~MapString() */

void __thiscall MapString::~MapString(MapString *this)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)this;
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) != 0) {
      operator_delete(*(void **)(pbVar1 + 0x10));
    }
    operator_delete(pbVar1);
    return;
  }
  return;
}


// ==== 00129e48  MapString  size=92

/* MapString::MapString(std::string const&) */

void __thiscall MapString::MapString(MapString *this,string *param_1)

{
  string *this_00;
  string *psVar1;
  ulong uVar2;
  
  this_00 = (string *)operator_new(0x18);
  std::string::string(this_00,param_1);
  *(string **)this = this_00;
  if (((byte)*this_00 & 1) == 0) {
    psVar1 = this_00 + 1;
    uVar2 = (ulong)((byte)*this_00 >> 1);
  }
  else {
    uVar2 = *(ulong *)(this_00 + 8);
    psVar1 = *(string **)(this_00 + 0x10);
  }
  *(string **)(this + 8) = psVar1;
  *(ulong *)(this + 0x10) = uVar2;
  return;
}


// ==== 00129ea4  MapString  size=112

/* MapString::MapString(MapString const&) */

void __thiscall MapString::MapString(MapString *this,MapString *param_1)

{
  string *psVar1;
  undefined8 uVar2;
  string *psVar3;
  
  psVar3 = *(string **)param_1;
  if (psVar3 == (string *)0x0) {
    *(undefined8 *)this = 0;
    psVar1 = *(string **)(param_1 + 8);
  }
  else {
    psVar1 = (string *)operator_new(0x18);
    std::string::string(psVar1,psVar3);
    *(string **)this = psVar1;
    if (((byte)*psVar1 & 1) == 0) {
      psVar1 = psVar1 + 1;
    }
    else {
      psVar1 = *(string **)(psVar1 + 0x10);
    }
  }
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(string **)(this + 8) = psVar1;
  *(undefined8 *)(this + 0x10) = uVar2;
  return;
}


// ==== 00129f14  scanTagLine  size=1184

/* scanTagLine(EventTagMap*, char const*&, int) */

void scanTagLine(EventTagMap *param_1,char **param_2,int param_3)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined8 uVar10;
  char *__format;
  undefined4 uVar11;
  byte *__n;
  ulong uVar12;
  void *__dest;
  byte *__src;
  byte *__n_00;
  byte *__src_00;
  byte *local_110;
  ulong local_108;
  byte *local_100;
  void *local_f8;
  undefined8 local_f0;
  byte *pbStack_e8;
  byte *local_e0;
  ulong local_d8;
  byte *local_d0;
  byte *local_c8;
  undefined8 local_c0;
  byte *pbStack_b8;
  byte *local_b0;
  undefined8 local_a0;
  byte *pbStack_98;
  byte *local_90;
  undefined8 local_88;
  byte *pbStack_80;
  byte *local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar12 = (ulong)(uint)param_3;
  uVar7 = strtoul(*param_2,(char **)&local_110,10);
  if (local_110 == (byte *)*param_2) {
    if (param_3 != 0) {
      __format = "EventTagMap: malformed tag number on line %d\n";
LAB_0012a034:
      uVar6 = fprintf(*(FILE **)PTR_stderr_00133080,__format,uVar12);
      uVar7 = (ulong)uVar6;
    }
LAB_0012a148:
    puVar8 = (undefined4 *)__errno(uVar7);
    uVar11 = 0x16;
  }
  else {
    __src = local_110;
    if (uVar7 >> 0x20 == 0) {
      do {
        __src = __src + 1;
        bVar1 = *__src;
        if (bVar1 == 10) {
          uVar7 = (ulong)bVar1;
          if (param_3 == 0) goto LAB_0012a148;
          __format = "EventTagMap: missing tag string on line %d\n";
          goto LAB_0012a034;
        }
        iVar5 = isspace((uint)bVar1);
      } while (iVar5 != 0);
      pbVar9 = (byte *)endOfTag((char *)__src);
      bVar1 = *pbVar9;
      uVar6 = isspace((uint)bVar1);
      if (uVar6 != 0) {
        __n = pbVar9 + -(long)__src;
        if (bVar1 == 10) {
          uVar12 = 10;
          __src_00 = pbVar9;
        }
        else {
          do {
            pbVar9 = pbVar9 + 1;
            bVar1 = *pbVar9;
            uVar12 = (ulong)bVar1;
            iVar5 = isspace((uint)bVar1);
            if (bVar1 == 10) break;
          } while (iVar5 != 0);
          __n_00 = (byte *)0x0;
          if ((bVar1 == 0) || (__src_00 = pbVar9, bVar1 == 0x23)) {
            __src_00 = (byte *)0x0;
            goto LAB_0012a098;
          }
        }
        while ((0x23 < (uint)uVar12 ||
               (pbVar3 = pbVar9, (1L << (uVar12 & 0x3f) & 0x800000401U) == 0))) {
          pbVar9 = pbVar9 + 1;
          uVar12 = (ulong)*pbVar9;
        }
        do {
          pbVar9 = pbVar3;
          __n_00 = pbVar9 + -(long)__src_00;
          if (pbVar9 < __src_00 || __n_00 == (byte *)0x0) break;
          iVar5 = isspace((uint)pbVar9[-1]);
          pbVar3 = pbVar9 + -1;
        } while (iVar5 != 0);
LAB_0012a098:
        do {
          bVar1 = *pbVar9;
          uVar6 = (uint)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10)) goto LAB_0012a0b8;
          if (bVar1 == 0x23) {
            pbVar3 = pbVar9 + 1;
            goto LAB_0012a1c0;
          }
          pbVar9 = pbVar9 + 1;
        } while( true );
      }
      uVar7 = (ulong)uVar6;
      if (param_3 != 0) {
        uVar6 = fprintf(*(FILE **)PTR_stderr_00133080,
                        "EventTagMap: invalid tag char %c on line %d\n",(ulong)bVar1,uVar12);
        uVar7 = (ulong)uVar6;
      }
      goto LAB_0012a148;
    }
    if (param_3 != 0) {
      uVar6 = fprintf(*(FILE **)PTR_stderr_00133080,"EventTagMap: tag number too large on line %d\n"
                      ,uVar12);
      uVar7 = (ulong)uVar6;
    }
    puVar8 = (undefined4 *)__errno(uVar7);
    uVar11 = 0x22;
  }
  goto LAB_0012a150;
LAB_0012a0b8:
  bVar4 = true;
  goto LAB_0012a0bc;
  while (pbVar3 = pbVar9 + 1, iVar5 != 0) {
LAB_0012a1c0:
    pbVar9 = pbVar3;
    uVar6 = (uint)*pbVar9;
    iVar5 = isspace(uVar6);
    if (uVar6 == 10) break;
  }
  if (uVar6 == 0x75) {
    iVar5 = strncmp((char *)(pbVar9 + 1),"id=",3);
    bVar4 = iVar5 != 0;
  }
  else {
    bVar4 = true;
  }
LAB_0012a0bc:
  while ((uVar6 != 0 && (uVar6 != 10))) {
    pbVar9 = pbVar9 + 1;
    uVar6 = (uint)*pbVar9;
  }
  *param_2 = (char *)pbVar9;
  if (param_3 == 0) {
    local_d0 = (byte *)0x0;
    local_c8 = (byte *)0x0;
    local_d8 = 0;
    if ((byte *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < (byte *)0x17) {
      pbVar9 = (byte *)((ulong)&local_d8 | 1);
      local_d8 = (ulong)(byte)((int)__n << 1);
      if (__n != (byte *)0x0) goto LAB_0012a248;
    }
    else {
      pbVar9 = (byte *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
      local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
      local_d0 = __n;
      local_c8 = pbVar9;
LAB_0012a248:
      memcpy(pbVar9,__src,(size_t)__n);
    }
    pbVar9[(long)__n] = 0;
    MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
    local_100 = (byte *)0x0;
    local_f8 = (void *)0x0;
    local_108 = 0;
    if ((byte *)0xffffffffffffffef < __n_00) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (__n_00 < (byte *)0x17) {
      __dest = (void *)((ulong)&local_108 | 1);
      local_108 = (ulong)(byte)((int)__n_00 << 1);
      if (__n_00 != (byte *)0x0) goto LAB_0012a2b8;
    }
    else {
      __dest = operator_new((ulong)(__n_00 + 0x10) & 0xfffffffffffffff0);
      local_108 = (ulong)(__n_00 + 0x10) & 0xfffffffffffffff0 | 1;
      local_100 = __n_00;
      local_f8 = __dest;
LAB_0012a2b8:
      memcpy(__dest,__src_00,(size_t)__n_00);
    }
    *(byte *)((long)__dest + (long)__n_00) = 0;
    MapString::MapString((MapString *)&local_f0,(string *)&local_108);
    local_a0 = local_c0;
    local_c0 = 0;
    pbStack_98 = pbStack_b8;
    local_90 = local_b0;
    pbStack_80 = pbStack_e8;
    local_88 = local_f0;
    local_78 = local_e0;
    local_f0 = 0;
    uVar7 = EventTagMap::emplaceUnique(param_1,(uint)uVar7,(pair *)&local_a0,false);
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_f0);
    if ((local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    MapString::~MapString((MapString *)&local_c0);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
  }
  else {
    local_88 = 0;
    local_a0 = 0;
    local_c0 = 0;
    local_d8 = 0;
    local_d0 = __src_00;
    local_c8 = __n_00;
    pbStack_b8 = __src;
    local_b0 = __n;
    pbStack_98 = __src;
    local_90 = __n;
    pbStack_80 = __src_00;
    local_78 = __n_00;
    uVar7 = EventTagMap::emplaceUnique(param_1,(uint)uVar7,(pair *)&local_a0,bVar4);
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
  }
  if ((uVar7 & 1) == 0) {
    puVar8 = (undefined4 *)__errno();
    uVar11 = 0x1f;
LAB_0012a150:
    *puVar8 = uVar11;
    uVar10 = 0xffffffff;
  }
  else {
    uVar10 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}


// ==== 0012a3b4  clear  size=84

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::clear(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
        *this)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x18) != 0) {
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
    lVar1 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 0012a408  __deallocate_node  size=80

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::__deallocate_node(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      MapString::~MapString((MapString *)(param_1 + 0x30));
      MapString::~MapString((MapString *)(param_1 + 0x18));
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 0012a458  clear  size=84

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> > >::clear()
    */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::clear(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
        *this)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x18) != 0) {
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
    lVar1 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 0012a4ac  __deallocate_node  size=80

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::__deallocate_node(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      MapString::~MapString((MapString *)(param_1 + 0x28));
      MapString::~MapString((MapString *)(param_1 + 0x10));
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 0012a4fc  clear  size=84

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::clear(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
        *this)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x18) != 0) {
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
    lVar1 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 0012a550  __deallocate_node  size=60

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<MapString,
   unsigned int>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::__deallocate_node(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      MapString::~MapString((MapString *)(param_1 + 0x10));
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 0012a58c  ~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::~__hash_table(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012a5c8  ~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::~__hash_table(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012a604  ~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::~__hash_table(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012a640  find<unsigned_int>  size=180

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, std::pair<MapString,
   MapString> >, void*>*> std::__hash_table<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::__unordered_map_hasher<unsigned int,
   std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >, std::hash<unsigned int>,
   true>, std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::find<unsigned int>(unsigned int const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           *this,uint *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar3 = *(ulong *)(this + 8);
  if (uVar3 != 0) {
    uVar1 = *param_1;
    uVar4 = (ulong)uVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8);
    if ((uVar10 & 0xffffffff) < 2) {
      uVar5 = (ulong)((int)uVar3 - 1U & uVar1);
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar6 = *(long **)(*(long *)this + uVar5 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
              return plVar6;
            }
          }
          else {
            if ((uVar10 & 0xffffffff) < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar7 / uVar3;
              }
              uVar7 = uVar7 - uVar2 * uVar3;
            }
            if (uVar7 != uVar5) {
              return (long *)0x0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      return plVar6;
    }
  }
  return (long *)0x0;
}


// ==== 0012a6f4  __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=556

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__emplace_unique_key_args<unsigned int, std::pair<unsigned int, std::pair<MapString,
   MapString> > >(unsigned int const&, std::pair<unsigned int, std::pair<MapString, MapString> >&&)
    */

void std::
     __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
     ::
     __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>
               (uint *param_1,pair *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  pair *ppVar9;
  pair *ppVar10;
  pair *ppVar11;
  pair *unaff_x23;
  undefined2 uVar12;
  long *local_60;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  ppVar11 = *(pair **)(param_1 + 2);
  uVar1 = *(uint *)param_2;
  ppVar10 = (pair *)(ulong)uVar1;
  if (ppVar11 != (pair *)0x0) {
    uVar4 = CONCAT17(POPCOUNT((char)((ulong)ppVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)ppVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)ppVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)ppVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)ppVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((ulong)ppVar11 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((ulong)
                                                  ppVar11 >> 8)),POPCOUNT((char)ppVar11))))))));
    uVar12 = NEON_uaddlv(uVar4,1);
    uVar6 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar12) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x23 = (pair *)(ulong)((int)ppVar11 - 1U & uVar1);
    }
    else {
      unaff_x23 = ppVar10;
      if (ppVar11 <= ppVar10) {
        uVar8 = 0;
        if (ppVar11 != (pair *)0x0) {
          uVar8 = (ulong)ppVar10 / (ulong)ppVar11;
        }
        unaff_x23 = ppVar10 + -(uVar8 * (long)ppVar11);
      }
    }
    plVar3 = *(long **)(*(long *)param_1 + (long)unaff_x23 * 8);
    if (plVar3 != (long *)0x0) {
      do {
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) goto LAB_0012a7c4;
        ppVar9 = (pair *)plVar3[1];
        if (ppVar9 != ppVar10) {
          if (uVar6 < 2) {
            ppVar9 = (pair *)((ulong)ppVar9 & (ulong)(ppVar11 + -1));
          }
          else if (ppVar11 <= ppVar9) {
            uVar8 = 0;
            if (ppVar11 != (pair *)0x0) {
              uVar8 = (ulong)ppVar9 / (ulong)ppVar11;
            }
            ppVar9 = ppVar9 + -(uVar8 * (long)ppVar11);
          }
          if (ppVar9 != unaff_x23) goto LAB_0012a7c4;
        }
      } while (*(uint *)(plVar3 + 2) != uVar1);
      uVar4 = 0;
      local_60 = plVar3;
      goto LAB_0012a8f4;
    }
  }
LAB_0012a7c4:
  __construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>
            ((ulong)param_1,ppVar10);
  if ((ppVar11 == (pair *)0x0) ||
     ((float)param_1[8] * (float)ppVar11 < (float)(*(long *)(param_1 + 6) + 1))) {
    uVar6 = (ulong)(ppVar11 < (pair *)0x3 || ((ulong)ppVar11 & (ulong)(ppVar11 + -1)) != 0) |
            (long)ppVar11 << 1;
    uVar8 = (ulong)((float)(*(long *)(param_1 + 6) + 1) / (float)param_1[8]);
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    rehash((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
            *)param_1,uVar8);
    ppVar11 = *(pair **)(param_1 + 2);
    if (((ulong)ppVar11 & (ulong)(ppVar11 + -1)) == 0) {
      unaff_x23 = (pair *)(ulong)((int)ppVar11 - 1U & uVar1);
    }
    else {
      unaff_x23 = ppVar10;
      if (ppVar11 <= ppVar10) {
        uVar6 = 0;
        if (ppVar11 != (pair *)0x0) {
          uVar6 = (ulong)ppVar10 / (ulong)ppVar11;
        }
        unaff_x23 = ppVar10 + -(uVar6 * (long)ppVar11);
      }
    }
  }
  plVar3 = *(long **)(*(long *)param_1 + (long)unaff_x23 * 8);
  if (plVar3 == (long *)0x0) {
    puVar7 = param_1 + 4;
    *local_60 = *(long *)puVar7;
    *(long **)puVar7 = local_60;
    *(uint **)(*(long *)param_1 + (long)unaff_x23 * 8) = puVar7;
    if (*local_60 != 0) {
      ppVar10 = *(pair **)(*local_60 + 8);
      if (((ulong)ppVar11 & (ulong)(ppVar11 + -1)) == 0) {
        ppVar10 = (pair *)((ulong)ppVar10 & (ulong)(ppVar11 + -1));
      }
      else if (ppVar11 <= ppVar10) {
        uVar6 = 0;
        if (ppVar11 != (pair *)0x0) {
          uVar6 = (ulong)ppVar10 / (ulong)ppVar11;
        }
        ppVar10 = ppVar10 + -(uVar6 * (long)ppVar11);
      }
      *(long **)(*(long *)param_1 + (long)ppVar10 * 8) = local_60;
    }
  }
  else {
    *local_60 = *plVar3;
    *plVar3 = (long)local_60;
  }
  uVar4 = 1;
  *(long *)(param_1 + 6) = *(long *)(param_1 + 6) + 1;
LAB_0012a8f4:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60,uVar4);
}


// ==== 0012a920  __construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=112

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<unsigned int, std::pair<MapString,
   MapString> >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*> > > > std::__hash_table<std::__hash_value_type<unsigned
   int, std::pair<MapString, MapString> >, std::__unordered_map_hasher<unsigned int,
   std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >, std::hash<unsigned int>,
   true>, std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__construct_node_hash<std::pair<unsigned int, std::pair<MapString, MapString> >>(unsigned
   long, std::pair<unsigned int, std::pair<MapString, MapString> >&&) */

void std::
     __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
     ::__construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>
               (ulong param_1,pair *param_2)

{
  undefined8 *puVar1;
  undefined4 *in_x2;
  undefined8 *in_x8;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x48);
  *in_x8 = puVar1;
  in_x8[1] = param_1 + 0x10;
  *(undefined4 *)(puVar1 + 2) = *in_x2;
  uVar2 = *(undefined8 *)(in_x2 + 2);
  puVar1[4] = *(undefined8 *)(in_x2 + 4);
  puVar1[3] = uVar2;
  uVar2 = *(undefined8 *)(in_x2 + 6);
  *(undefined8 *)(in_x2 + 2) = 0;
  puVar1[6] = *(undefined8 *)(in_x2 + 8);
  puVar1[5] = uVar2;
  uVar2 = *(undefined8 *)(in_x2 + 10);
  puVar1[8] = *(undefined8 *)(in_x2 + 0xc);
  puVar1[7] = uVar2;
  *(undefined8 *)(in_x2 + 8) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_2;
  return;
}


// ==== 0012a990  rehash  size=228

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::rehash(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_0012aa54;
    }
    return;
  }
LAB_0012aa54:
  __rehash(this,param_1);
  return;
}


// ==== 0012aa74  __rehash  size=368

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::__rehash(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0012abe4  find<std::pair<MapString,MapString>>  size=336

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::pair<MapString, MapString>,
   unsigned int>, void*>*> std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>,
   unsigned int>, std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::find<std::pair<MapString, MapString> >(std::pair<MapString, MapString> const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::find<std::pair<MapString,MapString>>
          (__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *this,pair *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_70,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == uVar3) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),(MapString *)param_1);
            if (((uVar5 & 1) != 0) &&
               (uVar5 = MapString::operator==
                                  ((MapString *)(plVar4 + 5),(MapString *)(param_1 + 0x18)),
               (uVar5 & 1) != 0)) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0012acf8;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_0012acfc;
    }
  }
LAB_0012acf8:
  plVar4 = (long *)0x0;
LAB_0012acfc:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 0012ad34  operator==  size=112

/* MapString::TEMPNAMEPLACEHOLDERVALUE(MapString const&) const */

bool __thiscall MapString::operator==(MapString *this,MapString *param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x10);
  if (lVar3 == *(long *)(param_1 + 0x10)) {
    if ((lVar3 != 0) && (0 < lVar3)) {
      if (**(char **)(this + 8) != **(char **)(param_1 + 8)) goto LAB_0012ad90;
      if (1 < lVar3) {
        iVar2 = strncmp(*(char **)(this + 8) + 1,*(char **)(param_1 + 8) + 1,lVar3 - 1);
        return iVar2 == 0;
      }
    }
    bVar1 = true;
  }
  else {
LAB_0012ad90:
    bVar1 = false;
  }
  return bVar1;
}


// ==== 0012ada4  __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=656

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__emplace_unique_key_args<std::pair<MapString, MapString>, std::pair<std::pair<MapString,
   MapString>, unsigned int> >(std::pair<MapString, MapString> const&,
   std::pair<std::pair<MapString, MapString>, unsigned int>&&) */

long * std::
       __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
       ::
       __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>
                 (pair *param_1,pair *param_2)

{
  long lVar1;
  pair *ppVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  pair *ppVar6;
  long *plVar7;
  pair *ppVar8;
  pair *unaff_x27;
  ulong uVar9;
  undefined2 uVar10;
  long *local_80 [3];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    ppVar2 = (pair *)0x0;
  }
  else {
    ppVar2 = (pair *)__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                               ((__murmur2_or_cityhash<unsigned_long,64ul> *)local_80,
                                *(void **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  ppVar8 = *(pair **)(param_1 + 8);
  if (ppVar8 != (pair *)0x0) {
    uVar4 = CONCAT17(POPCOUNT((char)((ulong)ppVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)ppVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)ppVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)ppVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)ppVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((ulong)ppVar8 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((ulong)
                                                  ppVar8 >> 8)),POPCOUNT((char)ppVar8))))))));
    uVar10 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar10) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x27 = (pair *)((ulong)(ppVar8 + -1) & (ulong)ppVar2);
    }
    else {
      unaff_x27 = ppVar2;
      if (ppVar8 <= ppVar2) {
        uVar3 = 0;
        if (ppVar8 != (pair *)0x0) {
          uVar3 = (ulong)ppVar2 / (ulong)ppVar8;
        }
        unaff_x27 = ppVar2 + -(uVar3 * (long)ppVar8);
      }
    }
    puVar5 = *(undefined8 **)(*(long *)param_1 + (long)unaff_x27 * 8);
    if ((puVar5 != (undefined8 *)0x0) && (plVar7 = (long *)*puVar5, plVar7 != (long *)0x0)) {
      do {
        ppVar6 = (pair *)plVar7[1];
        if (ppVar6 != ppVar2) {
          if (uVar9 < 2) {
            ppVar6 = (pair *)((ulong)ppVar6 & (ulong)(ppVar8 + -1));
          }
          else if (ppVar8 <= ppVar6) {
            uVar3 = 0;
            if (ppVar8 != (pair *)0x0) {
              uVar3 = (ulong)ppVar6 / (ulong)ppVar8;
            }
            ppVar6 = ppVar6 + -(uVar3 * (long)ppVar8);
          }
          if (ppVar6 != unaff_x27) break;
        }
        uVar3 = MapString::operator==((MapString *)(plVar7 + 2),(MapString *)param_2);
        if (((uVar3 & 1) != 0) &&
           (uVar3 = MapString::operator==((MapString *)(plVar7 + 5),(MapString *)(param_2 + 0x18)),
           (uVar3 & 1) != 0)) {
          uVar4 = 0;
          goto LAB_0012aff0;
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
    }
  }
  uVar3 = __construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>
                    ((ulong)param_1,ppVar2);
  if ((ppVar8 == (pair *)0x0) ||
     (*(float *)(param_1 + 0x20) * (float)ppVar8 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar9 = (ulong)(ppVar8 < (pair *)0x3 || ((ulong)ppVar8 & (ulong)(ppVar8 + -1)) != 0) |
            (long)ppVar8 << 1;
    uVar3 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    uVar3 = rehash((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                    *)param_1,uVar3);
    ppVar8 = *(pair **)(param_1 + 8);
    if (((ulong)ppVar8 & (ulong)(ppVar8 + -1)) == 0) {
      unaff_x27 = (pair *)((ulong)(ppVar8 + -1) & (ulong)ppVar2);
    }
    else {
      unaff_x27 = ppVar2;
      if (ppVar8 <= ppVar2) {
        uVar9 = 0;
        if (ppVar8 != (pair *)0x0) {
          uVar9 = (ulong)ppVar2 / (ulong)ppVar8;
        }
        unaff_x27 = ppVar2 + -(uVar9 * (long)ppVar8);
      }
    }
  }
  plVar7 = *(long **)(*(long *)param_1 + (long)unaff_x27 * 8);
  if (plVar7 == (long *)0x0) {
    ppVar2 = param_1 + 0x10;
    *local_80[0] = *(long *)ppVar2;
    *(long **)ppVar2 = local_80[0];
    *(pair **)(*(long *)param_1 + (long)unaff_x27 * 8) = ppVar2;
    if (*local_80[0] != 0) {
      ppVar2 = *(pair **)(*local_80[0] + 8);
      if (((ulong)ppVar8 & (ulong)(ppVar8 + -1)) == 0) {
        ppVar2 = (pair *)((ulong)ppVar2 & (ulong)(ppVar8 + -1));
      }
      else if (ppVar8 <= ppVar2) {
        uVar9 = 0;
        if (ppVar8 != (pair *)0x0) {
          uVar9 = (ulong)ppVar2 / (ulong)ppVar8;
        }
        ppVar2 = ppVar2 + -(uVar9 * (long)ppVar8);
      }
      *(long **)(*(long *)param_1 + (long)ppVar2 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
  }
  uVar4 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  plVar7 = local_80[0];
LAB_0012aff0:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return plVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3,uVar4);
}


// ==== 0012b034  __construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=112

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<std::pair<MapString, MapString>, unsigned
   int>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*> > > >
   std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__construct_node_hash<std::pair<std::pair<MapString, MapString>, unsigned int>>(unsigned long,
   std::pair<std::pair<MapString, MapString>, unsigned int>&&) */

void std::
     __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
     ::__construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>
               (ulong param_1,pair *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *in_x2;
  undefined8 *in_x8;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)operator_new(0x48);
  *in_x8 = puVar2;
  in_x8[1] = param_1 + 0x10;
  uVar3 = *in_x2;
  puVar2[3] = in_x2[1];
  puVar2[2] = uVar3;
  uVar3 = in_x2[2];
  *in_x2 = 0;
  puVar2[5] = in_x2[3];
  puVar2[4] = uVar3;
  uVar3 = in_x2[4];
  puVar2[7] = in_x2[5];
  puVar2[6] = uVar3;
  uVar1 = *(undefined4 *)(in_x2 + 6);
  in_x2[3] = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  *puVar2 = 0;
  puVar2[1] = param_2;
  *(undefined4 *)(puVar2 + 8) = uVar1;
  return;
}


// ==== 0012b0a4  rehash  size=228

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::rehash(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_0012b168;
    }
    return;
  }
LAB_0012b168:
  __rehash(this,param_1);
  return;
}


// ==== 0012b188  __rehash  size=480

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::__rehash(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *this,ulong param_1)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  if (param_1 == 0) {
    pvVar1 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar1;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar8 = *(long **)(this + 0x10);
    if (plVar8 != (long *)0x0) {
      uVar4 = plVar8[1];
      uVar12 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar11 = NEON_uaddlv(uVar12,1);
      uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar5 < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar10 = 0;
        if (param_1 != 0) {
          uVar10 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar10 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      plVar6 = (long *)*plVar8;
      if (plVar6 != (long *)0x0) {
        do {
          uVar10 = plVar6[1];
          if (uVar5 < 2) {
            uVar10 = uVar10 & param_1 - 1;
          }
          else if (param_1 <= uVar10) {
            uVar2 = 0;
            if (param_1 != 0) {
              uVar2 = uVar10 / param_1;
            }
            uVar10 = uVar10 - uVar2 * param_1;
          }
          plVar9 = plVar6;
          if (uVar10 != uVar4) {
            if (*(long *)(*(long *)this + uVar10 * 8) == 0) {
              *(long **)(*(long *)this + uVar10 * 8) = plVar8;
              uVar4 = uVar10;
            }
            else {
              lVar7 = *plVar6;
              if (lVar7 != 0) {
                uVar2 = MapString::operator==((MapString *)(plVar6 + 2),(MapString *)(lVar7 + 0x10))
                ;
                if ((uVar2 & 1) != 0) {
                  while (uVar2 = MapString::operator==
                                           ((MapString *)(plVar6 + 5),(MapString *)(lVar7 + 0x28)),
                        (uVar2 & 1) != 0) {
                    plVar9 = (long *)*plVar9;
                    lVar7 = *plVar9;
                    if ((lVar7 == 0) ||
                       (uVar2 = MapString::operator==
                                          ((MapString *)(plVar6 + 2),(MapString *)(lVar7 + 0x10)),
                       (uVar2 & 1) == 0)) break;
                  }
                }
              }
              *plVar8 = *plVar9;
              *plVar9 = **(long **)(*(long *)this + uVar10 * 8);
              **(undefined8 **)(*(long *)this + uVar10 * 8) = plVar6;
              plVar9 = plVar8;
            }
          }
          plVar6 = (long *)*plVar9;
          plVar8 = plVar9;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0012b368  find<MapString>  size=308

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned int>, void*>*>
   std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::find<MapString>(MapString
   const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::find<MapString>(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                  *this,MapString *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_60,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == uVar3) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),param_1);
            if ((uVar5 & 1) != 0) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0012b464;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_0012b468;
    }
  }
LAB_0012b464:
  plVar4 = (long *)0x0;
LAB_0012b468:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 0012b49c  remove  size=308

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> >
   >::remove(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned
   int>, void*>*>) */

void std::
     __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
     ::remove(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar3 = param_2[1];
  uVar4 = param_3[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar3 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar3)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar6 < 2) {
    uVar4 = uVar3 - 1 & uVar4;
  }
  else {
    uVar7 = 0;
    if (uVar3 != 0) {
      uVar7 = uVar4 / uVar3;
    }
    if (uVar3 <= uVar4) {
      uVar4 = uVar4 - uVar7 * uVar3;
    }
  }
  plVar2 = *(long **)(*param_2 + uVar4 * 8);
  do {
    plVar5 = plVar2;
    plVar2 = (long *)*plVar5;
  } while ((long *)*plVar5 != param_3);
  if (plVar5 != param_2 + 2) {
    uVar7 = plVar5[1];
    if (uVar6 < 2) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar1 * uVar3;
    }
    if (uVar7 == uVar4) goto LAB_0012b568;
  }
  if (*param_3 != 0) {
    uVar7 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar1 * uVar3;
    }
    if (uVar7 == uVar4) goto LAB_0012b568;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_0012b568:
  if (*param_3 != 0) {
    uVar7 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar6 * uVar3;
    }
    if (uVar7 != uVar4) {
      *(long **)(*param_2 + uVar7 * 8) = plVar5;
    }
  }
  *plVar5 = *param_3;
  *param_3 = 0;
  param_2[3] = param_2[3] + -1;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 0012b5d0  reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString, unsigned int>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,
   unsigned int>, void*> > > >::reset(std::__hash_node<std::__hash_value_type<MapString, unsigned
   int>, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
        *this,__hash_node *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(__hash_node **)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
         )0x0) {
      MapString::~MapString((MapString *)((long)pvVar1 + 0x10));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012b614  __emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>  size=664

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned int>,
   void*>*>, bool> std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> >
   >::__emplace_unique_key_args<MapString, std::pair<MapString, unsigned int> >(MapString const&,
   std::pair<MapString, unsigned int>&&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>
          (__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           *this,MapString *param_1,pair *param_2)

{
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *p_Var1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x26;
  undefined2 uVar13;
  long lVar14;
  long *local_80;
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,
                       *(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar12 = *(ulong *)(this + 8);
  if (uVar12 != 0) {
    uVar6 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar6,1);
    uVar10 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar13) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x26 = uVar12 - 1 & uVar5;
    }
    else {
      unaff_x26 = uVar5;
      if (uVar12 <= uVar5) {
        uVar7 = 0;
        if (uVar12 != 0) {
          uVar7 = uVar5 / uVar12;
        }
        unaff_x26 = uVar5 - uVar7 * uVar12;
      }
    }
    plVar11 = *(long **)(*(long *)this + unaff_x26 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_0012b714;
        uVar7 = plVar11[1];
        if (uVar7 != uVar5) {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uVar12 - 1;
          }
          else if (uVar12 <= uVar7) {
            uVar3 = 0;
            if (uVar12 != 0) {
              uVar3 = uVar7 / uVar12;
            }
            uVar7 = uVar7 - uVar3 * uVar12;
          }
          if (uVar7 != unaff_x26) goto LAB_0012b714;
        }
        uVar7 = MapString::operator==((MapString *)(plVar11 + 2),param_1);
      } while ((uVar7 & 1) == 0);
      uVar6 = 0;
      goto LAB_0012b874;
    }
  }
LAB_0012b714:
  p_Var1 = this + 0x10;
  local_80 = (long *)operator_new(0x30);
  lVar14 = *(long *)param_2;
  lVar8 = *(long *)(param_2 + 0x10);
  local_80[3] = *(long *)(param_2 + 8);
  local_80[2] = lVar14;
  local_80[4] = lVar8;
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  *(undefined8 *)param_2 = 0;
  local_70 = 1;
  *local_80 = 0;
  local_80[1] = uVar5;
  *(undefined4 *)(local_80 + 5) = uVar2;
  p_Stack_78 = p_Var1;
  if ((uVar12 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar12 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar10 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    rehash(this,uVar10);
    uVar12 = *(ulong *)(this + 8);
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x26 = uVar12 - 1 & uVar5;
    }
    else {
      unaff_x26 = uVar5;
      if (uVar12 <= uVar5) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar5 / uVar12;
        }
        unaff_x26 = uVar5 - uVar10 * uVar12;
      }
    }
  }
  plVar11 = local_80;
  plVar9 = *(long **)(*(long *)this + unaff_x26 * 8);
  if (plVar9 == (long *)0x0) {
    *local_80 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = local_80;
    *(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
      **)(*(long *)this + unaff_x26 * 8) = p_Var1;
    if (*local_80 != 0) {
      uVar5 = *(ulong *)(*local_80 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar5 = uVar5 & uVar12 - 1;
      }
      else if (uVar12 <= uVar5) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar5 / uVar12;
        }
        uVar5 = uVar5 - uVar10 * uVar12;
      }
      *(long **)(*(long *)this + uVar5 * 8) = local_80;
    }
  }
  else {
    *local_80 = *plVar9;
    *plVar9 = (long)local_80;
  }
  local_80 = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  uVar7 = unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
          ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
                   *)&local_80,(__hash_node *)0x0);
  uVar6 = 1;
LAB_0012b874:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar6);
}


// ==== 0012b8ac  rehash  size=228

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::rehash(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_0012b970;
    }
    return;
  }
LAB_0012b970:
  __rehash(this,param_1);
  return;
}


// ==== 0012b990  __rehash  size=440

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::__rehash(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           *this,ulong param_1)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_1 == 0) {
    pvVar1 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar1;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar9 = 0;
        if (param_1 != 0) {
          uVar9 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar9 * param_1;
      }
      *(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar9 = plVar6[1];
          if (uVar7 < 2) {
            uVar9 = uVar9 & param_1 - 1;
          }
          else if (param_1 <= uVar9) {
            uVar2 = 0;
            if (param_1 != 0) {
              uVar2 = uVar9 / param_1;
            }
            uVar9 = uVar9 - uVar2 * param_1;
          }
          if (uVar9 != uVar4) {
            if (*(long *)(*(long *)this + uVar9 * 8) == 0) {
              *(long **)(*(long *)this + uVar9 * 8) = plVar5;
              uVar4 = uVar9;
            }
            else {
              plVar8 = plVar6;
              if (*plVar6 != 0) {
                uVar2 = MapString::operator==
                                  ((MapString *)(plVar6 + 2),(MapString *)(*plVar6 + 0x10));
                while ((uVar2 & 1) != 0) {
                  plVar8 = (long *)*plVar8;
                  if (*plVar8 == 0) break;
                  uVar2 = MapString::operator==
                                    ((MapString *)(plVar6 + 2),(MapString *)(*plVar8 + 0x10));
                }
              }
              *plVar5 = *plVar8;
              *plVar8 = **(long **)(*(long *)this + uVar9 * 8);
              **(undefined8 **)(*(long *)this + uVar9 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar8 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0012bb48  find<unsigned_int>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*>*> std::__hash_table<std::__hash_value_type<unsigned
   int, std::pair<MapString, MapString> >, std::__unordered_map_hasher<unsigned int,
   std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >, std::hash<unsigned int>,
   true>, std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::find<unsigned int>(unsigned int const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           *this,uint *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar3 = *(ulong *)(this + 8);
  if (uVar3 != 0) {
    uVar1 = *param_1;
    uVar4 = (ulong)uVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8);
    if ((uVar10 & 0xffffffff) < 2) {
      uVar5 = (ulong)((int)uVar3 - 1U & uVar1);
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar6 = *(long **)(*(long *)this + uVar5 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
              return plVar6;
            }
          }
          else {
            if ((uVar10 & 0xffffffff) < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar7 / uVar3;
              }
              uVar7 = uVar7 - uVar2 * uVar3;
            }
            if (uVar7 != uVar5) {
              return (long *)0x0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      return plVar6;
    }
  }
  return (long *)0x0;
}


// ==== 0012bbfc  find<std::pair<MapString,MapString>>  size=336

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*>*> std::__hash_table<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::find<std::pair<MapString, MapString> >(std::pair<MapString, MapString> const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::find<std::pair<MapString,MapString>>
          (__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *this,pair *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_70,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar3 == uVar5) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),(MapString *)param_1);
            if (((uVar5 & 1) != 0) &&
               (uVar5 = MapString::operator==
                                  ((MapString *)(plVar4 + 5),(MapString *)(param_1 + 0x18)),
               (uVar5 & 1) != 0)) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0012bd10;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_0012bd14;
    }
  }
LAB_0012bd10:
  plVar4 = (long *)0x0;
LAB_0012bd14:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 0012bd4c  find<MapString>  size=308

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned int>,
   void*>*> std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::find<MapString>(MapString
   const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::find<MapString>(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                  *this,MapString *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_60,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar3 == uVar5) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),param_1);
            if ((uVar5 & 1) != 0) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0012be48;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_0012be4c;
    }
  }
LAB_0012be48:
  plVar4 = (long *)0x0;
LAB_0012be4c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 0012be80  __android_log_is_loggable_len  size=64

bool __android_log_is_loggable_len(int param_1,char *param_2,ulong param_3,int param_4)

{
  int iVar1;
  
  iVar1 = __android_log_level(param_2,param_3,param_4);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 0012bec0  __android_log_level  size=1040

/* __android_log_level(char const*, unsigned long, int) */

int __android_log_level(char *param_1,ulong param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint __c;
  long lVar12;
  cache_char *pcVar13;
  char acStack_90 [4];
  int local_8c;
  undefined8 local_88;
  long local_80;
  undefined8 uStack_78;
  ulong local_70;
  long local_68;
  
  local_88 = tpidr_el0;
  local_68 = *(long *)(local_88 + 0x28);
  uVar2 = 0;
  if (param_1 != (char *)0x0) {
    uVar2 = param_2;
  }
  lVar3 = -(uVar2 + 0x20 & 0xfffffffffffffff0);
  pcVar11 = acStack_90 + lVar3;
  *(undefined1 *)((long)&local_80 + lVar3) = 0;
  *(undefined8 *)((long)&local_88 + lVar3) = s_persist_log_tag__0010f25f._8_8_;
  *(undefined8 *)pcVar11 = s_persist_log_tag__0010f25f._0_8_;
  iVar5 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00135028);
  iVar7 = 0;
  iVar9 = iVar5;
  iVar8 = iVar5;
  pcVar10 = DAT_00134fb0;
  if (iVar5 == 0) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)&DAT_00134fc8 + lVar12) != 0) &&
         (iVar9 = __system_property_serial(), iVar9 != *(int *)((long)&DAT_00134fd0 + lVar12))) {
        iVar8 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    lVar12 = 0;
    iVar9 = 0;
    local_8c = param_3;
    do {
      if ((*(long *)((long)&DAT_00134ff8 + lVar12) != 0) &&
         (iVar7 = __system_property_serial(), iVar7 != *(int *)((long)&DAT_00135000 + lVar12))) {
        iVar9 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    iVar7 = __system_property_area_serial();
    pcVar10 = DAT_00134fb0;
    param_3 = local_8c;
    if (iVar7 != DAT_00134fc0) {
      iVar9 = 1;
      iVar8 = 1;
    }
  }
  DAT_00134fb0 = pcVar10;
  if (uVar2 != 0) {
    if ((iVar5 == 0) &&
       ((((pcVar10 == (char *)0x0 || (*pcVar10 == '\0')) || (*pcVar10 != *param_1)) ||
        (iVar6 = strncmp(pcVar10 + 1,param_1 + 1,DAT_00134fb8 - 1), iVar6 != 0)))) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 0x18;
        *(undefined8 *)((long)&DAT_00134fc8 + lVar12) = 0;
        (&DAT_00134fd8)[lVar12] = 0;
        lVar12 = lVar1;
      } while (lVar1 != 0x30);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)calloc(1,param_2 + 1);
LAB_0012c08c:
        DAT_00134fb8 = param_2 + 1;
        DAT_00134fb0 = pcVar10;
        uVar2 = 0;
        if (pcVar10 != (char *)0x0) goto LAB_0012c0ac;
      }
      else {
        *pcVar10 = '\0';
        if (DAT_00134fb8 <= param_2) {
          pcVar10 = (char *)realloc(pcVar10,param_2 + 1);
          goto LAB_0012c08c;
        }
LAB_0012c0ac:
        strncpy(pcVar10,param_1,param_2);
        DAT_00134fb0[param_2] = '\0';
        uVar2 = DAT_00134fb8;
      }
      DAT_00134fb8 = uVar2;
      iVar8 = 1;
    }
    strncpy((char *)((long)&local_80 + lVar3),param_1,param_2);
    lVar12 = 0;
    pcVar11[param_2 + 0x10] = '\0';
    pcVar10 = pcVar11;
    do {
      if (iVar5 == 0) {
        pcVar13 = (cache_char *)((long)&DAT_00134fc8 + lVar12);
      }
      else {
        pcVar13 = (cache_char *)&local_80;
        local_80 = 0;
        local_70 = local_70 & 0xffffffffffffff00;
      }
      if (iVar8 != 0) {
        refresh_cache(pcVar13,pcVar10);
      }
      __c = (uint)(byte)pcVar13[0x10];
      if (pcVar13[0x10] != (cache_char)0x0) goto LAB_0012c138;
      lVar12 = lVar12 + 0x18;
      pcVar10 = (char *)((long)&local_88 + lVar3);
    } while (lVar12 != 0x30);
  }
  __c = 0;
LAB_0012c138:
  iVar8 = toupper(__c);
  uVar4 = __c;
  if (((0x16 < iVar8 - 0x41U) || ((1 << (ulong)(iVar8 - 0x41U & 0x1f) & 0x640139U) == 0)) &&
     (iVar8 != 0xfe)) {
    lVar12 = 0;
    *(undefined1 *)((long)&local_88 + lVar3 + 7) = 0;
    do {
      pcVar13 = (cache_char *)((long)&DAT_00134ff8 + lVar12);
      if (iVar5 != 0) {
        uStack_78 = *(undefined8 *)((long)&DAT_00135000 + lVar12);
        local_80 = *(long *)pcVar13;
        local_70 = *(ulong *)((long)&DAT_00135008 + lVar12);
        if (local_80 != *(long *)pcVar13) {
          local_80 = 0;
          local_70 = *(ulong *)((long)&DAT_00135008 + lVar12) & 0xffffffffffffff00;
        }
        pcVar13 = (cache_char *)&local_80;
      }
      if (iVar9 != 0) {
        refresh_cache(pcVar13,pcVar11);
      }
      uVar4 = (uint)(byte)pcVar13[0x10];
    } while (((byte)pcVar13[0x10] == 0) &&
            (lVar12 = lVar12 + 0x18, pcVar11 = (char *)((long)&local_88 + lVar3), uVar4 = __c,
            lVar12 != 0x30));
  }
  if (iVar5 == 0) {
    DAT_00134fc0 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00135028);
  }
  iVar9 = toupper(uVar4);
  if (iVar9 < 0x53) {
    switch(iVar9) {
    case 0x41:
    case 0x46:
      param_3 = 7;
      break;
    case 0x44:
      param_3 = 3;
      break;
    case 0x45:
      param_3 = 6;
      break;
    case 0x49:
      param_3 = 4;
    }
    goto switchD_0012c1ac_caseD_42;
  }
  if (iVar9 < 0x57) {
    if (iVar9 != 0x53) {
      if (iVar9 == 0x56) {
        param_3 = 2;
      }
      goto switchD_0012c1ac_caseD_42;
    }
  }
  else {
    if (iVar9 == 0x57) {
      param_3 = 5;
      goto switchD_0012c1ac_caseD_42;
    }
    if (iVar9 != 0xfe) goto switchD_0012c1ac_caseD_42;
  }
  param_3 = -1;
switchD_0012c1ac_caseD_42:
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 0012c2d0  __android_log_is_loggable  size=108

bool __android_log_is_loggable(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)strlen(param_2);
    }
  }
  iVar1 = __android_log_level(param_2,(ulong)pcVar2,param_3);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 0012c33c  __android_log_is_debuggable  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __android_log_is_debuggable(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar3 = DAT_00134f98;
  if (DAT_00134f98 == '\0') {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00135028);
    if (iVar2 == 0) {
      if (DAT_00134f88 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = __system_property_serial();
        bVar1 = iVar2 == DAT_00134f90;
      }
      iVar2 = __system_property_area_serial();
      if ((!bVar1) || (iVar2 != DAT_00134f84)) {
        refresh_cache((cache_char *)&DAT_00134f88,"ro.debuggable");
        DAT_00134f84 = iVar2;
      }
      cVar3 = DAT_00134f98;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00135028);
    }
    else {
      uStack_48 = _UNK_0010f230;
      local_50 = _DAT_0010f228;
      local_40 = DAT_0010f238;
      refresh_cache((cache_char *)&local_50,"ro.debuggable");
      cVar3 = (char)local_40;
    }
  }
  return cVar3 == '1';
}


// ==== 0012c424  refresh_cache  size=224

/* refresh_cache(cache_char*, char const*) */

void refresh_cache(cache_char *param_1,char *param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  char *__s2;
  cache_char cVar5;
  cache_char cVar6;
  cache_char local_94 [92];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)param_1 == 0) {
    lVar4 = __system_property_find(param_2);
    *(long *)param_1 = lVar4;
    if (lVar4 == 0) goto LAB_0012c4dc;
  }
  uVar2 = __system_property_serial();
  *(undefined4 *)(param_1 + 8) = uVar2;
  __system_property_read(*(undefined8 *)param_1,0,local_94);
  cVar6 = (cache_char)0xff;
  __s2 = "rue";
  cVar5 = local_94[0];
  if ((byte)local_94[0] < 0x66) {
    if (local_94[0] == (cache_char)0x46) {
LAB_0012c4b8:
      cVar6 = (cache_char)0xfe;
      __s2 = "alse";
      goto LAB_0012c4c4;
    }
    __s2 = "rue";
    if (local_94[0] == (cache_char)0x54) goto LAB_0012c4c4;
  }
  else {
    if (local_94[0] != (cache_char)0x74) {
      if (local_94[0] != (cache_char)0x66) goto LAB_0012c4d8;
      goto LAB_0012c4b8;
    }
LAB_0012c4c4:
    iVar3 = strcasecmp((char *)((ulong)local_94 | 1),__s2);
    cVar5 = cVar6;
    if (iVar3 != 0) {
      cVar5 = local_94[0];
    }
  }
LAB_0012c4d8:
  param_1[0x10] = cVar5;
LAB_0012c4dc:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012c504  android_log_clockid  size=256

bool android_log_clockid(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134a20);
  if (iVar2 != 0) {
    uVar3 = (*(code *)PTR_evaluate_persist_ro_00134a90)(&DAT_00134a20);
    goto LAB_0012c5e4;
  }
  if (DAT_00134a58 == 0) {
LAB_0012c55c:
    if (DAT_00134a78 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = __system_property_serial();
      bVar1 = iVar2 == DAT_00134a80;
    }
  }
  else {
    iVar2 = __system_property_serial();
    if (iVar2 == DAT_00134a60) goto LAB_0012c55c;
    bVar1 = false;
  }
  iVar2 = __system_property_area_serial();
  if ((!bVar1) || (iVar2 != DAT_00134a48)) {
    refresh_cache((cache_char *)&DAT_00134a58,PTR_s_persist_logd_timestamp_00134a50);
    refresh_cache((cache_char *)&DAT_00134a78,PTR_s_ro_logd_timestamp_00134a70);
    DAT_00134a48 = iVar2;
  }
  uVar3 = (*(code *)PTR_evaluate_persist_ro_00134a90)(&DAT_00134a20);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134a20);
LAB_0012c5e4:
  iVar2 = tolower(uVar3 & 0xff);
  return iVar2 == 0x6d;
}


// ==== 0012c604  evaluate_persist_ro  size=24

/* evaluate_persist_ro(cache2_char const*) */

cache2_char evaluate_persist_ro(cache2_char *param_1)

{
  if (param_1[0x48] != (cache2_char)0x0) {
    return param_1[0x48];
  }
  return param_1[0x68];
}


// ==== 0012c61c  __android_log_security  size=244

undefined1 __android_log_security(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134a98);
  if (iVar3 == 0) {
    if ((DAT_00134ad0 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00134ad8)) {
      if (DAT_00134af0 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar1 = iVar3 == DAT_00134af8;
      }
    }
    else {
      bVar1 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar1) || (iVar3 != DAT_00134ac0)) {
      refresh_cache((cache_char *)&DAT_00134ad0,PTR_s_persist_logd_security_00134ac8);
      refresh_cache((cache_char *)&DAT_00134af0,PTR_s_ro_device_owner_00134ae8);
      DAT_00134ac0 = iVar3;
    }
    uVar2 = (*(code *)PTR_evaluate_security_00134b08)(&DAT_00134a98);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134a98);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_evaluate_security_00134b08)(&DAT_00134a98);
  return uVar2;
}


// ==== 0012c710  evaluate_security  size=44

/* evaluate_security(cache2_char const*) */

bool evaluate_security(cache2_char *param_1)

{
  if ((param_1[0x68] != (cache2_char)0x0) && (param_1[0x68] != (cache2_char)0xfe)) {
    return param_1[0x48] == (cache2_char)0xff;
  }
  return false;
}


// ==== 0012c73c  __android_logger_property_get_bool  size=480

void __android_logger_property_get_bool(char *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char local_c0 [104];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_d0 = 0;
  local_c0[8] = '\0';
  local_c0[9] = '\0';
  local_c0[10] = '\0';
  local_c0[0xb] = '\0';
  local_c0[0xc] = '\0';
  local_c0[0xd] = '\0';
  local_c0[0xe] = '\0';
  local_c0[0xf] = '\0';
  local_c0[0] = '\0';
  local_c0[1] = '\0';
  local_c0[2] = '\0';
  local_c0[3] = '\0';
  local_c0[4] = '\0';
  local_c0[5] = '\0';
  local_c0[6] = '\0';
  local_c0[7] = '\0';
  local_c0[0x48] = '\0';
  local_c0[0x49] = '\0';
  local_c0[0x4a] = '\0';
  local_c0[0x4b] = '\0';
  local_c0[0x4c] = '\0';
  local_c0[0x4d] = '\0';
  local_c0[0x4e] = '\0';
  local_c0[0x4f] = '\0';
  local_c0[0x40] = '\0';
  local_c0[0x41] = '\0';
  local_c0[0x42] = '\0';
  local_c0[0x43] = '\0';
  local_c0[0x44] = '\0';
  local_c0[0x45] = '\0';
  local_c0[0x46] = '\0';
  local_c0[0x47] = '\0';
  local_c0[0x58] = '\0';
  local_c0[0x59] = '\0';
  local_c0[0x5a] = '\0';
  local_c0[0x5b] = '\0';
  local_c0[0x5c] = '\0';
  local_c0[0x5d] = '\0';
  local_c0[0x5e] = '\0';
  local_c0[0x5f] = '\0';
  local_c0[0x50] = '\0';
  local_c0[0x51] = '\0';
  local_c0[0x52] = '\0';
  local_c0[0x53] = '\0';
  local_c0[0x54] = '\0';
  local_c0[0x55] = '\0';
  local_c0[0x56] = '\0';
  local_c0[0x57] = '\0';
  local_c0[0x28] = '\0';
  local_c0[0x29] = '\0';
  local_c0[0x2a] = '\0';
  local_c0[0x2b] = '\0';
  local_c0[0x2c] = '\0';
  local_c0[0x2d] = '\0';
  local_c0[0x2e] = '\0';
  local_c0[0x2f] = '\0';
  local_c0[0x20] = '\0';
  local_c0[0x21] = '\0';
  local_c0[0x22] = '\0';
  local_c0[0x23] = '\0';
  local_c0[0x24] = '\0';
  local_c0[0x25] = '\0';
  local_c0[0x26] = '\0';
  local_c0[0x27] = '\0';
  local_c0[0x38] = '\0';
  local_c0[0x39] = '\0';
  local_c0[0x3a] = '\0';
  local_c0[0x3b] = '\0';
  local_c0[0x3c] = '\0';
  local_c0[0x3d] = '\0';
  local_c0[0x3e] = '\0';
  local_c0[0x3f] = '\0';
  local_c0[0x30] = '\0';
  local_c0[0x31] = '\0';
  local_c0[0x32] = '\0';
  local_c0[0x33] = '\0';
  local_c0[0x34] = '\0';
  local_c0[0x35] = '\0';
  local_c0[0x36] = '\0';
  local_c0[0x37] = '\0';
  local_c0[0x18] = '\0';
  local_c0[0x19] = '\0';
  local_c0[0x1a] = '\0';
  local_c0[0x1b] = '\0';
  local_c0[0x1c] = '\0';
  local_c0[0x1d] = '\0';
  local_c0[0x1e] = '\0';
  local_c0[0x1f] = '\0';
  local_c0[0x10] = '\0';
  local_c0[0x11] = '\0';
  local_c0[0x12] = '\0';
  local_c0[0x13] = '\0';
  local_c0[0x14] = '\0';
  local_c0[0x15] = '\0';
  local_c0[0x16] = '\0';
  local_c0[0x17] = '\0';
  uStack_c4 = 0;
  uVar4 = uStack_c4;
  uStack_c8 = 0xffffffff;
  uStack_c4 = 0;
  if ((param_2 >> 1 & 1) != 0) {
    sVar5 = strlen(param_1);
    pcVar8 = (char *)((long)&local_d0 - (sVar5 + 0x18 & 0xfffffffffffffff0));
    snprintf(pcVar8,0xffffffffffffffff,(char *)(sVar5 + 9),"ro.%s",param_1);
    refresh_cache_property((cache_property *)&local_d0,pcVar8);
    local_d0 = 0;
    uStack_c8 = 0xffffffff;
    snprintf(pcVar8,0xffffffffffffffff,(char *)(sVar5 + 9),"persist.%s",param_1);
    refresh_cache_property((cache_property *)&local_d0,pcVar8);
    uVar4 = uStack_c4;
  }
  uStack_c4 = uVar4;
  uStack_c8 = 0xffffffff;
  local_d0 = 0;
  refresh_cache_property((cache_property *)&local_d0,param_1);
  uVar6 = check_flag(local_c0,"true");
  if ((uVar6 & 1) == 0) {
    uVar6 = check_flag(local_c0,"false");
    if ((uVar6 & 1) == 0) {
      if (local_c0[0] != '\0') {
        param_2 = param_2 & 0xfffffff3;
      }
      uVar6 = check_flag(local_c0,"eng");
      uVar1 = param_2 | 4;
      if ((uVar6 & 1) == 0) {
        uVar1 = param_2;
      }
      uVar6 = check_flag(local_c0,"svelte");
      uVar2 = uVar1 | 8;
      if ((uVar6 & 1) == 0) {
        uVar2 = uVar1;
      }
      if ((uVar2 >> 3 & 1) != 0) {
        uVar7 = __android_logger_property_get_bool("ro.config.low_ram",0);
        uVar6 = 0;
        if ((uVar7 & 1) != 0) goto LAB_0012c8ec;
      }
      if (((uVar2 >> 2 & 1) == 0) || (uVar6 = __android_log_is_debuggable(uVar6), (int)uVar6 != 0))
      {
        uVar6 = (ulong)((uVar2 & 1) != 0 || (uVar2 & 0xc) != 0);
      }
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 1;
  }
LAB_0012c8ec:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 0012c91c  refresh_cache_property  size=88

/* refresh_cache_property(cache_property*, char const*) */

void refresh_cache_property(cache_property *param_1,char *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (*(long *)param_1 == 0) {
    lVar2 = __system_property_find(param_2);
    *(long *)param_1 = lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  uVar1 = __system_property_serial();
  *(undefined4 *)(param_1 + 8) = uVar1;
  __system_property_read(*(undefined8 *)param_1,0,param_1 + 0x10);
  return;
}


// ==== 0012c974  check_flag  size=132

/* check_flag(char const*, char const*) */

char * check_flag(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  
  pcVar1 = strcasestr(param_1,param_2);
  pcVar2 = pcVar1;
  if ((pcVar1 != (char *)0x0) &&
     ((pcVar1 == param_1 ||
      (pcVar2 = (char *)__strchr_chk(&DAT_0010f270,pcVar1[-1],9), pcVar2 != (char *)0x0)))) {
    sVar3 = strlen(param_2);
    if (pcVar1[sVar3] == '\0') {
      pcVar2 = (char *)0x1;
    }
    else {
      lVar4 = __strchr_chk(&DAT_0010f270,pcVar1[sVar3],9);
      pcVar2 = (char *)(ulong)(lVar4 != 0);
    }
  }
  return pcVar2;
}


// ==== 0012c9f8  __android_logger_valid_buffer_size  size=200

bool __android_logger_valid_buffer_size(ulong param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 - 0x10000 < 0xfff0001) {
    if (DAT_00134fa0 == 0) {
      DAT_00134fa0 = sysconf(0x62);
    }
    if (DAT_00134fa0 < 1) {
      bVar1 = true;
    }
    else {
      if (DAT_00134fa8 == 0) {
        lVar2 = sysconf(0x27);
        DAT_00134fa8 = 0x1000;
        if (1 < lVar2) {
          DAT_00134fa8 = lVar2;
        }
      }
      lVar2 = DAT_00134fa0 + 0x3e;
      if (-1 < DAT_00134fa0 + 0x1f) {
        lVar2 = DAT_00134fa0 + 0x1f;
      }
      DAT_00134fa0 = lVar2 >> 5;
      bVar1 = param_1 <= (ulong)(DAT_00134fa0 * DAT_00134fa8) ||
              0xfff0000 < DAT_00134fa0 * DAT_00134fa8 - 0x10000U;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 0012cac0  __android_logger_get_buffer_size  size=688

void __android_logger_get_buffer_size(undefined4 param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  char acStack_1b4 [24];
  char acStack_19c [28];
  pthread_mutex_t pStack_180;
  int local_158;
  char *local_150;
  long local_148;
  int local_140;
  char *local_d8;
  long local_d0;
  int local_c8;
  code *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(&pStack_180,0,0x120);
  local_150 = acStack_19c;
  local_d8 = acStack_1b4;
  local_140 = -1;
  local_c8 = -1;
  local_60 = evaluate_property_get_size;
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134b10);
  if (iVar3 == 0) {
    if ((DAT_00134b48 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00134b50)) {
      if (DAT_00134bc0 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == DAT_00134bc8;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != DAT_00134b38)) {
      refresh_cache_property((cache_property *)&DAT_00134b48,PTR_s_persist_logd_size_00134b40);
      refresh_cache_property((cache_property *)&DAT_00134bc0,PTR_s_ro_logd_size_00134bb8);
      DAT_00134b38 = iVar3;
    }
    lVar4 = (*(code *)PTR_evaluate_property_get_size_00134c30)(&DAT_00134b10);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134b10);
  }
  else {
    lVar4 = (*(code *)PTR_evaluate_property_get_size_00134c30)(&DAT_00134b10);
  }
  if (lVar4 == 0) {
    uVar5 = __android_logger_property_get_bool("ro.config.low_ram",0);
    lVar4 = 0x10000;
    if ((uVar5 & 1) == 0) {
      lVar4 = 0x40000;
    }
  }
  uVar6 = android_log_id_to_name(param_1);
  snprintf(acStack_19c,0x1b,(char *)0x1b,"%s.%s","persist.logd.size",uVar6);
  uVar6 = android_log_id_to_name(param_1);
  snprintf(acStack_1b4,0x16,(char *)0x16,"%s.%s","ro.logd.size",uVar6);
  iVar3 = pthread_mutex_trylock(&pStack_180);
  if (iVar3 == 0) {
    if ((local_148 == 0) || (iVar3 = __system_property_serial(), iVar3 == local_140)) {
      if (local_d0 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == local_c8;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != local_158)) {
      refresh_cache_property((cache_property *)&local_148,local_150);
      refresh_cache_property((cache_property *)&local_d0,local_d8);
      local_158 = iVar3;
    }
    lVar7 = (*local_60)(&pStack_180);
    pthread_mutex_unlock(&pStack_180);
  }
  else {
    lVar7 = (*local_60)(&pStack_180);
  }
  if (lVar7 != 0) {
    lVar4 = lVar7;
  }
  lVar7 = 0x40000;
  if (lVar4 != 0) {
    lVar7 = lVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar7);
}


// ==== 0012cd70  evaluate_property_get_size  size=56

/* evaluate_property_get_size(cache2_property_size const*) */

void evaluate_property_get_size(cache2_property_size *param_1)

{
  long lVar1;
  
  lVar1 = property_get_size_from_cache((cache_property *)(param_1 + 0x38));
  if (lVar1 != 0) {
    return;
  }
  property_get_size_from_cache((cache_property *)(param_1 + 0xb0));
  return;
}


// ==== 0012cda8  property_get_size_from_cache  size=132

/* property_get_size_from_cache(cache_property const*) */

ulong property_get_size_from_cache(cache_property *param_1)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  byte *local_8;
  
  uVar2 = strtoul((char *)(param_1 + 0x10),(char **)&local_8,10);
  bVar1 = *local_8;
  if (bVar1 < 0x4d) {
    if (bVar1 == 0) goto LAB_0012ce10;
    if (bVar1 != 0x4b) {
LAB_0012ce0c:
      uVar2 = 0;
      goto LAB_0012ce10;
    }
  }
  else {
    if (bVar1 != 0x6d) {
      if (bVar1 == 0x6b) goto LAB_0012ce04;
      if (bVar1 != 0x4d) goto LAB_0012ce0c;
    }
    uVar2 = uVar2 << 10;
  }
LAB_0012ce04:
  uVar2 = uVar2 << 10;
LAB_0012ce10:
  uVar3 = __android_logger_valid_buffer_size(uVar2);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0012ce2c  android_log_id_to_name  size=36

undefined * android_log_id_to_name(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((7 < param_1) && (uVar1 = 0, param_1 - 0x10 < 0xe)) {
    uVar1 = param_1;
  }
  return (&PTR_DAT_00132c58)[uVar1];
}


// ==== 0012ce50  android_name_to_log_id  size=160

ulong android_name_to_log_id(char *param_1)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  
  if (param_1 != (char *)0x0) {
    pcVar2 = strrchr(param_1,0x2f);
    uVar3 = 0;
    if (pcVar2 != (char *)0x0) {
      param_1 = pcVar2 + 1;
    }
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_00132c58)[uVar3]), iVar1 == 0)) goto LAB_0012cedc;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    uVar3 = 0x10;
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_00132c58)[uVar3]), iVar1 == 0)) goto LAB_0012cedc;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  uVar3 = 8;
LAB_0012cedc:
  return uVar3 & 0xffffffff;
}


// ==== 0012cef0  pmsgAvailable  size=60

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (6 < param_1) {
    return 0xffffffea;
  }
  iVar1 = access("/dev/pmsg0",2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}


// ==== 0012cf2c  pmsgVersion  size=8

/* pmsgVersion(android_log_logger*, android_log_transport_context*) */

undefined8 pmsgVersion(android_log_logger *param_1,android_log_transport_context *param_2)

{
  return 4;
}


// ==== 0012cf34  pmsgClose  size=32

/* pmsgClose(android_log_logger_list*, android_log_transport_context*) */

int pmsgClose(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  android_log_transport_context *paVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  paVar1 = param_2 + 0x10;
  do {
    iVar4 = *(int *)paVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(paVar1,0x10);
    if (bVar3) {
      *(int *)paVar1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (0 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0012cf54  pmsgRead  size=1056

/* pmsgRead(android_log_logger_list*, android_log_transport_context*, log_msg*) */

void pmsgRead(android_log_logger_list *param_1,android_log_transport_context *param_2,
             log_msg *param_3)

{
  android_log_transport_context *paVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  log_msg *plVar10;
  ulong uVar11;
  undefined8 uVar12;
  char local_80;
  ushort local_7f;
  ushort local_7d;
  ushort local_7b;
  byte local_79;
  ushort local_78;
  undefined8 local_76;
  log_msg local_6e;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_76 = 0;
  memset(param_3,0,0x1404);
  paVar1 = param_2 + 0x10;
  if ((int)*(undefined8 *)paVar1 < 1) {
    uVar6 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
    if ((int)uVar6 < 0) {
LAB_0012d334:
      piVar8 = (int *)__errno(uVar6);
      goto LAB_0012d338;
    }
    uVar11 = uVar6 & 0xffffffff;
    if ((int)uVar6 == 0) {
      uVar7 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
      uVar11 = uVar7 & 0xffffffff;
      uVar5 = close(0);
      uVar6 = (ulong)uVar5;
      if ((int)uVar7 < 0) goto LAB_0012d334;
    }
    do {
      iVar9 = *(int *)paVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(paVar1,0x10);
      if (bVar3) {
        *(int *)paVar1 = (int)uVar11;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((0 < iVar9) && (iVar9 != (int)uVar11)) {
      close(iVar9);
    }
    DAT_00135050 = 0;
  }
LAB_0012d020:
  do {
    uVar5 = (uint)DAT_00135050;
    if (DAT_00135050 < 0x13) {
      uVar12 = *(undefined8 *)paVar1;
      if (0 < (int)uVar12) {
        while (uVar6 = read((int)uVar12,&local_80 + DAT_00135050,0x13 - (ulong)DAT_00135050),
              uVar6 == 0xffffffffffffffff) {
          piVar8 = (int *)__errno();
          if (*piVar8 != 4) goto LAB_0012d338;
        }
        if (-1 < (long)uVar6) {
          uVar5 = (uint)DAT_00135050 + (int)uVar6;
          DAT_00135050 = (byte)uVar5;
          goto LAB_0012d078;
        }
        goto LAB_0012d334;
      }
LAB_0012d2c4:
      iVar9 = -9;
      goto LAB_0012d340;
    }
LAB_0012d078:
    if ((uVar5 & 0xff) != 0x13) {
      iVar9 = -0xb;
      if ((uVar5 & 0xff) != 0) {
        iVar9 = -5;
      }
      goto LAB_0012d340;
    }
    if (((((local_80 != 'l') || (0xfe3 < local_7f - 0x14)) ||
         ((7 < local_79 && (0xd < local_79 - 0x10)))) || (999999999 < local_76._4_4_)) ||
       (((local_79 | 4) != 6 && (5 < (byte)local_6e - 2)))) {
      DAT_00135050 = 0x13;
      do {
        DAT_00135050 = DAT_00135050 - 1;
        __memmove_chk(&local_80,(ulong)&local_80 | 1,DAT_00135050,0x13);
        if (DAT_00135050 == 0) break;
      } while (local_80 != 'l');
      goto LAB_0012d020;
    }
    DAT_00135050 = 0;
    if ((*(uint *)(param_2 + 0x28) >> (ulong)(local_79 & 0x1f) & 1) != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      if ((uVar5 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
        if (((uint)local_76 < uVar5) ||
           ((uVar5 == (uint)local_76 && (local_76._4_4_ < *(uint *)(param_1 + 0x2c)))))
        goto LAB_0012d1a8;
      }
      if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x30) == (uint)local_7b)) {
        uVar5 = get_best_effective_uid();
        if (((uVar5 - 1000 < 0x25) && ((1L << ((ulong)(uVar5 - 1000) & 0x3f) & 0x1000000081U) != 0))
           || (uVar5 == 0)) {
          plVar10 = param_3 + 0x1c;
          bVar3 = true;
        }
        else {
          if (uVar5 != local_7d) goto LAB_0012d1a8;
          plVar10 = param_3 + 0x18;
          bVar3 = false;
        }
        *plVar10 = local_6e;
        uVar12 = *(undefined8 *)paVar1;
        if ((int)uVar12 < 1) goto LAB_0012d2c4;
        goto LAB_0012d294;
      }
    }
LAB_0012d1a8:
    uVar12 = *(undefined8 *)paVar1;
    if ((int)uVar12 < 1) goto LAB_0012d2c4;
    while (uVar11 = lseek((int)uVar12,0,1), uVar11 == 0xffffffffffffffff) {
      piVar8 = (int *)__errno();
      if (*piVar8 != 4) goto LAB_0012d338;
    }
    uVar6 = uVar11;
    if ((long)uVar11 < 0) goto LAB_0012d334;
    uVar12 = *(undefined8 *)paVar1;
    if ((int)uVar12 < 1) goto LAB_0012d2c4;
    while (uVar6 = lseek((int)uVar12,(ulong)local_7f - 0x13,1), uVar6 == 0xffffffffffffffff) {
      piVar8 = (int *)__errno();
      if (*piVar8 != 4) goto LAB_0012d338;
    }
    if ((long)uVar6 < 0) goto LAB_0012d334;
  } while (uVar6 - uVar11 == (ulong)local_7f - 0x13);
LAB_0012d244:
  iVar9 = -5;
  goto LAB_0012d340;
  while (piVar8 = (int *)__errno(), *piVar8 == 4) {
LAB_0012d294:
    uVar6 = read((int)uVar12,plVar10 + 1,(ulong)local_7f - 0x13);
    if (uVar6 != 0xffffffffffffffff) {
      if ((long)uVar6 < 0) goto LAB_0012d334;
      if (uVar6 != (ulong)local_7f - 0x13) goto LAB_0012d244;
      *(ushort *)param_3 = local_7f - 0x12;
      uVar5 = 0x1c;
      if (!bVar3) {
        uVar5 = 0x18;
      }
      *(short *)(param_3 + 2) = (short)uVar5;
      *(uint *)(param_3 + 4) = (uint)local_7b;
      *(uint *)(param_3 + 8) = (uint)local_78;
      *(undefined8 *)(param_3 + 0xc) = local_76;
      *(uint *)(param_3 + 0x14) = (uint)local_79;
      if (bVar3) {
        *(uint *)(param_3 + 0x18) = (uint)local_7d;
      }
      iVar9 = (int)uVar6 + (uVar5 | 1);
      goto LAB_0012d340;
    }
  }
LAB_0012d338:
  iVar9 = -*piVar8;
LAB_0012d340:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 0012d374  pmsgClear  size=96

/* pmsgClear(android_log_logger*, android_log_transport_context*) */

int pmsgClear(android_log_logger *param_1,android_log_transport_context *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = get_best_effective_uid();
  if (((0x24 < iVar1 - 1000U) || ((1L << ((ulong)(iVar1 - 1000U) & 0x3f) & 0x1000000081U) == 0)) &&
     (iVar1 != 0)) {
    puVar2 = (undefined4 *)__errno();
    *puVar2 = 1;
    return -1;
  }
  iVar1 = unlink("/sys/fs/pstore/pmsg-ramoops-0");
  return iVar1;
}


// ==== 0012d3d4  __android_log_pmsg_file_read  size=1968

void __android_log_pmsg_file_read
               (uint param_1,log_msg param_2,char *param_3,code *param_4,undefined8 param_5)

{
  log_msg *plVar1;
  size_t __n;
  log_msg lVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  long ****pppplVar11;
  size_t sVar12;
  undefined1 *__ptr;
  char *pcVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  char *pcVar17;
  long ****pppplVar18;
  char *pcVar19;
  ulong uVar20;
  long *****ppppplVar21;
  long lVar22;
  byte *pbVar23;
  long *****ppppplVar24;
  long *****ppppplVar25;
  long *****ppppplVar26;
  char *pcVar27;
  undefined1 *__ptr_00;
  long *****ppppplVar28;
  byte *__s1;
  byte *pbVar29;
  long local_1508;
  char *local_1500;
  ulong local_14f8;
  long ****local_14f0;
  long ****local_14e8;
  undefined8 local_14e0;
  undefined8 uStack_14d8;
  undefined8 local_14d0;
  undefined8 uStack_14c8;
  undefined8 local_14c0;
  undefined8 local_14b8;
  undefined8 local_14b0;
  android_log_transport_context aaStack_14a8 [16];
  int local_1498 [6];
  uint local_1480;
  undefined2 local_1478;
  ushort local_1476 [7];
  uint local_1468;
  int local_1464;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_14b8 = 0;
  if (param_4 == (code *)0x0) {
    lVar22 = -0x16;
  }
  else {
    local_14b0 = 0;
    uStack_14c8 = 0;
    local_14d0 = 0;
    local_14b8 = 0;
    local_14c0 = 0;
    uStack_14d8 = 0;
    local_14e0 = 0;
    memset(aaStack_14a8,0,0x1438);
    local_14c0 = CONCAT44(local_14c0._4_4_,0x80000800);
    local_1480 = 0xffffff3b;
    if (param_1 != 0xffffffff) {
      local_1480 = 1 << (ulong)(param_1 & 0x1f) & 0xffffff3b;
    }
    if (local_1480 == 0) {
      lVar22 = -0x16;
    }
    else {
      local_14f0 = (long ****)&local_14f0;
      local_14e8 = local_14f0;
      if (param_3 == (char *)0x0) {
        local_1500 = (char *)0x0;
        local_14f8 = 0;
      }
      else {
        pcVar27 = param_3;
        pcVar13 = (char *)0x0;
        pcVar19 = (char *)0x0;
        do {
          pcVar17 = pcVar13;
          pcVar8 = strpbrk(pcVar27,"/:");
          pcVar27 = pcVar8 + 1;
          pcVar13 = pcVar19;
          pcVar19 = pcVar8;
        } while (pcVar8 != (char *)0x0);
        if (pcVar17 != (char *)0x0) {
          param_3 = pcVar17 + 1;
        }
        local_14f8 = strlen(param_3);
        local_1500 = param_3;
      }
      iVar6 = pmsgRead((android_log_logger_list *)&local_14e0,aaStack_14a8,(log_msg *)&local_1478);
      if (iVar6 < 1) {
        local_1508 = 0x7fffffffffffffff;
      }
      else {
        do {
          uVar15 = 0x14;
          if (local_1476[0] != 0) {
            uVar15 = (uint)local_1476[0];
          }
          uVar20 = (ulong)uVar15;
          if ((((uVar15 - 0x14 & 0xffff) < 9) && (local_1468 >> 0xb < 0x7d)) &&
             (local_1468 % 1000 == 0)) {
            plVar1 = (log_msg *)&local_1478 + uVar20;
            __s1 = (byte *)((long)local_1476 + (uVar20 - 1));
            uVar15 = (uint)*__s1;
            if (*__s1 != 0) {
              pbVar23 = (byte *)0x0;
              lVar22 = (ulong)local_1478 - 2;
              pbVar29 = __s1;
              do {
                iVar6 = isprint(uVar15);
                if (((iVar6 == 0) || (iVar6 = isspace(uVar15), iVar6 != 0)) ||
                   ((lVar22 == 0 ||
                    ((uVar15 == 0x3a && (bVar4 = pbVar23 != (byte *)0x0, pbVar23 = pbVar29, bVar4)))
                    ))) goto LAB_0012d524;
                pbVar29 = pbVar29 + 1;
                uVar15 = (uint)*pbVar29;
                lVar22 = lVar22 + -1;
              } while (uVar15 != 0);
              if (pbVar23 != (byte *)0x0) {
                if ((local_14f8 == 0) ||
                   (iVar6 = strncmp((char *)__s1,local_1500,local_14f8), iVar6 == 0)) {
LAB_0012d65c:
                  iVar6 = local_1464;
                  if ((param_2 == (log_msg)0x0) || ((byte)param_2 <= (byte)*plVar1)) {
                    for (ppppplVar28 = (long *****)local_14f0; ppppplVar28 != &local_14f0;
                        ppppplVar28 = (long *****)*ppppplVar28) {
                      iVar7 = strcmp((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      if (((iVar7 == 0) && (*(int *)(ppppplVar28 + 4) == iVar6)) &&
                         (*(log_msg *)((long)ppppplVar28 + 0x24) == *plVar1)) goto LAB_0012d7c4;
                    }
                    sVar12 = strlen((char *)__s1);
                    ppppplVar28 = (long *****)calloc(1,sVar12 + 0x29);
                    if (ppppplVar28 != (long *****)0x0) {
                      pcVar27 = strcpy((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      lVar2 = *plVar1;
                      *(int *)(ppppplVar28 + 4) = local_1464;
                      *(log_msg *)((long)ppppplVar28 + 0x24) = lVar2;
                      ppppplVar28[2] = (long ****)(ppppplVar28 + 2);
                      ppppplVar28[3] = (long ****)(ppppplVar28 + 2);
                      pcVar27 = strpbrk(pcVar27,"0123456789");
                      if (pcVar27 == (char *)0x0) {
                        uVar9 = 0;
                      }
                      else {
                        uVar9 = strtoull(pcVar27,(char **)0x0,10);
                      }
                      ppppplVar24 = &local_14f0;
                      ppppplVar21 = (long *****)local_14e8;
                      if ((long *****)local_14e8 != ppppplVar24) {
                        do {
                          ppppplVar24 = ppppplVar21;
                          pcVar27 = strpbrk((char *)((long)ppppplVar24 + 0x25),"0123456789");
                          if (pcVar27 == (char *)0x0) {
                            uVar10 = 0;
                          }
                          else {
                            uVar10 = strtoull(pcVar27,(char **)0x0,10);
                          }
                          iVar6 = -1;
                          if (uVar10 < uVar9) {
                            iVar6 = 1;
                          }
                          if (uVar10 == uVar9) {
                            iVar6 = strcmp((char *)((long)ppppplVar28 + 0x25),
                                           (char *)((long)ppppplVar24 + 0x25));
                          }
                          if (iVar6 < 1) goto LAB_0012d7b0;
                          ppppplVar21 = (long *****)ppppplVar24[1];
                        } while ((long *****)ppppplVar24[1] != &local_14f0);
                        ppppplVar24 = &local_14f0;
                      }
LAB_0012d7b0:
                      *ppppplVar28 = *ppppplVar24;
                      ppppplVar28[1] = (long ****)ppppplVar24;
                      (*ppppplVar24)[1] = (long ***)ppppplVar28;
                      *ppppplVar24 = (long ****)ppppplVar28;
LAB_0012d7c4:
                      ppppplVar21 = ppppplVar28 + 2;
                      ppppplVar24 = (long *****)*ppppplVar21;
                      while (ppppplVar25 = ppppplVar24, ppppplVar25 != ppppplVar21) {
                        ppppplVar24 = (long *****)*ppppplVar25;
                        if (local_1468 == *(uint *)(ppppplVar25 + 4)) {
                          ppppplVar24[1] = ppppplVar25[1];
                          *ppppplVar25[1] = (long ***)*ppppplVar25;
                          free(ppppplVar25);
                        }
                      }
                      uVar16 = (ulong)local_1478;
                      pppplVar11 = (long ****)calloc(1,uVar16 + uVar20 + 0x10);
                      if (pppplVar11 != (long ****)0x0) {
                        memcpy(pppplVar11 + 2,(log_msg *)&local_1478,uVar16 + uVar20);
                        for (ppppplVar28 = (long *****)ppppplVar28[3];
                            (ppppplVar24 = ppppplVar21, ppppplVar28 != ppppplVar21 &&
                            (ppppplVar24 = ppppplVar28, local_1468 <= *(uint *)(ppppplVar28 + 4)));
                            ppppplVar28 = (long *****)ppppplVar28[1]) {
                        }
                        *pppplVar11 = (long ***)*ppppplVar24;
                        pppplVar11[1] = (long ***)ppppplVar24;
                        (*ppppplVar24)[1] = (long ***)pppplVar11;
                        *ppppplVar24 = pppplVar11;
                        goto LAB_0012d524;
                      }
                    }
                    local_1508 = -0xc;
                    goto LAB_0012d88c;
                  }
                }
                else {
                  pcVar27 = strchr(local_1500,0x3a);
                  if ((pcVar27 == (char *)0x0) &&
                     (pcVar27 = strchr(local_1500,0x2f), pcVar27 != (char *)0x0)) {
                    sVar12 = (long)pcVar27 - (long)local_1500;
                    uVar16 = sVar12 + 1;
                    if (((plVar1[uVar16] == (log_msg)0x3a) &&
                        (iVar6 = strncmp((char *)__s1,local_1500,sVar12), iVar6 == 0)) &&
                       ((local_14f8 < uVar16 || local_14f8 - uVar16 == 0 ||
                        (iVar6 = strncmp((char *)(plVar1 + sVar12 + 2),pcVar27 + 1,
                                         local_14f8 - uVar16), iVar6 == 0)))) goto LAB_0012d65c;
                  }
                }
              }
            }
          }
LAB_0012d524:
          iVar6 = pmsgRead((android_log_logger_list *)&local_14e0,aaStack_14a8,
                           (log_msg *)&local_1478);
        } while (0 < iVar6);
        local_1508 = 0x7fffffffffffffff;
      }
LAB_0012d88c:
      do {
        iVar6 = local_1498[0];
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1498,0x10);
        if (bVar4) {
          local_1498[0] = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar6) {
        close(iVar6);
      }
      ppppplVar28 = (long *****)local_14f0;
      if ((long *****)local_14f0 != &local_14f0) {
        do {
          pcVar27 = (char *)((long)ppppplVar28 + 0x25);
          ppppplVar21 = (long *****)*ppppplVar28;
          sVar12 = strlen(pcVar27);
          ppppplVar24 = ppppplVar28 + 2;
          if ((long *****)*ppppplVar24 != ppppplVar24) {
            uVar20 = 0;
            __ptr_00 = (undefined1 *)0x0;
            lVar22 = 0;
            ppppplVar25 = (long *****)*ppppplVar24;
            do {
              ppppplVar26 = (long *****)*ppppplVar25;
              __n = (-2 - sVar12) + (ulong)*(ushort *)(ppppplVar25 + 2);
              if ((long)__n < 1) {
                ppppplVar26[1] = ppppplVar25[1];
                pppplVar11 = *ppppplVar25;
                pppplVar18 = ppppplVar25[1];
LAB_0012d9ec:
                *pppplVar18 = (long ***)pppplVar11;
                free(ppppplVar25);
              }
              else if (__ptr_00 == (undefined1 *)0x0) {
                __ptr_00 = (undefined1 *)malloc(1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  *__ptr_00 = 0;
                  goto LAB_0012d940;
                }
                ppppplVar26[1] = ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
LAB_0012da6c:
                local_1508 = -0xc;
              }
              else {
LAB_0012d940:
                __ptr = __ptr_00;
                if (uVar20 < *(uint *)(ppppplVar25 + 4)) {
                  do {
                    __ptr = (undefined1 *)realloc(__ptr_00,lVar22 + 2);
                    if (__ptr == (undefined1 *)0x0) {
                      free(__ptr_00);
                      (*ppppplVar25)[1] = (long ***)ppppplVar25[1];
                      *ppppplVar25[1] = (long ***)*ppppplVar25;
                      free(ppppplVar25);
                      __ptr_00 = (undefined1 *)0x0;
                      goto LAB_0012da6c;
                    }
                    *(undefined2 *)(__ptr + lVar22) = 0xc;
                    lVar22 = lVar22 + 1;
                    uVar20 = uVar20 + 1000;
                    __ptr_00 = __ptr;
                  } while (uVar20 < *(uint *)(ppppplVar25 + 4));
                }
                lVar14 = lVar22 + __n;
                __ptr_00 = (undefined1 *)realloc(__ptr,lVar14 + 1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  memcpy(__ptr_00 + lVar22,
                         (void *)((long)(ppppplVar25 + 2) +
                                 *(ushort *)((long)ppppplVar25 + 0x12) + sVar12 + 2),__n);
                  __ptr_00[lVar14] = 0;
                  iVar6 = *(int *)(ppppplVar25 + 4);
                  (*ppppplVar25)[1] = (long ***)ppppplVar25[1];
                  pppplVar11 = *ppppplVar25;
                  pppplVar18 = ppppplVar25[1];
                  uVar20 = (ulong)(iVar6 + 1000);
                  lVar22 = lVar14;
                  goto LAB_0012d9ec;
                }
                free(__ptr);
                (*ppppplVar25)[1] = (long ***)ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
                local_1508 = -0xc;
              }
              ppppplVar25 = ppppplVar26;
            } while (ppppplVar26 != ppppplVar24);
            if (__ptr_00 != (undefined1 *)0x0) {
              lVar14 = local_1508;
              if (lVar22 != 0) {
                pcVar13 = strchr(pcVar27,0x3a);
                *pcVar13 = '/';
                lVar14 = (*param_4)(*(undefined4 *)(ppppplVar28 + 4),
                                    *(undefined1 *)((long)ppppplVar28 + 0x24),pcVar27,__ptr_00,
                                    lVar22,param_5);
                if ((local_1508 < 0) || (lVar14 < 1)) {
                  if (local_1508 <= lVar14) {
                    lVar14 = local_1508;
                  }
                }
                else {
                  lVar22 = 0;
                  if (local_1508 != 0x7fffffffffffffff) {
                    lVar22 = local_1508;
                  }
                  lVar14 = lVar14 + lVar22;
                }
              }
              local_1508 = lVar14;
              free(__ptr_00);
            }
          }
          (*ppppplVar28)[1] = (long ***)ppppplVar28[1];
          *ppppplVar28[1] = (long ***)*ppppplVar28;
          free(ppppplVar28);
          ppppplVar28 = ppppplVar21;
        } while (ppppplVar21 != &local_14f0);
      }
      lVar22 = -2;
      if (local_1508 != 0x7fffffffffffffff) {
        lVar22 = local_1508;
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar22);
  }
  return;
}


// ==== 0012db84  get_best_effective_uid  size=444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* get_best_effective_uid() */

__uid_t get_best_effective_uid(void)

{
  long lVar1;
  long lVar2;
  __uid_t _Var3;
  __uid_t _Var4;
  int __size;
  long lVar5;
  __uid_t _Stack_54;
  __gid_t a_Stack_50 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  _Var4 = DAT_00134cb0;
  if (DAT_00134cb0 == 0xffffffff) {
    _Var3 = getuid();
    _Var4 = _Var3;
    if (((0x24 < _Var3 - 1000) || ((1L << ((ulong)(_Var3 - 1000) & 0x3f) & 0x1000000081U) == 0)) &&
       (_Var3 != 0)) {
      _Var4 = geteuid();
      if (((0x24 < _Var4 - 1000) || ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0))
         && (_Var4 != 0)) {
        _Var4 = getgid();
        if (((0x24 < _Var4 - 1000) || ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0))
           && (_Var4 != 0)) {
          _Var4 = getegid();
          if ((((0x24 < _Var4 - 1000) ||
               ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0)) && (_Var4 != 0)) &&
             (__size = getgroups(0,(__gid_t *)0x0), _Var4 = _Var3, 0 < __size)) {
            lVar5 = (long)__size;
            lVar2 = -(lVar5 * 4 + 0xfU & 0xfffffffffffffff0);
            getgroups(__size,(__gid_t *)((long)a_Stack_50 + lVar2));
            while (_Var4 = _Var3, 0 < lVar5) {
              _Var4 = *(__uid_t *)((long)&_Stack_54 + lVar5 * 4 + lVar2);
              if (((_Var4 - 1000 < 0x25) &&
                  ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) != 0)) ||
                 (lVar5 = lVar5 + -1, _Var4 == 0)) break;
            }
          }
        }
      }
    }
  }
  DAT_00134cb0 = _Var4;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return DAT_00134cb0;
}


// ==== 0012dd40  pmsgAvailable  size=108

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((int)param_1 < 7) &&
     (((param_1 | 4) == 6 || (iVar1 = __android_log_is_debuggable(), iVar1 != 0)))) {
    if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_00133120 + 0x20) < 0) {
      iVar1 = access("/dev/pmsg0",2);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffff7;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


// ==== 0012ddac  pmsgOpen  size=140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* pmsgOpen() */

ulong pmsgOpen(void)

{
  int __fd;
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  
  puVar3 = PTR_pmsgLoggerWrite_00133120;
  uVar7 = *(ulong *)(PTR_pmsgLoggerWrite_00133120 + 0x20);
  if ((int)uVar7 < 0) {
    do {
      uVar5 = __open_2("/dev/pmsg0",0x80001);
      uVar7 = uVar5 & 0xffffffff;
      iVar4 = (int)uVar5;
      if (iVar4 != -1) break;
      piVar6 = (int *)__errno();
    } while (*piVar6 == 4);
    piVar6 = (int *)(puVar3 + 0x20);
    do {
      __fd = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar4;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((-1 < __fd) && (__fd != iVar4)) {
      close(__fd);
    }
  }
  return uVar7 & 0xffffffff;
}


// ==== 0012de38  pmsgClose  size=40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* pmsgClose() */

int pmsgClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_pmsgLoggerWrite_00133120 + 0x20);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (-1 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0012de60  pmsgWrite  size=520

/* pmsgWrite(log_id, timespec*, iovec*, unsigned long) */

void pmsgWrite(int param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  __uid_t _Var5;
  __pid_t _Var6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 local_80 [11];
  undefined1 local_75 [13];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar13 = param_4 + 2;
  lVar2 = uVar13 * -0x10;
  local_75._0_8_ = 0;
  if ((param_1 == 2) && (iVar4 = __android_log_is_debuggable(), iVar4 == 0)) {
    if ((ulong)param_3[1] < 4) {
      iVar4 = -0x16;
      goto LAB_0012e014;
    }
    if (*(int *)*param_3 != 0x534e4554) {
      iVar4 = -1;
      goto LAB_0012e014;
    }
  }
  puVar3 = PTR_pmsgLoggerWrite_00133120;
  if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_00133120 + 0x20) < 0) {
    iVar4 = -9;
  }
  else {
    local_80[0] = 0x6c;
    local_80._1_2_ = 0x12;
    _Var5 = getuid();
    local_80._3_2_ = (undefined2)_Var5;
    _Var6 = getpid();
    local_80._5_2_ = (undefined2)_Var6;
    local_80[8] = (char)param_1;
    local_80._9_2_ = gettid();
    uVar15 = param_2[1];
    uVar14 = *param_2;
    ((iovec *)(local_80 + lVar2))->iov_base = local_80;
    *(undefined8 *)(local_75 + lVar2 + -3) = 7;
    *(undefined1 **)(local_75 + lVar2 + 5) = local_80 + 8;
    (&local_68)[uVar13 * -2] = 0xb;
    if (uVar13 < 3) {
      uVar13 = 2;
      local_80._1_2_ = 0x12;
    }
    else {
      lVar8 = 0;
      uVar9 = 0;
      plVar10 = (long *)(&stack0xffffffffffffffa8 + lVar2);
      plVar11 = param_3 + 1;
      do {
        plVar10[-1] = plVar11[-1];
        lVar12 = *plVar11;
        uVar9 = lVar12 + uVar9;
        *plVar10 = lVar12;
        if (0xfe4 < uVar9) {
          lVar12 = (lVar12 - uVar9) + 0xfe4;
          *plVar10 = lVar12;
          uVar13 = ((ulong)(lVar12 != 0) - lVar8) + 2;
          local_80._1_2_ = 0xff6;
          goto LAB_0012dfb8;
        }
        lVar8 = lVar8 + -1;
        plVar10 = plVar10 + 2;
        plVar11 = plVar11 + 2;
      } while (-lVar8 != param_4);
      local_80._1_2_ = (short)uVar9 + 0x12;
    }
LAB_0012dfb8:
    local_75._0_8_ = CONCAT44((int)uVar15,(int)uVar14);
    do {
      lVar8 = writev((int)*(undefined8 *)(puVar3 + 0x20),(iovec *)(local_80 + lVar2),(int)uVar13);
      if (lVar8 != -1) {
        if (-1 < lVar8) goto LAB_0012e008;
        piVar7 = (int *)__errno();
        break;
      }
      piVar7 = (int *)__errno();
    } while (*piVar7 == 4);
    iVar4 = -0x6b;
    if (*piVar7 != 0) {
      iVar4 = -*piVar7;
    }
    lVar8 = (long)iVar4;
LAB_0012e008:
    iVar4 = (int)lVar8 + -4;
    if (lVar8 < 0x13) {
      iVar4 = (int)lVar8;
    }
  }
LAB_0012e014:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 0012e068  __android_log_pmsg_file_write  size=704

ulong __android_log_pmsg_file_write
                (uint param_1,undefined1 param_2,char *param_3,char *param_4,ulong param_5)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  clockid_t __clock_id;
  int iVar6;
  int __fd;
  char *__s;
  char *pcVar7;
  size_t sVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  timespec tStack_b0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined8 uStack_90;
  char *local_88;
  long lStack_80;
  char *local_78;
  ulong uStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_9c[0] = param_2;
  if ((param_1 < 0x20) && ((7 < param_1 || ((1 << (ulong)(param_1 & 0x1f) & 0xc4U) == 0)))) {
    __clock_id = android_log_clockid();
    clock_gettime(__clock_id,&tStack_b0);
    __s = strdup(param_3);
    if (__s == (char *)0x0) {
      param_5 = 0xfffffffffffffff4;
    }
    else {
      pcVar7 = strrchr(__s,0x2f);
      pcVar9 = __s;
      if (pcVar7 != (char *)0x0) {
        *pcVar7 = ':';
        pcVar7 = strrchr(__s,0x2f);
        if (pcVar7 != (char *)0x0) {
          pcVar9 = pcVar7 + 1;
        }
      }
      sVar8 = strlen(pcVar9);
      lStack_80 = sVar8 + 1;
      local_98 = local_9c;
      uStack_90 = 1;
      tStack_b0.tv_nsec = 0;
      local_88 = pcVar9;
      if (param_5 != 0) {
        bVar4 = false;
        puVar1 = (undefined8 *)(PTR_pmsgLoggerWrite_00133120 + 0x20);
        uVar10 = param_5;
        do {
          if (0x3e7ff < tStack_b0.tv_nsec) {
            param_5 = param_5 - uVar10;
            break;
          }
          uVar11 = uVar10;
          if (0xfe2 - sVar8 < uVar10) {
            pcVar9 = param_4 + (0xfe0 - sVar8);
            do {
              pcVar7 = param_4 + (0xfe1 - sVar8);
              if (pcVar9 <= param_4) break;
              cVar3 = *pcVar9;
              pcVar7 = pcVar9;
              pcVar9 = pcVar9 + -1;
            } while (cVar3 != '\n');
            uVar11 = (long)pcVar7 - (long)param_4;
            if ((uVar11 < uVar10) && (*pcVar7 == '\n')) {
              uVar11 = uVar11 + 1;
            }
          }
          local_78 = param_4;
          uStack_70 = uVar11;
          if ((int)*puVar1 < 0) {
            if (!bVar4) {
              __android_log_lock();
            }
            if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_00133120 + 0x20) < 0) {
              iVar6 = pmsgOpen();
              if (iVar6 < 0) {
                __android_log_unlock();
                free(__s);
                param_5 = 0xfffffffffffffff7;
                goto LAB_0012e0d0;
              }
              bVar4 = true;
            }
            else {
              __android_log_unlock();
              bVar4 = false;
            }
          }
          iVar6 = pmsgWrite(param_1,&tStack_b0,&local_98,3);
          if (iVar6 < 1) {
            if (bVar4) {
              piVar2 = (int *)(PTR_pmsgLoggerWrite_00133120 + 0x20);
              do {
                __fd = *piVar2;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar4) {
                  *piVar2 = -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (-1 < __fd) {
                __fd = close(__fd);
              }
              __android_log_unlock(__fd);
            }
            free(__s);
            param_5 = param_5 - uVar10;
            if (iVar6 != 0) {
              param_5 = (long)iVar6;
            }
            goto LAB_0012e0d0;
          }
          uVar10 = uVar10 - uVar11;
          param_4 = param_4 + uVar11;
          tStack_b0.tv_nsec = tStack_b0.tv_nsec + 1000;
        } while (uVar10 != 0);
        if (bVar4) {
          piVar2 = (int *)(PTR_pmsgLoggerWrite_00133120 + 0x20);
          do {
            iVar6 = *piVar2;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (-1 < iVar6) {
            iVar6 = close(iVar6);
          }
          __android_log_unlock(iVar6);
        }
      }
      free(__s);
    }
  }
  else {
    param_5 = 0xffffffffffffffea;
  }
LAB_0012e0d0:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_5;
}


// ==== 0012e328  logdAvailable  size=100

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  __uid_t _Var1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 < 8) {
    if ((param_1 == 6) && (_Var1 = getuid(), _Var1 != 1000)) {
      return 0xffffffff;
    }
  }
  else if (0xd < param_1 - 0x10) {
    return 0xffffffea;
  }
  iVar2 = access("/dev/socket/logdw",2);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = 0xfffffff7;
  }
  return uVar3;
}


// ==== 0012e38c  logdVersion  size=60

/* logdVersion(android_log_logger*, android_log_transport_context*) */

undefined4 logdVersion(android_log_logger *param_1,android_log_transport_context *param_2)

{
  __uid_t _Var1;
  undefined4 uVar2;
  
  uVar2 = 4;
  _Var1 = getuid();
  if (((_Var1 != 0) && (_Var1 != 0x3ef)) && (uVar2 = 3, _Var1 == 1000)) {
    uVar2 = 4;
  }
  return uVar2;
}


// ==== 0012e3c8  logdClose  size=36

/* logdClose(android_log_logger_list*, android_log_transport_context*) */

int logdClose(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  android_log_transport_context *paVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  paVar1 = param_2 + 0x10;
  do {
    iVar4 = *(int *)paVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(paVar1,0x10);
    if (bVar3) {
      *(int *)paVar1 = -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (0 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0012e3ec  logdRead  size=364

/* logdRead(android_log_logger_list*, android_log_transport_context*, log_msg*) */

ulong logdRead(android_log_logger_list *param_1,android_log_transport_context *param_2,
              log_msg *param_3)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  ulong uVar8;
  int iVar9;
  undefined1 auStack_90 [40];
  code *pcStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong local_48;
  ssize_t sVar7;
  
  lVar2 = tpidr_el0;
  local_48 = *(ulong *)(lVar2 + 0x28);
  piVar6 = (int *)logdOpen(param_1,param_2);
  uVar8 = (ulong)piVar6 & 0xffffffff;
  if (-1 < (int)piVar6) {
    memset(param_3,0,0x1404);
    uVar5 = *(uint *)(param_1 + 0x20);
    if ((uVar5 >> 0xb & 1) == 0) {
      uVar5 = 0;
      bVar3 = false;
    }
    else {
      if (((uVar5 >> 0x1e & 1) == 0) ||
         ((*(int *)(param_1 + 0x28) == 0 && (*(int *)(param_1 + 0x2c) == 0)))) {
        uVar5 = 0x1e;
      }
      else {
        *(uint *)(param_1 + 0x20) = uVar5 & 0xbfffffff;
        uVar5 = 0x1efa;
      }
      auStack_90._32_8_ = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      pcStack_68 = caught_signal;
      sigemptyset((sigset_t *)&stack0xffffffffffffffa0);
      sigaction(0xe,(sigaction *)(auStack_90 + 0x20),(sigaction *)auStack_90);
      uVar5 = alarm(uVar5);
      bVar3 = true;
    }
    sVar7 = recvfrom((int)piVar6,param_3,0x1400,0,(sockaddr *)0x0,(socklen_t *)0x0);
    uVar4 = (uint)sVar7;
    piVar6 = (int *)__errno();
    iVar1 = *piVar6;
    iVar9 = iVar1;
    if (bVar3) {
      bVar3 = uVar4 == 0;
      if (bVar3 || iVar1 == 4) {
        uVar4 = 0xffffffff;
      }
      iVar9 = 0xb;
      if (!bVar3 && iVar1 != 4) {
        iVar9 = iVar1;
      }
      alarm(uVar5);
      uVar5 = sigaction(0xe,(sigaction *)auStack_90,(sigaction *)0x0);
      piVar6 = (int *)(ulong)uVar5;
    }
    if (iVar9 != 0 && uVar4 == 0xffffffff) {
      uVar4 = -iVar9;
    }
    uVar8 = (ulong)uVar4;
  }
  if (*(ulong *)(lVar2 + 0x28) == local_48) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar6);
}


// ==== 0012e558  logdPoll  size=156

/* logdPoll(android_log_logger_list*, android_log_transport_context*) */

void logdPoll(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  int local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = logdOpen(param_1,param_2);
  if (-1 < (int)uVar3) {
    _local_30 = CONCAT44(1,(int)uVar3);
    uVar3 = __poll_chk(&local_30,1,0x14,8);
    uVar2 = (uint)uVar3;
    if ((int)uVar2 < 1) {
      if (uVar2 == 0xffffffff) {
        piVar4 = (int *)__errno();
        uVar2 = 0xffffffff;
        if (*piVar4 != 0) {
          uVar2 = -*piVar4;
        }
        uVar3 = (ulong)uVar2;
      }
    }
    else {
      uVar3 = (ulong)(-(uStack_2c._2_1_ & 1) & uVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0012e5f4  logdClear  size=96

/* logdClear(android_log_logger*, android_log_transport_context*) */

void logdClear(android_log_logger *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  long lVar2;
  char acStack_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,"clear %d",acStack_228,0x200);
  check_log_success(acStack_228,lVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012e654  logdSetSize  size=132

/* logdSetSize(android_log_logger*, android_log_transport_context*, unsigned long) */

long logdSetSize(android_log_logger *param_1,android_log_transport_context *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char acStack_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  snprintf(acStack_228,0x200,(char *)0x200,"setLogSize %d %zu",(ulong)*(uint *)(param_1 + 0x18),
           param_3);
  lVar3 = send_log_msg((android_log_logger *)0x0,(char *)0x0,acStack_228,0x200);
  iVar2 = check_log_success(acStack_228,lVar3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return (long)iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012e6d8  logdGetSize  size=120

/* logdGetSize(android_log_logger*, android_log_transport_context*) */

void logdGetSize(android_log_logger *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  long lVar2;
  byte local_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,"getLogSize %d",(char *)local_228,0x200);
  if (-1 < lVar2) {
    if (local_228[0] - 0x30 < 10) {
      lVar2 = atol((char *)local_228);
    }
    else {
      lVar2 = -1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2);
}


// ==== 0012e750  logdGetReadableSize  size=120

/* logdGetReadableSize(android_log_logger*, android_log_transport_context*) */

void logdGetReadableSize(android_log_logger *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  long lVar2;
  byte local_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,"getLogSizeUsed %d",(char *)local_228,0x200);
  if (-1 < lVar2) {
    if (local_228[0] - 0x30 < 10) {
      lVar2 = atol((char *)local_228);
    }
    else {
      lVar2 = -1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2);
}


// ==== 0012e7c8  logdGetPrune  size=16

/* logdGetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetPrune(android_log_logger_list *param_1,android_log_transport_context *param_2,
                 char *param_3,ulong param_4)

{
  send_log_msg((android_log_logger *)0x0,"getPruneList",param_3,param_4);
  return;
}


// ==== 0012e7d8  logdSetPrune  size=204

/* logdSetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdSetPrune(android_log_logger_list *param_1,android_log_transport_context *param_2,
                 char *param_3,ulong param_4)

{
  long lVar1;
  undefined6 uVar2;
  undefined2 uVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  char cStack_43;
  undefined5 uStack_40;
  
  uVar3 = s_setPruneList_0010d052._6_2_;
  uVar2 = s_setPruneList_0010d052._0_6_;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  cStack_43 = SUB61(s_setPruneList_0010d052._0_6_,5);
  uStack_40 = (undefined5)s_setPruneList_0010d052._8_6_;
  sVar5 = strlen(param_3);
  if (param_4 - 0xd < sVar5) {
    lVar6 = -0xc;
  }
  else {
    memmove(param_3 + 0xd,param_3,param_4 - 0xd);
    param_3[param_4 - 1] = '\0';
    *(ulong *)param_3 = CONCAT26(uVar3,uVar2);
    *(ulong *)(param_3 + 5) = CONCAT53(uStack_40,CONCAT21(uVar3,cStack_43));
    lVar6 = send_log_msg((android_log_logger *)0x0,(char *)0x0,param_3,param_4);
    iVar4 = check_log_success(param_3,lVar6);
    lVar6 = (long)iVar4;
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar6);
}


// ==== 0012e8a4  logdGetStats  size=256

/* logdGetStats(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetStats(android_log_logger_list *param_1,android_log_transport_context *param_2,
                 char *param_3,ulong param_4)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  android_log_logger_list *paVar5;
  
  iVar2 = snprintf(param_3,0xffffffffffffffff,(char *)param_4,"getStatistics");
  paVar5 = *(android_log_logger_list **)param_1;
  uVar3 = (long)iVar2 ^ param_4;
  if (param_4 <= (ulong)(long)iVar2) {
    uVar3 = 0;
  }
  pcVar4 = (char *)(param_4 - (uVar3 ^ param_4));
  pcVar1 = param_3 + (uVar3 ^ param_4);
  while ((paVar5 != param_1 && (*(android_log_logger_list **)(paVar5 + 0x10) == param_1))) {
    iVar2 = snprintf(pcVar1,0xffffffffffffffff,pcVar4,&DAT_0010d9b3,(ulong)*(uint *)(paVar5 + 0x18))
    ;
    paVar5 = *(android_log_logger_list **)paVar5;
    uVar3 = (ulong)pcVar4 ^ (long)iVar2;
    if (pcVar4 <= (char *)(long)iVar2) {
      uVar3 = 0;
    }
    uVar3 = uVar3 ^ (ulong)pcVar4;
    pcVar4 = pcVar4 + -uVar3;
    pcVar1 = pcVar1 + uVar3;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    snprintf(pcVar1,0xffffffffffffffff,pcVar4," pid=%u");
  }
  send_log_msg((android_log_logger *)0x0,(char *)0x0,param_3,param_4);
  return;
}


// ==== 0012e9a4  __send_log_msg  size=20

void __send_log_msg(char *param_1,ulong param_2)

{
  send_log_msg((android_log_logger *)0x0,(char *)0x0,param_1,param_2);
  return;
}


// ==== 0012e9b8  send_log_msg  size=536

/* send_log_msg(android_log_logger*, char const*, char*, unsigned long) */

long send_log_msg(android_log_logger *param_1,char *param_2,char *param_3,ulong param_4)

{
  long lVar1;
  int __fd;
  int iVar2;
  size_t sVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0;
  local_60 = (void *)0x0;
  local_70 = 0x64676f6c08;
  __fd = socket_local_client((string *)&local_70,1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (__fd < 0) {
    lVar4 = (long)__fd;
    goto LAB_0012eb94;
  }
  if (param_2 != (char *)0x0) {
    if (param_1 == (android_log_logger *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (ulong)*(uint *)(param_1 + 0x18);
    }
    snprintf(param_3,0xffffffffffffffff,(char *)param_4,param_2,uVar6);
  }
  sVar3 = strlen(param_3);
  do {
    lVar4 = write(__fd,param_3,sVar3 + 1);
    if (lVar4 != -1) {
      sVar3 = param_4;
      if (0 < lVar4) goto LAB_0012eab0;
      goto LAB_0012eb60;
    }
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
  } while (iVar2 == 4);
  goto LAB_0012eb7c;
LAB_0012eab0:
  lVar4 = read(__fd,param_3,sVar3);
  if (lVar4 == -1) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    if (iVar2 != 4) goto LAB_0012eb7c;
    goto LAB_0012eab0;
  }
  if (((lVar4 < 1) || (param_4 < 0x1000)) || (sVar7 = sVar3 - lVar4, sVar7 == 0)) {
LAB_0012eb54:
    sVar7 = sVar3;
    if (lVar4 < 0) goto LAB_0012eb60;
  }
  else {
    param_3 = param_3 + lVar4;
    local_70 = CONCAT44(1,__fd);
    while (iVar2 = __poll_chk(&local_70,1,0x14,8), sVar3 = sVar7, iVar2 == -1) {
      piVar5 = (int *)__errno();
      if (*piVar5 != 4) {
        lVar4 = -1;
        goto LAB_0012eb54;
      }
    }
    if (iVar2 < 1) {
      lVar4 = (long)iVar2;
      goto LAB_0012eb54;
    }
    if ((local_70 & 0x1000000000000) != 0) goto LAB_0012eab0;
    lVar4 = 0;
  }
  lVar4 = (param_4 - sVar7) + lVar4;
LAB_0012eb60:
  if (lVar4 != -1) {
    close(__fd);
    goto LAB_0012eb94;
  }
  piVar5 = (int *)__errno();
  iVar2 = *piVar5;
LAB_0012eb7c:
  close(__fd);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
  }
  lVar4 = -1;
LAB_0012eb94:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}


// ==== 0012ebd0  socket_local_client  size=272

/* socket_local_client(std::string const&, int) */

int socket_local_client(string *param_1,int param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  int __fd;
  int iVar4;
  byte local_c8 [8];
  ulong local_c0;
  void *local_b8;
  sockaddr local_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  undefined8 uStack_4a;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_b0.sa_data[6] = '\0';
  local_b0.sa_data[7] = '\0';
  local_b0.sa_data[8] = '\0';
  local_b0.sa_data[9] = '\0';
  local_b0.sa_data[10] = '\0';
  local_b0.sa_data[0xb] = '\0';
  local_b0.sa_data[0xc] = '\0';
  local_b0.sa_data[0xd] = '\0';
  uStack_98 = 0;
  uStack_a0 = 0;
  local_b0.sa_family = 1;
  local_b0.sa_data[0] = '\0';
  local_b0.sa_data[1] = '\0';
  local_b0.sa_data[2] = '\0';
  local_b0.sa_data[3] = '\0';
  local_b0.sa_data[4] = '\0';
  local_b0.sa_data[5] = '\0';
  uStack_4a = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_52 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  std::operator+("/dev/socket/",param_1);
  uVar1 = (ulong)(local_c8[0] >> 1);
  if ((local_c8[0] & 1) != 0) {
    uVar1 = local_c0;
  }
  if (uVar1 + 1 < 0x6d) {
    pvVar2 = (void *)((ulong)local_c8 | 1);
    if ((local_c8[0] & 1) != 0) {
      pvVar2 = local_b8;
    }
    __strlcpy_chk((ulong)&local_b0 | 2,pvVar2,0x6c,0x6c);
    __fd = socket(1,param_2 | 0x80000,0);
    if (__fd != 0) {
      iVar4 = connect(__fd,&local_b0,0x6e);
      if (iVar4 != -1) goto LAB_0012eca4;
      close(__fd);
    }
  }
  __fd = -1;
LAB_0012eca4:
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012ece0  check_log_success  size=68

/* check_log_success(char*, long) */

ulong check_log_success(char *param_1,long param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (-1 < param_2) {
    iVar1 = strncmp(param_1,"success",7);
    if (iVar1 == 0) {
      param_2 = 0;
    }
    else {
      puVar2 = (undefined4 *)__errno();
      param_2 = 0xffffffff;
      *puVar2 = 0x16;
    }
  }
  return param_2 & 0xffffffff;
}


// ==== 0012ed24  logdOpen  size=992

/* logdOpen(android_log_logger_list*, android_log_transport_context*) */

ulong logdOpen(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  android_log_transport_context *paVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  int __fd;
  ulong uVar14;
  int iVar15;
  char *pcVar16;
  android_log_logger_list *paVar17;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  void *local_1a0;
  _union_1457 local_90;
  code *pcStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(ulong *)(lVar5 + 0x28);
  if (param_1 == (android_log_logger_list *)0x0) {
    uVar14 = 0xffffffea;
  }
  else {
    paVar1 = param_2 + 0x10;
    uVar14 = *(ulong *)paVar1;
    if ((int)uVar14 < 1) {
      uStack_1a8 = 0;
      local_1a0 = (void *)0x0;
      local_1b0 = 0x7264676f6c0a;
      uVar10 = socket_local_client((string *)&local_1b0,5);
      if ((local_1b0 & 1) != 0) {
        operator_delete(local_1a0);
      }
      if ((int)uVar10 == 0) {
        uStack_1a8 = 0;
        local_1a0 = (void *)0x0;
        local_1b0 = 0x7264676f6c0a;
        uVar10 = socket_local_client((string *)&local_1b0,5);
        if ((local_1b0 & 1) != 0) {
          operator_delete(local_1a0);
        }
        close(0);
      }
      uVar14 = uVar10 & 0xffffffff;
      __fd = (int)uVar10;
      if (__fd < 1) {
        if (__fd == -1) {
          piVar12 = (int *)__errno();
          uVar8 = 0xffffffff;
          if (*piVar12 != 0) {
            uVar8 = -*piVar12;
          }
          uVar14 = (ulong)uVar8;
        }
      }
      else {
        pcVar16 = "stream";
        if ((*(uint *)(param_1 + 0x20) & 0x800) != 0) {
          pcVar16 = "dumpAndClose";
        }
        __strcpy_chk(&local_1b0,pcVar16,0x100);
        lVar11 = __strlen_chk(&local_1b0,0x100);
        *(undefined4 *)((long)&local_1b0 + lVar11) = 0x64696c20;
        *(undefined2 *)((long)&local_1b0 + lVar11 + 4) = 0x73;
        paVar17 = *(android_log_logger_list **)param_1;
        pcVar16 = (char *)((long)&local_1b0 + lVar11 + 5);
        uVar8 = ((int)&local_1b0 - (int)pcVar16) + 0x100;
        if (paVar17 != param_1) {
          uVar13 = 0x3d;
          do {
            if (*(android_log_logger_list **)(paVar17 + 0x10) != param_1) break;
            uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8,&DAT_0010d257,
                             uVar13,(ulong)*(uint *)(paVar17 + 0x18));
            paVar17 = *(android_log_logger_list **)paVar17;
            uVar9 = uVar6 ^ uVar8;
            if ((int)uVar8 <= (int)uVar6) {
              uVar9 = 0;
            }
            uVar9 = uVar9 ^ uVar8;
            uVar8 = uVar8 - uVar9;
            pcVar16 = pcVar16 + (int)uVar9;
            uVar13 = 0x2c;
          } while (paVar17 != param_1);
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," tail=%u");
          uVar9 = uVar6 ^ uVar8;
          if ((int)uVar8 <= (int)uVar6) {
            uVar9 = 0;
          }
          uVar9 = uVar9 ^ uVar8;
          uVar8 = uVar8 - uVar9;
          pcVar16 = pcVar16 + (int)uVar9;
        }
        uVar9 = *(uint *)(param_1 + 0x28);
        if ((uVar9 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
          if (((byte)param_1[0x23] >> 6 & 1) != 0) {
            uVar7 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," timeout=%u",
                             0x1c20);
            uVar6 = uVar7 ^ uVar8;
            uVar9 = *(uint *)(param_1 + 0x28);
            if ((int)uVar8 <= (int)uVar7) {
              uVar6 = 0;
            }
            uVar6 = uVar6 ^ uVar8;
            uVar8 = uVar8 - uVar6;
            pcVar16 = pcVar16 + (int)uVar6;
          }
          uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," start=%u.%09u",
                           (ulong)uVar9,(ulong)*(uint *)(param_1 + 0x2c));
          uVar9 = uVar6 ^ uVar8;
          if ((int)uVar8 <= (int)uVar6) {
            uVar9 = 0;
          }
          uVar9 = uVar9 ^ uVar8;
          uVar8 = uVar8 - uVar9;
          pcVar16 = pcVar16 + (int)uVar9;
        }
        if (*(int *)(param_1 + 0x30) != 0) {
          uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," pid=%u");
          uVar9 = uVar6 ^ uVar8;
          if ((int)uVar8 <= (int)uVar6) {
            uVar9 = 0;
          }
          pcVar16 = pcVar16 + (int)(uVar9 ^ uVar8);
        }
        if (((byte)param_1[0x21] >> 3 & 1) == 0) {
          uVar8 = 0;
        }
        else {
          local_90.sa_handler = (__sighandler_t)0x0;
          uStack_78 = 0;
          uStack_80 = 0;
          pcStack_88 = caught_signal;
          sigemptyset((sigset_t *)&uStack_80);
          sigaction(0xe,(sigaction *)&local_90,(sigaction *)&stack0xffffffffffffff50);
          uVar8 = alarm(0x1e);
        }
        uVar9 = __write_chk(uVar14,&local_1b0,(long)pcVar16 - (long)&local_1b0,0x100);
        piVar12 = (int *)__errno();
        iVar2 = *piVar12;
        iVar15 = iVar2;
        if (((byte)param_1[0x21] >> 3 & 1) != 0) {
          iVar15 = 0x6e;
          if (iVar2 != 4) {
            iVar15 = iVar2;
          }
          alarm(uVar8);
          sigaction(0xe,(sigaction *)&stack0xffffffffffffff50,(sigaction *)0x0);
        }
        if ((int)uVar9 < 1) {
          close(__fd);
          if ((uVar9 == 0xffffffff) && (iVar15 != 0)) {
            uVar14 = (ulong)(uint)-iVar15;
          }
          else {
            uVar8 = 0xfffffffb;
            if (uVar9 != 0) {
              uVar8 = uVar9;
            }
            uVar14 = (ulong)uVar8;
          }
        }
        else {
          do {
            iVar15 = *(int *)paVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(paVar1,0x10);
            if (bVar4) {
              *(int *)paVar1 = __fd;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((0 < iVar15) && (iVar15 != __fd)) {
            close(iVar15);
          }
        }
      }
    }
  }
  if (*(ulong *)(lVar5 + 0x28) == local_68) {
    return uVar14 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012f104  caught_signal  size=4

/* caught_signal(int) */

int caught_signal(int param_1)

{
  return param_1;
}


// ==== 0012f108  logdAvailable  size=108

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  if ((param_1 != 7) && (param_1 - 0x10 < 0xe || param_1 < 8)) {
    if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00133118 + 0x20) < 0) {
      iVar1 = access("/dev/socket/logdw",2);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffff7;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


// ==== 0012f174  logdOpen  size=376

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* logdOpen() */

int logdOpen(void)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int __fd;
  int iVar5;
  int *piVar6;
  int iVar7;
  sockaddr local_a8;
  char cStack_98;
  char cStack_97;
  undefined2 local_96;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined2 uStack_4c;
  undefined6 local_4a;
  undefined2 uStack_44;
  undefined8 uStack_42;
  long local_38;
  
  puVar3 = PTR_logdLoggerWrite_00133118;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00133118 + 0x20) < 0) {
    do {
      __fd = socket(1,0x80802,0);
      if (__fd != -1) {
        if (-1 < __fd) {
          uStack_42 = 0;
          uStack_44 = 0;
          uStack_4c = 0;
          local_4a = 0;
          uStack_54 = 0;
          uStack_5c = 0;
          local_64 = 0;
          uStack_6c = 0;
          local_74 = 0;
          uStack_7c = 0;
          local_84 = 0;
          uStack_8c = 0;
          local_94 = 0;
          local_a8.sa_family = 1;
          local_96 = 0x77;
          local_a8.sa_data[8] = s__dev_socket_logdw_0010d245[8];
          local_a8.sa_data[9] = s__dev_socket_logdw_0010d245[9];
          local_a8.sa_data[10] = s__dev_socket_logdw_0010d245[10];
          local_a8.sa_data[0xb] = s__dev_socket_logdw_0010d245[0xb];
          local_a8.sa_data[0xc] = s__dev_socket_logdw_0010d245[0xc];
          local_a8.sa_data[0xd] = s__dev_socket_logdw_0010d245[0xd];
          cStack_98 = s__dev_socket_logdw_0010d245[0xe];
          cStack_97 = s__dev_socket_logdw_0010d245[0xf];
          local_a8.sa_data[0] = s__dev_socket_logdw_0010d245[0];
          local_a8.sa_data[1] = s__dev_socket_logdw_0010d245[1];
          local_a8.sa_data[2] = s__dev_socket_logdw_0010d245[2];
          local_a8.sa_data[3] = s__dev_socket_logdw_0010d245[3];
          local_a8.sa_data[4] = s__dev_socket_logdw_0010d245[4];
          local_a8.sa_data[5] = s__dev_socket_logdw_0010d245[5];
          local_a8.sa_data[6] = s__dev_socket_logdw_0010d245[6];
          local_a8.sa_data[7] = s__dev_socket_logdw_0010d245[7];
          goto LAB_0012f220;
        }
        piVar6 = (int *)__errno();
        break;
      }
      piVar6 = (int *)__errno();
    } while (*piVar6 == 4);
    iVar7 = -*piVar6;
  }
  else {
    iVar7 = 0;
  }
  goto LAB_0012f2c0;
LAB_0012f220:
  iVar5 = connect(__fd,&local_a8,0x6e);
  if (iVar5 == -1) goto code_r0x0012f238;
  if (-1 < iVar5) {
    piVar6 = (int *)(puVar3 + 0x20);
    do {
      iVar5 = *piVar6;
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = __fd;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    iVar7 = 0;
    if ((iVar5 < 0) || (bVar4 = iVar5 == __fd, __fd = iVar5, bVar4)) goto LAB_0012f2c0;
    goto LAB_0012f2bc;
  }
  piVar6 = (int *)__errno();
  goto LAB_0012f288;
code_r0x0012f238:
  piVar6 = (int *)__errno();
  if (*piVar6 != 4) goto LAB_0012f288;
  goto LAB_0012f220;
LAB_0012f288:
  iVar5 = *piVar6;
  iVar7 = -iVar5;
  if (((iVar5 == 0x6f) || (iVar5 == 2)) || (iVar5 == 0x6b)) {
    piVar6 = (int *)(puVar3 + 0x20);
    do {
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar7;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
LAB_0012f2bc:
  close(__fd);
LAB_0012f2c0:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar7;
}


// ==== 0012f2ec  logdClose  size=40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* logdClose() */

int logdClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_logdLoggerWrite_00133118 + 0x20);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = -9;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (-1 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0012f314  logdWrite  size=948

/* logdWrite(log_id, timespec*, iovec*, unsigned long) */

ulong logdWrite(int param_1,undefined8 *param_2,long param_3,long param_4)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  __uid_t _Var6;
  int iVar7;
  int iVar8;
  ssize_t sVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  iovec *__iovec;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 local_78 [3];
  undefined8 local_75;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar17 = param_4 + 1;
  lVar15 = uVar17 * -0x10;
  __iovec = (iovec *)(auStack_90 + lVar15);
  local_75 = 0;
  iVar8 = (int)*(undefined8 *)(PTR_logdLoggerWrite_00133118 + 0x20);
  uVar16 = (ulong)iVar8;
  if ((((iVar8 < 0) && (iVar8 != -0x6f)) && (iVar8 != -2)) && (iVar8 != -0x6b)) {
    uVar16 = 0xfffffff7;
  }
  else {
    _Var6 = getuid();
    if (_Var6 == 0x40c) {
      uVar16 = 0;
    }
    else {
      local_78._1_2_ = gettid();
      uVar19 = param_2[1];
      uVar18 = *param_2;
      __iovec->iov_base = local_78;
      *(undefined8 *)(auStack_90 + lVar15 + 8) = 0xb;
      local_75 = CONCAT44((int)uVar19,(int)uVar18);
      if (-1 < iVar8) {
        do {
          iVar5 = DAT_00135058;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x135058,0x10);
          if (bVar2) {
            DAT_00135058 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar5 != 0) {
          auStack_90[0xc] = 0;
          stack0xffffffffffffff7d = iVar5;
          local_78[0] = 6;
          auStack_90._8_4_ = 0x3ee;
          *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
          *(undefined8 *)(local_78 + lVar15) = 9;
          do {
            sVar9 = writev(iVar8,__iovec,2);
            if (sVar9 != -1) {
              if (sVar9 == 0x14) goto LAB_0012f45c;
              break;
            }
            piVar10 = (int *)__errno();
          } while (*piVar10 == 4);
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x135058,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_00135058 = DAT_00135058 + iVar5;
            }
          } while (cVar1 != '\0');
        }
LAB_0012f45c:
        do {
          iVar5 = DAT_00135054;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x135054,0x10);
          if (bVar2) {
            DAT_00135054 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if ((iVar5 != 0) && (iVar7 = __android_log_is_loggable_len(4,"liblog",6,2), iVar7 != 0)) {
          local_78[0] = 2;
          auStack_90[0xc] = 0;
          stack0xffffffffffffff7d = iVar5;
          auStack_90._8_4_ = 0x3ee;
          *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
          *(undefined8 *)(local_78 + lVar15) = 9;
          do {
            sVar9 = writev(iVar8,__iovec,2);
            if (sVar9 != -1) {
              if (sVar9 == 0x14) goto LAB_0012f4f0;
              break;
            }
            piVar10 = (int *)__errno();
          } while (*piVar10 == 4);
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x135054,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_00135054 = DAT_00135054 + iVar5;
            }
          } while (cVar1 != '\0');
        }
      }
LAB_0012f4f0:
      puVar4 = PTR_logdLoggerWrite_00133118;
      local_78[0] = (undefined1)param_1;
      if (uVar17 < 2) {
        uVar17 = 1;
      }
      else {
        lVar11 = 0;
        uVar12 = 0;
        plVar13 = (long *)(local_78 + lVar15);
        plVar14 = (long *)(param_3 + 8);
        do {
          plVar13[-1] = plVar14[-1];
          lVar15 = *plVar14;
          uVar12 = lVar15 + uVar12;
          *plVar13 = lVar15;
          if (0xfe4 < uVar12) {
            lVar15 = (lVar15 - uVar12) + 0xfe4;
            *plVar13 = lVar15;
            uVar17 = ((ulong)(lVar15 != 0) - lVar11) + 1;
            break;
          }
          lVar11 = lVar11 + -1;
          plVar13 = plVar13 + 2;
          plVar14 = plVar14 + 2;
        } while (-lVar11 != param_4);
      }
      if (-1 < iVar8) {
        do {
          uVar16 = writev(iVar8,__iovec,(int)uVar17);
          if (uVar16 != 0xffffffffffffffff) {
            if (-1 < (long)uVar16) goto LAB_0012f5b0;
            piVar10 = (int *)__errno();
            break;
          }
          piVar10 = (int *)__errno();
        } while (*piVar10 == 4);
        uVar16 = -(long)*piVar10;
      }
LAB_0012f5b0:
      if (((uVar16 == 0xffffffffffffff91) || (uVar16 == 0xfffffffffffffffe)) ||
         (uVar16 == 0xffffffffffffff95)) {
        iVar8 = __android_log_trylock();
        if (iVar8 != 0) goto LAB_0012f690;
        piVar10 = (int *)(puVar4 + 0x20);
        do {
          iVar8 = *piVar10;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar2) {
            *piVar10 = (int)uVar16;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (-1 < iVar8) {
          close(iVar8);
        }
        uVar12 = logdOpen();
        uVar16 = uVar12 & 0xffffffff;
        __android_log_unlock();
        if ((int)uVar12 < 0) goto LAB_0012f690;
        do {
          uVar16 = writev((int)*(undefined8 *)(puVar4 + 0x20),__iovec,(int)uVar17);
          if (uVar16 != 0xffffffffffffffff) {
            if (-1 < (long)uVar16) goto LAB_0012f63c;
            piVar10 = (int *)__errno();
            break;
          }
          piVar10 = (int *)__errno();
        } while (*piVar10 == 4);
        uVar16 = -(long)*piVar10;
      }
LAB_0012f63c:
      if ((long)uVar16 < 0xc) {
        if (uVar16 == 0xfffffffffffffff5) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x135054,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_00135054 = DAT_00135054 + 1;
            }
          } while (cVar1 != '\0');
          if (param_1 == 6) {
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(0x135058,0x10);
              if (bVar2) {
                cVar1 = ExclusiveMonitorsStatus();
                DAT_00135058 = DAT_00135058 + 1;
              }
            } while (cVar1 != '\0');
          }
          uVar16 = 0xfffffffffffffff5;
        }
      }
      else {
        uVar16 = uVar16 - 0xb;
      }
    }
  }
LAB_0012f690:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar16 & 0xffffffff;
}


// ==== 0012f6c8  getInterfaceDescriptor  size=12

/* oculus::internal::IMrSystemService::getInterfaceDescriptor() const */

undefined * oculus::internal::IMrSystemService::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00133090;
}


// ==== 0012f6d4  ~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::IMrSystemService,
   std::default_delete<oculus::internal::IMrSystemService> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::IMrSystemService,std::default_delete<oculus::internal::IMrSystemService>>
::~unique_ptr(unique_ptr<oculus::internal::IMrSystemService,std::default_delete<oculus::internal::IMrSystemService>>
              *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0012f6ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 0012f6f4  IMrSystemService  size=60

/* oculus::internal::IMrSystemService::IMrSystemService() */

void __thiscall oculus::internal::IMrSystemService::IMrSystemService(IMrSystemService *this)

{
  long *in_x1;
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  return;
}


// ==== 0012f730  ~IMrSystemService  size=8

/* oculus::internal::IMrSystemService::~IMrSystemService() */

void __thiscall oculus::internal::IMrSystemService::~IMrSystemService(IMrSystemService *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0012f738  onTransact  size=340

/* oculus::internal::BnMrSystemService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnMrSystemService::onTransact
              (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined4 local_5c;
  Parcel aPStack_58 [8];
  String8 aSStack_50 [8];
  long local_48;
  
  plVar3 = (long *)(ulong)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((int)param_2 == 2) {
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (iVar2 == 0) {
        (**(code **)(*plVar3 + 0x28))(aPStack_58,plVar3,local_5c);
        goto LAB_0012f7e4;
      }
    }
  }
  else if ((int)param_2 == 1) {
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) {
      iVar2 = -0x7fffffff;
      goto LAB_0012f85c;
    }
    (**(code **)(*plVar3 + 0x20))(aPStack_58,plVar3);
LAB_0012f7e4:
    iVar2 = android::binder::Status::writeToParcel(aPStack_58);
    android::String8::~String8(aSStack_50);
  }
  else {
    iVar2 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
  }
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel(aPStack_58);
    android::String8::~String8(aSStack_50);
  }
LAB_0012f85c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012f88c  onTransact  size=8

/* non-virtual thunk to oculus::internal::BnMrSystemService::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnMrSystemService::onTransact
          (BnMrSystemService *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((int)this - 8,(Parcel *)(ulong)param_1,param_2,(uint)param_3);
  return;
}


// ==== 0012f894  _GLOBAL__sub_I_IMrSystemService.cpp  size=100

void _GLOBAL__sub_I_IMrSystemService_cpp(void)

{
  __cxa_atexit(PTR__String16_00133138,&PTR_u_oculus_internal_IMrSystemService_00134dc0,&DAT_00134e18
              );
  __cxa_atexit(PTR__String16_00133140,PTR_descriptor_00133090,&DAT_00134e18);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IMrSystemService,std::default_delete<oculus::internal::IMrSystemService>>
               ::~unique_ptr,PTR_DAT_00133148,&DAT_00134e18);
  return;
}


// ==== 0012f900  FUN_0012f900  size=20

void FUN_0012f900(void)

{
  (*(code *)PTR_00133160)();
  return;
}

