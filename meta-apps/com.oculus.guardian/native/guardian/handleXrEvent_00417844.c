// libguardian.so  00417844  depth=1
// calls handleSceneApiQueryResultEvent

/* OVR::Guardian::SpatialAnchorDiscovery::handleXrEvent(XrEventDataBuffer const&, XrSession_T*,
   OVR::Guardian::SpatialAnchorGuardianContainerInterface&,
   OVR::Guardian::SpatialAnchorSurfaceContainerInterface&,
   OVR::Guardian::RoomEntityContainerInterface&) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::handleXrEvent
          (SpatialAnchorDiscovery *this,XrEventDataBuffer *param_1,XrSession_T *param_2,
          SpatialAnchorGuardianContainerInterface *param_3,
          SpatialAnchorSurfaceContainerInterface *param_4,RoomEntityContainerInterface *param_5)

{
  int iVar1;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 0x3b9c836a) {
    handleSceneApiSetComponentEnableEvent(this,(XrEventDataBaseHeader *)param_1);
    return;
  }
  if (iVar1 == 0x3b9d2bc5) {
    handleSceneApiQueryCompleteEvent(this,(XrEventDataBaseHeader *)param_1);
    return;
  }
  if (iVar1 == 0x3b9d2bc6) {
    handleSceneApiQueryResultEvent
              (this,(XrEventDataBaseHeader *)param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if (4 < (*(uint *)(PTR_channel_00523200 + 0x10) & 0xf)) {
                    /* catch() { ... } // from try @ 004177b4 with catch @ 004178a8 */
                    /* catch() { ... } // from try @ 00417778 with catch @ 004178ac */
    arvr::logging::detail::LogFormatter<XrStructureType>::fmtAndLog<XrStructureType>
              ((LogFormatter<XrStructureType> *)PTR_channel_00523200,5,"Ignore event: {}",0x10);
    return;
  }
  return;
}

