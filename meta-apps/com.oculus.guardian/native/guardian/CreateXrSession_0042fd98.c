// libguardian.so  0042fd98  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* OVR::Guardian::GuardianOpenXrMgr::CreateXrSession(XrInstance_T* const&, void*, void*, void*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   XrSession_T**) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::CreateXrSession
          (GuardianOpenXrMgr *this,XrInstance_T **param_1,void *param_2,void *param_3,void *param_4,
          basic_string *param_5,XrSession_T **param_6)

{
  GuardianOpenXrMgr *pGVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 *local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined1 *local_2a8;
  void *local_2a0;
  void *pvStack_298;
  void *local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  ulong local_270;
  ulong local_268;
  code *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined4 local_238 [6];
  undefined4 local_220;
  char acStack_21c [256];
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  int local_110;
  int local_10c;
  undefined4 local_108 [2];
  undefined8 local_100;
  ulong local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  local_108[0] = 0x20;
  local_100 = 0;
  uVar5 = xrGetInstanceProperties(*param_1,local_108);
  OXR_CheckErrors(uVar5,"xrGetInstanceProperties(instance, &instanceInfo)");
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
               "Runtime %s: Version : %u.%u.%u",auStack_f0,local_f8 >> 0x30,
               local_f8 >> 0x20 & 0xffff);
  local_248 = 0;
  local_250 = 4;
  local_240 = 1;
  pGVar1 = this + 0x20;
  uVar5 = xrGetSystem(*param_1,&local_250,pGVar1);
  OXR_CheckErrors(uVar5,"initResult = xrGetSystem(instance, &systemGetInfo, &systemId_)");
  if ((int)uVar5 == 0) {
                    /* try { // try from 0042fea0 to 0052feab has its CatchHandler @ 004308f4 */
    memset(local_238,0,0x130);
                    /* try { // try from 0042feac to 0052ff93 has its CatchHandler @ 0042fba0 */
    local_238[0] = 5;
    uVar5 = xrGetSystemProperties(*param_1,*(undefined8 *)pGVar1,local_238);
    OXR_CheckErrors(uVar5,"xrGetSystemProperties(instance, systemId_, &systemProperties)");
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)param_5
           ,acStack_21c);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "System Properties: Name=%s VendorId=%x",acStack_21c,local_220);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "System Graphics Properties: MaxWidth=%d MaxHeight=%d MaxLayers=%d",local_118,
                 local_11c,local_114);
    pcVar2 = "False";
    if (local_110 != 0) {
      pcVar2 = "True";
    }
    pcVar3 = "False";
    if (local_10c != 0) {
      pcVar3 = "True";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "System Tracking Properties: OrientationTracking=%s PositionTracking=%s",pcVar2,
                 pcVar3);
    local_258 = (code *)0x0;
    uVar5 = xrGetInstanceProcAddr(*param_1,"xrGetOpenGLESGraphicsRequirementsKHR",&local_258);
    OXR_CheckErrors(uVar5,
                    "xrGetInstanceProcAddr( instance, \"xrGetOpenGLESGraphicsRequirementsKHR\", (PFN_xrVoidFunction*)(&pfnGetOpenGLESGraphicsRequirementsKHR))"
                   );
    uStack_278 = 0;
    local_268 = 0;
    local_270 = 0;
    local_280 = 0x3b9b27c3;
                    /* try { // try from 0042ff94 to 0052ff9f has its CatchHandler @ 00430938 */
                    /* try { // try from 0042ffa0 to 0052ffdf has its CatchHandler @ 0042fba0 */
    uVar5 = (*local_258)(*param_1,*(undefined8 *)pGVar1,&local_280);
    OXR_CheckErrors(uVar5,
                    "pfnGetOpenGLESGraphicsRequirementsKHR(instance, systemId_, &graphicsRequirements)"
                   );
    local_288 = 0;
    glGetIntegerv(0x821b,(long)&local_288 + 4);
    glGetIntegerv(0x821c,&local_288);
                    /* try { // try from 0042ffe0 to 0052ffeb has its CatchHandler @ 00430934 */
    uVar7 = (local_288 >> 0x20) << 0x30 | (ulong)((uint)local_288 & 0xffff) << 0x20;
                    /* try { // try from 0042ffec to 00530037 has its CatchHandler @ 0042fba0 */
    if ((uVar7 < local_270) || (local_268 < uVar7)) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "GLES version %d.%d not supported");
    }
    else {
      local_2c8 = &local_2b0;
                    /* try { // try from 00430058 to 0053005f has its CatchHandler @ 00430860 */
      local_2b0 = 0x3b9b27c1;
      uStack_2c0 = 0;
      local_2d0 = 8;
      local_2b8 = *(undefined8 *)pGVar1;
                    /* try { // try from 00430074 to 0053007f has its CatchHandler @ 0043085c */
      local_2f0 = 0x3b9beb10;
                    /* try { // try from 00430094 to 0053009f has its CatchHandler @ 0043083c */
      uStack_2e8 = 0;
      uStack_2e0 = 1;
      local_2d8 = 0xfffffffd;
      local_2a8 = (undefined1 *)&local_2f0;
      local_2a0 = param_2;
      pvStack_298 = param_3;
      local_290 = param_4;
      uVar7 = xrCreateSession(*param_1,&local_2d0,param_6);
                    /* try { // try from 004300b4 to 005300bf has its CatchHandler @ 004307e4 */
      OXR_CheckErrors(uVar7,"initResult = xrCreateSession(instance, &sessionCreateInfo, session)");
      if ((int)uVar7 == 0) {
        bVar6 = false;
        goto LAB_00430014;
      }
                    /* try { // try from 004300d0 to 005300db has its CatchHandler @ 004307ac */
                    /* try { // try from 004300dc to 005301d7 has its CatchHandler @ 0042fba0 */
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "Failed to create XR session: %d.",uVar7 & 0xffffffff);
    }
  }
  else {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Failed to get system.");
  }
  bVar6 = true;
LAB_00430014:
  if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 00430038 to 0053003f has its CatchHandler @ 00430958 */
                    /* try { // try from 00430044 to 0053004b has its CatchHandler @ 00430864 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(!bVar6);
}

