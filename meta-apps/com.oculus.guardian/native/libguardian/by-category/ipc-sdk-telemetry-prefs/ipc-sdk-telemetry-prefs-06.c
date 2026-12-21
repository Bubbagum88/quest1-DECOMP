// ipc-sdk-telemetry-prefs part 6 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003eeb38  Java_com_oculus_vrguardianservice_VrGuardianService_nativeDeviceConfigUpdate  [symbol]
//   003ee7b0  Java_com_oculus_vrguardianservice_VrGuardianService_nativeGetDumpStr  [symbol]
//   003ee3b4  Java_com_oculus_vrguardianservice_VrGuardianService_nativeInitVrGuardianService  [symbol]
//   003ee964  Java_com_oculus_vrguardianservice_VrGuardianService_nativeJsonCmd  [symbol]
//   003ee6a8  Java_com_oculus_vrguardianservice_VrGuardianService_nativeSetCurrentUser  [symbol]
//   003ee750  Java_com_oculus_vrguardianservice_VrGuardianService_nativeShutdownVrGuardianService  [symbol]
//   0031790c  JniUtils__FUN_0031790c  [source]
//   00317c04  JniUtils__FUN_00317c04  [source]
//   00317c80  JniUtils__FUN_00317c80  [source]
//   00318b04  JniUtils__FUN_00318b04  [source]
//   00318c20  JniUtils__FUN_00318c20  [source]
//   00318ca4  JniUtils__FUN_00318ca4  [source]
//   00318d18  JniUtils__FUN_00318d18  [source]
//   0031b268  JniUtils__FUN_0031b268  [source]
//   0031b424  JniUtils__FUN_0031b424  [source]
//   0031b520  JniUtils__FUN_0031b520  [source]
//   003bcfe4  PanelUtil_JNI__FUN_003bcfe4  [source]
//   003c2310  PanelUtil_JNI__FUN_003c2310  [source]
//   003c247c  PanelUtil_JNI__FUN_003c247c  [source]
//   004a9b80  PanelUtil_JNI__FUN_004a9b80  [source]
//   004a9c1c  PanelUtil_JNI__FUN_004a9c1c  [source]
//   004aa364  PanelUtil_JNI__FUN_004aa364  [source]
//   0046b2f0  ReadResponse<mr::MrGenericIpcResponse>  [symbol]
//   00486c2c  Record  [symbol]
//   003b7b34  RuntimeIpcClient::SetGuardianPolygon  [checklist]
//   003b841c  RuntimeIpcClient::SetGuardianStationaryInfo  [checklist]
//   0046bf5c  SerializeRPCRequest<MrSessionClientEventType>  [symbol]
//   004703d8  SerializeRPCRequest<int>  [symbol]
//   0046b07c  SerializeRPCRequest<mr::MrFeatureOperationType>  [symbol]
//   0046eeac  SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>  [symbol]
//   0046da04  SerializeRPCRequest<mr::MrPresentationRequest>  [symbol]
//   0046e31c  SerializeRPCRequest<mr::MrSetJsonConfigRequest>  [symbol]
//   004866bc  SetExtra  [symbol]
//   004867a0  SetExtra  [symbol]
//   00486860  SetExtra  [symbol]
//   0048692c  SetExtra  [symbol]
//   004869f4  SetExtra  [symbol]
//   00486abc  SetExtra  [symbol]
//   00486b74  SetExtra  [symbol]
//   00486694  SetPackageName  [symbol]
//   00488860  TelemetryEventWrapper  [symbol]
//   00451180  TypeError  [symbol]
//   00451240  TypeError  [symbol]
//   003eecc0  VrGuardianService__FUN_003eecc0  [neighbor]
//   003eed58  VrGuardianService__FUN_003eed58  [neighbor]
//   003eedf0  VrGuardianService__FUN_003eedf0  [neighbor]
//   003eee88  VrGuardianService__FUN_003eee88  [neighbor]
//   003ef12c  VrGuardianService__FUN_003ef12c  [neighbor]
//   003ef1c0  VrGuardianService__FUN_003ef1c0  [neighbor]
//   003ef274  VrGuardianService__FUN_003ef274  [neighbor]
//   003ef328  VrGuardianService__FUN_003ef328  [neighbor]
//   003ef5a8  VrGuardianService__FUN_003ef5a8  [neighbor]
//   003ef5cc  VrGuardianService__FUN_003ef5cc  [neighbor]
//   003efa34  VrGuardianService__FUN_003efa34  [neighbor]
//   003efd0c  VrGuardianService__FUN_003efd0c  [neighbor]
//   003efda4  VrGuardianService__FUN_003efda4  [neighbor]
//   003efe8c  VrGuardianService__FUN_003efe8c  [neighbor]
//   003efef4  VrGuardianService__FUN_003efef4  [neighbor]
//   003f0170  VrGuardianService__FUN_003f0170  [neighbor]
//   003f0604  VrGuardianService__FUN_003f0604  [neighbor]
//   003f06d4  VrGuardianService__FUN_003f06d4  [neighbor]
//   003f0794  VrGuardianService__FUN_003f0794  [neighbor]
//   003f07f4  VrGuardianService__FUN_003f07f4  [neighbor]
//   003f0854  VrGuardianService__FUN_003f0854  [neighbor]
//   003f08b8  VrGuardianService__FUN_003f08b8  [neighbor]
//   003f091c  VrGuardianService__FUN_003f091c  [neighbor]
//   003f0940  VrGuardianService__FUN_003f0940  [neighbor]
//   003f09b0  VrGuardianService__FUN_003f09b0  [neighbor]
//   003f0c3c  VrGuardianService__FUN_003f0c3c  [neighbor]
//   003f0dc0  VrGuardianService__FUN_003f0dc0  [neighbor]
//   003f0e74  VrGuardianService__FUN_003f0e74  [neighbor]
//   003f0e98  VrGuardianService__FUN_003f0e98  [neighbor]
//   003f0ed0  VrGuardianService__FUN_003f0ed0  [neighbor]
//   003f0f3c  VrGuardianService__FUN_003f0f3c  [neighbor]
//   003f0f9c  VrGuardianService__FUN_003f0f9c  [neighbor]
//   003f1070  VrGuardianService__FUN_003f1070  [neighbor]
//   003f1080  VrGuardianService__FUN_003f1080  [neighbor]
//   003f1104  VrGuardianService__FUN_003f1104  [neighbor]
//   003f11b8  VrGuardianService__FUN_003f11b8  [neighbor]
//   003f14e8  VrGuardianService__FUN_003f14e8  [neighbor]
//   003f16c8  VrGuardianService__FUN_003f16c8  [neighbor]
//   003f1af4  VrGuardianService__FUN_003f1af4  [neighbor]
//   003f1b54  VrGuardianService__FUN_003f1b54  [neighbor]
//   003f1c28  VrGuardianService__FUN_003f1c28  [neighbor]
//   003f1c38  VrGuardianService__FUN_003f1c38  [neighbor]
//   003f1cbc  VrGuardianService__FUN_003f1cbc  [neighbor]
//   003f1d70  VrGuardianService__FUN_003f1d70  [neighbor]
//   003f208c  VrGuardianService__FUN_003f208c  [neighbor]
//   003f24b8  VrGuardianService__FUN_003f24b8  [neighbor]
//   003f2518  VrGuardianService__FUN_003f2518  [neighbor]
//   003f2564  VrGuardianService__FUN_003f2564  [neighbor]
//   003f25ec  VrGuardianService__FUN_003f25ec  [neighbor]
//   003f25fc  VrGuardianService__FUN_003f25fc  [neighbor]
//   003f262c  VrGuardianService__FUN_003f262c  [neighbor]
//   003f2680  VrGuardianService__FUN_003f2680  [neighbor]
//   003f2734  VrGuardianService__FUN_003f2734  [neighbor]
//   003f27e4  VrGuardianService__FUN_003f27e4  [neighbor]
//   003f2a4c  VrGuardianService__FUN_003f2a4c  [neighbor]
//   003f2aac  VrGuardianService__FUN_003f2aac  [neighbor]
//   003f2af8  VrGuardianService__FUN_003f2af8  [neighbor]
//   003f2b80  VrGuardianService__FUN_003f2b80  [neighbor]
//   003f2b90  VrGuardianService__FUN_003f2b90  [neighbor]
//   003f2bc0  VrGuardianService__FUN_003f2bc0  [neighbor]
//   003f2c14  VrGuardianService__FUN_003f2c14  [neighbor]
//   003f2cc8  VrGuardianService__FUN_003f2cc8  [neighbor]
//   003f2d78  VrGuardianService__FUN_003f2d78  [neighbor]
//   003f2ff4  VrGuardianService__FUN_003f2ff4  [neighbor]
//   003f3054  VrGuardianService__FUN_003f3054  [neighbor]
//   003f30a0  VrGuardianService__FUN_003f30a0  [neighbor]
//   003f3128  VrGuardianService__FUN_003f3128  [neighbor]
//   003f3138  VrGuardianService__FUN_003f3138  [neighbor]
//   003f3168  VrGuardianService__FUN_003f3168  [neighbor]

// ==== 003eeb38  Java_com_oculus_vrguardianservice_VrGuardianService_nativeDeviceConfigUpdate  size=336

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeDeviceConfigUpdate
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  byte local_88 [16];
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeDeviceConfigUpdate called userId = %d");
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  iVar2 = (**(code **)(*param_1 + 0x558))(param_1,param_3);
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      uVar3 = (**(code **)(*param_1 + 0x568))(param_1,param_3,iVar5);
      uVar4 = (**(code **)(*param_1 + 0x548))(param_1,uVar3,0);
      FUN_002ca5f0(local_88,uVar4);
      FUN_002cfaa0(&local_70,local_88);
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      (**(code **)(*param_1 + 0x550))(param_1,uVar3,uVar4);
      iVar5 = iVar5 + 1;
    } while (iVar2 != iVar5);
  }
  (**(code **)(*DAT_0053f658 + 0x48))(DAT_0053f658,&local_70,param_4);
  FUN_002d23dc(&local_70);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ee7b0  Java_com_oculus_vrguardianservice_VrGuardianService_nativeGetDumpStr  size=372

undefined8
Java_com_oculus_vrguardianservice_VrGuardianService_nativeGetDumpStr
          (long *param_1,undefined8 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  int iVar7;
  byte local_88 [16];
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  iVar3 = (**(code **)(*param_1 + 0x558))(param_1,param_3);
  if (0 < iVar3) {
    iVar7 = 0;
    do {
      uVar4 = (**(code **)(*param_1 + 0x568))(param_1,param_3,iVar7);
      uVar5 = (**(code **)(*param_1 + 0x548))(param_1,uVar4,0);
      FUN_002ca5f0(local_88,uVar5);
      FUN_002cfaa0(&local_70,local_88);
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      (**(code **)(*param_1 + 0x550))(param_1,uVar4,uVar5);
      iVar7 = iVar7 + 1;
    } while (iVar3 != iVar7);
  }
  plVar6 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar6 + 0x48))(local_88,plVar6,&local_70);
  pvVar1 = (void *)((ulong)local_88 | 1);
  if ((local_88[0] & 1) != 0) {
    pvVar1 = local_78;
  }
  uVar4 = (**(code **)(*param_1 + 0x538))(param_1,pvVar1);
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  FUN_002d23dc(&local_70);
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ee940 with catch @ 003ee918
                       catch(type#1 @ 00000000) { ... } // from try @ 003ee980 with catch @ 003ee918
                        */
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ee3b4  Java_com_oculus_vrguardianservice_VrGuardianService_nativeInitVrGuardianService  size=700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeInitVrGuardianService
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c4c8 [16];
  void *local_c4b8;
  undefined8 local_c4b0;
  undefined1 auStack_c4a8 [8];
  undefined8 local_c4a0;
  char local_c490 [50204];
  undefined8 local_74;
  undefined4 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ee3fc to 004ee41f has its CatchHandler @ 003ee47c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeInitVrGuardianService");
                    /* try { // try from 003ee420 to 004ee4b7 has its CatchHandler @ 003ee37c */
  DAT_00532fb8 = 0xffffffff;
  memset(local_c490,0,0xc428);
  memset(&DAT_00532fbc,0,0xc41c);
  DAT_0053f3e8 = 0;
  DAT_0053f3f0 = 0;
  DAT_0053f3d8 = local_74;
  DAT_0053f3e0 = local_6c;
  DAT_0053f3e4 = 0x3f800000;
  if (DAT_0053f410 != '\0') {
                    /* catch() { ... } // from try @ 003ee3fc with catch @ 003ee47c */
    DAT_0053f410 = '\0';
  }
  if (DAT_0053f430 != '\0') {
    DAT_0053f430 = '\0';
  }
  DAT_0053f43c = 0xffffffff00000000;
  DAT_0053f538 = NEON_fmov(0x3f800000,4);
  _DAT_0053f434 = 0;
  uRam000000000053f530 = 0;
  _DAT_0053f528 = 0;
  auVar5 = NEON_fmov(0x3f800000,4);
  uRam000000000053f54c = auVar5._8_8_;
  _DAT_0053f544 = auVar5._0_8_;
  uRam000000000053f56c = 0;
  _DAT_0053f564 = 0;
  DAT_0053f580 = 0;
  DAT_0053f588 = 0;
  DAT_0053f578 = 0;
  DAT_0053f5dc = 0;
  DAT_0053f5e4 = 0;
  DAT_0053f470 = 0;
  DAT_0053f444 = 0xffffffff;
  DAT_0053f4c0 = 0xffffffff;
  _DAT_0053f554 = _DAT_0053f544;
  uRam000000000053f55c = uRam000000000053f54c;
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  local_c4b0 = 0;
  (**(code **)(*param_1 + 0x6d8))(param_1,&local_c4b0);
  FUN_00317c04(auStack_c4a8,local_c4b0,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",0x207
              );
  uVar3 = FUN_003e9604(&DAT_00540198,local_c4b0,local_c4a0,param_3);
  if ((uVar3 & 1) == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                 "g_guardianSDKServer.InitServer failed");
  }
  while( true ) {
    FUN_002ca5f0(local_c4c8,"0");
    local_c490[0x54] = '\0';
    local_c490[0x55] = '\0';
    local_c490[0x56] = '\0';
    local_c490[0x57] = '\0';
    local_c490[0x58] = '\0';
    local_c490[0x59] = '\0';
    local_c490[0x5a] = '\0';
    local_c490[0x5b] = '\0';
    local_c490[0x50] = '\0';
    local_c490[0x51] = '\0';
    local_c490[0x52] = '\0';
    local_c490[0x53] = '\0';
    local_c490[0x38] = '\0';
    local_c490[0x39] = '\0';
    local_c490[0x3a] = '\0';
    local_c490[0x3b] = '\0';
    local_c490[0x3c] = '\0';
    local_c490[0x3d] = '\0';
    local_c490[0x3e] = '\0';
    local_c490[0x3f] = '\0';
    local_c490[0x30] = '\0';
    local_c490[0x31] = '\0';
    local_c490[0x32] = '\0';
    local_c490[0x33] = '\0';
    local_c490[0x34] = '\0';
    local_c490[0x35] = '\0';
    local_c490[0x36] = '\0';
    local_c490[0x37] = '\0';
    local_c490[0x48] = '\0';
    local_c490[0x49] = '\0';
    local_c490[0x4a] = '\0';
    local_c490[0x4b] = '\0';
    local_c490[0x4c] = '\0';
    local_c490[0x4d] = '\0';
    local_c490[0x4e] = '\0';
    local_c490[0x4f] = '\0';
    local_c490[0x40] = '\0';
    local_c490[0x41] = '\0';
    local_c490[0x42] = '\0';
    local_c490[0x43] = '\0';
    local_c490[0x44] = '\0';
    local_c490[0x45] = '\0';
    local_c490[0x46] = '\0';
    local_c490[0x47] = '\0';
    local_c490[0x18] = '\0';
    local_c490[0x19] = '\0';
    local_c490[0x1a] = '\0';
    local_c490[0x1b] = '\0';
    local_c490[0x1c] = '\0';
    local_c490[0x1d] = '\0';
    local_c490[0x1e] = '\0';
    local_c490[0x1f] = '\0';
    local_c490[0x10] = '\0';
    local_c490[0x11] = '\0';
    local_c490[0x12] = '\0';
    local_c490[0x13] = '\0';
    local_c490[0x14] = '\0';
    local_c490[0x15] = '\0';
    local_c490[0x16] = '\0';
    local_c490[0x17] = '\0';
    local_c490[0x28] = '\0';
    local_c490[0x29] = '\0';
    local_c490[0x2a] = '\0';
    local_c490[0x2b] = '\0';
    local_c490[0x2c] = '\0';
    local_c490[0x2d] = '\0';
    local_c490[0x2e] = '\0';
    local_c490[0x2f] = '\0';
    local_c490[0x20] = '\0';
    local_c490[0x21] = '\0';
    local_c490[0x22] = '\0';
    local_c490[0x23] = '\0';
    local_c490[0x24] = '\0';
    local_c490[0x25] = '\0';
    local_c490[0x26] = '\0';
    local_c490[0x27] = '\0';
    local_c490[8] = '\0';
    local_c490[9] = '\0';
    local_c490[10] = '\0';
    local_c490[0xb] = '\0';
    local_c490[0xc] = '\0';
    local_c490[0xd] = '\0';
    local_c490[0xe] = '\0';
    local_c490[0xf] = '\0';
    local_c490[0] = '\0';
    local_c490[1] = '\0';
    local_c490[2] = '\0';
    local_c490[3] = '\0';
    local_c490[4] = '\0';
    local_c490[5] = '\0';
    local_c490[6] = '\0';
    local_c490[7] = '\0';
    iVar2 = __system_property_get("persist.oculus.init_guardian_pause",local_c490);
    if (iVar2 != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(local_c4c8,local_c490);
    }
    iVar2 = std::__ndk1::stoi((basic_string *)local_c4c8,(ulong *)0x0,10);
    if (((byte)local_c4c8[0] & 1) != 0) {
      operator_delete(local_c4b8);
    }
    if (iVar2 != 1) break;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                 "Waiting for int guardian pause");
    usleep(1000);
  }
  puVar4 = (undefined8 *)FUN_002f3910(&DAT_0053f610);
  (**(code **)*puVar4)(puVar4,param_1,param_3,param_4,&DAT_00532fb8,&DAT_0053f5e8);
  FUN_00317c80(auStack_c4a8);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ee964  Java_com_oculus_vrguardianservice_VrGuardianService_nativeJsonCmd  size=340

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeJsonCmd
               (long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  void *__src;
  size_t __n;
  void *__dest;
  ulong uVar3;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ee938 with catch @ 003ee968
                        */
                    /* try { // try from 003ee96c to 004ee977 has its CatchHandler @ 003ee978 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ee96c with catch @ 003ee978
                        */
                    /* try { // try from 003ee97c to 004ee97f has its CatchHandler @ 003ee988 */
                    /* try { // try from 003ee980 to 004ee98b has its CatchHandler @ 003ee918 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ee97c with catch @ 003ee988
                        */
  if (param_3 == 0) goto LAB_003eea80;
  uVar2 = (**(code **)(*param_1 + 0x540))(param_1,param_3);
                    /* try { // try from 003ee9c0 to 004ee9c3 has its CatchHandler @ 003ee9cc */
  __src = (void *)(**(code **)(*param_1 + 0x548))(param_1,param_3,0);
  if (0xffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ee9c0 with catch @ 003ee9cc
                        */
  __n = (size_t)(int)uVar2;
  if (uVar2 < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(uVar2 << 1));
    if (uVar2 != 0) goto LAB_003eea14;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar3);
    local_70 = uVar3 | 1;
    local_68 = __n;
    local_60 = __dest;
LAB_003eea14:
    memcpy(__dest,__src,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  (**(code **)(*param_1 + 0x550))(param_1,param_3,__src);
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  (**(code **)*DAT_0053f618)(DAT_0053f618,&local_70);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
LAB_003eea80:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ee6a8  Java_com_oculus_vrguardianservice_VrGuardianService_nativeSetCurrentUser  size=148

uint Java_com_oculus_vrguardianservice_VrGuardianService_nativeSetCurrentUser
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  long *plVar2;
  mutex *this;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeSetCurrentUser userid = %d",param_3);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2,param_1,param_3);
  std::__ndk1::mutex::unlock(this);
  return uVar1 & 1;
}


// ==== 003ee750  Java_com_oculus_vrguardianservice_VrGuardianService_nativeShutdownVrGuardianService  size=96

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeShutdownVrGuardianService
               (undefined8 param_1)

{
  long *plVar1;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeShutdownVrGuardianService");
  (**(code **)(DAT_00540198 + 0x18))();
  plVar1 = (long *)FUN_002f3910(&DAT_0053f610);
                    /* WARNING: Could not recover jumptable at 0x003ee7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))(plVar1,param_1);
  return;
}


// ==== 0031790c  FUN_0031790c  size=584

void FUN_0031790c(long param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x128))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_3 + 0xa8))(param_3,param_5);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  (**(code **)(*param_3 + 0x6d8))(param_3,param_1 + 0x40);
  uStack_50 = (**(code **)(*param_3 + 0xf8))(param_3,param_4);
  local_58 = param_3;
  uVar2 = (**(code **)(*param_3 + 0x108))
                    (param_3,uStack_50,"getClassLoader","()Ljava/lang/ClassLoader;");
  lVar3 = FUN_00318b84(param_3,param_4,uVar2);
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "getClassLoaderFailed failed");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00318d18(&local_58);
  uStack_50 = FUN_0031b268(param_3,lVar3,"com/oculus/vrguardianservice/VrGuardianService",1,1);
  local_58 = param_3;
  uVar2 = (**(code **)(*param_3 + 0xa8))(param_3,uStack_50);
  FUN_00318d18(&local_58);
  lVar3 = (**(code **)(*param_3 + 0x108))
                    (param_3,uVar2,"writeUserJSONFile","(ILjava/lang/String;Ljava/lang/String;)Z");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","writeUserJSONFile",
                 "(ILjava/lang/String;Ljava/lang/String;)Z");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(long *)(param_1 + 0x28) = lVar3;
  lVar3 = (**(code **)(*param_3 + 0x108))
                    (param_3,uVar2,"readUserJSONFile","(ILjava/lang/String;)Ljava/lang/String;");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","readUserJSONFile","(ILjava/lang/String;)Ljava/lang/String;"
                );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(long *)(param_1 + 0x30) = lVar3;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00317c04  FUN_00317c04  size=124

void FUN_00317c04(undefined8 *param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  *param_1 = param_2;
  puVar2 = param_1 + 1;
  *puVar2 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2,puVar2,0x10006);
  if (iVar1 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "Creating temporary JNIEnv. This is a heavy operation and should be infrequent. To optimize, use JNI AttachCurrentThread on calling thread"
                );
    FUN_0031b520(*param_1,puVar2,0);
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}


// ==== 00317c80  FUN_00317c80  size=76

void FUN_00317c80(undefined8 *param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 2) != '\0') {
    iVar1 = (**(code **)(*(long *)*param_1 + 0x28))();
    if (iVar1 != 0) {
      FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "DetachCurrentThread() returned %i",iVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}


// ==== 00318b04  FUN_00318b04  size=104

void FUN_00318b04(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  *param_1 = param_2;
  param_1[1] = 0;
  uVar1 = (**(code **)(*param_2 + 0x538))(param_2,param_3);
  param_1[1] = uVar1;
  lVar2 = (**(code **)(*(long *)*param_1 + 0x78))((long *)*param_1);
  if (lVar2 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception occurred calling NewStringUTF!");
  }
  return;
}


// ==== 00318c20  FUN_00318c20  size=112

void FUN_00318c20(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  uVar1 = (**(code **)(*param_2 + 0x548))(param_2,param_3,0);
  param_1[2] = uVar1;
  lVar2 = (**(code **)(*(long *)*param_1 + 0x78))((long *)*param_1);
  if (lVar2 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception occurred calling GetStringUTFChars!");
  }
  return;
}


// ==== 00318ca4  FUN_00318ca4  size=96

void FUN_00318ca4(undefined8 *param_1)

{
  long lVar1;
  
  (**(code **)(*(long *)*param_1 + 0x550))((long *)*param_1,param_1[1],param_1[2]);
  lVar1 = (**(code **)(*(long *)*param_1 + 0x78))();
  if (lVar1 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception occurred calling ReleaseStringUTFChars!");
  }
  FUN_00318d18(param_1);
  return;
}


// ==== 00318d18  FUN_00318d18  size=168

void FUN_00318d18(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)*param_1 + 0x78))();
  if (lVar1 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception before DeleteLocalRef!");
    (**(code **)(*(long *)*param_1 + 0x88))();
  }
  (**(code **)(*(long *)*param_1 + 0xb8))((long *)*param_1,param_1[1]);
  lVar1 = (**(code **)(*(long *)*param_1 + 0x78))();
  if (lVar1 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception occurred calling DeleteLocalRef!");
    (**(code **)(*(long *)*param_1 + 0x88))();
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0031b268  FUN_0031b268  size=404

long FUN_0031b268(long *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,uint param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *local_80;
  undefined8 uStack_78;
  long *local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0031b424(auStack_60,param_1,param_5,
               "UNEXPECTED before FindClass( \'%s\' ) in ovr_GetLocalClassReferenceWithLoader",
               param_3);
  uStack_68 = (**(code **)(*param_1 + 0x30))(param_1,"java/lang/ClassLoader");
  local_70 = param_1;
  uVar2 = (**(code **)(*param_1 + 0x108))
                    (param_1,uStack_68,"loadClass","(Ljava/lang/String;)Ljava/lang/Class;");
  uStack_78 = (**(code **)(*param_1 + 0x538))(param_1,param_3);
  local_80 = param_1;
  lVar3 = FUN_00318b84(param_1,param_2,uVar2,uStack_78);
  if (lVar3 == 0) {
    if ((param_4 & 1) != 0) {
      FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "FindClass( %s ) failed",param_3);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((param_5 & 1) != 0) {
      FUN_002d140c(5,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "FindClass( %s ) failed",param_3);
    }
    FUN_0031b424(auStack_60,param_1,param_5,"class \'%s\' not found.",param_3);
  }
  else {
    FUN_0031b424(auStack_60,param_1,param_5,
                 "UNEXPECTED after loadClass( \'%s\' ) in ovr_GetLocalClassReferenceWithLoader!",
                 param_3);
  }
  FUN_00318d18(&local_80);
  FUN_00318d18(&local_70);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031b424  FUN_0031b424  size=252

void FUN_0031b424(undefined8 param_1,long *param_2,ulong param_3,char *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 *local_170;
  undefined1 *puStack_168;
  undefined8 *puStack_160;
  undefined8 uStack_158;
  char acStack_148 [256];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_1b0 = param_5;
  uStack_1a8 = param_6;
  local_1a0 = param_7;
  uStack_198 = param_8;
  lVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  if (lVar2 != 0) {
    if ((param_4 != (char *)0x0) && ((param_3 & 1) != 0)) {
      puStack_160 = &local_1b0;
      puStack_168 = &stack0xfffffffffffffe70;
      uStack_158 = 0xffffff80ffffffe0;
      local_170 = (undefined1 *)register0x00000008;
      vsnprintf(acStack_148,0x100,param_4,&local_170);
      FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "JNI exception: %s",acStack_148);
    }
    (**(code **)(*param_2 + 0x88))(param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031b520  FUN_0031b520  size=344

undefined8 FUN_0031b520(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  uint uVar4;
  FILE *__stream;
  ulong uVar5;
  pthread_t __target_thread;
  char local_a0 [72];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = 0;
  uStack_50 = 0;
  local_a0[0x28] = '\0';
  local_a0[0x29] = '\0';
  local_a0[0x2a] = '\0';
  local_a0[0x2b] = '\0';
  local_a0[0x2c] = '\0';
  local_a0[0x2d] = '\0';
  local_a0[0x2e] = '\0';
  local_a0[0x2f] = '\0';
  local_a0[0x20] = '\0';
  local_a0[0x21] = '\0';
  local_a0[0x22] = '\0';
  local_a0[0x23] = '\0';
  local_a0[0x24] = '\0';
  local_a0[0x25] = '\0';
  local_a0[0x26] = '\0';
  local_a0[0x27] = '\0';
  local_a0[0x38] = '\0';
  local_a0[0x39] = '\0';
  local_a0[0x3a] = '\0';
  local_a0[0x3b] = '\0';
  local_a0[0x3c] = '\0';
  local_a0[0x3d] = '\0';
  local_a0[0x3e] = '\0';
  local_a0[0x3f] = '\0';
  local_a0[0x30] = '\0';
  local_a0[0x31] = '\0';
  local_a0[0x32] = '\0';
  local_a0[0x33] = '\0';
  local_a0[0x34] = '\0';
  local_a0[0x35] = '\0';
  local_a0[0x36] = '\0';
  local_a0[0x37] = '\0';
  local_a0[8] = '\0';
  local_a0[9] = '\0';
  local_a0[10] = '\0';
  local_a0[0xb] = '\0';
  local_a0[0xc] = '\0';
  local_a0[0xd] = '\0';
  local_a0[0xe] = '\0';
  local_a0[0xf] = '\0';
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  local_a0[4] = '\0';
  local_a0[5] = '\0';
  local_a0[6] = '\0';
  local_a0[7] = '\0';
  local_a0[0x18] = '\0';
  local_a0[0x19] = '\0';
  local_a0[0x1a] = '\0';
  local_a0[0x1b] = '\0';
  local_a0[0x1c] = '\0';
  local_a0[0x1d] = '\0';
  local_a0[0x1e] = '\0';
  local_a0[0x1f] = '\0';
  local_a0[0x10] = '\0';
  local_a0[0x11] = '\0';
  local_a0[0x12] = '\0';
  local_a0[0x13] = '\0';
  local_a0[0x14] = '\0';
  local_a0[0x15] = '\0';
  local_a0[0x16] = '\0';
  local_a0[0x17] = '\0';
  _Var2 = getpid();
  uVar3 = gettid(_Var2);
  FUN_0031b678(local_a0,0x40,"/proc/%d/task/%d/comm",_Var2,uVar3);
  __stream = fopen(local_a0,"r");
  if (__stream != (FILE *)0x0) {
    fread(&local_58,1,0xf,__stream);
    fclose(__stream);
    uVar4 = __strlen_chk(&local_58,0x10);
    while ((uVar4 = uVar4 - 1, -1 < (int)uVar4 &&
           ((*(char *)((long)&local_58 + (ulong)uVar4) == '\r' ||
            (*(char *)((long)&local_58 + (ulong)uVar4) == '\n'))))) {
      *(undefined1 *)((long)&local_58 + (ulong)uVar4) = 0;
    }
  }
  uVar5 = (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3);
  if ((int)uVar5 == 0) {
    if ((char)local_58 != '\0') {
      __target_thread = pthread_self();
      uVar4 = pthread_setname_np(__target_thread,(char *)&local_58);
      uVar5 = (ulong)uVar4;
    }
    if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar5);
    }
    return 0;
  }
  FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
               "AttachCurrentThread returned %i",uVar5 & 0xffffffff);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003bcfe4  FUN_003bcfe4  size=216

long FUN_003bcfe4(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003c25a4(&local_48,*param_1,param_2);
  plVar4 = (long *)*param_1;
  uVar2 = FUN_003c2624(param_1,param_2);
  lVar3 = (**(code **)(*(long *)*param_1 + 0xa8))((long *)*param_1,uVar2);
  if (lVar3 == 0) {
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Out of memory converting local reference to global reference.");
  }
  (**(code **)(*plVar4 + 0xb8))(plVar4,uVar2);
  if (local_40 != 0) {
    (**(code **)(*local_48 + 0xb8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c2310  FUN_003c2310  size=324

undefined8 FUN_003c2310(long *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar1 = (**(code **)(*param_1 + 0xf8))();
  lVar2 = (**(code **)(*param_1 + 0x108))
                    (param_1,uVar1,"getClassLoader","()Ljava/lang/ClassLoader;");
  lVar3 = (**(code **)(*param_1 + 0x78))(param_1);
  if (lVar3 == 0) {
    if (lVar2 == 0) {
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId");
    }
    uVar4 = FUN_00318b84(param_1,param_2,lVar2);
    lVar3 = (**(code **)(*param_1 + 0x78))(param_1);
    if (lVar3 == 0) {
      (**(code **)(*param_1 + 0xb8))(param_1,uVar1);
      return uVar4;
    }
  }
  else {
    (**(code **)(*param_1 + 0x80))(param_1);
    (**(code **)(*param_1 + 0x88))(param_1);
    FUN_003c247c(param_1,lVar3);
  }
  (**(code **)(*param_1 + 0x80))(param_1);
  (**(code **)(*param_1 + 0x88))(param_1);
  FUN_003c247c(param_1,lVar3);
                    /* WARNING: Subroutine does not return */
  FUN_002cb8e0();
}


// ==== 003c247c  FUN_003c247c  size=296

undefined8 FUN_003c247c(long *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *extraout_x0;
  undefined8 *puVar5;
  long *extraout_x1;
  long *plVar6;
  undefined1 auVar7 [16];
  long *plStack_a8;
  long lStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  long lStack_80;
  long lStack_70;
  long *plStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  long *plStack_50;
  undefined8 uStack_48;
  
  lVar1 = (**(code **)(*param_1 + 0x30))(param_1,"java/lang/Thread");
  if (lVar1 == 0) {
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x125,
                 "threadClass");
  }
  lVar2 = (**(code **)(*param_1 + 0x388))(param_1,lVar1,"currentThread","()Ljava/lang/Thread;");
  if (lVar2 == 0) {
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x129,
                 "methodIDCurrentThread");
  }
  lVar3 = (**(code **)(*param_1 + 0x108))
                    (param_1,lVar1,"dispatchUncaughtException","(Ljava/lang/Throwable;)V");
  if (lVar3 == 0) {
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x12d,
                 "methodIDDispatchUncaughtException");
  }
  uVar4 = FUN_003bd404(param_1,lVar1,lVar2);
  FUN_003a9850(param_1,uVar4,lVar3,param_2);
  _Exit(10);
  pcStack_58 = FUN_003c25a4;
  *extraout_x0 = extraout_x1;
  puStack_60 = &stack0xffffffffffffffc0;
  plStack_50 = param_1;
  uStack_48 = param_2;
  uVar4 = (**(code **)(*extraout_x1 + 0x538))(extraout_x1,lVar3);
  plVar6 = (long *)*extraout_x0;
  extraout_x0[1] = uVar4;
  lStack_70 = (**(code **)(*plVar6 + 0x78))(plVar6);
  if (lStack_70 == 0) {
    return 0;
  }
  (**(code **)(*plVar6 + 0x80))(plVar6);
  (**(code **)(*plVar6 + 0x88))(plVar6);
  auVar7 = FUN_003c247c(plVar6,lStack_70);
  puVar5 = auVar7._0_8_;
  pcStack_88 = FUN_003c2624;
  lVar2 = tpidr_el0;
  lStack_98 = *(long *)(lVar2 + 0x28);
  puStack_90 = (undefined1 *)&puStack_60;
  lStack_80 = lVar1;
  plStack_68 = plVar6;
  FUN_003c25a4(&plStack_a8,*puVar5,auVar7._8_8_);
  uVar4 = FUN_00318b84(*puVar5,puVar5[1],puVar5[3],lStack_a0);
  plVar6 = (long *)*puVar5;
  lVar1 = (**(code **)(*plVar6 + 0x78))(plVar6);
  if (lVar1 == 0) {
    if (lStack_a0 != 0) {
      (**(code **)(*plStack_a8 + 0xb8))();
    }
    if (*(long *)(lVar2 + 0x28) == lStack_98) {
      return uVar4;
    }
  }
  else {
    (**(code **)(*plVar6 + 0x80))(plVar6);
    (**(code **)(*plVar6 + 0x88))(plVar6);
    FUN_003c247c(plVar6,lVar1);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a9b80  FUN_004a9b80  size=156

void FUN_004a9b80(undefined8 *param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  *param_1 = param_2;
  puVar2 = param_1 + 1;
  *puVar2 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2,puVar2,0x10006);
  if (iVar1 != 0) {
    FUN_003d17a0("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Creating temporary JNIEnv");
    iVar1 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,puVar2,0);
    if (iVar1 != 0) {
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "AttachCurrentThread returned %i",iVar1);
    }
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}


// ==== 004a9c1c  FUN_004a9c1c  size=68

void FUN_004a9c1c(undefined8 *param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 2) != '\0') {
    iVar1 = (**(code **)(*(long *)*param_1 + 0x28))();
    if (iVar1 != 0) {
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "DetachCurrentThread() returned %i",iVar1);
    }
  }
  return;
}


// ==== 004aa364  FUN_004aa364  size=532

void FUN_004aa364(undefined8 param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = (**(code **)(*param_2 + 0x30))(param_2,"java/lang/Object");
  if (lVar1 == 0) {
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x14e,
                 "objectClass");
  }
                    /* try { // try from 004aa3c8 to 005aa3db has its CatchHandler @ 004ab46c */
  lVar2 = (**(code **)(*param_2 + 0x108))(param_2,lVar1,"toString","()Ljava/lang/String;");
  if (lVar2 == 0) {
                    /* try { // try from 004aa3f0 to 005aa403 has its CatchHandler @ 004ab36c */
    FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                 "Check failed at %s:%d: %s",
                 "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x151,
                 &DAT_00222b41);
  }
                    /* try { // try from 004aa424 to 005aa42f has its CatchHandler @ 004ab358 */
  (**(code **)(*param_2 + 0xb8))(param_2,lVar1);
                    /* try { // try from 004aa430 to 005aa49f has its CatchHandler @ 004a9e60 */
  lVar1 = FUN_00318b84(param_2,param_3,lVar2);
  lVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  if (lVar2 != 0) {
    (**(code **)(*param_2 + 0x80))(param_2);
    (**(code **)(*param_2 + 0x88))(param_2);
    (**(code **)(*param_2 + 0xb8))(param_2,lVar2);
LAB_004aa488:
                    /* try { // try from 004aa4a0 to 005aa4b3 has its CatchHandler @ 004ab468 */
    FUN_002ca5f0(param_1,&DAT_0022c9f4);
    return;
  }
  if (lVar1 == 0) goto LAB_004aa488;
  lVar2 = (**(code **)(*param_2 + 0x548))(param_2,lVar1,0);
                    /* try { // try from 004aa4c8 to 005aa4db has its CatchHandler @ 004ab354 */
  lVar3 = (**(code **)(*param_2 + 0x78))(param_2);
  if (lVar3 == 0) {
    if (lVar2 != 0) {
      FUN_002ca5f0(param_1,lVar2);
      (**(code **)(*param_2 + 0x550))(param_2,lVar1,lVar2);
      goto LAB_004aa550;
    }
  }
  else {
    (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 004aa4fc to 005aa507 has its CatchHandler @ 004ab340 */
    (**(code **)(*param_2 + 0x88))(param_2);
                    /* try { // try from 004aa508 to 005aa577 has its CatchHandler @ 004a9e60 */
    (**(code **)(*param_2 + 0xb8))(param_2,lVar3);
  }
  FUN_002ca5f0(param_1,&DAT_00232a58);
LAB_004aa550:
  (**(code **)(*param_2 + 0xb8))(param_2,lVar1);
  return;
}


// ==== 0046b2f0  ReadResponse<mr::MrGenericIpcResponse>  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<mr::MrGenericIpcResponse>(unsigned int,
   unsigned short, reflect::TelemetryCollection, char const*, unsigned long, unsigned long, unsigned
   long, std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&, mr::MrGenericIpcResponse&) */

undefined8
reflect::ReadResponse<mr::MrGenericIpcResponse>
          (undefined4 param_1,short param_2,uint param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,char param_10,
          long param_11,undefined8 param_12)

{
  long lVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  int local_e8;
  short local_e4 [2];
  undefined **local_e0;
  undefined2 local_d8;
  int *local_d0;
  int *piStack_c8;
  undefined8 uStack_c0;
  int *local_b8;
  int *local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  int *piStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = ipc_GetCpuTimestamp();
  }
  local_80 = *(undefined8 *)(param_11 + 0x2008);
  uStack_78 = *(undefined8 *)(param_11 + 0x2010);
  local_d8 = 1;
  piStack_c8 = (int *)0x0;
  local_d0 = (int *)0x0;
  local_b8 = (int *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (int *)0x0;
  piStack_98 = (int *)0x0;
  local_a0 = (int *)0x0;
  local_e0 = &PTR_FUN_0050b038;
  uStack_88 = 0;
  local_90 = 0;
  uVar11 = FUN_002f5ff8(&local_e0,local_e4,2);
  if ((uVar11 & 1) != 0) {
    if (local_e4[0] != param_2) {
      uVar10 = 6;
      goto LAB_0046b678;
    }
    uVar11 = FUN_002f5ff8(&local_e0,&local_e8,4);
    if ((uVar11 & 1) != 0) {
      plVar12 = (long *)mr::MrGenericIpcResponse::GetTypeInfo();
      if ((int)plVar12[3] == local_e8) {
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,param_12,&local_e0);
        if ((uVar11 & 1) != 0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          piVar3 = local_d0;
          piVar4 = piStack_c8;
          piVar5 = local_b0;
          if ((param_3 == 0) ||
             ((((((uVar11 = FUN_002f5ff8(&local_e0,&local_f8,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&uStack_f0,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_100,8), (uVar11 & 1) != 0)) &&
                (uVar11 = FUN_002f5ff8(&local_e0,&local_108,8), (uVar11 & 1) != 0)) &&
               (((param_3 & 0xfffffffe) != 2 ||
                (((uVar11 = FUN_002f5ff8(&local_e0,&uStack_110,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&local_118,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_120,8), (uVar11 & 1) != 0)))))) &&
              ((piVar3 = local_d0, piVar4 = piStack_c8, piVar5 = local_b0, param_3 != 3 ||
               (uVar11 = FUN_002f5ff8(&local_e0,&local_128,8), piVar3 = local_d0,
               piVar4 = piStack_c8, piVar5 = local_b0, (uVar11 & 1) != 0)))))) {
            for (; piVar8 = piStack_c8, bVar2 = piVar3 != piStack_c8, piStack_c8 = piVar4,
                local_b0 = piVar5, piVar6 = piStack_98, piVar7 = local_b8, bVar2;
                piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                **(undefined4 **)(piVar3 + 2) = 0xffffffff;
              }
              else {
                uVar9 = ipc_GetFdAsClient(param_1);
                **(undefined4 **)(piVar3 + 2) = uVar9;
                ipc_SetFdAsClient(param_1,*piVar3,0xffffffff);
              }
              piVar4 = piStack_c8;
              piVar5 = local_b0;
              piStack_c8 = piVar8;
            }
            for (; piStack_98 = piVar6, piVar3 = local_a0, piVar7 != piVar5; piVar7 = piVar7 + 4) {
              if (*piVar7 == 0) {
                **(undefined8 **)(piVar7 + 2) = 0;
              }
              else {
                uVar13 = ipc_GetSurfaceAsClient(param_1);
                **(undefined8 **)(piVar7 + 2) = uVar13;
                ipc_SetSurfaceAsClient(param_1,*piVar7,0);
              }
              piVar6 = piStack_98;
            }
            for (; piVar3 != piVar6; piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                **(undefined8 **)(piVar3 + 2) = 0;
              }
              else {
                uVar13 = ipc_GetBinderAsClient(param_1);
                **(undefined8 **)(piVar3 + 2) = uVar13;
                ipc_SetBinderAsClient(param_1,*piVar3,0);
              }
            }
            if (param_3 != 0) {
              uVar13 = ipc_GetTimestamp();
              uVar14 = ipc_GetCpuTimestamp();
              uVar15 = ipc_GetCpuDurationNs(param_6,param_7);
              uStack_140 = ipc_GetCpuDurationNs(uVar10,uVar14);
              local_188 = uStack_f0;
              uStack_180 = local_f8;
              local_138 = 0;
              if (param_10 != '\0') {
                local_138 = param_9;
              }
              local_178 = uStack_100;
              uStack_170 = local_108;
              local_158 = uStack_110;
              uStack_150 = local_118;
              local_148 = uStack_120;
              uStack_130 = local_128;
              local_1a0 = (uint)(param_3 == 3);
              uStack_19c = param_1;
              local_198 = param_4;
              uStack_190 = param_5;
              local_168 = uVar13;
              uStack_160 = uVar15;
              ipc_RecordRpcPerformance2(&local_1a0);
            }
            uVar10 = 0;
            goto LAB_0046b678;
          }
        }
      }
      else {
        plVar12 = (long *)TypeInfoMgr<reflect::InvalidResponse>::GetTypeInfo();
        if (local_e8 != (int)plVar12[3]) {
          uVar10 = 7;
          goto LAB_0046b678;
        }
        local_1a0 = 0;
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,&local_1a0,&local_e0);
        if ((uVar11 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar10 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = 9;
          }
          goto LAB_0046b678;
        }
      }
    }
  }
  uVar10 = 5;
LAB_0046b678:
  FUN_002f7440(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


// ==== 00486c2c  Record  size=272

/* ovrUnifiedTelemetry::Record(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, bool) */

void __thiscall
ovrUnifiedTelemetry::Record(ovrUnifiedTelemetry *this,shared_ptr *param_1,bool param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  plVar4 = *(long **)this;
  if ((plVar4 == (long *)0x0) || (puVar3 = *(undefined8 **)param_1, puVar3 == (undefined8 *)0x0)) {
    return;
  }
  if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
    uVar2 = (**(code **)*puVar3)(puVar3);
    FUN_003bc734(4,"UnifiedTelemetryWrapper","Not recording telemetry event \'%s\' (Dry Run mode)",
                 uVar2);
    return;
  }
  if (this[0x11] != (ovrUnifiedTelemetry)0x0) {
    if ((DAT_00551e40 & 1) == 0) {
      iVar1 = __cxa_guard_acquire(&DAT_00551e40);
      if (iVar1 != 0) {
        __cxa_guard_release(&DAT_00551e40);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x00486ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)this + 0x60))
              (*(long **)this,*(undefined8 *)param_1,param_2,&PTR_PTR_00527180);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00486cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x48))(plVar4,puVar3,param_2);
  return;
}


// ==== 003b7b34  FUN_003b7b34  size=584

undefined8
FUN_003b7b34(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","SetGuardianPolygon");
  }
  else {
    if (((DAT_00530780 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00530780), iVar6 != 0)) {
      FUN_002ca5f0(&DAT_00530768,"SetGuardianPolygon");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_00530768,&PTR_LOOP_005089e0);
      __cxa_guard_release(&DAT_00530780);
    }
    if (((DAT_00530790 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00530790), iVar6 != 0)) {
      pcVar2 = DAT_00530778;
      uVar4 = DAT_00530770;
      if ((DAT_00530768 & 1) == 0) {
        pcVar2 = &DAT_00530769;
        uVar4 = (ulong)(DAT_00530768 >> 1);
      }
      DAT_00530788 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        DAT_00530788 = DAT_00530788 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&DAT_00530790);
    }
    if (((DAT_005307a0 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_005307a0), iVar6 != 0)) {
      DAT_00530798 = FUN_003b7da4("SetGuardianPolygon");
      __cxa_guard_release(&DAT_005307a0);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    puVar1 = &DAT_00530798;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &DAT_00530788;
    }
    iVar6 = FUN_003b7df8(*(undefined4 *)((long)param_1 + 0xc),*puVar1,uVar5,"SetGuardianPolygon",
                         uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "SetGuardianPolygon");
  }
  return 0;
}


// ==== 003b841c  FUN_003b841c  size=584

undefined8
FUN_003b841c(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","SetGuardianStationaryInfo");
  }
  else {
    if (((DAT_005307e0 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_005307e0), iVar6 != 0)) {
      FUN_002ca5f0(&DAT_005307c8,"SetGuardianStationaryInfo");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_005307c8,&PTR_LOOP_005089e0);
      __cxa_guard_release(&DAT_005307e0);
    }
    if (((DAT_005307f0 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_005307f0), iVar6 != 0)) {
      pcVar2 = DAT_005307d8;
      uVar4 = DAT_005307d0;
      if ((DAT_005307c8 & 1) == 0) {
        pcVar2 = &DAT_005307c9;
        uVar4 = (ulong)(DAT_005307c8 >> 1);
      }
      DAT_005307e8 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        DAT_005307e8 = DAT_005307e8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&DAT_005307f0);
    }
    if (((DAT_00530800 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00530800), iVar6 != 0)) {
      DAT_005307f8 = FUN_003b868c("SetGuardianStationaryInfo");
      __cxa_guard_release(&DAT_00530800);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    puVar1 = &DAT_005307f8;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &DAT_005307e8;
    }
    iVar6 = FUN_003b86e0(*(undefined4 *)((long)param_1 + 0xc),*puVar1,uVar5,
                         "SetGuardianStationaryInfo",uVar7,uVar8,param_2,param_3,param_4,param_5,
                         param_6);
    if (iVar6 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "SetGuardianStationaryInfo");
  }
  return 0;
}


// ==== 0046bf5c  SerializeRPCRequest<MrSessionClientEventType>  size=628

/* bool reflect::SerializeRPCRequest<MrSessionClientEventType>(unsigned int, unsigned int, unsigned
   short, bool, reflect::TelemetryCollection, MrSessionClientEventType const&,
   reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<MrSessionClientEventType>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
  plVar6 = (long *)TypeInfoMgr<MrSessionClientEventType>::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
    uVar8 = 1;
  }
  FUN_002f5ff8(param_7,puVar7,uVar8);
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
                    /* try { // try from 0046c068 to 0056c073 has its CatchHandler @ 0046c230 */
      uVar5 = ipc_SetFdAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
                    /* try { // try from 0046c074 to 0056c0a3 has its CatchHandler @ 0046bf14 */
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
                    /* try { // try from 0046c0a4 to 0056c0af has its CatchHandler @ 0046c22c */
  }
                    /* try { // try from 0046c0b0 to 0056c24b has its CatchHandler @ 0046bf14 */
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x48);
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return true;
}


// ==== 004703d8  SerializeRPCRequest<int>  size=628

/* bool reflect::SerializeRPCRequest<int>(unsigned int, unsigned int, unsigned short, bool,
   reflect::TelemetryCollection, int const&, reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<int>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
                    /* try { // try from 004703dc to 00570573 has its CatchHandler @ 00470354 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
  plVar6 = (long *)FUN_003627dc();
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 00470630 to 0057070f has its CatchHandler @ 00470574 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
    uVar8 = 1;
  }
  FUN_002f5ff8(param_7,puVar7,uVar8);
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetFdAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
                    /* catch() { ... } // from try @ 004703c8 with catch @ 00470538 */
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
                    /* try { // try from 00470574 to 005705c7 has its CatchHandler @ 00470574
                       catch() { ... } // from try @ 00470574 with catch @ 00470574
                       catch() { ... } // from try @ 004705d4 with catch @ 00470574
                       catch() { ... } // from try @ 00470630 with catch @ 00470574 */
    }
    else {
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x48);
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
                    /* try { // try from 004705d4 to 00570623 has its CatchHandler @ 00470574 */
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
                    /* try { // try from 004705c8 to 005705d3 has its CatchHandler @ 004706d4 */
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00470624 to 0057062f has its CatchHandler @ 004706d0 */
  return true;
}


// ==== 0046b07c  SerializeRPCRequest<mr::MrFeatureOperationType>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrFeatureOperationType>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, mr::MrFeatureOperationType const&,
   reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrFeatureOperationType>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
  plVar6 = (long *)TypeInfoMgr<mr::MrFeatureOperationType>::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
    uVar8 = 1;
  }
  FUN_002f5ff8(param_7,puVar7,uVar8);
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetFdAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x48);
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return true;
}


// ==== 0046eeac  SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>(unsigned int, unsigned
   int, unsigned short, bool, reflect::TelemetryCollection, mr::MrGuardianBoundaryRequest_Client
   const&, reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
                    /* try { // try from 0046eeb8 to 0056eecf has its CatchHandler @ 0046f1c8 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
                    /* try { // try from 0046eed0 to 0056ef53 has its CatchHandler @ 0046e274 */
  plVar6 = (long *)mr::MrGuardianBoundaryRequest_Client::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
                    /* try { // try from 0046ef6c to 0056efdf has its CatchHandler @ 0046e274 */
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
                    /* try { // try from 0046ef54 to 0056ef6b has its CatchHandler @ 0046f188 */
      if (param_5 == 3) {
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
    uVar8 = 1;
  }
  FUN_002f5ff8(param_7,puVar7,uVar8);
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
                    /* try { // try from 0046efe0 to 0056eff3 has its CatchHandler @ 0046f180 */
    }
    else {
      uVar5 = ipc_SetFdAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
                    /* try { // try from 0046eff4 to 0056f707 has its CatchHandler @ 0046e274 */
  }
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x48);
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return true;
}


// ==== 0046da04  SerializeRPCRequest<mr::MrPresentationRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrPresentationRequest>(unsigned int, unsigned int, unsigned
   short, bool, reflect::TelemetryCollection, mr::MrPresentationRequest const&,
   reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrPresentationRequest>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
  plVar6 = (long *)mr::MrPresentationRequest::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 0046da54 to 0056da8b has its CatchHandler @ 0046db84 */
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
                    /* try { // try from 0046daa0 to 0056dab3 has its CatchHandler @ 0046db80 */
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
                    /* try { // try from 0046dab4 to 0056dabf has its CatchHandler @ 0046db7c */
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
    uVar8 = 1;
                    /* try { // try from 0046dac0 to 0056dacb has its CatchHandler @ 0046db78 */
  }
                    /* try { // try from 0046dacc to 0056dad7 has its CatchHandler @ 0046db74 */
  FUN_002f5ff8(param_7,puVar7,uVar8);
                    /* try { // try from 0046dad8 to 0056db07 has its CatchHandler @ 0046db88 */
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
                    /* try { // try from 0046db38 to 0056db3b has its CatchHandler @ 0046db70 */
                    /* try { // try from 0046db3c to 0056db8f has its CatchHandler @ 0046d968 */
    }
    else {
                    /* try { // try from 0046db08 to 0056db17 has its CatchHandler @ 0046d968 */
      uVar5 = ipc_SetFdAsClient(param_1,0);
      uVar2 = puVar7[1];
                    /* try { // try from 0046db18 to 0056db33 has its CatchHandler @ 0046db88 */
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
                    /* try { // try from 0046db94 to 0056db9f has its CatchHandler @ 0046d968 */
      local_5c = 0;
      uVar2 = puVar7[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046db90 with catch @ 0046db9c
                        */
      puVar9 = &local_5c;
    }
    else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046db38 with catch @ 0046db70
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046dacc with catch @ 0046db74
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046dac0 with catch @ 0046db78
                        */
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046dab4 with catch @ 0046db7c
                        */
      uVar2 = puVar7[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046daa0 with catch @ 0046db80
                        */
      *puVar7 = uVar5;
      puVar9 = puVar7;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046da54 with catch @ 0046db84
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046dad8 with catch @ 0046db88
                       catch(type#1 @ 00000000) { ... } // from try @ 0046db18 with catch @ 0046db88
                        */
                    /* try { // try from 0046db90 to 0056db93 has its CatchHandler @ 0046db9c */
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x48);
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return true;
}


// ==== 0046e31c  SerializeRPCRequest<mr::MrSetJsonConfigRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrSetJsonConfigRequest>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, mr::MrSetJsonConfigRequest const&,
   reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrSetJsonConfigRequest>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
                    /* try { // try from 0046e330 to 0056e33b has its CatchHandler @ 0046f6f8 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
  plVar6 = (long *)mr::MrSetJsonConfigRequest::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 0046e574 to 0056e5b7 has its CatchHandler @ 0046e274 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 0046e374 to 0056e37b has its CatchHandler @ 0046f6f0 */
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
                    /* try { // try from 0046e3b0 to 0056e3b7 has its CatchHandler @ 0046f6e8 */
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
    uVar8 = 1;
  }
  FUN_002f5ff8(param_7,puVar7,uVar8);
                    /* try { // try from 0046e3ec to 0056e3f3 has its CatchHandler @ 0046f6e0 */
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetFdAsClient(param_1,0);
                    /* try { // try from 0046e42c to 0056e433 has its CatchHandler @ 0046f6d8 */
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
                    /* try { // try from 0046e434 to 0056e47f has its CatchHandler @ 0046e274 */
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
                    /* try { // try from 0046e480 to 0056e48b has its CatchHandler @ 0046f578 */
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
                    /* try { // try from 0046e48c to 0056e4cf has its CatchHandler @ 0046e274 */
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
                    /* try { // try from 0046e4d0 to 0056e4db has its CatchHandler @ 0046f570 */
  }
  puVar1 = *(uint **)(param_7 + 0x48);
                    /* try { // try from 0046e4dc to 0056e51b has its CatchHandler @ 0046e274 */
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
                    /* try { // try from 0046e51c to 0056e527 has its CatchHandler @ 0046f568 */
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
                    /* try { // try from 0046e528 to 0056e567 has its CatchHandler @ 0046e274 */
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0046e568 to 0056e573 has its CatchHandler @ 0046f560 */
  return true;
}


// ==== 004866bc  SetExtra  size=228

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (ovrUnifiedTelemetry *this,shared_ptr *param_1,basic_string *param_2,basic_string *param_3
          )

{
  ulong uVar1;
  basic_string bVar2;
  basic_string bVar3;
  undefined8 uVar4;
  long *plVar5;
  basic_string *pbVar6;
  basic_string *pbVar7;
  
  plVar5 = *(long **)param_1;
  if (plVar5 != (long *)0x0) {
    bVar2 = *param_3;
    uVar1 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 8);
    }
    if (uVar1 != 0) {
      bVar3 = *param_2;
      uVar1 = (ulong)((byte)bVar3 >> 1);
      if (((byte)bVar3 & 1) != 0) {
        uVar1 = *(ulong *)(param_2 + 8);
      }
      if (uVar1 != 0) {
        if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
          uVar4 = (**(code **)*plVar5)(plVar5);
          pbVar7 = *(basic_string **)(param_2 + 0x10);
          pbVar6 = *(basic_string **)(param_3 + 0x10);
          if (((byte)*param_2 & 1) == 0) {
            pbVar7 = param_2 + 1;
          }
          if (((byte)*param_3 & 1) == 0) {
            pbVar6 = param_3 + 1;
          }
          FUN_003bc734(4,"UnifiedTelemetryWrapper","Dry Run: %s.%s = (string) %s",uVar4,pbVar7,
                       pbVar6);
          return;
        }
        pbVar7 = *(basic_string **)(param_2 + 0x10);
        pbVar6 = *(basic_string **)(param_3 + 0x10);
                    /* try { // try from 00486780 to 005867b7 has its CatchHandler @ 0048692c */
        if (((byte)bVar3 & 1) == 0) {
          pbVar7 = param_2 + 1;
        }
        if (((byte)bVar2 & 1) == 0) {
          pbVar6 = param_3 + 1;
        }
                    /* WARNING: Could not recover jumptable at 0x0048679c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar5 + 0x20))(plVar5,pbVar7,pbVar6);
        return;
      }
    }
  }
  return;
}


// ==== 004867a0  SetExtra  size=192

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, char const*) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (ovrUnifiedTelemetry *this,shared_ptr *param_1,basic_string *param_2,char *param_3)

{
  ulong uVar1;
  basic_string bVar2;
  long *plVar3;
  undefined8 uVar4;
  basic_string *pbVar5;
  
  if (((param_3 != (char *)0x0) && (plVar3 = *(long **)param_1, plVar3 != (long *)0x0)) &&
     (*param_3 != '\0')) {
    bVar2 = *param_2;
                    /* try { // try from 004867cc to 005867cf has its CatchHandler @ 00486928 */
    uVar1 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        uVar4 = (**(code **)*plVar3)();
                    /* try { // try from 004867fc to 00586837 has its CatchHandler @ 0048692c */
        pbVar5 = *(basic_string **)(param_2 + 0x10);
        if (((byte)*param_2 & 1) == 0) {
          pbVar5 = param_2 + 1;
        }
        FUN_003bc734(4,"UnifiedTelemetryWrapper","Dry Run: %s.%s = (char*) %s",uVar4,pbVar5,param_3)
        ;
        return;
      }
      pbVar5 = *(basic_string **)(param_2 + 0x10);
      if (((byte)bVar2 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x0048685c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x20))(plVar3,pbVar5,param_3);
      return;
    }
  }
  return;
}


// ==== 00486860  SetExtra  size=204

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, bool) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (ovrUnifiedTelemetry *this,shared_ptr *param_1,basic_string *param_2,bool param_3)

{
  ulong uVar1;
  basic_string bVar2;
  char *pcVar3;
  undefined8 uVar4;
  long *plVar5;
  basic_string *pbVar6;
  
                    /* try { // try from 00486864 to 005868bb has its CatchHandler @ 00486928 */
  plVar5 = *(long **)param_1;
  if (plVar5 != (long *)0x0) {
    bVar2 = *param_2;
    uVar1 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        uVar4 = (**(code **)*plVar5)(plVar5);
        pbVar6 = *(basic_string **)(param_2 + 0x10);
                    /* try { // try from 004868bc to 005868cb has its CatchHandler @ 00486640 */
        if (((byte)*param_2 & 1) == 0) {
          pbVar6 = param_2 + 1;
        }
        pcVar3 = "IsContextPriorityExtensionPresent: true";
                    /* try { // try from 004868dc to 005868df has its CatchHandler @ 00486924 */
                    /* try { // try from 004868e0 to 00586933 has its CatchHandler @ 00486640 */
                    /* try { // try from 004868cc to 005868d7 has its CatchHandler @ 0048692c */
        if (!param_3) {
          pcVar3 = "IsContextPriorityExtensionPresent: false";
        }
        FUN_003bc734(4,"UnifiedTelemetryWrapper","Dry Run: %s.%s = (bool) %s",uVar4,pbVar6,
                     pcVar3 + 0x23);
        return;
      }
      pbVar6 = *(basic_string **)(param_2 + 0x10);
      if (((byte)bVar2 & 1) == 0) {
        pbVar6 = param_2 + 1;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004868dc with catch @ 00486924
                        */
                    /* WARNING: Could not recover jumptable at 0x00486928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004867cc with catch @ 00486928
                       catch(type#1 @ 00000000) { ... } // from try @ 00486864 with catch @ 00486928
                        */
      (**(code **)(*plVar5 + 0x48))(plVar5,pbVar6,param_3);
      return;
    }
  }
  return;
}


// ==== 0048692c  SetExtra  size=200

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, float) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (ovrUnifiedTelemetry *this,shared_ptr *param_1,basic_string *param_2,float param_3)

{
  ulong uVar1;
  basic_string bVar2;
  undefined8 uVar3;
  long *plVar4;
  basic_string *pbVar5;
  undefined4 in_register_00005004;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00486780 with catch @ 0048692c
                       catch(type#1 @ 00000000) { ... } // from try @ 004867fc with catch @ 0048692c
                       catch(type#1 @ 00000000) { ... } // from try @ 004868cc with catch @ 0048692c
                        */
                    /* try { // try from 00486934 to 00586937 has its CatchHandler @ 00486940 */
                    /* try { // try from 00486938 to 00586943 has its CatchHandler @ 00486640 */
  plVar4 = *(long **)param_1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00486934 with catch @ 00486940
                        */
  if (plVar4 != (long *)0x0) {
    bVar2 = *param_2;
    uVar1 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        uVar3 = (**(code **)*plVar4)(plVar4);
        pbVar5 = *(basic_string **)(param_2 + 0x10);
        if (((byte)*param_2 & 1) == 0) {
          pbVar5 = param_2 + 1;
        }
        FUN_003bc734((double)param_3,4,"UnifiedTelemetryWrapper","Dry Run: %s.%s = (float) %f",uVar3
                     ,pbVar5);
        return;
      }
      pbVar5 = *(basic_string **)(param_2 + 0x10);
      if (((byte)bVar2 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x004869f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x30))(CONCAT44(in_register_00005004,param_3),plVar4,pbVar5);
      return;
    }
  }
  return;
}


// ==== 004869f4  SetExtra  size=200

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, double) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (ovrUnifiedTelemetry *this,shared_ptr *param_1,basic_string *param_2,double param_3)

{
  ulong uVar1;
  basic_string bVar2;
  undefined8 uVar3;
  long *plVar4;
  basic_string *pbVar5;
  
  plVar4 = *(long **)param_1;
  if (plVar4 != (long *)0x0) {
    bVar2 = *param_2;
    uVar1 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        uVar3 = (**(code **)*plVar4)(plVar4);
        pbVar5 = *(basic_string **)(param_2 + 0x10);
        if (((byte)*param_2 & 1) == 0) {
          pbVar5 = param_2 + 1;
        }
        FUN_003bc734(param_3,4,"UnifiedTelemetryWrapper","Dry Run: %s.%s = (double) %f",uVar3,pbVar5
                    );
        return;
      }
      pbVar5 = *(basic_string **)(param_2 + 0x10);
      if (((byte)bVar2 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x00486ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x28))(param_3,plVar4,pbVar5);
      return;
    }
  }
  return;
}


// ==== 00486abc  SetExtra  size=184

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, int) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (ovrUnifiedTelemetry *this,shared_ptr *param_1,basic_string *param_2,int param_3)

{
  ulong uVar1;
  basic_string bVar2;
  undefined8 uVar3;
  long *plVar4;
  basic_string *pbVar5;
  
  plVar4 = *(long **)param_1;
  if (plVar4 != (long *)0x0) {
    bVar2 = *param_2;
    uVar1 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        uVar3 = (**(code **)*plVar4)(plVar4);
        pbVar5 = *(basic_string **)(param_2 + 0x10);
        if (((byte)*param_2 & 1) == 0) {
          pbVar5 = param_2 + 1;
        }
        FUN_003bc734(4,"UnifiedTelemetryWrapper","Dry Run: %s.%s = (int32_t) %d",uVar3,pbVar5,
                     param_3);
        return;
      }
      pbVar5 = *(basic_string **)(param_2 + 0x10);
      if (((byte)bVar2 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x00486b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x38))(plVar4,pbVar5,param_3);
      return;
    }
  }
  return;
}


// ==== 00486b74  SetExtra  size=184

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, long) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (ovrUnifiedTelemetry *this,shared_ptr *param_1,basic_string *param_2,long param_3)

{
  ulong uVar1;
  basic_string bVar2;
  undefined8 uVar3;
  long *plVar4;
  basic_string *pbVar5;
  
  plVar4 = *(long **)param_1;
  if (plVar4 != (long *)0x0) {
    bVar2 = *param_2;
    uVar1 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        uVar3 = (**(code **)*plVar4)(plVar4);
        pbVar5 = *(basic_string **)(param_2 + 0x10);
        if (((byte)*param_2 & 1) == 0) {
          pbVar5 = param_2 + 1;
        }
        FUN_003bc734(4,"UnifiedTelemetryWrapper","Dry Run: %s.%s = (int64_t) %ld",uVar3,pbVar5,
                     param_3);
        return;
      }
      pbVar5 = *(basic_string **)(param_2 + 0x10);
      if (((byte)bVar2 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x00486c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x40))(plVar4,pbVar5,param_3);
      return;
    }
  }
  return;
}


// ==== 00486694  SetPackageName  size=40

/* ovrUnifiedTelemetry::SetPackageName(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall ovrUnifiedTelemetry::SetPackageName(ovrUnifiedTelemetry *this,basic_string *param_1)

{
  undefined8 *puVar1;
  basic_string *pbVar2;
  
  puVar1 = *(undefined8 **)this;
  if (puVar1 != (undefined8 *)0x0) {
    pbVar2 = *(basic_string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      pbVar2 = param_1 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x004866b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar1)(puVar1,pbVar2);
    return;
  }
  return;
}


// ==== 00488860  TelemetryEventWrapper  size=100

/* TelemetryEventWrapper::TelemetryEventWrapper(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
TelemetryEventWrapper::TelemetryEventWrapper(TelemetryEventWrapper *this,basic_string *param_1)

{
  TelemetryEventWrapper *pTVar1;
  
  *(undefined ***)this = &PTR_getName_0051b658;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),param_1);
  if (((byte)this[8] & 1) == 0) {
    pTVar1 = this + 9;
  }
  else {
    pTVar1 = *(TelemetryEventWrapper **)(this + 0x18);
  }
  FUN_003bc734(4,"UnifiedTelemetryWrapper","WrapperEvent Created %s",pTVar1);
  return;
}


// ==== 00451180  TypeError  size=164

/* folly::TypeError::TypeError(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, folly::dynamic::Type) */

void __thiscall folly::TypeError::TypeError(TypeError *this,undefined8 param_1,undefined4 param_3)

{
  long lVar1;
  basic_string local_70 [16];
  void *local_60;
  char *local_58;
  char *pcStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004511a8 to 005511c3 has its CatchHandler @ 004524dc */
  uStack_40 = dynamic::typeName(param_3);
  local_58 = "TypeError: expected dynamic type `{}\', but had type `{}\'";
  pcStack_50 = "";
                    /* try { // try from 004511c4 to 005511eb has its CatchHandler @ 004515fc */
  local_48 = param_1;
  FUN_00454028(local_70,&local_58);
  std::runtime_error::runtime_error((runtime_error *)this,local_70);
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  *(undefined ***)this = &PTR__runtime_error_00509cb0;
                    /* try { // try from 004511fc to 00551217 has its CatchHandler @ 004524d8 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 00451218 to 0055123b has its CatchHandler @ 004515f0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00451240  TypeError  size=192

/* folly::TypeError::TypeError(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, folly::dynamic::Type, folly::dynamic::Type) */

void __thiscall
folly::TypeError::TypeError
          (TypeError *this,undefined8 param_1,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  basic_string local_88 [16];
  void *local_78;
  char *local_70;
  char *pcStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
                    /* try { // try from 00451244 to 0055125b has its CatchHandler @ 004524d4 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0045125c to 00552857 has its CatchHandler @ 0044e1c0 */
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = dynamic::typeName(param_3);
  local_50 = dynamic::typeName(param_4);
  local_70 = "TypeError: expected dynamic types `{}, but had types `{}\' and `{}\'";
  pcStack_68 = "";
  local_60 = param_1;
  uStack_58 = uVar2;
  FUN_00455ecc(local_88,&local_70);
  std::runtime_error::runtime_error((runtime_error *)this,local_88);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  *(undefined ***)this = &PTR__runtime_error_00509cb0;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eecc0  FUN_003eecc0  size=120

void FUN_003eecc0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined1 *param_4,
                 undefined8 *param_5)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pvStack_38 = (void *)param_5[1];
  local_40 = (void *)*param_5;
  uVar3 = *param_3;
  uVar1 = *param_4;
  local_30 = param_5[2];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003eed18 with catch @ 003eecf0
                       catch(type#1 @ 00000000) { ... } // from try @ 003eed58 with catch @ 003eecf0
                        */
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  FUN_003b3ae8(param_1,param_2,uVar3,uVar1,&local_40);
  if (local_40 != (void *)0x0) {
    pvStack_38 = local_40;
                    /* try { // try from 003eed10 to 004eed17 has its CatchHandler @ 003eed40 */
    operator_delete(local_40);
  }
                    /* try { // try from 003eed18 to 004eed43 has its CatchHandler @ 003eecf0 */
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eed58  FUN_003eed58  size=120

void FUN_003eed58(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined1 *param_4,
                 undefined8 *param_5)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 003eed58 to 004eed63 has its CatchHandler @ 003eecf0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003eed54 with catch @ 003eed60
                        */
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003eed74 to 004eed77 has its CatchHandler @ 003eed80 */
  pvStack_38 = (void *)param_5[1];
  local_40 = (void *)*param_5;
  uVar3 = *param_3;
  uVar1 = *param_4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003eed74 with catch @ 003eed80
                        */
  local_30 = param_5[2];
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  FUN_003b3ae8(param_1,param_2,uVar3,uVar1,&local_40);
  if (local_40 != (void *)0x0) {
    pvStack_38 = local_40;
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eedf0  FUN_003eedf0  size=120

void FUN_003eedf0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined1 *param_4,
                 undefined8 *param_5)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pvStack_38 = (void *)param_5[1];
  local_40 = (void *)*param_5;
  uVar3 = *param_3;
  uVar1 = *param_4;
  local_30 = param_5[2];
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  FUN_003b3ae8(param_1,param_2,uVar3,uVar1,&local_40);
  if (local_40 != (void *)0x0) {
    pvStack_38 = local_40;
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eee88  FUN_003eee88  size=640

long * FUN_003eee88(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong unaff_x27;
  ulong uVar8;
  undefined2 uVar9;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar3 = FUN_002e56c4(param_1 + 3);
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
        if (plVar7 == (long *)0x0) goto LAB_003eef98;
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
          if (uVar5 != unaff_x27) goto LAB_003eef98;
        }
        uVar5 = FUN_002e5728(param_1 + 4,plVar7 + 2,param_2);
      } while ((uVar5 & 1) == 0);
      uVar4 = 0;
      local_80[0] = plVar7;
      goto LAB_003ef0d0;
    }
  }
LAB_003eef98:
  uVar5 = FUN_003ef12c(local_80,param_1,uVar3,param_3,param_4,param_5);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    uVar5 = FUN_00316904(param_1,uVar6);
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
      else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ef0cc with catch @ 003ef0a4
                       catch(type#1 @ 00000000) { ... } // from try @ 003ef10c with catch @ 003ef0a4
                        */
        if (uVar8 <= uVar3) {
          uVar6 = 0;
          if (uVar8 != 0) {
            uVar6 = uVar3 / uVar8;
          }
          uVar3 = uVar3 - uVar6 * uVar8;
        }
      }
      *(long **)(*param_1 + uVar3 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
  }
                    /* try { // try from 003ef0c4 to 004ef0cb has its CatchHandler @ 003ef0f4 */
  uVar4 = 1;
                    /* try { // try from 003ef0cc to 004ef0f7 has its CatchHandler @ 003ef0a4 */
  param_1[3] = param_1[3] + 1;
LAB_003ef0d0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ef0c4 with catch @ 003ef0f4
                        */
                    /* try { // try from 003ef0f8 to 004ef103 has its CatchHandler @ 003ef104 */
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ef0f8 with catch @ 003ef104
                        */
  __stack_chk_fail(uVar5,uVar4);
}


// ==== 003ef12c  FUN_003ef12c  size=116

void FUN_003ef12c(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  void *pvVar1;
  long lVar2;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ef128 with catch @ 003ef134
                        */
  pvVar1 = operator_new(0x30);
  *param_1 = (long)pvVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar1 + 0x10),(basic_string *)*param_5);
  lVar2 = *param_1;
  *(undefined4 *)((long)pvVar1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)(lVar2 + 8) = param_3;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 003ef1c0  FUN_003ef1c0  size=160

void FUN_003ef1c0(undefined8 *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_3;
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_2 + 200));
  lVar2 = FUN_002f75b0(param_2 + 0xf0,&local_3c);
  if (lVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = *(undefined8 *)(lVar2 + 0x18);
    lVar2 = *(long *)(lVar2 + 0x20);
    param_1[1] = lVar2;
    if (lVar2 != 0) {
      FUN_00506170(1,lVar2 + 8);
    }
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_2 + 200));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ef274  FUN_003ef274  size=160

void FUN_003ef274(undefined8 *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_3;
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_2 + 200));
  lVar2 = FUN_002f75b0(param_2 + 0x118,&local_3c);
  if (lVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = *(undefined8 *)(lVar2 + 0x18);
    lVar2 = *(long *)(lVar2 + 0x20);
    param_1[1] = lVar2;
    if (lVar2 != 0) {
      FUN_00506170(1,lVar2 + 8);
    }
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_2 + 200));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ef328  FUN_003ef328  size=612

long * FUN_003ef328(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong unaff_x25;
  undefined2 uVar13;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar11 = param_1[1];
  uVar2 = *param_2;
  uVar12 = (ulong)uVar2;
  if (uVar11 != 0) {
    uVar6 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar11 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar11))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar6,1);
    uVar8 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar13) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x25 = (ulong)((int)uVar11 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar12;
      if (uVar11 <= uVar12) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar12 / uVar11;
        }
        unaff_x25 = uVar12 - uVar9 * uVar11;
      }
    }
    plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar10 != (long *)0x0) {
      do {
        plVar10 = (long *)*plVar10;
        if (plVar10 == (long *)0x0) goto LAB_003ef400;
        uVar9 = plVar10[1];
        if (uVar9 != uVar12) {
          if (uVar8 < 2) {
            uVar9 = uVar9 & uVar11 - 1;
          }
          else if (uVar11 <= uVar9) {
            uVar4 = 0;
            if (uVar11 != 0) {
              uVar4 = uVar9 / uVar11;
            }
            uVar9 = uVar9 - uVar4 * uVar11;
          }
          if (uVar9 != unaff_x25) goto LAB_003ef400;
        }
      } while (*(uint *)(plVar10 + 2) != uVar2);
      uVar6 = 0;
      goto LAB_003ef558;
    }
  }
LAB_003ef400:
  plVar1 = param_1 + 2;
  local_70 = operator_new(0x28);
  uVar3 = *(undefined4 *)*param_4;
  local_60 = 1;
  local_70[3] = 0;
  local_70[4] = 0;
  *local_70 = 0;
  local_70[1] = uVar12;
  *(undefined4 *)(local_70 + 2) = uVar3;
  plStack_68 = plVar1;
  if ((uVar11 == 0) || (*(float *)(param_1 + 4) * (float)uVar11 < (float)(param_1[3] + 1))) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ef480 with catch @ 003ef458
                       catch(type#1 @ 00000000) { ... } // from try @ 003ef4c0 with catch @ 003ef458
                        */
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
                    /* try { // try from 003ef478 to 004ef47f has its CatchHandler @ 003ef4a8 */
    if (uVar8 <= uVar11) {
      uVar8 = uVar11;
    }
                    /* try { // try from 003ef480 to 004ef4ab has its CatchHandler @ 003ef458 */
    FUN_002cbbc4(param_1,uVar8);
    uVar11 = param_1[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar11 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar12;
      if (uVar11 <= uVar12) {
        uVar8 = 0;
        if (uVar11 != 0) {
          uVar8 = uVar12 / uVar11;
        }
        unaff_x25 = uVar12 - uVar8 * uVar11;
      }
    }
  }
  plVar10 = local_70;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ef4ac with catch @ 003ef4b8
                        */
                    /* try { // try from 003ef4bc to 004ef4bf has its CatchHandler @ 003ef4c8 */
  plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
                    /* try { // try from 003ef4c0 to 004ef4cb has its CatchHandler @ 003ef458 */
  if (plVar7 == (long *)0x0) {
                    /* try { // try from 003ef4dc to 004ef4df has its CatchHandler @ 003ef4e8 */
    *local_70 = param_1[2];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ef4dc with catch @ 003ef4e8
                        */
    param_1[2] = (long)local_70;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar12 = *(ulong *)(*local_70 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar12 = uVar12 & uVar11 - 1;
      }
      else if (uVar11 <= uVar12) {
        uVar8 = 0;
        if (uVar11 != 0) {
          uVar8 = uVar12 / uVar11;
        }
        uVar12 = uVar12 - uVar8 * uVar11;
      }
      *(long **)(*param_1 + uVar12 * 8) = local_70;
    }
  }
  else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ef4bc with catch @ 003ef4c8
                        */
    *local_70 = *plVar7;
    *plVar7 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)FUN_002ed6b0(&local_70,0);
  uVar6 = 1;
LAB_003ef558:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar6);
}


// ==== 003ef5a8  FUN_003ef5a8  size=36

void FUN_003ef5a8(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5)

{
                    /* WARNING: Could not recover jumptable at 0x003ef5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_5 + 0x68))(param_5,param_1,param_2,param_3,param_4);
  return;
}


// ==== 003ef5cc  FUN_003ef5cc  size=1044

void FUN_003ef5cc(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else {
    (**(code **)(*param_2 + 0x30))(param_2,&local_50,0x10006);
    if (local_50 != (long *)0x0) {
      (**(code **)(*local_50 + 0x98))(local_50,0x10);
      if (local_50 != (long *)0x0) {
        lVar4 = (**(code **)(*local_50 + 0x30))(local_50,"android/content/Context");
        cVar3 = (**(code **)(*local_50 + 0x720))();
        if (cVar3 != '\0') {
          (**(code **)(*local_50 + 0x80))();
          (**(code **)(*local_50 + 0x88))();
        }
        bVar2 = lVar4 == 0;
        uVar6 = 0;
        if ((lVar4 != 0) && (local_50 != (long *)0x0)) {
          uVar6 = (**(code **)(*local_50 + 0x108))
                            (local_50,lVar4,"getPackageName","()Ljava/lang/String;");
          cVar3 = (**(code **)(*local_50 + 0x720))();
          if (cVar3 != '\0') {
                    /* try { // try from 003ef6dc to 004ef82f has its CatchHandler @ 003ef6dc
                       catch() { ... } // from try @ 003ef6dc with catch @ 003ef6dc
                       catch() { ... } // from try @ 003ef83c with catch @ 003ef6dc
                       catch() { ... } // from try @ 003ef878 with catch @ 003ef6dc */
            (**(code **)(*local_50 + 0x80))();
            (**(code **)(*local_50 + 0x88))();
          }
          bVar2 = false;
        }
        goto LAB_003ef710;
      }
    }
  }
  lVar4 = 0;
  uVar6 = 0;
  bVar2 = true;
LAB_003ef710:
  uVar6 = FUN_003f0604(&local_50,param_4,uVar6);
  if (bVar2 || local_50 == (long *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (**(code **)(*local_50 + 0x108))
                      (local_50,lVar4,"getPackageManager","()Landroid/content/pm/PackageManager;");
    cVar3 = (**(code **)(*local_50 + 0x720))();
    if (cVar3 != '\0') {
      (**(code **)(*local_50 + 0x80))();
      (**(code **)(*local_50 + 0x88))();
    }
  }
  uVar7 = FUN_003f0604(&local_50,param_4,uVar7);
  if (local_50 == (long *)0x0) {
                    /* try { // try from 003ef878 to 004efa13 has its CatchHandler @ 003ef6dc */
    uVar8 = 0;
  }
  else {
    lVar4 = (**(code **)(*local_50 + 0x30))(local_50,"android/content/pm/PackageManager");
    cVar3 = (**(code **)(*local_50 + 0x720))();
    if (cVar3 != '\0') {
      (**(code **)(*local_50 + 0x80))();
      (**(code **)(*local_50 + 0x88))();
    }
    uVar8 = 0;
    if ((lVar4 != 0) && (local_50 != (long *)0x0)) {
                    /* try { // try from 003ef830 to 004ef83b has its CatchHandler @ 003ef9f8 */
      uVar8 = (**(code **)(*local_50 + 0x108))
                        (local_50,lVar4,"getPackageInfo",
                         "(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;");
                    /* try { // try from 003ef83c to 004ef86b has its CatchHandler @ 003ef6dc */
      cVar3 = (**(code **)(*local_50 + 0x720))();
      if (cVar3 != '\0') {
        (**(code **)(*local_50 + 0x80))();
                    /* try { // try from 003ef86c to 004ef877 has its CatchHandler @ 003ef9f4 */
        (**(code **)(*local_50 + 0x88))();
      }
    }
  }
  lVar4 = FUN_003f0604(&local_50,uVar7,uVar8,uVar6,0);
  if (local_50 == (long *)0x0) {
    uVar6 = 0;
  }
  else {
    lVar5 = (**(code **)(*local_50 + 0x30))(local_50,"android/content/pm/PackageInfo");
    cVar3 = (**(code **)(*local_50 + 0x720))();
    if (cVar3 != '\0') {
      (**(code **)(*local_50 + 0x80))();
      (**(code **)(*local_50 + 0x88))();
    }
    uVar6 = 0;
    if ((lVar5 != 0) && (local_50 != (long *)0x0)) {
      lVar5 = (**(code **)(*local_50 + 0x2f0))(local_50,lVar5,"versionName","Ljava/lang/String;");
      cVar3 = (**(code **)(*local_50 + 0x720))();
      if (cVar3 != '\0') {
        (**(code **)(*local_50 + 0x80))();
        (**(code **)(*local_50 + 0x88))();
      }
      uVar6 = 0;
      if (((lVar5 != 0) && (lVar4 != 0)) && (local_50 != (long *)0x0)) {
        uVar6 = (**(code **)(*local_50 + 0x2f8))(local_50,lVar4,lVar5);
      }
    }
  }
  FUN_003f06d4(param_1,&local_50,uVar6);
  if (local_50 != (long *)0x0) {
    (**(code **)(*local_50 + 0xa0))(local_50,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003efa34  FUN_003efa34  size=636

uint FUN_003efa34(long *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,int param_5
                 ,undefined8 param_6,undefined8 param_7)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  __shared_weak_count *this;
  byte bVar7;
  long *plVar8;
  undefined4 local_100;
  undefined4 uStack_fc;
  __shared_weak_count *p_Stack_f8;
  byte local_ec [4];
  undefined4 local_e8;
  ushort local_e4 [2];
  undefined **local_e0;
  undefined2 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long lStack_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_d8 = 1;
  lStack_78 = (long)param_5;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_e0 = &PTR_FUN_0050b038;
  local_e4[0] = 0;
  local_80 = param_4;
  bVar3 = FUN_002f5ff8(&local_e0,local_e4,2);
  if ((bVar3 & local_e4[0] < 5) != 0) {
    local_e8 = 0;
    uVar5 = FUN_002f5ff8(&local_e0,&local_e8,4);
    if ((uVar5 & 1) != 0) {
      if (local_e4[0] < 2) {
                    /* try { // try from 003efbc4 to 004efbcb has its CatchHandler @ 003f0820 */
        FUN_003ef1c0(&local_100,param_1,local_e8);
                    /* try { // try from 003efbcc to 004efc2f has its CatchHandler @ 003efa14 */
        plVar8 = (long *)CONCAT44(uStack_fc,local_100);
        bVar3 = 0;
        bVar7 = 0;
        this = p_Stack_f8;
        if (plVar8 == (long *)0x0) goto LAB_003efb48;
LAB_003efbdc:
        if (((int)plVar8[3] == 0) ||
           (uVar4 = FUN_003efd0c(param_1,param_3),
           (*(uint *)(plVar8 + 3) & (uVar4 ^ 0xffffffff)) == 0)) {
          uVar4 = (**(code **)(*plVar8 + 0x10))
                            (plVar8,param_2,param_3,local_e4[0],bVar3,bVar7,&local_e0,param_6,
                             param_7);
        }
        else {
          local_100 = 1;
                    /* try { // try from 003efc7c to 004efcc3 has its CatchHandler @ 003efa14 */
          FUN_003f0170((int)param_1[4],param_3,local_e4[0],bVar7,0,0,0,0,0,0,0,&local_100,param_6,
                       param_7);
          uVar4 = 0;
        }
      }
      else {
        local_ec[0] = 0;
        uVar5 = FUN_002f5ff8(&local_e0,local_ec,1);
        bVar3 = local_ec[0];
        if ((uVar5 & 1) == 0) goto LAB_003efb7c;
        FUN_003ef274(&local_100,param_1,local_e8);
        plVar8 = (long *)CONCAT44(uStack_fc,local_100);
        bVar1 = 2;
        if (((bVar3 ^ 0xff) & 0xc) != 0) {
          bVar1 = bVar3 >> 2 & 1;
        }
        bVar7 = 3;
        if (((bVar3 ^ 0xff) & 0x1c) != 0) {
          bVar7 = bVar1;
        }
        bVar3 = bVar3 & 1;
        this = p_Stack_f8;
        if (plVar8 != (long *)0x0) goto LAB_003efbdc;
LAB_003efb48:
                    /* try { // try from 003efb50 to 004efb57 has its CatchHandler @ 003f0828 */
                    /* try { // try from 003efb58 to 004efb83 has its CatchHandler @ 003efa14 */
        uVar4 = (**(code **)(*param_1 + 0x40))
                          (param_1,param_2,param_3,local_e4[0],bVar3,bVar7,&local_e0,param_6,param_7
                          );
      }
      if ((this != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar6 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      goto LAB_003efb80;
    }
  }
LAB_003efb7c:
  uVar4 = 0;
LAB_003efb80:
                    /* try { // try from 003efb84 to 004efb87 has its CatchHandler @ 003f0824 */
  FUN_002f7440(&local_e0);
                    /* try { // try from 003efb88 to 004efbc3 has its CatchHandler @ 003efa14 */
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


// ==== 003efd0c  FUN_003efd0c  size=152

undefined4 FUN_003efd0c(void)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
                    /* try { // try from 003efd14 to 004efd1f has its CatchHandler @ 003f0774 */
                    /* try { // try from 003efd20 to 004efdbf has its CatchHandler @ 003efa14 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003efda4(&local_48);
  if (local_48 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(local_48 + 0x58);
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003efda4  FUN_003efda4  size=212

void FUN_003efda4(undefined8 *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  undefined4 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003efdc0 to 004efdc7 has its CatchHandler @ 003f0bbc */
  local_48 = *(long *)(lVar1 + 0x28);
  local_5c = param_3;
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_2 + 200));
  uVar2 = FUN_003efe8c(param_2,param_2 + 0xa0,&local_5c);
  if ((uVar2 & 1) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    local_50 = &local_5c;
                    /* try { // try from 003efe08 to 004efe0f has its CatchHandler @ 003f076c */
                    /* try { // try from 003efe10 to 004efe47 has its CatchHandler @ 003efa14 */
    lVar3 = FUN_003efef4(param_2 + 0xa0,&local_5c,&DAT_0024f13f,&local_50,auStack_58);
    *param_1 = *(undefined8 *)(lVar3 + 0x18);
    lVar3 = *(long *)(lVar3 + 0x20);
    param_1[1] = lVar3;
    if (lVar3 != 0) {
      FUN_00506170(1,lVar3 + 8);
    }
  }
                    /* try { // try from 003efe48 to 004efe97 has its CatchHandler @ 003f0bbc */
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_2 + 200));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003efe8c  FUN_003efe8c  size=84

bool FUN_003efe8c(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  
                    /* try { // try from 003efe9c to 004efe9f has its CatchHandler @ 003f0768 */
                    /* try { // try from 003efea4 to 004eff5f has its CatchHandler @ 003f0bbc */
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 200));
  lVar1 = FUN_002f75b0(param_2,param_3);
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 200));
  return lVar1 != 0;
}


// ==== 003efef4  FUN_003efef4  size=612

long * FUN_003efef4(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong unaff_x25;
  undefined2 uVar13;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar11 = param_1[1];
  uVar2 = *param_2;
  uVar12 = (ulong)uVar2;
  if (uVar11 != 0) {
    uVar6 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar11 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar11))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar6,1);
    uVar8 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar13) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x25 = (ulong)((int)uVar11 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar12;
      if (uVar11 <= uVar12) {
                    /* try { // try from 003eff64 to 004eff67 has its CatchHandler @ 003f0764 */
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar12 / uVar11;
        }
        unaff_x25 = uVar12 - uVar9 * uVar11;
      }
    }
                    /* try { // try from 003eff6c to 004eff73 has its CatchHandler @ 003f0bbc */
    plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar10 != (long *)0x0) {
                    /* try { // try from 003eff78 to 004eff83 has its CatchHandler @ 003f0760 */
      do {
        plVar10 = (long *)*plVar10;
        if (plVar10 == (long *)0x0) goto LAB_003effcc;
        uVar9 = plVar10[1];
        if (uVar9 != uVar12) {
          if (uVar8 < 2) {
            uVar9 = uVar9 & uVar11 - 1;
                    /* try { // try from 003eff9c to 004effa7 has its CatchHandler @ 003f0758 */
          }
          else if (uVar11 <= uVar9) {
            uVar4 = 0;
            if (uVar11 != 0) {
              uVar4 = uVar9 / uVar11;
            }
            uVar9 = uVar9 - uVar4 * uVar11;
          }
          if (uVar9 != unaff_x25) goto LAB_003effcc;
        }
                    /* try { // try from 003effc0 to 004effcb has its CatchHandler @ 003f0750 */
      } while (*(uint *)(plVar10 + 2) != uVar2);
      uVar6 = 0;
      goto LAB_003f0124;
    }
  }
LAB_003effcc:
  plVar1 = param_1 + 2;
  local_70 = operator_new(0x28);
                    /* try { // try from 003effe4 to 004effef has its CatchHandler @ 003f0748 */
  uVar3 = *(undefined4 *)*param_4;
  local_60 = 1;
  local_70[3] = 0;
  local_70[4] = 0;
  *local_70 = 0;
  local_70[1] = uVar12;
  *(undefined4 *)(local_70 + 2) = uVar3;
                    /* try { // try from 003f0008 to 004f0013 has its CatchHandler @ 003f0740 */
  plStack_68 = plVar1;
  if ((uVar11 == 0) || (*(float *)(param_1 + 4) * (float)uVar11 < (float)(param_1[3] + 1))) {
                    /* try { // try from 003f0020 to 004f002b has its CatchHandler @ 003f0738 */
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
                    /* try { // try from 003f0044 to 004f004b has its CatchHandler @ 003f0730 */
    if (uVar8 <= uVar11) {
      uVar8 = uVar11;
    }
    FUN_002cbbc4(param_1,uVar8);
    uVar11 = param_1[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar11 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar12;
      if (uVar11 <= uVar12) {
        uVar8 = 0;
        if (uVar11 != 0) {
          uVar8 = uVar12 / uVar11;
        }
        unaff_x25 = uVar12 - uVar8 * uVar11;
      }
    }
  }
  plVar10 = local_70;
  plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar7 == (long *)0x0) {
                    /* try { // try from 003f00ac to 004f00d3 has its CatchHandler @ 003f0894 */
    *local_70 = param_1[2];
    param_1[2] = (long)local_70;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar12 = *(ulong *)(*local_70 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
                    /* try { // try from 003f00e0 to 004f010b has its CatchHandler @ 003f082c */
        uVar12 = uVar12 & uVar11 - 1;
      }
      else if (uVar11 <= uVar12) {
        uVar8 = 0;
        if (uVar11 != 0) {
          uVar8 = uVar12 / uVar11;
        }
        uVar12 = uVar12 - uVar8 * uVar11;
      }
      *(long **)(*param_1 + uVar12 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar7;
                    /* try { // try from 003f00a0 to 004f00ab has its CatchHandler @ 003f0728 */
    *plVar7 = (long)local_70;
  }
  local_70 = (long *)0x0;
                    /* try { // try from 003f0118 to 004f0123 has its CatchHandler @ 003f06c0 */
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)FUN_002ed6b0(&local_70,0);
  uVar6 = 1;
LAB_003f0124:
                    /* try { // try from 003f0130 to 004f016b has its CatchHandler @ 003f0658 */
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar6);
}


// ==== 003f0170  FUN_003f0170  size=1100

undefined4
FUN_003f0170(int param_1,undefined4 param_2,undefined2 param_3,uint param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 param_12,code *param_13,
            undefined8 param_14)

{
  long lVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  undefined **local_100;
  undefined2 local_f8;
  undefined4 *local_f0;
  undefined4 *puStack_e8;
  undefined8 uStack_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_88 = param_7;
  local_80 = param_6;
  uStack_78 = param_5;
  local_6c[0] = param_3;
  if (((DAT_005306a0 & 1) == 0) && (iVar9 = __cxa_guard_acquire(&DAT_005306a0), iVar9 != 0)) {
                    /* try { // try from 003f0590 to 004f0597 has its CatchHandler @ 003f0bbc */
                    /* try { // try from 003f059c to 004f05a3 has its CatchHandler @ 003f0654 */
    DAT_00530688 = "::RIPC_NS::InvalidResponse";
    DAT_00530690 = 4;
    DAT_00530698 = 0xf8e376d1;
                    /* try { // try from 003f05a8 to 004f0613 has its CatchHandler @ 003f0bbc */
    DAT_0053069c = 1;
    DAT_00530680 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_005306a0);
  }
  local_f8 = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  puStack_e8 = (undefined4 *)0x0;
  local_f0 = (undefined4 *)0x0;
  local_d8 = (undefined4 *)0x0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = (undefined4 *)0x0;
  puStack_b8 = (undefined4 *)0x0;
  local_c0 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100 = &PTR_FUN_0050f218;
  local_a0 = (void *)0x0;
  uVar10 = FUN_002f5ff8(&local_100,local_6c,2);
  if ((((uVar10 & 1) == 0) || (uVar10 = FUN_002f5ff8(&local_100,&DAT_00530698,4), (uVar10 & 1) == 0)
      ) || (uVar10 = (*(code *)DAT_00530680[5])(&DAT_00530680,param_12,&local_100),
           (uVar10 & 1) == 0)) {
LAB_003f050c:
    uVar8 = 0;
  }
  else {
    puVar3 = local_f0;
    puVar4 = puStack_e8;
    puVar5 = local_d0;
    if (param_4 != 0) {
      local_108 = ipc_GetTimestamp();
      uVar11 = ipc_GetCpuTimestamp();
      local_110 = ipc_GetCpuDurationNs(param_8,param_9);
      local_118 = ipc_GetCpuDurationNs(param_9,param_10);
      local_120 = ipc_GetCpuDurationNs(param_10,uVar11);
      uVar10 = FUN_002f5ff8(&local_100,&uStack_78,8);
      if ((((((uVar10 & 1) == 0) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_80,8), (uVar10 & 1) == 0)) ||
           ((uVar10 = FUN_002f5ff8(&local_100,&local_88,8), (uVar10 & 1) == 0 ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_108,8), (uVar10 & 1) == 0)))) ||
          (((param_4 & 0xfffffffe) == 2 &&
           (((uVar10 = FUN_002f5ff8(&local_100,&local_110,8), (uVar10 & 1) == 0 ||
             (uVar10 = FUN_002f5ff8(&local_100,&local_118,8), (uVar10 & 1) == 0)) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_120,8), (uVar10 & 1) == 0)))))) ||
         ((puVar3 = local_f0, puVar4 = puStack_e8, puVar5 = local_d0, param_4 == 3 &&
          (uVar10 = FUN_002f5ff8(&local_100,&param_11,8), puVar3 = local_f0, puVar4 = puStack_e8,
          puVar5 = local_d0, (uVar10 & 1) == 0)))) goto LAB_003f050c;
    }
    for (; puVar7 = puStack_e8, bVar2 = puVar3 != puStack_e8, puStack_e8 = puVar4, local_d0 = puVar5
        , puVar4 = puStack_b8, puVar6 = local_d8, bVar2; puVar3 = puVar3 + 4) {
      if (**(int **)(puVar3 + 2) == -1) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetFdAsClient(param_2,0,**(int **)(puVar3 + 2));
        }
        else {
          uVar8 = ipc_SetFdAsServer(param_1,param_2,0);
        }
        *puVar3 = uVar8;
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
      puVar4 = puStack_e8;
      puVar5 = local_d0;
      puStack_e8 = puVar7;
    }
    for (; puStack_b8 = puVar4, puVar3 = local_c0, puVar6 != puVar5; puVar6 = puVar6 + 4) {
      if (**(long **)(puVar6 + 2) == 0) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar6[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetSurfaceAsClient(param_2,0,**(long **)(puVar6 + 2));
        }
        else {
          uVar8 = ipc_SetSurfaceAsServer(param_1,param_2,0);
        }
        *puVar6 = uVar8;
        FUN_002f604c(&local_100,puVar6[1],puVar6,4,0,0);
      }
      puVar4 = puStack_b8;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 4) {
      if (**(long **)(puVar3 + 2) == 0) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetBinderAsClient(param_2,0,**(long **)(puVar3 + 2));
        }
        else {
          uVar8 = ipc_SetBinderAsServer(param_1,param_2,0);
        }
        *puVar3 = uVar8;
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
    }
    (*param_13)(param_14,local_a0,(int)local_98 - (int)local_a0);
    uVar8 = 1;
  }
  local_100 = &PTR_FUN_0050f218;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  FUN_002f7440(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f0604  FUN_003f0604  size=208

undefined8
FUN_003f0604(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined1 **ppuStack_98;
  undefined1 *puStack_90;
  undefined8 uStack_88;
  
                    /* try { // try from 003f0618 to 004f061b has its CatchHandler @ 003f0650 */
                    /* try { // try from 003f061c to 004f0bcf has its CatchHandler @ 003efa14 */
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  uVar3 = 0;
  local_c8 = param_4;
  uStack_c0 = param_5;
  local_b8 = param_6;
  uStack_b0 = param_7;
  local_a8 = param_8;
                    /* catch() { ... } // from try @ 003f0618 with catch @ 003f0650 */
                    /* catch() { ... } // from try @ 003f059c with catch @ 003f0654 */
  if (((param_3 != 0) && (param_2 != 0)) && (*param_1 != 0)) {
                    /* catch() { ... } // from try @ 003f0130 with catch @ 003f0658 */
    puStack_90 = auStack_d0;
    ppuStack_98 = &local_a0;
    uStack_88 = 0xffffff80ffffffd8;
    local_a0 = (undefined1 *)register0x00000008;
    uVar3 = (**(code **)(*(long *)*param_1 + 0x118))();
    FUN_003f0794(param_1);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    /* catch() { ... } // from try @ 003f0118 with catch @ 003f06c0 */
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f06d4  FUN_003f06d4  size=164

void FUN_003f06d4(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2,long param_3)

{
  int iVar1;
  char *pcVar2;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((param_3 != 0) && ((long *)*param_2 != (long *)0x0)) {
    iVar1 = (**(code **)(*(long *)*param_2 + 0x540))();
                    /* catch() { ... } // from try @ 003f00a0 with catch @ 003f0728 */
                    /* catch() { ... } // from try @ 003f0044 with catch @ 003f0730 */
    pcVar2 = (char *)(**(code **)(*(long *)*param_2 + 0x548))((long *)*param_2,param_3,0);
                    /* catch() { ... } // from try @ 003f0020 with catch @ 003f0738 */
    if (pcVar2 != (char *)0x0) {
                    /* catch() { ... } // from try @ 003f0008 with catch @ 003f0740 */
                    /* catch() { ... } // from try @ 003effe4 with catch @ 003f0748 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(param_1,pcVar2,(long)iVar1);
                    /* catch() { ... } // from try @ 003effc0 with catch @ 003f0750 */
                    /* catch() { ... } // from try @ 003eff9c with catch @ 003f0758 */
                    /* catch() { ... } // from try @ 003eff78 with catch @ 003f0760 */
      (**(code **)(*(long *)*param_2 + 0x550))((long *)*param_2,param_3,pcVar2);
    }
  }
                    /* catch() { ... } // from try @ 003eff64 with catch @ 003f0764 */
                    /* catch() { ... } // from try @ 003efe9c with catch @ 003f0768 */
                    /* catch() { ... } // from try @ 003efe08 with catch @ 003f076c */
                    /* catch() { ... } // from try @ 003efd14 with catch @ 003f0774 */
  return;
}


// ==== 003f0794  FUN_003f0794  size=96

bool FUN_003f0794(undefined8 *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(long *)*param_1 + 0x720))();
  if (cVar1 != '\0') {
    (**(code **)(*(long *)*param_1 + 0x80))();
                    /* catch() { ... } // from try @ 003efcf8 with catch @ 003f07dc */
    (**(code **)(*(long *)*param_1 + 0x88))();
  }
  return cVar1 != '\0';
}


// ==== 003f07f4  FUN_003f07f4  size=96

void FUN_003f07f4(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  *(undefined8 *)((long)param_1 + 0x14) = 0x3dcccccd3f000000;
  *(undefined8 *)((long)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 1) = param_3;
                    /* catch() { ... } // from try @ 003efcc4 with catch @ 003f0814 */
  *(undefined2 *)((long)param_1 + 0x2c) = 0;
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
                    /* catch() { ... } // from try @ 003efbc4 with catch @ 003f0820 */
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
                    /* catch() { ... } // from try @ 003efb84 with catch @ 003f0824 */
  *(undefined4 *)(param_1 + 8) = 0;
                    /* catch() { ... } // from try @ 003efb50 with catch @ 003f0828 */
  *(undefined1 *)((long)param_1 + 0x44) = 0;
                    /* catch() { ... } // from try @ 003f00e0 with catch @ 003f082c */
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 6) = 0x3f000000;
  *(undefined8 *)((long)param_1 + 0x24) = 0x3ecccccd3f666666;
  *(undefined8 *)((long)param_1 + 0x1c) = 0x3e9645a23f000000;
  param_1[0xd] = 0;
  return;
}


// ==== 003f0854  FUN_003f0854  size=100

void FUN_003f0854(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0050aa20;
  param_1[1] = param_2;
  sVar1 = strlen(param_2);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_2;
                    /* catch() { ... } // from try @ 003f00ac with catch @ 003f0894 */
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar2;
  *param_1 = &PTR_FUN_00516370;
  param_1[8] = 0;
  return;
}


// ==== 003f08b8  FUN_003f08b8  size=100

void FUN_003f08b8(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0050aa20;
  param_1[1] = param_2;
  sVar1 = strlen(param_2);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar2;
  *param_1 = &PTR_FUN_00516400;
  param_1[8] = 0;
  return;
}


// ==== 003f091c  FUN_003f091c  size=36

void FUN_003f091c(void *param_1)

{
                    /* catch() { ... } // from try @ 003f0074 with catch @ 003f092c */
  FUN_003ee0a4();
  operator_delete(param_1);
  return;
}


// ==== 003f0940  FUN_003f0940  size=112

void FUN_003f0940(long param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x20);
  if (*piVar1 != 0) {
    ipc_UnregisterServer(*piVar1);
    *piVar1 = 0;
  }
  if (*(char *)(param_1 + 0x24) != '\0') {
    ipc_Shutdown();
    *(undefined1 *)(param_1 + 0x24) = 0;
  }
  FUN_003fb338(param_1 + 0xf0);
  FUN_003fb338(param_1 + 0x118);
  FUN_003fb38c(param_1 + 0x28);
  FUN_003fb38c(param_1 + 0x50);
  FUN_003fb38c(param_1 + 0x78);
  FUN_003fb338(param_1 + 0xa0);
  return;
}


// ==== 003f09b0  FUN_003f09b0  size=264

undefined8
FUN_003f09b0(long param_1,undefined8 param_2,undefined4 param_3,uint param_4,ulong param_5,
            undefined4 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  int local_70 [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (((param_4 & 0xffff) == 1) && (lVar3 = FUN_003b6068(), lVar3 != 0)) {
    local_70[0] = 0;
    bVar2 = FUN_002f5ff8(param_7,local_70,4);
    if ((bVar2 & *(int *)(lVar3 + 0x18) == local_70[0]) != 0) goto LAB_003f0a80;
  }
  if ((param_5 & 1) == 0) {
    local_70[0] = 0;
    FUN_003f0170(*(undefined4 *)(param_1 + 0x20),param_3,param_4,param_6,0,0,0,0,0,0,0,local_70,
                 param_8,param_9);
  }
LAB_003f0a80:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f0c3c  FUN_003f0c3c  size=292

void FUN_003f0c3c(undefined8 param_1,undefined8 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  long lVar2;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_3 == 5) {
    uVar1 = *param_4;
    FUN_002ca5f0(local_50,param_4 + 1);
                    /* catch() { ... } // from try @ 003f17a4 with catch @ 003f0cd0 */
    FUN_002ca5f0(local_68,param_4 + 0x41);
    FUN_002ca5f0(local_80,param_4 + 0x81);
    FUN_003fb99c(param_1,uVar1,local_50,local_68,local_80,param_4[0xc1],param_4[0xc2]);
  }
  else {
    if (param_3 != 4) goto LAB_003f0d38;
    uVar1 = *param_4;
    FUN_002ca5f0(local_50,param_4 + 1);
    FUN_002ca5f0(local_68,param_4 + 0x41);
    FUN_002ca5f0(local_80,param_4 + 0x81);
    FUN_003fb580(param_1,uVar1,local_50,local_68,local_80,param_4[0xc1],param_4[0xc2]);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
LAB_003f0d38:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f0dc0  FUN_003f0dc0  size=104

void FUN_003f0dc0(undefined8 *param_1)

{
                    /* try { // try from 003f0dd0 to 004f0ddb has its CatchHandler @ 003f1a60 */
  *param_1 = &PTR_FUN_00515570;
  FUN_003f0940();
  FUN_002ec72c(param_1 + 0x23);
                    /* try { // try from 003f0dec to 004f0df7 has its CatchHandler @ 003f1a54 */
  FUN_002ec72c(param_1 + 0x1e);
  std::__ndk1::recursive_mutex::~recursive_mutex((recursive_mutex *)(param_1 + 0x19));
  FUN_002ec72c(param_1 + 0x14);
                    /* try { // try from 003f0e04 to 004f0e0f has its CatchHandler @ 003f1a48 */
  FUN_002e5310(param_1 + 0xf);
  FUN_002e5310(param_1 + 10);
  FUN_002e5310(param_1 + 5);
                    /* try { // try from 003f0e20 to 004f0e2b has its CatchHandler @ 003f1a3c */
  FUN_003f0e98(param_1 + 1);
  return;
}


// ==== 003f0e74  FUN_003f0e74  size=36

void FUN_003f0e74(void *param_1)

{
  FUN_003f0dc0();
                    /* try { // try from 003f0e88 to 004f0e93 has its CatchHandler @ 003f1a0c */
  operator_delete(param_1);
  return;
}


// ==== 003f0e98  FUN_003f0e98  size=56

void FUN_003f0e98(long *param_1)

{
                    /* try { // try from 003f0ea0 to 004f0eab has its CatchHandler @ 003f1a00 */
  if (*param_1 != 0) {
                    /* try { // try from 003f0eb0 to 004f0ec7 has its CatchHandler @ 003f19d8 */
    FUN_003f0ed0();
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 003f0ed0  FUN_003f0ed0  size=108

void FUN_003f0ed0(long *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  
  lVar1 = *param_1;
  lVar5 = param_1[1];
joined_r0x003f0eec:
  if (lVar5 == lVar1) {
    param_1[1] = lVar1;
                    /* try { // try from 003f0f30 to 004f0f3b has its CatchHandler @ 003f193c */
    return;
  }
  plVar2 = *(long **)(lVar5 + -0x10);
  plVar3 = (long *)(lVar5 + -0x30);
                    /* try { // try from 003f0ef8 to 004f0f03 has its CatchHandler @ 003f19d0 */
  lVar5 = lVar5 + -0x40;
  if (plVar3 != plVar2) goto code_r0x003f0f04;
  pcVar4 = *(code **)(*plVar2 + 0x20);
  goto LAB_003f0f1c;
code_r0x003f0f04:
  if (plVar2 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar2 + 0x28);
                    /* try { // try from 003f0f10 to 004f0f1b has its CatchHandler @ 003f1940 */
LAB_003f0f1c:
    (*pcVar4)();
  }
  goto joined_r0x003f0eec;
}


// ==== 003f0f3c  FUN_003f0f3c  size=76

void FUN_003f0f3c(long *param_1)

{
  void *pvVar1;
  
                    /* try { // try from 003f0f4c to 004f0f57 has its CatchHandler @ 003f1938 */
  pvVar1 = operator_new(0xd0);
                    /* try { // try from 003f0f6c to 004f0f77 has its CatchHandler @ 003f1934 */
  FUN_003f0f9c();
  *param_1 = (long)pvVar1 + 0x20;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 003f0f9c  FUN_003f0f9c  size=56

void FUN_003f0f9c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
                    /* try { // try from 003f0fa8 to 004f0fb3 has its CatchHandler @ 003f192c */
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_005155f0;
                    /* try { // try from 003f0fc4 to 004f0fcf has its CatchHandler @ 003f1928 */
  FUN_003f0fe8(param_1 + 4,param_3,*param_4);
  return;
}


// ==== 003f1070  FUN_003f1070  size=16

void FUN_003f1070(__shared_weak_count *param_1)

{
                    /* try { // try from 003f1078 to 004f1083 has its CatchHandler @ 003f1910 */
  *(undefined ***)param_1 = &PTR_FUN_005155f0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003f1080  FUN_003f1080  size=48

void FUN_003f1080(__shared_weak_count *param_1)

{
                    /* try { // try from 003f1098 to 004f10a3 has its CatchHandler @ 003f190c */
  *(undefined ***)param_1 = &PTR_FUN_005155f0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003f1104  FUN_003f1104  size=180

void FUN_003f1104(undefined8 *param_1)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* try { // try from 003f1110 to 004f111b has its CatchHandler @ 003f18fc */
  plVar1 = (long *)param_1[0x14];
  *param_1 = &PTR_FUN_00515640;
                    /* try { // try from 003f112c to 004f1137 has its CatchHandler @ 003f18f8 */
  if (param_1 + 0x10 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f1148:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f1148;
  }
                    /* try { // try from 003f114c to 004f1157 has its CatchHandler @ 003f18f4 */
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f1178;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
                    /* try { // try from 003f1168 to 004f1173 has its CatchHandler @ 003f18f0 */
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f1178:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
                    /* try { // try from 003f1188 to 004f1193 has its CatchHandler @ 003f18ec */
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* try { // try from 003f11a4 to 004f11af has its CatchHandler @ 003f18e8 */
                    /* WARNING: Could not recover jumptable at 0x003f11a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f11b8  FUN_003f11b8  size=176

void FUN_003f11b8(undefined8 *param_1)

{
  long *plVar1;
  code *pcVar2;
  
                    /* try { // try from 003f11c4 to 004f11cf has its CatchHandler @ 003f18e4 */
  plVar1 = (long *)param_1[0x14];
  *param_1 = &PTR_FUN_00515640;
                    /* try { // try from 003f11e0 to 004f11eb has its CatchHandler @ 003f18e0 */
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f11fc:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f11fc;
  }
                    /* try { // try from 003f1200 to 004f120b has its CatchHandler @ 003f18dc */
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f1228:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
                    /* try { // try from 003f121c to 004f1227 has its CatchHandler @ 003f18d8 */
    goto LAB_003f1228;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
                    /* try { // try from 003f123c to 004f1247 has its CatchHandler @ 003f18d4 */
    if (plVar1 == (long *)0x0) goto LAB_003f1258;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f1258:
                    /* try { // try from 003f1258 to 004f1263 has its CatchHandler @ 003f18d0 */
  operator_delete(param_1);
  return;
}


// ==== 003f14e8  FUN_003f14e8  size=480

uint FUN_003f14e8(int param_1,undefined4 param_2,long param_3,undefined8 param_4,long *param_5)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
                    /* try { // try from 003f14ec to 004f14f7 has its CatchHandler @ 003f1878 */
                    /* try { // try from 003f150c to 004f1517 has its CatchHandler @ 003f1874 */
  uVar3 = (**(code **)(*param_5 + 0x28))(param_5,param_4);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 003f1528 to 004f1533 has its CatchHandler @ 003f1870 */
    piVar2 = *(int **)(param_3 + 0x18);
    for (piVar1 = *(int **)(param_3 + 0x10); piVar1 != piVar2; piVar1 = piVar1 + 4) {
      if (*piVar1 == 0) {
        **(undefined4 **)(piVar1 + 2) = 0xffffffff;
      }
      else if (param_1 == 0) {
                    /* try { // try from 003f1584 to 004f158f has its CatchHandler @ 003f1864 */
        uVar4 = ipc_GetFdAsClient(param_2,*piVar1);
        **(undefined4 **)(piVar1 + 2) = uVar4;
        ipc_SetFdAsClient(param_2,*piVar1,0xffffffff);
      }
      else {
                    /* try { // try from 003f1548 to 004f1553 has its CatchHandler @ 003f186c */
        uVar4 = ipc_GetFdAsServer(param_1,param_2);
        **(undefined4 **)(piVar1 + 2) = uVar4;
                    /* try { // try from 003f1564 to 004f156f has its CatchHandler @ 003f1868 */
        ipc_SetFdAsServer(param_1,param_2,*piVar1,0xffffffff);
      }
                    /* try { // try from 003f15a0 to 004f15ab has its CatchHandler @ 003f1860 */
    }
    piVar2 = *(int **)(param_3 + 0x30);
    for (piVar1 = *(int **)(param_3 + 0x28); piVar1 != piVar2; piVar1 = piVar1 + 4) {
      if (*piVar1 == 0) {
        **(undefined8 **)(piVar1 + 2) = 0;
      }
      else {
                    /* try { // try from 003f15c0 to 004f15cb has its CatchHandler @ 003f185c */
        if (param_1 == 0) {
                    /* try { // try from 003f15fc to 004f1607 has its CatchHandler @ 003f1854 */
          uVar5 = ipc_GetSurfaceAsClient(param_2,*piVar1);
          **(undefined8 **)(piVar1 + 2) = uVar5;
                    /* try { // try from 003f1618 to 004f1623 has its CatchHandler @ 003f1850 */
          ipc_SetSurfaceAsClient(param_2,*piVar1,0);
        }
        else {
          uVar5 = ipc_GetSurfaceAsServer(param_1,param_2);
                    /* try { // try from 003f15dc to 004f15e7 has its CatchHandler @ 003f1858 */
          **(undefined8 **)(piVar1 + 2) = uVar5;
          ipc_SetSurfaceAsServer(param_1,param_2,*piVar1,0);
        }
      }
    }
    piVar2 = *(int **)(param_3 + 0x48);
    for (piVar1 = *(int **)(param_3 + 0x40); piVar1 != piVar2; piVar1 = piVar1 + 4) {
                    /* try { // try from 003f1638 to 004f1643 has its CatchHandler @ 003f184c */
      if (*piVar1 == 0) {
                    /* try { // try from 003f1674 to 004f167f has its CatchHandler @ 003f1844 */
        **(undefined8 **)(piVar1 + 2) = 0;
      }
      else if (param_1 == 0) {
        uVar5 = ipc_GetBinderAsClient(param_2,*piVar1);
                    /* try { // try from 003f1690 to 004f169b has its CatchHandler @ 003f1840 */
        **(undefined8 **)(piVar1 + 2) = uVar5;
        ipc_SetBinderAsClient(param_2,*piVar1,0);
      }
      else {
        uVar5 = ipc_GetBinderAsServer(param_1,param_2);
                    /* try { // try from 003f1654 to 004f165f has its CatchHandler @ 003f1848 */
        **(undefined8 **)(piVar1 + 2) = uVar5;
        ipc_SetBinderAsServer(param_1,param_2,*piVar1,0);
      }
    }
  }
                    /* try { // try from 003f16b0 to 004f16bb has its CatchHandler @ 003f183c */
  return uVar3 & 1;
}


// ==== 003f16c8  FUN_003f16c8  size=996

undefined4
FUN_003f16c8(int param_1,undefined4 param_2,undefined2 param_3,uint param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 param_12,code *param_13,
            undefined8 param_14)

{
  long lVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  undefined **local_100;
  undefined2 local_f8;
  undefined4 *local_f0;
  undefined4 *puStack_e8;
  undefined8 uStack_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
                    /* try { // try from 003f16cc to 004f16d7 has its CatchHandler @ 003f1838 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003f16ec to 004f16f7 has its CatchHandler @ 003f1834 */
  local_68 = *(long *)(lVar1 + 0x28);
  local_88 = param_7;
  local_80 = param_6;
  uStack_78 = param_5;
  local_6c[0] = param_3;
                    /* try { // try from 003f1708 to 004f1713 has its CatchHandler @ 003f1830 */
  plVar9 = (long *)FUN_003627dc();
  local_f8 = 0;
                    /* try { // try from 003f1728 to 004f1733 has its CatchHandler @ 003f182c */
  local_98 = (void *)0x0;
  uStack_90 = 0;
  puStack_e8 = (undefined4 *)0x0;
  local_f0 = (undefined4 *)0x0;
  local_d8 = (undefined4 *)0x0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = (undefined4 *)0x0;
  puStack_b8 = (undefined4 *)0x0;
  local_c0 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100 = &PTR_FUN_0050f218;
  local_a0 = (void *)0x0;
                    /* try { // try from 003f1744 to 004f174f has its CatchHandler @ 003f1828 */
  uVar10 = FUN_002f5ff8(&local_100,local_6c,2);
                    /* try { // try from 003f1764 to 004f176f has its CatchHandler @ 003f1824 */
                    /* try { // try from 003f1780 to 004f178b has its CatchHandler @ 003f1820 */
  if ((((uVar10 & 1) == 0) || (uVar10 = FUN_002f5ff8(&local_100,plVar9 + 3,4), (uVar10 & 1) == 0))
     || (uVar10 = (**(code **)(*plVar9 + 0x28))(plVar9,param_12,&local_100), (uVar10 & 1) == 0)) {
LAB_003f1a54:
                    /* catch() { ... } // from try @ 003f0dec with catch @ 003f1a54 */
    uVar8 = 0;
  }
  else {
    puVar3 = local_f0;
    puVar4 = puStack_e8;
    puVar5 = local_d0;
    if (param_4 != 0) {
      local_108 = ipc_GetTimestamp();
                    /* try { // try from 003f1790 to 004f17a3 has its CatchHandler @ 003f17f8 */
      uVar11 = ipc_GetCpuTimestamp();
                    /* try { // try from 003f17a4 to 004f1a9f has its CatchHandler @ 003f0cd0 */
      local_110 = ipc_GetCpuDurationNs(param_8,param_9);
      local_118 = ipc_GetCpuDurationNs(param_9,param_10);
      local_120 = ipc_GetCpuDurationNs(param_10,uVar11);
      uVar10 = FUN_002f5ff8(&local_100,&uStack_78,8);
                    /* catch() { ... } // from try @ 003f1790 with catch @ 003f17f8 */
                    /* catch() { ... } // from try @ 003f1780 with catch @ 003f1820 */
                    /* catch() { ... } // from try @ 003f1764 with catch @ 003f1824 */
                    /* catch() { ... } // from try @ 003f1744 with catch @ 003f1828 */
                    /* catch() { ... } // from try @ 003f1728 with catch @ 003f182c */
                    /* catch() { ... } // from try @ 003f1708 with catch @ 003f1830 */
                    /* catch() { ... } // from try @ 003f16ec with catch @ 003f1834 */
                    /* catch() { ... } // from try @ 003f16cc with catch @ 003f1838 */
                    /* catch() { ... } // from try @ 003f16b0 with catch @ 003f183c */
                    /* catch() { ... } // from try @ 003f1690 with catch @ 003f1840 */
                    /* catch() { ... } // from try @ 003f1674 with catch @ 003f1844 */
                    /* catch() { ... } // from try @ 003f1654 with catch @ 003f1848 */
                    /* catch() { ... } // from try @ 003f1638 with catch @ 003f184c */
                    /* catch() { ... } // from try @ 003f1618 with catch @ 003f1850 */
                    /* catch() { ... } // from try @ 003f15fc with catch @ 003f1854 */
                    /* catch() { ... } // from try @ 003f15dc with catch @ 003f1858 */
                    /* catch() { ... } // from try @ 003f15c0 with catch @ 003f185c */
                    /* catch() { ... } // from try @ 003f15a0 with catch @ 003f1860 */
                    /* catch() { ... } // from try @ 003f1584 with catch @ 003f1864 */
                    /* catch() { ... } // from try @ 003f1564 with catch @ 003f1868 */
                    /* catch() { ... } // from try @ 003f1548 with catch @ 003f186c */
                    /* catch() { ... } // from try @ 003f1528 with catch @ 003f1870 */
                    /* catch() { ... } // from try @ 003f150c with catch @ 003f1874 */
                    /* catch() { ... } // from try @ 003f14ec with catch @ 003f1878 */
                    /* catch() { ... } // from try @ 003f14d0 with catch @ 003f187c */
                    /* catch() { ... } // from try @ 003f14b0 with catch @ 003f1880 */
      if ((((((uVar10 & 1) == 0) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_80,8), (uVar10 & 1) == 0)) ||
           ((uVar10 = FUN_002f5ff8(&local_100,&local_88,8), (uVar10 & 1) == 0 ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_108,8), (uVar10 & 1) == 0)))) ||
          (((param_4 & 0xfffffffe) == 2 &&
           (((uVar10 = FUN_002f5ff8(&local_100,&local_110,8), (uVar10 & 1) == 0 ||
             (uVar10 = FUN_002f5ff8(&local_100,&local_118,8), (uVar10 & 1) == 0)) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_120,8), (uVar10 & 1) == 0)))))) ||
         ((puVar3 = local_f0, puVar4 = puStack_e8, puVar5 = local_d0, param_4 == 3 &&
          (uVar10 = FUN_002f5ff8(&local_100,&param_11,8), puVar3 = local_f0, puVar4 = puStack_e8,
          puVar5 = local_d0, (uVar10 & 1) == 0)))) goto LAB_003f1a54;
    }
                    /* catch() { ... } // from try @ 003f1474 with catch @ 003f1888 */
                    /* catch() { ... } // from try @ 003f1458 with catch @ 003f188c */
    for (; puVar7 = puStack_e8, bVar2 = puVar3 != puStack_e8, puStack_e8 = puVar4, local_d0 = puVar5
        , puVar4 = puStack_b8, puVar6 = local_d8, bVar2; puVar3 = puVar3 + 4) {
                    /* catch() { ... } // from try @ 003f1438 with catch @ 003f1890 */
                    /* catch() { ... } // from try @ 003f141c with catch @ 003f1894 */
                    /* catch() { ... } // from try @ 003f13fc with catch @ 003f1898 */
                    /* catch() { ... } // from try @ 003f13e0 with catch @ 003f189c */
      if (**(int **)(puVar3 + 2) == -1) {
                    /* catch() { ... } // from try @ 003f130c with catch @ 003f18b8 */
        local_108 = local_108 & 0xffffffff00000000;
                    /* catch() { ... } // from try @ 003f12f0 with catch @ 003f18bc */
                    /* catch() { ... } // from try @ 003f12d0 with catch @ 003f18c0 */
                    /* catch() { ... } // from try @ 003f12b4 with catch @ 003f18c4 */
                    /* catch() { ... } // from try @ 003f1294 with catch @ 003f18c8 */
                    /* catch() { ... } // from try @ 003f1278 with catch @ 003f18cc */
                    /* catch() { ... } // from try @ 003f1258 with catch @ 003f18d0 */
                    /* catch() { ... } // from try @ 003f123c with catch @ 003f18d4 */
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
                    /* catch() { ... } // from try @ 003f121c with catch @ 003f18d8 */
      }
      else {
                    /* catch() { ... } // from try @ 003f13c0 with catch @ 003f18a0 */
        if (param_1 == 0) {
                    /* catch() { ... } // from try @ 003f1200 with catch @ 003f18dc */
                    /* catch() { ... } // from try @ 003f11e0 with catch @ 003f18e0 */
                    /* catch() { ... } // from try @ 003f11c4 with catch @ 003f18e4 */
                    /* catch() { ... } // from try @ 003f11a4 with catch @ 003f18e8 */
          uVar8 = ipc_SetFdAsClient(param_2,0,**(int **)(puVar3 + 2));
        }
        else {
                    /* catch() { ... } // from try @ 003f13a4 with catch @ 003f18a4 */
                    /* catch() { ... } // from try @ 003f1384 with catch @ 003f18a8 */
                    /* catch() { ... } // from try @ 003f1368 with catch @ 003f18ac */
                    /* catch() { ... } // from try @ 003f1348 with catch @ 003f18b0 */
          uVar8 = ipc_SetFdAsServer(param_1,param_2,0);
                    /* catch() { ... } // from try @ 003f132c with catch @ 003f18b4 */
        }
                    /* catch() { ... } // from try @ 003f1188 with catch @ 003f18ec */
                    /* catch() { ... } // from try @ 003f1168 with catch @ 003f18f0 */
        *puVar3 = uVar8;
                    /* catch() { ... } // from try @ 003f114c with catch @ 003f18f4 */
                    /* catch() { ... } // from try @ 003f112c with catch @ 003f18f8 */
                    /* catch() { ... } // from try @ 003f1110 with catch @ 003f18fc */
                    /* catch() { ... } // from try @ 003f10f0 with catch @ 003f1900 */
                    /* catch() { ... } // from try @ 003f10d4 with catch @ 003f1904 */
                    /* catch() { ... } // from try @ 003f10b4 with catch @ 003f1908 */
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
                    /* catch() { ... } // from try @ 003f1098 with catch @ 003f190c */
      puVar4 = puStack_e8;
      puVar5 = local_d0;
      puStack_e8 = puVar7;
                    /* catch() { ... } // from try @ 003f1078 with catch @ 003f1910 */
                    /* catch() { ... } // from try @ 003f105c with catch @ 003f1914 */
    }
                    /* catch() { ... } // from try @ 003f1020 with catch @ 003f191c */
                    /* catch() { ... } // from try @ 003f1000 with catch @ 003f1920 */
    for (; puStack_b8 = puVar4, puVar3 = local_c0, puVar6 != puVar5; puVar6 = puVar6 + 4) {
                    /* catch() { ... } // from try @ 003f0fe4 with catch @ 003f1924 */
                    /* catch() { ... } // from try @ 003f0fc4 with catch @ 003f1928 */
                    /* catch() { ... } // from try @ 003f0fa8 with catch @ 003f192c */
      if (**(long **)(puVar6 + 2) == 0) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar6[1],&local_108,4,0,0);
      }
      else {
                    /* catch() { ... } // from try @ 003f0f88 with catch @ 003f1930 */
        if (param_1 == 0) {
          uVar8 = ipc_SetSurfaceAsClient(param_2,0,**(long **)(puVar6 + 2));
        }
        else {
                    /* catch() { ... } // from try @ 003f0f6c with catch @ 003f1934 */
                    /* catch() { ... } // from try @ 003f0f4c with catch @ 003f1938 */
                    /* catch() { ... } // from try @ 003f0f30 with catch @ 003f193c */
                    /* catch() { ... } // from try @ 003f0f10 with catch @ 003f1940 */
          uVar8 = ipc_SetSurfaceAsServer(param_1,param_2,0);
        }
        *puVar6 = uVar8;
        FUN_002f604c(&local_100,puVar6[1],puVar6,4,0,0);
      }
      puVar4 = puStack_b8;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 4) {
      if (**(long **)(puVar3 + 2) == 0) {
                    /* catch() { ... } // from try @ 003f0eb0 with catch @ 003f19d8 */
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
                    /* catch() { ... } // from try @ 003f0ea0 with catch @ 003f1a00 */
          uVar8 = ipc_SetBinderAsClient(param_2,0,**(long **)(puVar3 + 2));
        }
        else {
                    /* catch() { ... } // from try @ 003f0ef8 with catch @ 003f19d0 */
          uVar8 = ipc_SetBinderAsServer(param_1,param_2,0);
        }
                    /* catch() { ... } // from try @ 003f0e88 with catch @ 003f1a0c */
        *puVar3 = uVar8;
                    /* catch() { ... } // from try @ 003f0e6c with catch @ 003f1a18 */
                    /* catch() { ... } // from try @ 003f0e54 with catch @ 003f1a24 */
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
                    /* catch() { ... } // from try @ 003f0e38 with catch @ 003f1a30 */
    }
                    /* catch() { ... } // from try @ 003f0e20 with catch @ 003f1a3c */
                    /* catch() { ... } // from try @ 003f0e04 with catch @ 003f1a48 */
    (*param_13)(param_14,local_a0,(int)local_98 - (int)local_a0);
    uVar8 = 1;
  }
  local_100 = &PTR_FUN_0050f218;
                    /* catch() { ... } // from try @ 003f0dd0 with catch @ 003f1a60 */
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  FUN_002f7440(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 003f0db8 with catch @ 003f1a90 */
                    /* catch() { ... } // from try @ 003f0d68 with catch @ 003f1a98 */
                    /* catch() { ... } // from try @ 003f1bb8 with catch @ 003f1aa0 */
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f1af4  FUN_003f1af4  size=76

void FUN_003f1af4(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0xd0);
  FUN_003f1b54();
  *param_1 = (long)pvVar1 + 0x20;
  param_1[1] = (long)pvVar1;
                    /* try { // try from 003f1b3c to 004f1b4b has its CatchHandler @ 003f1c34 */
  return;
}


// ==== 003f1b54  FUN_003f1b54  size=56

void FUN_003f1b54(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_005156b8;
  FUN_003f1ba0(param_1 + 4,param_3,*param_4);
                    /* try { // try from 003f1b80 to 004f1b8f has its CatchHandler @ 003f1c14 */
  return;
}


// ==== 003f1c28  FUN_003f1c28  size=16

void FUN_003f1c28(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005156b8;
                    /* catch() { ... } // from try @ 003f1b3c with catch @ 003f1c34 */
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003f1c38  FUN_003f1c38  size=48

void FUN_003f1c38(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005156b8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
                    /* catch() { ... } // from try @ 003f1f00 with catch @ 003f1c58 */
  operator_delete(param_1);
  return;
}


// ==== 003f1cbc  FUN_003f1cbc  size=180

void FUN_003f1cbc(undefined8 *param_1)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = &PTR_FUN_00515708;
  if (param_1 + 0x10 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f1d00:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f1d00;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f1d30;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f1d30:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f1d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f1d70  FUN_003f1d70  size=176

void FUN_003f1d70(undefined8 *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = &PTR_FUN_00515708;
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f1db4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f1db4;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f1de0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f1de0;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f1e10;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f1e10:
  operator_delete(param_1);
  return;
}


// ==== 003f208c  FUN_003f208c  size=996

undefined4
FUN_003f208c(int param_1,undefined4 param_2,undefined2 param_3,uint param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 param_12,code *param_13,
            undefined8 param_14)

{
  long lVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  undefined **local_100;
  undefined2 local_f8;
  undefined4 *local_f0;
  undefined4 *puStack_e8;
  undefined8 uStack_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 003f1cb0 with catch @ 003f20b0 */
  local_68 = *(long *)(lVar1 + 0x28);
  local_88 = param_7;
  local_80 = param_6;
  uStack_78 = param_5;
  local_6c[0] = param_3;
                    /* try { // try from 003f20c4 to 004f218f has its CatchHandler @ 003f20c4
                       catch() { ... } // from try @ 003f20c4 with catch @ 003f20c4
                       catch() { ... } // from try @ 003f2194 with catch @ 003f20c4 */
  plVar9 = (long *)FUN_003b6068();
  local_f8 = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  puStack_e8 = (undefined4 *)0x0;
  local_f0 = (undefined4 *)0x0;
  local_d8 = (undefined4 *)0x0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = (undefined4 *)0x0;
  puStack_b8 = (undefined4 *)0x0;
  local_c0 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100 = &PTR_FUN_0050f218;
  local_a0 = (void *)0x0;
  uVar10 = FUN_002f5ff8(&local_100,local_6c,2);
  if ((((uVar10 & 1) == 0) || (uVar10 = FUN_002f5ff8(&local_100,plVar9 + 3,4), (uVar10 & 1) == 0))
     || (uVar10 = (**(code **)(*plVar9 + 0x28))(plVar9,param_12,&local_100), (uVar10 & 1) == 0)) {
LAB_003f2418:
    uVar8 = 0;
  }
  else {
    puVar3 = local_f0;
    puVar4 = puStack_e8;
    puVar5 = local_d0;
    if (param_4 != 0) {
      local_108 = ipc_GetTimestamp();
      uVar11 = ipc_GetCpuTimestamp();
      local_110 = ipc_GetCpuDurationNs(param_8,param_9);
      local_118 = ipc_GetCpuDurationNs(param_9,param_10);
      local_120 = ipc_GetCpuDurationNs(param_10,uVar11);
                    /* try { // try from 003f2190 to 004f2193 has its CatchHandler @ 003f21a4 */
                    /* try { // try from 003f2194 to 004f21b7 has its CatchHandler @ 003f20c4 */
      uVar10 = FUN_002f5ff8(&local_100,&uStack_78,8);
                    /* catch() { ... } // from try @ 003f2190 with catch @ 003f21a4 */
                    /* try { // try from 003f21b8 to 004f2303 has its CatchHandler @ 003f21b8
                       catch() { ... } // from try @ 003f21b8 with catch @ 003f21b8
                       catch() { ... } // from try @ 003f26bc with catch @ 003f21b8 */
      if ((((((uVar10 & 1) == 0) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_80,8), (uVar10 & 1) == 0)) ||
           ((uVar10 = FUN_002f5ff8(&local_100,&local_88,8), (uVar10 & 1) == 0 ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_108,8), (uVar10 & 1) == 0)))) ||
          (((param_4 & 0xfffffffe) == 2 &&
           (((uVar10 = FUN_002f5ff8(&local_100,&local_110,8), (uVar10 & 1) == 0 ||
             (uVar10 = FUN_002f5ff8(&local_100,&local_118,8), (uVar10 & 1) == 0)) ||
            (uVar10 = FUN_002f5ff8(&local_100,&local_120,8), (uVar10 & 1) == 0)))))) ||
         ((puVar3 = local_f0, puVar4 = puStack_e8, puVar5 = local_d0, param_4 == 3 &&
          (uVar10 = FUN_002f5ff8(&local_100,&param_11,8), puVar3 = local_f0, puVar4 = puStack_e8,
          puVar5 = local_d0, (uVar10 & 1) == 0)))) goto LAB_003f2418;
    }
    for (; puVar7 = puStack_e8, bVar2 = puVar3 != puStack_e8, puStack_e8 = puVar4, local_d0 = puVar5
        , puVar4 = puStack_b8, puVar6 = local_d8, bVar2; puVar3 = puVar3 + 4) {
      if (**(int **)(puVar3 + 2) == -1) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetFdAsClient(param_2,0,**(int **)(puVar3 + 2));
        }
        else {
          uVar8 = ipc_SetFdAsServer(param_1,param_2,0);
        }
        *puVar3 = uVar8;
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
      puVar4 = puStack_e8;
      puVar5 = local_d0;
      puStack_e8 = puVar7;
    }
    for (; puStack_b8 = puVar4, puVar3 = local_c0, puVar6 != puVar5; puVar6 = puVar6 + 4) {
      if (**(long **)(puVar6 + 2) == 0) {
        local_108 = local_108 & 0xffffffff00000000;
        FUN_002f604c(&local_100,puVar6[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
          uVar8 = ipc_SetSurfaceAsClient(param_2,0,**(long **)(puVar6 + 2));
        }
        else {
                    /* try { // try from 003f2304 to 004f230b has its CatchHandler @ 003f2980 */
          uVar8 = ipc_SetSurfaceAsServer(param_1,param_2,0);
        }
        *puVar6 = uVar8;
        FUN_002f604c(&local_100,puVar6[1],puVar6,4,0,0);
      }
                    /* try { // try from 003f2360 to 004f236b has its CatchHandler @ 003f2978 */
      puVar4 = puStack_b8;
    }
                    /* try { // try from 003f2374 to 004f237f has its CatchHandler @ 003f28ec */
    for (; puVar3 != puVar4; puVar3 = puVar3 + 4) {
      if (**(long **)(puVar3 + 2) == 0) {
        local_108 = local_108 & 0xffffffff00000000;
                    /* try { // try from 003f23a8 to 004f23b3 has its CatchHandler @ 003f28d4 */
        FUN_002f604c(&local_100,puVar3[1],&local_108,4,0,0);
      }
      else {
        if (param_1 == 0) {
                    /* try { // try from 003f23c4 to 004f23cf has its CatchHandler @ 003f28c8 */
          uVar8 = ipc_SetBinderAsClient(param_2,0,**(long **)(puVar3 + 2));
        }
        else {
                    /* try { // try from 003f2390 to 004f239b has its CatchHandler @ 003f28e0 */
          uVar8 = ipc_SetBinderAsServer(param_1,param_2,0);
        }
        *puVar3 = uVar8;
                    /* try { // try from 003f23dc to 004f23e7 has its CatchHandler @ 003f28bc */
        FUN_002f604c(&local_100,puVar3[1],puVar3,4,0,0);
      }
                    /* try { // try from 003f23f8 to 004f2403 has its CatchHandler @ 003f28b0 */
    }
    (*param_13)(param_14,local_a0,(int)local_98 - (int)local_a0);
                    /* try { // try from 003f2410 to 004f241b has its CatchHandler @ 003f28a4 */
    uVar8 = 1;
  }
  local_100 = &PTR_FUN_0050f218;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
                    /* try { // try from 003f242c to 004f2437 has its CatchHandler @ 003f2898 */
    operator_delete(local_a0);
  }
  FUN_002f7440(&local_100);
                    /* try { // try from 003f2444 to 004f244f has its CatchHandler @ 003f288c */
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 003f2460 to 004f246b has its CatchHandler @ 003f2880 */
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f24b8  FUN_003f24b8  size=76

void FUN_003f24b8(long *param_1)

{
  void *pvVar1;
  
                    /* try { // try from 003f24c8 to 004f24d3 has its CatchHandler @ 003f2850 */
  pvVar1 = operator_new(0xd0);
                    /* try { // try from 003f24e0 to 004f24eb has its CatchHandler @ 003f2844 */
  FUN_003f2518();
  *param_1 = (long)pvVar1 + 0x20;
  param_1[1] = (long)pvVar1;
                    /* try { // try from 003f24fc to 004f2507 has its CatchHandler @ 003f2838 */
  return;
}


// ==== 003f2518  FUN_003f2518  size=56

void FUN_003f2518(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
                    /* try { // try from 003f2530 to 004f253b has its CatchHandler @ 003f2820 */
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00515748;
  FUN_003f2564(param_1 + 4,param_3,*param_4);
                    /* try { // try from 003f2548 to 004f2553 has its CatchHandler @ 003f2814 */
  return;
}


// ==== 003f2564  FUN_003f2564  size=136

void FUN_003f2564(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f262c(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
                    /* try { // try from 003f25ac to 004f25b7 has its CatchHandler @ 003f27e4 */
    iVar3 = iVar3 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
                    /* try { // try from 003f25c4 to 004f25cf has its CatchHandler @ 003f27a8 */
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_00515798;
  param_1[0x14] = 0;
                    /* try { // try from 003f25e0 to 004f25eb has its CatchHandler @ 003f279c */
  return;
}


// ==== 003f25ec  FUN_003f25ec  size=16

void FUN_003f25ec(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00515748;
                    /* try { // try from 003f25f8 to 004f2603 has its CatchHandler @ 003f2790 */
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003f25fc  FUN_003f25fc  size=48

void FUN_003f25fc(__shared_weak_count *param_1)

{
                    /* try { // try from 003f2614 to 004f261f has its CatchHandler @ 003f2784 */
  *(undefined ***)param_1 = &PTR_FUN_00515748;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003f262c  FUN_003f262c  size=84

uint FUN_003f262c(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
                    /* try { // try from 003f262c to 004f2637 has its CatchHandler @ 003f2778 */
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
                    /* try { // try from 003f2648 to 004f2653 has its CatchHandler @ 003f276c */
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003627dc();
                    /* try { // try from 003f2660 to 004f266b has its CatchHandler @ 003f2760 */
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_003b6068();
                    /* try { // try from 003f267c to 004f2687 has its CatchHandler @ 003f2754 */
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003f2680  FUN_003f2680  size=180

void FUN_003f2680(undefined8 *param_1)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)param_1[0x14];
                    /* try { // try from 003f2694 to 004f269f has its CatchHandler @ 003f2748 */
  *param_1 = &PTR_FUN_00515798;
                    /* try { // try from 003f26a8 to 004f26bb has its CatchHandler @ 003f2720 */
  if (param_1 + 0x10 == plVar1) {
                    /* try { // try from 003f26bc to 004f2987 has its CatchHandler @ 003f21b8 */
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f26c4:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f26c4;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f26f4;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f26f4:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* catch() { ... } // from try @ 003f26a8 with catch @ 003f2720 */
                    /* WARNING: Could not recover jumptable at 0x003f2724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f2734  FUN_003f2734  size=176

void FUN_003f2734(undefined8 *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
                    /* catch() { ... } // from try @ 003f2694 with catch @ 003f2748 */
                    /* catch() { ... } // from try @ 003f267c with catch @ 003f2754 */
  *param_1 = &PTR_FUN_00515798;
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f2778:
                    /* catch() { ... } // from try @ 003f262c with catch @ 003f2778 */
    (*pcVar2)();
  }
  else {
                    /* catch() { ... } // from try @ 003f2660 with catch @ 003f2760 */
    if (plVar1 != (long *)0x0) {
      pcVar2 = *(code **)(*plVar1 + 0x28);
                    /* catch() { ... } // from try @ 003f2648 with catch @ 003f276c */
      goto LAB_003f2778;
    }
  }
  plVar1 = (long *)param_1[0xe];
                    /* catch() { ... } // from try @ 003f2614 with catch @ 003f2784 */
  if (param_1 + 10 == plVar1) {
                    /* catch() { ... } // from try @ 003f25e0 with catch @ 003f279c */
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f27a4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
                    /* catch() { ... } // from try @ 003f25f8 with catch @ 003f2790 */
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f27a4;
  }
                    /* catch() { ... } // from try @ 003f25c4 with catch @ 003f27a8 */
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f27d4;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f27d4:
  operator_delete(param_1);
  return;
}


// ==== 003f27e4  FUN_003f27e4  size=616

uint FUN_003f27e4(long param_1,undefined4 param_2,int param_3,uint param_4,ulong param_5,int param_6
                 ,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  int local_70 [2];
  long local_68;
  
                    /* catch() { ... } // from try @ 003f25ac with catch @ 003f27e4 */
                    /* catch() { ... } // from try @ 003f255c with catch @ 003f27ec */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003f2548 with catch @ 003f2814 */
                    /* catch() { ... } // from try @ 003f2530 with catch @ 003f2820 */
                    /* catch() { ... } // from try @ 003f2514 with catch @ 003f282c */
  lVar3 = FUN_003627dc();
                    /* catch() { ... } // from try @ 003f24fc with catch @ 003f2838 */
  if (lVar3 == 0) {
LAB_003f288c:
                    /* catch() { ... } // from try @ 003f2444 with catch @ 003f288c */
    if ((param_5 & 1) == 0) {
                    /* catch() { ... } // from try @ 003f242c with catch @ 003f2898 */
                    /* catch() { ... } // from try @ 003f2410 with catch @ 003f28a4 */
                    /* catch() { ... } // from try @ 003f23f8 with catch @ 003f28b0 */
      local_70[0] = 0;
                    /* catch() { ... } // from try @ 003f23dc with catch @ 003f28bc */
                    /* catch() { ... } // from try @ 003f23c4 with catch @ 003f28c8 */
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,local_70,param_8,param_9);
    }
  }
  else {
                    /* catch() { ... } // from try @ 003f24e0 with catch @ 003f2844 */
    if ((param_4 & 0xffff) == 1) {
                    /* catch() { ... } // from try @ 003f24c8 with catch @ 003f2850 */
      local_70[0] = 0;
                    /* catch() { ... } // from try @ 003f24ac with catch @ 003f285c */
      uVar4 = FUN_002f5ff8(param_7,local_70,4);
                    /* catch() { ... } // from try @ 003f2494 with catch @ 003f2868 */
      if (((uVar4 & 1) == 0) || (*(int *)(lVar3 + 0x18) != local_70[0])) goto LAB_003f288c;
    }
                    /* catch() { ... } // from try @ 003f2478 with catch @ 003f2874 */
    if (param_6 == 0) {
                    /* catch() { ... } // from try @ 003f23a8 with catch @ 003f28d4 */
      local_90 = 0;
      local_88 = 0;
    }
    else {
      local_88 = ipc_GetTimestamp();
                    /* catch() { ... } // from try @ 003f2460 with catch @ 003f2880 */
      local_90 = ipc_GetCpuTimestamp();
    }
                    /* catch() { ... } // from try @ 003f2390 with catch @ 003f28e0 */
                    /* catch() { ... } // from try @ 003f2374 with catch @ 003f28ec */
    uVar4 = FUN_003f14e8(param_2,param_3,param_7,auStack_74,lVar3);
    if ((uVar4 & 1) != 0) {
      if (param_6 == 0) {
        uVar4 = 0;
        uVar5 = 0;
      }
      else {
        uVar4 = ipc_GetTimestamp();
        uVar5 = ipc_GetCpuTimestamp();
      }
      uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
      plVar9 = *(long **)(param_1 + 0xa0);
      if (plVar9 == (long *)0x0) {
        plVar9 = *(long **)(param_1 + 0x70);
        if (plVar9 == (long *)0x0) {
          plVar9 = *(long **)(param_1 + 0x40);
          uVar2 = 0;
          if (plVar9 == (long *)0x0) goto LAB_003f299c;
                    /* try { // try from 003f2a2c to 004f2a37 has its CatchHandler @ 003f2de8 */
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,auStack_74,auStack_78);
        }
        else {
                    /* catch() { ... } // from try @ 003f2360 with catch @ 003f2978 */
                    /* catch() { ... } // from try @ 003f2304 with catch @ 003f2980 */
                    /* catch() { ... } // from try @ 003f2c44 with catch @ 003f2988 */
          local_70[0] = param_3;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,local_70,auStack_74,auStack_78);
        }
      }
      else {
        local_70[0] = param_3;
        uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,local_70,auStack_74,auStack_78);
      }
      if ((uVar7 & 1) != 0) {
        if (param_6 == 0) {
          local_a0 = 0;
          uVar8 = 0;
        }
        else {
          local_a0 = ipc_GetTimestamp();
          uVar8 = ipc_GetCpuTimestamp();
        }
        ipc_PopRpcTracingContext();
        if ((param_5 & 1) == 0) {
                    /* try { // try from 003f2a14 to 004f2a1f has its CatchHandler @ 003f2e3c */
          uVar2 = FUN_003f208c(param_2,param_3,param_4,param_6,local_88,uVar4,local_a0,local_90,
                               uVar5,uVar8,uVar6,auStack_78,param_8,param_9);
        }
        else {
          uVar2 = 1;
        }
        goto LAB_003f299c;
      }
    }
  }
  uVar2 = 0;
LAB_003f299c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003f2a48 to 004f2a53 has its CatchHandler @ 003f2ddc */
  __stack_chk_fail();
}


// ==== 003f2a4c  FUN_003f2a4c  size=76

void FUN_003f2a4c(long *param_1)

{
  void *pvVar1;
  
                    /* try { // try from 003f2a60 to 004f2a6b has its CatchHandler @ 003f2dd0 */
  pvVar1 = operator_new(0xd0);
                    /* try { // try from 003f2a7c to 004f2a87 has its CatchHandler @ 003f2dc4 */
  FUN_003f2aac();
  *param_1 = (long)pvVar1 + 0x20;
  param_1[1] = (long)pvVar1;
                    /* try { // try from 003f2a94 to 004f2a9f has its CatchHandler @ 003f2db8 */
  return;
}


// ==== 003f2aac  FUN_003f2aac  size=56

void FUN_003f2aac(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
                    /* try { // try from 003f2ab0 to 004f2abb has its CatchHandler @ 003f2dac */
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 003f2ac8 to 004f2ad3 has its CatchHandler @ 003f2da0 */
  *param_1 = &PTR_FUN_005157d8;
  FUN_003f2af8(param_1 + 4,param_3,*param_4);
  return;
}


// ==== 003f2af8  FUN_003f2af8  size=136

void FUN_003f2af8(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
                    /* try { // try from 003f2afc to 004f2b07 has its CatchHandler @ 003f2d88 */
                    /* try { // try from 003f2b18 to 004f2b23 has its CatchHandler @ 003f2d7c */
  uVar1 = FUN_003f2bc0(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
                    /* try { // try from 003f2b30 to 004f2b3b has its CatchHandler @ 003f2d70 */
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
                    /* try { // try from 003f2b40 to 004f2b57 has its CatchHandler @ 003f2d48 */
    iVar3 = iVar3 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_00515828;
  param_1[0x14] = 0;
  return;
}


// ==== 003f2b80  FUN_003f2b80  size=16

void FUN_003f2b80(__shared_weak_count *param_1)

{
                    /* try { // try from 003f2b88 to 004f2b93 has its CatchHandler @ 003f2d40 */
  *(undefined ***)param_1 = &PTR_FUN_005157d8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003f2b90  FUN_003f2b90  size=48

void FUN_003f2b90(__shared_weak_count *param_1)

{
                    /* try { // try from 003f2b9c to 004f2ba7 has its CatchHandler @ 003f2d04 */
  *(undefined ***)param_1 = &PTR_FUN_005157d8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
                    /* try { // try from 003f2bb8 to 004f2bc3 has its CatchHandler @ 003f2cf8 */
  operator_delete(param_1);
  return;
}


// ==== 003f2bc0  FUN_003f2bc0  size=84

uint FUN_003f2bc0(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
                    /* try { // try from 003f2bd0 to 004f2bdb has its CatchHandler @ 003f2cec */
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
                    /* try { // try from 003f2bec to 004f2bf7 has its CatchHandler @ 003f2ce0 */
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003627dc();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_003627dc();
                    /* try { // try from 003f2c04 to 004f2c0f has its CatchHandler @ 003f2cd4 */
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003f2c14  FUN_003f2c14  size=180

void FUN_003f2c14(undefined8 *param_1)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* try { // try from 003f2c20 to 004f2c2b has its CatchHandler @ 003f2cc8 */
  plVar1 = (long *)param_1[0x14];
                    /* try { // try from 003f2c30 to 004f2c43 has its CatchHandler @ 003f2c9c */
  *param_1 = &PTR_FUN_00515828;
  if (param_1 + 0x10 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f2c58:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
                    /* try { // try from 003f2c44 to 004f2e43 has its CatchHandler @ 003f2988 */
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f2c58;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f2c88;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f2c88:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
                    /* catch() { ... } // from try @ 003f2c30 with catch @ 003f2c9c */
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f2cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f2cc8  FUN_003f2cc8  size=176

void FUN_003f2cc8(undefined8 *param_1)

{
  long *plVar1;
  code *pcVar2;
  
                    /* catch() { ... } // from try @ 003f2c20 with catch @ 003f2cc8 */
                    /* catch() { ... } // from try @ 003f2c04 with catch @ 003f2cd4 */
  plVar1 = (long *)param_1[0x14];
                    /* catch() { ... } // from try @ 003f2bec with catch @ 003f2ce0 */
                    /* catch() { ... } // from try @ 003f2bd0 with catch @ 003f2cec */
  *param_1 = &PTR_FUN_00515828;
  if (param_1 + 0x10 == plVar1) {
                    /* catch() { ... } // from try @ 003f2b9c with catch @ 003f2d04 */
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f2d0c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
                    /* catch() { ... } // from try @ 003f2bb8 with catch @ 003f2cf8 */
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f2d0c;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f2d38:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f2d38;
  }
  plVar1 = (long *)param_1[8];
                    /* catch() { ... } // from try @ 003f2b88 with catch @ 003f2d40 */
                    /* catch() { ... } // from try @ 003f2b40 with catch @ 003f2d48 */
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f2d68;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f2d68:
                    /* catch() { ... } // from try @ 003f2b30 with catch @ 003f2d70 */
  operator_delete(param_1);
  return;
}


// ==== 003f2d78  FUN_003f2d78  size=636

uint FUN_003f2d78(long param_1,undefined4 param_2,int param_3,uint param_4,ulong param_5,int param_6
                 ,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  int local_70 [2];
  long local_68;
  
                    /* catch() { ... } // from try @ 003f2b18 with catch @ 003f2d7c */
                    /* catch() { ... } // from try @ 003f2afc with catch @ 003f2d88 */
                    /* catch() { ... } // from try @ 003f2ae4 with catch @ 003f2d94 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 003f2ac8 with catch @ 003f2da0 */
  local_68 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003f2ab0 with catch @ 003f2dac */
                    /* catch() { ... } // from try @ 003f2a94 with catch @ 003f2db8 */
                    /* catch() { ... } // from try @ 003f2a7c with catch @ 003f2dc4 */
  lVar3 = FUN_003627dc();
  if (lVar3 == 0) {
LAB_003f2e4c:
    if ((param_5 & 1) == 0) {
                    /* try { // try from 003f2e64 to 004f2ecb has its CatchHandler @ 003f2e64
                       catch(type#1 @ 00000000) { ... } // from try @ 003f2e64 with catch @ 003f2e64
                       catch(type#1 @ 00000000) { ... } // from try @ 003f2ee8 with catch @ 003f2e64
                       catch(type#1 @ 00000000) { ... } // from try @ 003f2f88 with catch @ 003f2e64
                       catch(type#1 @ 00000000) { ... } // from try @ 003f3214 with catch @ 003f2e64
                        */
      local_70[0] = 0;
      FUN_003f0170(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,local_70,param_8,param_9);
    }
  }
  else {
                    /* catch() { ... } // from try @ 003f2a60 with catch @ 003f2dd0 */
                    /* catch() { ... } // from try @ 003f2a48 with catch @ 003f2ddc */
    if ((param_4 & 0xffff) == 1) {
                    /* catch() { ... } // from try @ 003f2a2c with catch @ 003f2de8 */
      local_70[0] = 0;
      uVar4 = FUN_002f5ff8(param_7,local_70,4);
      if (((uVar4 & 1) == 0) || (*(int *)(lVar3 + 0x18) != local_70[0])) goto LAB_003f2e4c;
    }
    if (param_6 == 0) {
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,auStack_74,lVar3);
      if ((uVar4 & 1) != 0) {
        local_90 = 0;
        local_88 = 0;
        uVar4 = 0;
        uVar5 = 0;
        goto LAB_003f2ebc;
      }
    }
    else {
      local_88 = ipc_GetTimestamp();
      local_90 = ipc_GetCpuTimestamp();
      uVar4 = FUN_003f14e8(param_2,param_3,param_7,auStack_74,lVar3);
      if ((uVar4 & 1) != 0) {
        uVar4 = ipc_GetTimestamp();
                    /* catch() { ... } // from try @ 003f2a14 with catch @ 003f2e3c */
        uVar5 = ipc_GetCpuTimestamp();
LAB_003f2ebc:
        uVar6 = ipc_PushRpcTracingContext(param_6 == 3,uVar5 ^ uVar4);
                    /* try { // try from 003f2ecc to 004f2ed7 has its CatchHandler @ 003f3200 */
        plVar9 = *(long **)(param_1 + 0xa0);
        if (plVar9 == (long *)0x0) {
          plVar9 = *(long **)(param_1 + 0x70);
          if (plVar9 == (long *)0x0) {
            plVar9 = *(long **)(param_1 + 0x40);
            uVar2 = 0;
            if (plVar9 == (long *)0x0) goto LAB_003f2f44;
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,auStack_74,auStack_78);
          }
          else {
            local_70[0] = param_3;
            uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,local_70,auStack_74,auStack_78);
          }
        }
        else {
                    /* try { // try from 003f2ee4 to 004f2ee7 has its CatchHandler @ 003f31fc */
                    /* try { // try from 003f2ee8 to 004f2f77 has its CatchHandler @ 003f2e64 */
          local_70[0] = param_3;
          uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9,local_70,auStack_74,auStack_78);
        }
        if ((uVar7 & 1) != 0) {
          if (param_6 == 0) {
                    /* try { // try from 003f2f78 to 004f2f87 has its CatchHandler @ 003f321c */
            local_a0 = 0;
            uVar8 = 0;
          }
          else {
            local_a0 = ipc_GetTimestamp();
            uVar8 = ipc_GetCpuTimestamp();
          }
          ipc_PopRpcTracingContext();
          if ((param_5 & 1) == 0) {
            uVar2 = FUN_003f16c8(param_2,param_3,param_4,param_6,local_88,uVar4,local_a0,local_90,
                                 uVar5,uVar8,uVar6,auStack_78,param_8,param_9);
          }
          else {
                    /* try { // try from 003f2f88 to 004f320f has its CatchHandler @ 003f2e64 */
            uVar2 = 1;
          }
          goto LAB_003f2f44;
        }
      }
    }
  }
  uVar2 = 0;
LAB_003f2f44:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f2ff4  FUN_003f2ff4  size=76

void FUN_003f2ff4(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0xd0);
  FUN_003f3054();
  *param_1 = (long)pvVar1 + 0x20;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 003f3054  FUN_003f3054  size=56

void FUN_003f3054(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00515868;
  FUN_003f30a0(param_1 + 4,param_3,*param_4);
  return;
}


// ==== 003f30a0  FUN_003f30a0  size=136

void FUN_003f30a0(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f3168(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_005158b8;
  param_1[0x14] = 0;
  return;
}


// ==== 003f3128  FUN_003f3128  size=16

void FUN_003f3128(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00515868;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003f3138  FUN_003f3138  size=48

void FUN_003f3138(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00515868;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003f3168  FUN_003f3168  size=84

uint FUN_003f3168(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003f3588();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_003b6068();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


