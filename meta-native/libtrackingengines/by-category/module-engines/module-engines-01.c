// module-engines part 1 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f55e68  Fiber__FUN_00f55e68  [neighbor]
//   00cc6694  NimbleTelemetryAggregator::populateTelemetry  [tag]
//   00713300  ObjectTracking::addTrackedKeyboard  [tag]
//   0068e744  ObjectTrackingEngine::Return  [tag]
//   0068e858  ObjectTrackingEngine::startTrackingKeyboard  [tag]
//   0068eb90  ObjectTrackingEngine::stopTrackingKeyboard  [tag]
//   0068f33c  ObjectTrackingEngine::onCreateAndConfigure  [tag]
//   0068f594  ObjectTrackingEngine::onStart  [tag]
//   0068f634  ObjectTrackingEngine::onStop  [tag]
//   00e940d0  Utility::canonicalCameras  [tag]
//   00e9529c  Utility::canonicalCameras  [tag]
//   0069d1f0  _INIT_10  [symbol]
//   016df0d4  _INIT_1004  [symbol]
//   0069d2a4  _INIT_11  [symbol]
//   006b14b8  _INIT_19  [symbol]
//   006b14f8  _INIT_20  [symbol]
//   006cb768  _INIT_24  [symbol]
//   006cbd48  _INIT_25  [symbol]
//   006cbfb0  _INIT_26  [symbol]
//   006cbdd8  _INIT_27  [symbol]
//   006ee2b4  _INIT_31  [symbol]
//   00c48b24  _INIT_371  [symbol]
//   00cc5404  _INIT_408  [symbol]
//   00cc6538  _INIT_409  [symbol]
//   00d24230  _INIT_455  [symbol]
//   00d242d8  _INIT_456  [symbol]
//   00e8870c  _INIT_665  [symbol]
//   00eb27b8  _INIT_673  [symbol]
//   00f08338  _INIT_687  [symbol]
//   00f1dc6c  _INIT_695  [symbol]
//   0100f598  _INIT_751  [symbol]
//   013ea0fc  _INIT_820  [symbol]
//   014008c4  _INIT_830  [symbol]
//   0140235c  _INIT_831  [symbol]
//   014122dc  _INIT_839  [symbol]
//   0069d01c  _INIT_9  [symbol]
//   006d703c  boost::filesystem  [tag]
//   018460b4  boost::filesystem  [tag]
//   01846450  boost::filesystem  [tag]
//   0068e210  FUN_0068e210  [none]
//   0068e36c  FUN_0068e36c  [none]
//   0068e424  FUN_0068e424  [none]
//   0068e43c  FUN_0068e43c  [none]
//   0068e44c  FUN_0068e44c  [none]
//   0068e45c  FUN_0068e45c  [none]
//   0068e470  FUN_0068e470  [none]
//   0068e5b8  FUN_0068e5b8  [none]
//   0068ed1c  FUN_0068ed1c  [none]
//   0068eea8  FUN_0068eea8  [none]
//   0068f024  FUN_0068f024  [none]
//   0068f320  FUN_0068f320  [none]
//   0068f330  FUN_0068f330  [none]
//   0068f694  FUN_0068f694  [none]
//   0068f81c  FUN_0068f81c  [none]
//   0069b78c  FUN_0069b78c  [none]
//   0069c4c8  FUN_0069c4c8  [none]
//   0069c5e0  FUN_0069c5e0  [none]
//   0069c6e4  FUN_0069c6e4  [none]
//   0069c7cc  FUN_0069c7cc  [none]
//   0069c8c8  FUN_0069c8c8  [none]
//   0069cb74  FUN_0069cb74  [none]
//   0069ce14  FUN_0069ce14  [none]
//   0069cf20  FUN_0069cf20  [none]
//   0069d1a8  FUN_0069d1a8  [none]
//   0069d1d8  FUN_0069d1d8  [none]
//   0069d2e4  FUN_0069d2e4  [none]
//   0069d378  FUN_0069d378  [none]
//   0069d594  FUN_0069d594  [none]
//   0069d5ac  FUN_0069d5ac  [none]
//   0069d5c0  FUN_0069d5c0  [none]
//   0069d5d4  FUN_0069d5d4  [none]
//   0069d624  FUN_0069d624  [none]
//   0069d688  FUN_0069d688  [none]
//   0069d908  FUN_0069d908  [none]
//   0069e0c4  FUN_0069e0c4  [none]
//   0069e0dc  FUN_0069e0dc  [none]
//   0069e154  FUN_0069e154  [none]
//   0069e2a8  FUN_0069e2a8  [none]
//   0069e36c  FUN_0069e36c  [none]
//   0069e430  FUN_0069e430  [none]
//   0069e4f4  FUN_0069e4f4  [none]
//   0069e5b0  FUN_0069e5b0  [none]
//   0069e5c4  FUN_0069e5c4  [none]
//   0069e750  FUN_0069e750  [none]
//   0069e854  FUN_0069e854  [none]
//   0069e958  FUN_0069e958  [none]
//   0069ea58  FUN_0069ea58  [none]
//   0069ea64  FUN_0069ea64  [none]
//   0069ecd4  FUN_0069ecd4  [none]
//   0069ed18  FUN_0069ed18  [none]
//   0069edb4  FUN_0069edb4  [none]
//   0069eed0  FUN_0069eed0  [none]
//   0069eef4  FUN_0069eef4  [none]
//   0069ef18  FUN_0069ef18  [none]
//   0069f3a8  FUN_0069f3a8  [none]

// ==== 00f55e68  FUN_00f55e68  size=156

void FUN_00f55e68(long param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  long local_78;
  undefined4 *puStack_70;
  undefined4 local_64;
  long *local_60 [6];
  code *local_30;
  code *local_28;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  puStack_70 = &local_64;
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x160);
  local_78 = param_1;
  local_64 = param_2;
  if (plVar2 == (long *)0x0) {
    FUN_00f55f28(&local_78);
  }
  else {
    local_60[0] = &local_78;
    local_30 = FUN_00f5610c;
    local_28 = FUN_006b8dd0;
                    /* try { // try from 00f55eb8 to 00f55ebf has its CatchHandler @ 00f55f04 */
    (**(code **)(*plVar2 + 0x10))(plVar2,local_60);
    if (local_28 != (code *)0x0) {
      (*local_28)(1,local_60,0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cc6694  FUN_00cc6694  size=512

undefined4 FUN_00cc6694(long param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined1 auStack_14c8 [5248];
  char cStack_48;
  
  puVar2 = PTR_PTR_0199ea40;
  if (2 < (*(uint *)(PTR_PTR_0199ea40 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199ea40,*(undefined8 *)(PTR_PTR_0199ea40 + 8),
                       "NimbleTelemetryAggregator::populateTelemetry",0x2c);
  }
  FUN_00ccc480(auStack_14c8);
  lVar1 = param_1 + 0x30;
                    /* try { // try from 00cc66f0 to 00cc66f7 has its CatchHandler @ 00cc68b4 */
  FUN_01910b30(lVar1);
  if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
                    /* try { // try from 00cc6708 to 00cc6717 has its CatchHandler @ 00cc68c0 */
    FUN_00cc68dc(auStack_14c8,*(undefined8 *)(param_1 + 0x28));
    uVar3 = FUN_0068b3fc(0x1488);
                    /* try { // try from 00cc671c to 00cc671f has its CatchHandler @ 00cc68a4 */
    FUN_00ccc480();
    pvVar6 = *(void **)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    if (pvVar6 != (void *)0x0) {
      FUN_006dd098(pvVar6);
      free(pvVar6);
    }
    FUN_01910b6c(lVar1);
    if (cStack_48 == '\0') {
                    /* try { // try from 00cc67d8 to 00cc6867 has its CatchHandler @ 00cc68b8 */
      FUN_00cd9674(auStack_14c8,param_2);
      FUN_01912554(param_1 + 0x68,param_2);
      FUN_01912554(param_1 + 0x80,param_2 + 0x18);
      if (param_1 + 0x68 != param_2) {
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0x50);
        FUN_00ccafac(param_1 + 0x98,*(undefined8 *)(param_2 + 0x40),0);
        *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0x78);
        FUN_00ccb38c(param_1 + 0xc0,*(undefined8 *)(param_2 + 0x68),0);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_2 + 0xa0);
        FUN_00ccb6a4(param_1 + 0xe8,*(undefined8 *)(param_2 + 0x90),0);
        *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_2 + 200);
        FUN_00ccb9bc(param_1 + 0x110,*(undefined8 *)(param_2 + 0xb8),0);
      }
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    lVar4 = FUN_018f5418();
    if (*(long *)(param_1 + 0x60) < lVar4) {
                    /* try { // try from 00cc676c to 00cc6773 has its CatchHandler @ 00cc68c0 */
      uVar3 = FUN_0068b3fc(0x1488);
                    /* try { // try from 00cc6778 to 00cc677b has its CatchHandler @ 00cc6898 */
      FUN_00ccc480();
      pvVar6 = *(void **)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
      if (pvVar6 != (void *)0x0) {
        FUN_006dd098(pvVar6);
        free(pvVar6);
      }
      *(undefined4 *)(param_1 + 0x58) = 0;
      if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
                    /* try { // try from 00cc67b4 to 00cc67c7 has its CatchHandler @ 00cc6894 */
        thunk_FUN_01849690(3,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                           "[NimbleTelemetryAggregator] Telemetry dump timeout reached",0x3a);
      }
    }
    FUN_01910b6c(lVar1);
    uVar5 = 0;
  }
  FUN_006dd098(auStack_14c8);
  return uVar5;
}


// ==== 00713300  FUN_00713300  size=428

undefined4 FUN_00713300(long param_1,long *param_2)

{
  undefined *puVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  void *local_48;
  undefined8 local_40;
  long *local_38;
  
  puVar1 = PTR_PTR_019972e0;
  if (2 < (*(uint *)(PTR_PTR_019972e0 + 0x10) & 0xf)) {
    FUN_0069c7cc(PTR_PTR_019972e0,3,
                 "ObjectTracking::addTrackedKeyboard() - Adding keyboard with id {}",0x41,*param_2);
  }
  FUN_01910b30(param_1 + 0x40);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (puVar5 != *(undefined8 **)(param_1 + 0x18)) {
    do {
      puVar6 = puVar5 + 1;
      if (*param_2 == *(long *)*puVar5) {
        if ((puVar1[0x10] & 0xf) != 0) {
                    /* try { // try from 00713418 to 00713433 has its CatchHandler @ 007134ac */
          FUN_0069c7cc(PTR_PTR_019972e0,1,"Keyboard already exits with id {}",0x21);
        }
        uVar7 = 0;
        goto LAB_0071348c;
      }
      puVar5 = puVar6;
    } while (*(undefined8 **)(param_1 + 0x18) != puVar6);
  }
                    /* try { // try from 0071338c to 00713393 has its CatchHandler @ 00713514 */
  pvVar3 = (void *)FUN_0068b3fc(0xbb0);
  local_40 = *(undefined8 *)(param_1 + 0x28);
  local_38 = *(long **)(param_1 + 0x30);
  if (local_38 != (long *)0x0) {
    FUN_0192a820(1,local_38 + 1);
  }
                    /* try { // try from 007133b8 to 007133cf has its CatchHandler @ 007134d4 */
  FUN_0077c450(*(undefined8 *)(param_1 + 0x38),pvVar3,param_2,&local_40,1,1,
               *(undefined8 *)(param_1 + 8));
  plVar2 = local_38;
  local_48 = pvVar3;
  if ((local_38 == (long *)0x0) ||
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 != 0)) {
    puVar5 = *(undefined8 **)(param_1 + 0x18);
    if (*(undefined8 **)(param_1 + 0x20) <= puVar5) {
LAB_00713460:
                    /* try { // try from 00713460 to 0071346b has its CatchHandler @ 007134b0 */
      FUN_00714ac0((long *)(param_1 + 0x10),&local_48);
      goto LAB_0071346c;
    }
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    puVar5 = *(undefined8 **)(param_1 + 0x18);
    if (*(undefined8 **)(param_1 + 0x20) <= puVar5) goto LAB_00713460;
  }
  pvVar3 = local_48;
  local_48 = (void *)0x0;
  *puVar5 = pvVar3;
  *(undefined8 **)(param_1 + 0x18) = puVar5 + 1;
LAB_0071346c:
  pvVar3 = local_48;
  local_48 = (void *)0x0;
  if (pvVar3 != (void *)0x0) {
    FUN_0077dac0(pvVar3);
    free(pvVar3);
  }
  uVar7 = 1;
LAB_0071348c:
  FUN_01910b6c(param_1 + 0x40);
  return uVar7;
}


// ==== 0068e744  FUN_0068e744  size=276

void FUN_0068e744(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  puVar3 = PTR_PTR_019972e0;
  if (*(long *)(param_1 + 0x40) != 0) {
    plVar1 = (long *)(param_1 + 0x238);
    if (*(long **)(param_1 + 0x230) != plVar1) {
      plVar7 = *(long **)(param_1 + 0x230);
      do {
        lVar6 = plVar7[5];
        lVar2 = plVar7[6];
        *(undefined1 *)(lVar6 + 9) = 0;
        *(undefined1 *)(lVar2 + 9) = 0;
        if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
          thunk_FUN_01849690(3,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                             "ObjectTrackingEngine::Return telemetry aggregator back to the pool.",
                             0x43);
        }
        plVar4 = (long *)(param_1 + 0x218 + *(long *)(param_1 + 0x228) * 0x10);
        *(long *)(param_1 + 0x228) = *(long *)(param_1 + 0x228) + 1;
        *plVar4 = lVar6;
        plVar4[1] = lVar2;
        plVar4 = (long *)plVar7[1];
        if ((long *)plVar7[1] == (long *)0x0) {
          plVar4 = plVar7 + 2;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar5 != plVar7) {
            do {
              lVar6 = *plVar4;
              plVar4 = (long *)(lVar6 + 0x10);
              plVar5 = (long *)*plVar4;
            } while (*plVar5 != lVar6);
          }
        }
        else {
          do {
            plVar5 = plVar4;
            plVar4 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
        plVar7 = plVar5;
      } while (plVar5 != plVar1);
    }
    FUN_0068cfac(param_1 + 0x230,*(undefined8 *)(param_1 + 0x238));
    *(long **)(param_1 + 0x230) = plVar1;
    *(undefined8 *)(param_1 + 0x240) = 0;
    *plVar1 = 0;
  }
  return;
}


// ==== 0068e858  FUN_0068e858  size=768

void FUN_0068e858(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *pcVar10;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  puVar3 = PTR_PTR_019972e0;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_019972e0 + 0x10) & 0xf)) {
    FUN_0069c4c8(PTR_PTR_019972e0,3,
                 "ObjectTrackingEngine::startTrackingKeyboard(): Requesting to start tracking. Model `{}` (id: {}). Current State: {}"
                 ,0x73,param_2 + 1,*param_2,*(undefined4 *)(param_1 + 8));
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    if ((puVar3[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                         "ObjectTrackingEngine::startTrackingKeyboard(): Object tracker not configured. FAILED starting to track keyboard."
                         ,0x70);
    }
  }
  else {
    if (*(int *)(param_1 + 8) != 0) {
      uVar4 = FUN_007136ac(*(long *)(param_1 + 0x20),*param_2);
      if ((uVar4 & 1) == 0) {
        uVar4 = FUN_00713300(*(undefined8 *)(param_1 + 0x20),param_2);
        if ((uVar4 & 1) == 0) {
          if ((*(uint *)(puVar3 + 0x10) & 0xf) != 0) {
            uVar9 = *param_2;
            pcVar6 = 
            "ObjectTrackingEngine::startTrackingKeyboard(): Failed registering new keyboard: Model `{}` (id: {})"
            ;
            uVar7 = 1;
            uVar8 = 99;
LAB_0068ea74:
            FUN_0069c5e0(PTR_PTR_019972e0,uVar7,pcVar6,uVar8,param_2 + 1,uVar9);
          }
          goto LAB_0068ea7c;
        }
        if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
          FUN_0069c5e0(PTR_PTR_019972e0,3,
                       "ObjectTrackingEngine::startTrackingKeyboard(): Successfully registered new keyboard: Model `{}` (id: {})"
                       ,0x68,param_2 + 1,*param_2);
        }
        puVar1 = *(undefined8 **)(param_1 + 0x198);
        if (puVar1 == *(undefined8 **)(param_1 + 0x1a0)) {
          FUN_0069c6e4(param_1 + 400,param_2);
        }
        else {
          *puVar1 = *param_2;
          *(undefined8 **)(param_1 + 0x198) = puVar1 + 1;
        }
        FUN_0068e5b8(param_1,*param_2);
        plVar5 = *(long **)(param_1 + 0x180);
        uVar7 = *(undefined8 *)(param_1 + 0x20);
        if (plVar5 == (long *)0x0) {
          local_50 = (long *)0x0;
        }
        else if ((long *)(param_1 + 0x160) == plVar5) {
          local_50 = alStack_70;
          (**(code **)(*plVar5 + 0x18))(plVar5,alStack_70);
        }
        else {
          local_50 = (long *)(**(code **)(*plVar5 + 0x10))();
        }
                    /* try { // try from 0068eb08 to 0068eb17 has its CatchHandler @ 0068eb58 */
        FUN_0071475c(uVar7,alStack_70);
        if (alStack_70 == local_50) {
          pcVar10 = *(code **)(*local_50 + 0x20);
        }
        else {
          if (local_50 == (long *)0x0) goto LAB_0068eb40;
          pcVar10 = *(code **)(*local_50 + 0x28);
        }
        (*pcVar10)();
      }
      else {
        uVar4 = FUN_00713718(*(undefined8 *)(param_1 + 0x20),*param_2);
        if ((uVar4 & 1) == 0) {
          uVar4 = FUN_0071378c(*(undefined8 *)(param_1 + 0x20),*param_2,1);
          if ((uVar4 & 1) == 0) {
            if ((*(uint *)(puVar3 + 0x10) & 0xe) != 0) {
              uVar9 = *param_2;
              pcVar6 = 
              "ObjectTrackingEngine::startTrackingKeyboard(): Failed to to activate keyboard. Model `{}` (id: {})"
              ;
              uVar7 = 2;
              uVar8 = 0x62;
              goto LAB_0068ea74;
            }
            goto LAB_0068ea7c;
          }
          if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
            uVar8 = *param_2;
            pcVar6 = 
            "ObjectTrackingEngine::startTrackingKeyboard(): Keyboard is now activated. Model `{}` (id: {})"
            ;
            uVar7 = 0x5d;
            goto LAB_0068ea0c;
          }
        }
        else if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
          uVar8 = *param_2;
          pcVar6 = 
          "ObjectTrackingEngine::startTrackingKeyboard(): Keyboard tracking was already started. Model `{}` (id: {})"
          ;
          uVar7 = 0x69;
LAB_0068ea0c:
          FUN_0069c5e0(PTR_PTR_019972e0,3,pcVar6,uVar7,param_2 + 1,uVar8);
          uVar7 = 1;
          if (*(long *)(lVar2 + 0x28) == local_38) {
            return;
          }
          goto LAB_0068eb54;
        }
      }
LAB_0068eb40:
      uVar7 = 1;
      if (*(long *)(lVar2 + 0x28) == local_38) {
        return;
      }
      goto LAB_0068eb54;
    }
    if ((puVar3[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                         "ObjectTrackingEngine::startTrackingKeyboard(): Received object status change while system was not configured."
                         ,0x6d);
    }
  }
LAB_0068ea7c:
  uVar7 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_0068eb54:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 0068eb90  FUN_0068eb90  size=396

undefined8 FUN_0068eb90(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  puVar1 = PTR_PTR_019972e0;
  if (2 < (*(uint *)(PTR_PTR_019972e0 + 0x10) & 0xf)) {
    FUN_0069c7cc(PTR_PTR_019972e0,3,
                 "ObjectTrackingEngine::stopTrackingKeyboard(): Requesting to stop tracking keyboard id = {}."
                 ,0x5b,param_2);
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    if ((puVar1[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "ObjectTrackingEngine::stopTrackingKeyboard(): Object tracker not configured. FAILED stopping to track keyboard."
                         ,0x6f);
    }
    return 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
    local_38 = 0;
    local_40 = "getState()";
    local_30 = "visioninterface::State::Created";
    local_28 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_0068f9e0("getState() >= visioninterface::State::Created",&local_40,
                 "Received object status change while system was not configured.",0x3e);
  }
  uVar3 = FUN_00713718(*(long *)(param_1 + 0x20),param_2);
  if ((uVar3 & 1) == 0) {
    if ((*(uint *)(puVar1 + 0x10) & 0xf) < 3) {
      return 1;
    }
    pcVar4 = "Keyboard tracking is already deactivated. keyboardId = {}";
    uVar5 = 0x39;
  }
  else {
    uVar3 = FUN_0071378c(*(undefined8 *)(param_1 + 0x20),param_2,0);
    bVar2 = (*(uint *)(puVar1 + 0x10) & 0xf) < 3;
    if ((uVar3 & 1) == 0) {
      if (bVar2) {
        return 0;
      }
      FUN_0069c7cc(PTR_PTR_019972e0,3,"Failed to stop tracking keyboardId = {}",0x27,param_2);
      return 0;
    }
    if (bVar2) {
      return 1;
    }
    pcVar4 = "Stopped tracking keyboardId = {}.";
    uVar5 = 0x21;
  }
  FUN_0069c7cc(PTR_PTR_019972e0,3,pcVar4,uVar5,param_2);
  return 1;
}


// ==== 0068f33c  FUN_0068f33c  size=568

uint FUN_0068f33c(long param_1)

{
  char *pcVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  void *__ptr;
  undefined8 uVar8;
  char *local_60;
  int local_58;
  char *local_50;
  undefined4 local_48;
  
  puVar2 = PTR_PTR_019972e0;
  if (2 < (*(uint *)(PTR_PTR_019972e0 + 0x10) & 0xf)) {
    FUN_0069ce14(PTR_PTR_019972e0,3,
                 "ObjectTrackingEngine::onCreateAndConfigure() - Current State: {}.",0x41,
                 *(undefined4 *)(param_1 + 8));
  }
  local_58 = *(int *)(param_1 + 8);
  if (local_58 != 0) {
    local_60 = "getState()";
    local_50 = "visioninterface::State::Idle";
    local_48 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_0068f9e0("getState() == visioninterface::State::Idle",&local_60,
                 "Cannot configure if capability is not Idle",0x2a);
  }
  FUN_01709c9c(param_1 + 0x1c0);
  uVar4 = FUN_0068b3fc(0x18);
                    /* try { // try from 0068f3b8 to 0068f3bb has its CatchHandler @ 0068f580 */
  FUN_00cc5178(uVar4,PTR_DAT_01997308[0x10] & 1);
  __ptr = *(void **)(param_1 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1a8) = uVar4;
  if (__ptr != (void *)0x0) {
    FUN_00cc51e0(__ptr);
    free(__ptr);
    uVar4 = *(undefined8 *)(param_1 + 0x1a8);
  }
  *(undefined8 *)PTR_DAT_01997310 = uVar4;
  lVar7 = *(long *)(param_1 + 0x48);
  if (lVar7 == *(long *)(param_1 + 0x50)) {
    if ((puVar2[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                         "ObjectTrackingEngine::onCreateAndConfigure(): Failed. Requires cameras.",
                         0x47);
    }
    uVar3 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x20) == 0) {
      if (*(long **)(param_1 + 0x30) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      uVar8 = *(undefined8 *)(lVar7 + 0xa8);
      uVar4 = (**(code **)(**(long **)(param_1 + 0x30) + 0xe8))();
      uVar5 = FUN_0068b3fc(0x68);
                    /* try { // try from 0068f42c to 0068f437 has its CatchHandler @ 0068f574 */
      FUN_007131c8(uVar8,uVar5,uVar4);
      plVar6 = *(long **)(param_1 + 0x20);
      *(undefined8 *)(param_1 + 0x20) = uVar5;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 8))();
      }
    }
    FUN_0068e470(param_1);
    uVar3 = FUN_007138f8(*(undefined8 *)(param_1 + 0x20),(long *)(param_1 + 0x48));
    if (((uVar3 & 1) == 0) && ((puVar2[0x10] & 0xf) != 0)) {
      thunk_FUN_01849690(1,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                         "ObjectTrackingEngine::onCreateAndConfigure(): Failed to initialize.",0x43)
      ;
    }
    FUN_00714314(*(undefined8 *)(param_1 + 0x20),param_1 + 0x60);
    if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
      uVar4 = 9;
      pcVar1 = "Completed";
      if ((uVar3 & 1) == 0) {
        uVar4 = 6;
        pcVar1 = "Failed";
      }
      FUN_0069cf20(PTR_PTR_019972e0,3,"ObjectTrackingEngine::onCreateAndConfigure() - {}.",0x32,
                   pcVar1,uVar4);
    }
  }
  return uVar3 & 1;
}


// ==== 0068f594  FUN_0068f594  size=160

void FUN_0068f594(long param_1)

{
  char *local_30;
  int local_28;
  char *local_20;
  undefined4 local_18;
  
  if (2 < (*(uint *)(PTR_PTR_019972e0 + 0x10) & 0xf)) {
    FUN_0069ce14(PTR_PTR_019972e0,3,"ObjectTrackingEngine::onStart() - Current State: {}.",0x34,
                 *(undefined4 *)(param_1 + 8));
  }
  local_28 = *(int *)(param_1 + 8);
  if (local_28 == 1) {
    FUN_00714914(*(undefined8 *)(param_1 + 0x20));
    return;
  }
  local_30 = "getState()";
  local_20 = "visioninterface::State::Created";
  local_18 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_0068f9e0("getState() == visioninterface::State::Created",&local_30,
               "Cannot start if capability is not Created",0x29);
}


// ==== 0068f634  FUN_0068f634  size=96

void FUN_0068f634(long param_1)

{
  if (2 < (*(uint *)(PTR_PTR_019972e0 + 0x10) & 0xf)) {
    FUN_0069ce14(PTR_PTR_019972e0,3,"ObjectTrackingEngine::onStop() - Current State: {}.",0x33,
                 *(undefined4 *)(param_1 + 8));
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    FUN_00713890();
    *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_1 + 400);
  }
  FUN_0068e744(param_1);
  return;
}


// ==== 00e940d0  FUN_00e940d0  size=4168

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00e940d0(int *param_1,long *param_2,int param_3,undefined8 param_4)

{
  uint *puVar1;
  float *pfVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  double dVar9;
  undefined8 *puVar10;
  uint *puVar11;
  bool bVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  void *pvVar23;
  long lVar24;
  size_t __n;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  float fVar34;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  void *local_288;
  void *local_210;
  void *pvStack_208;
  void *local_200;
  undefined8 local_1f0;
  void *pvStack_1e8;
  undefined8 local_1e0;
  ulong local_1d8;
  float local_1d0;
  float fStack_1cc;
  float local_1c8;
  undefined4 local_1c4;
  undefined8 local_1c0;
  float local_1b8;
  undefined4 local_1b4;
  undefined8 local_1a8;
  undefined8 *local_1a0;
  undefined8 *local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  void *local_178;
  void *local_170;
  void *local_168;
  int local_160;
  undefined8 *local_158;
  undefined8 *puStack_150;
  undefined8 *local_148;
  uint *puStack_140;
  uint *local_138;
  uint *puStack_130;
  long local_128;
  long lStack_120;
  undefined8 local_118;
  ulong uStack_110;
  undefined8 local_108;
  void *pvStack_100;
  undefined1 auStack_f8 [8];
  undefined8 local_f0;
  float local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  float local_b8;
  float local_b4;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  
  pvStack_100 = (void *)0x0;
  local_108 = 0;
  uStack_110 = 0;
  local_118 = 0;
  lStack_120 = 0;
  local_128 = 0;
  puStack_130 = (uint *)0x0;
  local_138 = (uint *)0x0;
  puStack_140 = (uint *)0x0;
  local_148 = (undefined8 *)0x0;
  puStack_150 = (undefined8 *)0x0;
  local_158 = (undefined8 *)0x0;
  if (&local_128 != param_2) {
                    /* try { // try from 00e94138 to 00e9417f has its CatchHandler @ 00e951e8 */
    FUN_00858040(&local_128,*param_2,param_2[1]);
  }
  local_160 = param_3;
  FUN_01912554(&uStack_110,param_4);
  if ((local_160 == 0) || (local_160 == 6)) {
    lVar22 = *param_2;
    lVar24 = param_2[1];
    lVar15 = lVar24 - lVar22 >> 4;
    uVar17 = lVar15 * -0xf0f0f0f0f0f0f0f;
    uVar21 = (long)puStack_150 - (long)local_158 >> 2;
    local_1f0 = (undefined8 *)((ulong)(uint)local_1f0._4_4_ << 0x20);
    if (uVar17 < uVar21 || uVar17 - uVar21 == 0) {
      if (uVar17 < uVar21) {
        puStack_150 = (undefined8 *)((long)local_158 + lVar15 * -0x3c3c3c3c3c3c3c3c);
      }
    }
    else {
                    /* try { // try from 00e941b4 to 00e941bf has its CatchHandler @ 00e951a8 */
      FUN_009e5530(&local_158,uVar17 - uVar21,&local_1f0);
      lVar22 = *param_2;
      lVar24 = param_2[1];
    }
    if (lVar24 != lVar22) {
      uVar17 = 0;
      do {
        local_1f0 = (undefined8 *)CONCAT44(local_1f0._4_4_,(uint)uVar17);
        if (local_138 < puStack_130) {
          *local_138 = (uint)uVar17;
          local_138 = local_138 + 1;
        }
        else {
                    /* try { // try from 00e94228 to 00e94233 has its CatchHandler @ 00e9521c */
          FUN_006c160c(&puStack_140,&local_1f0);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < (ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
    pvVar4 = pvStack_100;
    uVar27 = local_108;
    uVar14 = local_118;
    lVar24 = lStack_120;
    lVar22 = local_128;
    puVar7 = puStack_130;
    puVar6 = local_138;
    puVar1 = puStack_140;
    puVar10 = local_148;
    puVar19 = puStack_150;
    puVar13 = local_158;
    local_158 = (undefined8 *)0x0;
    puStack_150 = (undefined8 *)0x0;
    local_148 = (undefined8 *)0x0;
    *(undefined8 **)(param_1 + 4) = puVar19;
    *(undefined8 **)(param_1 + 2) = puVar13;
    puStack_140 = (uint *)0x0;
    local_138 = (uint *)0x0;
    puStack_130 = (uint *)0x0;
    *(uint **)(param_1 + 10) = puVar6;
    *(uint **)(param_1 + 8) = puVar1;
    local_128 = 0;
    lStack_120 = 0;
    local_118 = 0;
    *param_1 = local_160;
    *(long *)(param_1 + 0x10) = lVar24;
    *(long *)(param_1 + 0xe) = lVar22;
    *(undefined8 **)(param_1 + 6) = puVar10;
    local_108 = 0;
    pvStack_100 = (void *)0x0;
    *(uint **)(param_1 + 0xc) = puVar7;
    *(undefined8 *)(param_1 + 0x12) = uVar14;
    *(void **)(param_1 + 0x18) = pvVar4;
    *(undefined8 *)(param_1 + 0x16) = uVar27;
    *(ulong *)(param_1 + 0x14) = uStack_110;
    uStack_110 = 0;
    goto LAB_00e94d6c;
  }
  if (local_160 == 0xc) {
    FUN_00e9529c(param_1,param_2,param_4);
    goto LAB_00e94d6c;
  }
  lVar22 = *param_2;
  lVar24 = param_2[1];
  lVar15 = lVar24 - lVar22;
  uVar21 = (lVar15 >> 4) * -0xf0f0f0f0f0f0f0f;
  uVar17 = (long)puStack_150 - (long)local_158 >> 2;
  local_1f0 = (undefined8 *)CONCAT44(local_1f0._4_4_,0x7f7fffff);
  if (uVar21 < uVar17 || uVar21 - uVar17 == 0) {
    if (uVar21 < uVar17) {
      puStack_150 = (undefined8 *)((long)local_158 + (lVar15 >> 4) * -0x3c3c3c3c3c3c3c3c);
    }
  }
  else {
                    /* try { // try from 00e942dc to 00e942e7 has its CatchHandler @ 00e95190 */
    FUN_009e5530(&local_158,uVar21 - uVar17,&local_1f0);
    lVar22 = *param_2;
    lVar24 = param_2[1];
    lVar15 = lVar24 - lVar22;
    uVar21 = (lVar15 >> 4) * -0xf0f0f0f0f0f0f0f;
  }
  uVar17 = (long)local_138 - (long)puStack_140 >> 2;
  if (uVar21 < uVar17 || uVar21 - uVar17 == 0) {
    if (uVar21 < uVar17) {
      local_138 = puStack_140 + uVar21;
    }
  }
  else {
                    /* try { // try from 00e9432c to 00e94333 has its CatchHandler @ 00e9518c */
    FUN_006f596c(&puStack_140,uVar21 - uVar17);
    lVar22 = *param_2;
    lVar24 = param_2[1];
    lVar15 = lVar24 - lVar22;
    uVar21 = (lVar15 >> 4) * -0xf0f0f0f0f0f0f0f;
  }
  local_178 = (void *)0x0;
  local_170 = (void *)0x0;
  local_168 = (void *)0x0;
  if (lVar15 != 0) {
    if (uVar21 >> 0x3c != 0) {
                    /* try { // try from 00e950dc to 00e950e3 has its CatchHandler @ 00e951ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_178);
    }
                    /* try { // try from 00e94374 to 00e94377 has its CatchHandler @ 00e951ac */
    local_178 = (void *)FUN_0068b3fc(uVar21 << 4);
    local_168 = (void *)((long)local_178 + uVar21 * 0x10);
  }
  local_170 = local_168;
  if (lVar24 != lVar22) {
    lVar24 = 0;
    uVar17 = 0;
    do {
      lVar22 = lVar22 + lVar24;
      local_c0 = lVar22 + 0x60;
      pvStack_1e8 = (void *)((ulong)pvStack_1e8 & 0xffffffff);
      local_1d8 = local_1d8 & 0xffffffff;
      local_1c4 = 0;
      local_1b4 = 0x3f800000;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 4;
      local_d8 = 0;
      local_d0 = 0;
      local_c8 = 4;
                    /* try { // try from 00e94400 to 00e94483 has its CatchHandler @ 00e95228 */
      local_f0 = &local_1f0;
      local_e0 = &local_1f0;
      local_b0 = local_c0;
      FUN_007c8bbc(&local_f0,&local_c0,auStack_f8);
      fVar25 = *(float *)(lVar22 + 0x90);
      fVar30 = *(float *)(lVar22 + 0x94);
      fVar37 = *(float *)(lVar22 + 0x98);
      fVar26 = pvStack_1e8._0_4_;
      local_1c0 = CONCAT44((-fStack_1cc * fVar37 - (float)((ulong)local_1e0 >> 0x20) * fVar30) -
                           (float)((ulong)local_1f0 >> 0x20) * fVar25,
                           (-local_1d0 * fVar37 - SUB84(local_1e0,0) * fVar30) -
                           SUB84(local_1f0,0) * fVar25);
      pvStack_1e8 = (void *)((ulong)pvStack_1e8 & 0xffffffff);
      local_1b8 = (fVar37 * -local_1c8 - fVar30 * (float)local_1d8) - fVar26 * fVar25;
      local_1d8 = local_1d8 & 0xffffffff;
      local_1c4 = 0;
      local_1b4 = 0x3f800000;
      local_190 = 0;
      uStack_188 = 0;
      local_180 = 4;
      local_1a8 = &local_1f0;
      local_198 = &local_1f0;
      FUN_007c8d20(&local_210,&local_1a8);
      lVar24 = lVar24 + 0x110;
      puVar13 = (undefined8 *)((long)local_178 + uVar17 * 0x10);
      puVar13[1] = pvStack_208;
      *puVar13 = local_210;
      lVar22 = *param_2;
      uVar17 = uVar17 + 1;
    } while (uVar17 < (ulong)((param_2[1] - lVar22 >> 4) * -0xf0f0f0f0f0f0f0f));
  }
                    /* try { // try from 00e944b0 to 00e944bb has its CatchHandler @ 00e951a4 */
  FUN_00e93f0c(&local_1f0,&local_178);
  pvVar23 = local_1e0;
  pvVar4 = pvStack_1e8;
  if (lStack_120 - local_128 == 0x220) {
                    /* try { // try from 00e944d0 to 00e944d7 has its CatchHandler @ 00e95188 */
    puVar13 = (undefined8 *)FUN_0068b3fc(8);
    *puVar13 = 0;
    if (local_158 != (undefined8 *)0x0) {
      puStack_150 = local_158;
      free(local_158);
    }
    lVar22 = *param_2;
    uVar28 = *(undefined8 *)(lVar22 + 0x60);
    uVar14 = *(undefined8 *)(lVar22 + 0x70);
    uVar29 = *(undefined8 *)(lVar22 + 0x80);
    uVar27 = *(undefined8 *)(lVar22 + 0x90);
    local_1b4 = 0x3f800000;
    local_f0 = &local_1f0;
    local_d8 = 0;
    local_c0 = lVar22 + 0x170;
    local_1c4 = 0;
    pvStack_1e8 = (void *)((ulong)pvStack_1e8 & 0xffffffff);
    local_1d8 = local_1d8 & 0xffffffff;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 4;
    local_c8 = 4;
    local_d0 = 0;
                    /* try { // try from 00e9454c to 00e9455b has its CatchHandler @ 00e95184 */
    local_158 = puVar13;
    puStack_150 = puVar13 + 1;
    local_148 = puVar13 + 1;
    local_e0 = local_f0;
    local_b0 = local_c0;
    FUN_007c8bbc(&local_f0,&local_c0,&local_1a8);
    fVar25 = *(float *)(lVar22 + 0x1a4);
    fVar30 = *(float *)(lVar22 + 0x1a8);
    fVar26 = *(float *)(lVar22 + 0x1a0);
    if ((float)uVar27 +
        (float)uVar28 *
        ((-local_1d0 * fVar30 - SUB84(local_1e0,0) * fVar25) - SUB84(local_1f0,0) * fVar26) +
        (float)uVar14 *
        ((-fStack_1cc * fVar30 - (float)((ulong)local_1e0 >> 0x20) * fVar25) -
        (float)((ulong)local_1f0 >> 0x20) * fVar26) +
        ((fVar30 * -local_1c8 - fVar25 * (float)local_1d8) - pvStack_1e8._0_4_ * fVar26) *
        (float)uVar29 <= 0.0) {
      *puStack_140 = 1;
      puStack_140[1] = 0;
    }
    else {
      *puStack_140 = 0;
      puStack_140[1] = 1;
    }
  }
  else if (local_160 == 7) {
    if (0 < (long)puStack_150 - (long)local_158) {
      uVar21 = (ulong)((long)puStack_150 - (long)local_158) >> 2;
      uVar17 = (uVar21 - (uVar21 != 0)) + 1;
      puVar13 = local_158;
      if (7 < uVar17) {
        uVar18 = uVar17 & 0xfffffffffffffff8;
        puVar19 = local_158 + 2;
        uVar21 = uVar21 - uVar18;
        puVar13 = (undefined8 *)((long)local_158 + uVar18 * 4);
        uVar20 = uVar18;
        do {
          puVar19[-1] = 0x42b4000042b40000;
          puVar19[-2] = 0x42b4000042b40000;
          puVar19[1] = 0x42b4000042b40000;
          *puVar19 = 0x42b4000042b40000;
          uVar20 = uVar20 - 8;
          puVar19 = puVar19 + 4;
        } while (uVar20 != 0);
        if (uVar17 == uVar18) goto LAB_00e9466c;
      }
      lVar22 = uVar21 + 1;
      do {
        lVar22 = lVar22 + -1;
        *(undefined4 *)puVar13 = 0x42b40000;
        puVar13 = (undefined8 *)((long)puVar13 + 4);
      } while (1 < lVar22);
    }
LAB_00e9466c:
    lVar22 = *param_2;
    lVar24 = param_2[1];
    local_1a8 = (undefined8 *)0x0;
    local_1a0 = (undefined8 *)0x0;
    local_198 = (undefined8 *)0x0;
    lVar15 = lVar24 - lVar22;
    if (lVar15 == 0) {
      local_288 = (void *)0x0;
      pvVar23 = (void *)0x0;
      local_210 = (void *)0x0;
      local_200 = (void *)0x0;
    }
    else {
      lVar15 = lVar15 >> 4;
      if (0x1555555555555555 < (ulong)(lVar15 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00e95114 to 00e9511b has its CatchHandler @ 00e95150 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_1a8);
      }
                    /* try { // try from 00e946ac to 00e946af has its CatchHandler @ 00e95150 */
      local_1a8 = (undefined8 *)FUN_0068b3fc(lVar15 * 0x4b4b4b4b4b4b4b4c);
      local_1a0 = (undefined8 *)((long)local_1a8 + lVar15 * 0x4b4b4b4b4b4b4b4c);
      __n = lVar15 * -0x7878787878787878;
      local_198 = local_1a0;
                    /* try { // try from 00e946c4 to 00e946cb has its CatchHandler @ 00e95134 */
      pvVar23 = (void *)FUN_0068b3fc(__n);
      local_200 = (void *)((long)pvVar23 + lVar15 * -0x7878787878787878);
      local_288 = (void *)(__n + (long)pvVar23);
      local_210 = pvVar23;
      memset(pvVar23,0,__n);
    }
    pvStack_208 = local_288;
    if (lVar24 != lVar22) {
      lVar16 = lVar22 + (long)pvVar4 * 0x110;
      lVar15 = 0;
      lVar24 = 0;
      uVar17 = 0;
      do {
        uVar28 = *(undefined8 *)(lVar16 + 0x78);
        uVar14 = *(undefined8 *)(lVar16 + 0x70);
        lVar22 = lVar22 + lVar24;
        uVar35 = *(undefined8 *)(lVar16 + 0x68);
        uVar32 = *(undefined8 *)(lVar16 + 0x60);
        uVar36 = *(undefined8 *)(lVar16 + 0x88);
        uVar33 = *(undefined8 *)(lVar16 + 0x80);
        uVar29 = *(undefined8 *)(lVar16 + 0x98);
        uVar27 = *(undefined8 *)(lVar16 + 0x90);
        local_1b4 = 0x3f800000;
        local_f0 = &local_1f0;
        local_c0 = lVar22 + 0x60;
        pvStack_1e8 = (void *)((ulong)pvStack_1e8 & 0xffffffff);
        local_1d8 = local_1d8 & 0xffffffff;
        local_1c4 = 0;
        local_a8 = 0;
        uStack_a0 = 0;
        local_98 = 4;
        local_c8 = 4;
        local_d8 = 0;
        local_d0 = 0;
                    /* try { // try from 00e94ad8 to 00e94ae7 has its CatchHandler @ 00e951c4 */
        local_e0 = local_f0;
        local_b0 = local_c0;
        FUN_007c8bbc(&local_f0,&local_c0,auStack_f8);
        fVar25 = *(float *)(lVar22 + 0x90);
        fVar30 = *(float *)(lVar22 + 0x94);
        fVar37 = *(float *)(lVar22 + 0x98);
        lVar24 = lVar24 + 0x110;
        fVar26 = (fVar37 * -local_1d0 - (float)local_1e0 * fVar30) - fVar25 * (float)local_1f0;
        fVar38 = (fVar37 * -fStack_1cc - fVar30 * local_1e0._4_4_) - local_1f0._4_4_ * fVar25;
        fVar25 = (fVar37 * -local_1c8 - fVar30 * (float)local_1d8) - pvStack_1e8._0_4_ * fVar25;
        puVar13 = (undefined8 *)((long)local_1a8 + lVar15);
        lVar15 = lVar15 + 0xc;
        *puVar13 = CONCAT44((float)((ulong)uVar27 >> 0x20) +
                            (float)((ulong)uVar32 >> 0x20) * fVar26 +
                            (float)((ulong)uVar14 >> 0x20) * fVar38 +
                            (float)((ulong)uVar33 >> 0x20) * fVar25,
                            (float)uVar27 +
                            (float)uVar32 * fVar26 + (float)uVar14 * fVar38 + (float)uVar33 * fVar25
                           );
        *(float *)(puVar13 + 1) =
             (float)uVar29 +
             (float)uVar35 * fVar26 + (float)uVar28 * fVar38 + (float)uVar36 * fVar25;
        *(ulong *)((long)pvVar23 + uVar17 * 8) = uVar17;
        lVar22 = *param_2;
        uVar17 = uVar17 + 1;
      } while (uVar17 < (ulong)((param_2[1] - lVar22 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
    local_1f0 = &local_1a8;
    FUN_00e9824c(pvVar23,local_288,&local_1f0);
    if (param_2[1] == *param_2) {
      if (pvVar23 != (void *)0x0) goto LAB_00e94c04;
    }
    else {
      uVar17 = 0;
      do {
        puStack_140[uVar17] = (uint)*(undefined8 *)((long)pvVar23 + uVar17 * 8);
        uVar17 = uVar17 + 1;
      } while (uVar17 < (ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f));
LAB_00e94c04:
      pvStack_208 = pvVar23;
      free(pvVar23);
    }
    if (local_1a8 != (undefined8 *)0x0) {
      local_1a0 = local_1a8;
      free(local_1a8);
    }
  }
  else {
    lVar22 = *param_2;
    if (param_2[1] - lVar22 != 0x440) {
      uVar14 = FUN_01920e78(0x10);
                    /* try { // try from 00e950f0 to 00e950fb has its CatchHandler @ 00e95124 */
      FUN_019114c0(uVar14,"Utility::canonicalCameras: Unable to determine camera configuration");
                    /* try { // try from 00e950fc to 00e95113 has its CatchHandler @ 00e95120 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar14,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    lVar24 = lVar22 + (long)pvStack_1e8 * 0x110;
    uVar28 = *(undefined8 *)(lVar24 + 0x60);
    uVar14 = *(undefined8 *)(lVar24 + 0x70);
    uVar29 = *(undefined8 *)(lVar24 + 0x80);
    uVar27 = *(undefined8 *)(lVar24 + 0x90);
    local_1b4 = 0x3f800000;
    local_f0 = &local_1f0;
    local_d8 = 0;
    local_c0 = lVar22 + (long)local_1e0 * 0x110 + 0x60;
    local_1c4 = 0;
    pvStack_1e8 = (void *)((ulong)pvStack_1e8 & 0xffffffff);
    local_1d8 = local_1d8 & 0xffffffff;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 4;
    local_d0 = 0;
    local_c8 = 4;
                    /* try { // try from 00e9476c to 00e9477b has its CatchHandler @ 00e9513c */
    local_e0 = local_f0;
    local_b0 = local_c0;
    FUN_007c8bbc(&local_f0,&local_c0,&local_1a8);
    lVar22 = lVar22 + (long)pvVar23 * 0x110;
    fVar37 = *(float *)(lVar22 + 0x94);
    fVar25 = *(float *)(lVar22 + 0x98);
    fVar30 = *(float *)(lVar22 + 0x90);
    fVar26 = (float)((ulong)local_1f0 >> 0x20);
    bVar12 = 0.0 <= (float)((ulong)uVar27 >> 0x20) +
                    (float)((ulong)uVar28 >> 0x20) *
                    ((-local_1d0 * fVar25 - SUB84(local_1e0,0) * fVar37) -
                    SUB84(local_1f0,0) * fVar30) +
                    (float)((ulong)uVar14 >> 0x20) *
                    ((-fStack_1cc * fVar25 - (float)((ulong)local_1e0 >> 0x20) * fVar37) -
                    fVar26 * fVar30) +
                    ((fVar25 * -local_1c8 - fVar37 * (float)local_1d8) - pvStack_1e8._0_4_ * fVar30)
                    * (float)((ulong)uVar29 >> 0x20);
    pvVar3 = pvVar23;
    if (bVar12) {
      pvVar3 = pvVar4;
    }
    puStack_140[1] = (uint)pvVar3;
    if (bVar12) {
      pvVar4 = pvVar23;
    }
    puStack_140[2] = (uint)pvVar4;
    if (local_160 - 10U < 2) {
      uVar14 = NEON_rev64(*(undefined8 *)(puStack_140 + 1),4);
      *(undefined8 *)(puStack_140 + 1) = uVar14;
      lVar22 = *param_2;
      if (param_2[1] != lVar22) {
        lVar24 = 0;
        uVar17 = 0;
        do {
          if ((uVar17 != puStack_140[1]) && (uVar17 != puStack_140[2])) {
                    /* try { // try from 00e94890 to 00e94897 has its CatchHandler @ 00e951a0 */
            FUN_00e9bf58(&local_1f0,lVar22 + lVar24);
                    /* try { // try from 00e948ac to 00e948b3 has its CatchHandler @ 00e9519c */
            FUN_00e9bf58(&local_c0,*param_2 + (ulong)puStack_140[1] * 0x110);
            fVar40 = local_b8;
            fVar26 = (float)local_1f0;
            fVar25 = local_1f0._4_4_;
            fVar37 = (float)local_c0;
            fVar38 = local_c0._4_4_;
            fVar30 = pvStack_1e8._0_4_;
                    /* try { // try from 00e948d0 to 00e948d7 has its CatchHandler @ 00e95198 */
            FUN_00e9bf58(&local_1f0,*param_2 + lVar24);
                    /* try { // try from 00e948ec to 00e948f3 has its CatchHandler @ 00e95194 */
            FUN_00e9bf58(&local_c0,*param_2 + (ulong)puStack_140[2] * 0x110);
            fVar31 = SUB84(local_1f0,0) - (float)local_c0;
            fVar34 = (float)((ulong)local_1f0 >> 0x20) - (float)((ulong)local_c0 >> 0x20);
            if (SQRT(fVar31 * fVar31 +
                     (pvStack_1e8._0_4_ - local_b8) +
                     (pvStack_1e8._0_4_ - local_b8) * fVar34 * fVar34) <=
                SQRT((fVar26 - fVar37) +
                     (fVar26 - fVar37) *
                     ((fVar25 - fVar38) + (fVar25 - fVar38) * (fVar30 - fVar40) * (fVar30 - fVar40))
                    )) {
              puStack_140[3] = (uint)uVar17;
            }
            else {
              *puStack_140 = (uint)uVar17;
            }
          }
          lVar22 = *param_2;
          uVar17 = uVar17 + 1;
          lVar24 = lVar24 + 0x110;
        } while (uVar17 < (ulong)((param_2[1] - lVar22 >> 4) * -0xf0f0f0f0f0f0f0f));
      }
      if (0 < (long)puStack_150 - (long)local_158) {
        uVar21 = (ulong)((long)puStack_150 - (long)local_158) >> 2;
        uVar17 = (uVar21 - (uVar21 != 0)) + 1;
        puVar13 = local_158;
        if (7 < uVar17) {
          uVar18 = uVar17 & 0xfffffffffffffff8;
          puVar19 = local_158 + 2;
          uVar21 = uVar21 - uVar18;
          puVar13 = (undefined8 *)((long)local_158 + uVar18 * 4);
          uVar20 = uVar18;
          do {
            puVar19[-1] = 0x4387000043870000;
            puVar19[-2] = 0x4387000043870000;
            puVar19[1] = 0x4387000043870000;
            *puVar19 = 0x4387000043870000;
            uVar20 = uVar20 - 8;
            puVar19 = puVar19 + 4;
          } while (uVar20 != 0);
          if (uVar17 == uVar18) goto LAB_00e94c20;
        }
        lVar22 = uVar21 + 1;
        do {
          lVar22 = lVar22 + -1;
          *(undefined4 *)puVar13 = 0x43870000;
          puVar13 = (undefined8 *)((long)puVar13 + 4);
        } while (1 < lVar22);
      }
    }
    else if (local_160 == 8) {
      lVar22 = *param_2;
      lVar24 = param_2[1];
      lVar15 = lVar24 - lVar22 >> 4;
      uVar17 = lVar15 * -0xf0f0f0f0f0f0f0f;
      uVar21 = (long)puStack_150 - (long)local_158 >> 2;
      local_1f0 = (undefined8 *)((ulong)(uint)fVar26 << 0x20);
      if (uVar17 < uVar21 || uVar17 - uVar21 == 0) {
        if (uVar17 < uVar21) {
          puStack_150 = (undefined8 *)((long)local_158 + lVar15 * -0x3c3c3c3c3c3c3c3c);
        }
      }
      else {
                    /* try { // try from 00e9499c to 00e949a7 has its CatchHandler @ 00e9511c */
        FUN_009e5530(&local_158,uVar17 - uVar21,&local_1f0);
        lVar22 = *param_2;
        lVar24 = param_2[1];
      }
      if (lVar24 != lVar22) {
        lVar24 = 0;
        uVar17 = 0;
        do {
          if ((uVar17 != puStack_140[1]) && (uVar17 != puStack_140[2])) {
                    /* try { // try from 00e94fe8 to 00e94fef has its CatchHandler @ 00e9514c */
            FUN_00e9bf58(&local_1f0,lVar22 + lVar24);
                    /* try { // try from 00e95004 to 00e9500b has its CatchHandler @ 00e95148 */
            FUN_00e9bf58(&local_c0,*param_2 + (ulong)puStack_140[1] * 0x110);
            fVar40 = local_b8;
            fVar26 = (float)local_1f0;
            fVar25 = local_1f0._4_4_;
            fVar37 = (float)local_c0;
            fVar38 = local_c0._4_4_;
            fVar30 = pvStack_1e8._0_4_;
                    /* try { // try from 00e95028 to 00e9502f has its CatchHandler @ 00e95144 */
            FUN_00e9bf58(&local_1f0,*param_2 + lVar24);
                    /* try { // try from 00e95044 to 00e9504b has its CatchHandler @ 00e95140 */
            FUN_00e9bf58(&local_c0,*param_2 + (ulong)puStack_140[2] * 0x110);
            fVar31 = SUB84(local_1f0,0) - (float)local_c0;
            fVar34 = (float)((ulong)local_1f0 >> 0x20) - (float)((ulong)local_c0 >> 0x20);
            if (SQRT(fVar31 * fVar31 +
                     (pvStack_1e8._0_4_ - local_b8) +
                     (pvStack_1e8._0_4_ - local_b8) * fVar34 * fVar34) <=
                SQRT((fVar26 - fVar37) +
                     (fVar26 - fVar37) *
                     ((fVar25 - fVar38) + (fVar25 - fVar38) * (fVar30 - fVar40) * (fVar30 - fVar40))
                    )) {
              puStack_140[3] = (uint)uVar17;
            }
            else {
              *puStack_140 = (uint)uVar17;
            }
          }
          lVar22 = *param_2;
          uVar17 = uVar17 + 1;
          lVar24 = lVar24 + 0x110;
        } while (uVar17 < (ulong)((param_2[1] - lVar22 >> 4) * -0xf0f0f0f0f0f0f0f));
      }
    }
    else {
      *(undefined4 *)((long)local_158 + (long)pvVar4 * 4) = 0x42b40000;
      *(undefined4 *)((long)local_158 + (long)pvVar3 * 4) = 0x42b40000;
      dVar9 = DAT_00418a58;
      pfVar2 = (float *)((long)local_178 + (long)pvVar3 * 0x10);
      fVar31 = pfVar2[3] * 0.70710677;
      fVar34 = *pfVar2 * 0.0;
      fVar40 = pfVar2[2] * 0.70710677;
      fVar38 = pfVar2[3] * 0.0;
      fVar37 = *pfVar2 * 0.70710677;
      fVar30 = pfVar2[1] * 0.70710677;
      fVar39 = pfVar2[1] * 0.0;
      fVar26 = pfVar2[2] * 0.0;
      fVar25 = (fVar38 + fVar37 + fVar30) - fVar26;
      fVar37 = (fVar38 + fVar30 + fVar26) - fVar37;
      fVar26 = (fVar34 + fVar31 + fVar40) - fVar39;
      fVar38 = fVar26 + fVar26;
      fVar40 = ((fVar31 - fVar34) - fVar39) - fVar40;
      fVar30 = fVar37 + fVar37;
      local_e8 = fVar25 * fVar38 - fVar40 * fVar30;
      local_f0 = (undefined8 *)
                 CONCAT44(fVar25 + fVar30 * fVar40 * fVar38,
                          1.0 - (fVar37 + fVar30 * fVar26 * fVar38));
      lVar22 = *param_2;
      lVar24 = param_2[1];
      if (lVar24 != lVar22) {
        lVar15 = 0;
        uVar17 = 0;
        do {
          if (*(float *)((long)local_158 + uVar17 * 4) == 3.4028235e+38) {
            pfVar2 = (float *)((long)local_178 + lVar15);
            fVar26 = pfVar2[1];
            fVar25 = pfVar2[2];
            fVar37 = fVar25 + fVar25;
            fVar30 = fVar26 + fVar26;
            local_1a8 = (undefined8 *)
                        CONCAT44(*pfVar2 + fVar30 * fVar37 * pfVar2[3],
                                 1.0 - (fVar26 + fVar30 * fVar25 * fVar37));
            local_1a0 = (undefined8 *)
                        CONCAT44(local_1a0._4_4_,*pfVar2 * fVar37 - fVar30 * pfVar2[3]);
                    /* try { // try from 00e94f38 to 00e94f47 has its CatchHandler @ 00e95168 */
            FUN_0099fbb0(&local_1f0,&local_f0,&local_1a8);
                    /* try { // try from 00e94f48 to 00e94f53 has its CatchHandler @ 00e9516c */
            FUN_00e96b6c(&local_c0,&local_1f0);
            if (dVar9 < (double)local_b4) {
              *(undefined4 *)((long)local_158 + uVar17 * 4) = 0x43340000;
              puStack_140[3] = (uint)uVar17;
            }
            else {
              *(undefined4 *)((long)local_158 + uVar17 * 4) = 0;
              *puStack_140 = (uint)uVar17;
            }
            lVar22 = *param_2;
            lVar24 = param_2[1];
          }
          uVar17 = uVar17 + 1;
          lVar15 = lVar15 + 0x10;
        } while (uVar17 < (ulong)((lVar24 - lVar22 >> 4) * -0xf0f0f0f0f0f0f0f));
      }
    }
  }
LAB_00e94c20:
  puVar11 = local_138;
  pvStack_1e8 = (void *)0x0;
  local_1f0 = (undefined8 *)0x0;
  local_1d8 = 0;
  local_1e0 = (void *)0x0;
  local_1d0 = 1.0;
  puVar6 = puStack_140;
  puVar7 = local_138;
  puVar8 = puStack_130;
  for (puVar1 = puStack_140; puStack_140 = puVar6, local_138 = puVar7, puStack_130 = puVar8,
      puVar1 != puVar11; puVar1 = puVar1 + 1) {
    uVar5 = *puVar1;
    local_c0._4_4_ = (float)((ulong)local_c0 >> 0x20);
    local_c0 = CONCAT44(local_c0._4_4_,uVar5);
    uVar17 = (param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f;
    if (uVar5 <= uVar17 && uVar17 - uVar5 != 0) {
                    /* try { // try from 00e94c7c to 00e94c8b has its CatchHandler @ 00e951ec */
      FUN_00e99014(&local_1f0,&local_c0,&local_c0);
    }
    puVar6 = puStack_140;
    puVar7 = local_138;
    puVar8 = puStack_130;
  }
  if (local_1d8 != (param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f) {
    uVar14 = FUN_01920e78(0x10);
                    /* try { // try from 00e950b4 to 00e950bf has its CatchHandler @ 00e95174 */
    FUN_019114c0(uVar14,"Utility::canonicalCameras: Unable to determine the canonical order.");
                    /* try { // try from 00e950c0 to 00e950d7 has its CatchHandler @ 00e95170 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar14,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  *(undefined8 **)(param_1 + 4) = puStack_150;
  *(undefined8 **)(param_1 + 2) = local_158;
  puStack_140 = (uint *)0x0;
  local_138 = (uint *)0x0;
  puStack_130 = (uint *)0x0;
  *(uint **)(param_1 + 10) = puVar7;
  *(uint **)(param_1 + 8) = puVar6;
  *param_1 = local_160;
  *(long *)(param_1 + 0x10) = lStack_120;
  *(long *)(param_1 + 0xe) = local_128;
  *(undefined8 **)(param_1 + 6) = local_148;
  *(uint **)(param_1 + 0xc) = puVar8;
  *(undefined8 *)(param_1 + 0x12) = local_118;
  *(void **)(param_1 + 0x18) = pvStack_100;
  *(undefined8 *)(param_1 + 0x16) = local_108;
  *(ulong *)(param_1 + 0x14) = uStack_110;
  pvVar4 = local_1f0;
  puVar13 = (undefined8 *)local_1e0;
  while (puVar13 != (undefined8 *)0x0) {
    pvVar23 = (void *)*puVar13;
    local_1f0 = (undefined8 *)pvVar4;
    free(puVar13);
    pvVar4 = local_1f0;
    puVar13 = (undefined8 *)pvVar23;
  }
  local_1f0 = (undefined8 *)0x0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    free(local_178);
  }
LAB_00e94d6c:
  if ((uStack_110 & 1) != 0) {
    free(pvStack_100);
  }
  FUN_006cd108(&local_128);
  if (puStack_140 != (uint *)0x0) {
    local_138 = puStack_140;
    free(puStack_140);
  }
  if (local_158 != (undefined8 *)0x0) {
    puStack_150 = local_158;
    free(local_158);
  }
  return;
}


// ==== 00e9529c  FUN_00e9529c  size=2524

void FUN_00e9529c(undefined4 *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  void *__ptr;
  undefined8 uVar5;
  long lVar6;
  undefined1 (*pauVar7) [16];
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  float *pfVar11;
  uint *puVar12;
  undefined8 *puVar13;
  long lVar14;
  uint *puVar15;
  long lVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 (*local_160) [16];
  undefined1 (*local_158) [16];
  ulong *puStack_150;
  byte local_148 [16];
  void *local_138;
  float local_130;
  float fStack_12c;
  void *local_128;
  void *local_120;
  uint *local_110;
  uint *local_108;
  undefined1 auStack_f8 [24];
  byte local_e0;
  void *local_d0;
  undefined8 local_c8;
  ulong local_c0;
  long local_b8;
  undefined8 local_b0;
  uint *local_a8;
  undefined1 (*local_98 [2]) [16];
  float *local_88;
  float *local_80;
  float *local_78;
  undefined1 auStack_70 [16];
  ulong local_60;
  float local_58;
  
  local_88 = (float *)0x0;
  local_80 = (float *)0x0;
  local_78 = (float *)0x0;
  lVar14 = *param_2;
  lVar16 = param_2[1];
  lVar6 = (lVar16 - lVar14 >> 4) * -0xf0f0f0f0f0f0f0f;
  uVar9 = lVar6 * lVar6;
  if (uVar9 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar9) {
                    /* try { // try from 00e95c74 to 00e95c7f has its CatchHandler @ 00e95ce0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00e95308 to 00e9530f has its CatchHandler @ 00e95ce0 */
    local_88 = (float *)FUN_0068b3fc(uVar9 * 0x18);
    local_78 = local_88 + uVar9 * 6;
  }
  local_160 = (undefined1 (*) [16])0x0;
  local_80 = local_88;
  if (lVar16 != lVar14) {
    local_160 = (undefined1 (*) [16])0x0;
    do {
      while( true ) {
        local_98[0] = (undefined1 (*) [16])(*local_160 + 1);
        pauVar7 = (undefined1 (*) [16])((lVar16 - lVar14 >> 4) * -0xf0f0f0f0f0f0f0f);
        if (local_98[0] < pauVar7) break;
        local_160 = local_98[0];
        if (pauVar7 <= local_98[0]) goto LAB_00e95470;
      }
      do {
        local_b0 = (uint *)0x0;
        local_a8 = (uint *)((ulong)local_a8 & 0xffffffff00000000);
                    /* try { // try from 00e953e4 to 00e953ef has its CatchHandler @ 00e95dfc */
        FUN_00e9bda0(&local_130,lVar14 + (long)local_160 * 0x110,&local_b0);
        local_c8 = 0;
        local_c0 = local_c0 & 0xffffffff00000000;
                    /* try { // try from 00e95408 to 00e95413 has its CatchHandler @ 00e95e04 */
        FUN_00e9bda0(&local_b0,*param_2 + (long)local_98[0] * 0x110,&local_c8);
        fVar17 = SQRT((local_130 - (float)local_b0) +
                      (local_130 - (float)local_b0) *
                      ((fStack_12c - local_b0._4_4_) +
                      (fStack_12c - local_b0._4_4_) *
                      (local_128._0_4_ - local_a8._0_4_) * (local_128._0_4_ - local_a8._0_4_)));
        local_c8 = CONCAT44(local_c8._4_4_,fVar17);
        if (local_80 < local_78) {
          *local_80 = fVar17;
          *(undefined1 (**) [16])(local_80 + 2) = local_160;
          *(undefined1 (**) [16])(local_80 + 4) = local_98[0];
          local_80 = local_80 + 6;
        }
        else {
                    /* try { // try from 00e95450 to 00e95463 has its CatchHandler @ 00e95df4 */
          FUN_00e96fbc(&local_88,&local_c8,&local_160,local_98);
        }
        local_98[0] = (undefined1 (*) [16])(*local_98[0] + 1);
        lVar14 = *param_2;
        lVar16 = param_2[1];
        pauVar7 = (undefined1 (*) [16])((lVar16 - lVar14 >> 4) * -0xf0f0f0f0f0f0f0f);
      } while (local_98[0] < pauVar7);
      local_160 = (undefined1 (*) [16])(*local_160 + 1);
    } while (local_160 < pauVar7);
  }
LAB_00e95470:
                    /* try { // try from 00e95470 to 00e95477 has its CatchHandler @ 00e95ce0 */
  FUN_00e970f0(local_88,local_80,&local_130);
                    /* try { // try from 00e95490 to 00e95497 has its CatchHandler @ 00e95cd8 */
  FUN_0180077c(local_98,(int)((ulong)(param_2[1] - *param_2) >> 4) * -0xf0f0f0f);
  if (local_88 != local_80) {
    pfVar11 = local_80 + -6;
    pfVar10 = local_88;
    do {
                    /* try { // try from 00e954ac to 00e954b7 has its CatchHandler @ 00e95d14 */
      FUN_01800a28(&local_130,local_98);
      __ptr = (void *)CONCAT44(fStack_12c,local_130);
      lVar14 = (long)local_128 - (long)__ptr;
      if ((ulong)(lVar14 >> 3) < 4) {
                    /* try { // try from 00e95c04 to 00e95c1f has its CatchHandler @ 00e95e10 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"rootAndSize.size() >= 4",
                     "Utility::canonicalCameras: Unable to determine the canonical order for Eucliff configuration due to an excessive number of merges (have at least 3 cameras in a single cluster)."
                     ,0xb0);
      }
      if (lVar14 != 0x20) {
        if (30.0 <= *pfVar10) {
          auVar18._0_8_ = (double)*pfVar10;
          auVar18._8_8_ = 0;
                    /* try { // try from 00e95c24 to 00e95c43 has its CatchHandler @ 00e95e0c */
          FUN_00e98180(auVar18,0x403e000000000000,1,"dist < maxDist",
                       "Utility::canonicalCameras: Unable to determine the canonical order for Eucliff configuration due to an invalid number of clusters (cameras are too far apart [{} mm > {} mm] to be considered matching)."
                       ,200);
          goto LAB_00e95c44;
        }
                    /* try { // try from 00e954e8 to 00e954ef has its CatchHandler @ 00e95d04 */
        FUN_01800888(local_98,pfVar10[2],pfVar10[4]);
        __ptr = (void *)CONCAT44(fStack_12c,local_130);
      }
      if (__ptr != (void *)0x0) {
        local_128 = __ptr;
        free(__ptr);
      }
    } while ((lVar14 != 0x20) && (bVar3 = pfVar11 != pfVar10, pfVar10 = pfVar10 + 6, bVar3));
  }
                    /* try { // try from 00e95514 to 00e9551f has its CatchHandler @ 00e95cd0 */
  FUN_01800a28(&local_b0,local_98);
  if ((long)local_a8 - (long)local_b0 != 0x20) {
LAB_00e95c44:
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00e95c50 to 00e95c5b has its CatchHandler @ 00e95c88 */
    FUN_019114c0(uVar5,
                 "Utility::canonicalCameras: Unable to determine the canonical order for Eucliff configuration due to an invalid number of clusters."
                );
                    /* try { // try from 00e95c5c to 00e95c73 has its CatchHandler @ 00e95c80 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  if (local_b0 != local_a8) {
    puVar15 = local_a8 + -2;
    puVar12 = local_b0;
    while( true ) {
      uVar9 = local_c0;
      if (local_c0 == local_b8) {
                    /* try { // try from 00e95578 to 00e9557f has its CatchHandler @ 00e95cf8 */
        FUN_00e96a04(&local_c8,*param_2 + (ulong)*puVar12 * 0x110);
      }
      else {
                    /* try { // try from 00e95564 to 00e9556b has its CatchHandler @ 00e95d08 */
        FUN_00854c8c(local_c0);
        local_c0 = uVar9 + 0x110;
      }
      if (puVar15 == puVar12) break;
      puVar12 = puVar12 + 2;
    }
  }
                    /* try { // try from 00e95594 to 00e9559f has its CatchHandler @ 00e95cc8 */
  FUN_01911874(local_148,param_3);
                    /* try { // try from 00e955a0 to 00e955b3 has its CatchHandler @ 00e95cb4 */
  FUN_00e940d0(&local_130,&local_c8,10,local_148);
  if ((local_148[0] & 1) != 0) {
    free(local_138);
  }
  puVar13 = (undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 4) = 0;
  *puVar13 = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  plVar1 = (long *)(param_1 + 8);
  if (param_2[1] - *param_2 == 0) {
    uVar9 = 0;
    bVar3 = true;
    lVar14 = 0;
  }
  else {
                    /* try { // try from 00e955fc to 00e9562f has its CatchHandler @ 00e95ce8 */
    FUN_006f596c(plVar1,(param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f);
    lVar14 = *(long *)(param_1 + 2);
    uVar9 = (param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f;
    uVar8 = *(long *)(param_1 + 4) - lVar14 >> 2;
    bVar3 = uVar8 <= uVar9;
    lVar16 = uVar9 - uVar8;
    if (bVar3 && lVar16 != 0) {
      FUN_006f596c(puVar13,lVar16);
      goto LAB_00e95658;
    }
  }
  if (!bVar3) {
    *(ulong *)(param_1 + 4) = lVar14 + uVar9 * 4;
  }
LAB_00e95658:
  if ((long)local_120 - (long)local_128 != 0) {
    memmove((void *)*puVar13,local_128,(long)local_120 - (long)local_128);
  }
  if ((long *)(param_1 + 0xe) != param_2) {
                    /* try { // try from 00e9567c to 00e95693 has its CatchHandler @ 00e95ce8 */
    FUN_00858040(param_1 + 0xe,*param_2,param_2[1]);
  }
  *param_1 = 0xc;
  FUN_01912554(param_1 + 0x14,param_3);
  uVar2 = local_b0[(ulong)local_110[1] * 2];
  local_158 = (undefined1 (*) [16])0x0;
  puStack_150 = (ulong *)0x0;
  local_160 = (undefined1 (*) [16])0x0;
  local_60 = 0;
  if (param_2[1] != *param_2) {
    do {
                    /* try { // try from 00e95700 to 00e95727 has its CatchHandler @ 00e95d28 */
      uVar4 = FUN_01800820(local_98,local_60);
      if (uVar4 == uVar2) {
        if (local_158 == (undefined1 (*) [16])puStack_150) {
          FUN_0069c6e4(&local_160,&local_60);
        }
        else {
          *(ulong *)local_158 = local_60;
          local_158 = (undefined1 (*) [16])((long)local_158 + 8);
        }
      }
      local_60 = local_60 + 1;
    } while (local_60 < (ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f));
    if ((long)local_158 - (long)local_160 == 8) {
      *(int *)(*plVar1 + 4) = (int)*(undefined8 *)*local_160;
      if (local_160 != (undefined1 (*) [16])0x0) {
        local_158 = local_160;
        free(local_160);
      }
      uVar2 = local_b0[(ulong)local_110[2] * 2];
      local_158 = (undefined1 (*) [16])0x0;
      puStack_150 = (ulong *)0x0;
      local_160 = (undefined1 (*) [16])0x0;
      local_60 = 0;
      if (param_2[1] != *param_2) {
        do {
                    /* try { // try from 00e957dc to 00e95803 has its CatchHandler @ 00e95d24 */
          uVar4 = FUN_01800820(local_98,local_60);
          if (uVar4 == uVar2) {
            if (local_158 == (undefined1 (*) [16])puStack_150) {
              FUN_0069c6e4(&local_160,&local_60);
            }
            else {
              *(ulong *)local_158 = local_60;
              local_158 = (undefined1 (*) [16])((long)local_158 + 8);
            }
          }
          local_60 = local_60 + 1;
        } while (local_60 < (ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f));
        if ((long)local_158 - (long)local_160 == 8) {
          *(int *)(*plVar1 + 8) = (int)*(undefined8 *)*local_160;
          local_158 = local_160;
          free(local_160);
          uVar2 = local_b0[(ulong)*local_110 * 2];
          local_158 = (undefined1 (*) [16])0x0;
          puStack_150 = (ulong *)0x0;
          local_160 = (undefined1 (*) [16])0x0;
          local_60 = 0;
          if (param_2[1] != *param_2) {
            do {
                    /* try { // try from 00e95898 to 00e958bf has its CatchHandler @ 00e95d20 */
              uVar4 = FUN_01800820(local_98,local_60);
              if (uVar4 == uVar2) {
                if (local_158 == (undefined1 (*) [16])puStack_150) {
                  FUN_0069c6e4(&local_160,&local_60);
                }
                else {
                  *(ulong *)local_158 = local_60;
                  local_158 = (undefined1 (*) [16])((long)local_158 + 8);
                }
              }
              local_60 = local_60 + 1;
              lVar14 = *param_2;
            } while (local_60 < (ulong)((param_2[1] - lVar14 >> 4) * -0xf0f0f0f0f0f0f0f));
            if ((long)local_158 - (long)local_160 == 0x10) {
              uVar2 = *(uint *)(*plVar1 + 4);
                    /* try { // try from 00e9594c to 00e9599b has its CatchHandler @ 00e95d00 */
              FUN_00e9bf58(auStack_70,lVar14 + *(long *)*local_160 * 0x110);
              lVar14 = lVar14 + (ulong)uVar2 * 0x110;
              FUN_00e9bb70(&local_60,lVar14,auStack_70);
              fVar17 = local_58;
              FUN_00e9bf58(auStack_70,*param_2 + *(long *)(*local_160 + 8) * 0x110);
              FUN_00e9bb70(&local_60,lVar14,auStack_70);
              if (local_58 < fVar17) {
                auVar18 = NEON_ext(*local_160,*local_160,8,1);
                *(long *)(*local_160 + 8) = auVar18._8_8_;
                *(long *)*local_160 = auVar18._0_8_;
              }
              *(int *)*plVar1 = (int)*(undefined8 *)*local_160;
              *(int *)(*plVar1 + 0x10) = (int)*(undefined8 *)(*local_160 + 8);
              local_158 = local_160;
              free(local_160);
              uVar2 = local_b0[(ulong)local_110[3] * 2];
              local_158 = (undefined1 (*) [16])0x0;
              puStack_150 = (ulong *)0x0;
              local_160 = (undefined1 (*) [16])0x0;
              local_60 = 0;
              if (param_2[1] != *param_2) {
                do {
                    /* try { // try from 00e95a4c to 00e95a73 has its CatchHandler @ 00e95d1c */
                  uVar4 = FUN_01800820(local_98,local_60);
                  if (uVar4 == uVar2) {
                    if (local_158 == (undefined1 (*) [16])puStack_150) {
                      FUN_0069c6e4(&local_160,&local_60);
                    }
                    else {
                      *(ulong *)local_158 = local_60;
                      local_158 = (undefined1 (*) [16])((long)local_158 + 8);
                    }
                  }
                  local_60 = local_60 + 1;
                  lVar14 = *param_2;
                } while (local_60 < (ulong)((param_2[1] - lVar14 >> 4) * -0xf0f0f0f0f0f0f0f));
                if ((long)local_158 - (long)local_160 == 0x10) {
                  uVar2 = *(uint *)(*plVar1 + 8);
                    /* try { // try from 00e95aa0 to 00e95aef has its CatchHandler @ 00e95d00 */
                  FUN_00e9bf58(auStack_70,lVar14 + *(long *)*local_160 * 0x110);
                  lVar14 = lVar14 + (ulong)uVar2 * 0x110;
                  FUN_00e9bb70(&local_60,lVar14,auStack_70);
                  fVar17 = local_58;
                  FUN_00e9bf58(auStack_70,*param_2 + *(long *)(*local_160 + 8) * 0x110);
                  FUN_00e9bb70(&local_60,lVar14,auStack_70);
                  if (local_58 < fVar17) {
                    auVar18 = NEON_ext(*local_160,*local_160,8,1);
                    *(long *)(*local_160 + 8) = auVar18._8_8_;
                    *(long *)*local_160 = auVar18._0_8_;
                  }
                  *(int *)(*plVar1 + 0xc) = (int)*(undefined8 *)*local_160;
                  *(int *)(*plVar1 + 0x14) = (int)*(undefined8 *)(*local_160 + 8);
                  local_158 = local_160;
                  free(local_160);
                  if ((local_e0 & 1) != 0) {
                    free(local_d0);
                  }
                  FUN_006cd108(auStack_f8);
                  if (local_110 != (uint *)0x0) {
                    local_108 = local_110;
                    free(local_110);
                  }
                  if (local_128 != (void *)0x0) {
                    local_120 = local_128;
                    free(local_128);
                  }
                  FUN_006cd108(&local_c8);
                  if (local_b0 != (uint *)0x0) {
                    local_a8 = local_b0;
                    free(local_b0);
                  }
                  FUN_01800808(local_98);
                  if (local_88 != (float *)0x0) {
                    local_80 = local_88;
                    free(local_88);
                  }
                  return;
                }
              }
            }
          }
          uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00e95bdc to 00e95be7 has its CatchHandler @ 00e95c9c */
          FUN_019114c0(uVar5,
                       "Clustering failed to group together paired Canyon cameras on Eucliff headset."
                      );
                    /* try { // try from 00e95be8 to 00e95bff has its CatchHandler @ 00e95c98 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
        }
      }
    }
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00e958f8 to 00e95903 has its CatchHandler @ 00e95ca4 */
  FUN_019114c0(uVar5,"Clustering grouped together multiple Glacier cameras on Eucliff headset.");
                    /* try { // try from 00e95904 to 00e9591b has its CatchHandler @ 00e95ca0 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0069d1f0  _INIT_10  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_10(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char *pcVar7;
  
  DAT_019b2264 = 0;
  pcVar7 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_INVALID_REASON_FAILED_IK_003b193b._8_8_;
  uVar1 = s_INVALID_REASON_FAILED_IK_003b193b._0_8_;
  uRam00000000019b2278 = _UNK_0040fb98;
  _DAT_019b2270 = _DAT_0040fb90;
  DAT_019b2280 = pcVar7;
  *(undefined8 *)(pcVar7 + 0x10) = s_INVALID_REASON_FAILED_IK_003b193b._16_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar2;
  *(undefined8 *)pcVar7 = uVar1;
  pcVar7[0x18] = '\0';
  puVar6 = PTR_FUN_019972b0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019b2270,&PTR_LOOP_0192cc20);
  DAT_019b22a0 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019b2298 = _UNK_00413c98;
  _DAT_019b2290 = _DAT_00413c90;
  uVar5 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._16_8_;
  uVar4 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._8_8_;
  uVar3 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._0_8_;
  uVar1 = CONCAT17(s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16[0x1f],
                   s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._24_7_);
  uVar2 = CONCAT71(s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._32_7_,
                   s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16[0x1f]);
  DAT_019b22a0[0x27] = '\0';
  *(undefined8 *)(DAT_019b22a0 + 8) = uVar4;
  *(undefined8 *)DAT_019b22a0 = uVar3;
  *(undefined8 *)(DAT_019b22a0 + 0x18) = uVar1;
  *(undefined8 *)(DAT_019b22a0 + 0x10) = uVar5;
  *(undefined8 *)(DAT_019b22a0 + 0x1f) = uVar2;
  __cxa_atexit(puVar6,&DAT_019b2290,&PTR_LOOP_0192cc20);
  return;
}


// ==== 016df0d4  _INIT_1004  size=1036

void _INIT_1004(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  ushort local_28 [8];
  void *local_18;
  
  DAT_01a4a7b4 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a7ff0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a7ff0), iVar2 != 0)) {
    local_28[0] = 0;
                    /* try { // try from 016df1cc to 016df1ef has its CatchHandler @ 016df560 */
    FUN_0068f828(PTR_DAT_019a7ff8,0x21d213521d2135,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a7ff8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a7ff0);
  }
  DAT_01a4a7b8 = PTR_DAT_019a7ff8;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8000 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8000), puVar1 = PTR_DAT_019a7fb0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7fb0 = 0x21d383051d38305;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb47ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb47ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016df278 to 016df27f has its CatchHandler @ 016df550 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8000);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8008 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8008), puVar1 = PTR_DAT_019a7fc0, iVar2 != 0)) {
    *(undefined8 *)(PTR_DAT_019a7fc0 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)puVar1 = 0x121e305321e3053;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016df2c8 to 016df2cf has its CatchHandler @ 016df540 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8008);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8010 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8010), puVar1 = PTR_DAT_019a7fb8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7fb8 = 0x21ee59051ee5905;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016df31c to 016df323 has its CatchHandler @ 016df530 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8010);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8018 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8018), puVar1 = PTR_DAT_019a7fc8, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x403e000000000000,8);
    *(undefined8 *)PTR_DAT_019a7fc8 = 0x27cf9af57cf9af5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016df370 to 016df377 has its CatchHandler @ 016df520 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8018);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8020 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8020), puVar1 = PTR_DAT_019a7fd0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a7fd0 = 0x21e0b7a91e0b7a9;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016df3c4 to 016df3cb has its CatchHandler @ 016df510 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8020);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8028 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8028), puVar1 = PTR_DAT_019a7fd8, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4024000000000000,8);
    *(undefined8 *)PTR_DAT_019a7fd8 = 0x2dcdde44dcdde44;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016df418 to 016df41f has its CatchHandler @ 016df500 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8028);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8030 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8030), puVar1 = PTR_DAT_019a7fe0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a7fe0 = 0x2ddab24eddab24e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 016df46c to 016df473 has its CatchHandler @ 016df4f0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8030);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a8038 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a8038), puVar1 = PTR_DAT_019a7fe8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a7fe8 = 0x197993c497993c4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xffffffffffffffff;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 016df4c0 to 016df4c7 has its CatchHandler @ 016df4e0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a8038);
    return;
  }
  return;
}


// ==== 0069d2a4  _INIT_11  size=64

void _INIT_11(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019973c0;
  if ((*PTR_DAT_019973c0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019973c8);
    puVar2 = PTR_DAT_019973d0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006b14b8  _INIT_19  size=64

void _INIT_19(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019979b8;
  if ((*PTR_DAT_019979b8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019979c0);
    puVar2 = PTR_DAT_019979c8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006b14f8  _INIT_20  size=64

void _INIT_20(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019979d0;
  if ((*PTR_DAT_019979d0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019979d8);
    puVar2 = PTR_DAT_019979e0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006cb768  _INIT_24  size=1144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_24(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  byte local_28 [16];
  void *local_18;
  
  DAT_019b3808 = 0;
  FUN_017c7f5c(&DAT_019b3840);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997e38 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997e38), puVar1 = PTR_DAT_01997d58, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997d58 = 0x9c0d7fc7ba80c6;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006cb8ec to 006cb8f3 has its CatchHandler @ 006cbc70 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997e38);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997e40 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997e40), puVar1 = PTR_DAT_01997d50, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997d50 = 0x1f8bbef6f6eab38;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3c0000003c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 006cb940 to 006cb947 has its CatchHandler @ 006cbc60 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997e40);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997e48 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997e48), puVar1 = PTR_DAT_01997d78, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997d78 = 0xec5e8e2a2f28cc;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006cb98c to 006cb993 has its CatchHandler @ 006cbc50 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997e48);
  }
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997e58;
  if ((*PTR_DAT_01997e50 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997e50);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4020000000000000,8);
      *(undefined8 *)puVar1 = 0x2007a27d9c07c27;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 006cb9e4 to 006cb9eb has its CatchHandler @ 006cbc40 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997e50);
    }
  }
  DAT_019b3818 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997e68;
  if ((*PTR_DAT_01997e60 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997e60);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2007a27da34fbd3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x409f400000000000;
      *(undefined8 *)(puVar1 + 0x10) = 0x409f400000000000;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 006cba44 to 006cba4b has its CatchHandler @ 006cbc30 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997e60);
    }
  }
  DAT_019b3820 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997e70 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997e70), puVar1 = PTR_DAT_01997d48, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997d48 = 0xf8bbef62f97c52;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 006cba98 to 006cba9f has its CatchHandler @ 006cbc20 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997e70);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997e78 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997e78), iVar2 != 0)) {
    local_28[0] = 8;
    local_28[1] = 0x6d;
    local_28[2] = 0x65;
    local_28[3] = 0x6b;
    local_28[4] = 0x66;
    local_28[5] = 0;
                    /* try { // try from 006cbadc to 006cbaff has its CatchHandler @ 006cbc00 */
    FUN_0068f828(PTR_DAT_01997e80,0xf8bbef603d4372,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997e80,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997e78);
  }
  DAT_019b3830 = PTR_DAT_01997e80;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997e88 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997e88), puVar1 = PTR_DAT_01997d60, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997d60 = 0x1f8bbef6a2466d5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xffffffffffffffff;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 006cbb78 to 006cbb7f has its CatchHandler @ 006cbbf0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997e88);
  }
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997e98;
  if ((*PTR_DAT_01997e90 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997e90);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0xf8bbef6b8979ea;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006cbbc8 to 006cbbcf has its CatchHandler @ 006cbbe0 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997e90);
    }
  }
  DAT_019b3828 = puVar1;
  dRam00000000019b3868 = dRam00000000019b3848 * 9.80665;
  _DAT_019b3860 = _DAT_019b3840 * 9.80665;
  DAT_019b3870 = DAT_019b3850 * DAT_004181e0;
  return;
}


// ==== 006cbd48  _INIT_25  size=88

void _INIT_25(void)

{
  int iVar1;
  
  if (((*PTR_DAT_01997ea0 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997ea0), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997ea8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997ea0);
    return;
  }
  return;
}


// ==== 006cbfb0  _INIT_26  size=64

void _INIT_26(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01997ec8;
  if ((*PTR_DAT_01997ec8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01997ed0);
    puVar2 = PTR_DAT_01997ed8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006cbdd8  _INIT_27  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_27(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char *pcVar7;
  
  DAT_019b3934 = 0;
  pcVar7 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_INVALID_REASON_FAILED_IK_003b193b._8_8_;
  uVar1 = s_INVALID_REASON_FAILED_IK_003b193b._0_8_;
  uRam00000000019b39c8 = _UNK_0040fb98;
  _DAT_019b39c0 = _DAT_0040fb90;
  DAT_019b39d0 = pcVar7;
  *(undefined8 *)(pcVar7 + 0x10) = s_INVALID_REASON_FAILED_IK_003b193b._16_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar2;
  *(undefined8 *)pcVar7 = uVar1;
  pcVar7[0x18] = '\0';
  puVar6 = PTR_FUN_019972b0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019b39c0,&PTR_LOOP_0192cc20);
  DAT_019b39f0 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019b39e8 = _UNK_00413c98;
  _DAT_019b39e0 = _DAT_00413c90;
  uVar5 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._16_8_;
  uVar4 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._8_8_;
  uVar3 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._0_8_;
  uVar1 = CONCAT17(s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16[0x1f],
                   s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._24_7_);
  uVar2 = CONCAT71(s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._32_7_,
                   s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16[0x1f]);
  DAT_019b39f0[0x27] = '\0';
  *(undefined8 *)(DAT_019b39f0 + 8) = uVar4;
  *(undefined8 *)DAT_019b39f0 = uVar3;
  *(undefined8 *)(DAT_019b39f0 + 0x18) = uVar1;
  *(undefined8 *)(DAT_019b39f0 + 0x10) = uVar5;
  *(undefined8 *)(DAT_019b39f0 + 0x1f) = uVar2;
  __cxa_atexit(puVar6,&DAT_019b39e0,&PTR_LOOP_0192cc20);
  DAT_019b3ac5 = 0x6f65;
  DAT_019b3ac0 = 0xc;
  DAT_019b3ac1 = 0x72657453;
  DAT_019b3ad9._0_1_ = s_IOTE_StateTransition_0038ef8d[10];
  DAT_019b3ad9._1_1_ = s_IOTE_StateTransition_0038ef8d[0xb];
  DAT_019b3ad9._2_1_ = s_IOTE_StateTransition_0038ef8d[0xc];
  DAT_019b3ad9._3_1_ = s_IOTE_StateTransition_0038ef8d[0xd];
  DAT_019b3ad9._4_1_ = s_IOTE_StateTransition_0038ef8d[0xe];
  DAT_019b3ad9._5_1_ = s_IOTE_StateTransition_0038ef8d[0xf];
  DAT_019b3ad9._6_1_ = s_IOTE_StateTransition_0038ef8d[0x10];
  DAT_019b3ad9._7_1_ = s_IOTE_StateTransition_0038ef8d[0x11];
  DAT_019b3ac7 = 0;
  DAT_019b3ad8 = 0x14;
  DAT_019b3ae1 = 0x6e6f;
  DAT_019b3ae3 = 0;
  DAT_019b3af0 = 0x12;
  DAT_019b3af9 = 0x72;
  DAT_019b3af1._0_1_ = s_Monocular_00385f9f[0];
  DAT_019b3af1._1_1_ = s_Monocular_00385f9f[1];
  DAT_019b3af1._2_1_ = s_Monocular_00385f9f[2];
  DAT_019b3af1._3_1_ = s_Monocular_00385f9f[3];
  DAT_019b3af1._4_1_ = s_Monocular_00385f9f[4];
  DAT_019b3af1._5_1_ = s_Monocular_00385f9f[5];
  DAT_019b3af1._6_1_ = s_Monocular_00385f9f[6];
  DAT_019b3af1._7_1_ = s_Monocular_00385f9f[7];
  DAT_019b3b08 = 0x12;
  DAT_019b3b11 = 0x65;
  DAT_019b3b09._0_1_ = s_Aggregate_0039f797[0];
  DAT_019b3b09._1_1_ = s_Aggregate_0039f797[1];
  DAT_019b3b09._2_1_ = s_Aggregate_0039f797[2];
  DAT_019b3b09._3_1_ = s_Aggregate_0039f797[3];
  DAT_019b3b09._4_1_ = s_Aggregate_0039f797[4];
  DAT_019b3b09._5_1_ = s_Aggregate_0039f797[5];
  DAT_019b3b09._6_1_ = s_Aggregate_0039f797[6];
  DAT_019b3b09._7_1_ = s_Aggregate_0039f797[7];
  __cxa_atexit(PTR_FUN_01997eb8,&DAT_019b3ac0,&PTR_LOOP_0192cc20);
  DAT_019b3a90 = 10;
  DAT_019b3a78 = 0x16;
  DAT_019b3a91 = 0x6e696f6a;
  DAT_019b3a95 = 0x74;
  DAT_019b3aa8 = 0xe;
  DAT_019b3aa9 = 0x66727573;
  uRam00000000019b3aad = 0x656361;
  DAT_019b3a84 = 0;
  DAT_019b3a79._0_7_ = (undefined7)s_incoming_map_alignment_mse_trans_00390734._27_8_;
  ram0x019b3a80 = CONCAT31(0x6e6f69,SUB81(s_incoming_map_alignment_mse_trans_00390734._27_8_,7));
  DAT_019b3ab0 = 0;
  __cxa_atexit(PTR_FUN_01997ec0,&DAT_019b3a78,&PTR_LOOP_0192cc20);
  return;
}


// ==== 006ee2b4  _INIT_31  size=184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_31(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  char *pcVar6;
  
  pcVar6 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_INVALID_REASON_FAILED_IK_003b193b._8_8_;
  uVar1 = s_INVALID_REASON_FAILED_IK_003b193b._0_8_;
  uRam00000000019b3ba8 = _UNK_0040fb98;
  _DAT_019b3ba0 = _DAT_0040fb90;
  DAT_019b3bb0 = pcVar6;
  *(undefined8 *)(pcVar6 + 0x10) = s_INVALID_REASON_FAILED_IK_003b193b._16_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar2;
  *(undefined8 *)pcVar6 = uVar1;
  pcVar6[0x18] = '\0';
  puVar5 = PTR_FUN_019972b0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019b3ba0,&PTR_LOOP_0192cc20);
  pcVar6 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._16_8_;
  uVar3 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._0_8_;
  uVar1 = CONCAT17(s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16[0x1f],
                   s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._24_7_);
  uVar2 = CONCAT71(s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._32_7_,
                   s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16[0x1f]);
  uRam00000000019b3bc8 = _UNK_00413c98;
  _DAT_019b3bc0 = _DAT_00413c90;
  DAT_019b3bd0 = pcVar6;
  *(undefined8 *)(pcVar6 + 8) = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._8_8_;
  *(undefined8 *)pcVar6 = uVar3;
  *(undefined8 *)(pcVar6 + 0x18) = uVar1;
  *(undefined8 *)(pcVar6 + 0x10) = uVar4;
  *(undefined8 *)(pcVar6 + 0x1f) = uVar2;
  pcVar6[0x27] = '\0';
  __cxa_atexit(puVar5,&DAT_019b3bc0,&PTR_LOOP_0192cc20);
  DAT_019b3b94 = 0;
  return;
}


// ==== 00c48b24  _INIT_371  size=492

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_371(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ushort local_28 [8];
  void *local_18;
  
  DAT_019c74c8 = 0;
  uRam00000000019c74e8 = 0x7ff8000000000000;
  _DAT_019c74e0 = 0x7ff8000000000000;
  uRam00000000019c74f8 = 0x7ff8000000000000;
  _DAT_019c74f0 = 0x7ff8000000000000;
  DAT_019c7500 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997588 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997588), puVar1 = PTR_DAT_01997590, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997590 = 0x7d06c25c4b38e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00c48bec to 00c48bf3 has its CatchHandler @ 00c48d50 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997588);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199dfb8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199dfb8), puVar1 = PTR_DAT_0199df98, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199df98 = 0x7d06c218b46ae;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00c48c38 to 00c48c3f has its CatchHandler @ 00c48d40 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199dfb8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997558 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997558), puVar1 = PTR_DAT_01997560, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997560 = 0x304cf2c42ab73e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00c48c84 to 00c48c8b has its CatchHandler @ 00c48d30 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997558);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01999668 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01999668), iVar2 != 0)) {
    local_28[0] = 0;
                    /* try { // try from 00c48cb4 to 00c48cd3 has its CatchHandler @ 00c48d10 */
    FUN_0068f828(PTR_DAT_01999670,0x7a27d610a16e,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01999670,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01999668);
  }
  DAT_019c74d8 = PTR_DAT_01999670;
  return;
}


// ==== 00cc5404  _INIT_408  size=64

void _INIT_408(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199ea28;
  if ((*PTR_DAT_0199ea28 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199ea20);
    puVar2 = PTR_DAT_0199ea30;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00cc6538  _INIT_409  size=64

void _INIT_409(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199ea38;
  if ((*PTR_DAT_0199ea38 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199ea40);
    puVar2 = PTR_DAT_0199ea48;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00d24230  _INIT_455  size=168

void _INIT_455(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_14;
  undefined8 local_8;
  
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199eb98), puVar1 = PTR_DAT_0199eba0, iVar2 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_8 = 0xee0a04f3f130c2e5;
  local_14 = 0;
  FUN_00d25ed8(PTR_DAT_0199eba0,&local_8,&local_8,&local_14);
  DAT_019c9938 = 0;
  return;
}


// ==== 00d242d8  _INIT_456  size=120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_456(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  
  pcVar8 = (char *)FUN_0068b3fc(0x50);
  uVar7 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._56_8_;
  uVar6 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._48_8_;
  uVar5 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._32_8_;
  uVar4 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._24_8_;
  uVar3 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._16_8_;
  uVar2 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._8_8_;
  uVar1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._0_8_;
  uRam00000000019c9a38 = _UNK_00413d28;
  _DAT_019c9a30 = _DAT_00413d20;
  DAT_019c9a40 = pcVar8;
  *(undefined8 *)(pcVar8 + 0x28) = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._40_8_;
  *(undefined8 *)(pcVar8 + 0x20) = uVar5;
  *(undefined8 *)(pcVar8 + 0x38) = uVar7;
  *(undefined8 *)(pcVar8 + 0x30) = uVar6;
  *(undefined8 *)(pcVar8 + 8) = uVar2;
  *(undefined8 *)pcVar8 = uVar1;
  *(undefined8 *)(pcVar8 + 0x18) = uVar4;
  *(undefined8 *)(pcVar8 + 0x10) = uVar3;
  pcVar8[0x40] = '\0';
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019c9a30,&PTR_LOOP_0192cc20);
  DAT_019c9a18 = 0;
  uRam00000000019c9a28 = 0x7ff8000000000000;
  _DAT_019c9a20 = 0x7ff8000000000000;
  uRam00000000019c9a58 = 0x7ff8000000000000;
  _DAT_019c9a50 = 0x7ff8000000000000;
  DAT_019c9a60 = 0x7ff8000000000000;
  return;
}


// ==== 00e8870c  _INIT_665  size=1288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_665(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined8 *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [8];
  undefined8 *local_170;
  undefined8 *puStack_168;
  undefined8 *local_160;
  undefined8 *local_150;
  undefined8 *local_148;
  undefined8 *puStack_140;
  undefined1 auStack_138 [8];
  undefined8 *local_130;
  undefined8 *puStack_128;
  undefined8 *local_120;
  long *local_118;
  long local_110 [2];
  undefined1 local_100 [8];
  undefined4 local_f8;
  undefined1 local_f4;
  undefined4 local_f0;
  undefined1 local_ec;
  undefined8 local_e8;
  undefined8 local_e0 [2];
  undefined4 local_d0;
  undefined1 local_cc;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined4 local_c0 [2];
  undefined8 ****local_b8;
  undefined8 ****local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0 [2];
  undefined8 ****local_98;
  undefined8 ****local_90;
  undefined8 uStack_88;
  undefined4 local_80 [2];
  undefined8 ****local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined4 local_60 [2];
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_38 [8];
  
  DAT_019cd2ac = 0;
  local_d0 = 1;
  local_cc = 2;
  local_c8 = 2;
  local_c4 = 3;
                    /* try { // try from 00e88744 to 00e8875b has its CatchHandler @ 00e88d10 */
  FUN_00e898b4(&local_198,&local_d0,2,auStack_38);
  local_b8 = &local_b0;
  local_c0[0] = 1;
  local_b0 = (undefined8 *****)0x0;
  uStack_a8 = 0;
                    /* try { // try from 00e8877c to 00e88783 has its CatchHandler @ 00e88cf4 */
  FUN_00b00c38(&local_b8,CONCAT44(uStack_194,local_198),&local_190);
  local_f8 = 1;
  local_f4 = 2;
  local_f0 = 2;
  local_ec = 3;
                    /* try { // try from 00e887a0 to 00e887b7 has its CatchHandler @ 00e88ce4 */
  FUN_00e898b4(&local_e8,&local_f8,2,local_100);
  local_98 = &local_90;
  local_a0[0] = 2;
  local_90 = (undefined8 *****)0x0;
  uStack_88 = 0;
                    /* try { // try from 00e887d8 to 00e887df has its CatchHandler @ 00e88cc8 */
  FUN_00b00c38(&local_98,local_e8,local_e0);
  uVar3 = DAT_00480018;
  uVar2 = _UNK_00480010;
  puVar1 = _DAT_00480008;
  puStack_128 = (undefined8 *)_UNK_00480010;
  local_130 = _DAT_00480008;
  local_120 = (undefined8 *)DAT_00480018;
                    /* try { // try from 00e887fc to 00e88817 has its CatchHandler @ 00e88cb8 */
  FUN_00e898b4(&local_118,&local_130,3,auStack_138);
  local_80[0] = 3;
  local_78 = &local_70;
  local_70 = (undefined8 *****)0x0;
  uStack_68 = 0;
                    /* try { // try from 00e88838 to 00e8883f has its CatchHandler @ 00e88c9c */
  FUN_00b00c38(&local_78,local_118,local_110);
  local_160 = (undefined8 *)uVar3;
  puStack_168 = (undefined8 *)uVar2;
  local_170 = puVar1;
                    /* try { // try from 00e8884c to 00e88863 has its CatchHandler @ 00e88c90 */
  FUN_00e898b4(&local_150,&local_170,3,auStack_178);
  local_58 = &local_50;
  local_50 = 0;
  uStack_48 = 0;
  local_60[0] = 4;
                    /* try { // try from 00e88888 to 00e8888f has its CatchHandler @ 00e88c80 */
  FUN_00b00c38(&local_58,local_150,&local_148);
  DAT_019cd2e8 = 0;
  DAT_019cd2f0 = 0;
  DAT_019cd2e0 = &DAT_019cd2e8;
                    /* try { // try from 00e888a8 to 00e888ff has its CatchHandler @ 00e88d28 */
  FUN_00e8c1b8(&DAT_019cd2e0,&DAT_019cd2e8,local_c0,local_c0);
  FUN_00e8c1b8(&DAT_019cd2e0,&DAT_019cd2e8,local_a0,local_a0);
  FUN_00e8c1b8(&DAT_019cd2e0,&DAT_019cd2e8,local_80,local_80);
  FUN_00e8c1b8(&DAT_019cd2e0,&DAT_019cd2e8,local_60,local_60);
  FUN_0068cfac(&local_58,local_50);
  FUN_0068cfac(&local_78,local_70);
  FUN_0068cfac(&local_98,local_90);
  FUN_0068cfac(&local_b8,local_b0);
  FUN_0068cfac(&local_150,local_148);
  FUN_0068cfac(&local_118,local_110[0]);
  FUN_0068cfac(&local_e8,local_e0[0]);
  FUN_0068cfac(&local_198,local_190);
  __cxa_atexit(FUN_00e89994,&DAT_019cd2e0,&PTR_LOOP_0192cc20);
  puVar4 = PTR_DAT_019a2300;
  FUN_00e89a8c(PTR_DAT_019a2300,0);
  __cxa_atexit(PTR_FUN_019a2308,puVar4,&PTR_LOOP_0192cc20);
  local_130 = (undefined8 *)FUN_0068b3fc(4);
  puStack_128 = (undefined8 *)((long)local_130 + 4);
  *(undefined4 *)local_130 = 2;
  local_c0[0] = CONCAT31(local_c0[0]._1_3_,2);
                    /* try { // try from 00e889d0 to 00e889db has its CatchHandler @ 00e88c70 */
  local_120 = puStack_128;
  FUN_00854be8(&local_b8,&local_130);
                    /* try { // try from 00e889dc to 00e889e3 has its CatchHandler @ 00e88c60 */
  local_150 = (undefined8 *)FUN_0068b3fc(8);
  local_148 = local_150 + 1;
  *local_150 = 0x400000001;
  local_a0[0] = CONCAT31(local_a0[0]._1_3_,3);
                    /* try { // try from 00e88a0c to 00e88a13 has its CatchHandler @ 00e88c50 */
  puStack_140 = local_148;
  FUN_00854be8(&local_98,&local_150);
                    /* try { // try from 00e88a14 to 00e88a1b has its CatchHandler @ 00e88c44 */
  local_170 = (undefined8 *)FUN_0068b3fc(8);
  puStack_168 = local_170 + 1;
  *local_170 = 0x8200000000;
  local_80[0] = CONCAT31(local_80[0]._1_3_,5);
                    /* try { // try from 00e88a40 to 00e88a47 has its CatchHandler @ 00e88c38 */
  local_160 = puStack_168;
  FUN_00854be8(&local_78,&local_170);
  local_110[0] = 0;
  local_110[1] = 0;
                    /* try { // try from 00e88a58 to 00e88a9b has its CatchHandler @ 00e88d20 */
  local_118 = local_110;
  FUN_00e8c2a8(&local_118,local_110,local_c0,local_c0);
  FUN_00e8c2a8(&local_118,local_110,local_a0,local_a0);
  FUN_00e8c2a8(&local_118,local_110,local_80,local_80);
  local_188 = 0;
  uStack_180 = 0;
  local_198 = 3;
  local_190 = &local_188;
  if (local_118 != local_110) {
    plVar8 = local_118;
    do {
                    /* try { // try from 00e88ad8 to 00e88ae7 has its CatchHandler @ 00e88dd4 */
      FUN_00e8c2a8(&local_190,&local_188,plVar8 + 4,plVar8 + 4);
      plVar5 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar5 = plVar8 + 2;
        plVar6 = (long *)*plVar5;
        if ((long *)*plVar6 != plVar8) {
          do {
            lVar7 = *plVar5;
            plVar5 = (long *)(lVar7 + 0x10);
            plVar6 = (long *)*plVar5;
          } while (*plVar6 != lVar7);
        }
      }
      else {
        do {
          plVar6 = plVar5;
          plVar5 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      plVar8 = plVar6;
    } while (plVar6 != local_110);
  }
                    /* try { // try from 00e88b30 to 00e88b43 has its CatchHandler @ 00e88c28 */
  FUN_00e8a74c(&local_e8,&local_198,1,&local_d0);
                    /* try { // try from 00e88b44 to 00e88b57 has its CatchHandler @ 00e88c14 */
  FUN_00e8a82c(PTR_DAT_019a2310,1,&local_e8);
  FUN_00e8c170(&local_e8,local_e0[0]);
  FUN_006c3928(&local_190,local_188);
  FUN_006c3928(&local_118,local_110[0]);
  if ((undefined8 *****)local_78 != (undefined8 *****)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if ((undefined8 *****)local_98 != (undefined8 *****)0x0) {
    local_90 = local_98;
    free(local_98);
  }
  if ((undefined8 *****)local_b8 != (undefined8 *****)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_170 != (undefined8 *)0x0) {
    puStack_168 = local_170;
    free(local_170);
  }
  if (local_150 != (undefined8 *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  if (local_130 != (undefined8 *)0x0) {
    puStack_128 = local_130;
    free(local_130);
  }
  __cxa_atexit(PTR_FUN_019a2308,PTR_DAT_019a2310,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00eb27b8  _INIT_673  size=64

void _INIT_673(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a25c8;
  if ((*PTR_DAT_019a25c8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a25d0);
    puVar2 = PTR_DAT_019a25d8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f08338  _INIT_687  size=64

void _INIT_687(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2810;
  if ((*PTR_DAT_019a2810 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2818);
    puVar2 = PTR_DAT_019a2820;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f1dc6c  _INIT_695  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_695(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019ce828 = 0;
  uRam00000000019ce838 = 0x7ff8000000000000;
  _DAT_019ce830 = 0x7ff8000000000000;
  uRam00000000019ce848 = 0x7ff8000000000000;
  _DAT_019ce840 = 0x7ff8000000000000;
  DAT_019ce850 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a2930 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a2930), puVar1 = PTR_DAT_019a2920, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a2920 = 0x207d06c268c8de4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe4cccccccccccd;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe4cccccccccccd;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00f1dd14 to 00f1dd17 has its CatchHandler @ 00f1dd88 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a2930);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019992b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019992b8), puVar1 = PTR_DAT_019992c0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019992c0 = 0x71279c98a5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00f1dd64 to 00f1dd67 has its CatchHandler @ 00f1dd78 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019992b8);
    return;
  }
  return;
}


// ==== 0100f598  _INIT_751  size=64

void _INIT_751(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a30e8;
  if ((*PTR_DAT_019a30e8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a30f0);
    puVar2 = PTR_DAT_019a30f8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 013ea0fc  _INIT_820  size=64

void _INIT_820(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a4dc0;
  if ((*PTR_DAT_019a4dc0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a4dc8);
    puVar2 = PTR_DAT_019a4dd0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 014008c4  _INIT_830  size=44

void _INIT_830(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_FUN_019a4f38;
  puVar1 = PTR_DAT_019a4db8;
  *(undefined ***)PTR_DAT_019a4db8 = &PTR_FUN_0196bd98;
  *(undefined **)(puVar1 + 0x20) = puVar1;
  __cxa_atexit(puVar2,puVar1,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0140235c  _INIT_831  size=64

void _INIT_831(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a4f68;
  if ((*PTR_DAT_019a4f68 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a4f70);
    puVar2 = PTR_DAT_019a4f78;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 014122dc  _INIT_839  size=64

void _INIT_839(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a5440;
  if ((*PTR_DAT_019a5440 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a5448);
    puVar2 = PTR_DAT_019a5450;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0069d01c  _INIT_9  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_9(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_28;
  char local_27 [8];
  undefined7 uStack_1f;
  char cStack_18;
  undefined2 uStack_17;
  undefined1 uStack_15;
  undefined4 uStack_14;
  
  DAT_019b2208 = 0;
  uRam00000000019b2228 = 0x7ff8000000000000;
  _DAT_019b2220 = 0x7ff8000000000000;
  uRam00000000019b2248 = 0x7ff8000000000000;
  _DAT_019b2240 = 0x7ff8000000000000;
  DAT_019b2250 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997398 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997398), puVar1 = PTR_DAT_01997308, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997308 = 0x8c4ed67f0469f7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0069d0bc to 0069d0c3 has its CatchHandler @ 0069d190 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997398);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019973a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019973a0), iVar2 != 0)) {
    local_28 = 0x24;
    uStack_17 = 0x6174;
    uStack_1f = (undefined7)s_objectTrackingData_003acfb7._8_8_;
    cStack_18 = SUB81(s_objectTrackingData_003acfb7._8_8_,7);
    local_27[0] = s_objectTrackingData_003acfb7[0];
    local_27[1] = s_objectTrackingData_003acfb7[1];
    local_27[2] = s_objectTrackingData_003acfb7[2];
    local_27[3] = s_objectTrackingData_003acfb7[3];
    local_27[4] = s_objectTrackingData_003acfb7[4];
    local_27[5] = s_objectTrackingData_003acfb7[5];
    local_27[6] = s_objectTrackingData_003acfb7[6];
    local_27[7] = s_objectTrackingData_003acfb7[7];
    uStack_15 = 0;
                    /* try { // try from 0069d114 to 0069d133 has its CatchHandler @ 0069d170 */
    FUN_0068f828(PTR_DAT_019973a8,0x8c4ed67cbf1e85,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free((void *)CONCAT44(uStack_14,CONCAT13(uStack_15,CONCAT21(uStack_17,cStack_18))));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019973a8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019973a0);
  }
  DAT_019b2218 = PTR_DAT_019973a8;
  return;
}


// ==== 006d703c  FUN_006d703c  size=304

void FUN_006d703c(void *param_1,undefined8 param_2)

{
  uint local_7f0 [245];
  undefined1 auStack_41c [972];
  char local_50 [8];
  long *local_48;
  byte local_40 [16];
  void *local_30;
  int local_28;
  
  thunk_FUN_016d4ba4(local_40);
                    /* try { // try from 006d7064 to 006d7073 has its CatchHandler @ 006d716c */
  if ((local_28 == 1) && (FUN_01846764(local_7f0,param_2,0), local_7f0[0] < 2)) {
                    /* try { // try from 006d7150 to 006d716b has its CatchHandler @ 006d7180 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"boost::filesystem::exists(path)",&DAT_0040e0d9,0);
  }
                    /* try { // try from 006d7080 to 006d708b has its CatchHandler @ 006d7178 */
  FUN_0167e9f0(local_50,local_40);
  if (local_50[0] == '\x01') {
    if (local_48[2] == 0) goto LAB_006d7124;
  }
  else if (local_50[0] == '\x02') {
    if (*local_48 == local_48[1]) goto LAB_006d7124;
  }
  else if (local_50[0] == '\0') {
LAB_006d7124:
                    /* try { // try from 006d7124 to 006d713f has its CatchHandler @ 006d7188 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(j.empty())",&DAT_0040e0d9,0);
  }
  memset((void *)((ulong)local_7f0 | 4),0,0x214);
  memset(auStack_41c,0,0x214);
                    /* try { // try from 006d70c8 to 006d70d7 has its CatchHandler @ 006d7174 */
  FUN_006e9750(local_50,local_7f0);
  memcpy(param_1,local_7f0,0x7a0);
  FUN_006df418(&local_48,local_50[0]);
  if ((local_40[0] & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 018460b4  FUN_018460b4  size=800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_018460b4(byte *param_1,undefined8 *param_2)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  byte *pbVar12;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  int local_60 [2];
  int local_58 [2];
  undefined4 local_50;
  uint uStack_4c;
  undefined *puStack_48;
  undefined8 local_40;
  ulong uStack_38;
  char *local_30;
  
  puVar7 = PTR_PTR_019a9a90;
  uVar11 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar11 = *(ulong *)(param_1 + 8);
  }
  if (uVar11 == 0) {
    if (param_2 == (undefined8 *)0x0) {
      uVar9 = FUN_01920e78(0x48);
                    /* try { // try from 018462fc to 01846303 has its CatchHandler @ 0184641c */
      local_30 = (char *)FUN_0068b3fc(0x30);
      uVar6 = s_boost__filesystem__create_direct_0037cf5e._16_8_;
      uVar5 = s_boost__filesystem__create_direct_0037cf5e._8_8_;
      uVar4 = s_boost__filesystem__create_direct_0037cf5e._0_8_;
      uVar3 = CONCAT35(s_boost__filesystem__create_direct_0037cf5e._29_3_,
                       s_boost__filesystem__create_direct_0037cf5e._24_5_);
      uStack_38 = _UNK_00411118;
      local_40 = _DAT_00411110;
      *(ulong *)(local_30 + 0x1d) =
           CONCAT53(s_boost__filesystem__create_direct_0037cf5e._32_5_,
                    s_boost__filesystem__create_direct_0037cf5e._29_3_);
      *(undefined8 *)(local_30 + 8) = uVar5;
      *(undefined8 *)local_30 = uVar4;
      *(undefined8 *)(local_30 + 0x18) = uVar3;
      *(undefined8 *)(local_30 + 0x10) = uVar6;
      local_30[0x25] = '\0';
      FUN_01845ea0(uVar9,&local_40,param_1,0x100000016,PTR_PTR_019a9a90);
                    /* try { // try from 01846350 to 01846367 has its CatchHandler @ 01846418 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar9,PTR_PTR_019a9ab8,PTR_FUN_019a9ac0);
    }
    uVar8 = 0;
    *(undefined4 *)param_2 = 0x16;
    *(undefined1 *)((long)param_2 + 4) = 1;
    param_2[1] = puVar7;
    goto LAB_018462dc;
  }
  FUN_018483e4(&local_40,param_1);
  if ((local_40 & 1) == 0) {
    if (((byte)local_40 & 0xfe) == 2) {
      cVar1 = local_40._1_1_;
joined_r0x01846150:
      if (cVar1 != '.') goto LAB_01846170;
      goto LAB_01846154;
    }
LAB_01846170:
    bVar2 = *param_1;
    if ((bVar2 & 1) == 0) goto LAB_01846178;
LAB_018461c0:
    uVar11 = *(ulong *)(param_1 + 8);
    if (((1 < uVar11) && (pbVar12 = *(byte **)(param_1 + 0x10), pbVar12[uVar11 - 1] == 0x2e)) &&
       (pbVar12[uVar11 - 2] == 0x2e)) {
      if (uVar11 == 2) goto LAB_01846154;
      goto LAB_018461f4;
    }
LAB_01846204:
    puVar7 = PTR_PTR_019a9a98;
    local_50 = 0;
    uStack_4c = uStack_4c & 0xffffff00;
    puStack_48 = PTR_PTR_019a9a98;
    FUN_01846764(local_58,param_1,&local_50);
    if (local_58[0] == 3) {
      uVar8 = 0;
      if (param_2 != (undefined8 *)0x0) {
        *(undefined4 *)param_2 = 0;
        *(undefined1 *)((long)param_2 + 4) = 0;
        param_2[1] = puVar7;
      }
      goto LAB_018462dc;
    }
    FUN_0184838c(&local_40,param_1);
    uVar11 = local_40 >> 1 & 0x7f;
    if ((local_40 & 1) != 0) {
      uVar11 = uStack_38;
    }
    if (uVar11 == 0) {
LAB_018462bc:
                    /* try { // try from 018462bc to 018462c7 has its CatchHandler @ 01846408 */
      uVar8 = FUN_01846450(param_1,param_2);
      goto LAB_018462c8;
    }
                    /* try { // try from 01846270 to 0184627f has its CatchHandler @ 01846404 */
    FUN_01846764(local_60,&local_40,&local_50);
    if (local_60[0] != 1) goto LAB_018462bc;
                    /* try { // try from 0184628c to 01846297 has its CatchHandler @ 01846400 */
    FUN_018460b4(&local_40,&local_50);
    if ((char)uStack_4c == '\0') goto LAB_018462bc;
    if (param_2 == (undefined8 *)0x0) {
      uVar10 = FUN_01920e78(0x48);
                    /* try { // try from 01846378 to 0184637f has its CatchHandler @ 018463f0 */
      local_70 = (char *)FUN_0068b3fc(0x30);
      uStack_78 = _UNK_00411118;
      local_80 = _DAT_00411110;
      uVar9 = s_boost__filesystem__create_direct_0037cf5e._16_8_;
      uVar6 = s_boost__filesystem__create_direct_0037cf5e._8_8_;
      uVar5 = s_boost__filesystem__create_direct_0037cf5e._0_8_;
      uVar3 = CONCAT35(s_boost__filesystem__create_direct_0037cf5e._29_3_,
                       s_boost__filesystem__create_direct_0037cf5e._24_5_);
      uVar4 = CONCAT53(s_boost__filesystem__create_direct_0037cf5e._32_5_,
                       s_boost__filesystem__create_direct_0037cf5e._29_3_);
      local_70[0x25] = '\0';
      *(undefined8 *)(local_70 + 0x1d) = uVar4;
      *(undefined8 *)(local_70 + 8) = uVar6;
      *(undefined8 *)local_70 = uVar5;
      *(undefined8 *)(local_70 + 0x18) = uVar3;
      *(undefined8 *)(local_70 + 0x10) = uVar9;
      FUN_01845ea0(uVar10,&local_80,&local_40,CONCAT44(uStack_4c,local_50),puStack_48);
                    /* try { // try from 018463c0 to 018463d7 has its CatchHandler @ 018463d8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar10,PTR_PTR_019a9ab8,PTR_FUN_019a9ac0);
    }
    uVar8 = 0;
    param_2[1] = puStack_48;
    *param_2 = CONCAT44(uStack_4c,local_50);
    if ((local_40 & 1) == 0) goto LAB_018462dc;
  }
  else {
    if (uStack_38 == 1) {
      cVar1 = *local_30;
      free(local_30);
      goto joined_r0x01846150;
    }
    free(local_30);
    bVar2 = *param_1;
    if ((bVar2 & 1) != 0) goto LAB_018461c0;
LAB_01846178:
    if (((bVar2 < 4) || (uVar11 = (ulong)(bVar2 >> 1), param_1[uVar11] != 0x2e)) ||
       (param_1[uVar11 - 1] != 0x2e)) goto LAB_01846204;
    if ((bVar2 & 0xfe) != 4) {
      pbVar12 = param_1 + 1;
LAB_018461f4:
      if (pbVar12[uVar11 - 3] != 0x2f) goto LAB_01846204;
    }
LAB_01846154:
    FUN_0184838c(&local_40,param_1);
                    /* try { // try from 01846160 to 0184616b has its CatchHandler @ 0184642c */
    uVar8 = FUN_018460b4(&local_40,param_2);
LAB_018462c8:
    if (((byte)local_40 & 1) == 0) goto LAB_018462dc;
  }
  free(local_30);
LAB_018462dc:
  return uVar8 & 1;
}


// ==== 01846450  FUN_01846450  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_01846450(byte *param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  byte *__path;
  undefined8 local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined4 local_40;
  undefined1 local_3c;
  undefined *local_38;
  
  __path = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __path = param_1 + 1;
  }
  iVar7 = mkdir((char *)__path,0x1ff);
  if (iVar7 == 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
      *(undefined1 *)(param_2 + 1) = 0;
      *(undefined **)(param_2 + 2) = PTR_PTR_019a9a98;
    }
  }
  else {
    piVar8 = (int *)__errno();
    puVar6 = PTR_PTR_019a9a98;
    iVar1 = *piVar8;
    local_40 = 0;
    local_3c = 0;
    local_38 = PTR_PTR_019a9a98;
    FUN_01846764(&local_60,param_1,&local_40);
    if ((int)local_60 == 3) {
      if (param_2 == (int *)0x0) goto LAB_01846504;
      *param_2 = 0;
      *(undefined1 *)(param_2 + 1) = 0;
    }
    else {
      if (param_2 == (int *)0x0) {
        uVar9 = FUN_01920e78(0x48);
                    /* try { // try from 0184652c to 01846533 has its CatchHandler @ 018465c0 */
        local_50 = (char *)FUN_0068b3fc(0x30);
        uVar5 = s_boost__filesystem__create_direct_0036faf6._24_8_;
        uVar4 = s_boost__filesystem__create_direct_0036faf6._16_8_;
        uVar3 = s_boost__filesystem__create_direct_0036faf6._8_8_;
        uVar2 = s_boost__filesystem__create_direct_0036faf6._0_8_;
        uStack_58 = _UNK_00411928;
        local_60 = _DAT_00411920;
        local_50[0x23] = '\0';
        *(undefined8 *)(local_50 + 8) = uVar3;
        *(undefined8 *)local_50 = uVar2;
        *(undefined8 *)(local_50 + 0x18) = uVar5;
        *(undefined8 *)(local_50 + 0x10) = uVar4;
        local_50[0x1f] = 't';
        local_50[0x20] = 'o';
        local_50[0x21] = 'r';
        local_50[0x22] = 'y';
        FUN_01845ea0(uVar9,&local_60,param_1,(ulong)CONCAT14(iVar1 != 0,iVar1),PTR_PTR_019a9a98);
                    /* try { // try from 0184658c to 018465a3 has its CatchHandler @ 018465a4 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar9,PTR_PTR_019a9ab8,PTR_FUN_019a9ac0);
      }
      *param_2 = iVar1;
      *(bool *)(param_2 + 1) = iVar1 != 0;
    }
    *(undefined **)(param_2 + 2) = puVar6;
  }
LAB_01846504:
  return iVar7 == 0;
}


// ==== 0068e210  FUN_0068e210  size=348

void FUN_0068e210(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  void *__ptr;
  code *pcVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  
  puVar1 = PTR_DAT_019972f0;
  plVar2 = (long *)param_1[0x49];
  param_1[0x49] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
  }
  FUN_0068cfac(param_1 + 0x46,param_1[0x47]);
  param_1[0x45] = 0;
  FUN_01910d74(param_1 + 0x3e);
  for (lVar4 = param_1[0x3d]; lVar4 != 0; lVar4 = lVar4 + -1) {
    plVar2 = (long *)param_1[lVar4 + 0x3a];
    param_1[lVar4 + 0x3a] = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
  }
  param_1[0x3d] = 0;
  if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
    free((void *)param_1[0x3a]);
  }
  pvVar5 = (void *)param_1[0x35];
  param_1[0x35] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_00cc51e0(pvVar5);
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[0x32];
  if (pvVar5 != (void *)0x0) {
    param_1[0x33] = (long)pvVar5;
    free(pvVar5);
  }
  plVar2 = (long *)param_1[0x30];
  if (param_1 + 0x2c == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_0068e300;
    pcVar3 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar3)();
LAB_0068e300:
  FUN_0068e36c(param_1 + 0xc);
  pvVar5 = (void *)param_1[9];
  if (pvVar5 != (void *)0x0) {
    pvVar6 = (void *)param_1[10];
    __ptr = pvVar5;
    if (pvVar6 != pvVar5) {
      do {
        pvVar6 = (void *)((long)pvVar6 + -0x158);
        FUN_0068c678(pvVar6);
      } while (pvVar5 != pvVar6);
      __ptr = (void *)param_1[9];
    }
    param_1[10] = (long)pvVar5;
    free(__ptr);
  }
  plVar2 = (long *)param_1[4];
  param_1[4] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  FUN_0142c848(param_1);
  return;
}


// ==== 0068e36c  FUN_0068e36c  size=156

void FUN_0068e36c(undefined8 *param_1)

{
  if ((code *)param_1[0x1e] != (code *)0x0) {
                    /* try { // try from 0068e384 to 0068e387 has its CatchHandler @ 0068e420 */
    (*(code *)param_1[0x1e])(param_1[0x1b],param_1[0x1c],param_1[0x1d]);
  }
  if ((code *)param_1[0x1a] != (code *)0x0) {
                    /* try { // try from 0068e398 to 0068e39b has its CatchHandler @ 0068e41c */
    (*(code *)param_1[0x1a])(param_1[0x17],param_1[0x18],param_1[0x19]);
  }
  if ((code *)param_1[0x16] != (code *)0x0) {
                    /* try { // try from 0068e3ac to 0068e3af has its CatchHandler @ 0068e418 */
    (*(code *)param_1[0x16])(param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  if ((code *)param_1[0x10] != (code *)0x0) {
                    /* try { // try from 0068e3c0 to 0068e3c3 has its CatchHandler @ 0068e414 */
    (*(code *)param_1[0x10])(param_1[0xd],param_1[0xe],param_1[0xf]);
  }
  if ((code *)param_1[0xb] != (code *)0x0) {
                    /* try { // try from 0068e3d4 to 0068e3d7 has its CatchHandler @ 0068e410 */
    (*(code *)param_1[0xb])(param_1[8],param_1[9],param_1[10]);
  }
  if ((code *)param_1[7] != (code *)0x0) {
                    /* try { // try from 0068e3e8 to 0068e3eb has its CatchHandler @ 0068e40c */
    (*(code *)param_1[7])(param_1[4],param_1[5],param_1[6]);
  }
  if ((code *)param_1[3] != (code *)0x0) {
                    /* try { // try from 0068e3fc to 0068e3ff has its CatchHandler @ 0068e408 */
    (*(code *)param_1[3])(*param_1,param_1[1],param_1[2]);
  }
  return;
}


// ==== 0068e424  FUN_0068e424  size=24

void FUN_0068e424(void *param_1)

{
  FUN_0068e210();
  free(param_1);
  return;
}


// ==== 0068e43c  FUN_0068e43c  size=16

void FUN_0068e43c(long param_1)

{
  if (*(long *)(param_1 + 0x20) != 0) {
    FUN_00713528();
    return;
  }
  return;
}


// ==== 0068e44c  FUN_0068e44c  size=16

void FUN_0068e44c(long param_1)

{
  if (*(long *)(param_1 + 0x20) != 0) {
    FUN_007135cc();
    return;
  }
  return;
}


// ==== 0068e45c  FUN_0068e45c  size=20

void FUN_0068e45c(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = &PTR_FUN_0192d508;
  param_1[1] = param_2;
  param_1[4] = param_1;
  return;
}


// ==== 0068e470  FUN_0068e470  size=292

void FUN_0068e470(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x40) != 0) {
    plVar1 = (long *)FUN_0068b3fc(0x48);
    plVar1[1] = 0;
    *plVar1 = 0;
    plVar1[3] = 0;
    plVar1[2] = 0;
    plVar1[5] = 0;
    plVar1[4] = 0;
    plVar1[7] = 0;
    plVar1[6] = 0;
    plVar1[8] = 0;
                    /* try { // try from 0068e4a4 to 0068e4a7 has its CatchHandler @ 0068e5a4 */
    FUN_00e6a8b4();
    *plVar1 = (long)(PTR_DAT_019972f8 + 0x10);
    lVar4 = *(long *)(param_1 + 0x1e8);
    *(long *)(param_1 + 0x1e8) = lVar4 + 1;
    *(long **)(param_1 + 0x1d8 + lVar4 * 8) = plVar1;
    plVar2 = (long *)FUN_0068b3fc(0x48);
    plVar2[1] = 0;
    *plVar2 = 0;
    plVar2[3] = 0;
    plVar2[2] = 0;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[7] = 0;
    plVar2[6] = 0;
    plVar2[8] = 0;
                    /* try { // try from 0068e4e8 to 0068e4eb has its CatchHandler @ 0068e598 */
    FUN_00e6b2a0();
    *plVar2 = (long)(PTR_DAT_01997300 + 0x10);
    lVar4 = *(long *)(param_1 + 0x1e8);
    *(long *)(param_1 + 0x1e8) = lVar4 + 1;
    *(long **)(param_1 + 0x1d8 + lVar4 * 8) = plVar2;
    lVar4 = param_1 + *(long *)(param_1 + 0x228) * 0x10;
    *(long *)(param_1 + 0x228) = *(long *)(param_1 + 0x228) + 1;
    *(long **)(lVar4 + 0x218) = plVar1;
    *(long **)(lVar4 + 0x220) = plVar2;
    FUN_010116c0(*(undefined8 *)(param_1 + 0x40),plVar1);
    FUN_010116c0(*(undefined8 *)(param_1 + 0x40),plVar2);
    uVar3 = FUN_0068b3fc(0x10);
                    /* try { // try from 0068e548 to 0068e54f has its CatchHandler @ 0068e594 */
    FUN_00ef8980(uVar3,0xc);
    plVar1 = *(long **)(param_1 + 0x248);
    *(undefined8 *)(param_1 + 0x248) = uVar3;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x18))();
      uVar3 = *(undefined8 *)(param_1 + 0x248);
    }
    FUN_010116c0(*(undefined8 *)(param_1 + 0x40),uVar3);
    return;
  }
  return;
}


// ==== 0068e5b8  FUN_0068e5b8  size=368

undefined4 FUN_0068e5b8(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  
  if (*(long *)(param_1 + 0x40) == 0) {
    uVar5 = 1;
  }
  else {
    FUN_01910b30(param_1 + 0x1f0);
    if (*(long *)(param_1 + 0x228) == 0) {
      if ((PTR_PTR_019972e0[0x10] & 0xf) != 0) {
                    /* try { // try from 0068e664 to 0068e677 has its CatchHandler @ 0068e72c */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019972e0,*(undefined8 *)(PTR_PTR_019972e0 + 8),
                           "Attempting to register too many object tracking telemetry aggregators",
                           0x45);
      }
      uVar5 = 0;
    }
    else {
      lVar2 = *(long *)(param_1 + 0x228) + -1;
      lVar3 = param_1 + lVar2 * 0x10;
      plVar8 = *(long **)(param_1 + 0x238);
      lVar4 = *(long *)(lVar3 + 0x218);
      lVar3 = *(long *)(lVar3 + 0x220);
      plVar6 = (long *)(param_1 + 0x238);
      *(long *)(param_1 + 0x228) = lVar2;
      plVar9 = plVar6;
      while (plVar8 != (long *)0x0) {
        while (plVar7 = plVar8, plVar9 = plVar7, param_2 < (ulong)plVar7[4]) {
          plVar6 = plVar7;
          plVar8 = (long *)*plVar7;
          if ((long *)*plVar7 == (long *)0x0) {
            if (*plVar7 != 0) goto LAB_0068e6e4;
            goto LAB_0068e68c;
          }
        }
        if (param_2 <= (ulong)plVar7[4]) break;
        plVar6 = plVar7 + 1;
        plVar8 = (long *)*plVar6;
      }
      plVar7 = plVar6;
      if (*plVar7 == 0) {
LAB_0068e68c:
                    /* try { // try from 0068e68c to 0068e697 has its CatchHandler @ 0068e728 */
        puVar1 = (undefined8 *)FUN_0068b3fc(0x38);
        puVar1[4] = param_2;
        puVar1[5] = lVar4;
        puVar1[6] = lVar3;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = plVar9;
        *plVar7 = (long)puVar1;
        if (**(long **)(param_1 + 0x230) != 0) {
          *(long *)(param_1 + 0x230) = **(long **)(param_1 + 0x230);
          puVar1 = (undefined8 *)*plVar7;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x238),puVar1);
        *(long *)(param_1 + 0x240) = *(long *)(param_1 + 0x240) + 1;
      }
LAB_0068e6e4:
      uVar5 = 1;
      *(undefined1 *)(lVar4 + 9) = 1;
      *(undefined1 *)(lVar3 + 9) = 1;
      if (*(long *)(param_1 + 0x1a8) != 0) {
                    /* try { // try from 0068e6f8 to 0068e703 has its CatchHandler @ 0068e730 */
        FUN_00cc520c(*(long *)(param_1 + 0x1a8),lVar4,lVar3);
        uVar5 = 1;
      }
    }
    FUN_01910b6c(param_1 + 0x1f0);
  }
  return uVar5;
}


// ==== 0068ed1c  FUN_0068ed1c  size=340

void FUN_0068ed1c(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  long alStack_a0 [4];
  long *local_80;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    local_50 = alStack_70;
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_70);
  }
  else {
    local_50 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_0069b78c(alStack_70,param_1 + 0x160);
  if (alStack_70 == local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
LAB_0068edc0:
    (*pcVar3)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar3 = *(code **)(*local_50 + 0x28);
    goto LAB_0068edc0;
  }
  lVar4 = *(long *)(param_1 + 0x20);
  if (lVar4 != 0) {
    plVar2 = (long *)param_2[4];
    if (plVar2 == (long *)0x0) {
      local_80 = (long *)0x0;
    }
    else if (param_2 == plVar2) {
      local_80 = alStack_a0;
      (**(code **)(*plVar2 + 0x18))(plVar2,alStack_a0);
    }
    else {
      local_80 = (long *)(**(code **)(*plVar2 + 0x10))();
    }
                    /* try { // try from 0068ee10 to 0068ee1f has its CatchHandler @ 0068ee70 */
    FUN_0071475c(lVar4,alStack_a0);
    if (alStack_a0 == local_80) {
      pcVar3 = *(code **)(*local_80 + 0x20);
    }
    else {
      if (local_80 == (long *)0x0) goto LAB_0068ee48;
      pcVar3 = *(code **)(*local_80 + 0x28);
    }
    (*pcVar3)();
  }
LAB_0068ee48:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0068eea8  FUN_0068eea8  size=372

undefined8 FUN_0068eea8(long param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  ulong __n;
  void *__src;
  undefined1 *__dest;
  ulong uVar3;
  char *local_60;
  ulong uStack_58;
  char *local_50;
  undefined4 local_48;
  
  if (1 < *(uint *)(param_1 + 8)) {
    uStack_58 = CONCAT44(uStack_58._4_4_,*(uint *)(param_1 + 8));
    local_60 = "getState()";
    local_50 = "visioninterface::State::Created";
    local_48 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_0068f9e0("getState() <= visioninterface::State::Created",&local_60,
                 "Configuration already complete, cannot register new cameras",0x3b);
  }
  lVar2 = *(long *)(param_1 + 0x50);
  if (*(long *)(param_1 + 0x48) != lVar2) {
    if (lVar2 == *(long *)(param_1 + 0x58)) goto LAB_0068ef68;
    goto LAB_0068eef0;
  }
  __n = param_2[1];
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_60);
  }
  __src = (void *)*param_2;
  if (__n < 0x17) {
    __dest = (undefined1 *)((ulong)&local_60 | 1);
    local_60 = (char *)CONCAT71(local_60._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0068efb0;
    *__dest = 0;
    bVar1 = *(byte *)(param_1 + 0x1c0);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar3);
    local_60 = (char *)(uVar3 | 1);
    uStack_58 = __n;
    local_50 = __dest;
LAB_0068efb0:
    memcpy(__dest,__src,__n);
    __dest[__n] = 0;
    bVar1 = *(byte *)(param_1 + 0x1c0);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x1d0));
  }
  *(char **)(param_1 + 0x1d0) = local_50;
  *(ulong *)(param_1 + 0x1c8) = uStack_58;
  *(char **)(param_1 + 0x1c0) = local_60;
  lVar2 = *(long *)(param_1 + 0x50);
  if (lVar2 == *(long *)(param_1 + 0x58)) {
LAB_0068ef68:
    FUN_0069c8c8((long *)(param_1 + 0x48),param_2);
    return 1;
  }
LAB_0068eef0:
                    /* try { // try from 0068eef0 to 0068eefb has its CatchHandler @ 0068f01c */
  FUN_0069cb74(lVar2,param_2);
  *(long *)(param_1 + 0x50) = lVar2 + 0x158;
  return 1;
}


// ==== 0068f024  FUN_0068f024  size=712

undefined8 FUN_0068f024(long param_1,undefined8 *param_2)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  char *local_60;
  uint local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = *(uint *)(param_1 + 8);
  if (1 < local_58) {
    local_60 = "getState()";
    local_50 = "visioninterface::State::Created";
    local_48 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_0068f9e0("getState() <= visioninterface::State::Created",&local_60,
                 "Configuration already complete, cannot register configs",0x37);
  }
  if ((undefined8 *)(param_1 + 0x60) != param_2) {
    pcVar3 = (char *)*param_2;
    sVar1 = param_2[1];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if (*(code **)(param_1 + 0x78) != (code *)0x0) {
                    /* try { // try from 0068f094 to 0068f097 has its CatchHandler @ 0068f30c */
      (**(code **)(param_1 + 0x78))
                (*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),
                 *(undefined8 *)(param_1 + 0x70));
    }
    *(char **)(param_1 + 0x60) = pcVar2;
    *(size_t *)(param_1 + 0x68) = sVar1;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(code **)(param_1 + 0x78) = free;
  }
  if ((undefined8 *)(param_1 + 0x60) != param_2) {
    pcVar3 = (char *)param_2[4];
    sVar1 = param_2[5];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if (*(code **)(param_1 + 0x98) != (code *)0x0) {
                    /* try { // try from 0068f0dc to 0068f0df has its CatchHandler @ 0068f308 */
      (**(code **)(param_1 + 0x98))
                (*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88),
                 *(undefined8 *)(param_1 + 0x90));
    }
    *(char **)(param_1 + 0x80) = pcVar2;
    *(size_t *)(param_1 + 0x88) = sVar1;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(code **)(param_1 + 0x98) = free;
  }
  if ((undefined8 *)(param_1 + 0x60) != param_2) {
    pcVar3 = (char *)param_2[8];
    sVar1 = param_2[9];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if (*(code **)(param_1 + 0xb8) != (code *)0x0) {
                    /* try { // try from 0068f128 to 0068f12b has its CatchHandler @ 0068f304 */
      (**(code **)(param_1 + 0xb8))
                (*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xa8),
                 *(undefined8 *)(param_1 + 0xb0));
    }
    *(char **)(param_1 + 0xa0) = pcVar2;
    *(size_t *)(param_1 + 0xa8) = sVar1;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    *(code **)(param_1 + 0xb8) = free;
  }
  *(undefined8 *)(param_1 + 0xc0) = param_2[0xc];
  if ((undefined8 *)(param_1 + 0x60) != param_2) {
    pcVar3 = (char *)param_2[0xd];
    sVar1 = param_2[0xe];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if (*(code **)(param_1 + 0xe0) != (code *)0x0) {
                    /* try { // try from 0068f178 to 0068f17b has its CatchHandler @ 0068f300 */
      (**(code **)(param_1 + 0xe0))
                (*(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xd0),
                 *(undefined8 *)(param_1 + 0xd8));
    }
    *(char **)(param_1 + 200) = pcVar2;
    *(size_t *)(param_1 + 0xd0) = sVar1;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(code **)(param_1 + 0xe0) = free;
  }
  uVar4 = param_2[0x11];
  *(undefined4 *)(param_1 + 0xef) = *(undefined4 *)((long)param_2 + 0x8f);
  *(undefined8 *)(param_1 + 0xe8) = uVar4;
  if ((undefined8 *)(param_1 + 0x60) != param_2) {
    pcVar3 = (char *)param_2[0x13];
    sVar1 = param_2[0x14];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if (*(code **)(param_1 + 0x110) != (code *)0x0) {
                    /* try { // try from 0068f1d4 to 0068f1d7 has its CatchHandler @ 0068f2fc */
      (**(code **)(param_1 + 0x110))
                (*(undefined8 *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0x100),
                 *(undefined8 *)(param_1 + 0x108));
    }
    *(char **)(param_1 + 0xf8) = pcVar2;
    *(size_t *)(param_1 + 0x100) = sVar1;
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(code **)(param_1 + 0x110) = free;
  }
  if ((undefined8 *)(param_1 + 0x60) != param_2) {
    pcVar3 = (char *)param_2[0x17];
    sVar1 = param_2[0x18];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if (*(code **)(param_1 + 0x130) != (code *)0x0) {
                    /* try { // try from 0068f21c to 0068f21f has its CatchHandler @ 0068f2f8 */
      (**(code **)(param_1 + 0x130))
                (*(undefined8 *)(param_1 + 0x118),*(undefined8 *)(param_1 + 0x120),
                 *(undefined8 *)(param_1 + 0x128));
    }
    *(char **)(param_1 + 0x118) = pcVar2;
    *(size_t *)(param_1 + 0x120) = sVar1;
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(code **)(param_1 + 0x130) = free;
  }
  if ((undefined8 *)(param_1 + 0x60) != param_2) {
    pcVar3 = (char *)param_2[0x1b];
    sVar1 = param_2[0x1c];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if (*(code **)(param_1 + 0x150) != (code *)0x0) {
                    /* try { // try from 0068f268 to 0068f26b has its CatchHandler @ 0068f2ec */
      (**(code **)(param_1 + 0x150))
                (*(undefined8 *)(param_1 + 0x138),*(undefined8 *)(param_1 + 0x140),
                 *(undefined8 *)(param_1 + 0x148));
    }
    *(char **)(param_1 + 0x138) = pcVar2;
    *(size_t *)(param_1 + 0x140) = sVar1;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(code **)(param_1 + 0x150) = free;
  }
  return 1;
}


// ==== 0068f320  FUN_0068f320  size=16

undefined1  [16] FUN_0068f320(void)

{
  return ZEXT816(0xbff0000000000000);
}


// ==== 0068f330  FUN_0068f330  size=12

void FUN_0068f330(long param_1)

{
  *(undefined1 *)(param_1 + 0x1b0) = 1;
  return;
}


// ==== 0068f694  FUN_0068f694  size=336

void FUN_0068f694(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  void *__ptr;
  byte local_38 [16];
  void *local_28;
  
  lVar3 = *(long *)(param_1 + 0x40);
  if (lVar3 != 0) {
    lVar4 = *(long *)(param_1 + 0x228) * 0x10;
    if (lVar4 != 0) {
      FUN_010117a0(lVar3,*(undefined8 *)(param_1 + 0x218));
      FUN_010117a0(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x220));
      for (puVar1 = (undefined8 *)(param_1 + 0x228);
          (undefined8 *)(param_1 + lVar4 + 0x218) != puVar1; puVar1 = puVar1 + 2) {
        FUN_010117a0(*(undefined8 *)(param_1 + 0x40),*puVar1);
        FUN_010117a0(*(undefined8 *)(param_1 + 0x40),puVar1[1]);
      }
      lVar3 = *(long *)(param_1 + 0x40);
    }
    FUN_010117a0(lVar3,*(undefined8 *)(param_1 + 0x248));
  }
  lVar3 = DAT_019b2218;
  lVar4 = *(long *)(param_1 + 0x1a8);
  if (lVar4 != 0) {
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997318), iVar2 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0068f730 to 0068f73b has its CatchHandler @ 0068f818 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0068f740 to 0068f747 has its CatchHandler @ 0068f800 */
    FUN_01911874(local_38,lVar3 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 0068f754 to 0068f75f has its CatchHandler @ 0068f7e4 */
    FUN_00cc5340(lVar4,local_38);
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
    *(undefined8 *)PTR_DAT_01997310 = 0;
    __ptr = *(void **)(param_1 + 0x1a8);
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    if (__ptr != (void *)0x0) {
      FUN_00cc51e0(__ptr);
      free(__ptr);
    }
  }
  return;
}


// ==== 0068f81c  FUN_0068f81c  size=8

void FUN_0068f81c(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x250) = param_2;
  return;
}


// ==== 0069b78c  FUN_0069b78c  size=368

void FUN_0069b78c(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 0069b878 to 0069b87f has its CatchHandler @ 0069b8fc */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 0069b8a0 to 0069b8a7 has its CatchHandler @ 0069b8fc */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 0069b8c8 to 0069b8d3 has its CatchHandler @ 0069b8fc */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 0069b7fc to 0069b803 has its CatchHandler @ 0069b900 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0069b7e4;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0069b7e4;
    }
                    /* try { // try from 0069b828 to 0069b833 has its CatchHandler @ 0069b900 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0069b7e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069c4c8  FUN_0069c4c8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069c4c8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_140 = *param_5;
  uStack_138 = param_5[1];
  uStack_128 = 0;
  local_120 = &local_144;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_118 = PTR_FUN_01997358;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0069c550 to 0069c57b has its CatchHandler @ 0069c5c0 */
  local_144 = param_7;
  local_130 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf4d,&local_140,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069c5e0  FUN_0069c5e0  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069c5e0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_130 = *param_5;
  uStack_128 = param_5[1];
  uStack_118 = 0;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0069c654 to 0069c67f has its CatchHandler @ 0069c6c4 */
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x4d,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069c6e4  FUN_0069c6e4  size=232

void FUN_0069c6e4(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 3);
  }
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = *param_2;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0069c7cc  FUN_0069c7cc  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069c7cc(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0069c838 to 0069c863 has its CatchHandler @ 0069c8a8 */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,4,&local_120,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069c8c8  FUN_0069c8c8  size=660

void FUN_0069c8c8(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  void *__ptr;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * -0x7d05f417d05f417d + 1;
  if (0xbe82fa0be82fa0 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar5 = lVar4 * 0x5f417d05f417d06;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x5f417d05f417cf < (ulong)(lVar4 * -0x7d05f417d05f417d)) {
    uVar1 = 0xbe82fa0be82fa0;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0xbe82fa0be82fa0 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x158);
  }
  lVar6 = lVar4 + lVar6 * 8;
                    /* try { // try from 0069c97c to 0069c987 has its CatchHandler @ 0069cb5c */
  FUN_0069cb74(lVar6,param_2);
  __ptr = (void *)*param_1;
  pvVar12 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x158;
  if (pvVar12 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar6 + 0x158;
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
      puVar9 = (undefined8 *)((long)pvVar12 + lVar7 + -0x158);
      uVar13 = *puVar9;
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x148);
      lVar2 = lVar6 + lVar7;
      uVar11 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x140);
      *(undefined8 *)(lVar2 + -0x150) = *(undefined8 *)((long)pvVar12 + lVar7 + -0x150);
      *(undefined8 *)(lVar2 + -0x158) = uVar13;
      *(undefined8 *)(lVar2 + -0x148) = uVar10;
      puVar3 = (undefined8 *)((long)pvVar12 + lVar7 + -0x138);
      *(undefined8 *)(lVar2 + -0x140) = uVar11;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x150) = 0;
      *puVar9 = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x140) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x148) = 0;
      uVar13 = *puVar3;
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x128);
      uVar11 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x120);
      *(undefined8 *)(lVar2 + -0x130) = *(undefined8 *)((long)pvVar12 + lVar7 + -0x130);
      *(undefined8 *)(lVar2 + -0x138) = uVar13;
      *(undefined8 *)(lVar2 + -0x128) = uVar10;
      puVar9 = (undefined8 *)((long)pvVar12 + lVar7 + -0x118);
      *(undefined8 *)(lVar2 + -0x120) = uVar11;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x130) = 0;
      *puVar3 = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x120) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x128) = 0;
      uVar13 = *puVar9;
      uVar11 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x108);
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x100);
      *(undefined8 *)(lVar2 + -0x110) = *(undefined8 *)((long)pvVar12 + lVar7 + -0x110);
      *(undefined8 *)(lVar2 + -0x118) = uVar13;
      *(undefined8 *)(lVar2 + -0x108) = uVar11;
      *(undefined8 *)(lVar2 + -0x100) = uVar10;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x110) = 0;
      *puVar9 = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x100) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x108) = 0;
      lVar8 = lVar7 + -0x158;
      *(undefined4 *)(lVar2 + -0xf8) = *(undefined4 *)((long)pvVar12 + lVar7 + -0xf8);
      uVar13 = *(undefined8 *)((long)pvVar12 + lVar7 + -0xf0);
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0xe0);
      uVar11 = *(undefined8 *)((long)pvVar12 + lVar7 + -0xd8);
      *(undefined8 *)(lVar2 + -0xe8) = *(undefined8 *)((long)pvVar12 + lVar7 + -0xe8);
      *(undefined8 *)(lVar2 + -0xf0) = uVar13;
      *(undefined8 *)(lVar2 + -0xe0) = uVar10;
      *(undefined8 *)(lVar2 + -0xd8) = uVar11;
      uVar13 = *(undefined8 *)((long)pvVar12 + lVar7 + -0xd0);
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0xc0);
      uVar11 = *(undefined8 *)((long)pvVar12 + lVar7 + -0xb8);
      *(undefined8 *)((long)pvVar12 + lVar7 + -0xe8) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0xf0) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0xd8) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0xe0) = 0;
      *(undefined8 *)(lVar2 + -200) = *(undefined8 *)((long)pvVar12 + lVar7 + -200);
      *(undefined8 *)(lVar2 + -0xd0) = uVar13;
      *(undefined8 *)(lVar2 + -0xc0) = uVar10;
      *(undefined8 *)(lVar2 + -0xb8) = uVar11;
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0xb0);
      *(undefined8 *)((long)pvVar12 + lVar7 + -200) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0xd0) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0xb8) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0xc0) = 0;
      *(undefined8 *)(lVar2 + -0xa8) = *(undefined8 *)((long)pvVar12 + lVar7 + -0xa8);
      *(undefined8 *)(lVar2 + -0xb0) = uVar10;
      uVar15 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x88);
      uVar14 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x90);
      uVar11 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x78);
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x80);
      uVar13 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x77);
      uVar17 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x98);
      uVar16 = *(undefined8 *)((long)pvVar12 + lVar7 + -0xa0);
      *(undefined8 *)(lVar2 + -0x6f) = *(undefined8 *)((long)pvVar12 + lVar7 + -0x6f);
      *(undefined8 *)(lVar2 + -0x77) = uVar13;
      *(undefined8 *)(lVar2 + -0x88) = uVar15;
      *(undefined8 *)(lVar2 + -0x90) = uVar14;
      *(undefined8 *)(lVar2 + -0x78) = uVar11;
      *(undefined8 *)(lVar2 + -0x80) = uVar10;
      *(undefined8 *)(lVar2 + -0x98) = uVar17;
      *(undefined8 *)(lVar2 + -0xa0) = uVar16;
      uVar13 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x60);
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x50);
      uVar11 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x48);
      *(undefined8 *)(lVar2 + -0x58) = *(undefined8 *)((long)pvVar12 + lVar7 + -0x58);
      *(undefined8 *)(lVar2 + -0x60) = uVar13;
      *(undefined8 *)(lVar2 + -0x50) = uVar10;
      *(undefined8 *)(lVar2 + -0x48) = uVar11;
      uVar13 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x40);
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x30);
      uVar11 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x28);
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x58) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x60) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x48) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x50) = 0;
      *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)((long)pvVar12 + lVar7 + -0x38);
      *(undefined8 *)(lVar2 + -0x40) = uVar13;
      *(undefined8 *)(lVar2 + -0x30) = uVar10;
      *(undefined8 *)(lVar2 + -0x28) = uVar11;
      uVar13 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x20);
      uVar10 = *(undefined8 *)((long)pvVar12 + lVar7 + -0x10);
      uVar11 = *(undefined8 *)((long)pvVar12 + lVar7 + -8);
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x38) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x40) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x28) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x30) = 0;
      *(undefined8 *)(lVar2 + -0x18) = *(undefined8 *)((long)pvVar12 + lVar7 + -0x18);
      *(undefined8 *)(lVar2 + -0x20) = uVar13;
      *(undefined8 *)(lVar2 + -0x10) = uVar10;
      *(undefined8 *)(lVar2 + -8) = uVar11;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x18) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -8) = 0;
      *(undefined8 *)((long)pvVar12 + lVar7 + -0x10) = 0;
      lVar7 = lVar8;
    } while ((long)__ptr - (long)pvVar12 != lVar8);
    __ptr = (void *)*param_1;
    pvVar12 = (void *)param_1[1];
    *param_1 = lVar6 + lVar8;
    param_1[1] = lVar6 + 0x158;
    param_1[2] = lVar4;
    while (pvVar12 != __ptr) {
      pvVar12 = (void *)((long)pvVar12 + -0x158);
      FUN_0068c678(pvVar12);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0069cb74  FUN_0069cb74  size=444

void FUN_0069cb74(undefined8 *param_1,undefined8 *param_2)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  pcVar3 = (char *)*param_2;
  sVar1 = param_2[1];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  *param_1 = pcVar3;
  param_1[1] = sVar1;
  param_1[2] = 0;
  param_1[3] = free;
  pcVar3 = (char *)param_2[4];
  sVar1 = param_2[5];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069cd14 to 0069cd17 has its CatchHandler @ 0069cdf0 */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  param_1[4] = pcVar3;
  param_1[5] = sVar1;
  param_1[6] = 0;
  param_1[7] = free;
  pcVar3 = (char *)param_2[8];
  sVar1 = param_2[9];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069cd18 to 0069cd1b has its CatchHandler @ 0069cdd0 */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  param_1[8] = pcVar3;
  param_1[9] = sVar1;
  param_1[10] = 0;
  param_1[0xb] = free;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  pcVar3 = (char *)param_2[0xd];
  sVar1 = param_2[0xe];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069cd1c to 0069cd1f has its CatchHandler @ 0069cdb0 */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  param_1[0xd] = pcVar3;
  param_1[0xe] = sVar1;
  param_1[0xf] = 0;
  param_1[0x10] = free;
  pcVar3 = (char *)param_2[0x11];
  sVar1 = param_2[0x12];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069cd20 to 0069cd23 has its CatchHandler @ 0069cd90 */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  param_1[0x11] = pcVar3;
  param_1[0x12] = sVar1;
  param_1[0x13] = 0;
  param_1[0x14] = free;
  uVar4 = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x15] = uVar4;
  uVar4 = *(undefined8 *)((long)param_2 + 0xe1);
  uVar6 = param_2[0x1c];
  uVar5 = param_2[0x1b];
  uVar8 = param_2[0x1a];
  uVar7 = param_2[0x19];
  uVar10 = param_2[0x18];
  uVar9 = param_2[0x17];
  *(undefined8 *)((long)param_1 + 0xe9) = *(undefined8 *)((long)param_2 + 0xe9);
  *(undefined8 *)((long)param_1 + 0xe1) = uVar4;
  param_1[0x1c] = uVar6;
  param_1[0x1b] = uVar5;
  param_1[0x1a] = uVar8;
  param_1[0x19] = uVar7;
  param_1[0x18] = uVar10;
  param_1[0x17] = uVar9;
  pcVar3 = (char *)param_2[0x1f];
  sVar1 = param_2[0x20];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069cd24 to 0069cd27 has its CatchHandler @ 0069cd70 */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  param_1[0x1f] = pcVar3;
  param_1[0x20] = sVar1;
  param_1[0x21] = 0;
  param_1[0x22] = free;
  pcVar3 = (char *)param_2[0x23];
  sVar1 = param_2[0x24];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069cd28 to 0069cd2b has its CatchHandler @ 0069cd50 */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  param_1[0x23] = pcVar3;
  param_1[0x24] = sVar1;
  param_1[0x25] = 0;
  param_1[0x26] = free;
  pcVar3 = (char *)param_2[0x27];
  sVar1 = param_2[0x28];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    param_1[0x27] = pcVar3;
    param_1[0x28] = sVar1;
    param_1[0x29] = 0;
    param_1[0x2a] = free;
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069cd2c to 0069cd2f has its CatchHandler @ 0069cd30 */
  abort();
}


// ==== 0069ce14  FUN_0069ce14  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069ce14(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_124;
  undefined4 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120 = &local_124;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_01997358;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0069ce90 to 0069cebb has its CatchHandler @ 0069cf00 */
  local_124 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069cf20  FUN_0069cf20  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069cf20(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0069cf8c to 0069cfb7 has its CatchHandler @ 0069cffc */
  local_120 = param_5;
  uStack_118 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xd,&local_120,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069d1a8  FUN_0069d1a8  size=44

void FUN_0069d1a8(long *param_1,long param_2)

{
  if (param_2 != 0) {
    FUN_006cbff0();
    *param_1 = (long)(PTR_DAT_019973b8 + 0x10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0069d1d8  FUN_0069d1d8  size=24

void FUN_0069d1d8(void *param_1)

{
  FUN_006cd488();
  free(param_1);
  return;
}


// ==== 0069d2e4  FUN_0069d2e4  size=148

void FUN_0069d2e4(long *param_1,long param_2)

{
  FUN_01079be0();
  *param_1 = (long)(PTR_DAT_019973d8 + 0x10);
  if (param_2 != 0) {
    param_1[0x1f] = (long)(param_1 + 0x20);
    param_1[4] = param_2;
    param_1[0xe] = 0;
    param_1[0x14] = 0;
    param_1[0x1a] = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x26] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = (long)(param_1 + 0x2b);
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x3d] = 0;
    param_1[0x3a] = 0;
    param_1[0x39] = 0;
    param_1[0x3c] = 0;
    param_1[0x3b] = 0;
    param_1[0x36] = 0;
    param_1[0x35] = 0;
    param_1[0x38] = 0;
    param_1[0x37] = 0;
    param_1[0x32] = 0;
    param_1[0x31] = 0;
    param_1[0x34] = 0;
    param_1[0x33] = 0;
    param_1[0x2e] = 0;
    param_1[0x2d] = 0;
    param_1[0x30] = 0;
    param_1[0x2f] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0069d378  FUN_0069d378  size=540

void FUN_0069d378(long *param_1)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  code *pcVar6;
  
  *param_1 = (long)(PTR_DAT_019973d8 + 0x10);
  FUN_01910d74(param_1 + 0x39);
  pvVar1 = (void *)param_1[0x36];
  if (pvVar1 != (void *)0x0) {
    param_1[0x37] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x33];
  if (pvVar1 != (void *)0x0) {
    pvVar5 = (void *)param_1[0x34];
    pvVar4 = pvVar1;
    if (pvVar5 != pvVar1) {
      do {
        lVar2 = (long)pvVar5 + -0x100;
        pvVar5 = (void *)((long)pvVar5 + -0x108);
        FUN_0068e36c(lVar2);
      } while (pvVar1 != pvVar5);
      pvVar4 = (void *)param_1[0x33];
    }
    param_1[0x34] = (long)pvVar1;
    free(pvVar4);
  }
  FUN_01910d74(param_1 + 0x2e);
  pvVar1 = (void *)param_1[0x2d];
  param_1[0x2d] = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00b6a1c8(pvVar1);
    free(pvVar1);
  }
  FUN_0069f3a8(param_1 + 0x2a,param_1[0x2b]);
  for (lVar2 = param_1[0x29]; lVar2 != 0; lVar2 = lVar2 + -1) {
    pvVar1 = (void *)param_1[lVar2 + 0x26];
    param_1[lVar2 + 0x26] = 0;
    if (pvVar1 != (void *)0x0) {
      FUN_00b66898(pvVar1);
      free(pvVar1);
    }
  }
  param_1[0x29] = 0;
  FUN_01910d74(param_1 + 0x22);
  FUN_0068cfac(param_1 + 0x1f,param_1[0x20]);
  pvVar1 = (void *)param_1[0x1e];
  param_1[0x1e] = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_00b63c28(pvVar1);
    free(pvVar1);
  }
  plVar3 = (long *)param_1[0x1d];
  param_1[0x1d] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  plVar3 = (long *)param_1[0x1a];
  if (param_1 + 0x16 == plVar3) {
    pcVar6 = *(code **)(*plVar3 + 0x20);
LAB_0069d4d0:
    (*pcVar6)();
  }
  else if (plVar3 != (long *)0x0) {
    pcVar6 = *(code **)(*plVar3 + 0x28);
    goto LAB_0069d4d0;
  }
  plVar3 = (long *)param_1[0x14];
  if (param_1 + 0x10 == plVar3) {
    pcVar6 = *(code **)(*plVar3 + 0x20);
LAB_0069d4fc:
    (*pcVar6)();
  }
  else if (plVar3 != (long *)0x0) {
    pcVar6 = *(code **)(*plVar3 + 0x28);
    goto LAB_0069d4fc;
  }
  plVar3 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar3) {
    pcVar6 = *(code **)(*plVar3 + 0x20);
  }
  else {
    if (plVar3 == (long *)0x0) goto LAB_0069d52c;
    pcVar6 = *(code **)(*plVar3 + 0x28);
  }
  (*pcVar6)();
LAB_0069d52c:
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    pvVar5 = (void *)param_1[7];
    pvVar4 = pvVar1;
    if (pvVar5 != pvVar1) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0x158);
        FUN_0068c678(pvVar5);
      } while (pvVar1 != pvVar5);
      pvVar4 = (void *)param_1[6];
    }
    param_1[7] = (long)pvVar1;
    free(pvVar4);
  }
  plVar3 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  thunk_FUN_0142c848(param_1);
  return;
}


// ==== 0069d594  FUN_0069d594  size=24

void FUN_0069d594(void *param_1)

{
  FUN_0069d378();
  free(param_1);
  return;
}


// ==== 0069d5ac  FUN_0069d5ac  size=20

void FUN_0069d5ac(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = &PTR_FUN_0192d910;
  param_1[1] = param_2;
  param_1[4] = param_1;
  return;
}


// ==== 0069d5c0  FUN_0069d5c0  size=20

void FUN_0069d5c0(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = &PTR_FUN_0192d9d0;
  param_1[1] = param_2;
  param_1[4] = param_1;
  return;
}


// ==== 0069d5d4  FUN_0069d5d4  size=80

void FUN_0069d5d4(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (*(char *)(param_3 + 2) != '\0') {
    uStack_a8 = param_3[1];
    local_b0 = *param_3;
    uStack_98 = param_3[3];
    uStack_a0 = param_3[2];
    uStack_68 = param_3[9];
    local_70 = param_3[8];
    uStack_58 = param_3[0xb];
    uStack_60 = param_3[10];
    uStack_88 = param_3[5];
    local_90 = param_3[4];
    uStack_78 = param_3[7];
    uStack_80 = param_3[6];
    uStack_28 = param_3[0x11];
    local_30 = param_3[0x10];
    uStack_18 = param_3[0x13];
    uStack_20 = param_3[0x12];
    uStack_48 = param_3[0xd];
    local_50 = param_3[0xc];
    uStack_38 = param_3[0xf];
    uStack_40 = param_3[0xe];
    FUN_006fcf08(*(undefined8 *)(param_1 + 0x28),param_2,&local_b0);
  }
  return;
}


// ==== 0069d624  FUN_0069d624  size=100

bool FUN_0069d624(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0xa0);
  if (lVar1 == 0) {
    if (2 < (*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019973c8,*(undefined8 *)(PTR_PTR_019973c8 + 8),
                         "Headset configuration not found.",0x20);
      return false;
    }
  }
  else {
    FUN_006f8a64(*(undefined8 *)(param_1 + 0x28));
  }
  return lVar1 != 0;
}


// ==== 0069d688  FUN_0069d688  size=600

undefined8 FUN_0069d688(long param_1,long param_2,byte param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  byte bVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long local_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  undefined7 local_c8;
  undefined4 uStack_c1;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  byte local_58;
  
  puVar4 = PTR_PTR_019973c8;
  if (2 < (*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf)) {
    uVar6 = 8;
    pcVar1 = "activate";
    if ((param_3 & 1) == 0) {
      uVar6 = 10;
      pcVar1 = "deactivate";
    }
    FUN_006a0064(PTR_PTR_019973c8,3,"Requesting tracking engine to {} device {:x}.",0x2d,pcVar1,
                 uVar6,param_2);
  }
  if (((param_3 & 1) == 0) || (uVar5 = FUN_00b7c8d4(param_2,param_4), (uVar5 & 1) != 0)) {
    bVar3 = param_3 & 1;
    FUN_01910b30(param_1 + 0x170);
    for (plVar2 = *(long **)(param_1 + 0x198); plVar2 != *(long **)(param_1 + 0x1a0);
        plVar2 = plVar2 + 0x21) {
      if (*plVar2 == param_2) {
        *(byte *)(plVar2 + 0x20) = bVar3;
        goto LAB_0069d8a4;
      }
    }
    if ((param_3 & 1) != 0) {
      local_158 = param_2;
                    /* try { // try from 0069d764 to 0069d76f has its CatchHandler @ 0069d8f0 */
      FUN_0069d908(&local_150,param_4);
      plVar2 = *(long **)(param_1 + 0x1a0);
      local_58 = bVar3;
      if (plVar2 < *(long **)(param_1 + 0x1a8)) {
        *plVar2 = local_158;
        plVar2[2] = lStack_148;
        plVar2[1] = local_150;
        plVar2[3] = local_140;
        plVar2[4] = lStack_138;
        lStack_148 = 0;
        local_150 = 0;
        lStack_138 = 0;
        local_140 = 0;
        plVar2[6] = lStack_128;
        plVar2[5] = local_130;
        plVar2[7] = local_120;
        plVar2[8] = lStack_118;
        lStack_128 = 0;
        local_130 = 0;
        lStack_118 = 0;
        local_120 = 0;
        plVar2[10] = lStack_108;
        plVar2[9] = local_110;
        plVar2[0xb] = local_100;
        plVar2[0xc] = lStack_f8;
        lStack_108 = 0;
        local_110 = 0;
        lStack_f8 = 0;
        local_100 = 0;
        plVar2[0xd] = local_f0;
        plVar2[0xf] = lStack_e0;
        plVar2[0xe] = local_e8;
        plVar2[0x10] = local_d8;
        plVar2[0x11] = lStack_d0;
        lStack_e0 = 0;
        local_e8 = 0;
        lStack_d0 = 0;
        local_d8 = 0;
        *(undefined4 *)((long)plVar2 + 0x97) = uStack_c1;
        plVar2[0x12] = CONCAT17((undefined1)uStack_c1,local_c8);
        plVar2[0x15] = lStack_b0;
        plVar2[0x14] = local_b8;
        plVar2[0x16] = local_a8;
        plVar2[0x17] = lStack_a0;
        lStack_a0 = 0;
        local_a8 = 0;
        lStack_b0 = 0;
        local_b8 = 0;
        plVar2[0x19] = lStack_90;
        plVar2[0x18] = local_98;
        plVar2[0x1a] = local_88;
        plVar2[0x1b] = lStack_80;
        lStack_80 = 0;
        local_88 = 0;
        lStack_90 = 0;
        local_98 = 0;
        plVar2[0x1d] = lStack_70;
        plVar2[0x1c] = local_78;
        plVar2[0x1e] = local_68;
        plVar2[0x1f] = lStack_60;
        lStack_60 = 0;
        local_68 = 0;
        lStack_70 = 0;
        local_78 = 0;
        *(byte *)(plVar2 + 0x20) = bVar3;
        *(long **)(param_1 + 0x1a0) = plVar2 + 0x21;
      }
      else {
                    /* try { // try from 0069d894 to 0069d89b has its CatchHandler @ 0069d8e0 */
        FUN_006a0164(param_1 + 0x198,&local_158);
      }
      FUN_0068e36c(&local_150);
    }
LAB_0069d8a4:
                    /* try { // try from 0069d8a4 to 0069d8b7 has its CatchHandler @ 0069d8f4 */
    FUN_0069db44(param_1,param_2,param_3 & 1,param_4);
    FUN_01910b6c(param_1 + 0x170);
    uVar6 = 1;
  }
  else {
    if ((puVar4[0x10] & 0xf) != 0) {
      FUN_0069c7cc(PTR_PTR_019973c8,1,"Attempting to activate device {:x} but config is not valid.",
                   0x3b,param_2);
    }
    uVar6 = 0;
  }
  return uVar6;
}


// ==== 0069d908  FUN_0069d908  size=376

void FUN_0069d908(undefined8 *param_1,undefined8 *param_2)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  pcVar3 = (char *)*param_2;
  sVar1 = param_2[1];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  *param_1 = pcVar3;
  param_1[1] = sVar1;
  param_1[2] = 0;
  param_1[3] = free;
  pcVar3 = (char *)param_2[4];
  sVar1 = param_2[5];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069da68 to 0069da6b has its CatchHandler @ 0069db20 */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  param_1[4] = pcVar3;
  param_1[5] = sVar1;
  param_1[6] = 0;
  param_1[7] = free;
  pcVar3 = (char *)param_2[8];
  sVar1 = param_2[9];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069da6c to 0069da6f has its CatchHandler @ 0069db00 */
    abort();
  }
  pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
  pcVar3[sVar1] = '\0';
  param_1[8] = pcVar3;
  param_1[9] = sVar1;
  param_1[10] = 0;
  param_1[0xb] = free;
  param_1[0xc] = param_2[0xc];
  pcVar3 = (char *)param_2[0xd];
  sVar1 = param_2[0xe];
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    param_1[0xd] = pcVar3;
    param_1[0xe] = sVar1;
    param_1[0xf] = 0;
    param_1[0x10] = free;
    uVar4 = param_2[0x11];
    *(undefined4 *)((long)param_1 + 0x8f) = *(undefined4 *)((long)param_2 + 0x8f);
    param_1[0x11] = uVar4;
    pcVar3 = (char *)param_2[0x13];
    sVar1 = param_2[0x14];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069da74 to 0069da77 has its CatchHandler @ 0069dac0 */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    param_1[0x13] = pcVar3;
    param_1[0x14] = sVar1;
    param_1[0x15] = 0;
    param_1[0x16] = free;
    pcVar3 = (char *)param_2[0x17];
    sVar1 = param_2[0x18];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 != (char *)0x0) {
      pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
      pcVar3[sVar1] = '\0';
      param_1[0x17] = pcVar3;
      param_1[0x18] = sVar1;
      param_1[0x19] = 0;
      param_1[0x1a] = free;
      pcVar3 = (char *)param_2[0x1b];
      sVar1 = param_2[0x1c];
      pcVar2 = (char *)malloc(sVar1 + 1);
      if (pcVar2 != (char *)0x0) {
        pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
        pcVar3[sVar1] = '\0';
        param_1[0x1b] = pcVar3;
        param_1[0x1c] = sVar1;
        param_1[0x1d] = 0;
        param_1[0x1e] = free;
        return;
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069da7c to 0069da7f has its CatchHandler @ 0069da80 */
      abort();
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069da78 to 0069da7b has its CatchHandler @ 0069daa0 */
    abort();
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069da70 to 0069da73 has its CatchHandler @ 0069dae0 */
  abort();
}


// ==== 0069e0c4  FUN_0069e0c4  size=24

undefined8 FUN_0069e0c4(undefined8 param_1,undefined1 param_2)

{
  FUN_0159410c(param_2);
  return 1;
}


// ==== 0069e0dc  FUN_0069e0dc  size=120

bool FUN_0069e0dc(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 == 0) {
    if (2 < (*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019973c8,*(undefined8 *)(PTR_PTR_019973c8 + 8),
                         "Constellation not configured to enabled extended deadreckoning",0x3e);
    }
  }
  else {
    FUN_0159410c(~param_2 & 1);
    FUN_0069e154(*(undefined8 *)(param_1 + 0x28),param_2 & 1);
  }
  return lVar1 != 0;
}


// ==== 0069e154  FUN_0069e154  size=304

void FUN_0069e154(long param_1,byte param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *local_350;
  void *local_348;
  undefined1 auStack_338 [664];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00c0d884(&local_350,param_1 + 0x270);
                    /* try { // try from 0069e188 to 0069e18f has its CatchHandler @ 0069e288 */
  lVar3 = FUN_00c0e490(&local_350);
                    /* try { // try from 0069e194 to 0069e19b has its CatchHandler @ 0069e284 */
  lVar4 = FUN_00c0e4a0(&local_350);
  if (lVar3 != lVar4) {
    do {
      lVar5 = *(long *)(*(long *)(lVar3 + 8) + 0x51a8);
      lVar1 = lVar5 + 0x330;
                    /* try { // try from 0069e1b8 to 0069e1bf has its CatchHandler @ 0069e28c */
      FUN_01910b30(lVar1);
      uStack_68 = *(undefined8 *)(lVar5 + 0x390);
      uStack_70 = *(undefined8 *)(lVar5 + 0x388);
      uStack_78 = *(undefined8 *)(lVar5 + 0x380);
      local_80 = *(undefined8 *)(lVar5 + 0x378);
      uStack_88 = *(undefined8 *)(lVar5 + 0x370);
      uStack_90 = *(undefined8 *)(lVar5 + 0x368);
      uStack_98 = *(undefined8 *)(lVar5 + 0x360);
      local_a0 = *(undefined8 *)(lVar5 + 0x358);
      memcpy(auStack_338,(void *)(lVar5 + 0x399),0x297);
      FUN_01910b6c(lVar1);
                    /* try { // try from 0069e204 to 0069e20b has its CatchHandler @ 0069e28c */
      FUN_01910b30(lVar1);
      *(undefined8 *)(lVar5 + 0x380) = uStack_78;
      *(undefined8 *)(lVar5 + 0x378) = local_80;
      *(undefined8 *)(lVar5 + 0x390) = uStack_68;
      *(undefined8 *)(lVar5 + 0x388) = uStack_70;
      *(undefined8 *)(lVar5 + 0x360) = uStack_98;
      *(undefined8 *)(lVar5 + 0x358) = local_a0;
      *(undefined8 *)(lVar5 + 0x370) = uStack_88;
      *(undefined8 *)(lVar5 + 0x368) = uStack_90;
      *(byte *)(lVar5 + 0x398) = param_2 & 1;
      memcpy((void *)(lVar5 + 0x399),auStack_338,0x290);
      FUN_01910b6c(lVar1);
      lVar3 = lVar3 + 0x10;
    } while (lVar4 != lVar3);
  }
  if (local_350 != (void *)0x0) {
    local_348 = local_350;
    free(local_350);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069e2a8  FUN_0069e2a8  size=196

void FUN_0069e2a8(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_006a0714(alStack_60,param_1 + 0x50);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_0069e348;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_0069e348:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069e36c  FUN_0069e36c  size=196

void FUN_0069e36c(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_006a088c(alStack_60,param_1 + 0x80);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_0069e40c;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_0069e40c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069e430  FUN_0069e430  size=196

void FUN_0069e430(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_006a0a04(alStack_60,param_1 + 0xb0);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_0069e4d0;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_0069e4d0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069e4f4  FUN_0069e4f4  size=180

bool FUN_0069e4f4(long param_1,undefined8 param_2)

{
  long lVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0xe0);
  if (cVar2 == '\0') {
    if (2 < (*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019973c8,*(undefined8 *)(PTR_PTR_019973c8 + 8),
                         "Registering camera...",0x15);
    }
    lVar1 = *(long *)(param_1 + 0x38);
    if (lVar1 == *(long *)(param_1 + 0x40)) {
      FUN_0069c8c8(param_1 + 0x30,param_2);
    }
    else {
                    /* try { // try from 0069e56c to 0069e577 has its CatchHandler @ 0069e5a8 */
      FUN_0069cb74(lVar1,param_2);
      *(long *)(param_1 + 0x38) = lVar1 + 0x158;
    }
  }
  else if ((*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019973c8,*(undefined8 *)(PTR_PTR_019973c8 + 8),
                       "Configuration already complete, cannot register new cameras",0x3b);
  }
  return cVar2 == '\0';
}


// ==== 0069e5b0  FUN_0069e5b0  size=20

undefined1  [16] FUN_0069e5b0(void)

{
  return ZEXT816(0xbff0000000000000);
}


// ==== 0069e5c4  FUN_0069e5c4  size=396

void FUN_0069e5c4(long param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  void *local_38;
  
  if ((*(long *)(param_1 + 0x10) != 0) && (lVar1 = FUN_006a0b7c(), lVar1 != 0)) {
    FUN_0069e750(&local_38,&DAT_019b2488);
    pvVar4 = local_38;
    local_38 = (void *)0x0;
    pvVar3 = *(void **)(param_1 + 0xf0);
    *(void **)(param_1 + 0xf0) = pvVar4;
    if (pvVar3 != (void *)0x0) {
      FUN_00b63c28(pvVar3);
      free(pvVar3);
      pvVar4 = local_38;
      local_38 = (void *)0x0;
      if (pvVar4 != (void *)0x0) {
        FUN_00b63c28(pvVar4);
        free(pvVar4);
      }
    }
    FUN_010116c0(lVar1,*(undefined8 *)(param_1 + 0xf0));
    uVar5 = *(ulong *)(param_1 + 0x148);
    if (2 < uVar5) {
      uVar7 = uVar5;
      do {
        pvVar4 = *(void **)(param_1 + 0x130 + uVar7 * 8);
        *(undefined8 *)(param_1 + 0x130 + uVar7 * 8) = 0;
        if (pvVar4 != (void *)0x0) {
          FUN_00b66898(pvVar4);
          free(pvVar4);
        }
        uVar7 = uVar7 - 1;
      } while (uVar7 != 2);
    }
    lVar2 = 2;
    *(undefined8 *)(param_1 + 0x148) = 2;
    if (uVar5 < 2) {
      memset((void *)(param_1 + uVar5 * 8 + 0x138),0,uVar5 * -8 + 0x10);
      lVar2 = *(long *)(param_1 + 0x148);
    }
    lVar2 = lVar2 << 3;
    if (lVar2 != 0) {
      puVar6 = (undefined8 *)(param_1 + 0x138);
      do {
        FUN_0069e854(&local_38,&DAT_019b2488);
        pvVar4 = local_38;
        local_38 = (void *)0x0;
        pvVar3 = (void *)*puVar6;
        *puVar6 = pvVar4;
        if (pvVar3 != (void *)0x0) {
          FUN_00b66898(pvVar3);
          free(pvVar3);
          pvVar4 = local_38;
          local_38 = (void *)0x0;
          if (pvVar4 != (void *)0x0) {
            FUN_00b66898(pvVar4);
            free(pvVar4);
          }
        }
        FUN_010116c0(lVar1,*puVar6);
        lVar2 = lVar2 + -8;
        puVar6 = puVar6 + 1;
      } while (lVar2 != 0);
    }
  }
  return;
}


// ==== 0069e750  FUN_0069e750  size=196

void FUN_0069e750(undefined8 *param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  byte local_38 [16];
  void *local_28;
  
  uVar2 = FUN_0068b3fc(0x68);
  lVar3 = *param_2;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0069e784 to 0069e78f has its CatchHandler @ 0069e850 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0069e794 to 0069e79b has its CatchHandler @ 0069e838 */
  FUN_01911874(local_38,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 0069e7a8 to 0069e7b3 has its CatchHandler @ 0069e814 */
  FUN_00b63b88(uVar2,local_38);
  *param_1 = uVar2;
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 0069e854  FUN_0069e854  size=196

void FUN_0069e854(undefined8 *param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  byte local_38 [16];
  void *local_28;
  
  uVar2 = FUN_0068b3fc(0xf0);
  lVar3 = *param_2;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0069e888 to 0069e893 has its CatchHandler @ 0069e954 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0069e898 to 0069e89f has its CatchHandler @ 0069e93c */
  FUN_01911874(local_38,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 0069e8ac to 0069e8b7 has its CatchHandler @ 0069e918 */
  FUN_00b665c0(uVar2,local_38);
  *param_1 = uVar2;
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 0069e958  FUN_0069e958  size=256

void FUN_0069e958(long param_1)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  if ((*(long *)(param_1 + 0x10) != 0) && (lVar2 = FUN_006a0b7c(), lVar2 != 0)) {
    FUN_010117a0(lVar2,*(undefined8 *)(param_1 + 0xf0));
    plVar5 = *(long **)(param_1 + 0x150);
    while (plVar5 != (long *)(param_1 + 0x158)) {
      FUN_010117a0(lVar2,plVar5[5]);
      plVar3 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar3 = plVar5 + 2;
        bVar1 = *(long **)*plVar3 != plVar5;
        plVar5 = (long *)*plVar3;
        if (bVar1) {
          do {
            lVar4 = *plVar3;
            plVar3 = (long *)(lVar4 + 0x10);
            plVar5 = (long *)*plVar3;
          } while (*plVar5 != lVar4);
        }
      }
      else {
        do {
          plVar5 = plVar3;
          plVar3 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
    }
    lVar4 = *(long *)(param_1 + 0x148) << 3;
    if (lVar4 != 0) {
      plVar5 = (long *)(param_1 + 0x138);
      do {
        if (*plVar5 != 0) {
          FUN_010117a0(lVar2);
        }
        lVar4 = lVar4 + -8;
        plVar5 = plVar5 + 1;
      } while (lVar4 != 0);
    }
    FUN_0069f3a8(param_1 + 0x150,*(undefined8 *)(param_1 + 0x158));
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(long **)(param_1 + 0x150) = (long *)(param_1 + 0x158);
  }
  return;
}


// ==== 0069ea58  FUN_0069ea58  size=12

void FUN_0069ea58(long param_1)

{
  *(undefined1 *)(param_1 + 0xe1) = 1;
  return;
}


// ==== 0069ea64  FUN_0069ea64  size=568

undefined8 FUN_0069ea64(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *local_38;
  
  *(undefined1 *)(param_1 + 0xe0) = 0;
  if (*(long *)(param_1 + 0x30) == *(long *)(param_1 + 0x38)) {
    if ((*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019973c8,*(undefined8 *)(PTR_PTR_019973c8 + 8),
                         "ConstellationTracking requires cameras",0x26);
    }
LAB_0069ec80:
    uVar2 = 0;
  }
  else {
    if (2 < (*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019973c8,*(undefined8 *)(PTR_PTR_019973c8 + 8),
                         "Configuring Constellation Engine",0x20);
    }
    if (*(long *)(param_1 + 0x28) == 0) {
      if (*(long **)(param_1 + 0x20) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0xe8))();
      uVar3 = FUN_0068b3fc(0x3b0);
      local_38 = (long *)0x0;
                    /* try { // try from 0069eae8 to 0069eaf3 has its CatchHandler @ 0069ec9c */
      FUN_006f6778(uVar3,uVar2,&local_38);
      plVar4 = local_38;
      local_38 = (long *)0x0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
      plVar4 = *(long **)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = uVar3;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
    }
    FUN_0069e5c4(param_1);
    lVar6 = *(long *)(param_1 + 0x30);
    uVar2 = FUN_0068b3fc(0x4a0);
                    /* try { // try from 0069eb40 to 0069eb43 has its CatchHandler @ 0069ecc0 */
    FUN_01003e34(*(undefined8 *)(lVar6 + 0xa8));
    plVar4 = *(long **)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0xe8) = uVar2;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))();
      uVar2 = *(undefined8 *)(param_1 + 0xe8);
    }
    uVar9 = *(undefined8 *)(param_1 + 0xf0);
    uVar3 = FUN_0068b3fc(8);
                    /* try { // try from 0069ebac to 0069ebbb has its CatchHandler @ 0069ecbc */
    FUN_00b6a124(uVar3,*(byte *)(DAT_019b2490 + 0x10) & 1,uVar9,param_1 + 0x150,uVar2);
    pvVar8 = *(void **)(param_1 + 0x168);
    *(undefined8 *)(param_1 + 0x168) = uVar3;
    if (pvVar8 != (void *)0x0) {
      FUN_00b6a1c8(pvVar8);
      free(pvVar8);
      uVar3 = *(undefined8 *)(param_1 + 0x168);
    }
    puVar1 = PTR_DAT_019973e0;
    *(undefined8 *)PTR_DAT_019973e0 = uVar3;
    lVar6 = *(long *)(param_1 + 0x30);
    if (*(long *)(param_1 + 0x38) != lVar6) {
      lVar7 = 0;
      uVar10 = 0;
      do {
        uVar5 = FUN_006f7c8c(*(undefined8 *)(param_1 + 0x28),lVar6 + lVar7);
        if ((uVar5 & 1) == 0) {
          FUN_006f6db4(*(undefined8 *)(param_1 + 0x28));
          *(undefined8 *)puVar1 = 0;
          pvVar8 = *(void **)(param_1 + 0x168);
          *(undefined8 *)(param_1 + 0x168) = 0;
          if (pvVar8 != (void *)0x0) {
            FUN_00b6a1c8(pvVar8);
            free(pvVar8);
          }
          FUN_0069e958(param_1);
          goto LAB_0069ec80;
        }
        lVar6 = *(long *)(param_1 + 0x30);
        uVar10 = uVar10 + 1;
        lVar7 = lVar7 + 0x158;
        uVar5 = (*(long *)(param_1 + 0x38) - lVar6 >> 3) * -0x7d05f417d05f417d;
      } while (uVar10 <= uVar5 && uVar5 - uVar10 != 0);
    }
    FUN_006f6db4(*(undefined8 *)(param_1 + 0x28));
    uVar2 = 1;
    *(undefined1 *)(param_1 + 0xe0) = 1;
  }
  return uVar2;
}


// ==== 0069ecd4  FUN_0069ecd4  size=68

void FUN_0069ecd4(long param_1)

{
  void *__ptr;
  
  *(undefined8 *)PTR_DAT_019973e0 = 0;
  __ptr = *(void **)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x168) = 0;
  if (__ptr != (void *)0x0) {
    FUN_00b6a1c8(__ptr);
    free(__ptr);
  }
  FUN_0069e958(param_1);
  return;
}


// ==== 0069ed18  FUN_0069ed18  size=136

void FUN_0069ed18(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (*(char *)(param_1 + 0xe0) == '\0') {
    FUN_0069edb4(param_1);
  }
  FUN_006fbefc(*(undefined8 *)(param_1 + 0x28));
  FUN_01910b30(param_1 + 0x170);
  puVar2 = *(undefined8 **)(param_1 + 0x1a0);
  for (puVar1 = *(undefined8 **)(param_1 + 0x198); puVar1 != puVar2; puVar1 = puVar1 + 0x21) {
                    /* try { // try from 0069ed64 to 0069ed6f has its CatchHandler @ 0069eda0 */
    FUN_0069db44(param_1,*puVar1,*(undefined1 *)(puVar1 + 0x20),puVar1 + 1);
  }
  FUN_01910b6c(param_1 + 0x170);
  FUN_006fc00c(*(undefined8 *)(param_1 + 0x28));
  FUN_010045e0(*(undefined8 *)(param_1 + 0xe8));
  return;
}


// ==== 0069edb4  FUN_0069edb4  size=252

void FUN_0069edb4(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 uVar4;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_019973e0;
  *(undefined8 *)PTR_DAT_019973e0 = 0;
  pvVar5 = *(void **)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x168) = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_00b6a1c8(pvVar5);
    free(pvVar5);
  }
  FUN_0069e958(param_1);
  FUN_0069e5c4(param_1);
  lVar6 = *(long *)(param_1 + 0x30);
  uVar2 = FUN_0068b3fc(0x4a0);
                    /* try { // try from 0069ee14 to 0069ee17 has its CatchHandler @ 0069eebc */
  FUN_01003e34(*(undefined8 *)(lVar6 + 0xa8));
  plVar3 = *(long **)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xe8) = uVar2;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
    uVar2 = *(undefined8 *)(param_1 + 0xe8);
  }
  uVar7 = *(undefined8 *)(param_1 + 0xf0);
  uVar4 = FUN_0068b3fc(8);
                    /* try { // try from 0069ee58 to 0069ee67 has its CatchHandler @ 0069eeb0 */
  FUN_00b6a124(uVar4,*(byte *)(DAT_019b2490 + 0x10) & 1,uVar7,param_1 + 0x150,uVar2);
  pvVar5 = *(void **)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x168) = uVar4;
  if (pvVar5 != (void *)0x0) {
    FUN_00b6a1c8(pvVar5);
    free(pvVar5);
    uVar4 = *(undefined8 *)(param_1 + 0x168);
  }
  *(undefined8 *)puVar1 = uVar4;
  FUN_006f6db4(*(undefined8 *)(param_1 + 0x28));
  *(undefined1 *)(param_1 + 0xe0) = 1;
  return;
}


// ==== 0069eed0  FUN_0069eed0  size=36

void FUN_0069eed0(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0xe8);
  FUN_01010ae4(lVar1 + 0x20);
  FUN_01010ae4(lVar1 + 0x1c0);
  FUN_01010ae4(lVar1 + 0x340);
  return;
}


// ==== 0069eef4  FUN_0069eef4  size=36

void FUN_0069eef4(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0xe8);
  FUN_01010b60(lVar1 + 0x20);
  FUN_01010b60(lVar1 + 0x1c0);
  FUN_01010b60(lVar1 + 0x340);
  return;
}


// ==== 0069ef18  FUN_0069ef18  size=120

void FUN_0069ef18(long param_1)

{
  ulong uVar1;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    if ((*(long *)PTR_DAT_019973e0 != 0) && (uVar1 = FUN_00b6a1f4(), (uVar1 & 1) != 0)) {
      FUN_00702bc4(*(undefined8 *)(param_1 + 0x28));
    }
    if ((*(byte *)(DAT_019b2498 + 0x10) & 1) != 0) {
      FUN_00702970(*(undefined8 *)(param_1 + 0x28));
    }
    FUN_01910b30(param_1 + 0x1c8);
                    /* try { // try from 0069ef74 to 0069ef77 has its CatchHandler @ 0069ef90 */
    FUN_00703368(*(undefined8 *)(param_1 + 0x28));
    FUN_01910b6c(param_1 + 0x1c8);
  }
  *(undefined1 *)(param_1 + 0xe0) = 0;
  return;
}


// ==== 0069f3a8  FUN_0069f3a8  size=88

void FUN_0069f3a8(undefined8 param_1,undefined8 *param_2)

{
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_0069f3a8(param_1,*param_2);
    FUN_0069f3a8(param_1,param_2[1]);
    __ptr = (void *)param_2[5];
    param_2[5] = 0;
    if (__ptr != (void *)0x0) {
      FUN_00b66898(__ptr);
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


