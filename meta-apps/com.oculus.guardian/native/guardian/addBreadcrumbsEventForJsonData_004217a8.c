// libguardian.so  004217a8  depth=0
// calls FUN_002eb95c
// refs "Guardian: ID={}, AnchorUuid={}, Type={}
"

/* OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForJsonData(bool const&,
   std::__ndk1::vector<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData> >,
   std::__ndk1::vector<OVR::Guardian::SurfaceData,
   std::__ndk1::allocator<OVR::Guardian::SurfaceData> >,
   std::__ndk1::vector<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData> >) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForJsonData
          (undefined8 param_1_00,char *param_1,long *param_3,long *param_4,long *param_5)

{
  ulong uVar1;
  uint *puVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint *puVar8;
  char *pcVar9;
  uint *puVar10;
  char *pcVar11;
  byte local_d0 [8];
  ulong local_c8;
  char *local_c0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b8 [16];
  void *local_a8;
  char *local_a0;
  undefined8 uStack_98;
  uint *local_90;
  undefined *puStack_88;
  char *local_80;
  undefined *puStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 004217e4 to 005217eb has its CatchHandler @ 00421890 */
                    /* try { // try from 004217f4 to 00521803 has its CatchHandler @ 0042188c */
  local_a0 = "stop";
  if (*param_1 != '\0') {
    local_a0 = "start";
  }
  uStack_98 = 0;
                    /* try { // try from 00421808 to 00521813 has its CatchHandler @ 00421890 */
                    /* try { // try from 00421814 to 005218af has its CatchHandler @ 00421784 */
  fmt::v8::vformat(local_b8,"ParseJSONFile [{}]:\n",0x14,0xc,&local_a0);
  puVar6 = PTR_FUN_005230f0;
  puVar8 = (uint *)*param_3;
  puVar2 = (uint *)param_3[1];
  if (puVar8 != puVar2) {
    puVar10 = puVar8 + 0x28;
    do {
      local_a0 = (char *)(ulong)*puVar8;
      puStack_88 = puVar6;
      local_80 = "Guardian Stationary";
      if (*(char *)((long)puVar8 + 0x91) != '\0') {
        local_80 = "Guardian Roomscale";
      }
      local_80 = local_80 + 9;
      uStack_98 = 0;
      puStack_78 = (undefined *)0x0;
      local_90 = puVar10;
      fmt::v8::vformat(local_d0,"Guardian: ID={}, AnchorUuid={}, Type={}\n",0x28,0xcf2,&local_a0);
                    /* catch() { ... } // from try @ 004217f4 with catch @ 0042188c */
                    /* catch() { ... } // from try @ 004217e4 with catch @ 00421890
                       catch() { ... } // from try @ 00421808 with catch @ 00421890 */
      uVar1 = (ulong)(local_d0[0] >> 1);
      pcVar9 = (char *)((ulong)local_d0 | 1);
      if ((local_d0[0] & 1) != 0) {
        uVar1 = local_c8;
        pcVar9 = local_c0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_b8,pcVar9,uVar1);
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      puVar8 = puVar8 + 0x50;
      puVar10 = puVar10 + 0x50;
    } while (puVar2 != puVar8);
  }
  puVar7 = PTR_FUN_005231b0;
  pcVar9 = (char *)*param_4;
  pcVar3 = (char *)param_4[1];
  if (pcVar9 != pcVar3) {
    pcVar11 = pcVar9;
    do {
      local_a0 = (char *)(ulong)*(uint *)(pcVar11 + 4);
      local_90 = (uint *)(pcVar9 + 0x40);
      puStack_88 = puVar6;
      puStack_78 = puVar7;
      uStack_98 = 0;
      local_80 = pcVar9;
      fmt::v8::vformat(local_d0,
                       "Surface: ID={}, AnchorUuid={}, Type={} (couch:0, desk:1, wall:4, other:5)\n"
                       ,0x4a,0xff2,&local_a0);
      uVar1 = (ulong)(local_d0[0] >> 1);
      pcVar5 = (char *)((ulong)local_d0 | 1);
      if ((local_d0[0] & 1) != 0) {
        uVar1 = local_c8;
        pcVar5 = local_c0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_b8,pcVar5,uVar1);
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      pcVar11 = pcVar11 + 0x90;
      pcVar9 = pcVar9 + 0x90;
    } while (pcVar3 != pcVar11);
  }
  puVar8 = (uint *)*param_5;
  puVar2 = (uint *)param_5[1];
  if (puVar8 != puVar2) {
    puVar10 = puVar8 + 2;
    do {
      local_a0 = (char *)(ulong)*puVar8;
      puStack_88 = puVar6;
      uStack_98 = 0;
      local_90 = puVar10;
      fmt::v8::vformat(local_d0,"RoomEntity: ID={}, AnchorUuid={}\n",0x21,0xf2,&local_a0);
      uVar1 = (ulong)(local_d0[0] >> 1);
      pcVar9 = (char *)((ulong)local_d0 | 1);
      if ((local_d0[0] & 1) != 0) {
        uVar1 = local_c8;
        pcVar9 = local_c0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_b8,pcVar9,uVar1);
      if ((local_d0[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 00421a5c with catch @ 004219cc */
        operator_delete(local_c0);
      }
      puVar8 = puVar8 + 0x32;
      puVar10 = puVar10 + 0x32;
    } while (puVar2 != puVar8);
  }
  FUN_002eb95c(local_b8);
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00421a28 to 00521a5b has its CatchHandler @ 00421ac8 */
  return;
}

