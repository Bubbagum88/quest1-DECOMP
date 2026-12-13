// libguardian.so  0040f704  depth=2
// calls FUN_002eb95c
// calls FUN_002ebe54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::eraseAnchor(XrSession_T* const&) */

uint __thiscall OVR::Guardian::SpatialAnchor::eraseAnchor(SpatialAnchor *this,XrSession_T **param_1)

{
  SpatialAnchor *pSVar1;
  SpatialAnchor *pSVar2;
  SpatialAnchor *pSVar3;
  SpatialAnchor *pSVar4;
  uint uVar5;
  undefined *puVar6;
  SpatialAnchor *pSVar7;
  long lVar8;
  void *pvVar9;
  SpatialAnchor *pSVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  EraseAnchorDumpsysEvent *pEVar15;
  undefined8 uVar16;
  char *pcVar17;
  undefined8 uVar18;
  ulong uVar19;
  EraseAnchorDumpsysEvent *local_130;
  EraseAnchorDumpsysEvent *local_128;
  EraseAnchorDumpsysEvent *local_120;
  ulong uStack_118;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined *puStack_a8;
  void *local_a0;
  undefined8 *local_90;
  undefined *puStack_88;
  void *local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if (this[0x70] != (SpatialAnchor)0x0) {
    uVar12 = 1;
    goto LAB_0040fb20;
  }
  if (4 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
    uVar16 = *(undefined8 *)(this + 0xa8);
    uVar18 = *(undefined8 *)(this + 0xb0);
                    /* try { // try from 0040f764 to 0050f79f has its CatchHandler @ 0040f764
                       catch() { ... } // from try @ 0040f764 with catch @ 0040f764
                       catch() { ... } // from try @ 0040f7a8 with catch @ 0040f764 */
    getDebugTypeStr();
    puVar6 = (undefined *)((ulong)local_90 >> 1 & 0x7f);
    pvVar9 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      puVar6 = puStack_88;
      pvVar9 = local_80;
    }
                    /* try { // try from 0040f7a0 to 0050f7a7 has its CatchHandler @ 0040f7f0 */
                    /* try { // try from 0040f7a8 to 0050f80b has its CatchHandler @ 0040f764 */
    FUN_00334164(PTR_channel_00523168,5,"Erasing {} anchor: {}",0x15,pvVar9,puVar6,uVar16,uVar18);
    if (((ulong)local_90 & 1) != 0) {
      operator_delete(local_80);
    }
  }
  uVar12 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)(this + 8),1);
  if ((uVar12 & 1) == 0) goto LAB_0040fb20;
  pSVar1 = this + 0x78;
                    /* catch() { ... } // from try @ 0040f7a0 with catch @ 0040f7f0 */
  uStack_e8 = _UNK_0023a1f0;
  local_f0 = _DAT_0023a1e8;
  uStack_d8 = _UNK_0023a200;
  uStack_e0 = _DAT_0023a1f8;
  pSVar2 = this + 0x80;
  pSVar3 = this + 0xa8;
  pSVar4 = this + 0xb0;
  iVar13 = xrSetComponentEnabledPrivilegedFB
                     (*(XrSpace_T **)(this + 8),(XrComponentEnableRequestFBX2 *)&local_f0,&uStack_c8
                     );
  puVar6 = PTR_channel_00523050;
  if ((iVar13 < 1) || ((*(uint *)(PTR_channel_00523050 + 0x10) & 0xe) == 0)) {
    uVar14 = *(uint *)(PTR_channel_00523050 + 0x10) & 0xf;
    if ((iVar13 < 0) && (uVar14 != 0)) {
      pcVar17 = "{} returned error code: {}";
      uVar16 = 1;
      uVar18 = 0x1a;
      goto LAB_0040f878;
    }
    if ((iVar13 != 0) || (uVar14 < 5)) goto LAB_0040f884;
    FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                 "xrSetComponentEnabledPrivilegedFB(handle_, &request, &requestId)",0x40);
  }
  else {
    pcVar17 = "{} returned warning code: {}";
    uVar16 = 2;
    uVar18 = 0x1c;
LAB_0040f878:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,uVar16,pcVar17,uVar18,
               "xrSetComponentEnabledPrivilegedFB(handle_, &request, &requestId)",0x40,iVar13);
LAB_0040f884:
    if ((iVar13 != 0) && (iVar13 != -0x3b9c836b)) {
      if ((PTR_channel_00523168[0x10] & 0xf) != 0) {
        if (this[0x70] != (SpatialAnchor)0x0) {
          pSVar4 = pSVar2;
          pSVar3 = pSVar1;
        }
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_00523168,1,
                   "Encountered error setting component Storable for Erasing {}.",0x3c,
                   *(undefined8 *)pSVar3,*(undefined8 *)pSVar4);
      }
      goto LAB_0040fb20;
    }
  }
  local_110[0] = 0x3b9d3331;
  uStack_100 = *(undefined8 *)(this + 8);
  local_f8 = 1;
  local_108 = 0;
  uVar14 = xrSpatialEntityEraseSpaceFB(*param_1,(XrSpaceEraseInfoFB *)local_110,&uStack_118);
  puVar11 = PTR_FUN_005230f0;
  uVar19 = (ulong)uVar14;
  if (((int)uVar14 < 1) || ((*(uint *)(puVar6 + 0x10) & 0xe) == 0)) {
    uVar5 = *(uint *)(puVar6 + 0x10) & 0xf;
    if (((int)uVar14 < 0) && (uVar5 != 0)) {
                    /* try { // try from 0040f9a4 to 0050f9df has its CatchHandler @ 0040f9a4
                       catch() { ... } // from try @ 0040f9a4 with catch @ 0040f9a4
                       catch() { ... } // from try @ 0040f9e8 with catch @ 0040f9a4 */
      pcVar17 = "{} returned error code: {}";
      uVar16 = 1;
      uVar18 = 0x1a;
      goto LAB_0040f9b4;
    }
    if ((uVar14 != 0) || (uVar5 < 5)) {
      if (uVar14 == 0) goto LAB_0040fb90;
      goto LAB_0040f9c0;
    }
    FUN_00333f78(PTR_channel_00523050,5,"{} succeeded",0xc,
                 "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",0x3f);
LAB_0040fb90:
    if (2 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
      pSVar7 = pSVar4;
      pSVar10 = pSVar3;
      if (this[0x70] != (SpatialAnchor)0x0) {
        pSVar7 = pSVar2;
        pSVar10 = pSVar1;
      }
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523168,3,"Succeeded erasing anchor {}.",0x1c,*(undefined8 *)pSVar10,
                 *(undefined8 *)pSVar7);
    }
                    /* try { // try from 0040fbe4 to 0050fc1b has its CatchHandler @ 0040fbe4
                       catch() { ... } // from try @ 0040fbe4 with catch @ 0040fbe4
                       catch() { ... } // from try @ 0040fc24 with catch @ 0040fbe4 */
    local_b0 = &local_c0;
    pSVar7 = pSVar4;
    pSVar10 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar7 = pSVar2;
      pSVar10 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar10;
    uStack_b8 = *(undefined8 *)pSVar7;
    puStack_a8 = puVar11;
    fmt::v8::vformat(&local_90,"successfully erased anchor {}.",0x1e,0xf,&local_b0);
                    /* try { // try from 0040fc1c to 0050fc23 has its CatchHandler @ 0040fc58 */
    FUN_002eb95c(&local_90);
                    /* try { // try from 0040fc24 to 0050fc73 has its CatchHandler @ 0040fbe4 */
    if (((byte)local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar3;
    uStack_b8 = *(undefined8 *)pSVar4;
                    /* catch() { ... } // from try @ 0040fc1c with catch @ 0040fc58 */
    FUN_002debcc(&local_b0,&local_c0);
    pEVar15 = operator_new(0x48);
    local_80 = local_a0;
    puStack_88 = puStack_a8;
    puStack_a8 = (undefined *)0x0;
    local_a0 = (void *)0x0;
    local_90 = local_b0;
    local_b0 = (undefined8 *)0x0;
    EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(pEVar15,&local_90,1,0);
    local_130 = pEVar15;
    if (((ulong)local_90 & 1) != 0) {
      local_128 = pEVar15;
      operator_delete(local_80);
      local_130 = local_128;
    }
    local_128 = (EraseAnchorDumpsysEvent *)0x0;
    FUN_002ebe54(&local_130);
    pEVar15 = local_130;
    local_130 = (EraseAnchorDumpsysEvent *)0x0;
  }
  else {
    pcVar17 = "{} returned warning code: {}";
    uVar16 = 2;
    uVar18 = 0x1c;
LAB_0040f9b4:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (PTR_channel_00523050,uVar16,pcVar17,uVar18,
               "xrSpatialEntityEraseSpaceFB(session, &eraseInfo, &asyncRequest)",0x3f,uVar19);
LAB_0040f9c0:
    if (2 < (*(uint *)(PTR_channel_00523168 + 0x10) & 0xf)) {
                    /* try { // try from 0040f9e0 to 0050f9e7 has its CatchHandler @ 0040fa58 */
                    /* try { // try from 0040f9e8 to 0050fa73 has its CatchHandler @ 0040f9a4 */
      pSVar7 = pSVar4;
      pSVar10 = pSVar3;
      if (this[0x70] != (SpatialAnchor)0x0) {
        pSVar7 = pSVar2;
        pSVar10 = pSVar1;
      }
      arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
      fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                (PTR_channel_00523168,3,"Failed erasing anchor {}.",0x19,*(undefined8 *)pSVar10,
                 *(undefined8 *)pSVar7);
    }
    local_90 = &local_c0;
    pSVar7 = pSVar4;
    pSVar10 = pSVar3;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar7 = pSVar2;
      pSVar10 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar10;
    uStack_b8 = *(undefined8 *)pSVar7;
    puStack_88 = puVar11;
    uStack_78 = 0;
    local_80 = (void *)uVar19;
    fmt::v8::vformat(&local_b0,"failed to erase anchor {}. Error code = {}",0x2a,0x1f,&local_90);
                    /* catch() { ... } // from try @ 0040f9e0 with catch @ 0040fa58 */
    FUN_002eb95c(&local_b0);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar4 = pSVar2;
      pSVar3 = pSVar1;
    }
    local_c0 = *(undefined8 *)pSVar3;
    uStack_b8 = *(undefined8 *)pSVar4;
    FUN_002debcc(&local_b0,&local_c0);
    pEVar15 = operator_new(0x48);
    local_80 = local_a0;
    puStack_88 = puStack_a8;
    puStack_a8 = (undefined *)0x0;
    local_a0 = (void *)0x0;
    local_90 = local_b0;
    local_b0 = (undefined8 *)0x0;
    EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(pEVar15,&local_90,0,uVar19);
    local_120 = pEVar15;
    if (((ulong)local_90 & 1) != 0) {
      local_128 = pEVar15;
      operator_delete(local_80);
      local_120 = local_128;
    }
    local_128 = (EraseAnchorDumpsysEvent *)0x0;
    FUN_002ebe54(&local_120);
    pEVar15 = local_120;
    local_120 = (EraseAnchorDumpsysEvent *)0x0;
  }
  if (pEVar15 != (EraseAnchorDumpsysEvent *)0x0) {
    (**(code **)(*(long *)pEVar15 + 8))();
  }
  FUN_00411ea4(&local_128,0);
  if (((ulong)local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
LAB_0040fb20:
  if (*(long *)(lVar8 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 & 1;
}

