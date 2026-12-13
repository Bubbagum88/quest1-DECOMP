// libguardian.so  0046eeac  depth=1
// calls GetTypeInfo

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

