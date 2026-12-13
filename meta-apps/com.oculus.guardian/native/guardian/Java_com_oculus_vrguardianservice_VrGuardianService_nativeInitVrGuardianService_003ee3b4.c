// libguardian.so  003ee3b4  depth=0
// calls FUN_003e9604
// refs "Waiting for int guardian pause"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"
// refs "g_guardianSDKServer.InitServer failed"
// refs "nativeInitVrGuardianService"
// refs "persist.oculus.init_guardian_pause"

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

