// libhexagon.so decompiled by Ghidra; functions in address order

// ==== 0010a33c  entry  size=12

void entry(void)

{
  __cxa_finalize(&PTR_LOOP_00111450);
  return;
}


// ==== 0010a348  FUN_0010a348  size=4

void FUN_0010a348(void)

{
  return;
}


// ==== 0010a384  HexagonGetRevision  size=12

char * HexagonGetRevision(void)

{
  return "08bb68eec5ebdac4bd5e6302db7807026032b9f0";
}


// ==== 0010a390  HexagonGetABIVersion  size=8

undefined8 HexagonGetABIVersion(void)

{
  return 0x61;
}


// ==== 0010a398  HexagonCaptureEnabled  size=8

undefined8 HexagonCaptureEnabled(void)

{
  return 0;
}


// ==== 0010a3a0  HexagonCaptureStart  size=4

void HexagonCaptureStart(void)

{
  return;
}


// ==== 0010a3a4  HexagonCaptureStop  size=4

void HexagonCaptureStop(void)

{
  return;
}


// ==== 0010a3a8  HexagonCaptureDisableAllFunctions  size=4

void HexagonCaptureDisableAllFunctions(void)

{
  return;
}


// ==== 0010a3ac  HexagonCaptureEnableFunction  size=4

void HexagonCaptureEnableFunction(void)

{
  return;
}


// ==== 0010a3b0  HexagonCaptureDisableFunction  size=4

void HexagonCaptureDisableFunction(void)

{
  return;
}


// ==== 0010a3b4  HexagonCaptureClearFunctionToggles  size=4

void HexagonCaptureClearFunctionToggles(void)

{
  return;
}


// ==== 0010a3b8  HexagonCaptureRegisterSetUseSFRPC  size=4

void HexagonCaptureRegisterSetUseSFRPC(void)

{
  return;
}


// ==== 0010a3c4  HexagonRPCMemAlloc  size=76

void HexagonRPCMemAlloc(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = param_2 & 1;
  if ((param_2 >> 0x1e & 1) != 0) {
    __android_log_print(6,"HexagonRPCMem","HexagonRPCMemAlloc NOREG should be used only on test");
    uVar1 = uVar1 | 0x40000000;
  }
  rpcmem_alloc(param_1,uVar1,param_3);
  return;
}


// ==== 0010a418  HexagonRPCPersistentMemMap  size=116

undefined8
HexagonRPCPersistentMemMap
          (ulong param_1,ulong param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined8 uVar1;
  
  if (PTR_remote_mem_map_001138a8 != (undefined *)0x0) {
    uVar1 = remote_mem_map(param_4,param_5,0,param_1,param_2);
    return uVar1;
  }
  if (PTR_remote_mmap_001138b0 != (undefined *)0x0) {
    uVar1 = remote_mmap(param_5,0,param_1 & 0xffffffff,param_2 & 0xffffffff,param_3);
    return uVar1;
  }
  return 0;
}


// ==== 0010a48c  HexagonRPCPersistentMemUnmap  size=84

undefined8 HexagonRPCPersistentMemUnmap(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if (PTR_remote_mem_unmap_001138b8 != (undefined *)0x0) {
    uVar1 = remote_mem_unmap(3);
    return uVar1;
  }
  if (PTR_remote_munmap_001138c0 != (undefined *)0x0) {
    uVar1 = remote_munmap(param_1,param_2);
    return uVar1;
  }
  return 0;
}


// ==== 0010a4e0  HexagonVersionCheck  size=8

undefined8 HexagonVersionCheck(void)

{
  return 0;
}


// ==== 0010a4e8  hexagon_shutdown  size=40

void hexagon_shutdown(void)

{
  if (DAT_001149e0 != -1) {
    hexagon_close();
    DAT_001149e0 = -1;
  }
  return;
}


// ==== 0010a510  hexagon_init  size=56

void hexagon_init(void)

{
  if (DAT_001149e0 != -1) {
    hexagon_close();
    DAT_001149e0 = -1;
  }
  hexagon_open("file:///libhexagon_skel.so?hexagon_skel_handle_invoke&_modver=1.0&_dom=adsp",
               &DAT_001149e0);
  return;
}


// ==== 0010a548  hexagon_getRevision_if  size=24

void hexagon_getRevision_if(undefined8 param_1,undefined4 param_2)

{
  hexagon_getRevision(DAT_001149e0,param_1,param_2);
  return;
}


// ==== 0010a560  hexagon_getABIVersion_if  size=20

void hexagon_getABIVersion_if(undefined8 param_1)

{
  hexagon_getABIVersion(DAT_001149e0,param_1);
  return;
}


// ==== 0010a574  hexagon_getDspVersion_if  size=20

void hexagon_getDspVersion_if(undefined8 param_1)

{
  hexagon_getDspVersion(DAT_001149e0,param_1);
  return;
}


// ==== 0010a588  hexagon_getNumOfHwThreads_if  size=20

void hexagon_getNumOfHwThreads_if(undefined8 param_1)

{
  hexagon_getNumOfHwThreads(DAT_001149e0,param_1);
  return;
}


// ==== 0010a59c  hexagon_hvxOn_if  size=12

void hexagon_hvxOn_if(void)

{
  hexagon_hvxOn(DAT_001149e0);
  return;
}


// ==== 0010a5a8  hexagon_hvxOnWithMips_if  size=20

void hexagon_hvxOnWithMips_if(undefined4 param_1)

{
  hexagon_hvxOnWithMips(DAT_001149e0,param_1);
  return;
}


// ==== 0010a5bc  hexagon_hvxOff_if  size=12

void hexagon_hvxOff_if(void)

{
  hexagon_hvxOff(DAT_001149e0);
  return;
}


// ==== 0010a5c8  hexagon_setDspPriority_if  size=20

void hexagon_setDspPriority_if(undefined4 param_1)

{
  hexagon_setDspPriority(DAT_001149e0,param_1);
  return;
}


// ==== 0010a5dc  hexagon_pyr3x3_if  size=96

void hexagon_pyr3x3_if(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                      undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                      undefined4 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12
                      ,undefined8 param_13)

{
  hexagon_pyr3x3(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 param_9,param_10,param_11,param_12,param_13);
  return;
}


// ==== 0010a63c  hexagon_pyr2x2_if  size=44

void hexagon_pyr2x2_if(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                      undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  hexagon_pyr2x2(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0010a668  hexagon_patchInit_if  size=12

void hexagon_patchInit_if(void)

{
  hexagon_patchInit(DAT_001149e0);
  return;
}


// ==== 0010a674  hexagon_patchDeinit_if  size=12

void hexagon_patchDeinit_if(void)

{
  hexagon_patchDeinit(DAT_001149e0);
  return;
}


// ==== 0010a680  hexagon_patchSrch_if  size=96

void hexagon_patchSrch_if
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8,
               undefined8 param_9,undefined8 param_10,undefined4 param_11,undefined8 param_12)

{
  hexagon_patchSrch(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    param_9,param_10,param_11,param_12);
  return;
}


// ==== 0010a6e0  hexagon_patchWarpSrch_if  size=240

void hexagon_patchWarpSrch_if
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined4 param_9,undefined8 param_10,undefined4 param_11,undefined8 param_12,
               undefined8 param_13,undefined4 param_14,undefined8 param_15,undefined4 param_16,
               undefined8 param_17,undefined4 param_18,undefined8 param_19,undefined8 param_20,
               undefined4 param_21,undefined8 param_22,undefined4 param_23,undefined8 param_24,
               undefined4 param_25,undefined8 param_26,undefined8 param_27)

{
  hexagon_patchWarpSrch
            (DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,
             param_19,param_20,param_21,param_22,param_23,param_24,param_25,param_26,param_27);
  return;
}


// ==== 0010a7d0  hexagon_lineSrch_if  size=224

void hexagon_lineSrch_if(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4
                        ,undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8
                        ,undefined4 param_9,undefined8 param_10,undefined4 param_11,
                        undefined8 param_12,undefined4 param_13,undefined1 param_14,
                        undefined8 param_15,undefined4 param_16,undefined8 param_17,
                        undefined4 param_18,undefined8 param_19,undefined4 param_20,
                        undefined8 param_21,undefined4 param_22,undefined8 param_23,
                        undefined8 param_24)

{
  hexagon_lineSrch(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17,
                   param_18,param_19,param_20,param_21,param_22,param_23,param_24);
  return;
}


// ==== 0010a8b0  hexagon_harrisCornerIndexedSlices_if  size=176

void hexagon_harrisCornerIndexedSlices_if
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined4 param_9,undefined8 param_10,undefined4 param_11,undefined8 param_12,
               undefined4 param_13,undefined8 param_14,undefined4 param_15,undefined4 param_16,
               undefined4 param_17,undefined4 param_18,undefined8 param_19,undefined8 param_20)

{
  hexagon_harrisCornerIndexedSlices
            (DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,
             param_19,param_20);
  return;
}


// ==== 0010a960  hexagon_gammaCompression_if  size=88

void hexagon_gammaCompression_if
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined4 param_9,undefined8 param_10,undefined8 param_11)

{
  hexagon_gammaCompression
            (DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             param_10,param_11);
  return;
}


// ==== 0010a9b8  hexagon_raw10ToRaw8_if  size=76

void hexagon_raw10ToRaw8_if
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9)

{
  hexagon_raw10ToRaw8(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      param_9);
  return;
}


// ==== 0010aa04  hexagon_mapIonMemory_if  size=28

void hexagon_mapIonMemory_if(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  hexagon_mapIonMemory(DAT_001149e0,param_1,param_2,param_3);
  return;
}


// ==== 0010aa20  hexagon_rpcMemTest_if  size=32

void hexagon_rpcMemTest_if
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  hexagon_rpcMemTest(DAT_001149e0,param_1,param_2,param_3,param_4);
  return;
}


// ==== 0010aa40  hexagon_orbInit_if  size=12

void hexagon_orbInit_if(void)

{
  hexagon_orbInit(DAT_001149e0);
  return;
}


// ==== 0010aa4c  hexagon_orbDeinit_if  size=12

void hexagon_orbDeinit_if(void)

{
  hexagon_orbDeinit(DAT_001149e0);
  return;
}


// ==== 0010aa58  hexagon_computeOrbDesc_if  size=120

void hexagon_computeOrbDesc_if
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined4 param_9,undefined8 param_10,undefined4 param_11,undefined8 param_12,
               undefined4 param_13,undefined8 param_14)

{
  hexagon_computeOrbDesc
            (DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             param_10,param_11,param_12,param_13,param_14);
  return;
}


// ==== 0010aad0  hexagon_computeOrbDesc2xScale_if  size=120

void hexagon_computeOrbDesc2xScale_if
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined4 param_9,undefined8 param_10,undefined4 param_11,undefined8 param_12,
               undefined4 param_13,undefined8 param_14)

{
  hexagon_computeOrbDesc2xScale
            (DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             param_10,param_11,param_12,param_13,param_14);
  return;
}


// ==== 0010ab48  hexagon_descriptorIndexSearch_if  size=92

void hexagon_descriptorIndexSearch_if
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined4 param_9,undefined4 param_10,undefined8 param_11)

{
  hexagon_descriptorIndexSearch
            (DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             param_10,param_11);
  return;
}


// ==== 0010aba4  hexagon_logInit_if  size=20

void hexagon_logInit_if(undefined8 param_1)

{
  hexagon_logInit(DAT_001149e0,param_1);
  return;
}


// ==== 0010abb8  hexagon_logDestroy_if  size=12

void hexagon_logDestroy_if(void)

{
  hexagon_logDestroy(DAT_001149e0);
  return;
}


// ==== 0010abc4  hexagon_logStart_if  size=20

void hexagon_logStart_if(undefined8 param_1)

{
  hexagon_logStart(DAT_001149e0,param_1);
  return;
}


// ==== 0010abd8  hexagon_logStop_if  size=28

void hexagon_logStop_if(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  hexagon_logStop(DAT_001149e0,param_1,param_2,param_3);
  return;
}


// ==== 0010abf4  hexagon_nnVersion_if  size=20

void hexagon_nnVersion_if(undefined8 param_1)

{
  hexagon_nnVersion(DAT_001149e0,param_1);
  return;
}


// ==== 0010ac08  hexagon_nnStart_if  size=12

void hexagon_nnStart_if(void)

{
  hexagon_nnStart(DAT_001149e0);
  return;
}


// ==== 0010ac14  hexagon_nnStop_if  size=12

void hexagon_nnStop_if(void)

{
  hexagon_nnStop(DAT_001149e0);
  return;
}


// ==== 0010ac20  hexagon_nnSetDebugLevel_if  size=20

void hexagon_nnSetDebugLevel_if(undefined4 param_1)

{
  hexagon_nnSetDebugLevel(DAT_001149e0,param_1);
  return;
}


// ==== 0010ac34  hexagon_nnGetLogSize_if  size=20

void hexagon_nnGetLogSize_if(undefined8 param_1)

{
  hexagon_nnGetLogSize(DAT_001149e0,param_1);
  return;
}


// ==== 0010ac48  hexagon_nnGetLog_if  size=24

void hexagon_nnGetLog_if(undefined8 param_1,undefined4 param_2)

{
  hexagon_nnGetLog(DAT_001149e0,param_1,param_2);
  return;
}


// ==== 0010ac60  hexagon_nnInit_if  size=20

void hexagon_nnInit_if(undefined8 param_1)

{
  hexagon_nnInit(DAT_001149e0,param_1);
  return;
}


// ==== 0010ac74  hexagon_nnDestroy_if  size=20

void hexagon_nnDestroy_if(undefined4 param_1)

{
  hexagon_nnDestroy(DAT_001149e0,param_1);
  return;
}


// ==== 0010ac88  hexagon_nnAddNode_if  size=72

void hexagon_nnAddNode_if
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8)

{
  hexagon_nnAddNode(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0010acd0  hexagon_nnAddHTASubgraphNode_if  size=128

void hexagon_nnAddHTASubgraphNode_if
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
               undefined4 param_9,undefined8 param_10,undefined4 param_11,undefined8 param_12,
               undefined4 param_13,undefined8 param_14,undefined4 param_15)

{
  hexagon_nnAddHTASubgraphNode
            (DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             param_10,param_11,param_12,param_13,param_14,param_15);
  return;
}


// ==== 0010ad50  hexagon_nnAddNodeByOpName_if  size=72

void hexagon_nnAddNodeByOpName_if
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8)

{
  hexagon_nnAddNodeByOpName
            (DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0010ad98  hexagon_nnAddNodesByOpName_if  size=28

void hexagon_nnAddNodesByOpName_if(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  hexagon_nnAddNodesByOpName(DAT_001149e0,param_1,param_2,param_3);
  return;
}


// ==== 0010adb4  hexagon_nnAddConstNode_if  size=28

void hexagon_nnAddConstNode_if(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  hexagon_nnAddConstNode(DAT_001149e0,param_1,param_2,param_3);
  return;
}


// ==== 0010add0  hexagon_nnAddConstNodes_if  size=36

void hexagon_nnAddConstNodes_if
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5)

{
  hexagon_nnAddConstNodes(DAT_001149e0,param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 0010adf4  hexagon_nnAddConstNodesV2_if  size=44

void hexagon_nnAddConstNodesV2_if
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7)

{
  hexagon_nnAddConstNodesV2(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0010ae20  hexagon_nnPrepare_if  size=32

void hexagon_nnPrepare_if
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  hexagon_nnPrepare(DAT_001149e0,param_1,param_2,param_3,param_4);
  return;
}


// ==== 0010ae40  hexagon_nnExecute_if  size=72

void hexagon_nnExecute_if
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  hexagon_nnExecute(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0010ae88  hexagon_nnExecuteEx_if  size=80

void hexagon_nnExecuteEx_if
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10)

{
  hexagon_nnExecuteEx(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      param_9,param_10);
  return;
}


// ==== 0010aed8  hexagon_nnFetchIntermediateOutput_if  size=32

void hexagon_nnFetchIntermediateOutput_if
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  hexagon_nnFetchIntermediateOutput(DAT_001149e0,param_1,param_2,param_3,param_4);
  return;
}


// ==== 0010aef8  hexagon_nnGetPerfInfo_if  size=32

void hexagon_nnGetPerfInfo_if
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  hexagon_nnGetPerfInfo(DAT_001149e0,param_1,param_2,param_3,param_4);
  return;
}


// ==== 0010af18  hexagon_nnResetPerfInfo_if  size=20

void hexagon_nnResetPerfInfo_if(undefined4 param_1)

{
  hexagon_nnResetPerfInfo(DAT_001149e0,param_1);
  return;
}


// ==== 0010af2c  hexagon_nnGetMemoryUsage_if  size=24

void hexagon_nnGetMemoryUsage_if(undefined4 param_1,undefined8 param_2)

{
  hexagon_nnGetMemoryUsage(DAT_001149e0,param_1,param_2);
  return;
}


// ==== 0010af44  hexagon_nnVersionCheck_if  size=20

void hexagon_nnVersionCheck_if(undefined8 param_1)

{
  hexagon_nnVersionCheck(DAT_001149e0,param_1);
  return;
}


// ==== 0010af58  hexagon_nnThreadPoolLogInit_if  size=12

void hexagon_nnThreadPoolLogInit_if(void)

{
  hexagon_nnThreadPoolLogInit(DAT_001149e0);
  return;
}


// ==== 0010af64  hexagon_nnFlatbuffersInit_if  size=40

void hexagon_nnFlatbuffersInit_if
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6)

{
  hexagon_nnFlatbuffersInit(DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 0010af8c  hexagon_nnFlatbuffersRun_if  size=36

void hexagon_nnFlatbuffersRun_if
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5)

{
  hexagon_nnFlatbuffersRun(DAT_001149e0,param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 0010afb0  hexagon_nnFlatbuffersRunDebug_if  size=44

void hexagon_nnFlatbuffersRunDebug_if
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7)

{
  hexagon_nnFlatbuffersRunDebug
            (DAT_001149e0,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0010afdc  hexagon_nnThreadPoolLogDeinit_if  size=12

void hexagon_nnThreadPoolLogDeinit_if(void)

{
  hexagon_nnThreadPoolLogDeinit(DAT_001149e0);
  return;
}


// ==== 0010afe8  hexagon_nnFlatbuffersDestroy_if  size=20

void hexagon_nnFlatbuffersDestroy_if(undefined4 param_1)

{
  hexagon_nnFlatbuffersDestroy(DAT_001149e0,param_1);
  return;
}


// ==== 0010affc  hexagon_nnFlatbuffersGetLog_if  size=24

void hexagon_nnFlatbuffersGetLog_if(undefined8 param_1,undefined4 param_2)

{
  hexagon_nnFlatbuffersGetLog(DAT_001149e0,param_1,param_2);
  return;
}


// ==== 0010b014  hexagon_nnFlatbuffersGetLogSize_if  size=20

void hexagon_nnFlatbuffersGetLogSize_if(undefined8 param_1)

{
  hexagon_nnFlatbuffersGetLogSize(DAT_001149e0,param_1);
  return;
}


// ==== 0010b028  hexagon_nnFlatbuffersSetDebugLevel_if  size=20

void hexagon_nnFlatbuffersSetDebugLevel_if(undefined4 param_1)

{
  hexagon_nnFlatbuffersSetDebugLevel(DAT_001149e0,param_1);
  return;
}


// ==== 0010b03c  hexagon_nnFlatbuffersGetPerfInfo_if  size=28

void hexagon_nnFlatbuffersGetPerfInfo_if(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  hexagon_nnFlatbuffersGetPerfInfo(DAT_001149e0,param_1,param_2,param_3);
  return;
}


// ==== 0010b058  hexagon_nnExecutorchCreateModel_if  size=28

void hexagon_nnExecutorchCreateModel_if(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  hexagon_nnExecutorchCreateModel(DAT_001149e0,param_1,param_2,param_3);
  return;
}


// ==== 0010b074  hexagon_dspEater2_if  size=32

void hexagon_dspEater2_if
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  hexagon_dspEater2(DAT_001149e0,param_1,param_2,param_3,param_4);
  return;
}


// ==== 0010b094  hexagon_dspEaterSetup_if  size=20

void hexagon_dspEaterSetup_if(undefined8 param_1)

{
  hexagon_dspEaterSetup(DAT_001149e0,param_1);
  return;
}


// ==== 0010b0a8  hexagon_dspEaterTeardown_if  size=20

void hexagon_dspEaterTeardown_if(undefined8 param_1)

{
  hexagon_dspEaterTeardown(DAT_001149e0,param_1);
  return;
}


// ==== 0010b0bc  hexagon_memtest_if  size=32

void hexagon_memtest_if(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  hexagon_memtest(DAT_001149e0,param_1,param_2,param_3,param_4);
  return;
}


// ==== 0010b0dc  hexagon_hapMemGetStats_if  size=24

void hexagon_hapMemGetStats_if(undefined8 param_1,undefined8 param_2)

{
  hexagon_hapMemGetStats(DAT_001149e0,param_1,param_2);
  return;
}


// ==== 0010b100  hexagon_getRevision  size=92

void hexagon_getRevision(undefined4 param_1,long param_2,uint param_3)

{
  int iVar1;
  uint *local_40;
  undefined8 uStack_38;
  long local_30;
  ulong local_28;
  uint local_14;
  
  local_40 = &local_14;
  local_28 = (ulong)param_3;
  uStack_38 = 4;
  local_30 = param_2;
  local_14 = param_3;
  iVar1 = remote_handle64_invoke(param_1,0x2010100,&local_40);
  if ((param_3 != 0) && (iVar1 == 0)) {
    *(undefined1 *)(param_2 + (ulong)(param_3 - 1)) = 0;
  }
  return;
}


// ==== 0010b15c  hexagon_getABIVersion  size=76

void hexagon_getABIVersion(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_20 = &local_24;
  uStack_18 = 4;
  iVar1 = remote_handle64_invoke(param_1,0x3000100,&local_20);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_24;
  return;
}


// ==== 0010b1a8  hexagon_getDspVersion  size=76

void hexagon_getDspVersion(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_20 = &local_24;
  uStack_18 = 4;
  iVar1 = remote_handle64_invoke(param_1,0x4000100,&local_20);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_24;
  return;
}


// ==== 0010b1f4  hexagon_getNumOfHwThreads  size=76

void hexagon_getNumOfHwThreads(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_20 = &local_24;
  uStack_18 = 4;
  iVar1 = remote_handle64_invoke(param_1,0x5000100,&local_20);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_24;
  return;
}


// ==== 0010b240  hexagon_hvxOn  size=12

void hexagon_hvxOn(undefined8 param_1)

{
  remote_handle64_invoke(param_1,0x6000000,0);
  return;
}


// ==== 0010b24c  hexagon_hvxOnWithMips  size=48

void hexagon_hvxOnWithMips(undefined8 param_1,undefined4 param_2)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_4;
  
  local_20 = &local_4;
  local_18 = 4;
  local_4 = param_2;
  remote_handle64_invoke(param_1,0x7010000,&local_20);
  return;
}


// ==== 0010b27c  hexagon_hvxOff  size=12

void hexagon_hvxOff(undefined8 param_1)

{
  remote_handle64_invoke(param_1,0x8000000,0);
  return;
}


// ==== 0010b288  hexagon_setDspPriority  size=48

void hexagon_setDspPriority(undefined8 param_1,undefined4 param_2)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_4;
  
  local_20 = &local_4;
  local_18 = 4;
  local_4 = param_2;
  remote_handle64_invoke(param_1,0x9010000,&local_20);
  return;
}


// ==== 0010b2b8  hexagon_pyr3x3  size=1076

int hexagon_pyr3x3(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                  undefined8 param_5,int param_6,undefined8 *param_7,uint param_8,
                  undefined4 *param_9,uint param_10,undefined2 *param_11,undefined2 *param_12,
                  undefined4 *param_13,undefined4 *param_14)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  long *plVar14;
  uint *puVar15;
  ulong *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  uint local_80;
  int local_7c;
  uint uStack_78;
  uint local_74;
  undefined2 local_70;
  undefined1 local_6e;
  undefined2 local_6d;
  undefined1 local_6b;
  
  iVar8 = param_4 + 4;
  if ((int)param_4 < 1) {
    iVar8 = 4;
  }
  uVar5 = (param_8 & ((int)param_8 >> 0x1f ^ 0xffffffffU)) + iVar8;
  iVar8 = 1;
  if (0 < (int)param_10) {
    iVar8 = param_10 + 1;
  }
  uVar3 = (iVar8 + uVar5) * 0x10 + 0x20;
  if ((int)uVar3 < 0) {
    return -1;
  }
  if (uVar3 == 0) {
    return 0xe;
  }
  __ptr = (undefined8 *)malloc((ulong)uVar3 + 0x10);
  if (__ptr == (undefined8 *)0x0) {
    return -1;
  }
  plVar14 = __ptr + 2;
  *plVar14 = (long)&local_90;
  __ptr[3] = 0x28;
  *__ptr = 0;
  __ptr[1] = 0;
  plVar14[(ulong)(uVar5 + 1) * 2] = (long)&local_98;
  (plVar14 + (ulong)(uVar5 + 1) * 2)[1] = 8;
  uStack_88 = param_2[1];
  local_90 = *param_2;
  uVar3 = param_4 << 4;
  local_80 = param_4;
  if ((int)uVar3 < 0) {
    iVar8 = -1;
    goto LAB_0010b59c;
  }
  if (uVar3 == 0) {
    __ptr[4] = 0;
    if ((param_4 & 0xfffffff) != 0) {
      iVar8 = 0xe;
      goto LAB_0010b59c;
    }
    uVar17 = 0;
    puVar11 = (undefined8 *)0x0;
    puVar9 = __ptr;
  }
  else {
    uVar17 = (ulong)uVar3;
    puVar9 = (undefined8 *)malloc(uVar17 + 0x10);
    if (puVar9 == (undefined8 *)0x0) {
      iVar8 = -1;
      goto LAB_0010b59c;
    }
    puVar11 = puVar9 + 2;
    *puVar9 = __ptr;
    puVar9[1] = 0;
    __ptr[4] = puVar11;
  }
  puVar4 = __ptr + 4;
  __ptr[5] = uVar17;
  puVar10 = puVar4;
  puVar18 = puVar4;
  if (0 < (int)param_4) {
    do {
      param_4 = param_4 - 1;
      *puVar11 = *param_3;
      uVar3 = *(uint *)(param_3 + 3);
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(param_3 + 1);
      *(uint *)((long)puVar11 + 0xc) = uVar3;
      puVar2 = param_3 + 2;
      param_3 = param_3 + 4;
      puVar11 = puVar11 + 2;
      puVar18 = puVar10 + 2;
      *puVar18 = *puVar2;
      puVar10[3] = (ulong)uVar3;
      puVar10 = puVar18;
    } while (param_4 != 0);
  }
  uVar3 = param_8 << 4;
  puVar18[2] = param_5;
  puVar18[3] = (ulong)(uint)(param_6 << 2);
  local_7c = param_6;
  uStack_78 = param_8;
  if ((int)uVar3 < 0) {
LAB_0010b590:
    iVar8 = -1;
  }
  else if (uVar3 == 0) {
    puVar18[4] = 0;
    if ((param_8 & 0xfffffff) == 0) {
      uVar17 = 0;
      puVar11 = (undefined8 *)0x0;
      goto LAB_0010b48c;
    }
LAB_0010b52c:
    iVar8 = 0xe;
  }
  else {
    uVar17 = (ulong)uVar3;
    puVar10 = (undefined8 *)malloc(uVar17 + 0x10);
    if (puVar10 == (undefined8 *)0x0) {
      iVar8 = -1;
    }
    else {
      puVar11 = puVar10 + 2;
      *puVar10 = puVar9;
      puVar10[1] = 0;
      puVar18[4] = puVar11;
      puVar9 = puVar10;
LAB_0010b48c:
      puVar18[5] = uVar17;
      if (0 < (int)param_8) {
        do {
          param_8 = param_8 - 1;
          *puVar11 = *param_7;
          uVar6 = *(undefined4 *)(param_7 + 3);
          *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(param_7 + 1);
          *(undefined4 *)((long)puVar11 + 0xc) = uVar6;
          puVar11 = puVar11 + 2;
          puVar18[6] = param_7[2];
          puVar12 = (uint *)(param_7 + 3);
          param_7 = param_7 + 4;
          puVar18[7] = (ulong)*puVar12;
          puVar18 = puVar18 + 2;
        } while (param_8 != 0);
      }
      uVar3 = param_10 << 2;
      local_74 = param_10;
      if ((int)uVar3 < 0) goto LAB_0010b590;
      if (uVar3 == 0) {
        puVar18[6] = 0;
        if ((param_10 & 0x3fffffff) != 0) goto LAB_0010b52c;
        uVar17 = 0;
LAB_0010b554:
        uVar3 = param_10 * 0xc;
        puVar18[7] = uVar17;
        if ((int)uVar3 < 0) goto LAB_0010b590;
        if (uVar3 == 0) {
          puVar11 = (undefined8 *)0x0;
          uVar17 = 0;
        }
        else {
          uVar17 = (ulong)uVar3;
          puVar10 = (undefined8 *)malloc(uVar17 + 0x10);
          if (puVar10 == (undefined8 *)0x0) goto joined_r0x0010b548;
          puVar11 = puVar10 + 2;
          *puVar10 = puVar9;
          puVar10[1] = 0;
          puVar9 = puVar10;
        }
        puVar4[(ulong)uVar5 * 2 + 2] = puVar11;
        puVar4[(ulong)uVar5 * 2 + 3] = uVar17;
        if (0 < (int)param_10) {
          puVar16 = __ptr + (ulong)uVar5 * 2 + 9;
          puVar12 = (uint *)puVar18[6];
          puVar15 = param_9 + 6;
          uVar3 = param_10;
          do {
            uVar3 = uVar3 - 1;
            *puVar12 = *puVar15;
            uVar7 = *puVar15;
            puVar16[-1] = *(ulong *)(puVar15 + -2);
            *puVar16 = (ulong)uVar7;
            puVar16 = puVar16 + 2;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 8;
          } while (uVar3 != 0);
        }
        local_6e = *(undefined1 *)(param_11 + 1);
        local_70 = *param_11;
        local_6b = *(undefined1 *)(param_12 + 1);
        local_6d = *param_12;
        iVar8 = remote_handle64_invoke
                          (param_1,uVar5 * 0x10000 + 0x10000 & 0xff0000 |
                                   iVar8 * 0x100 + 0x100U & 0xff00 | 0xa000000,plVar14);
        if (iVar8 == 0) {
          if (0 < (int)param_10) {
            puVar13 = (undefined4 *)puVar4[(ulong)uVar5 * 2 + 2];
            do {
              param_10 = param_10 - 1;
              *param_9 = *puVar13;
              param_9[1] = puVar13[1];
              puVar1 = puVar13 + 2;
              puVar13 = puVar13 + 3;
              param_9[2] = *puVar1;
              param_9 = param_9 + 8;
            } while (param_10 != 0);
          }
          iVar8 = 0;
          *param_13 = local_98;
          *param_14 = local_94;
        }
      }
      else {
        uVar17 = (ulong)uVar3;
        puVar11 = (undefined8 *)malloc(uVar17 + 0x10);
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = puVar9;
          puVar11[1] = 0;
          puVar18[6] = puVar11 + 2;
          puVar9 = puVar11;
          goto LAB_0010b554;
        }
joined_r0x0010b548:
        iVar8 = -1;
      }
    }
  }
  __ptr = puVar9;
  if (puVar9 == (undefined8 *)0x0) {
    return iVar8;
  }
LAB_0010b59c:
  do {
    puVar11 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar11;
  } while (puVar11 != (undefined8 *)0x0);
  return iVar8;
}


// ==== 0010b6ec  hexagon_pyr2x2  size=828

int hexagon_pyr2x2(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                  undefined4 *param_5,uint param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  ulong *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  uint local_6c;
  
  uVar3 = param_4 + 2;
  if ((int)param_4 < 1) {
    uVar3 = 2;
  }
  iVar7 = 1;
  if (0 < (int)param_6) {
    iVar7 = param_6 + 1;
  }
  uVar4 = (iVar7 + uVar3) * 0x10 + 0x20;
  if ((int)uVar4 < 0) {
    return -1;
  }
  if (uVar4 == 0) {
    return 0xe;
  }
  __ptr = (undefined8 *)malloc((ulong)uVar4 + 0x10);
  if (__ptr == (undefined8 *)0x0) {
    return -1;
  }
  plVar17 = __ptr + 2;
  *plVar17 = (long)&local_80;
  __ptr[3] = 0x18;
  *__ptr = 0;
  __ptr[1] = 0;
  plVar17[(ulong)(uVar3 + 1) * 2] = (long)&local_88;
  (plVar17 + (ulong)(uVar3 + 1) * 2)[1] = 8;
  uStack_78 = param_2[1];
  local_80 = *param_2;
  uVar4 = param_4 << 4;
  local_70 = param_4;
  if ((int)uVar4 < 0) {
    iVar7 = -1;
    goto LAB_0010b9f0;
  }
  if (uVar4 == 0) {
    __ptr[4] = 0;
    if ((param_4 & 0xfffffff) != 0) {
      iVar7 = 0xe;
      goto LAB_0010b9f0;
    }
    uVar15 = 0;
    puVar9 = (undefined8 *)0x0;
    puVar8 = __ptr;
  }
  else {
    uVar15 = (ulong)uVar4;
    puVar8 = (undefined8 *)malloc(uVar15 + 0x10);
    if (puVar8 == (undefined8 *)0x0) {
      iVar7 = -1;
      goto LAB_0010b9f0;
    }
    puVar9 = puVar8 + 2;
    *puVar8 = __ptr;
    puVar8[1] = 0;
    __ptr[4] = puVar9;
  }
  puVar5 = __ptr + 4;
  __ptr[5] = uVar15;
  puVar10 = puVar5;
  puVar16 = puVar5;
  if (0 < (int)param_4) {
    do {
      param_4 = param_4 - 1;
      *puVar9 = *param_3;
      uVar4 = *(uint *)(param_3 + 3);
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(param_3 + 1);
      *(uint *)((long)puVar9 + 0xc) = uVar4;
      puVar2 = param_3 + 2;
      param_3 = param_3 + 4;
      puVar9 = puVar9 + 2;
      puVar16 = puVar10 + 2;
      *puVar16 = *puVar2;
      puVar10[3] = (ulong)uVar4;
      puVar10 = puVar16;
    } while (param_4 != 0);
  }
  uVar4 = param_6 << 2;
  local_6c = param_6;
  if ((int)uVar4 < 0) {
LAB_0010b8f4:
    iVar7 = -1;
  }
  else if (uVar4 == 0) {
    puVar16[2] = 0;
    if ((param_6 & 0x3fffffff) == 0) {
      uVar15 = 0;
      goto LAB_0010b8b8;
    }
    iVar7 = 0xe;
  }
  else {
    uVar15 = (ulong)uVar4;
    puVar9 = (undefined8 *)malloc(uVar15 + 0x10);
    if (puVar9 == (undefined8 *)0x0) {
      iVar7 = -1;
    }
    else {
      *puVar9 = puVar8;
      puVar9[1] = 0;
      puVar16[2] = puVar9 + 2;
      puVar8 = puVar9;
LAB_0010b8b8:
      uVar4 = param_6 * 0xc;
      puVar16[3] = uVar15;
      if ((int)uVar4 < 0) goto LAB_0010b8f4;
      if (uVar4 == 0) {
        puVar9 = (undefined8 *)0x0;
        uVar15 = 0;
      }
      else {
        uVar15 = (ulong)uVar4;
        puVar10 = (undefined8 *)malloc(uVar15 + 0x10);
        if (puVar10 == (undefined8 *)0x0) {
          iVar7 = -1;
          goto LAB_0010b9e8;
        }
        puVar9 = puVar10 + 2;
        *puVar10 = puVar8;
        puVar10[1] = 0;
        puVar8 = puVar10;
      }
      puVar5[(ulong)uVar3 * 2 + 2] = puVar9;
      puVar5[(ulong)uVar3 * 2 + 3] = uVar15;
      if (0 < (int)param_6) {
        puVar14 = __ptr + (ulong)uVar3 * 2 + 9;
        puVar11 = (uint *)puVar16[2];
        puVar13 = param_5 + 6;
        uVar4 = param_6;
        do {
          uVar4 = uVar4 - 1;
          *puVar11 = *puVar13;
          uVar6 = *puVar13;
          puVar14[-1] = *(ulong *)(puVar13 + -2);
          *puVar14 = (ulong)uVar6;
          puVar14 = puVar14 + 2;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 8;
        } while (uVar4 != 0);
      }
      iVar7 = remote_handle64_invoke
                        (param_1,uVar3 * 0x10000 + 0x10000 & 0xff0000 |
                                 iVar7 * 0x100 + 0x100U & 0xff00 | 0xb000000,plVar17);
      if (iVar7 == 0) {
        if (0 < (int)param_6) {
          puVar12 = (undefined4 *)puVar5[(ulong)uVar3 * 2 + 2];
          do {
            param_6 = param_6 - 1;
            *param_5 = *puVar12;
            param_5[1] = puVar12[1];
            puVar1 = puVar12 + 2;
            puVar12 = puVar12 + 3;
            param_5[2] = *puVar1;
            param_5 = param_5 + 8;
          } while (param_6 != 0);
        }
        iVar7 = 0;
        *param_7 = local_88;
        *param_8 = local_84;
      }
    }
  }
LAB_0010b9e8:
  __ptr = puVar8;
  if (puVar8 == (undefined8 *)0x0) {
    return iVar7;
  }
LAB_0010b9f0:
  do {
    puVar9 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar9;
  } while (puVar9 != (undefined8 *)0x0);
  return iVar7;
}


// ==== 0010ba28  hexagon_patchInit  size=12

void hexagon_patchInit(undefined8 param_1)

{
  remote_handle64_invoke(param_1,0xc000000,0);
  return;
}


// ==== 0010ba34  hexagon_patchDeinit  size=12

void hexagon_patchDeinit(undefined8 param_1)

{
  remote_handle64_invoke(param_1,0xd000000,0);
  return;
}


// ==== 0010ba40  hexagon_patchSrch  size=576

int hexagon_patchSrch(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4
                     ,uint param_5,undefined8 param_6,int param_7,undefined8 param_8,int param_9,
                     undefined4 *param_10,undefined8 param_11,int param_12,undefined4 *param_13)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *__ptr;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  uint uVar11;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uint local_70;
  int local_6c;
  int iStack_68;
  int local_64;
  
  if ((int)param_5 < 1) {
    uVar11 = 4;
    uVar8 = 3;
    puVar5 = (undefined8 *)malloc(0x70);
  }
  else {
    uVar11 = param_5 + 4;
    uVar2 = uVar11 * 0x10 + 0x20;
    if ((int)uVar2 < 0) {
      return -1;
    }
    if (uVar2 == 0) {
      return 0xe;
    }
    uVar8 = param_5 + 3;
    puVar5 = (undefined8 *)malloc((ulong)uVar2 + 0x10);
  }
  if (puVar5 == (undefined8 *)0x0) {
    return -1;
  }
  plVar9 = puVar5 + 2;
  *plVar9 = (long)&local_c0;
  puVar5[3] = 0x60;
  *puVar5 = 0;
  puVar5[1] = 0;
  plVar9[(ulong)uVar11 * 2] = (long)&local_c8;
  (plVar9 + (ulong)uVar11 * 2)[1] = 8;
  uStack_b8 = param_2[1];
  local_c0 = *param_2;
  uStack_88 = param_3[5];
  local_90 = param_3[4];
  uStack_78 = param_3[7];
  uStack_80 = param_3[6];
  uStack_a8 = param_3[1];
  uStack_b0 = *param_3;
  uStack_98 = param_3[3];
  local_a0 = param_3[2];
  uVar11 = param_5 << 4;
  local_70 = param_5;
  if ((int)uVar11 < 0) {
    iVar4 = -1;
    __ptr = puVar5;
  }
  else {
    if (uVar11 == 0) {
      puVar5[4] = 0;
      if ((param_5 & 0xfffffff) != 0) {
        iVar4 = 0xe;
        __ptr = puVar5;
        goto LAB_0010bc48;
      }
      uVar10 = 0;
      puVar7 = (undefined8 *)0x0;
      __ptr = puVar5;
    }
    else {
      uVar10 = (ulong)uVar11;
      __ptr = (undefined8 *)malloc(uVar10 + 0x10);
      if (__ptr == (undefined8 *)0x0) {
        iVar4 = -1;
        __ptr = puVar5;
        goto LAB_0010bc48;
      }
      puVar7 = __ptr + 2;
      *__ptr = puVar5;
      __ptr[1] = 0;
      puVar5[4] = puVar7;
    }
    puVar3 = puVar5 + 4;
    puVar5[5] = uVar10;
    puVar5 = puVar3;
    puVar6 = puVar3;
    if (0 < (int)param_5) {
      do {
        param_5 = param_5 - 1;
        *puVar7 = *param_4;
        uVar11 = *(uint *)(param_4 + 3);
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param_4 + 1);
        *(uint *)((long)puVar7 + 0xc) = uVar11;
        puVar1 = param_4 + 2;
        param_4 = param_4 + 4;
        puVar7 = puVar7 + 2;
        puVar6 = puVar5 + 2;
        *puVar6 = *puVar1;
        puVar5[3] = (ulong)uVar11;
        puVar5 = puVar6;
      } while (param_5 != 0);
    }
    iStack_68 = param_9;
    local_64 = param_12;
    puVar6[2] = param_6;
    puVar6[3] = (ulong)(uint)(param_7 << 6);
    puVar6[4] = param_8;
    puVar6[5] = (ulong)(uint)(param_9 * 0x14);
    puVar3[(ulong)uVar8 * 2 + 2] = param_11;
    puVar3[(ulong)uVar8 * 2 + 3] = (ulong)(uint)(param_12 << 4);
    local_6c = param_7;
    iVar4 = remote_handle64_invoke(param_1,uVar8 * 0x10000 + 0x10000 & 0xff0000 | 0xe000200,plVar9);
    if (iVar4 == 0) {
      *param_10 = local_c8;
      *param_13 = local_c4;
    }
  }
LAB_0010bc48:
  do {
    puVar5 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar5;
  } while (puVar5 != (undefined8 *)0x0);
  return iVar4;
}


// ==== 0010bc80  hexagon_patchWarpSrch  size=736

int hexagon_patchWarpSrch
              (undefined8 param_1,undefined8 *param_2,ulong param_3,uint param_4,undefined8 param_5,
              int param_6,undefined8 param_7,int param_8,undefined8 param_9,int param_10,
              undefined8 param_11,int param_12,undefined8 *param_13,undefined8 *param_14,
              uint param_15,ulong param_16,int param_17,ulong param_18,int param_19,
              undefined4 *param_20,ulong param_21,int param_22,ulong param_23,int param_24,
              ulong param_25,int param_26,undefined4 *param_27,undefined4 *param_28)

{
  uint uVar1;
  ulong *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *__ptr;
  long *plVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  uint uVar10;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  uint local_d0;
  int iStack_cc;
  int local_c8;
  int iStack_c4;
  int local_c0;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined8 uStack_84;
  uint local_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  
  if ((int)param_15 < 1) {
    uVar10 = 7;
    puVar4 = (undefined8 *)malloc(0xe0);
  }
  else {
    uVar10 = param_15 + 7;
    uVar1 = uVar10 * 0x10 + 0x60;
    if ((int)uVar1 < 0) {
      return -1;
    }
    if (uVar1 == 0) {
      return 0xe;
    }
    puVar4 = (undefined8 *)malloc((ulong)uVar1 + 0x10);
  }
  if (puVar4 == (undefined8 *)0x0) {
    return -1;
  }
  plVar5 = puVar4 + 2;
  *plVar5 = (long)&local_e0;
  puVar4[3] = 0x7c;
  *puVar4 = 0;
  puVar4[1] = 0;
  plVar5[(ulong)(uVar10 + 1) * 2] = (long)&local_ec;
  (plVar5 + (ulong)(uVar10 + 1) * 2)[1] = 0xc;
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
  iStack_c4 = param_10;
  local_c0 = param_12;
  puVar7 = puVar4 + 4;
  *puVar7 = param_3;
  puVar4[5] = (ulong)param_4;
  puVar4[6] = param_5;
  puVar4[7] = (ulong)(uint)(param_6 * 0x28);
  puVar4[8] = param_7;
  puVar4[9] = (ulong)(uint)(param_8 * 0x14);
  puVar4[10] = param_9;
  puVar4[0xb] = (ulong)(uint)(param_10 << 2);
  puVar4[0xc] = param_11;
  puVar4[0xd] = (ulong)(uint)(param_12 << 2);
  uStack_94 = param_13[5];
  local_9c = param_13[4];
  uStack_84 = param_13[7];
  local_8c = param_13[6];
  uStack_b4 = param_13[1];
  local_bc = *param_13;
  uStack_a4 = param_13[3];
  local_ac = param_13[2];
  uVar1 = param_15 << 4;
  local_7c = param_15;
  local_d0 = param_4;
  iStack_cc = param_6;
  local_c8 = param_8;
  if ((int)uVar1 < 0) {
    iVar3 = -1;
    __ptr = puVar4;
  }
  else {
    if (uVar1 == 0) {
      puVar4[0xe] = 0;
      if ((param_15 & 0xfffffff) != 0) {
        iVar3 = 0xe;
        __ptr = puVar4;
        goto LAB_0010bf28;
      }
      uVar9 = 0;
      puVar6 = (undefined8 *)0x0;
      __ptr = puVar4;
    }
    else {
      uVar9 = (ulong)uVar1;
      __ptr = (undefined8 *)malloc(uVar9 + 0x10);
      if (__ptr == (undefined8 *)0x0) {
        iVar3 = -1;
        __ptr = puVar4;
        goto LAB_0010bf28;
      }
      puVar6 = __ptr + 2;
      *__ptr = puVar4;
      __ptr[1] = 0;
      puVar4[0xe] = puVar6;
    }
    puVar4[0xf] = uVar9;
    puVar8 = puVar7;
    if (0 < (int)param_15) {
      puVar2 = puVar4 + 0x11;
      do {
        puVar8 = puVar2;
        param_15 = param_15 - 1;
        *puVar6 = *param_14;
        uVar1 = *(uint *)(param_14 + 3);
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param_14 + 1);
        *(uint *)((long)puVar6 + 0xc) = uVar1;
        puVar2 = param_14 + 2;
        param_14 = param_14 + 4;
        puVar6 = puVar6 + 2;
        puVar8[-1] = *puVar2;
        *puVar8 = (ulong)uVar1;
        puVar2 = puVar8 + 2;
      } while (param_15 != 0);
      puVar8 = puVar8 + -0xb;
    }
    local_78 = param_17;
    iStack_74 = param_19;
    local_70 = param_22;
    iStack_6c = param_24;
    local_68 = param_26;
    puVar8[0xc] = param_16;
    puVar8[0xd] = (ulong)(uint)(param_17 << 2);
    puVar7[(ulong)uVar10 * 2 + 2] = param_18;
    puVar7[(ulong)uVar10 * 2 + 3] = (ulong)(uint)(param_19 << 2);
    puVar7[(ulong)uVar10 * 2 + 6] = param_23;
    puVar7[(ulong)uVar10 * 2 + 7] = (ulong)(uint)(param_24 << 6);
    puVar7[(ulong)uVar10 * 2 + 8] = param_25;
    puVar7[(ulong)uVar10 * 2 + 9] = (ulong)(uint)(param_26 * 0x14);
    puVar7[(ulong)uVar10 * 2 + 4] = param_21;
    puVar7[(ulong)uVar10 * 2 + 5] = (ulong)(uint)(param_22 << 4);
    iVar3 = remote_handle64_invoke(param_1,uVar10 * 0x10000 + 0x10000 & 0xff0000 | 0xf000500,plVar5)
    ;
    if (iVar3 == 0) {
      *param_20 = local_ec;
      *param_27 = local_e8;
      *param_28 = local_e4;
    }
  }
LAB_0010bf28:
  do {
    puVar4 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar4;
  } while (puVar4 != (undefined8 *)0x0);
  return iVar3;
}


// ==== 0010bf60  hexagon_lineSrch  size=856

int hexagon_lineSrch(undefined8 param_1,undefined8 *param_2,ulong param_3,uint param_4,
                    undefined8 param_5,int param_6,undefined8 param_7,int param_8,long param_9,
                    uint param_10,undefined8 *param_11,uint param_12,ulong param_13,int param_14,
                    undefined1 param_15,ulong param_16,uint param_17,ulong param_18,int param_19,
                    ulong param_20,int param_21,ulong param_22,int param_23,undefined4 *param_24,
                    undefined4 *param_25)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  long *plVar8;
  int *piVar9;
  int *piVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  uint local_90;
  int iStack_8c;
  int local_88;
  uint uStack_84;
  uint local_80;
  int local_7c;
  undefined1 local_78;
  uint local_74;
  int iStack_70;
  int local_6c;
  int iStack_68;
  
  iVar5 = param_10 + 6;
  if ((int)param_10 < 1) {
    iVar5 = 6;
  }
  uVar3 = (param_12 & ((int)param_12 >> 0x1f ^ 0xffffffffU)) + iVar5;
  uVar2 = uVar3 * 0x10 + 0x60;
  if ((int)uVar2 < 0) {
    return -1;
  }
  if (uVar2 == 0) {
    return 0xe;
  }
  puVar6 = (undefined8 *)malloc((ulong)uVar2 + 0x10);
  if (puVar6 == (undefined8 *)0x0) {
    return -1;
  }
  plVar8 = puVar6 + 2;
  *plVar8 = (long)&local_a0;
  puVar6[3] = 0x3c;
  *puVar6 = 0;
  puVar6[1] = 0;
  plVar8[(ulong)(uVar3 + 1) * 2] = (long)&local_a8;
  (plVar8 + (ulong)(uVar3 + 1) * 2)[1] = 8;
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  puVar12 = puVar6 + 4;
  *puVar12 = param_3;
  uVar2 = param_10 << 2;
  puVar6[5] = (ulong)param_4;
  puVar6[6] = param_5;
  puVar6[7] = (ulong)(uint)(param_6 << 4);
  puVar6[8] = param_7;
  puVar6[9] = (ulong)(uint)(param_8 * 0x1c);
  uStack_84 = param_10;
  local_90 = param_4;
  iStack_8c = param_6;
  local_88 = param_8;
  if ((int)uVar2 < 0) {
    iVar5 = -1;
    __ptr = puVar6;
    goto LAB_0010c280;
  }
  if (uVar2 == 0) {
    puVar6[10] = 0;
    if ((param_10 & 0x3fffffff) != 0) {
      iVar5 = 0xe;
      __ptr = puVar6;
      goto LAB_0010c280;
    }
    piVar9 = (int *)0x0;
    puVar6[0xb] = 0;
    __ptr = puVar6;
  }
  else {
    __ptr = (undefined8 *)malloc((ulong)uVar2 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
      iVar5 = -1;
      __ptr = puVar6;
      goto LAB_0010c280;
    }
    piVar9 = (int *)(__ptr + 2);
    *__ptr = puVar6;
    __ptr[1] = 0;
    puVar6[10] = piVar9;
    puVar6[0xb] = (ulong)uVar2;
  }
  puVar13 = puVar12;
  if (0 < (int)param_10) {
    piVar10 = (int *)(param_9 + 8);
    puVar13 = puVar6 + 0xd;
    do {
      puVar11 = puVar13;
      iVar5 = *piVar10;
      param_10 = param_10 - 1;
      *piVar9 = iVar5;
      puVar13 = (ulong *)(piVar10 + -2);
      piVar10 = piVar10 + 4;
      puVar11[-1] = *puVar13;
      *puVar11 = (ulong)(uint)(iVar5 << 3);
      piVar9 = piVar9 + 1;
      puVar13 = puVar11 + 2;
    } while (param_10 != 0);
    puVar13 = puVar11 + -7;
  }
  local_80 = param_12;
  if ((int)(param_12 << 4) < 0) {
LAB_0010c15c:
    iVar5 = -1;
  }
  else {
    if (param_12 << 4 == 0) {
      puVar13[8] = 0;
      if ((param_12 & 0xfffffff) != 0) {
        iVar5 = 0xe;
        goto LAB_0010c280;
      }
      uVar14 = 0;
      puVar6 = (undefined8 *)0x0;
    }
    else {
      uVar14 = (ulong)(param_12 << 4);
      puVar7 = (undefined8 *)malloc(uVar14 + 0x10);
      if (puVar7 == (undefined8 *)0x0) goto LAB_0010c15c;
      puVar6 = puVar7 + 2;
      *puVar7 = __ptr;
      puVar7[1] = 0;
      puVar13[8] = (ulong)puVar6;
      __ptr = puVar7;
    }
    puVar13[9] = uVar14;
    if (0 < (int)param_12) {
      do {
        param_12 = param_12 - 1;
        *puVar6 = *param_11;
        uVar4 = *(undefined4 *)(param_11 + 3);
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param_11 + 1);
        *(undefined4 *)((long)puVar6 + 0xc) = uVar4;
        puVar6 = puVar6 + 2;
        puVar13[10] = param_11[2];
        puVar1 = (uint *)(param_11 + 3);
        param_11 = param_11 + 4;
        puVar13[0xb] = (ulong)*puVar1;
        puVar13 = puVar13 + 2;
      } while (param_12 != 0);
    }
    local_7c = param_14;
    local_6c = param_21;
    iStack_68 = param_23;
    puVar13[10] = param_13;
    puVar13[0xb] = (ulong)(uint)(param_14 * 7);
    puVar12[(ulong)uVar3 * 2 + 8] = param_22;
    puVar12[(ulong)uVar3 * 2 + 9] = (ulong)(uint)(param_23 * 0x24);
    local_74 = param_17;
    iStack_70 = param_19;
    local_78 = param_15;
    puVar12[(ulong)uVar3 * 2 + 2] = param_16;
    puVar12[(ulong)uVar3 * 2 + 3] = (ulong)param_17;
    puVar12[(ulong)uVar3 * 2 + 4] = param_18;
    puVar12[(ulong)uVar3 * 2 + 5] = (ulong)(uint)(param_19 << 4);
    puVar12[(ulong)uVar3 * 2 + 6] = param_20;
    puVar12[(ulong)uVar3 * 2 + 7] = (ulong)(uint)(param_21 << 3);
    iVar5 = remote_handle64_invoke(param_1,uVar3 * 0x10000 + 0x10000 & 0xff0000 | 0x10000500,plVar8)
    ;
    if (iVar5 == 0) {
      *param_24 = local_a8;
      *param_25 = local_a4;
    }
  }
LAB_0010c280:
  do {
    puVar6 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar6;
  } while (puVar6 != (undefined8 *)0x0);
  return iVar5;
}


// ==== 0010c2b8  hexagon_harrisCornerIndexedSlices  size=604

int hexagon_harrisCornerIndexedSlices
              (undefined8 param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
              undefined8 param_5,int param_6,undefined8 param_7,int param_8,undefined8 param_9,
              int param_10,undefined8 param_11,int param_12,undefined8 param_13,int param_14,
              undefined8 param_15,int param_16,undefined4 param_17,undefined4 param_18,
              undefined4 param_19,undefined4 *param_20,undefined4 *param_21)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  ulong uVar10;
  uint uVar11;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  uint local_90;
  int local_8c;
  int iStack_88;
  int local_84;
  int iStack_80;
  int local_7c;
  int iStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  
  if ((int)param_4 < 1) {
    uVar11 = 4;
    puVar5 = (undefined8 *)malloc(0xa0);
  }
  else {
    uVar11 = param_4 + 4;
    uVar2 = uVar11 * 0x10 + 0x50;
    if ((int)uVar2 < 0) {
      return -1;
    }
    if (uVar2 == 0) {
      return 0xe;
    }
    puVar5 = (undefined8 *)malloc((ulong)uVar2 + 0x10);
  }
  if (puVar5 == (undefined8 *)0x0) {
    return -1;
  }
  plVar9 = puVar5 + 2;
  *plVar9 = (long)&local_a0;
  puVar5[3] = 0x38;
  *puVar5 = 0;
  puVar5[1] = 0;
  plVar9[(ulong)(uVar11 + 1) * 2] = (long)&local_a8;
  (plVar9 + (ulong)(uVar11 + 1) * 2)[1] = 8;
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  uVar2 = param_4 << 4;
  local_90 = param_4;
  if ((int)uVar2 < 0) {
    iVar4 = -1;
  }
  else {
    if (uVar2 == 0) {
      puVar5[4] = 0;
      if ((param_4 & 0xfffffff) != 0) {
        iVar4 = 0xe;
        goto LAB_0010c4dc;
      }
      uVar10 = 0;
      puVar8 = (undefined8 *)0x0;
      puVar6 = puVar5;
    }
    else {
      uVar10 = (ulong)uVar2;
      puVar6 = (undefined8 *)malloc(uVar10 + 0x10);
      if (puVar6 == (undefined8 *)0x0) {
        iVar4 = -1;
        goto LAB_0010c4dc;
      }
      puVar8 = puVar6 + 2;
      *puVar6 = puVar5;
      puVar6[1] = 0;
      puVar5[4] = puVar8;
    }
    puVar3 = puVar5 + 4;
    puVar5[5] = uVar10;
    puVar5 = puVar3;
    puVar7 = puVar3;
    if (0 < (int)param_4) {
      do {
        param_4 = param_4 - 1;
        *puVar8 = *param_3;
        uVar2 = *(uint *)(param_3 + 3);
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param_3 + 1);
        *(uint *)((long)puVar8 + 0xc) = uVar2;
        puVar1 = param_3 + 2;
        param_3 = param_3 + 4;
        puVar8 = puVar8 + 2;
        puVar7 = puVar5 + 2;
        *puVar7 = *puVar1;
        puVar5[3] = (ulong)uVar2;
        puVar5 = puVar7;
      } while (param_4 != 0);
    }
    local_6c = param_19;
    local_7c = param_14;
    iStack_78 = param_16;
    local_74 = param_17;
    uStack_70 = param_18;
    puVar7[4] = param_7;
    puVar7[5] = (ulong)(uint)(param_8 << 2);
    puVar7[6] = param_9;
    puVar7[7] = (ulong)(uint)(param_10 << 2);
    puVar7[2] = param_5;
    puVar7[3] = (ulong)(uint)(param_6 * 0x14);
    puVar3[(ulong)uVar11 * 2 + 6] = param_15;
    puVar3[(ulong)uVar11 * 2 + 7] = (ulong)(uint)(param_16 << 2);
    local_84 = param_10;
    iStack_80 = param_12;
    puVar3[(ulong)uVar11 * 2 + 2] = param_11;
    puVar3[(ulong)uVar11 * 2 + 3] = (ulong)(uint)(param_12 << 2);
    puVar3[(ulong)uVar11 * 2 + 4] = param_13;
    puVar3[(ulong)uVar11 * 2 + 5] = (ulong)(uint)(param_14 << 2);
    local_8c = param_6;
    iStack_88 = param_8;
    iVar4 = remote_handle64_invoke
                      (param_1,uVar11 * 0x10000 + 0x10000 & 0xff0000 | 0x11000400,plVar9);
    puVar5 = puVar6;
    if (iVar4 == 0) {
      *param_20 = local_a8;
      *param_21 = local_a4;
    }
  }
LAB_0010c4dc:
  do {
    puVar8 = (undefined8 *)*puVar5;
    free(puVar5);
    puVar5 = puVar8;
  } while (puVar8 != (undefined8 *)0x0);
  return iVar4;
}


// ==== 0010c514  hexagon_gammaCompression  size=1016

int hexagon_gammaCompression
              (undefined8 param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
              undefined8 *param_5,uint param_6,undefined4 *param_7,uint param_8,undefined8 param_9,
              uint param_10,undefined4 *param_11,undefined4 *param_12)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  ulong *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  
  iVar8 = param_4 + 4;
  if ((int)param_4 < 1) {
    iVar8 = 4;
  }
  uVar5 = (param_6 & ((int)param_6 >> 0x1f ^ 0xffffffffU)) + iVar8;
  iVar8 = 1;
  if (0 < (int)param_8) {
    iVar8 = param_8 + 1;
  }
  uVar3 = (iVar8 + uVar5) * 0x10 + 0x20;
  if ((int)uVar3 < 0) {
    return -1;
  }
  if (uVar3 == 0) {
    return 0xe;
  }
  __ptr = (undefined8 *)malloc((ulong)uVar3 + 0x10);
  if (__ptr == (undefined8 *)0x0) {
    return -1;
  }
  plVar18 = __ptr + 2;
  *plVar18 = (long)&local_80;
  __ptr[3] = 0x20;
  *__ptr = 0;
  __ptr[1] = 0;
  plVar18[(ulong)(uVar5 + 1) * 2] = (long)&local_88;
  (plVar18 + (ulong)(uVar5 + 1) * 2)[1] = 8;
  uStack_78 = param_2[1];
  local_80 = *param_2;
  uVar3 = param_4 << 4;
  local_70 = param_4;
  if ((int)uVar3 < 0) {
    iVar8 = -1;
    goto LAB_0010c7d0;
  }
  if (uVar3 == 0) {
    __ptr[4] = 0;
    if ((param_4 & 0xfffffff) != 0) {
      iVar8 = 0xe;
      goto LAB_0010c7d0;
    }
    uVar16 = 0;
    puVar11 = (undefined8 *)0x0;
    puVar9 = __ptr;
  }
  else {
    uVar16 = (ulong)uVar3;
    puVar9 = (undefined8 *)malloc(uVar16 + 0x10);
    if (puVar9 == (undefined8 *)0x0) {
      iVar8 = -1;
      goto LAB_0010c7d0;
    }
    puVar11 = puVar9 + 2;
    *puVar9 = __ptr;
    puVar9[1] = 0;
    __ptr[4] = puVar11;
  }
  puVar4 = __ptr + 4;
  __ptr[5] = uVar16;
  puVar10 = puVar4;
  puVar17 = puVar4;
  if (0 < (int)param_4) {
    do {
      param_4 = param_4 - 1;
      *puVar11 = *param_3;
      uVar3 = *(uint *)(param_3 + 3);
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(param_3 + 1);
      *(uint *)((long)puVar11 + 0xc) = uVar3;
      puVar2 = param_3 + 2;
      param_3 = param_3 + 4;
      puVar11 = puVar11 + 2;
      puVar17 = puVar10 + 2;
      *puVar17 = *puVar2;
      puVar10[3] = (ulong)uVar3;
      puVar10 = puVar17;
    } while (param_4 != 0);
  }
  uVar3 = param_6 << 4;
  local_6c = param_6;
  if ((int)uVar3 < 0) goto LAB_0010c7c4;
  if (uVar3 == 0) {
    puVar17[2] = 0;
    if ((param_6 & 0xfffffff) == 0) {
      uVar16 = 0;
      puVar11 = (undefined8 *)0x0;
      goto LAB_0010c6d8;
    }
LAB_0010c770:
    iVar8 = 0xe;
  }
  else {
    uVar16 = (ulong)uVar3;
    puVar10 = (undefined8 *)malloc(uVar16 + 0x10);
    if (puVar10 == (undefined8 *)0x0) {
      iVar8 = -1;
    }
    else {
      puVar11 = puVar10 + 2;
      *puVar10 = puVar9;
      puVar10[1] = 0;
      puVar17[2] = puVar11;
      puVar9 = puVar10;
LAB_0010c6d8:
      puVar17[3] = uVar16;
      if (0 < (int)param_6) {
        do {
          param_6 = param_6 - 1;
          *puVar11 = *param_5;
          uVar6 = *(undefined4 *)(param_5 + 3);
          *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(param_5 + 1);
          *(undefined4 *)((long)puVar11 + 0xc) = uVar6;
          puVar11 = puVar11 + 2;
          puVar17[4] = param_5[2];
          puVar12 = (uint *)(param_5 + 3);
          param_5 = param_5 + 4;
          puVar17[5] = (ulong)*puVar12;
          puVar17 = puVar17 + 2;
        } while (param_6 != 0);
      }
      uVar3 = param_8 << 2;
      local_68 = param_8;
      if (-1 < (int)uVar3) {
        if (uVar3 == 0) {
          puVar17[4] = 0;
          if ((param_8 & 0x3fffffff) != 0) goto LAB_0010c770;
          uVar16 = 0;
        }
        else {
          uVar16 = (ulong)uVar3;
          puVar11 = (undefined8 *)malloc(uVar16 + 0x10);
          if (puVar11 == (undefined8 *)0x0) {
            iVar8 = -1;
            goto LAB_0010c7c8;
          }
          *puVar11 = puVar9;
          puVar11[1] = 0;
          puVar17[4] = puVar11 + 2;
          puVar9 = puVar11;
        }
        uVar3 = param_8 * 0xc;
        puVar17[5] = uVar16;
        if (-1 < (int)uVar3) {
          if (uVar3 == 0) {
            puVar11 = (undefined8 *)0x0;
            uVar16 = 0;
          }
          else {
            uVar16 = (ulong)uVar3;
            puVar10 = (undefined8 *)malloc(uVar16 + 0x10);
            if (puVar10 == (undefined8 *)0x0) {
              iVar8 = -1;
              goto LAB_0010c7c8;
            }
            puVar11 = puVar10 + 2;
            *puVar10 = puVar9;
            puVar10[1] = 0;
            puVar9 = puVar10;
          }
          puVar4[(ulong)uVar5 * 2 + 2] = puVar11;
          puVar4[(ulong)uVar5 * 2 + 3] = uVar16;
          if (0 < (int)param_8) {
            puVar15 = __ptr + (ulong)uVar5 * 2 + 9;
            puVar12 = (uint *)puVar17[4];
            puVar14 = param_7 + 6;
            uVar3 = param_8;
            do {
              uVar3 = uVar3 - 1;
              *puVar12 = *puVar14;
              uVar7 = *puVar14;
              puVar15[-1] = *(ulong *)(puVar14 + -2);
              *puVar15 = (ulong)uVar7;
              puVar15 = puVar15 + 2;
              puVar12 = puVar12 + 1;
              puVar14 = puVar14 + 8;
            } while (uVar3 != 0);
          }
          local_64 = param_10;
          puVar17[6] = param_9;
          puVar17[7] = (ulong)param_10;
          iVar8 = remote_handle64_invoke
                            (param_1,uVar5 * 0x10000 + 0x10000 & 0xff0000 |
                                     iVar8 * 0x100 + 0x100U & 0xff00 | 0x12000000,plVar18);
          if (iVar8 == 0) {
            if (0 < (int)param_8) {
              puVar13 = (undefined4 *)puVar4[(ulong)uVar5 * 2 + 2];
              do {
                param_8 = param_8 - 1;
                *param_7 = *puVar13;
                param_7[1] = puVar13[1];
                puVar1 = puVar13 + 2;
                puVar13 = puVar13 + 3;
                param_7[2] = *puVar1;
                param_7 = param_7 + 8;
              } while (param_8 != 0);
            }
            iVar8 = 0;
            *param_11 = local_88;
            *param_12 = local_84;
          }
          goto LAB_0010c7c8;
        }
      }
LAB_0010c7c4:
      iVar8 = -1;
    }
  }
LAB_0010c7c8:
  __ptr = puVar9;
  if (puVar9 == (undefined8 *)0x0) {
    return iVar8;
  }
LAB_0010c7d0:
  do {
    puVar11 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar11;
  } while (puVar11 != (undefined8 *)0x0);
  return iVar8;
}


// ==== 0010c90c  hexagon_raw10ToRaw8  size=996

int hexagon_raw10ToRaw8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                       undefined8 *param_5,uint param_6,undefined4 *param_7,uint param_8,
                       undefined4 *param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *__ptr;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint *puVar12;
  uint *puVar13;
  ulong *puVar14;
  undefined4 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  uint local_6c;
  uint local_68;
  
  iVar8 = param_4 + 3;
  if ((int)param_4 < 1) {
    iVar8 = 3;
  }
  uVar5 = (param_6 & ((int)param_6 >> 0x1f ^ 0xffffffffU)) + iVar8;
  iVar8 = 1;
  if (0 < (int)param_8) {
    iVar8 = param_8 + 1;
  }
  uVar3 = (iVar8 + uVar5) * 0x10 + 0x20;
  if ((int)uVar3 < 0) {
    return -1;
  }
  if (uVar3 == 0) {
    return 0xe;
  }
  __ptr = (undefined8 *)malloc((ulong)uVar3 + 0x10);
  if (__ptr == (undefined8 *)0x0) {
    return -1;
  }
  plVar18 = __ptr + 2;
  *plVar18 = (long)&local_80;
  __ptr[3] = 0x1c;
  *__ptr = 0;
  __ptr[1] = 0;
  plVar18[(ulong)(uVar5 + 1) * 2] = (long)&local_88;
  (plVar18 + (ulong)(uVar5 + 1) * 2)[1] = 8;
  uStack_78 = param_2[1];
  local_80 = *param_2;
  uVar3 = param_4 << 4;
  local_70 = param_4;
  if ((int)uVar3 < 0) {
    iVar8 = -1;
    goto LAB_0010cbc8;
  }
  if (uVar3 == 0) {
    __ptr[4] = 0;
    if ((param_4 & 0xfffffff) != 0) {
      iVar8 = 0xe;
      goto LAB_0010cbc8;
    }
    uVar16 = 0;
    puVar11 = (undefined8 *)0x0;
    puVar9 = __ptr;
  }
  else {
    uVar16 = (ulong)uVar3;
    puVar9 = (undefined8 *)malloc(uVar16 + 0x10);
    if (puVar9 == (undefined8 *)0x0) {
      iVar8 = -1;
      goto LAB_0010cbc8;
    }
    puVar11 = puVar9 + 2;
    *puVar9 = __ptr;
    puVar9[1] = 0;
    __ptr[4] = puVar11;
  }
  puVar4 = __ptr + 4;
  __ptr[5] = uVar16;
  puVar10 = puVar4;
  puVar17 = puVar4;
  if (0 < (int)param_4) {
    do {
      param_4 = param_4 - 1;
      *puVar11 = *param_3;
      uVar3 = *(uint *)(param_3 + 3);
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(param_3 + 1);
      *(uint *)((long)puVar11 + 0xc) = uVar3;
      puVar2 = param_3 + 2;
      param_3 = param_3 + 4;
      puVar11 = puVar11 + 2;
      puVar17 = puVar10 + 2;
      *puVar17 = *puVar2;
      puVar10[3] = (ulong)uVar3;
      puVar10 = puVar17;
    } while (param_4 != 0);
  }
  uVar3 = param_6 << 4;
  local_6c = param_6;
  if ((int)uVar3 < 0) goto LAB_0010cbbc;
  if (uVar3 == 0) {
    puVar17[2] = 0;
    if ((param_6 & 0xfffffff) == 0) {
      uVar16 = 0;
      puVar11 = (undefined8 *)0x0;
      goto LAB_0010cad0;
    }
LAB_0010cb68:
    iVar8 = 0xe;
  }
  else {
    uVar16 = (ulong)uVar3;
    puVar10 = (undefined8 *)malloc(uVar16 + 0x10);
    if (puVar10 == (undefined8 *)0x0) {
      iVar8 = -1;
    }
    else {
      puVar11 = puVar10 + 2;
      *puVar10 = puVar9;
      puVar10[1] = 0;
      puVar17[2] = puVar11;
      puVar9 = puVar10;
LAB_0010cad0:
      puVar17[3] = uVar16;
      if (0 < (int)param_6) {
        do {
          param_6 = param_6 - 1;
          *puVar11 = *param_5;
          uVar6 = *(undefined4 *)(param_5 + 3);
          *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(param_5 + 1);
          *(undefined4 *)((long)puVar11 + 0xc) = uVar6;
          puVar11 = puVar11 + 2;
          puVar17[4] = param_5[2];
          puVar12 = (uint *)(param_5 + 3);
          param_5 = param_5 + 4;
          puVar17[5] = (ulong)*puVar12;
          puVar17 = puVar17 + 2;
        } while (param_6 != 0);
      }
      uVar3 = param_8 << 2;
      local_68 = param_8;
      if (-1 < (int)uVar3) {
        if (uVar3 == 0) {
          puVar17[4] = 0;
          if ((param_8 & 0x3fffffff) != 0) goto LAB_0010cb68;
          uVar16 = 0;
        }
        else {
          uVar16 = (ulong)uVar3;
          puVar11 = (undefined8 *)malloc(uVar16 + 0x10);
          if (puVar11 == (undefined8 *)0x0) {
            iVar8 = -1;
            goto LAB_0010cbc0;
          }
          *puVar11 = puVar9;
          puVar11[1] = 0;
          puVar17[4] = puVar11 + 2;
          puVar9 = puVar11;
        }
        uVar3 = param_8 * 0xc;
        puVar17[5] = uVar16;
        if (-1 < (int)uVar3) {
          if (uVar3 == 0) {
            puVar11 = (undefined8 *)0x0;
            uVar16 = 0;
          }
          else {
            uVar16 = (ulong)uVar3;
            puVar10 = (undefined8 *)malloc(uVar16 + 0x10);
            if (puVar10 == (undefined8 *)0x0) {
              iVar8 = -1;
              goto LAB_0010cbc0;
            }
            puVar11 = puVar10 + 2;
            *puVar10 = puVar9;
            puVar10[1] = 0;
            puVar9 = puVar10;
          }
          puVar4[(ulong)uVar5 * 2 + 2] = puVar11;
          puVar4[(ulong)uVar5 * 2 + 3] = uVar16;
          if (0 < (int)param_8) {
            puVar14 = __ptr + (ulong)uVar5 * 2 + 9;
            puVar12 = (uint *)puVar17[4];
            puVar13 = param_7 + 6;
            uVar3 = param_8;
            do {
              uVar3 = uVar3 - 1;
              *puVar12 = *puVar13;
              uVar7 = *puVar13;
              puVar14[-1] = *(ulong *)(puVar13 + -2);
              *puVar14 = (ulong)uVar7;
              puVar14 = puVar14 + 2;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 8;
            } while (uVar3 != 0);
          }
          iVar8 = remote_handle64_invoke
                            (param_1,uVar5 * 0x10000 + 0x10000 & 0xff0000 |
                                     iVar8 * 0x100 + 0x100U & 0xff00 | 0x13000000,plVar18);
          if (iVar8 == 0) {
            if (0 < (int)param_8) {
              puVar15 = (undefined4 *)puVar4[(ulong)uVar5 * 2 + 2];
              do {
                param_8 = param_8 - 1;
                *param_7 = *puVar15;
                param_7[1] = puVar15[1];
                puVar1 = puVar15 + 2;
                puVar15 = puVar15 + 3;
                param_7[2] = *puVar1;
                param_7 = param_7 + 8;
              } while (param_8 != 0);
            }
            iVar8 = 0;
            *param_9 = local_88;
            *param_10 = local_84;
          }
          goto LAB_0010cbc0;
        }
      }
LAB_0010cbbc:
      iVar8 = -1;
    }
  }
LAB_0010cbc0:
  __ptr = puVar9;
  if (puVar9 == (undefined8 *)0x0) {
    return iVar8;
  }
LAB_0010cbc8:
  do {
    puVar11 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar11;
  } while (puVar11 != (undefined8 *)0x0);
  return iVar8;
}


// ==== 0010ccf0  hexagon_mapIonMemory  size=104

void hexagon_mapIonMemory(undefined4 param_1,undefined8 param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_5c;
  uint local_58;
  uint uStack_54;
  uint *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulong uStack_38;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong uStack_18;
  
  local_50 = &local_58;
  uStack_48 = 8;
  uStack_38 = (ulong)param_3;
  local_30 = &local_5c;
  uStack_28 = 4;
  local_58 = param_3;
  uStack_54 = param_3;
  local_40 = param_2;
  local_20 = param_2;
  uStack_18 = uStack_38;
  iVar1 = remote_handle64_invoke(param_1,0x14020200,&local_50);
  if (iVar1 != 0) {
    return;
  }
  *param_4 = local_5c;
  return;
}


// ==== 0010cd58  hexagon_rpcMemTest  size=68

void hexagon_rpcMemTest(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
                       uint param_5)

{
  uint *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 uStack_20;
  ulong local_18;
  uint local_8;
  uint uStack_4;
  
  local_28 = (ulong)param_5;
  local_40 = &local_8;
  local_18 = (ulong)param_3;
  uStack_38 = 8;
  local_30 = param_4;
  uStack_20 = param_2;
  local_8 = param_3;
  uStack_4 = param_5;
  remote_handle64_invoke(param_1,0x15020100,&local_40);
  return;
}


// ==== 0010cd9c  hexagon_orbInit  size=12

void hexagon_orbInit(undefined8 param_1)

{
  remote_handle64_invoke(param_1,0x16000000,0);
  return;
}


// ==== 0010cda8  hexagon_orbDeinit  size=12

void hexagon_orbDeinit(undefined8 param_1)

{
  remote_handle64_invoke(param_1,0x17000000,0);
  return;
}


// ==== 0010cdb4  hexagon_computeOrbDesc  size=124

void hexagon_computeOrbDesc
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8)

{
  undefined8 in_stack_00000030;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_14;
  undefined8 uStack_8;
  
  local_34 = param_8;
  local_30 = param_7;
  local_24 = param_6;
  local_20 = param_5;
  local_14 = param_4;
  uStack_8 = param_3;
  FUN_0010ce30(param_1,0x18,param_2,&uStack_8,&local_14,&local_20,&local_24,&local_30,&local_34,
               &stack0x00000000,&stack0x00000008,&stack0x00000010,&stack0x00000018,&stack0x00000020,
               &stack0x00000028,in_stack_00000030);
  return;
}


// ==== 0010ce30  FUN_0010ce30  size=636

int FUN_0010ce30(undefined8 param_1,uint param_2,undefined8 *param_3,undefined8 *param_4,
                uint *param_5,undefined8 *param_6,int *param_7,undefined8 *param_8,int *param_9,
                undefined8 *param_10,int *param_11,undefined8 *param_12,int *param_13,
                undefined8 *param_14,uint *param_15,undefined4 *param_16)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  
  uVar4 = *param_5;
  if ((int)uVar4 < 1) {
    uVar13 = 4;
    puVar6 = (undefined8 *)malloc(0x90);
  }
  else {
    uVar13 = uVar4 + 4;
    uVar2 = uVar13 * 0x10 + 0x40;
    if ((int)uVar2 < 0) {
      return -1;
    }
    if (uVar2 == 0) {
      return 0xe;
    }
    puVar6 = (undefined8 *)malloc((ulong)uVar2 + 0x10);
  }
  if (puVar6 == (undefined8 *)0x0) {
    return -1;
  }
  plVar11 = puVar6 + 2;
  *plVar11 = (long)&local_90;
  puVar6[3] = 0x28;
  *puVar6 = 0;
  puVar6[1] = 0;
  plVar11[(ulong)(uVar13 + 1) * 2] = (long)&local_94;
  (plVar11 + (ulong)(uVar13 + 1) * 2)[1] = 4;
  uStack_88 = param_3[1];
  local_90 = *param_3;
  uVar2 = uVar4 << 4;
  local_80 = uVar4;
  if ((int)uVar2 < 0) {
    iVar5 = -1;
  }
  else {
    if (uVar2 == 0) {
      puVar6[4] = 0;
      if ((uVar4 & 0xfffffff) != 0) {
        iVar5 = 0xe;
        goto LAB_0010d074;
      }
      uVar12 = 0;
      puVar10 = (undefined8 *)0x0;
      puVar7 = puVar6;
    }
    else {
      uVar12 = (ulong)uVar2;
      puVar7 = (undefined8 *)malloc(uVar12 + 0x10);
      if (puVar7 == (undefined8 *)0x0) {
        iVar5 = -1;
        goto LAB_0010d074;
      }
      puVar10 = puVar7 + 2;
      *puVar7 = puVar6;
      puVar7[1] = 0;
      puVar6[4] = puVar10;
    }
    puVar3 = puVar6 + 4;
    puVar6[5] = uVar12;
    puVar6 = puVar3;
    if (0 < (int)uVar4) {
      puVar8 = (undefined4 *)*param_4;
      iVar5 = 0;
      puVar9 = puVar3;
      do {
        iVar5 = iVar5 + 1;
        *(undefined4 *)puVar10 = *puVar8;
        *(undefined4 *)((long)puVar10 + 4) = puVar8[1];
        *(undefined4 *)(puVar10 + 1) = puVar8[2];
        *(undefined4 *)((long)puVar10 + 0xc) = puVar8[6];
        puVar10 = puVar10 + 2;
        puVar6 = puVar9 + 2;
        *puVar6 = *(undefined8 *)(puVar8 + 4);
        puVar1 = puVar8 + 6;
        puVar8 = puVar8 + 8;
        puVar9[3] = (ulong)*puVar1;
        puVar9 = puVar6;
      } while (iVar5 < (int)*param_5);
    }
    local_7c = *param_7;
    puVar6[2] = *param_6;
    puVar6[3] = (ulong)(uint)(local_7c * 0xc);
    local_78 = *param_9;
    puVar6[4] = *param_8;
    puVar6[5] = (ulong)(uint)(local_78 << 2);
    local_74 = *param_11;
    puVar6[6] = *param_10;
    puVar6[7] = (ulong)(uint)(local_74 << 3);
    local_70 = *param_13;
    puVar3[(ulong)uVar13 * 2 + 2] = *param_12;
    puVar3[(ulong)uVar13 * 2 + 3] = (ulong)(uint)(local_70 << 5);
    local_6c = *param_15;
    puVar3[(ulong)uVar13 * 2 + 4] = *param_14;
    puVar3[(ulong)uVar13 * 2 + 5] = (ulong)local_6c;
    iVar5 = remote_handle64_invoke
                      (param_1,uVar13 * 0x10000 + 0x10000 & 0xff0000 | (param_2 & 0x1f) << 0x18 |
                               0x300,plVar11);
    puVar6 = puVar7;
    if (iVar5 == 0) {
      *param_16 = local_94;
    }
  }
LAB_0010d074:
  do {
    puVar10 = (undefined8 *)*puVar6;
    free(puVar6);
    puVar6 = puVar10;
  } while (puVar10 != (undefined8 *)0x0);
  return iVar5;
}


// ==== 0010d0ac  hexagon_computeOrbDesc2xScale  size=124

void hexagon_computeOrbDesc2xScale
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8)

{
  undefined8 in_stack_00000030;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_14;
  undefined8 uStack_8;
  
  local_34 = param_8;
  local_30 = param_7;
  local_24 = param_6;
  local_20 = param_5;
  local_14 = param_4;
  uStack_8 = param_3;
  FUN_0010ce30(param_1,0x19,param_2,&uStack_8,&local_14,&local_20,&local_24,&local_30,&local_34,
               &stack0x00000000,&stack0x00000008,&stack0x00000010,&stack0x00000018,&stack0x00000020,
               &stack0x00000028,in_stack_00000030);
  return;
}


// ==== 0010d128  hexagon_descriptorIndexSearch  size=156

void hexagon_descriptorIndexSearch
               (undefined4 param_1,undefined8 *param_2,undefined8 param_3,int param_4,
               undefined8 param_5,int param_6,undefined8 param_7,uint param_8,undefined8 param_9,
               int param_10,undefined4 param_11,undefined4 *param_12)

{
  int iVar1;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  int local_90;
  int iStack_8c;
  uint local_88;
  int iStack_84;
  undefined4 local_80;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong uStack_58;
  undefined8 local_50;
  ulong uStack_48;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulong uStack_28;
  undefined8 local_20;
  ulong uStack_18;
  
  local_70 = &local_a0;
  local_40 = &local_a4;
  uStack_68 = 0x24;
  uStack_38 = 4;
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  uStack_58 = (ulong)(uint)(param_4 << 5);
  uStack_48 = (ulong)(uint)(param_6 << 5);
  uStack_28 = (ulong)param_8;
  iStack_84 = param_10;
  uStack_18 = (ulong)(uint)(param_10 << 1);
  local_20 = param_9;
  local_80 = param_11;
  local_90 = param_4;
  iStack_8c = param_6;
  local_88 = param_8;
  local_60 = param_3;
  local_50 = param_5;
  local_30 = param_7;
  iVar1 = remote_handle64_invoke(param_1,0x1a030300,&local_70);
  if (iVar1 != 0) {
    return;
  }
  *param_12 = local_a4;
  return;
}


// ==== 0010d1c4  hexagon_logInit  size=76

void hexagon_logInit(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_20 = &local_24;
  uStack_18 = 4;
  iVar1 = remote_handle64_invoke(param_1,0x1b000100,&local_20);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_24;
  return;
}


// ==== 0010d210  hexagon_logDestroy  size=12

void hexagon_logDestroy(undefined8 param_1)

{
  remote_handle64_invoke(param_1,0x1c000000,0);
  return;
}


// ==== 0010d21c  hexagon_logStart  size=76

void hexagon_logStart(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  
  local_20 = &local_28;
  uStack_18 = 8;
  iVar1 = remote_handle64_invoke(param_1,0x1d000100,&local_20);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_28;
  return;
}


// ==== 0010d268  hexagon_logStop  size=100

void hexagon_logStop(undefined4 param_1,undefined8 *param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  undefined8 local_50;
  uint local_44;
  uint *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong uStack_18;
  
  local_30 = (undefined1 *)&local_50;
  local_40 = &local_44;
  uStack_38 = 4;
  uStack_18 = (ulong)param_4;
  uStack_28 = 8;
  local_44 = param_4;
  local_20 = param_3;
  iVar1 = remote_handle64_invoke(param_1,0x1e010200,&local_40);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_50;
  return;
}


// ==== 0010d2cc  hexagon_nnVersion  size=92

void hexagon_nnVersion(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_30 = &local_34;
  local_20 = &local_38;
  uStack_28 = 4;
  uStack_18 = 4;
  local_34 = 0x1f;
  iVar1 = remote_handle64_invoke(param_1,0x1f010100,&local_30);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_38;
  return;
}


// ==== 0010d328  hexagon_nnStart  size=52

void hexagon_nnStart(undefined8 param_1)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_4;
  
  local_20 = &local_4;
  local_18 = 4;
  local_4 = 0x20;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010d35c  hexagon_nnStop  size=52

void hexagon_nnStop(undefined8 param_1)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_4;
  
  local_20 = &local_4;
  local_18 = 4;
  local_4 = 0x21;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010d390  hexagon_nnSetDebugLevel  size=52

void hexagon_nnSetDebugLevel(undefined8 param_1,undefined4 param_2)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_20 = &local_8;
  local_8 = 0x22;
  local_18 = 8;
  uStack_4 = param_2;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010d3c4  hexagon_nnGetLogSize  size=92

void hexagon_nnGetLogSize(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_30 = &local_34;
  local_20 = &local_38;
  uStack_28 = 4;
  uStack_18 = 4;
  local_34 = 0x23;
  iVar1 = remote_handle64_invoke(param_1,0x1f010100,&local_30);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_38;
  return;
}


// ==== 0010d420  hexagon_nnGetLog  size=64

void hexagon_nnGetLog(undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong local_18;
  undefined4 local_8;
  uint uStack_4;
  
  local_30 = &local_8;
  local_18 = (ulong)param_3;
  local_8 = 0x24;
  uStack_28 = 8;
  local_20 = param_2;
  uStack_4 = param_3;
  remote_handle64_invoke(param_1,0x1f010100,&local_30);
  return;
}


// ==== 0010d460  hexagon_nnInit  size=92

void hexagon_nnInit(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_30 = &local_34;
  local_20 = &local_38;
  uStack_28 = 4;
  uStack_18 = 4;
  local_34 = 0x25;
  iVar1 = remote_handle64_invoke(param_1,0x1f010100,&local_30);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_38;
  return;
}


// ==== 0010d4bc  hexagon_nnDestroy  size=52

void hexagon_nnDestroy(undefined8 param_1,undefined4 param_2)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_20 = &local_8;
  local_8 = 0x26;
  local_18 = 8;
  uStack_4 = param_2;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010d4f0  hexagon_nnAddNode  size=88

void hexagon_nnAddNode(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined8 param_6,int param_7,undefined8 param_8,
                      int param_9)

{
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  int iStack_48;
  int local_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulong uStack_28;
  undefined8 local_20;
  ulong local_18;
  
  local_40 = &local_5c;
  local_44 = param_9;
  uStack_28 = (ulong)(uint)(param_7 << 3);
  local_5c = 0x27;
  local_18 = (ulong)(uint)(param_9 * 0x28);
  uStack_38 = 0x1c;
  uStack_58 = param_2;
  local_54 = param_3;
  uStack_50 = param_4;
  local_4c = param_5;
  iStack_48 = param_7;
  local_30 = param_6;
  local_20 = param_8;
  remote_handle64_invoke(param_1,0x1f030000,&local_40);
  return;
}


// ==== 0010d548  hexagon_nnAddHTASubgraphNode  size=700

undefined4
hexagon_nnAddHTASubgraphNode
          (undefined8 param_1,undefined4 param_2,undefined4 param_3,ulong param_4,int param_5,
          undefined8 param_6,int param_7,undefined4 param_8,undefined8 param_9,uint param_10,
          undefined8 param_11,uint param_12,undefined8 *param_13,uint param_14,undefined8 *param_15,
          uint param_16)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  ulong *puVar4;
  undefined4 uVar5;
  undefined8 *__ptr;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  int iStack_7c;
  int local_78;
  undefined4 uStack_74;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint local_64;
  
  iVar2 = param_14 + 6;
  if ((int)param_14 < 1) {
    iVar2 = 6;
  }
  iVar2 = (param_16 & ((int)param_16 >> 0x1f ^ 0xffffffffU)) + iVar2;
  uVar3 = iVar2 * 0x10 + 0x10;
  if ((int)uVar3 < 0) {
    return 0xffffffff;
  }
  if (uVar3 == 0) {
    return 0xe;
  }
  __ptr = (undefined8 *)malloc((ulong)uVar3 + 0x10);
  if (__ptr == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  __ptr[2] = &local_88;
  __ptr[3] = 0x28;
  local_88 = 0x28;
  uVar3 = param_14 << 4;
  *__ptr = 0;
  __ptr[1] = 0;
  puVar8 = __ptr + 4;
  *puVar8 = param_4;
  __ptr[7] = (ulong)(uint)(param_7 * 0x28);
  __ptr[8] = param_9;
  local_70 = param_10;
  uStack_6c = param_12;
  __ptr[5] = (ulong)(uint)(param_5 << 3);
  __ptr[6] = param_6;
  __ptr[9] = (ulong)param_10;
  __ptr[10] = param_11;
  __ptr[0xb] = (ulong)param_12;
  local_68 = param_14;
  uStack_84 = param_2;
  local_80 = param_3;
  iStack_7c = param_5;
  local_78 = param_7;
  uStack_74 = param_8;
  if ((int)uVar3 < 0) {
    uVar5 = 0xffffffff;
    goto LAB_0010d7cc;
  }
  if (uVar3 == 0) {
    __ptr[0xc] = 0;
    if ((param_14 & 0xfffffff) != 0) {
      uVar5 = 0xe;
      goto LAB_0010d7cc;
    }
    puVar10 = (undefined8 *)0x0;
    __ptr[0xd] = 0;
    puVar6 = __ptr;
  }
  else {
    puVar6 = (undefined8 *)malloc((ulong)uVar3 + 0x10);
    if (puVar6 == (undefined8 *)0x0) {
      uVar5 = 0xffffffff;
      goto LAB_0010d7cc;
    }
    puVar10 = puVar6 + 2;
    *puVar6 = __ptr;
    puVar6[1] = 0;
    __ptr[0xc] = puVar10;
    __ptr[0xd] = (ulong)uVar3;
  }
  if (0 < (int)param_14) {
    puVar4 = __ptr + 0xf;
    do {
      puVar8 = puVar4;
      uVar9 = param_13[1];
      param_14 = param_14 - 1;
      *puVar10 = *param_13;
      uVar3 = *(uint *)(param_13 + 2);
      *(uint *)(puVar10 + 1) = uVar3;
      puVar8[-1] = uVar9;
      *puVar8 = (ulong)uVar3;
      puVar1 = (undefined1 *)((long)param_13 + 0x14);
      param_13 = param_13 + 3;
      *(undefined1 *)((long)puVar10 + 0xc) = *puVar1;
      puVar10 = puVar10 + 2;
      puVar4 = puVar8 + 2;
    } while (param_14 != 0);
    puVar8 = puVar8 + -9;
  }
  uVar3 = param_16 << 4;
  local_64 = param_16;
  if ((int)uVar3 < 0) {
LAB_0010d734:
    uVar5 = 0xffffffff;
    __ptr = puVar6;
  }
  else {
    if (uVar3 == 0) {
      puVar8[10] = 0;
      if ((param_16 & 0xfffffff) != 0) {
        uVar5 = 0xe;
        __ptr = puVar6;
        goto LAB_0010d7cc;
      }
      uVar9 = 0;
      puVar10 = (undefined8 *)0x0;
    }
    else {
      uVar9 = (ulong)uVar3;
      puVar7 = (undefined8 *)malloc(uVar9 + 0x10);
      if (puVar7 == (undefined8 *)0x0) goto LAB_0010d734;
      puVar10 = puVar7 + 2;
      *puVar7 = puVar6;
      puVar7[1] = 0;
      puVar8[10] = (ulong)puVar10;
      puVar6 = puVar7;
    }
    puVar8[0xb] = uVar9;
    if (0 < (int)param_16) {
      puVar8 = puVar8 + 0xd;
      do {
        param_16 = param_16 - 1;
        *puVar10 = *param_15;
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(param_15 + 2);
        puVar8[-1] = param_15[1];
        *puVar8 = (ulong)*(uint *)(param_15 + 2);
        puVar1 = (undefined1 *)((long)param_15 + 0x14);
        param_15 = param_15 + 3;
        *(undefined1 *)((long)puVar10 + 0xc) = *puVar1;
        puVar10 = puVar10 + 2;
        puVar8 = puVar8 + 2;
      } while (param_16 != 0);
    }
    uVar5 = remote_handle64_invoke
                      (param_1,iVar2 * 0x10000 + 0x10000U & 0xff0000 | 0x1f000000,__ptr + 2);
    __ptr = puVar6;
  }
LAB_0010d7cc:
  do {
    puVar10 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar10;
  } while (puVar10 != (undefined8 *)0x0);
  return uVar5;
}


// ==== 0010d804  hexagon_nnAddNodeByOpName  size=156

void hexagon_nnAddNodeByOpName
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
               undefined4 param_5,undefined8 param_6,int param_7,undefined8 param_8,int param_9)

{
  size_t sVar1;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  uint local_90;
  undefined4 uStack_8c;
  int local_88;
  int iStack_84;
  undefined4 *local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong uStack_68;
  undefined8 local_60;
  ulong uStack_58;
  undefined8 local_50;
  ulong uStack_48;
  
  local_80 = &local_9c;
  uStack_78 = 0x1c;
  local_9c = 0x29;
  uStack_98 = param_2;
  local_94 = param_3;
  sVar1 = strlen(param_4);
  local_90 = (int)sVar1 + 1;
  uStack_68 = (ulong)local_90;
  uStack_58 = (ulong)(uint)(param_7 << 3);
  uStack_48 = (ulong)(uint)(param_9 * 0x28);
  iStack_84 = param_9;
  uStack_8c = param_5;
  local_88 = param_7;
  local_70 = param_4;
  local_60 = param_6;
  local_50 = param_8;
  remote_handle64_invoke(param_1,0x1f040000,&local_80);
  return;
}


// ==== 0010d8a0  hexagon_nnAddNodesByOpName  size=472

undefined4
hexagon_nnAddNodesByOpName(undefined8 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *__ptr;
  undefined8 *puVar5;
  size_t sVar6;
  undefined8 *puVar7;
  char *__s;
  int iVar8;
  ulong *puVar9;
  undefined4 local_5c;
  undefined4 uStack_58;
  uint local_54;
  
  if ((int)param_4 < 1) {
    iVar8 = 1;
    __ptr = (undefined8 *)malloc(0x30);
  }
  else {
    iVar8 = param_4 * 3 + 1;
    uVar2 = iVar8 * 0x10 + 0x10;
    if ((int)uVar2 < 0) {
      return 0xffffffff;
    }
    if (uVar2 == 0) {
      return 0xe;
    }
    __ptr = (undefined8 *)malloc((ulong)uVar2 + 0x10);
  }
  if (__ptr == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  uVar2 = param_4 << 4;
  __ptr[2] = &local_5c;
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[3] = 0xc;
  local_5c = 0x2a;
  uStack_58 = param_2;
  local_54 = param_4;
  if ((int)uVar2 < 0) {
LAB_0010d978:
    uVar4 = 0xffffffff;
  }
  else {
    if (uVar2 == 0) {
      __ptr[4] = 0;
      if ((param_4 & 0xfffffff) != 0) {
        uVar4 = 0xe;
        goto LAB_0010da44;
      }
      puVar7 = (undefined8 *)0x0;
      __ptr[5] = 0;
      puVar5 = __ptr;
    }
    else {
      puVar5 = (undefined8 *)malloc((ulong)uVar2 + 0x10);
      if (puVar5 == (undefined8 *)0x0) goto LAB_0010d978;
      puVar7 = puVar5 + 2;
      *puVar5 = __ptr;
      puVar5[1] = 0;
      __ptr[4] = puVar7;
      __ptr[5] = (ulong)uVar2;
    }
    if (0 < (int)param_4) {
      puVar9 = __ptr + 0xb;
      do {
        *(undefined4 *)puVar7 = *param_3;
        __s = *(char **)(param_3 + 2);
        sVar6 = strlen(__s);
        uVar2 = (int)sVar6 + 1;
        param_3[4] = uVar2;
        *(uint *)((long)puVar7 + 4) = uVar2;
        puVar9[-5] = (ulong)__s;
        puVar9[-4] = (ulong)uVar2;
        iVar3 = param_3[8];
        param_4 = param_4 - 1;
        *(int *)(puVar7 + 1) = iVar3;
        puVar9[-3] = *(ulong *)(param_3 + 6);
        puVar9[-2] = (ulong)(uint)(iVar3 << 3);
        iVar3 = param_3[0xc];
        *(int *)((long)puVar7 + 0xc) = iVar3;
        puVar1 = (ulong *)(param_3 + 10);
        param_3 = param_3 + 0xe;
        puVar9[-1] = *puVar1;
        *puVar9 = (ulong)(uint)(iVar3 * 0x28);
        puVar9 = puVar9 + 6;
        puVar7 = puVar7 + 2;
      } while (param_4 != 0);
    }
    uVar4 = remote_handle64_invoke
                      (param_1,iVar8 * 0x10000 + 0x10000U & 0xff0000 | 0x1f000000,__ptr + 2);
    __ptr = puVar5;
  }
LAB_0010da44:
  do {
    puVar7 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar7;
  } while (puVar7 != (undefined8 *)0x0);
  return uVar4;
}


// ==== 0010da78  hexagon_nnAddConstNode  size=188

undefined4
hexagon_nnAddConstNode(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 *__ptr;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined8 local_3c;
  uint local_34;
  
  __ptr = (undefined8 *)malloc(0x30);
  if (__ptr == (undefined8 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = &local_68;
    local_68 = 0x2b;
    uStack_54 = param_4[1];
    local_5c = *param_4;
    uStack_44 = param_4[3];
    local_4c = param_4[2];
    local_3c = param_4[4];
    local_34 = *(uint *)(param_4 + 6);
    uVar2 = param_4[5];
    __ptr[5] = (ulong)local_34;
    __ptr[3] = 0x38;
    __ptr[4] = uVar2;
    local_64 = param_2;
    uStack_60 = param_3;
    uVar1 = remote_handle64_invoke(param_1,0x1f020000);
    do {
      puVar3 = (undefined8 *)*__ptr;
      free(__ptr);
      __ptr = puVar3;
    } while (puVar3 != (undefined8 *)0x0);
  }
  return uVar1;
}


// ==== 0010db34  hexagon_nnAddConstNodes  size=412

undefined4
hexagon_nnAddConstNodes
          (undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,undefined8 *param_5,
          int param_6)

{
  ulong *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *__ptr;
  undefined8 *puVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  int iStack_54;
  
  if (param_6 < 1) {
    iVar7 = 2;
    __ptr = (undefined8 *)malloc(0x40);
  }
  else {
    iVar7 = param_6 + 2;
    uVar2 = iVar7 * 0x10 + 0x10;
    if ((int)uVar2 < 0) {
      return 0xffffffff;
    }
    if (uVar2 == 0) {
      return 0xe;
    }
    __ptr = (undefined8 *)malloc((ulong)uVar2 + 0x10);
  }
  if (__ptr == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  __ptr[2] = &local_60;
  local_60 = 0x2c;
  uVar2 = param_6 * 0x2c;
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[3] = 0x10;
  __ptr[4] = param_3;
  __ptr[5] = (ulong)(uint)(param_4 << 2);
  uStack_5c = param_2;
  local_58 = param_4;
  iStack_54 = param_6;
  if ((int)uVar2 < 0) {
LAB_0010dc18:
    uVar3 = 0xffffffff;
  }
  else {
    if (uVar2 == 0) {
      puVar6 = (undefined8 *)0x0;
      __ptr[6] = 0;
      __ptr[7] = 0;
      puVar4 = __ptr;
    }
    else {
      puVar4 = (undefined8 *)malloc((ulong)uVar2 + 0x10);
      if (puVar4 == (undefined8 *)0x0) goto LAB_0010dc18;
      puVar6 = puVar4 + 2;
      *puVar4 = __ptr;
      puVar4[1] = 0;
      __ptr[6] = puVar6;
      __ptr[7] = (ulong)uVar2;
    }
    if (0 < param_6) {
      puVar5 = __ptr + 9;
      do {
        uVar10 = *param_5;
        uVar9 = param_5[3];
        uVar8 = param_5[2];
        param_6 = param_6 + -1;
        puVar6[1] = param_5[1];
        *puVar6 = uVar10;
        puVar6[3] = uVar9;
        puVar6[2] = uVar8;
        puVar6[4] = param_5[4];
        uVar2 = *(uint *)(param_5 + 6);
        *(uint *)(puVar6 + 5) = uVar2;
        puVar1 = param_5 + 5;
        puVar6 = (undefined8 *)((long)puVar6 + 0x2c);
        param_5 = param_5 + 7;
        puVar5[-1] = *puVar1;
        *puVar5 = (ulong)uVar2;
        puVar5 = puVar5 + 2;
      } while (param_6 != 0);
    }
    uVar3 = remote_handle64_invoke
                      (param_1,iVar7 * 0x10000 + 0x10000U & 0xff0000 | 0x1f000000,__ptr + 2);
    __ptr = puVar4;
  }
  do {
    puVar6 = (undefined8 *)*__ptr;
    free(__ptr);
    __ptr = puVar6;
  } while (puVar6 != (undefined8 *)0x0);
  return uVar3;
}


// ==== 0010dcd0  hexagon_nnAddConstNodesV2  size=88

void hexagon_nnAddConstNodesV2
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,
               undefined8 param_5,int param_6,undefined8 param_7,uint param_8)

{
  undefined4 local_64;
  undefined4 uStack_60;
  int local_5c;
  int iStack_58;
  uint local_54;
  undefined4 *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulong uStack_38;
  undefined8 local_30;
  ulong uStack_28;
  undefined8 local_20;
  ulong local_18;
  
  local_50 = &local_64;
  uStack_48 = 0x14;
  uStack_38 = (ulong)(uint)(param_4 << 2);
  local_18 = (ulong)param_8;
  local_64 = 0x2d;
  uStack_28 = (ulong)(uint)(param_6 * 0x30);
  uStack_60 = param_2;
  local_5c = param_4;
  iStack_58 = param_6;
  local_54 = param_8;
  local_40 = param_3;
  local_30 = param_5;
  local_20 = param_7;
  remote_handle64_invoke(param_1,0x1f040000,&local_50);
  return;
}


// ==== 0010dd28  hexagon_nnPrepare  size=128

void hexagon_nnPrepare(undefined4 param_1,undefined4 param_2,undefined8 *param_3,undefined4 *param_4
                      ,undefined4 *param_5)

{
  int iVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined4 *local_30;
  undefined8 local_28;
  undefined4 local_18;
  undefined4 local_14;
  
  local_40 = &local_58;
  uStack_38 = 0x18;
  local_30 = &local_18;
  local_28 = 8;
  local_58 = 0x2e;
  uStack_48 = param_3[1];
  local_50 = *param_3;
  uStack_54 = param_2;
  iVar1 = remote_handle64_invoke(param_1,0x1f010100,&local_40);
  if (iVar1 != 0) {
    return;
  }
  *param_4 = local_18;
  *param_5 = local_14;
  return;
}


// ==== 0010dda8  hexagon_nnExecute  size=804

int hexagon_nnExecute(undefined8 param_1,undefined4 param_2,undefined8 *param_3,int param_4,
                     undefined8 *param_5,uint param_6,undefined8 *param_7,undefined4 *param_8,
                     undefined4 *param_9)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint *puVar12;
  uint *puVar13;
  ulong *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  int local_78;
  uint local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar3 = param_4 + 2;
  if (param_4 < 1) {
    uVar3 = 2;
  }
  iVar7 = 1;
  if (0 < (int)param_6) {
    iVar7 = param_6 + 1;
  }
  uVar4 = (iVar7 + uVar3) * 0x10 + 0x20;
  if ((int)uVar4 < 0) {
    return -1;
  }
  if (uVar4 == 0) {
    return 0xe;
  }
  puVar8 = (undefined8 *)malloc((ulong)uVar4 + 0x10);
  if (puVar8 == (undefined8 *)0x0) {
    return -1;
  }
  plVar17 = puVar8 + 2;
  *plVar17 = (long)&local_80;
  local_80 = 0x2f;
  puVar8[3] = 0x20;
  uVar4 = param_4 * 0x2c;
  *puVar8 = 0;
  puVar8[1] = 0;
  plVar17[(ulong)(uVar3 + 1) * 2] = (long)&local_88;
  (plVar17 + (ulong)(uVar3 + 1) * 2)[1] = 8;
  uStack_7c = param_2;
  local_78 = param_4;
  if ((int)uVar4 < 0) {
LAB_0010dea8:
    iVar7 = -1;
    goto LAB_0010dfac;
  }
  if (uVar4 == 0) {
    puVar10 = (undefined8 *)0x0;
    uVar15 = 0;
    puVar9 = puVar8;
  }
  else {
    uVar15 = (ulong)uVar4;
    puVar9 = (undefined8 *)malloc(uVar15 + 0x10);
    if (puVar9 == (undefined8 *)0x0) goto LAB_0010dea8;
    puVar10 = puVar9 + 2;
    *puVar9 = puVar8;
    puVar9[1] = 0;
  }
  puVar5 = puVar8 + 4;
  puVar8[4] = puVar10;
  puVar8[5] = uVar15;
  puVar11 = puVar5;
  puVar16 = puVar5;
  if (0 < param_4) {
    do {
      uVar20 = *param_3;
      uVar19 = param_3[3];
      uVar18 = param_3[2];
      param_4 = param_4 + -1;
      puVar10[1] = param_3[1];
      *puVar10 = uVar20;
      puVar10[3] = uVar19;
      puVar10[2] = uVar18;
      puVar10[4] = param_3[4];
      uVar4 = *(uint *)(param_3 + 6);
      *(uint *)(puVar10 + 5) = uVar4;
      puVar2 = param_3 + 5;
      puVar10 = (undefined8 *)((long)puVar10 + 0x2c);
      param_3 = param_3 + 7;
      puVar16 = puVar11 + 2;
      *puVar16 = *puVar2;
      puVar11[3] = (ulong)uVar4;
      puVar11 = puVar16;
    } while (param_4 != 0);
  }
  uVar4 = param_6 << 2;
  local_74 = param_6;
  if ((int)uVar4 < 0) {
LAB_0010dfa4:
    iVar7 = -1;
  }
  else {
    if (uVar4 != 0) {
      puVar10 = (undefined8 *)malloc((ulong)uVar4 + 0x10);
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = puVar9;
        puVar10[1] = 0;
        puVar16[2] = puVar10 + 2;
        puVar16[3] = (ulong)uVar4;
        puVar9 = puVar10;
        if (-1 < (int)(param_6 * 0x28)) goto LAB_0010df78;
      }
      goto LAB_0010dfa4;
    }
    puVar16[2] = 0;
    if ((param_6 & 0x3fffffff) == 0) {
      puVar16[3] = 0;
      if ((int)(param_6 * 0x28) < 0) goto LAB_0010dfa4;
LAB_0010df78:
      if (param_6 * 0x28 == 0) {
        puVar10 = (undefined8 *)0x0;
        uVar15 = 0;
      }
      else {
        uVar15 = (ulong)(param_6 * 0x28);
        puVar11 = (undefined8 *)malloc(uVar15 + 0x10);
        if (puVar11 == (undefined8 *)0x0) goto LAB_0010dfa4;
        *puVar11 = puVar9;
        puVar11[1] = 0;
        puVar10 = puVar11 + 2;
        puVar9 = puVar11;
      }
      puVar5[(ulong)uVar3 * 2 + 2] = puVar10;
      puVar5[(ulong)uVar3 * 2 + 3] = uVar15;
      if (0 < (int)param_6) {
        puVar14 = puVar8 + (ulong)uVar3 * 2 + 9;
        puVar12 = (uint *)puVar16[2];
        puVar13 = (uint *)(param_5 + 6);
        uVar4 = param_6;
        do {
          uVar4 = uVar4 - 1;
          *puVar12 = *puVar13;
          uVar6 = *puVar13;
          puVar14[-1] = *(ulong *)(puVar13 + -2);
          *puVar14 = (ulong)uVar6;
          puVar14 = puVar14 + 2;
          puVar12 = puVar12 + 1;
          puVar13 = puVar13 + 0xe;
        } while (uVar4 != 0);
      }
      uStack_68 = param_7[1];
      local_70 = *param_7;
      iVar7 = remote_handle64_invoke
                        (param_1,uVar3 * 0x10000 + 0x10000 & 0xff0000 |
                                 iVar7 * 0x100 + 0x100U & 0xff00 | 0x1f000000,plVar17);
      if (iVar7 == 0) {
        if (0 < (int)param_6) {
          puVar8 = (undefined8 *)puVar5[(ulong)uVar3 * 2 + 2];
          do {
            uVar20 = *puVar8;
            uVar19 = puVar8[3];
            uVar18 = puVar8[2];
            param_6 = param_6 - 1;
            param_5[1] = puVar8[1];
            *param_5 = uVar20;
            param_5[3] = uVar19;
            param_5[2] = uVar18;
            *(undefined4 *)(param_5 + 4) = *(undefined4 *)(puVar8 + 4);
            puVar1 = (undefined4 *)((long)puVar8 + 0x24);
            puVar8 = puVar8 + 5;
            *(undefined4 *)((long)param_5 + 0x24) = *puVar1;
            param_5 = param_5 + 7;
          } while (param_6 != 0);
        }
        iVar7 = 0;
        *param_8 = local_88;
        *param_9 = local_84;
      }
    }
    else {
      iVar7 = 0xe;
    }
  }
  puVar8 = puVar9;
  if (puVar9 == (undefined8 *)0x0) {
    return iVar7;
  }
LAB_0010dfac:
  do {
    puVar10 = (undefined8 *)*puVar8;
    free(puVar8);
    puVar8 = puVar10;
  } while (puVar10 != (undefined8 *)0x0);
  return iVar7;
}


// ==== 0010e0cc  hexagon_nnExecuteEx  size=848

int hexagon_nnExecuteEx(undefined8 param_1,undefined4 param_2,undefined8 *param_3,int param_4,
                       undefined8 *param_5,uint param_6,ulong param_7,uint param_8,
                       undefined8 *param_9,undefined4 *param_10,undefined4 *param_11)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  uint uVar7;
  ulong *puVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint *puVar14;
  ulong *puVar15;
  uint *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long *plVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  int local_7c;
  uint local_78;
  uint local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar3 = param_4 + 2;
  iVar9 = param_6 + 2;
  if (param_4 < 1) {
    uVar3 = 2;
  }
  if ((int)param_6 < 1) {
    iVar9 = 2;
  }
  uVar4 = (iVar9 + uVar3) * 0x10 + 0x20;
  if ((int)uVar4 < 0) {
    return -1;
  }
  if (uVar4 == 0) {
    return 0xe;
  }
  puVar10 = (undefined8 *)malloc((ulong)uVar4 + 0x10);
  if (puVar10 == (undefined8 *)0x0) {
    return -1;
  }
  plVar19 = puVar10 + 2;
  *plVar19 = (long)&local_84;
  local_84 = 0x30;
  puVar10[3] = 0x24;
  uVar4 = param_4 * 0x2c;
  *puVar10 = 0;
  puVar10[1] = 0;
  plVar19[(ulong)(uVar3 + 1) * 2] = (long)&local_8c;
  (plVar19 + (ulong)(uVar3 + 1) * 2)[1] = 8;
  uStack_80 = param_2;
  local_7c = param_4;
  if ((int)uVar4 < 0) {
LAB_0010e1cc:
    iVar9 = -1;
    goto LAB_0010e2d0;
  }
  if (uVar4 == 0) {
    puVar12 = (undefined8 *)0x0;
    uVar17 = 0;
    puVar11 = puVar10;
  }
  else {
    uVar17 = (ulong)uVar4;
    puVar11 = (undefined8 *)malloc(uVar17 + 0x10);
    if (puVar11 == (undefined8 *)0x0) goto LAB_0010e1cc;
    puVar12 = puVar11 + 2;
    *puVar11 = puVar10;
    puVar11[1] = 0;
  }
  puVar5 = puVar10 + 4;
  puVar10[4] = puVar12;
  puVar10[5] = uVar17;
  puVar13 = puVar5;
  puVar18 = puVar5;
  if (0 < param_4) {
    do {
      uVar22 = *param_3;
      uVar21 = param_3[3];
      uVar20 = param_3[2];
      param_4 = param_4 + -1;
      puVar12[1] = param_3[1];
      *puVar12 = uVar22;
      puVar12[3] = uVar21;
      puVar12[2] = uVar20;
      puVar12[4] = param_3[4];
      uVar4 = *(uint *)(param_3 + 6);
      *(uint *)(puVar12 + 5) = uVar4;
      puVar2 = param_3 + 5;
      puVar12 = (undefined8 *)((long)puVar12 + 0x2c);
      param_3 = param_3 + 7;
      puVar18 = puVar13 + 2;
      *puVar18 = *puVar2;
      puVar13[3] = (ulong)uVar4;
      puVar13 = puVar18;
    } while (param_4 != 0);
  }
  uVar4 = param_6 << 2;
  local_78 = param_6;
  if ((int)uVar4 < 0) {
LAB_0010e2c8:
    iVar9 = -1;
  }
  else {
    if (uVar4 != 0) {
      puVar12 = (undefined8 *)malloc((ulong)uVar4 + 0x10);
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = puVar11;
        puVar12[1] = 0;
        puVar18[2] = puVar12 + 2;
        puVar18[3] = (ulong)uVar4;
        puVar11 = puVar12;
        if (-1 < (int)(param_6 * 0x28)) goto LAB_0010e29c;
      }
      goto LAB_0010e2c8;
    }
    puVar18[2] = 0;
    if ((param_6 & 0x3fffffff) == 0) {
      puVar18[3] = 0;
      if ((int)(param_6 * 0x28) < 0) goto LAB_0010e2c8;
LAB_0010e29c:
      if (param_6 * 0x28 == 0) {
        puVar12 = (undefined8 *)0x0;
        uVar17 = 0;
      }
      else {
        uVar17 = (ulong)(param_6 * 0x28);
        puVar13 = (undefined8 *)malloc(uVar17 + 0x10);
        if (puVar13 == (undefined8 *)0x0) goto LAB_0010e2c8;
        *puVar13 = puVar11;
        puVar13[1] = 0;
        puVar12 = puVar13 + 2;
        puVar11 = puVar13;
      }
      puVar6 = puVar5 + (ulong)uVar3 * 2 + 2;
      *puVar6 = (ulong)puVar12;
      puVar5[(ulong)uVar3 * 2 + 3] = uVar17;
      puVar15 = puVar6;
      if (0 < (int)param_6) {
        puVar14 = (uint *)puVar18[2];
        puVar16 = (uint *)(param_5 + 6);
        puVar8 = puVar10 + (ulong)uVar3 * 2 + 9;
        uVar4 = param_6;
        do {
          puVar15 = puVar8;
          uVar4 = uVar4 - 1;
          *puVar14 = *puVar16;
          uVar7 = *puVar16;
          puVar15[-1] = *(ulong *)(puVar16 + -2);
          *puVar15 = (ulong)uVar7;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 0xe;
          puVar8 = puVar15 + 2;
        } while (uVar4 != 0);
        puVar15 = puVar15 + -1;
      }
      puVar15[2] = param_7;
      puVar15[3] = (ulong)param_8;
      uStack_68 = param_9[1];
      local_70 = *param_9;
      local_74 = param_8;
      iVar9 = remote_handle64_invoke
                        (param_1,uVar3 * 0x10000 + 0x10000 & 0xff0000 |
                                 iVar9 * 0x100 + 0x100U & 0xff00 | 0x1f000000,plVar19);
      if (iVar9 == 0) {
        if (0 < (int)param_6) {
          puVar10 = (undefined8 *)*puVar6;
          do {
            uVar22 = *puVar10;
            uVar21 = puVar10[3];
            uVar20 = puVar10[2];
            param_6 = param_6 - 1;
            param_5[1] = puVar10[1];
            *param_5 = uVar22;
            param_5[3] = uVar21;
            param_5[2] = uVar20;
            *(undefined4 *)(param_5 + 4) = *(undefined4 *)(puVar10 + 4);
            puVar1 = (undefined4 *)((long)puVar10 + 0x24);
            puVar10 = puVar10 + 5;
            *(undefined4 *)((long)param_5 + 0x24) = *puVar1;
            param_5 = param_5 + 7;
          } while (param_6 != 0);
        }
        if (param_8 != 0) {
          *(undefined1 *)(param_7 + (param_8 - 1)) = 0;
        }
        iVar9 = 0;
        *param_10 = local_8c;
        *param_11 = local_88;
      }
    }
    else {
      iVar9 = 0xe;
    }
  }
  puVar10 = puVar11;
  if (puVar11 == (undefined8 *)0x0) {
    return iVar9;
  }
LAB_0010e2d0:
  do {
    puVar12 = (undefined8 *)*puVar10;
    free(puVar10);
    puVar10 = puVar12;
  } while (puVar12 != (undefined8 *)0x0);
  return iVar9;
}


// ==== 0010e41c  hexagon_nnFetchIntermediateOutput  size=220

int hexagon_nnFetchIntermediateOutput
              (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined8 *param_5)

{
  int iVar1;
  undefined8 *__ptr;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  uint local_44;
  
  __ptr = (undefined8 *)malloc(0x40);
  if (__ptr == (undefined8 *)0x0) {
    iVar1 = -1;
  }
  else {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = &local_54;
    __ptr[3] = 0x14;
    __ptr[4] = &local_7c;
    local_54 = 0x31;
    local_44 = *(uint *)(param_5 + 6);
    uVar2 = param_5[5];
    __ptr[7] = (ulong)local_44;
    __ptr[5] = 0x28;
    __ptr[6] = uVar2;
    uStack_50 = param_2;
    local_4c = param_3;
    uStack_48 = param_4;
    iVar1 = remote_handle64_invoke(param_1,0x1f010200);
    if (iVar1 == 0) {
      param_5[1] = uStack_74;
      *param_5 = local_7c;
      param_5[3] = uStack_64;
      param_5[2] = local_6c;
      param_5[4] = local_5c;
    }
    do {
      puVar3 = (undefined8 *)*__ptr;
      free(__ptr);
      __ptr = puVar3;
    } while (puVar3 != (undefined8 *)0x0);
  }
  return iVar1;
}


// ==== 0010e4f8  hexagon_nnGetPerfInfo  size=112

void hexagon_nnGetPerfInfo
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,int param_4,
               undefined4 *param_5)

{
  int iVar1;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int iStack_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong uStack_18;
  
  local_30 = (undefined1 *)&local_50;
  local_40 = &local_4c;
  uStack_38 = 0xc;
  uStack_28 = 4;
  local_4c = 0x32;
  uStack_18 = (ulong)(uint)(param_4 * 0x18);
  local_48 = param_2;
  iStack_44 = param_4;
  local_20 = param_3;
  iVar1 = remote_handle64_invoke(param_1,0x1f010200,&local_40);
  if (iVar1 != 0) {
    return;
  }
  *param_5 = local_50;
  return;
}


// ==== 0010e568  hexagon_nnResetPerfInfo  size=52

void hexagon_nnResetPerfInfo(undefined8 param_1,undefined4 param_2)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_20 = &local_8;
  local_8 = 0x33;
  local_18 = 8;
  uStack_4 = param_2;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010e59c  hexagon_nnGetMemoryUsage  size=96

void hexagon_nnGetMemoryUsage(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_38 = 0x34;
  local_30 = &local_38;
  local_20 = &local_3c;
  uStack_28 = 8;
  uStack_18 = 4;
  uStack_34 = param_2;
  iVar1 = remote_handle64_invoke(param_1,0x1f010100,&local_30);
  if (iVar1 != 0) {
    return;
  }
  *param_3 = local_3c;
  return;
}


// ==== 0010e5fc  hexagon_nnVersionCheck  size=92

void hexagon_nnVersionCheck(undefined8 param_1,char *param_2)

{
  size_t sVar1;
  undefined4 *local_40;
  undefined8 uStack_38;
  char *local_30;
  ulong uStack_28;
  undefined4 local_18;
  uint local_14;
  
  local_40 = &local_18;
  uStack_38 = 8;
  local_18 = 0x35;
  sVar1 = strlen(param_2);
  local_14 = (int)sVar1 + 1;
  uStack_28 = (ulong)local_14;
  local_30 = param_2;
  remote_handle64_invoke(param_1,0x1f020000,&local_40);
  return;
}


// ==== 0010e658  hexagon_nnThreadPoolLogInit  size=52

void hexagon_nnThreadPoolLogInit(undefined8 param_1)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_4;
  
  local_20 = &local_4;
  local_18 = 4;
  local_4 = 0x36;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010e68c  hexagon_nnFlatbuffersInit  size=168

void hexagon_nnFlatbuffersInit
               (undefined8 param_1,undefined8 param_2,uint param_3,undefined8 *param_4,
               undefined4 *param_5,undefined4 param_6,char *param_7)

{
  int iVar1;
  size_t sVar2;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  uint uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  uint local_74;
  undefined4 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong uStack_58;
  char *local_50;
  ulong uStack_48;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulong uStack_28;
  
  local_70 = &local_94;
  local_40 = &local_98;
  uStack_68 = 0x24;
  uStack_58 = (ulong)param_3;
  uStack_38 = 4;
  local_94 = 0x37;
  uStack_80 = param_4[1];
  local_88 = *param_4;
  local_90 = param_3;
  uStack_8c = param_3;
  local_78 = param_6;
  local_60 = param_2;
  local_30 = param_2;
  uStack_28 = uStack_58;
  sVar2 = strlen(param_7);
  local_74 = (int)sVar2 + 1;
  uStack_48 = (ulong)local_74;
  local_50 = param_7;
  iVar1 = remote_handle64_invoke(param_1,0x1f030200,&local_70);
  if (iVar1 != 0) {
    return;
  }
  *param_5 = local_98;
  return;
}


// ==== 0010e734  hexagon_nnFlatbuffersRun  size=724

int hexagon_nnFlatbuffersRun
              (undefined8 param_1,undefined4 param_2,undefined8 *param_3,int param_4,
              undefined8 *param_5,uint param_6)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  ulong *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  uint local_64;
  
  uVar3 = param_4 + 2;
  if (param_4 < 1) {
    uVar3 = 2;
  }
  uVar12 = 1;
  if (0 < (int)param_6) {
    uVar12 = param_6 + 1;
  }
  uVar4 = (uVar12 + uVar3) * 0x10 + 0x10;
  if ((int)uVar4 < 0) {
    return -1;
  }
  if (uVar4 == 0) {
    return 0xe;
  }
  puVar8 = (undefined8 *)malloc((ulong)uVar4 + 0x10);
  if (puVar8 == (undefined8 *)0x0) {
    return -1;
  }
  puVar8[2] = &local_70;
  uVar4 = param_4 * 0x2c;
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[3] = 0x10;
  local_70 = 0x38;
  uStack_6c = param_2;
  local_68 = param_4;
  if ((int)uVar4 < 0) {
LAB_0010e810:
    iVar7 = -1;
    goto LAB_0010e914;
  }
  if (uVar4 == 0) {
    puVar10 = (undefined8 *)0x0;
    uVar16 = 0;
    puVar9 = puVar8;
  }
  else {
    uVar16 = (ulong)uVar4;
    puVar9 = (undefined8 *)malloc(uVar16 + 0x10);
    if (puVar9 == (undefined8 *)0x0) goto LAB_0010e810;
    puVar10 = puVar9 + 2;
    *puVar9 = puVar8;
    puVar9[1] = 0;
  }
  puVar5 = puVar8 + 4;
  puVar8[4] = puVar10;
  puVar8[5] = uVar16;
  puVar11 = puVar5;
  puVar17 = puVar5;
  if (0 < param_4) {
    do {
      uVar20 = *param_3;
      uVar19 = param_3[3];
      uVar18 = param_3[2];
      param_4 = param_4 + -1;
      puVar10[1] = param_3[1];
      *puVar10 = uVar20;
      puVar10[3] = uVar19;
      puVar10[2] = uVar18;
      puVar10[4] = param_3[4];
      uVar4 = *(uint *)(param_3 + 6);
      *(uint *)(puVar10 + 5) = uVar4;
      puVar2 = param_3 + 5;
      puVar10 = (undefined8 *)((long)puVar10 + 0x2c);
      param_3 = param_3 + 7;
      puVar17 = puVar11 + 2;
      *puVar17 = *puVar2;
      puVar11[3] = (ulong)uVar4;
      puVar11 = puVar17;
    } while (param_4 != 0);
  }
  uVar4 = param_6 << 2;
  local_64 = param_6;
  if ((int)uVar4 < 0) {
LAB_0010e90c:
    iVar7 = -1;
  }
  else {
    if (uVar4 != 0) {
      puVar10 = (undefined8 *)malloc((ulong)uVar4 + 0x10);
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = puVar9;
        puVar10[1] = 0;
        puVar17[2] = puVar10 + 2;
        puVar17[3] = (ulong)uVar4;
        puVar9 = puVar10;
        if (-1 < (int)(param_6 * 0x28)) goto LAB_0010e8e0;
      }
      goto LAB_0010e90c;
    }
    puVar17[2] = 0;
    if ((param_6 & 0x3fffffff) == 0) {
      puVar17[3] = 0;
      if ((int)(param_6 * 0x28) < 0) goto LAB_0010e90c;
LAB_0010e8e0:
      if (param_6 * 0x28 == 0) {
        puVar10 = (undefined8 *)0x0;
        uVar16 = 0;
      }
      else {
        uVar16 = (ulong)(param_6 * 0x28);
        puVar11 = (undefined8 *)malloc(uVar16 + 0x10);
        if (puVar11 == (undefined8 *)0x0) goto LAB_0010e90c;
        *puVar11 = puVar9;
        puVar11[1] = 0;
        puVar10 = puVar11 + 2;
        puVar9 = puVar11;
      }
      puVar5[(ulong)uVar3 * 2] = puVar10;
      puVar5[(ulong)uVar3 * 2 + 1] = uVar16;
      if (0 < (int)param_6) {
        puVar15 = puVar8 + (ulong)uVar3 * 2 + 7;
        puVar13 = (uint *)puVar17[2];
        puVar14 = (uint *)(param_5 + 6);
        uVar4 = param_6;
        do {
          uVar4 = uVar4 - 1;
          *puVar13 = *puVar14;
          uVar6 = *puVar14;
          puVar15[-1] = *(ulong *)(puVar14 + -2);
          *puVar15 = (ulong)uVar6;
          puVar15 = puVar15 + 2;
          puVar13 = puVar13 + 1;
          puVar14 = puVar14 + 0xe;
        } while (uVar4 != 0);
      }
      iVar7 = remote_handle64_invoke
                        (param_1,uVar3 * 0x10000 + 0x10000 & 0xff0000 | (uVar12 & 0xff) << 8 |
                                 0x1f000000,puVar8 + 2);
      if ((0 < (int)param_6) && (iVar7 == 0)) {
        puVar8 = (undefined8 *)puVar5[(ulong)uVar3 * 2];
        do {
          uVar20 = *puVar8;
          uVar19 = puVar8[3];
          uVar18 = puVar8[2];
          param_6 = param_6 - 1;
          param_5[1] = puVar8[1];
          *param_5 = uVar20;
          param_5[3] = uVar19;
          param_5[2] = uVar18;
          *(undefined4 *)(param_5 + 4) = *(undefined4 *)(puVar8 + 4);
          puVar1 = (undefined4 *)((long)puVar8 + 0x24);
          puVar8 = puVar8 + 5;
          *(undefined4 *)((long)param_5 + 0x24) = *puVar1;
          param_5 = param_5 + 7;
        } while (param_6 != 0);
        iVar7 = 0;
      }
    }
    else {
      iVar7 = 0xe;
    }
  }
  puVar8 = puVar9;
  if (puVar9 == (undefined8 *)0x0) {
    return iVar7;
  }
LAB_0010e914:
  do {
    puVar10 = (undefined8 *)*puVar8;
    free(puVar8);
    puVar8 = puVar10;
  } while (puVar10 != (undefined8 *)0x0);
  return iVar7;
}


// ==== 0010ea08  hexagon_nnFlatbuffersRunDebug  size=1028

int hexagon_nnFlatbuffersRunDebug
              (undefined8 param_1,undefined4 param_2,undefined8 *param_3,int param_4,
              undefined8 *param_5,uint param_6,undefined8 *param_7,uint param_8)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint *puVar13;
  uint *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 local_74;
  undefined4 uStack_70;
  int local_6c;
  uint local_68;
  uint local_64;
  
  uVar3 = param_4 + 3;
  iVar7 = param_6 + 2;
  if (param_4 < 1) {
    uVar3 = 3;
  }
  if ((int)param_6 < 1) {
    iVar7 = 2;
  }
  uVar5 = (param_8 & ((int)param_8 >> 0x1f ^ 0xffffffffU)) + iVar7;
  uVar4 = (uVar5 + uVar3) * 0x10 + 0x10;
  if ((int)uVar4 < 0) {
    return -1;
  }
  if (uVar4 == 0) {
    return 0xe;
  }
  puVar8 = (undefined8 *)malloc((ulong)uVar4 + 0x10);
  if (puVar8 == (undefined8 *)0x0) {
    return -1;
  }
  puVar8[2] = &local_74;
  uVar4 = param_4 * 0x2c;
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[3] = 0x14;
  local_74 = 0x39;
  uStack_70 = param_2;
  local_6c = param_4;
  if ((int)uVar4 < 0) {
LAB_0010eb00:
    iVar7 = -1;
    goto LAB_0010ece0;
  }
  if (uVar4 == 0) {
    puVar10 = (undefined8 *)0x0;
    uVar17 = 0;
    puVar9 = puVar8;
  }
  else {
    uVar17 = (ulong)uVar4;
    puVar9 = (undefined8 *)malloc(uVar17 + 0x10);
    if (puVar9 == (undefined8 *)0x0) goto LAB_0010eb00;
    puVar10 = puVar9 + 2;
    *puVar9 = puVar8;
    puVar9[1] = 0;
  }
  puVar12 = puVar8 + 4;
  puVar8[4] = puVar10;
  puVar8[5] = uVar17;
  puVar11 = puVar12;
  puVar18 = puVar12;
  if (0 < param_4) {
    do {
      uVar22 = *param_3;
      uVar21 = param_3[3];
      uVar20 = param_3[2];
      param_4 = param_4 + -1;
      puVar10[1] = param_3[1];
      *puVar10 = uVar22;
      puVar10[3] = uVar21;
      puVar10[2] = uVar20;
      puVar10[4] = param_3[4];
      uVar4 = *(uint *)(param_3 + 6);
      *(uint *)(puVar10 + 5) = uVar4;
      puVar2 = param_3 + 5;
      puVar10 = (undefined8 *)((long)puVar10 + 0x2c);
      param_3 = param_3 + 7;
      puVar18 = puVar11 + 2;
      *puVar18 = *puVar2;
      puVar11[3] = (ulong)uVar4;
      puVar11 = puVar18;
    } while (param_4 != 0);
  }
  uVar4 = param_6 << 2;
  local_68 = param_6;
  if ((int)uVar4 < 0) {
LAB_0010ecd8:
    iVar7 = -1;
  }
  else {
    if (uVar4 != 0) {
      puVar10 = (undefined8 *)malloc((ulong)uVar4 + 0x10);
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = puVar9;
        puVar10[1] = 0;
        puVar18[2] = puVar10 + 2;
        puVar18[3] = (ulong)uVar4;
        puVar9 = puVar10;
        goto joined_r0x0010eba0;
      }
      goto LAB_0010ecd8;
    }
    puVar18[2] = 0;
    if ((param_6 & 0x3fffffff) == 0) {
      puVar18[3] = 0;
joined_r0x0010eba0:
      if (-1 < (int)(param_6 * 0x28)) {
        if (param_6 * 0x28 == 0) {
          puVar10 = (undefined8 *)0x0;
          uVar17 = 0;
        }
        else {
          uVar17 = (ulong)(param_6 * 0x28);
          puVar11 = (undefined8 *)malloc(uVar17 + 0x10);
          if (puVar11 == (undefined8 *)0x0) goto LAB_0010ecd8;
          *puVar11 = puVar9;
          puVar11[1] = 0;
          puVar10 = puVar11 + 2;
          puVar9 = puVar11;
        }
        puVar19 = puVar12 + (ulong)uVar3 * 2;
        *puVar19 = (ulong)puVar10;
        puVar12[(ulong)uVar3 * 2 + 1] = uVar17;
        puVar16 = puVar19;
        if (0 < (int)param_6) {
          puVar13 = (uint *)puVar18[2];
          puVar14 = (uint *)(param_5 + 6);
          puVar16 = puVar8 + (ulong)uVar3 * 2 + 7;
          uVar4 = param_6;
          do {
            puVar15 = puVar16;
            uVar4 = uVar4 - 1;
            *puVar13 = *puVar14;
            uVar6 = *puVar14;
            puVar15[-1] = *(ulong *)(puVar14 + -2);
            *puVar15 = (ulong)uVar6;
            puVar13 = puVar13 + 1;
            puVar14 = puVar14 + 0xe;
            puVar16 = puVar15 + 2;
          } while (uVar4 != 0);
          puVar16 = puVar15 + -1;
        }
        uVar4 = param_8 << 2;
        local_64 = param_8;
        if (-1 < (int)uVar4) {
          if (uVar4 == 0) {
            puVar18[4] = 0;
            if ((param_8 & 0x3fffffff) != 0) goto LAB_0010ebb4;
            uVar17 = 0;
          }
          else {
            uVar17 = (ulong)uVar4;
            puVar10 = (undefined8 *)malloc(uVar17 + 0x10);
            if (puVar10 == (undefined8 *)0x0) goto LAB_0010ecd8;
            *puVar10 = puVar9;
            puVar10[1] = 0;
            puVar18[4] = puVar10 + 2;
            puVar9 = puVar10;
          }
          uVar4 = param_8 * 0x28;
          puVar18[5] = uVar17;
          if (-1 < (int)uVar4) {
            if (uVar4 == 0) {
              puVar10 = (undefined8 *)0x0;
              uVar17 = 0;
            }
            else {
              uVar17 = (ulong)uVar4;
              puVar12 = (undefined8 *)malloc(uVar17 + 0x10);
              if (puVar12 == (undefined8 *)0x0) goto LAB_0010ecd8;
              *puVar12 = puVar9;
              puVar12[1] = 0;
              puVar10 = puVar12 + 2;
              puVar9 = puVar12;
            }
            puVar16[2] = (ulong)puVar10;
            puVar16[3] = uVar17;
            if (0 < (int)param_8) {
              puVar13 = (uint *)puVar18[4];
              puVar14 = (uint *)(param_7 + 6);
              puVar16 = puVar16 + 5;
              uVar4 = param_8;
              do {
                uVar4 = uVar4 - 1;
                *puVar13 = *puVar14;
                puVar16[-1] = *(ulong *)(puVar14 + -2);
                *puVar16 = (ulong)*puVar14;
                puVar13 = puVar13 + 1;
                puVar14 = puVar14 + 0xe;
                puVar16 = puVar16 + 2;
              } while (uVar4 != 0);
            }
            iVar7 = remote_handle64_invoke
                              (param_1,uVar3 * 0x10000 + 0x10000 & 0xff0000 | (uVar5 & 0xff) << 8 |
                                       0x1f000000,puVar8 + 2);
            if (iVar7 == 0) {
              if (0 < (int)param_6) {
                puVar8 = (undefined8 *)*puVar19;
                do {
                  uVar22 = *puVar8;
                  uVar21 = puVar8[3];
                  uVar20 = puVar8[2];
                  puVar19 = puVar19 + 2;
                  param_6 = param_6 - 1;
                  param_5[1] = puVar8[1];
                  *param_5 = uVar22;
                  param_5[3] = uVar21;
                  param_5[2] = uVar20;
                  *(undefined4 *)(param_5 + 4) = *(undefined4 *)(puVar8 + 4);
                  puVar1 = (undefined4 *)((long)puVar8 + 0x24);
                  puVar8 = puVar8 + 5;
                  *(undefined4 *)((long)param_5 + 0x24) = *puVar1;
                  param_5 = param_5 + 7;
                } while (param_6 != 0);
              }
              if (0 < (int)param_8) {
                puVar8 = (undefined8 *)puVar19[2];
                do {
                  uVar22 = *puVar8;
                  uVar21 = puVar8[3];
                  uVar20 = puVar8[2];
                  param_8 = param_8 - 1;
                  param_7[1] = puVar8[1];
                  *param_7 = uVar22;
                  param_7[3] = uVar21;
                  param_7[2] = uVar20;
                  *(undefined4 *)(param_7 + 4) = *(undefined4 *)(puVar8 + 4);
                  puVar1 = (undefined4 *)((long)puVar8 + 0x24);
                  puVar8 = puVar8 + 5;
                  *(undefined4 *)((long)param_7 + 0x24) = *puVar1;
                  param_7 = param_7 + 7;
                } while (param_8 != 0);
              }
              iVar7 = 0;
            }
            goto LAB_0010ecdc;
          }
        }
      }
      goto LAB_0010ecd8;
    }
LAB_0010ebb4:
    iVar7 = 0xe;
  }
LAB_0010ecdc:
  puVar8 = puVar9;
  if (puVar9 == (undefined8 *)0x0) {
    return iVar7;
  }
LAB_0010ece0:
  do {
    puVar10 = (undefined8 *)*puVar8;
    free(puVar8);
    puVar8 = puVar10;
  } while (puVar10 != (undefined8 *)0x0);
  return iVar7;
}


// ==== 0010ee0c  hexagon_nnThreadPoolLogDeinit  size=52

void hexagon_nnThreadPoolLogDeinit(undefined8 param_1)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_4;
  
  local_20 = &local_4;
  local_18 = 4;
  local_4 = 0x3a;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010ee40  hexagon_nnFlatbuffersDestroy  size=52

void hexagon_nnFlatbuffersDestroy(undefined8 param_1,undefined4 param_2)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_20 = &local_8;
  local_8 = 0x3b;
  local_18 = 8;
  uStack_4 = param_2;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010ee74  hexagon_nnFlatbuffersGetLog  size=64

void hexagon_nnFlatbuffersGetLog(undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong local_18;
  undefined4 local_8;
  uint uStack_4;
  
  local_30 = &local_8;
  local_18 = (ulong)param_3;
  local_8 = 0x3c;
  uStack_28 = 8;
  local_20 = param_2;
  uStack_4 = param_3;
  remote_handle64_invoke(param_1,0x1f010100,&local_30);
  return;
}


// ==== 0010eeb4  hexagon_nnFlatbuffersGetLogSize  size=92

void hexagon_nnFlatbuffersGetLogSize(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_30 = &local_34;
  local_20 = &local_38;
  uStack_28 = 4;
  uStack_18 = 4;
  local_34 = 0x3d;
  iVar1 = remote_handle64_invoke(param_1,0x1f010100,&local_30);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_38;
  return;
}


// ==== 0010ef10  hexagon_nnFlatbuffersSetDebugLevel  size=52

void hexagon_nnFlatbuffersSetDebugLevel(undefined8 param_1,undefined4 param_2)

{
  undefined4 *local_20;
  undefined8 local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_20 = &local_8;
  local_8 = 0x3e;
  local_18 = 8;
  uStack_4 = param_2;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010ef44  hexagon_nnFlatbuffersGetPerfInfo  size=72

void hexagon_nnFlatbuffersGetPerfInfo
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4)

{
  undefined4 local_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong local_18;
  
  local_30 = &local_3c;
  uStack_28 = 0xc;
  local_3c = 0x3f;
  local_18 = (ulong)(uint)(param_4 * 0x18);
  local_38 = param_2;
  iStack_34 = param_4;
  local_20 = param_3;
  remote_handle64_invoke(param_1,0x1f010100,&local_30);
  return;
}


// ==== 0010ef8c  hexagon_nnExecutorchCreateModel  size=104

void hexagon_nnExecutorchCreateModel
               (undefined4 param_1,undefined8 param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulong uStack_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  
  local_40 = &local_48;
  uStack_38 = 8;
  uStack_28 = (ulong)param_3;
  local_20 = &local_4c;
  local_48 = 0x40;
  uStack_18 = 4;
  uStack_44 = param_3;
  local_30 = param_2;
  iVar1 = remote_handle64_invoke(param_1,0x1f020100,&local_40);
  if (iVar1 != 0) {
    return;
  }
  *param_4 = local_4c;
  return;
}


// ==== 0010eff4  hexagon_dspEater2  size=144

void hexagon_dspEater2(undefined4 param_1,undefined8 *param_2,undefined8 *param_3,
                      undefined8 *param_4,undefined8 *param_5)

{
  int iVar1;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 local_28;
  
  local_30 = (undefined1 *)&local_80;
  local_40 = &local_70;
  uStack_38 = 0x30;
  local_28 = 0x10;
  local_70 = 0x41;
  uStack_64 = param_2[1];
  local_6c = *param_2;
  local_48 = param_3[2];
  uStack_50 = param_3[1];
  local_58 = *param_3;
  iVar1 = remote_handle64_invoke(param_1,0x1f010100,&local_40);
  if (iVar1 != 0) {
    return;
  }
  *param_4 = local_80;
  *param_5 = local_78;
  return;
}


// ==== 0010f084  hexagon_dspEaterSetup  size=68

void hexagon_dspEaterSetup(undefined8 param_1,undefined8 *param_2)

{
  undefined4 local_40 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined1 *local_20;
  undefined8 local_18;
  
  local_20 = (undefined1 *)local_40;
  local_18 = 0x20;
  local_40[0] = 0x42;
  local_28 = param_2[2];
  uStack_30 = param_2[1];
  local_38 = *param_2;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010f0c8  hexagon_dspEaterTeardown  size=68

void hexagon_dspEaterTeardown(undefined8 param_1,undefined8 *param_2)

{
  undefined4 local_40 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined1 *local_20;
  undefined8 local_18;
  
  local_20 = (undefined1 *)local_40;
  local_18 = 0x20;
  local_40[0] = 0x43;
  local_28 = param_2[2];
  uStack_30 = param_2[1];
  local_38 = *param_2;
  remote_handle64_invoke(param_1,0x1f010000,&local_20);
  return;
}


// ==== 0010f10c  hexagon_memtest  size=112

void hexagon_memtest(undefined4 param_1,undefined8 param_2,uint param_3,undefined4 param_4,
                    undefined4 *param_5)

{
  int iVar1;
  undefined4 local_64;
  undefined4 local_60;
  uint uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulong uStack_38;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong uStack_18;
  
  local_50 = &local_60;
  uStack_48 = 0x10;
  uStack_38 = (ulong)param_3;
  local_30 = &local_64;
  local_60 = 0x44;
  uStack_28 = 4;
  uStack_5c = param_3;
  local_58 = param_3;
  uStack_54 = param_4;
  local_40 = param_2;
  local_20 = param_2;
  uStack_18 = uStack_38;
  iVar1 = remote_handle64_invoke(param_1,0x1f020200,&local_50);
  if (iVar1 != 0) {
    return;
  }
  *param_5 = local_64;
  return;
}


// ==== 0010f17c  hexagon_hapMemGetStats  size=120

void hexagon_hapMemGetStats(undefined4 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 local_28;
  undefined4 local_14;
  
  local_30 = (undefined1 *)&local_50;
  local_40 = &local_14;
  uStack_38 = 4;
  local_28 = 0x10;
  local_14 = 0x45;
  iVar1 = remote_handle64_invoke(param_1,0x1f010100,&local_40);
  if (iVar1 != 0) {
    return;
  }
  *param_2 = local_50;
  *param_3 = local_48;
  return;
}


// ==== 0010f1f4  rpcmem_init  size=256

void rpcmem_init(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_18 [2];
  
  iVar1 = stat("/dev/ion",(stat *)&stack0xffffffffffffff60);
  if (iVar1 == 0) {
    DAT_001149f0 = 0;
    DAT_00114a08 = &DAT_00114a00;
    DAT_00114a00 = &DAT_00114a00;
    pthread_mutex_init((pthread_mutex_t *)&DAT_00114a10,(pthread_mutexattr_t *)0x0);
    DAT_00114a38 = open("/dev/ion",0);
    if (DAT_00114a38 < 0) {
      __android_log_print(6,*(undefined8 *)PTR___progname_001138c8,
                          "src/rpcmem_android.c:129:open /dev/ion failed!\n");
    }
    local_18[0] = 0;
    iVar1 = ioctl(DAT_00114a38,0xc0044901,local_18);
    if (iVar1 < 0) {
      piVar2 = (int *)__errno();
      DAT_00114a3c = 1;
      if (*piVar2 != 0x19) {
        DAT_00114a3c = 2;
      }
    }
    else {
      DAT_00114a3c = 2;
    }
  }
  else {
    __android_log_print(6,*(undefined8 *)PTR___progname_001138c8,
                        "src/rpcmem_android.c:134:stat Failed on /dev/ion ");
    DAT_001149f0 = 1;
  }
  return;
}


// ==== 0010f2f4  rpcmem_deinit  size=60

ulong rpcmem_deinit(ulong param_1)

{
  uint uVar1;
  
  if ((DAT_001149f0 & 1) == 0) {
    pthread_mutex_destroy((pthread_mutex_t *)&DAT_00114a10);
    param_1 = (ulong)DAT_00114a38;
    if (0 < (int)DAT_00114a38) {
      uVar1 = close(DAT_00114a38);
      return (ulong)uVar1;
    }
  }
  return param_1;
}


// ==== 0010f330  rpcmem_alloc_internal  size=1340

void * rpcmem_alloc_internal(uint param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *__ptr;
  undefined4 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  ulong local_78;
  undefined8 local_70;
  int local_68;
  undefined4 local_64;
  void *local_58;
  
  puVar1 = PTR___progname_001138c8;
  local_58 = (void *)0x0;
  if (DAT_001149f0 == '\x01') {
    pvVar3 = malloc((long)param_3);
    return pvVar3;
  }
  __android_log_print(3,*(undefined8 *)PTR___progname_001138c8,
                      "src/rpcmem_android.c:172::info: calling: NULL != (m = malloc(sizeof(*m)))\n")
  ;
  __ptr = (undefined8 *)malloc(0x28);
  uVar5 = *(undefined8 *)puVar1;
  if (__ptr == (undefined8 *)0x0) {
    pcVar6 = "src/rpcmem_android.c:172::Error: %x: NULL != (m = malloc(sizeof(*m)))\n";
    iVar2 = 2;
  }
  else {
    __android_log_print(3,uVar5,
                        "src/rpcmem_android.c:172::info: passed: NULL != (m = malloc(sizeof(*m)))\n"
                       );
    *__ptr = 0;
    __ptr[1] = 0;
    if ((param_1 != 0xffffffff) && (-1 < (int)param_2)) {
      if (-1 < (int)param_2) goto LAB_0010f3d0;
LAB_0010f520:
      uVar8 = (param_2 >> 0x1d ^ 0xffffffff) & 1 | param_2 & 0xffffff;
LAB_0010f52c:
      __android_log_print(3,*(undefined8 *)puVar1,
                          "src/rpcmem_android.c:197::info: calling: 0 == (nErr = rpcmem_contig_alloc(m, heap_mask, rpc_flags, ion_flags, size, &po))\n"
                         );
      iVar2 = FUN_0010f86c(__ptr,0x2000000,param_2,uVar8,param_3,&local_58);
      if (iVar2 == 0) {
        __android_log_print(3,*(undefined8 *)puVar1,
                            "src/rpcmem_android.c:197::info: passed: 0 == (nErr = rpcmem_contig_alloc(m, heap_mask, rpc_flags, ion_flags, size, &po))\n"
                           );
        iVar10 = 0x2000000;
        uVar9 = param_2;
LAB_0010f6e8:
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00114a10);
        *__ptr = &DAT_00114a00;
        __ptr[1] = DAT_00114a08;
        *DAT_00114a08 = __ptr;
        DAT_00114a08 = __ptr;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00114a10);
        *(uint *)((long)__ptr + 0x1c) = uVar9;
        if ((uVar9 & 0x50000000) == 0) {
          __android_log_print(3,*(undefined8 *)puVar1,
                              "src/rpcmem_android.c:215:rpcmem register buf: heap mask: 0x%x\n",
                              iVar10);
          if (PTR_remote_register_buf_attr_001138d0 == (undefined *)0x0) {
            if (PTR_remote_register_buf_001138d8 != (undefined *)0x0) {
              remote_register_buf(__ptr[2],*(undefined4 *)(__ptr + 3),
                                  *(undefined4 *)((long)__ptr + 0x24));
            }
          }
          else {
            remote_register_buf_attr();
          }
        }
        return local_58;
      }
      __android_log_print(6,*(undefined8 *)puVar1,
                          "src/rpcmem_android.c:197::error: %d: 0 == (nErr = rpcmem_contig_alloc(m, heap_mask, rpc_flags, ion_flags, size, &po))\n"
                          ,iVar2);
      param_1 = 0xffffffff;
      goto LAB_0010f810;
    }
    __android_log_print(3,*(undefined8 *)puVar1,
                        "src/rpcmem_android.c:180:rpcmem: use of RPCMEM_HEAP_DEFAULT/RPCMEM_DEFAULT_HEAP is deprecated,\n\t please use RPCMEM_HEAP_ID_SYSTEM for SMMU memory and RPCMEM_HEAP_ID_CONTIG for CMA memory\n"
                       );
    if ((int)param_2 < 0) goto LAB_0010f520;
LAB_0010f3d0:
    uVar8 = param_2 & 0xffffff;
    __android_log_print(3,*(undefined8 *)puVar1,
                        "src/rpcmem_android.c:193::info: calling: !(rpc_flags & RPCMEM_HEAP_UNCACHED)\n"
                       );
    uVar5 = *(undefined8 *)puVar1;
    if ((param_2 >> 0x1d & 1) == 0) {
      __android_log_print(3,uVar5,
                          "src/rpcmem_android.c:193::info: passed: !(rpc_flags & RPCMEM_HEAP_UNCACHED)\n"
                         );
      if (param_1 == 0xffffffff) goto LAB_0010f52c;
      iVar10 = 1 << (ulong)(param_1 & 0x1f);
      uVar9 = param_2 | 0x10000000;
      if (param_1 != 9) {
        uVar9 = param_2;
      }
      iVar2 = FUN_0010f86c(__ptr,iVar10,uVar9,uVar8,param_3,&local_58);
      if (iVar2 == 0) goto LAB_0010f6e8;
      __android_log_print(6,*(undefined8 *)puVar1,
                          "src/rpcmem_android.c:204:rpcmem allocation error: %d: trying ics\n",iVar2
                         );
      __android_log_print(3,*(undefined8 *)puVar1,
                          "src/rpcmem_android.c:205::info: calling: AEE_SUCCESS == (nErr = rpcmem_contig_alloc_ics(m, heap_mask, size, &po))\n"
                         );
      uVar5 = *(undefined8 *)puVar1;
      puVar11 = __ptr + 4;
      *(undefined4 *)puVar11 = 0;
      __ptr[2] = 0;
      *(undefined4 *)((long)__ptr + 0x24) = 0;
      *(int *)(__ptr + 3) = param_3;
      __android_log_print(3,uVar5,"src/rpcmem_android.c:445::info: calling: 0 < rpcmem_ionfd\n");
      uVar5 = *(undefined8 *)puVar1;
      if (DAT_00114a38 < 1) {
        pcVar6 = "src/rpcmem_android.c:445::Error: %x: 0 < rpcmem_ionfd\n";
        uVar7 = 0x6b;
        iVar2 = 0x6b;
      }
      else {
        __android_log_print(3,uVar5,"src/rpcmem_android.c:445::info: passed: 0 < rpcmem_ionfd\n");
        local_78 = (long)*(int *)(__ptr + 3) + 0xfffU & 0xfffffffffffff000;
        if (((long)*(int *)(__ptr + 3) + 0xfffU >> 0x14 & 0xfff) == 0) {
          uVar8 = (uint)local_78;
          if (uVar8 < 0x40000) {
            if (uVar8 >> 0x10 == 0) {
              if (uVar8 >> 0xe == 0) {
                if (uVar8 != 0) {
                  local_70 = 0x1000;
                }
              }
              else {
                local_70 = 0x4000;
              }
            }
            else {
              local_70 = 0x10000;
            }
          }
          else {
            local_70 = 0x40000;
          }
        }
        else {
          local_70 = 0x100000;
        }
        local_68 = iVar10;
        __android_log_print(3,*(undefined8 *)puVar1,
                            "src/rpcmem_android.c:457::info: calling: 0 <= ioctl(rpcmem_ionfd, ION_IOC_ALLOC_ICS, &alloc)\n"
                           );
        iVar2 = ioctl(DAT_00114a38,0xc0184900,&local_78);
        uVar5 = *(undefined8 *)puVar1;
        if (iVar2 < 0) {
          pcVar6 = 
          "src/rpcmem_android.c:457::Error: %x: 0 <= ioctl(rpcmem_ionfd, ION_IOC_ALLOC_ICS, &alloc)\n"
          ;
          uVar7 = 0x67;
          iVar2 = 0x67;
        }
        else {
          __android_log_print(3,uVar5,
                              "src/rpcmem_android.c:457::info: passed: 0 <= ioctl(rpcmem_ionfd, ION_IOC_ALLOC_ICS, &alloc)\n"
                             );
          uVar5 = *(undefined8 *)puVar1;
          *(undefined4 *)puVar11 = local_64;
          __android_log_print(3,uVar5,
                              "src/rpcmem_android.c:459::info: calling: 0 <= ioctl(rpcmem_ionfd, ION_IOC_MAP, &m->data)\n"
                             );
          iVar2 = ioctl(DAT_00114a38,0xc0084902,puVar11);
          uVar5 = *(undefined8 *)puVar1;
          if (iVar2 < 0) {
            pcVar6 = 
            "src/rpcmem_android.c:459::Error: %x: 0 <= ioctl(rpcmem_ionfd, ION_IOC_MAP, &m->data)\n"
            ;
            uVar7 = 0x66;
            iVar2 = 0x66;
          }
          else {
            __android_log_print(3,uVar5,
                                "src/rpcmem_android.c:459::info: passed: 0 <= ioctl(rpcmem_ionfd, ION_IOC_MAP, &m->data)\n"
                               );
            __android_log_print(3,*(undefined8 *)puVar1,
                                "src/rpcmem_android.c:461::info: calling: MAP_FAILED != (m->paddr = (void *)mmap(NULL, alloc.len, PROT_READ|PROT_WRITE, MAP_SHARED, m->data.fd, 0))\n"
                               );
            pvVar3 = mmap((void *)0x0,local_78,3,1,*(int *)((long)__ptr + 0x24),0);
            uVar5 = *(undefined8 *)puVar1;
            __ptr[2] = pvVar3;
            if (pvVar3 != (void *)0xffffffffffffffff) {
              __android_log_print(3,uVar5,
                                  "src/rpcmem_android.c:461::info: passed: MAP_FAILED != (m->paddr = (void *)mmap(NULL, alloc.len, PROT_READ|PROT_WRITE, MAP_SHARED, m->data.fd, 0))\n"
                                 );
              local_58 = (void *)__ptr[2];
              __android_log_print(3,*(undefined8 *)puVar1,
                                  "src/rpcmem_android.c:205::info: passed: AEE_SUCCESS == (nErr = rpcmem_contig_alloc_ics(m, heap_mask, size, &po))\n"
                                 );
              goto LAB_0010f6e8;
            }
            pcVar6 = 
            "src/rpcmem_android.c:461::Error: %x: MAP_FAILED != (m->paddr = (void *)mmap(NULL, alloc.len, PROT_READ|PROT_WRITE, MAP_SHARED, m->data.fd, 0))\n"
            ;
            uVar7 = 0x65;
            iVar2 = 0x65;
          }
        }
      }
      __android_log_print(6,uVar5,pcVar6,uVar7);
      uVar5 = *(undefined8 *)puVar1;
      puVar4 = (undefined4 *)__errno();
      __android_log_print(6,uVar5,
                          "src/rpcmem_android.c:465:Error 0x%x (errno 0x%x): rpc contig ics allocation failed. mask 0x%x, size 0x%x\n"
                          ,iVar2,*puVar4,iVar10,param_3);
      FUN_0011004c(__ptr);
      uVar5 = *(undefined8 *)puVar1;
      pcVar6 = 
      "src/rpcmem_android.c:205::error: %d: AEE_SUCCESS == (nErr = rpcmem_contig_alloc_ics(m, heap_mask, size, &po))\n"
      ;
    }
    else {
      pcVar6 = "src/rpcmem_android.c:193::error: %d: !(rpc_flags & RPCMEM_HEAP_UNCACHED)\n";
      iVar2 = -1;
    }
  }
  __android_log_print(6,uVar5,pcVar6,iVar2);
LAB_0010f810:
  __android_log_print(6,*(undefined8 *)puVar1,
                      "src/rpcmem_android.c:222:Error 0x%x: ION mem alloc failed for size 0x%x, heapid %d, flags 0x%x\n"
                      ,iVar2,param_3,param_1,param_2);
  if (__ptr == (undefined8 *)0x0) {
    return local_58;
  }
  if (iVar2 == 0) {
    return local_58;
  }
  free(__ptr);
  return (void *)0x0;
}


// ==== 0010f86c  FUN_0010f86c  size=1708

int FUN_0010f86c(long param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                undefined8 *param_6)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  void *pvVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  ulong local_80;
  undefined8 local_78;
  uint local_70;
  uint uStack_6c;
  undefined4 local_68;
  
  puVar3 = PTR___progname_001138c8;
  if (DAT_00114a3c != 1) {
    __android_log_print(3,*(undefined8 *)PTR___progname_001138c8,
                        "src/rpcmem_android.c:429:ION version is legacy");
    puVar10 = (undefined4 *)(param_1 + 0x20);
    *puVar10 = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x18) = param_5;
    __android_log_print(3,*(undefined8 *)puVar3,
                        "src/rpcmem_android.c:377::info: calling: 0 < rpcmem_ionfd\n");
    uVar6 = *(undefined8 *)puVar3;
    if (DAT_00114a38 < 1) {
      pcVar7 = "src/rpcmem_android.c:377::Error: %x: 0 < rpcmem_ionfd\n";
      uVar8 = 0x6b;
      iVar4 = 0x6b;
    }
    else {
      __android_log_print(3,uVar6,"src/rpcmem_android.c:377::info: passed: 0 < rpcmem_ionfd\n");
      uVar1 = (long)*(int *)(param_1 + 0x18) + 0xfff;
      local_80 = uVar1 & 0xfffffffffffff000;
      local_78 = 0x1000;
      if ((param_2 & 0x2000200) == 0) {
        if ((uVar1 >> 0x14 & 0xfff) == 0) {
          uVar9 = (uint)local_80;
          if (uVar9 < 0x40000) {
            if (uVar9 >> 0x10 == 0) {
              if (uVar9 >> 0xe == 0) {
                if (uVar9 != 0) {
                  local_78 = 0x1000;
                }
              }
              else {
                local_78 = 0x4000;
              }
            }
            else {
              local_78 = 0x10000;
            }
          }
          else {
            local_78 = 0x40000;
          }
        }
        else {
          local_78 = 0x100000;
        }
      }
      if ((param_3 >> 0x1c & 1) != 0) {
        local_78 = 0x1000;
      }
      uStack_6c = param_4 | 0x80080000;
      if ((param_3 & 0x10000000) == 0) {
        uStack_6c = param_4;
      }
      local_70 = param_2;
      __android_log_print(3,*(undefined8 *)puVar3,
                          "src/rpcmem_android.c:399:alloc data 0x%p, heap mask 0x%x, flags 0x%x",
                          puVar10,param_2);
      __android_log_print(3,*(undefined8 *)puVar3,
                          "src/rpcmem_android.c:400::info: calling: ioctl(rpcmem_ionfd, ION_IOC_ALLOC_KK, &alloc) >= 0\n"
                         );
      iVar4 = ioctl(DAT_00114a38,0xc0204900,&local_80);
      uVar6 = *(undefined8 *)puVar3;
      if (iVar4 < 0) {
        pcVar7 = 
        "src/rpcmem_android.c:400::Error: %x: ioctl(rpcmem_ionfd, ION_IOC_ALLOC_KK, &alloc) >= 0\n";
        uVar8 = 0x67;
        iVar4 = 0x67;
      }
      else {
        __android_log_print(3,uVar6,
                            "src/rpcmem_android.c:400::info: passed: ioctl(rpcmem_ionfd, ION_IOC_ALLOC_KK, &alloc) >= 0\n"
                           );
        *puVar10 = local_68;
        __android_log_print(3,*(undefined8 *)puVar3,"src/rpcmem_android.c:402:mmap data 0x%p",
                            puVar10);
        __android_log_print(3,*(undefined8 *)puVar3,
                            "src/rpcmem_android.c:403::info: calling: 0 <= ioctl(rpcmem_ionfd, ION_IOC_MAP, &m->data)\n"
                           );
        iVar4 = ioctl(DAT_00114a38,0xc0084902,puVar10);
        uVar6 = *(undefined8 *)puVar3;
        if (iVar4 < 0) {
          pcVar7 = 
          "src/rpcmem_android.c:403::Error: %x: 0 <= ioctl(rpcmem_ionfd, ION_IOC_MAP, &m->data)\n";
          uVar8 = 0x66;
          iVar4 = 0x66;
        }
        else {
          __android_log_print(3,uVar6,
                              "src/rpcmem_android.c:403::info: passed: 0 <= ioctl(rpcmem_ionfd, ION_IOC_MAP, &m->data)\n"
                             );
          if ((param_3 >> 0x1c & 1) == 0) {
            __android_log_print(3,*(undefined8 *)puVar3,
                                "src/rpcmem_android.c:412::info: calling: MAP_FAILED != (m->paddr = (void *)mmap(NULL, alloc.len, PROT_READ|PROT_WRITE, MAP_SHARED, m->data.fd, 0))\n"
                               );
            pvVar5 = mmap((void *)0x0,local_80,3,1,*(int *)(param_1 + 0x24),0);
            *(void **)(param_1 + 0x10) = pvVar5;
            uVar6 = *(undefined8 *)puVar3;
            if (pvVar5 != (void *)0xffffffffffffffff) {
              pcVar7 = 
              "src/rpcmem_android.c:412::info: passed: MAP_FAILED != (m->paddr = (void *)mmap(NULL, alloc.len, PROT_READ|PROT_WRITE, MAP_SHARED, m->data.fd, 0))\n"
              ;
LAB_0010fda8:
              __android_log_print(3,uVar6,pcVar7);
              *param_6 = *(undefined8 *)(param_1 + 0x10);
              return 0;
            }
            pcVar7 = 
            "src/rpcmem_android.c:412::Error: %x: MAP_FAILED != (m->paddr = (void *)mmap(NULL, alloc.len, PROT_READ|PROT_WRITE, MAP_SHARED, m->data.fd, 0))\n"
            ;
            uVar8 = 0x65;
            iVar4 = 0x65;
          }
          else {
            __android_log_print(3,*(undefined8 *)puVar3,
                                "src/rpcmem_android.c:405::info: calling: (uintptr_t)remote_register_fd\n"
                               );
            uVar6 = *(undefined8 *)puVar3;
            if (PTR_remote_register_fd_001138e0 == (undefined *)0x0) {
              pcVar7 = "src/rpcmem_android.c:405::error: %d: (uintptr_t)remote_register_fd\n";
            }
            else {
              __android_log_print(3,uVar6,
                                  "src/rpcmem_android.c:405::info: passed: (uintptr_t)remote_register_fd\n"
                                 );
              __android_log_print(3,*(undefined8 *)puVar3,
                                  "src/rpcmem_android.c:406::info: calling: (uintptr_t)remote_register_buf\n"
                                 );
              uVar6 = *(undefined8 *)puVar3;
              if (PTR_remote_register_buf_001138d8 == (undefined *)0x0) {
                pcVar7 = "src/rpcmem_android.c:406::error: %d: (uintptr_t)remote_register_buf\n";
              }
              else {
                __android_log_print(3,uVar6,
                                    "src/rpcmem_android.c:406::info: passed: (uintptr_t)remote_register_buf\n"
                                   );
                uVar6 = remote_register_fd(*(undefined4 *)(param_1 + 0x24),local_80 & 0xffffffff);
                *(undefined8 *)(param_1 + 0x10) = uVar6;
                __android_log_print(3,*(undefined8 *)puVar3,
                                    "src/rpcmem_android.c:408::info: calling: 0 != m->paddr\n");
                uVar6 = *(undefined8 *)puVar3;
                if (*(long *)(param_1 + 0x10) == 0) {
                  pcVar7 = "src/rpcmem_android.c:408::error: %d: 0 != m->paddr\n";
                }
                else {
                  __android_log_print(3,uVar6,
                                      "src/rpcmem_android.c:408::info: passed: 0 != m->paddr\n");
                  __android_log_print(3,*(undefined8 *)puVar3,
                                      "src/rpcmem_android.c:409::info: calling: (void*)-1 != m->paddr\n"
                                     );
                  uVar6 = *(undefined8 *)puVar3;
                  if (*(long *)(param_1 + 0x10) != -1) {
                    pcVar7 = "src/rpcmem_android.c:409::info: passed: (void*)-1 != m->paddr\n";
                    goto LAB_0010fda8;
                  }
                  pcVar7 = "src/rpcmem_android.c:409::error: %d: (void*)-1 != m->paddr\n";
                }
              }
            }
            uVar8 = 0xffffffff;
            iVar4 = -1;
          }
        }
      }
    }
    __android_log_print(6,uVar6,pcVar7,uVar8);
    uVar6 = *(undefined8 *)puVar3;
    puVar10 = (undefined4 *)__errno();
    uVar2 = *puVar10;
    pcVar7 = 
    "src/rpcmem_android.c:417:Error 0x%x (errno 0x%x): rpc contig allocation failed. size 0x%x, heap_mask 0x%x, flags 0x%x\n"
    ;
    goto LAB_0010fed0;
  }
  __android_log_print(3,*(undefined8 *)PTR___progname_001138c8,
                      "src/rpcmem_android.c:426:ION version is new");
  puVar10 = (undefined4 *)(param_1 + 0x20);
  *puVar10 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  __android_log_print(3,*(undefined8 *)puVar3,
                      "src/rpcmem_android.c:331::info: calling: 0 < rpcmem_ionfd\n");
  uVar6 = *(undefined8 *)puVar3;
  if (DAT_00114a38 < 1) {
    pcVar7 = "src/rpcmem_android.c:331::Error: %x: 0 < rpcmem_ionfd\n";
    iVar4 = 0x6b;
LAB_0010fabc:
    __android_log_print(6,uVar6,pcVar7,iVar4);
  }
  else {
    __android_log_print(3,uVar6,"src/rpcmem_android.c:331::info: passed: 0 < rpcmem_ionfd\n");
    uVar9 = param_4 | 0x80080000;
    if ((param_3 & 0x10000000) == 0) {
      uVar9 = param_4;
    }
    local_80 = (long)*(int *)(param_1 + 0x18) + 0xfffU & 0xfffffffffffff000;
    local_78 = CONCAT44(uVar9,param_2);
    __android_log_print(3,*(undefined8 *)puVar3,
                        "src/rpcmem_android.c:340:alloc data 0x%p, heap mask 0x%x, flags 0x%x",
                        puVar10,param_2);
    iVar4 = ioctl(DAT_00114a38,0xc0184900,&local_80);
    if (iVar4 < 0) {
      uVar6 = *(undefined8 *)puVar3;
      pcVar7 = "src/rpcmem_android.c:343:ION allocation ioctl failed %d\n";
      goto LAB_0010fabc;
    }
    *(uint *)(param_1 + 0x24) = local_70;
    __android_log_print(3,*(undefined8 *)puVar3,"src/rpcmem_android.c:347:mmap data 0x%p",puVar10);
    if ((param_3 >> 0x1c & 1) != 0) {
      __android_log_print(3,*(undefined8 *)puVar3,
                          "src/rpcmem_android.c:349::info: calling: (uintptr_t)remote_register_fd\n"
                         );
      if (PTR_remote_register_fd_001138e0 == (undefined *)0x0) {
        uVar6 = *(undefined8 *)puVar3;
        if (iVar4 == 0) {
          iVar4 = -1;
        }
        pcVar7 = "src/rpcmem_android.c:349::error: %d: (uintptr_t)remote_register_fd\n";
      }
      else {
        __android_log_print(3,*(undefined8 *)puVar3,
                            "src/rpcmem_android.c:349::info: passed: (uintptr_t)remote_register_fd\n"
                           );
        uVar6 = remote_register_fd(*(undefined4 *)(param_1 + 0x24),local_80 & 0xffffffff);
        *(undefined8 *)(param_1 + 0x10) = uVar6;
        __android_log_print(3,*(undefined8 *)puVar3,
                            "src/rpcmem_android.c:351::info: calling: 0 != m->paddr\n");
        if (*(long *)(param_1 + 0x10) == 0) {
          uVar6 = *(undefined8 *)puVar3;
          if (iVar4 == 0) {
            iVar4 = -1;
          }
          pcVar7 = "src/rpcmem_android.c:351::error: %d: 0 != m->paddr\n";
        }
        else {
          __android_log_print(3,*(undefined8 *)puVar3,
                              "src/rpcmem_android.c:351::info: passed: 0 != m->paddr\n");
          __android_log_print(3,*(undefined8 *)puVar3,
                              "src/rpcmem_android.c:352::info: calling: (void*)-1 != m->paddr\n");
          if (*(long *)(param_1 + 0x10) != -1) {
            uVar6 = *(undefined8 *)puVar3;
            pcVar7 = "src/rpcmem_android.c:352::info: passed: (void*)-1 != m->paddr\n";
            goto LAB_0010fba8;
          }
          uVar6 = *(undefined8 *)puVar3;
          if (iVar4 == 0) {
            iVar4 = -1;
          }
          pcVar7 = "src/rpcmem_android.c:352::error: %d: (void*)-1 != m->paddr\n";
        }
      }
      goto LAB_0010fabc;
    }
    __android_log_print(3,*(undefined8 *)puVar3,
                        "src/rpcmem_android.c:355::info: calling: MAP_FAILED != (m->paddr = (void *)mmap(NULL, alloc.len, PROT_READ|PROT_WRITE, MAP_SHARED, m->data.fd, 0))\n"
                       );
    pvVar5 = mmap((void *)0x0,local_80,3,1,*(int *)(param_1 + 0x24),0);
    *(void **)(param_1 + 0x10) = pvVar5;
    uVar6 = *(undefined8 *)puVar3;
    if (pvVar5 == (void *)0xffffffffffffffff) {
      pcVar7 = 
      "src/rpcmem_android.c:355::Error: %x: MAP_FAILED != (m->paddr = (void *)mmap(NULL, alloc.len, PROT_READ|PROT_WRITE, MAP_SHARED, m->data.fd, 0))\n"
      ;
      iVar4 = 0x65;
      goto LAB_0010fabc;
    }
    pcVar7 = 
    "src/rpcmem_android.c:355::info: passed: MAP_FAILED != (m->paddr = (void *)mmap(NULL, alloc.len, PROT_READ|PROT_WRITE, MAP_SHARED, m->data.fd, 0))\n"
    ;
LAB_0010fba8:
    __android_log_print(3,uVar6,pcVar7);
    *param_6 = *(undefined8 *)(param_1 + 0x10);
    if (iVar4 == 0) {
      return 0;
    }
  }
  uVar6 = *(undefined8 *)puVar3;
  puVar10 = (undefined4 *)__errno();
  uVar2 = *puVar10;
  pcVar7 = 
  "src/rpcmem_android.c:360:Error 0x%x (errno 0x%x): rpc contig allocation failed. size 0x%x, heap_mask 0x%x, flags 0x%x\n"
  ;
LAB_0010fed0:
  __android_log_print(6,uVar6,pcVar7,iVar4,uVar2,param_5,param_2,param_3);
  FUN_0011004c(param_1);
  return iVar4;
}


// ==== 0010ff1c  rpcmem_free_internal  size=304

void rpcmem_free_internal(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (DAT_001149f0 != '\x01') {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00114a10);
    puVar3 = DAT_00114a00;
    do {
      puVar2 = puVar3;
      if ((undefined8 **)puVar2 == &DAT_00114a00) {
        param_1 = (undefined8 *)0x0;
        goto LAB_0010ff98;
      }
      puVar3 = (undefined8 *)*puVar2;
    } while ((undefined8 *)puVar2[2] != param_1);
    puVar4 = (undefined8 *)puVar2[1];
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = puVar3;
    }
    param_1 = puVar2;
    if (puVar3 != (undefined8 *)0x0) {
      puVar3[1] = puVar4;
    }
LAB_0010ff98:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00114a10);
    puVar1 = PTR___progname_001138c8;
    __android_log_print(3,*(undefined8 *)PTR___progname_001138c8,
                        "src/rpcmem_android.c:256::info: calling: mfree\n");
    if (param_1 == (undefined8 *)0x0) {
      __android_log_print(6,*(undefined8 *)puVar1,"src/rpcmem_android.c:256::error: %d: mfree\n",
                          0xffffffff);
      return;
    }
    __android_log_print(3,*(undefined8 *)puVar1,"src/rpcmem_android.c:256::info: passed: mfree\n");
    if ((*(byte *)((long)param_1 + 0x1f) >> 6 & 1) == 0) {
      if (PTR_remote_register_buf_attr_001138d0 == (undefined *)0x0) {
        if (PTR_remote_register_buf_001138d8 != (undefined *)0x0) {
          remote_register_buf(param_1[2],*(undefined4 *)(param_1 + 3),0xffffffff);
        }
      }
      else {
        remote_register_buf_attr(param_1[2],*(undefined4 *)(param_1 + 3),0xffffffff,0);
      }
    }
    FUN_0011004c(param_1);
  }
  free(param_1);
  return;
}


// ==== 0011004c  FUN_0011004c  size=244

ulong FUN_0011004c(long param_1)

{
  int *piVar1;
  undefined *puVar2;
  uint __fd;
  ulong uVar3;
  
  puVar2 = PTR___progname_001138c8;
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    uVar3 = (long)*(int *)(param_1 + 0x18) + 0xfff;
    if ((*(byte *)(param_1 + 0x1f) >> 4 & 1) == 0) {
      munmap(*(void **)(param_1 + 0x10),uVar3 & 0xfffffffffffff000);
    }
    else {
      __android_log_print(3,*(undefined8 *)PTR___progname_001138c8,
                          "src/rpcmem_android.c:303::info: calling: (uintptr_t)remote_register_buf\n"
                         );
      if (PTR_remote_register_buf_001138d8 == (undefined *)0x0) {
        uVar3 = __android_log_print(6,*(undefined8 *)puVar2,
                                    "src/rpcmem_android.c:303::error: %d: (uintptr_t)remote_register_buf\n"
                                    ,0xffffffff);
        return uVar3;
      }
      __android_log_print(3,*(undefined8 *)puVar2,
                          "src/rpcmem_android.c:303::info: passed: (uintptr_t)remote_register_buf\n"
                         );
      remote_register_buf(*(undefined8 *)(param_1 + 0x10),uVar3 & 0xfffff000,0xffffffff);
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  __fd = *(uint *)(param_1 + 0x24);
  piVar1 = (int *)(param_1 + 0x20);
  if (__fd != 0) {
    __fd = close(__fd);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*piVar1 != 0) {
    __fd = ioctl(DAT_00114a38,0xc0044901,piVar1);
    *piVar1 = 0;
  }
  return (ulong)__fd;
}


// ==== 00110144  rpcmem_to_fd_internal  size=144

undefined4 rpcmem_to_fd_internal(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  if ((DAT_001149f0 & 1) == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00114a10);
    puVar1 = DAT_00114a00;
    if ((undefined8 **)DAT_00114a00 != &DAT_00114a00) {
      do {
        if ((ulong)(param_1 - puVar1[2]) < (ulong)(long)*(int *)(puVar1 + 3)) {
          uVar2 = *(undefined4 *)((long)puVar1 + 0x24);
          goto LAB_001101b8;
        }
        puVar1 = (undefined8 *)*puVar1;
      } while ((undefined8 **)puVar1 != &DAT_00114a00);
    }
    uVar2 = 0xffffffff;
LAB_001101b8:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00114a10);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 001101d4  rpcmem_to_fd  size=144

undefined4 rpcmem_to_fd(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  
  if ((DAT_001149f0 & 1) == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00114a10);
    puVar1 = DAT_00114a00;
    if ((undefined8 **)DAT_00114a00 != &DAT_00114a00) {
      do {
        if ((ulong)(param_1 - puVar1[2]) < (ulong)(long)*(int *)(puVar1 + 3)) {
          uVar2 = *(undefined4 *)((long)puVar1 + 0x24);
          goto LAB_00110248;
        }
        puVar1 = (undefined8 *)*puVar1;
      } while ((undefined8 **)puVar1 != &DAT_00114a00);
    }
    uVar2 = 0xffffffff;
LAB_00110248:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00114a10);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 00110270  FUN_00110270  size=20

void FUN_00110270(void)

{
  (*(code *)PTR_001138f8)();
  return;
}


