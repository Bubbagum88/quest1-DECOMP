// libguardian.so  00418c4c  depth=2
// calls FUN_002eb95c
// calls FUN_002ebe54

/* OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryCompleteEvent(XrEventDataBaseHeader
   const*) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleSceneApiQueryCompleteEvent
          (SpatialAnchorDiscovery *this,XrEventDataBaseHeader *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  SpecialEntitiesQueryDumpsysEvent *pSVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  SpecialEntitiesQueryDumpsysEvent *local_80;
  byte local_78 [16];
  void *local_68;
  SpecialEntitiesQueryDumpsysEvent *local_60;
  undefined8 uStack_58;
  long local_48;
  
  puVar4 = PTR_channel_00523200;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 00418c84 to 00518ca3 has its CatchHandler @ 00418c20 */
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
                    /* catch() { ... } // from try @ 00418c40 with catch @ 00418c90 */
    arvr::logging::log(5,*(char **)PTR_channel_00523200,*(ulong *)(PTR_channel_00523200 + 8),
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_COMPLETE_FB",0x37);
  }
  if (*(long *)(param_1 + 0x18) != *(long *)(this + 0x80)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00418cc4 with catch @ 00418d04
                        */
    if ((puVar4[0x10] & 0xe) != 0) {
      arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                ((LogFormatter<unsigned_long> *)PTR_channel_00523200,2,
                 "Ignoring abandoned query finish result: {}",0x2a);
    }
    goto LAB_00418e80;
  }
  iVar2 = *(int *)(param_1 + 0x10);
                    /* try { // try from 00418cc4 to 00518cf3 has its CatchHandler @ 00418d04 */
  if ((iVar2 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar1 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((iVar2 < 0) && (uVar1 != 0)) {
                    /* try { // try from 00418d34 to 00518daf has its CatchHandler @ 00418dc0 */
      pcVar7 = "{} returned error code: {}";
      uVar6 = 1;
      uVar8 = 0x1a;
      goto LAB_00418d54;
    }
    if ((iVar2 == 0) && (4 < uVar1)) {
                    /* try { // try from 00418ed0 to 00518edb has its CatchHandler @ 00418f80 */
      FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,"queryCompleteEvent->result",0x1a);
    }
  }
  else {
    pcVar7 = "{} returned warning code: {}";
    uVar6 = 2;
    uVar8 = 0x1c;
LAB_00418d54:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,uVar6,pcVar7,uVar8,"queryCompleteEvent->result",0x1a,iVar2);
  }
  local_60 = *(SpecialEntitiesQueryDumpsysEvent **)(param_1 + 0x18);
  uStack_58 = 0;
  fmt::v8::vformat(local_78,"Query complete - requestId = [{}].",0x22,4,&local_60);
  FUN_002eb95c(local_78);
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  pSVar5 = operator_new(0x50);
  FUN_002ca5f0(local_78,"Query complete");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00418d34 with catch @ 00418dc0
                        */
  SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
            (pSVar5,local_78,*(undefined8 *)(param_1 + 0x18),0);
  local_80 = pSVar5;
  if ((local_78[0] & 1) != 0) {
    local_60 = pSVar5;
    operator_delete(local_68);
    local_80 = local_60;
  }
  local_60 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
  FUN_002ebe54(&local_80);
  pSVar5 = local_80;
  local_80 = (SpecialEntitiesQueryDumpsysEvent *)0x0;
  if (pSVar5 != (SpecialEntitiesQueryDumpsysEvent *)0x0) {
    (**(code **)(*(long *)pSVar5 + 8))();
  }
  FUN_00419fc8(&local_60,0);
  uVar1 = *(uint *)(puVar4 + 0x10) & 0xf;
  if (iVar2 < 0) {
    if (uVar1 != 0) {
      arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                ((LogFormatter<unsigned_long> *)PTR_channel_00523200,1,"Query request {} failed",
                 0x17,*(undefined8 *)(param_1 + 0x18));
    }
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
  }
  else if (4 < uVar1) {
    arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
              ((LogFormatter<unsigned_long> *)PTR_channel_00523200,5,
               "Query {} completed successfully",0x1f,*(undefined8 *)(param_1 + 0x18));
                    /* try { // try from 00418e4c to 00518ecf has its CatchHandler @ 00418e4c
                       catch() { ... } // from try @ 00418e4c with catch @ 00418e4c
                       catch() { ... } // from try @ 00418f08 with catch @ 00418e4c */
  }
  *(undefined8 *)(this + 0x80) = 0;
LAB_00418e80:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

