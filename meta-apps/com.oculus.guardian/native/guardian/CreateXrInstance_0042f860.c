// libguardian.so  0042f860  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* OVR::Guardian::GuardianOpenXrMgr::CreateXrInstance(_JavaVM*, _jobject*, XrInstance_T**) */

bool __thiscall
OVR::Guardian::GuardianOpenXrMgr::CreateXrInstance
          (GuardianOpenXrMgr *this,_JavaVM *param_1,_jobject *param_2,XrInstance_T **param_3)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined4 local_220;
  undefined4 uStack_21c;
  void *local_218;
  _JavaVM *p_Stack_210;
  _jobject *local_208;
  byte local_200 [16];
  void *local_1f0;
  uint local_1e4;
  code *local_1e0;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c8;
  undefined8 local_1c0;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 *local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_1d8 = operator_new(0xa0);
  puVar7 = local_1d8 + 0x14;
  local_1c8 = puVar7;
  memcpy(local_1d8,&PTR_s_XR_KHR_opengl_es_enable_00518740,0xa0);
  local_1d0 = puVar7;
  uVar6 = xrGetInstanceProcAddr(0,"xrEnumerateInstanceExtensionProperties",&local_1e0);
  OXR_CheckErrors(uVar6,
                  "result = xrGetInstanceProcAddr( XR_NULL_HANDLE, \"xrEnumerateInstanceExtensionProperties\", (PFN_xrVoidFunction*)&xrEnumerateInstanceExtensionProperties)"
                 );
  if ((int)uVar6 == 0) {
    local_1e4 = 0;
    uVar6 = (*local_1e0)(0,0,&local_1e4,0);
    OXR_CheckErrors(uVar6,
                    "xrEnumerateInstanceExtensionProperties( nullptr, numInputExtensions, &numOutputExtensions, nullptr)"
                   );
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "xrEnumerateInstanceExtensionProperties found %u extension(s).",local_1e4);
    uVar10 = (ulong)local_1e4;
    memset(&local_1c0,0,0x98);
    local_1c0 = CONCAT44(local_1c0._4_4_,2);
    std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::vector
              ((vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>> *)
               &local_220,uVar10,(XrExtensionProperties *)&local_1c0);
    uVar6 = (*local_1e0)(0,uVar10,&local_1e4,CONCAT44(uStack_21c,local_220));
    OXR_CheckErrors(uVar6,
                    "xrEnumerateInstanceExtensionProperties( nullptr, numInputExtensions, &numOutputExtensions, &extensionProperties[0])"
                   );
    if (local_1e4 != 0) {
      uVar10 = 0;
      lVar8 = 0x10;
      do {
                    /* catch() { ... } // from try @ 0042f7f8 with catch @ 0042f9cc */
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Extension #%d = \'%s\'.",uVar10 & 0xffffffff,
                     CONCAT44(uStack_21c,local_220) + lVar8);
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 0x98;
      } while (uVar10 < local_1e4);
    }
    pvVar3 = local_218;
    puStack_1b8 = (undefined4 *)0x0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    local_1a0 = 0x3f800000;
    for (pvVar1 = (void *)CONCAT44(uStack_21c,local_220); pvVar1 != pvVar3;
        pvVar1 = (void *)((long)pvVar1 + 0x98)) {
      FUN_002ca5f0(local_200,(long)pvVar1 + 0x10);
      FUN_002e541c(&local_1c0,local_200,local_200);
      if ((local_200[0] & 1) != 0) {
        operator_delete(local_1f0);
      }
    }
    if (this[0x79] == (GuardianOpenXrMgr)0x0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "Floor Plane Integration NOT Enabled");
    }
    else {
      puVar7 = operator_new(8);
      *puVar7 = "XR_FBX1_plane";
      FUN_002ca5f0(local_200);
      lVar8 = FUN_002e5dcc(&local_1c0,local_200);
      if (lVar8 == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,
                     "Failed to find Scene API 2.0 extension. Feature will be disabled. Missing extension: %s"
                     ,"XR_FBX1_plane");
      }
      else {
                    /* try { // try from 0042fa94 to 0052faef has its CatchHandler @ 0042fa94
                       catch() { ... } // from try @ 0042fa94 with catch @ 0042fa94
                       catch() { ... } // from try @ 0042fafc with catch @ 0042fa94 */
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Found Floor Integration extension %s","XR_FBX1_plane");
      }
                    /* try { // try from 0042faf0 to 0052fafb has its CatchHandler @ 0042fb64 */
      if ((local_200[0] & 1) != 0) {
                    /* try { // try from 0042fafc to 0052fb9f has its CatchHandler @ 0042fa94 */
        operator_delete(local_1f0);
      }
      if (lVar8 != 0) {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Found all Scene API extensions. Feature can be enabled");
        std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::
        insert<std::__ndk1::__wrap_iter<char_const*const*>>
                  ((vector<char_const*,std::__ndk1::allocator<char_const*>> *)&local_1d8,local_1d0,
                   puVar7,puVar7 + 1);
        this[0x78] = (GuardianOpenXrMgr)0x1;
      }
      operator_delete(puVar7);
    }
    if (local_1d8 == local_1d0) {
      bVar4 = true;
    }
    else {
      puVar9 = local_1d0 + -1;
                    /* catch() { ... } // from try @ 0042faf0 with catch @ 0042fb64 */
      puVar7 = local_1d8;
      do {
        uVar6 = *puVar7;
        FUN_002ca5f0(local_200,uVar6);
        lVar8 = FUN_002e5dcc(&local_1c0,local_200);
        if (lVar8 == 0) {
          FUN_002d140c(5,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                       ,"Failed to find required extension %s",uVar6);
        }
        else {
                    /* try { // try from 0042fba0 to 0052fbff has its CatchHandler @ 0042fba0
                       catch() { ... } // from try @ 0042fba0 with catch @ 0042fba0
                       catch() { ... } // from try @ 0042fc6c with catch @ 0042fba0
                       catch() { ... } // from try @ 0042fd58 with catch @ 0042fba0
                       catch() { ... } // from try @ 0042feac with catch @ 0042fba0
                       catch() { ... } // from try @ 0042ffa0 with catch @ 0042fba0
                       catch() { ... } // from try @ 0042ffec with catch @ 0042fba0
                       catch() { ... } // from try @ 004300dc with catch @ 0042fba0
                       catch() { ... } // from try @ 004301fc with catch @ 0042fba0
                       catch() { ... } // from try @ 004302b8 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430388 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430478 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430544 with catch @ 0042fba0
                       catch() { ... } // from try @ 004305f4 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430670 with catch @ 0042fba0
                       catch() { ... } // from try @ 004306b8 with catch @ 0042fba0
                       catch() { ... } // from try @ 00430720 with catch @ 0042fba0 */
          FUN_002d140c(4,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                       ,"Found required extension %s",uVar6);
        }
        if ((local_200[0] & 1) != 0) {
          operator_delete(local_1f0);
        }
      } while ((lVar8 != 0) && (bVar4 = puVar9 != puVar7, puVar7 = puVar7 + 1, bVar4));
      bVar4 = lVar8 != 0;
    }
    FUN_002e5310(&local_1c0);
    pvVar1 = (void *)CONCAT44(uStack_21c,local_220);
    if (pvVar1 != (void *)0x0) {
      local_218 = pvVar1;
                    /* try { // try from 0042fc00 to 0052fc07 has its CatchHandler @ 00430940 */
      operator_delete(pvVar1);
    }
    bVar5 = false;
    if (bVar4) {
      puStack_1b8 = &local_220;
      local_218 = (void *)0x0;
      local_220 = 0x3b9ae940;
      local_1c0 = CONCAT44(local_1c0._4_4_,3);
      uStack_1b0 = 0;
      p_Stack_210 = param_1;
      local_208 = param_2;
      memcpy(&uStack_1a8,"VrApiToOpenXR",0x110);
                    /* try { // try from 0042fc4c to 0052fc6b has its CatchHandler @ 0043093c */
      local_98 = 0;
      local_90 = 0;
      local_88 = (undefined4)((ulong)((long)local_1d0 - (long)local_1d8) >> 3);
      local_80 = local_1d8;
                    /* try { // try from 0042fc6c to 0052fd4b has its CatchHandler @ 0042fba0 */
      uVar10 = xrCreateInstance(&local_1c0,param_3);
      OXR_CheckErrors(uVar10,"initResult = xrCreateInstance(&instanceCreateInfo, instance)");
      bVar5 = (int)uVar10 == 0;
      if ((int)uVar10 != 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Failed to create XR instance: %d.",uVar10 & 0xffffffff);
      }
    }
  }
  else {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Failed to get xrEnumerateInstanceExtensionProperties function pointer.");
    bVar5 = false;
  }
  if (local_1d8 != (undefined8 *)0x0) {
    local_1d0 = local_1d8;
    operator_delete(local_1d8);
  }
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}

