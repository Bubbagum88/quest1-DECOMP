// libguardian.so  0040fd74  depth=2
// calls FUN_002eb95c
// calls FUN_002ebe54

/* OVR::Guardian::SpatialAnchor::saveAnchor(XrSession_T* const&) */

void __thiscall OVR::Guardian::SpatialAnchor::saveAnchor(SpatialAnchor *this,XrSession_T **param_1)

{
  SpatialAnchor *pSVar1;
  SpatialAnchor *pSVar2;
  SpatialAnchor *pSVar3;
  SpatialAnchor *pSVar4;
  uint uVar5;
  SpatialAnchor *pSVar6;
  undefined *puVar7;
  long lVar8;
  SpatialAnchor *pSVar9;
  undefined8 *puVar10;
  XRSpatialEntitySaveSpaceFBDumpsysEvent *pXVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined8 uVar14;
  XRSpatialEntitySaveSpaceFBDumpsysEvent *local_108;
  XRSpatialEntitySaveSpaceFBDumpsysEvent *local_100;
  XRSpatialEntitySaveSpaceFBDumpsysEvent *local_f8;
  uint local_ec;
  ulong local_e8;
  undefined4 local_e0 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int *local_b0;
  undefined *puStack_a8;
  void *local_a0;
  uint *local_90;
  undefined *puStack_88;
  undefined8 *local_80;
  undefined *puStack_78;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  local_e0[0] = 0x3b9d3330;
  uStack_d0 = *(undefined8 *)(this + 8);
  local_c8 = 0x100000001;
  local_e8 = 0;
  local_d8 = 0;
  local_ec = xrSpatialEntitySaveSpaceFB(*param_1,(XrSpaceSaveInfoFB *)local_e0,&local_e8);
  puVar7 = PTR_FUN_005230f0;
                    /* try { // try from 0040fde0 to 0050fe1b has its CatchHandler @ 0040fde0
                       catch() { ... } // from try @ 0040fde0 with catch @ 0040fde0
                       catch() { ... } // from try @ 0040fe24 with catch @ 0040fde0 */
  if (((int)local_ec < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar5 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
                    /* try { // try from 0040fe24 to 0050feaf has its CatchHandler @ 0040fde0 */
    if (((int)local_ec < 0) && (uVar5 != 0)) {
      pcVar13 = "{} returned error code: {}";
      uVar12 = 1;
      uVar14 = 0x1a;
      goto LAB_0040fe4c;
    }
    if ((local_ec != 0) || (uVar5 < 5)) {
                    /* try { // try from 00410054 to 00510093 has its CatchHandler @ 00410054
                       catch() { ... } // from try @ 00410054 with catch @ 00410054
                       catch() { ... } // from try @ 004100dc with catch @ 00410054
                       catch() { ... } // from try @ 004101f4 with catch @ 00410054
                       catch() { ... } // from try @ 00410268 with catch @ 00410054
                       catch() { ... } // from try @ 004102d4 with catch @ 00410054
                       catch() { ... } // from try @ 00410348 with catch @ 00410054
                       catch() { ... } // from try @ 004103bc with catch @ 00410054
                       catch() { ... } // from try @ 00410430 with catch @ 00410054
                       catch() { ... } // from try @ 004104a4 with catch @ 00410054
                       catch() { ... } // from try @ 00410514 with catch @ 00410054
                       catch() { ... } // from try @ 00410a38 with catch @ 00410054
                       catch() { ... } // from try @ 00410a8c with catch @ 00410054
                       catch() { ... } // from try @ 00410b24 with catch @ 00410054 */
      if (local_ec == 0) goto LAB_00410058;
      goto LAB_0040fe5c;
    }
                    /* catch() { ... } // from try @ 0040fffc with catch @ 00410038 */
    FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                 "xrSpatialEntitySaveSpaceFB(session, &saveInfo, &xasync)",0x37);
    local_ec = 0;
LAB_00410058:
    pSVar1 = this + 0x78;
    pSVar2 = this + 0x80;
    pSVar3 = this + 0xa8;
    pSVar4 = this + 0xb0;
    pSVar6 = pSVar4;
    pSVar9 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar6 = pSVar2;
      pSVar9 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar9;
    uStack_b8 = *(undefined8 *)pSVar6;
    local_b0 = (int *)&local_c0;
                    /* try { // try from 00410094 to 00510097 has its CatchHandler @ 00410b80 */
                    /* try { // try from 0041009c to 005100ab has its CatchHandler @ 00410b7c */
    puStack_a8 = puVar7;
    fmt::v8::vformat(&local_90,"xrSpatialEntitySaveSpaceFB started successfully, anchorUuid {}",0x3e
                     ,0xf,&local_b0);
    FUN_002eb95c(&local_90);
    if (((byte)local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    pSVar6 = pSVar4;
    pSVar9 = pSVar3;
                    /* try { // try from 004100cc to 005100db has its CatchHandler @ 00410b3c */
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar6 = pSVar2;
      pSVar9 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar9;
    uStack_b8 = *(undefined8 *)pSVar6;
                    /* try { // try from 004100dc to 0051018f has its CatchHandler @ 00410054 */
    FUN_002debcc(&local_b0,&local_c0);
    pXVar11 = operator_new(0x48);
    local_80 = local_a0;
    puStack_88 = puStack_a8;
    puStack_a8 = (undefined *)0x0;
    local_a0 = (void *)0x0;
    local_90 = (uint *)local_b0;
    local_b0 = (int *)0x0;
    XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent
              (pXVar11,&local_90,1,0);
    local_108 = pXVar11;
    if (((ulong)local_90 & 1) != 0) {
      local_100 = pXVar11;
      operator_delete(local_80);
      local_108 = local_100;
    }
    local_100 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0;
    FUN_002ebe54(&local_108);
    pXVar11 = local_108;
    local_108 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0;
    if (pXVar11 != (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0) {
      (**(code **)(*(long *)pXVar11 + 8))();
    }
    FUN_00411f00(&local_100,0);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((*(uint *)(PTR_channel_00523168 + 0x10) & 0xf) < 3) goto LAB_004101f8;
                    /* try { // try from 00410190 to 005101f3 has its CatchHandler @ 00410bc4 */
    getDebugTypeStr();
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    puVar7 = (undefined *)((ulong)local_90 >> 1 & 0x7f);
    puVar10 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      puVar7 = puStack_88;
      puVar10 = local_80;
    }
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,unsigned_long>
              (PTR_channel_00523168,3,"Begin saving {} space: {} request: {}",0x25,puVar10,puVar7,
               *(undefined8 *)pSVar3,*(undefined8 *)pSVar4,local_e8);
                    /* try { // try from 004101f4 to 0051024b has its CatchHandler @ 00410054 */
  }
  else {
    pcVar13 = "{} returned warning code: {}";
    uVar12 = 2;
    uVar14 = 0x1c;
                    /* try { // try from 0040fe1c to 0050fe23 has its CatchHandler @ 0040fe94 */
LAB_0040fe4c:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,uVar12,pcVar13,uVar14,
               "xrSpatialEntitySaveSpaceFB(session, &saveInfo, &xasync)",0x37,local_ec);
LAB_0040fe5c:
    pSVar1 = this + 0x78;
    pSVar2 = this + 0x80;
    pSVar3 = this + 0xa8;
    pSVar4 = this + 0xb0;
    pSVar6 = pSVar4;
    pSVar9 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar6 = pSVar2;
      pSVar9 = pSVar1;
    }
    uStack_b8 = *(undefined8 *)pSVar6;
    local_c0 = *(undefined8 *)pSVar9;
    local_90 = &local_ec;
                    /* catch() { ... } // from try @ 0040fe1c with catch @ 0040fe94 */
    puStack_88 = 
    PTR_format_custom_arg<XrResult,fmt::v8::detail::fallback_formatter<XrResult,char,void>>_00523088
    ;
    local_80 = &local_c0;
    puStack_78 = puVar7;
    fmt::v8::vformat(&local_b0,
                     "xrSpatialEntitySaveSpaceFB failed with error code {}, anchorUuid = {}",0x45,
                     0xff,&local_90);
    FUN_002eb95c(&local_b0);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    pSVar6 = pSVar4;
    pSVar9 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar6 = pSVar2;
      pSVar9 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar9;
    uStack_b8 = *(undefined8 *)pSVar6;
    FUN_002debcc(&local_b0,&local_c0);
    uVar5 = local_ec;
    pXVar11 = operator_new(0x48);
    local_80 = local_a0;
    puStack_88 = puStack_a8;
    puStack_a8 = (undefined *)0x0;
    local_a0 = (void *)0x0;
    local_90 = (uint *)local_b0;
    local_b0 = (int *)0x0;
    XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent
              (pXVar11,&local_90,0,uVar5);
    local_f8 = pXVar11;
    if (((ulong)local_90 & 1) != 0) {
      local_100 = pXVar11;
      operator_delete(local_80);
      local_f8 = local_100;
    }
    local_100 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0;
    FUN_002ebe54(&local_f8);
    pXVar11 = local_f8;
    local_f8 = (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0;
    if (pXVar11 != (XRSpatialEntitySaveSpaceFBDumpsysEvent *)0x0) {
      (**(code **)(*(long *)pXVar11 + 8))();
    }
    FUN_00411f00(&local_100,0);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if ((PTR_channel_00523168[0x10] & 0xf) == 0) goto LAB_004101f8;
    getDebugTypeStr();
                    /* try { // try from 0040ffc4 to 0050fffb has its CatchHandler @ 0040ffc4
                       catch() { ... } // from try @ 0040ffc4 with catch @ 0040ffc4
                       catch() { ... } // from try @ 00410004 with catch @ 0040ffc4 */
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    puVar7 = (undefined *)((ulong)local_90 >> 1 & 0x7f);
    puVar10 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      puVar7 = puStack_88;
      puVar10 = local_80;
    }
                    /* try { // try from 0040fffc to 00510003 has its CatchHandler @ 00410038 */
    FUN_00334164(PTR_channel_00523168,1,"Encountered error saving {} space: {}",0x25,puVar10,puVar7,
                 *(undefined8 *)pSVar3,*(undefined8 *)pSVar4);
  }
                    /* try { // try from 00410004 to 00510053 has its CatchHandler @ 0040ffc4 */
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
LAB_004101f8:
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

