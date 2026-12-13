// libguardian.so  004171f8  depth=2
// calls FUN_002eb95c
// calls FUN_002ebe54

/* OVR::Guardian::SpatialAnchorDiscovery::tryStartNewAnchorSearchJob(XrSession_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

uint __thiscall
OVR::Guardian::SpatialAnchorDiscovery::tryStartNewAnchorSearchJob
          (SpatialAnchorDiscovery *this,XrSession_T *param_1,undefined8 param_3)

{
  SpatialAnchorDiscovery *pSVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  SpecialEntitiesQueryDumpsysEvent *pSVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  SpecialEntitiesQueryDumpsysEvent *pSVar10;
  SpecialEntitiesQueryDumpsysEvent *local_d0;
  SpecialEntitiesQueryDumpsysEvent *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  byte local_88 [16];
  void *local_78;
  SpecialEntitiesQueryDumpsysEvent *local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  resetAndPrepareForNewAnchorSearchJob(this);
  puVar4 = PTR_channel_00523200;
  local_90 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_c0 = 0x3b9d2b60;
  local_b0 = 100;
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
    arvr::logging::log(5,*(char **)PTR_channel_00523200,*(ulong *)(PTR_channel_00523200 + 8),
                       "Querying for spatial entities",0x1d);
  }
  pSVar1 = this + 0x80;
  uVar5 = xrQuerySpatialEntityFB(param_1,(XrSpaceQueryInfoBaseHeaderFB *)&local_c0,(ulong *)pSVar1);
  pSVar10 = (SpecialEntitiesQueryDumpsysEvent *)(ulong)uVar5;
  if (((int)uVar5 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar2 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((-1 < (int)uVar5) || (uVar2 == 0)) {
      if ((uVar5 == 0) && (4 < uVar2)) {
        FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                     "xrQuerySpatialEntityFB( session, (XrSpatialEntityQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
                     ,99);
      }
      goto LAB_00417314;
    }
    pcVar8 = "{} returned error code: {}";
    uVar7 = 1;
    uVar9 = 0x1a;
  }
  else {
    pcVar8 = "{} returned warning code: {}";
    uVar7 = 2;
    uVar9 = 0x1c;
  }
  arvr::logging::detail::
  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            (PTR_channel_00523050,uVar7,pcVar8,uVar9,
             "xrQuerySpatialEntityFB( session, (XrSpatialEntityQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
             ,99,pSVar10);
LAB_00417314:
  local_70 = *(SpecialEntitiesQueryDumpsysEvent **)pSVar1;
  uStack_68 = 0;
  fmt::v8::vformat(local_88,"Triggered new query - requestId = [{}]",0x26,4,&local_70);
  FUN_002eb95c(local_88);
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  pSVar6 = operator_new(0x50);
  FUN_002ca5f0(local_88,"New query");
  SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
            (pSVar6,local_88,*(ulong *)pSVar1,0);
  local_c8 = pSVar6;
  if ((local_88[0] & 1) != 0) {
    local_70 = pSVar6;
    operator_delete(local_78);
    local_c8 = local_70;
  }
  local_70 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
  FUN_002ebe54(&local_c8);
  pSVar6 = local_c8;
  local_c8 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
  if (pSVar6 != (SpecialEntitiesQueryDumpsysEvent *)0x0) {
    (**(code **)(*(long *)pSVar6 + 8))();
  }
  FUN_00419fc8(&local_70,0);
  if ((int)uVar5 < 0) {
    uStack_68 = 0;
    local_70 = pSVar10;
    fmt::v8::vformat(local_88,"Query failed - error code = [{}]",0x20,1,&local_70);
    FUN_002eb95c(local_88);
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    pSVar6 = operator_new(0x50);
    FUN_002ca5f0(local_88,"Query failed");
    SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
              (pSVar6,local_88,*(ulong *)pSVar1,pSVar10);
    local_d0 = pSVar6;
    if ((local_88[0] & 1) != 0) {
      local_70 = pSVar6;
      operator_delete(local_78);
      local_d0 = local_70;
    }
    local_70 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
    FUN_002ebe54(&local_d0);
    pSVar10 = local_d0;
    local_d0 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
    if (pSVar10 != (SpecialEntitiesQueryDumpsysEvent *)0x0) {
      (**(code **)(*(long *)pSVar10 + 8))();
    }
    FUN_00419fc8(&local_70,0);
  }
  else {
    if (4 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
                (PTR_channel_00523200,5,
                 "{}:{} Query {} began, waiting for Spatial Anchors query response...",0x43,
                 "tryStartNewAnchorSearchJob",0x1a,0x67,*(ulong *)pSVar1);
    }
    this[0x38] = (SpatialAnchorDiscovery)0x1;
    *(undefined8 *)(this + 0x18) = param_3;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return ~uVar5 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

