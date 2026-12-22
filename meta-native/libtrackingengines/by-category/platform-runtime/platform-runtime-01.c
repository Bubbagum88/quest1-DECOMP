// platform-runtime part 1 of 1. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fd5068  ThreadPoolExecutor__FUN_00fd5068  [neighbor]
//   00fd5664  ThreadPoolExecutor__FUN_00fd5664  [neighbor]
//   00fd6e5c  ThreadPoolExecutor__FUN_00fd6e5c  [neighbor]
//   00fd6e70  ThreadPoolExecutor__FUN_00fd6e70  [neighbor]
//   00fd6e98  ThreadPoolExecutor__FUN_00fd6e98  [neighbor]
//   00fd6ea0  ThreadPoolExecutor__FUN_00fd6ea0  [neighbor]
//   00fd6ec0  ThreadPoolExecutor__FUN_00fd6ec0  [neighbor]
//   00fd6ed0  ThreadPoolExecutor__FUN_00fd6ed0  [neighbor]
//   00fd6ee8  ThreadPoolExecutor__FUN_00fd6ee8  [neighbor]
//   00fd6f30  ThreadPoolExecutor__FUN_00fd6f30  [neighbor]
//   00fd6f3c  ThreadPoolExecutor__FUN_00fd6f3c  [neighbor]
//   00fd72e0  ThreadPoolExecutor__FUN_00fd72e0  [neighbor]
//   00fd72ec  ThreadPoolExecutor__FUN_00fd72ec  [neighbor]
//   01922100  std::__libcpp_tls_create  [tag]
//   0192380c  std::bad_cast  [tag]
//   0192382c  std::bad_typeid  [tag]
//   019144b4  thread::join  [tag]
//   019144ec  thread::detach  [tag]
//   0168d804  unique_lock::unlock  [tag]
//   00ce0c38  unordered_map::at  [tag]
//   00ce0d98  unordered_map::at  [tag]
//   00ce1048  unordered_map::at  [tag]
//   00ce1180  unordered_map::at  [tag]
//   00ce12b8  unordered_map::at  [tag]
//   00ce1478  unordered_map::at  [tag]
//   00ce15e4  unordered_map::at  [tag]
//   00ce1700  unordered_map::at  [tag]
//   00ce1c18  unordered_map::at  [tag]
//   00ce1e4c  unordered_map::at  [tag]
//   00ce21c4  unordered_map::at  [tag]
//   00ce23d8  unordered_map::at  [tag]
//   00ce25d4  unordered_map::at  [tag]
//   00ce2848  unordered_map::at  [tag]
//   00ce2af4  unordered_map::at  [tag]
//   00ce2e5c  unordered_map::at  [tag]
//   01729740  unordered_map::at  [tag]
//   00ce0d14  FUN_00ce0d14  [none]
//   00ce0d5c  FUN_00ce0d5c  [none]
//   00ce0d68  FUN_00ce0d68  [none]
//   00ce0d88  FUN_00ce0d88  [none]
//   00ce0fc4  FUN_00ce0fc4  [none]
//   00ce100c  FUN_00ce100c  [none]
//   00ce1018  FUN_00ce1018  [none]
//   00ce1038  FUN_00ce1038  [none]
//   00ce10fc  FUN_00ce10fc  [none]
//   00ce1144  FUN_00ce1144  [none]
//   00ce1150  FUN_00ce1150  [none]
//   00ce1170  FUN_00ce1170  [none]
//   00ce1234  FUN_00ce1234  [none]
//   00ce127c  FUN_00ce127c  [none]
//   00ce1288  FUN_00ce1288  [none]
//   00ce12a8  FUN_00ce12a8  [none]
//   00ce13f4  FUN_00ce13f4  [none]
//   00ce143c  FUN_00ce143c  [none]
//   00ce1448  FUN_00ce1448  [none]
//   00ce1468  FUN_00ce1468  [none]
//   00ce1560  FUN_00ce1560  [none]
//   00ce15a8  FUN_00ce15a8  [none]
//   00ce15b4  FUN_00ce15b4  [none]
//   00ce15d4  FUN_00ce15d4  [none]
//   00ce167c  FUN_00ce167c  [none]
//   00ce16c4  FUN_00ce16c4  [none]
//   00ce16d0  FUN_00ce16d0  [none]
//   00ce16f0  FUN_00ce16f0  [none]
//   00ce1b94  FUN_00ce1b94  [none]
//   00ce1bdc  FUN_00ce1bdc  [none]
//   00ce1be8  FUN_00ce1be8  [none]
//   00ce1c08  FUN_00ce1c08  [none]
//   00ce1db4  FUN_00ce1db4  [none]
//   00ce1dfc  FUN_00ce1dfc  [none]
//   00ce1e08  FUN_00ce1e08  [none]
//   00ce1e34  FUN_00ce1e34  [none]
//   00ce2140  FUN_00ce2140  [none]
//   00ce2188  FUN_00ce2188  [none]
//   00ce2194  FUN_00ce2194  [none]
//   00ce21b4  FUN_00ce21b4  [none]
//   00ce2354  FUN_00ce2354  [none]
//   00ce239c  FUN_00ce239c  [none]
//   00ce23a8  FUN_00ce23a8  [none]
//   00ce23c8  FUN_00ce23c8  [none]
//   00ce2550  FUN_00ce2550  [none]
//   00ce2598  FUN_00ce2598  [none]
//   00ce25a4  FUN_00ce25a4  [none]
//   00ce25c4  FUN_00ce25c4  [none]
//   00ce27c4  FUN_00ce27c4  [none]
//   00ce280c  FUN_00ce280c  [none]
//   00ce2818  FUN_00ce2818  [none]
//   00ce2838  FUN_00ce2838  [none]
//   00ce2a70  FUN_00ce2a70  [none]
//   00ce2ab8  FUN_00ce2ab8  [none]
//   00ce2ac4  FUN_00ce2ac4  [none]
//   00ce2ae4  FUN_00ce2ae4  [none]
//   00ce2dd8  FUN_00ce2dd8  [none]
//   00ce2e20  FUN_00ce2e20  [none]
//   00ce2e2c  FUN_00ce2e2c  [none]
//   00ce2e4c  FUN_00ce2e4c  [none]
//   01923818  FUN_01923818  [none]

// ==== 00fd5068  FUN_00fd5068  size=8

undefined8 FUN_00fd5068(long param_1)

{
  return *(undefined8 *)(param_1 + 0x138);
}


// ==== 00fd5664  FUN_00fd5664  size=128

void FUN_00fd5664(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long local_30;
  long *local_28;
  
  if (param_2 != 0) {
    do {
      FUN_00fd5720(&local_30,param_1 + 0x80);
                    /* try { // try from 00fd569c to 00fd569f has its CatchHandler @ 00fd56e4 */
      FUN_019144b4(local_30 + 0x10);
      plVar1 = local_28;
      if ((local_28 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 00fd6e5c  FUN_00fd6e5c  size=20

void FUN_00fd6e5c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2df0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00fd6e70  FUN_00fd6e70  size=40

void FUN_00fd6e70(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2df0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00fd6e98  FUN_00fd6e98  size=8

void FUN_00fd6e98(long param_1)

{
  FUN_00fd6f3c(param_1 + 0x20);
  return;
}


// ==== 00fd6ea0  FUN_00fd6ea0  size=32

void FUN_00fd6ea0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01957168;
  return;
}


// ==== 00fd6ec0  FUN_00fd6ec0  size=16

void FUN_00fd6ec0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01957168;
  return;
}


// ==== 00fd6ed0  FUN_00fd6ed0  size=24

void FUN_00fd6ed0(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_0068b3fc(1);
  *puVar1 = 0;
  return;
}


// ==== 00fd6ee8  FUN_00fd6ee8  size=72

long FUN_00fd6ee8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN5folly11ThreadLocalIbvvEC1EvEUlvE_") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN5folly11ThreadLocalIbvvEC1EvEUlvE_"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00fd6f30  FUN_00fd6f30  size=12

undefined ** FUN_00fd6f30(void)

{
  return &PTR_PTR_019571d8;
}


// ==== 00fd6f3c  FUN_00fd6f3c  size=324

void FUN_00fd6f3c(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  
  uVar8 = *(uint *)(param_1 + 0x58);
                    /* try { // try from 00fd706c to 00fd7077 has its CatchHandler @ 00fd7080 */
  if ((0x7ff < uVar8) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar6 = 0;
    uVar7 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar6 & 0xfffffffc) * 8) == (param_1 + 0x58U | 1)) {
        *(undefined8 *)(puVar1 + (uVar6 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar8) break;
        uVar8 = uVar8 + 0x800;
      }
      uVar7 = uVar7 - 1;
      uVar6 = uVar6 + 4;
    } while (uVar7 != 0);
  }
  plVar9 = *(long **)(param_1 + 0x40);
  if (plVar9 != (long *)0x0) {
    plVar10 = *(long **)(param_1 + 0x48);
    plVar3 = plVar9;
    if (plVar10 != plVar9) {
      do {
        plVar3 = (long *)plVar10[-2];
        plVar10 = plVar10 + -6;
        if (plVar10 == plVar3) {
          pcVar5 = *(code **)(*plVar3 + 0x20);
LAB_00fd6f78:
          (*pcVar5)();
        }
        else if (plVar3 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar3 + 0x28);
          goto LAB_00fd6f78;
        }
      } while (plVar9 != plVar10);
      plVar3 = *(long **)(param_1 + 0x40);
    }
    *(long **)(param_1 + 0x48) = plVar9;
    free(plVar3);
  }
  plVar9 = *(long **)(param_1 + 0x30);
  if ((long *)(param_1 + 0x10) == plVar9) {
    pcVar5 = *(code **)(*plVar9 + 0x20);
  }
  else {
    if (plVar9 == (long *)0x0) goto LAB_00fd6fdc;
    pcVar5 = *(code **)(*plVar9 + 0x28);
  }
  (*pcVar5)();
LAB_00fd6fdc:
  lVar4 = *(long *)PTR_DAT_019a2b60;
  if (lVar4 == 0) {
    lVar4 = thunk_FUN_01728c08(PTR_DAT_019a2b60);
  }
                    /* try { // try from 00fd6fec to 00fd7067 has its CatchHandler @ 00fd7084 */
  FUN_013fea28(lVar4,param_1);
  return;
}


// ==== 00fd72e0  FUN_00fd72e0  size=12

void FUN_00fd72e0(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(param_1);
    return;
  }
  return;
}


// ==== 00fd72ec  FUN_00fd72ec  size=152

void FUN_00fd72ec(long *param_1)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  long local_30;
  long *local_28;
  
  pcVar3 = (code *)*param_1;
  plVar1 = (long *)(param_1[2] + (param_1[1] >> 1));
  if ((param_1[1] & 1U) != 0) {
    pcVar3 = *(code **)(pcVar3 + *plVar1);
  }
  local_30 = param_1[3];
  local_28 = (long *)param_1[4];
  if (local_28 != (long *)0x0) {
    FUN_0192a820(1,local_28 + 1);
  }
                    /* try { // try from 00fd7328 to 00fd7333 has its CatchHandler @ 00fd7384 */
  (*pcVar3)(plVar1,&local_30);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 01922100  FUN_01922100  size=48

void FUN_01922100(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_01a6b438,FUN_01922144);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0192159c("std::__libcpp_tls_create() failed in __cxa_thread_atexit()");
}


// ==== 0192380c  FUN_0192380c  size=12

char * FUN_0192380c(void)

{
  return "std::bad_cast";
}


// ==== 0192382c  FUN_0192382c  size=12

char * FUN_0192382c(void)

{
  return "std::bad_typeid";
}


// ==== 019144b4  FUN_019144b4  size=56

void FUN_019144b4(pthread_t *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = pthread_join(*param_1,(void **)0x0);
    if (iVar1 == 0) {
      *param_1 = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(iVar1,"thread::join failed");
}


// ==== 019144ec  FUN_019144ec  size=52

void FUN_019144ec(pthread_t *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = pthread_detach(*param_1);
    if (iVar1 == 0) {
      *param_1 = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_019143cc(iVar1,"thread::detach failed");
}


// ==== 0168d804  FUN_0168d804  size=284

void FUN_0168d804(double *param_1)

{
  double dVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  double *local_48;
  char local_40;
  double local_38;
  
  dVar4 = (double)(ulong)(*(byte *)(param_1 + 1) >> 1);
  dVar1 = (double)((long)param_1 + 9);
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    dVar4 = param_1[2];
    dVar1 = param_1[3];
  }
  FUN_016d3d84(dVar1,(long)dVar1 + (long)dVar4);
  dVar4 = *param_1;
  while( true ) {
    local_40 = '\x01';
    local_48 = param_1 + 5;
    FUN_01910b30(param_1 + 5);
    lVar3 = FUN_018f5418();
    local_38 = dVar4 * 1000000000.0 + (double)lVar3;
    do {
      if (*(char *)(param_1 + 0x16) != '\0') goto LAB_0168d8e4;
                    /* try { // try from 0168d888 to 0168d897 has its CatchHandler @ 0168d928 */
      iVar2 = FUN_0168d9dc(param_1 + 10,&local_48,&local_38);
    } while (iVar2 != 1);
    if (*(char *)(param_1 + 0x16) != '\0') break;
    if (local_40 == '\0') {
                    /* try { // try from 0168d90c to 0168d91f has its CatchHandler @ 0168d924 */
                    /* WARNING: Subroutine does not return */
      FUN_019143cc(1,"unique_lock::unlock: not locked");
    }
    FUN_01910b6c(local_48);
    local_40 = '\0';
    if ((long *)param_1[0x14] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 0168d8cc to 0168d8cf has its CatchHandler @ 0168d920 */
    (**(code **)(*(long *)param_1[0x14] + 0x30))();
    if (local_40 != '\0') {
      FUN_01910b6c(local_48);
    }
  }
LAB_0168d8e4:
  if (local_40 != '\0') {
    FUN_01910b6c(local_48);
  }
  return;
}


// ==== 00ce0c38  FUN_00ce0c38  size=192

void FUN_00ce0c38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  byte local_38;
  char local_37 [8];
  undefined7 uStack_2f;
  char cStack_28;
  undefined4 uStack_27;
  undefined1 uStack_23;
  undefined2 uStack_22;
  undefined1 auStack_20 [8];
  byte *local_18;
  
  lVar1 = FUN_006dfbb4(param_3);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 3) {
    if (*(char *)(lVar1 + 0x28) != '\0') {
      local_18 = &local_38;
      uStack_23 = 0;
      local_38 = 0x28;
      uStack_27 = 0x73656d61;
      uStack_2f = (undefined7)s_num_low_light_frames_0037c7ca._8_8_;
      cStack_28 = SUB81(s_num_low_light_frames_0037c7ca._8_8_,7);
      local_37[0] = s_num_low_light_frames_0037c7ca[0];
      local_37[1] = s_num_low_light_frames_0037c7ca[1];
      local_37[2] = s_num_low_light_frames_0037c7ca[2];
      local_37[3] = s_num_low_light_frames_0037c7ca[3];
      local_37[4] = s_num_low_light_frames_0037c7ca[4];
      local_37[5] = s_num_low_light_frames_0037c7ca[5];
      local_37[6] = s_num_low_light_frames_0037c7ca[6];
      local_37[7] = s_num_low_light_frames_0037c7ca[7];
                    /* try { // try from 00ce0c94 to 00ce0caf has its CatchHandler @ 00ce0cf8 */
      lVar1 = FUN_00cde100(param_4,&local_38,&DAT_0045ec6f,&local_18,auStack_20);
      if (*(int *)(lVar1 + 0x418) != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce0cf4 to 00ce0cf7 has its CatchHandler @ 00ce0cf8 */
        FUN_006db908();
      }
      if ((local_38 & 1) != 0) {
        free((void *)CONCAT26(uStack_22,CONCAT15(uStack_23,CONCAT41(uStack_27,cStack_28))));
      }
      *(int *)(lVar1 + 0x28) = *(int *)(lVar1 + 0x28) + 1;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce0d98  FUN_00ce0d98  size=480

/* WARNING: Type propagation algorithm not settling */

void FUN_00ce0d98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined7 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  double dVar8;
  byte local_60;
  char local_5f [8];
  undefined7 uStack_57;
  char cStack_50;
  undefined2 uStack_4f;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  float local_48;
  undefined4 uStack_44;
  char cStack_40;
  undefined7 uStack_3f;
  char cStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  
  local_48 = (float)param_2;
  uStack_44 = (undefined4)((ulong)param_2 >> 0x20);
  lVar6 = FUN_00cd97fc(param_4,param_2,&DAT_0045ec6f,&local_48,&local_60);
  if (*(int *)(lVar6 + 0x418) == 6) {
    lVar7 = FUN_006dfbb4(param_3,param_2);
    if (lVar7 == 0) {
LAB_00ce0f5c:
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar7 + 0x428) == 2) {
      dVar8 = *(double *)(lVar7 + 0x28);
      if (((0.0 < dVar8) && (ABS(dVar8) != INFINITY)) && (!NAN(ABS(dVar8)))) {
        local_48 = (float)dVar8;
        FUN_0175b2b8(lVar6 + 0x28,&local_48);
      }
      uVar1 = s_is_low_light_frame_003a1b17._0_8_;
      uStack_37 = 0x656d;
      uStack_3f = (undefined7)s_is_low_light_frame_003a1b17._8_8_;
      uVar3 = uStack_3f;
      cStack_38 = SUB81(s_is_low_light_frame_003a1b17._8_8_,7);
      cVar4 = cStack_38;
      local_48 = (float)CONCAT31((int3)s_is_low_light_frame_003a1b17._0_8_,0x24);
      uStack_44 = SUB84(s_is_low_light_frame_003a1b17._0_8_,3);
      cStack_40 = SUB81(s_is_low_light_frame_003a1b17._0_8_,7);
      uStack_35 = 0;
                    /* try { // try from 00ce0e58 to 00ce0e63 has its CatchHandler @ 00ce0f78 */
      lVar7 = FUN_006dfbb4(param_3,&local_48);
      uVar2 = s_is_low_light_frame_003a1b17._0_8_;
      if (lVar7 == 0) {
        bVar5 = false;
      }
      else {
        local_60 = 0x24;
        s_is_low_light_frame_003a1b17[0] = (char)uVar1;
        s_is_low_light_frame_003a1b17[1] = SUB81(uVar1,1);
        s_is_low_light_frame_003a1b17[2] = SUB81(uVar1,2);
        s_is_low_light_frame_003a1b17[3] = SUB81(uVar1,3);
        s_is_low_light_frame_003a1b17[4] = SUB81(uVar1,4);
        s_is_low_light_frame_003a1b17[5] = SUB81(uVar1,5);
        s_is_low_light_frame_003a1b17[6] = SUB81(uVar1,6);
        s_is_low_light_frame_003a1b17[7] = SUB81(uVar1,7);
        local_5f[0] = s_is_low_light_frame_003a1b17[0];
        local_5f[1] = s_is_low_light_frame_003a1b17[1];
        local_5f[2] = s_is_low_light_frame_003a1b17[2];
        local_5f[3] = s_is_low_light_frame_003a1b17[3];
        local_5f[4] = s_is_low_light_frame_003a1b17[4];
        local_5f[5] = s_is_low_light_frame_003a1b17[5];
        local_5f[6] = s_is_low_light_frame_003a1b17[6];
        local_5f[7] = s_is_low_light_frame_003a1b17[7];
        uStack_4f = 0x656d;
        uStack_4d = 0;
                    /* try { // try from 00ce0e84 to 00ce0e8f has its CatchHandler @ 00ce0f88 */
        s_is_low_light_frame_003a1b17._0_8_ = uVar2;
        uStack_57 = uVar3;
        cStack_50 = cVar4;
        lVar7 = FUN_006dfbb4(param_3,&local_60);
        if (lVar7 == 0) {
                    /* try { // try from 00ce0f68 to 00ce0f77 has its CatchHandler @ 00ce0f88 */
                    /* WARNING: Subroutine does not return */
          FUN_006e0d34("unordered_map::at: key not found");
        }
        if (*(int *)(lVar7 + 0x428) != 3) {
                    /* WARNING: Subroutine does not return */
          FUN_006db908();
        }
        bVar5 = *(char *)(lVar7 + 0x28) != '\0';
        if ((local_60 & 1) != 0) {
          free((void *)CONCAT44(uStack_4c,CONCAT13(uStack_4d,CONCAT21(uStack_4f,cStack_50))));
        }
      }
      if (((uint)local_48 & 1) != 0) {
        free((void *)CONCAT44(uStack_34,CONCAT13(uStack_35,CONCAT21(uStack_37,cStack_38))));
      }
      if (bVar5) {
        lVar7 = FUN_006dfbb4(param_3,param_2);
        if (lVar7 == 0) goto LAB_00ce0f5c;
        if (*(int *)(lVar7 + 0x428) != 2) goto LAB_00ce0f58;
        dVar8 = *(double *)(lVar7 + 0x28);
        if (((0.0 < dVar8) && (ABS(dVar8) != INFINITY)) && (!NAN(ABS(dVar8)))) {
          local_48 = (float)dVar8;
          FUN_0175b2b8(lVar6 + 0x58,&local_48);
        }
      }
      return;
    }
  }
LAB_00ce0f58:
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce1048  FUN_00ce1048  size=180

void FUN_00ce1048(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  double dVar3;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  float local_24;
  
  local_30 = param_2;
  lVar1 = FUN_00cd97fc(param_4,param_2,&DAT_0045ec6f,&local_30,auStack_38);
  if (*(int *)(lVar1 + 0x418) == 4) {
    lVar2 = FUN_006dfbb4(param_3,param_2);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar2 + 0x428) == 2) {
      dVar3 = *(double *)(lVar2 + 0x28);
      if (((0.0 <= dVar3) && (ABS(dVar3) != INFINITY)) && (!NAN(ABS(dVar3)))) {
        local_24 = (float)dVar3;
        FUN_0175b2b8(lVar1 + 0x28,&local_24);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce1180  FUN_00ce1180  size=180

void FUN_00ce1180(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  double dVar3;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  float local_24;
  
  local_30 = param_2;
  lVar1 = FUN_00cd97fc(param_4,param_2,&DAT_0045ec6f,&local_30,auStack_38);
  if (*(int *)(lVar1 + 0x418) == 4) {
    lVar2 = FUN_006dfbb4(param_3,param_2);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar2 + 0x428) == 2) {
      dVar3 = *(double *)(lVar2 + 0x28);
      if (((0.0 < dVar3) && (ABS(dVar3) != INFINITY)) && (!NAN(ABS(dVar3)))) {
        local_24 = (float)dVar3;
        FUN_0175b2b8(lVar1 + 0x28,&local_24);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce12b8  FUN_00ce12b8  size=316

void FUN_00ce12b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  undefined8 local_48;
  undefined1 auStack_38 [4];
  float local_34;
  
  local_48 = param_2;
  lVar2 = FUN_00cd97fc(param_4,param_2,&DAT_0045ec6f,&local_48,auStack_38);
  if (*(int *)(lVar2 + 0x418) == 6) {
    lVar3 = FUN_006dfbb4(param_3,param_2);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar3 + 0x428) == 9) {
      pfVar4 = *(float **)(lVar3 + 0x28);
      pfVar1 = *(float **)(lVar3 + 0x30);
      if (pfVar4 != pfVar1) {
        do {
          local_34 = *pfVar4;
          if (((0.0 <= local_34) && (ABS(local_34) != INFINITY)) && (!NAN(ABS(local_34)))) {
            FUN_0175b2b8(lVar2 + 0x28,&local_34);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar3 + 0x40);
      pfVar1 = *(float **)(lVar3 + 0x48);
      if (pfVar4 != pfVar1) {
        do {
          local_34 = *pfVar4;
          if (((0.0 <= local_34) && (ABS(local_34) != INFINITY)) && (!NAN(ABS(local_34)))) {
            FUN_0175b2b8(lVar2 + 0x58,&local_34);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce1478  FUN_00ce1478  size=232

void FUN_00ce1478(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  float local_34;
  
  local_40 = param_2;
  lVar2 = FUN_00cd97fc(param_4,param_2,&DAT_0045ec6f,&local_40,auStack_48);
  if (*(int *)(lVar2 + 0x418) == 6) {
    lVar3 = FUN_006dfbb4(param_3,param_2);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar3 + 0x428) == 0xb) {
      puVar1 = *(ulong **)(lVar3 + 0x30);
      if (*(ulong **)(lVar3 + 0x28) != puVar1) {
        puVar4 = *(ulong **)(lVar3 + 0x28);
        do {
          puVar5 = puVar4 + 1;
          local_34 = (float)*puVar4;
          FUN_0175b2b8(lVar2 + 0x28,&local_34);
          puVar4 = puVar5;
        } while (puVar1 != puVar5);
      }
      puVar1 = *(ulong **)(lVar3 + 0x48);
      if (*(ulong **)(lVar3 + 0x40) != puVar1) {
        puVar4 = *(ulong **)(lVar3 + 0x40);
        do {
          puVar5 = puVar4 + 1;
          local_34 = (float)*puVar4;
          FUN_0175b2b8(lVar2 + 0x58,&local_34);
          puVar4 = puVar5;
        } while (puVar1 != puVar5);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce15e4  FUN_00ce15e4  size=152

void FUN_00ce15e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  
  local_28 = param_2;
  lVar1 = FUN_00cd97fc(param_4,param_2,&DAT_0045ec6f,&local_28,auStack_30);
  if (*(int *)(lVar1 + 0x418) == 5) {
    lVar2 = FUN_006dfbb4(param_3,param_2);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar2 + 0x428) == 8) {
      *(int *)(lVar1 + 0x28) = *(int *)(lVar1 + 0x28) + *(int *)(lVar2 + 0x28);
      *(int *)(lVar1 + 0x2c) = *(int *)(lVar1 + 0x2c) + *(int *)(lVar2 + 0x2c);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce1700  FUN_00ce1700  size=1140

void FUN_00ce1700(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float local_60;
  undefined5 uStack_5c;
  undefined4 uStack_57;
  char cStack_53;
  char cStack_52;
  char cStack_51;
  char cStack_50;
  undefined6 uStack_4f;
  undefined1 uStack_49;
  undefined1 auStack_48 [8];
  undefined1 *local_38;
  
  uStack_57 = 0x73746174;
  local_60._1_3_ = (undefined3)s_finger_stats_00379090._0_8_;
  local_60 = (float)CONCAT31(local_60._1_3_,0x18);
  uStack_5c = SUB85(s_finger_stats_00379090._0_8_,3);
  cStack_53 = 0;
                    /* try { // try from 00ce1744 to 00ce174b has its CatchHandler @ 00ce1b78 */
  lVar2 = FUN_006dfbb4(param_3,&local_60);
  if (lVar2 == 0) {
                    /* try { // try from 00ce1b60 to 00ce1b6f has its CatchHandler @ 00ce1b78 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar2 + 0x428) == 0xe) {
    if (((uint)local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,CONCAT61(uStack_4f,cStack_50)));
    }
    uStack_49 = 0;
    uStack_57 = (undefined4)s_fingertip_jitter_stats_00379061._8_6_;
    cStack_53 = SUB61(s_fingertip_jitter_stats_00379061._8_6_,4);
    cStack_52 = SUB61(s_fingertip_jitter_stats_00379061._8_6_,5);
    local_60._1_3_ = (undefined3)s_fingertip_jitter_stats_00379061._0_8_;
    local_60 = (float)CONCAT31(local_60._1_3_,0x2c);
    uStack_5c = SUB85(s_fingertip_jitter_stats_00379061._0_8_,3);
    cStack_51 = (char)s_fingertip_jitter_stats_00379061._14_2_;
    cStack_50 = SUB21(s_fingertip_jitter_stats_00379061._14_2_,1);
    uStack_4f._0_1_ = s_fingertip_jitter_stats_00379061[0x10];
    uStack_4f._1_1_ = s_fingertip_jitter_stats_00379061[0x11];
    uStack_4f._2_1_ = s_fingertip_jitter_stats_00379061[0x12];
    uStack_4f._3_1_ = s_fingertip_jitter_stats_00379061[0x13];
    uStack_4f._4_1_ = s_fingertip_jitter_stats_00379061[0x14];
    uStack_4f._5_1_ = s_fingertip_jitter_stats_00379061[0x15];
                    /* try { // try from 00ce179c to 00ce17b7 has its CatchHandler @ 00ce1b74 */
    local_38 = (undefined1 *)&local_60;
    lVar3 = FUN_00cde100(param_4,&local_60,&DAT_0045ec6f,&local_38,auStack_48);
    if (*(int *)(lVar3 + 0x418) == 0xe) {
      if (((uint)local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,CONCAT61(uStack_4f,cStack_50)));
      }
      pfVar4 = *(float **)(lVar2 + 0x28);
      pfVar1 = *(float **)(lVar2 + 0x30);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0x28,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar2 + 0x40);
      pfVar1 = *(float **)(lVar2 + 0x48);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0x58,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar2 + 0x58);
      pfVar1 = *(float **)(lVar2 + 0x60);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0x88,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar2 + 0x70);
      pfVar1 = *(float **)(lVar2 + 0x78);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0xb8,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar2 + 0x88);
      pfVar1 = *(float **)(lVar2 + 0x90);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0xe8,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar2 + 0xa0);
      pfVar1 = *(float **)(lVar2 + 0xa8);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0x118,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar2 + 0xb8);
      pfVar1 = *(float **)(lVar2 + 0xc0);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0x148,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar2 + 0xd0);
      pfVar1 = *(float **)(lVar2 + 0xd8);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0x178,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar2 + 0xe8);
      pfVar1 = *(float **)(lVar2 + 0xf0);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0x1a8,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      pfVar4 = *(float **)(lVar2 + 0x100);
      pfVar1 = *(float **)(lVar2 + 0x108);
      if (pfVar4 != pfVar1) {
        do {
          local_60 = *pfVar4;
          if (((0.0 <= local_60) && (ABS(local_60) != INFINITY)) && (!NAN(ABS(local_60)))) {
            FUN_0175b2b8(lVar3 + 0x1d8,&local_60);
          }
          pfVar4 = pfVar4 + 1;
        } while (pfVar1 != pfVar4);
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce1b70 to 00ce1b73 has its CatchHandler @ 00ce1b74 */
    FUN_006db908();
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00ce1c18  FUN_00ce1c18  size=376

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce1c18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined1 auStack_40 [8];
  undefined1 *local_38;
  
  FUN_00703268(&local_60,param_2,"_lh");
                    /* try { // try from 00ce1c50 to 00ce1c6b has its CatchHandler @ 00ce1d94 */
  local_38 = (undefined1 *)&local_60;
  lVar5 = FUN_00cde100(param_4,&local_60,&DAT_0045ec6f,&local_38,auStack_40);
  if (*(int *)(lVar5 + 0x418) != 0x10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce1d78 to 00ce1d7b has its CatchHandler @ 00ce1d94 */
    FUN_006db908();
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  FUN_00703268(&local_60,param_2,"_rh");
                    /* try { // try from 00ce1ca8 to 00ce1cc3 has its CatchHandler @ 00ce1d90 */
  local_38 = (undefined1 *)&local_60;
  lVar6 = FUN_00cde100(param_4,&local_60,&DAT_0045ec6f,&local_38,auStack_40);
  if (*(int *)(lVar6 + 0x418) == 0x10) {
    if (((byte)local_60 & 1) != 0) {
      free(local_50);
    }
    local_50 = (char *)FUN_0068b3fc(0x30);
    uVar4 = s_calibration_filter_exit_reason_c_0037854f._16_8_;
    uVar3 = s_calibration_filter_exit_reason_c_0037854f._0_8_;
    uVar1 = CONCAT35(s_calibration_filter_exit_reason_c_0037854f._29_3_,
                     s_calibration_filter_exit_reason_c_0037854f._24_5_);
    uVar2 = CONCAT53(s_calibration_filter_exit_reason_c_0037854f._32_5_,
                     s_calibration_filter_exit_reason_c_0037854f._29_3_);
    uStack_58 = _UNK_00411118;
    local_60 = _DAT_00411110;
    *(undefined8 *)(local_50 + 8) = s_calibration_filter_exit_reason_c_0037854f._8_8_;
    *(undefined8 *)local_50 = uVar3;
    *(undefined8 *)(local_50 + 0x18) = uVar1;
    *(undefined8 *)(local_50 + 0x10) = uVar4;
    *(undefined8 *)(local_50 + 0x1d) = uVar2;
    local_50[0x25] = '\0';
                    /* try { // try from 00ce1d18 to 00ce1d23 has its CatchHandler @ 00ce1d98 */
    lVar7 = FUN_006dfbb4(param_3,&local_60);
    if (lVar7 != 0) {
      if (*(int *)(lVar7 + 0x428) == 0xc) {
        if ((local_60 & 1) != 0) {
          free(local_50);
        }
        FUN_00cddc7c(lVar7 + 0x28,lVar5 + 0x28);
        FUN_00cddc7c(lVar7 + 0x40,lVar6 + 0x28);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
                    /* try { // try from 00ce1d80 to 00ce1d8f has its CatchHandler @ 00ce1d98 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce1d7c to 00ce1d7f has its CatchHandler @ 00ce1d90 */
  FUN_006db908();
}


// ==== 00ce1e4c  FUN_00ce1e4c  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce1e4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte bVar6;
  undefined7 uVar7;
  char cVar8;
  undefined7 uVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  byte local_70;
  undefined7 uStack_6f;
  char cStack_68;
  undefined7 uStack_67;
  char local_60;
  undefined4 uStack_5f;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined1 auStack_58 [8];
  byte *local_48;
  
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_00413c88;
  uVar4 = _DAT_00413c80;
  uVar3 = s_tracking_mode_counts_lh_003965b1._0_8_;
  uVar2 = CONCAT71(s_tracking_mode_counts_lh_003965b1._16_7_,s_tracking_mode_counts_lh_003965b1[0xf]
                  );
  uVar1 = CONCAT17(s_tracking_mode_counts_lh_003965b1[0xf],s_tracking_mode_counts_lh_003965b1._8_7_)
  ;
  local_48 = &local_70;
  local_60 = (char)pcVar10;
  uStack_5f = (undefined4)((ulong)pcVar10 >> 8);
  uStack_5b = (undefined1)((ulong)pcVar10 >> 0x28);
  uStack_5a = (undefined2)((ulong)pcVar10 >> 0x30);
  pcVar10[0x17] = '\0';
  cStack_68 = (char)uVar5;
  cVar8 = cStack_68;
  uStack_67 = (undefined7)((ulong)uVar5 >> 8);
  uVar9 = uStack_67;
  local_70 = (byte)uVar4;
  bVar6 = local_70;
  uStack_6f = (undefined7)((ulong)uVar4 >> 8);
  uVar7 = uStack_6f;
  *(undefined8 *)(pcVar10 + 0xf) = uVar2;
  *(undefined8 *)(pcVar10 + 8) = uVar1;
  *(undefined8 *)pcVar10 = uVar3;
                    /* try { // try from 00ce1ea8 to 00ce1ec3 has its CatchHandler @ 00ce2118 */
  lVar11 = FUN_00cde100(param_4,&local_70,&DAT_0045ec6f,&local_48,auStack_58);
  if (*(int *)(lVar11 + 0x418) != 10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce20fc to 00ce20ff has its CatchHandler @ 00ce2118 */
    FUN_006db908();
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,local_60))));
  }
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_tracking_mode_counts_rh_003963dc._0_8_;
  uVar2 = CONCAT71(s_tracking_mode_counts_rh_003963dc._16_7_,s_tracking_mode_counts_rh_003963dc[0xf]
                  );
  uVar1 = CONCAT17(s_tracking_mode_counts_rh_003963dc[0xf],s_tracking_mode_counts_rh_003963dc._8_7_)
  ;
  local_48 = &local_70;
  local_60 = (char)pcVar10;
  uStack_5f = (undefined4)((ulong)pcVar10 >> 8);
  uStack_5b = (undefined1)((ulong)pcVar10 >> 0x28);
  uStack_5a = (undefined2)((ulong)pcVar10 >> 0x30);
  pcVar10[0x17] = '\0';
  *(undefined8 *)(pcVar10 + 0xf) = uVar2;
  *(undefined8 *)(pcVar10 + 8) = uVar1;
  *(undefined8 *)pcVar10 = uVar3;
                    /* try { // try from 00ce1f1c to 00ce1f37 has its CatchHandler @ 00ce2114 */
  local_70 = bVar6;
  uStack_6f = uVar7;
  cStack_68 = cVar8;
  uStack_67 = uVar9;
  lVar12 = FUN_00cde100(param_4,&local_70,&DAT_0045ec6f,&local_48,auStack_58);
  if (*(int *)(lVar12 + 0x418) == 10) {
    if ((local_70 & 1) != 0) {
      free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,local_60))));
    }
    local_70 = 0x28;
    uStack_5f = 0x73746e75;
    uStack_67 = (undefined7)s_tracking_mode_counts_00378599._8_8_;
    local_60 = SUB81(s_tracking_mode_counts_00378599._8_8_,7);
    uStack_6f = (undefined7)s_tracking_mode_counts_00378599._0_8_;
    cStack_68 = SUB81(s_tracking_mode_counts_00378599._0_8_,7);
    uStack_5b = 0;
                    /* try { // try from 00ce1f80 to 00ce1f8b has its CatchHandler @ 00ce211c */
    lVar13 = FUN_006dfbb4(param_3,&local_70);
    if (lVar13 != 0) {
      if (*(int *)(lVar13 + 0x428) == 0xc) {
        if ((local_70 & 1) != 0) {
          free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,local_60))));
        }
        lVar14 = *(long *)(lVar13 + 0x28);
        if (*(long *)(lVar13 + 0x30) != lVar14) {
          lVar15 = 0;
          uVar16 = 0;
          do {
            FUN_01911874(&local_70,lVar14 + lVar15);
                    /* try { // try from 00ce2010 to 00ce2027 has its CatchHandler @ 00ce2124 */
            local_48 = &local_70;
            lVar14 = FUN_0076bbd8(lVar11 + 0x28,&local_70,&DAT_0045ec6f,&local_48,auStack_58);
            *(int *)(lVar14 + 0x28) = *(int *)(lVar14 + 0x28) + 1;
            if ((local_70 & 1) != 0) {
              free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,local_60))));
            }
            lVar14 = *(long *)(lVar13 + 0x28);
            uVar16 = uVar16 + 1;
            lVar15 = lVar15 + 0x18;
          } while (uVar16 < (ulong)((*(long *)(lVar13 + 0x30) - lVar14 >> 3) * -0x5555555555555555))
          ;
        }
        lVar11 = *(long *)(lVar13 + 0x40);
        if (*(long *)(lVar13 + 0x48) != lVar11) {
          lVar14 = 0;
          uVar16 = 0;
          do {
            FUN_01911874(&local_70,lVar11 + lVar14);
                    /* try { // try from 00ce20a8 to 00ce20bf has its CatchHandler @ 00ce2120 */
            local_48 = &local_70;
            lVar11 = FUN_0076bbd8(lVar12 + 0x28,&local_70,&DAT_0045ec6f,&local_48,auStack_58);
            *(int *)(lVar11 + 0x28) = *(int *)(lVar11 + 0x28) + 1;
            if ((local_70 & 1) != 0) {
              free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,local_60))));
            }
            lVar11 = *(long *)(lVar13 + 0x40);
            uVar16 = uVar16 + 1;
            lVar14 = lVar14 + 0x18;
          } while (uVar16 < (ulong)((*(long *)(lVar13 + 0x48) - lVar11 >> 3) * -0x5555555555555555))
          ;
        }
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
                    /* try { // try from 00ce2104 to 00ce2113 has its CatchHandler @ 00ce211c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce2100 to 00ce2103 has its CatchHandler @ 00ce2114 */
  FUN_006db908();
}


// ==== 00ce21c4  FUN_00ce21c4  size=364

void FUN_00ce21c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  byte local_48;
  char local_47 [8];
  undefined2 uStack_3f;
  uint uStack_3d;
  char cStack_39;
  char cStack_38;
  char cStack_37;
  undefined5 uStack_36;
  undefined1 uStack_31;
  undefined1 auStack_30 [8];
  byte *local_28;
  
  local_28 = &local_48;
  uStack_3d = uStack_3d & 0xffffff00;
  local_48 = 0x14;
  uStack_3f = 0x7365;
  local_47 = (char  [8])s_num_frames_0037c847._0_8_;
                    /* try { // try from 00ce2204 to 00ce221f has its CatchHandler @ 00ce2334 */
  lVar5 = FUN_00cde100(param_4,&local_48,&DAT_0045ec6f,&local_28,auStack_30);
  if (*(int *)(lVar5 + 0x418) != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce2318 to 00ce231b has its CatchHandler @ 00ce2334 */
    FUN_006db908();
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT17(uStack_31,CONCAT52(uStack_36,CONCAT11(cStack_37,cStack_38))));
  }
  uVar4 = s_is_dropped_frame_003a1b2a._8_8_;
  uVar2 = s_is_dropped_frame_003a1b2a._0_8_;
  *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
  uVar3 = s_is_dropped_frame_003a1b2a._0_8_;
  local_48 = 0x20;
  uStack_3f = (undefined2)uVar4;
  uStack_3d = SUB84(uVar4,2);
  cStack_39 = SUB81(uVar4,6);
  cStack_38 = SUB81(uVar4,7);
  s_is_dropped_frame_003a1b2a[0] = (char)uVar2;
  s_is_dropped_frame_003a1b2a[1] = SUB81(uVar2,1);
  s_is_dropped_frame_003a1b2a[2] = SUB81(uVar2,2);
  s_is_dropped_frame_003a1b2a[3] = SUB81(uVar2,3);
  s_is_dropped_frame_003a1b2a[4] = SUB81(uVar2,4);
  s_is_dropped_frame_003a1b2a[5] = SUB81(uVar2,5);
  s_is_dropped_frame_003a1b2a[6] = SUB81(uVar2,6);
  s_is_dropped_frame_003a1b2a[7] = SUB81(uVar2,7);
  local_47[0] = s_is_dropped_frame_003a1b2a[0];
  local_47[1] = s_is_dropped_frame_003a1b2a[1];
  local_47[2] = s_is_dropped_frame_003a1b2a[2];
  local_47[3] = s_is_dropped_frame_003a1b2a[3];
  local_47[4] = s_is_dropped_frame_003a1b2a[4];
  local_47[5] = s_is_dropped_frame_003a1b2a[5];
  local_47[6] = s_is_dropped_frame_003a1b2a[6];
  local_47[7] = s_is_dropped_frame_003a1b2a[7];
  cStack_37 = 0;
                    /* try { // try from 00ce2264 to 00ce226f has its CatchHandler @ 00ce2338 */
  s_is_dropped_frame_003a1b2a._0_8_ = uVar3;
  lVar5 = FUN_006dfbb4(param_3,&local_48);
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x428) != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    cVar1 = *(char *)(lVar5 + 0x28);
    if ((local_48 & 1) != 0) {
      free((void *)CONCAT17(uStack_31,CONCAT52(uStack_36,CONCAT11(cStack_37,cStack_38))));
    }
    if (cVar1 != '\0') {
      local_28 = &local_48;
      uStack_31 = 0;
      local_48 = 0x2c;
      uStack_3f = (undefined2)s_frame_drop_event_count_00374c1e._8_6_;
      uStack_3d = SUB64(s_frame_drop_event_count_00374c1e._8_6_,2);
      local_47[0] = s_frame_drop_event_count_00374c1e[0];
      local_47[1] = s_frame_drop_event_count_00374c1e[1];
      local_47[2] = s_frame_drop_event_count_00374c1e[2];
      local_47[3] = s_frame_drop_event_count_00374c1e[3];
      local_47[4] = s_frame_drop_event_count_00374c1e[4];
      local_47[5] = s_frame_drop_event_count_00374c1e[5];
      local_47[6] = s_frame_drop_event_count_00374c1e[6];
      local_47[7] = s_frame_drop_event_count_00374c1e[7];
      cStack_39 = (char)s_frame_drop_event_count_00374c1e._14_2_;
      cStack_38 = SUB21(s_frame_drop_event_count_00374c1e._14_2_,1);
      cStack_37 = (char)s_frame_drop_event_count_00374c1e._16_6_;
      uStack_36 = SUB65(s_frame_drop_event_count_00374c1e._16_6_,1);
                    /* try { // try from 00ce22c4 to 00ce22df has its CatchHandler @ 00ce2330 */
      lVar5 = FUN_00cde100(param_4,&local_48,&DAT_0045ec6f,&local_28,auStack_30);
      if (*(int *)(lVar5 + 0x418) != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce232c to 00ce232f has its CatchHandler @ 00ce2330 */
        FUN_006db908();
      }
      if ((local_48 & 1) != 0) {
        free((void *)CONCAT17(uStack_31,CONCAT52(uStack_36,CONCAT11(cStack_37,cStack_38))));
      }
      *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
    }
    return;
  }
                    /* try { // try from 00ce231c to 00ce232b has its CatchHandler @ 00ce2338 */
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("unordered_map::at: key not found");
}


// ==== 00ce23d8  FUN_00ce23d8  size=340

void FUN_00ce23d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  byte local_40;
  char local_3f [8];
  undefined7 uStack_37;
  char cStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 *local_18;
  
  local_40 = 0x20;
  uStack_37 = (undefined7)s_pipeline_version_00390bcb._8_8_;
  cStack_30 = SUB81(s_pipeline_version_00390bcb._8_8_,7);
  local_3f = (char  [8])s_pipeline_version_00390bcb._0_8_;
  uStack_2f = 0;
                    /* try { // try from 00ce2408 to 00ce240f has its CatchHandler @ 00ce2534 */
  lVar2 = FUN_006dfbb4(param_3,&local_40);
  if (lVar2 == 0) {
                    /* try { // try from 00ce2518 to 00ce2527 has its CatchHandler @ 00ce2534 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar2 + 0x428) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  iVar1 = *(int *)(lVar2 + 0x28);
  if ((local_40 & 1) != 0) {
    free((void *)CONCAT44(uStack_2c,
                          CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30)))));
  }
  if (iVar1 == 1) {
    uStack_2d = 0;
    local_40 = 0x24;
    uStack_2f = 0x76;
    uStack_2e = 0x31;
    uStack_37 = (undefined7)s_pipeline_counts_v1_003b7a14._8_8_;
    cStack_30 = SUB81(s_pipeline_counts_v1_003b7a14._8_8_,7);
    local_3f[0] = s_pipeline_counts_v1_003b7a14[0];
    local_3f[1] = s_pipeline_counts_v1_003b7a14[1];
    local_3f[2] = s_pipeline_counts_v1_003b7a14[2];
    local_3f[3] = s_pipeline_counts_v1_003b7a14[3];
    local_3f[4] = s_pipeline_counts_v1_003b7a14[4];
    local_3f[5] = s_pipeline_counts_v1_003b7a14[5];
    local_3f[6] = s_pipeline_counts_v1_003b7a14[6];
    local_3f[7] = s_pipeline_counts_v1_003b7a14[7];
                    /* try { // try from 00ce24c4 to 00ce24df has its CatchHandler @ 00ce252c */
    local_18 = &local_40;
    lVar2 = FUN_00cde100(param_4,&local_40,&DAT_0045ec6f,&local_18,auStack_28);
    if (*(int *)(lVar2 + 0x418) != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce2528 to 00ce252b has its CatchHandler @ 00ce252c */
      FUN_006db908();
    }
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    uStack_2d = 0;
    local_40 = 0x24;
    uStack_2f = 0x76;
    uStack_2e = 0x32;
    uStack_37 = (undefined7)s_pipeline_counts_v2_003b650e._8_8_;
    cStack_30 = SUB81(s_pipeline_counts_v2_003b650e._8_8_,7);
    local_3f[0] = s_pipeline_counts_v2_003b650e[0];
    local_3f[1] = s_pipeline_counts_v2_003b650e[1];
    local_3f[2] = s_pipeline_counts_v2_003b650e[2];
    local_3f[3] = s_pipeline_counts_v2_003b650e[3];
    local_3f[4] = s_pipeline_counts_v2_003b650e[4];
    local_3f[5] = s_pipeline_counts_v2_003b650e[5];
    local_3f[6] = s_pipeline_counts_v2_003b650e[6];
    local_3f[7] = s_pipeline_counts_v2_003b650e[7];
                    /* try { // try from 00ce246c to 00ce2497 has its CatchHandler @ 00ce2530 */
    local_18 = &local_40;
    lVar2 = FUN_00cde100(param_4,&local_40,&DAT_0045ec6f,&local_18,auStack_28);
    if (*(int *)(lVar2 + 0x418) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
  }
  if ((local_40 & 1) != 0) {
    free((void *)CONCAT44(uStack_2c,
                          CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,cStack_30)))));
  }
  *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
  return;
}


// ==== 00ce25d4  FUN_00ce25d4  size=460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce25d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined3 uVar7;
  undefined4 uVar8;
  char cVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float local_60;
  undefined4 uStack_5c;
  char cStack_58;
  undefined2 uStack_57;
  undefined1 uStack_55;
  undefined4 uStack_54;
  char *local_50;
  undefined1 auStack_40 [8];
  undefined1 *local_38;
  
  local_38 = (undefined1 *)&local_60;
  uStack_55 = 0;
  uStack_57 = 0x6574;
  local_60._1_3_ = (undefined3)s_camera_frame_rate_0039f649._7_8_;
  uVar7 = local_60._1_3_;
  local_60 = (float)CONCAT31(local_60._1_3_,0x14);
  uStack_5c = SUB84(s_camera_frame_rate_0039f649._7_8_,3);
  uVar8 = uStack_5c;
  cStack_58 = SUB81(s_camera_frame_rate_0039f649._7_8_,7);
  cVar9 = cStack_58;
                    /* try { // try from 00ce261c to 00ce2637 has its CatchHandler @ 00ce27a4 */
  lVar10 = FUN_00cde100(param_4,&local_60,&DAT_0045ec6f,&local_38,auStack_40);
  if (*(int *)(lVar10 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce2788 to 00ce278b has its CatchHandler @ 00ce27a4 */
    FUN_006db908();
  }
  if (((uint)local_60 & 1) != 0) {
    free(local_50);
  }
  local_60 = (float)CONCAT31(uVar7,0x14);
  uStack_57 = 0x6574;
  uStack_55 = 0;
  uStack_5c = uVar8;
  cStack_58 = cVar9;
                    /* try { // try from 00ce2670 to 00ce267b has its CatchHandler @ 00ce27a8 */
  lVar11 = FUN_006dfbb4(param_3,&local_60);
  if (lVar11 != 0) {
    if (*(int *)(lVar11 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    fVar12 = *(float *)(lVar11 + 0x28);
    if (((uint)local_60 & 1) != 0) {
      free(local_50);
    }
    local_60 = fVar12;
    if (((0.0 < fVar12) && (ABS(fVar12) != INFINITY)) && (!NAN(ABS(fVar12)))) {
      FUN_0175b2b8(lVar10 + 0x28,&local_60);
    }
    if (0.0 < fVar12) {
      local_50 = (char *)FUN_0068b3fc(0x20);
      uVar6 = _UNK_00411918;
      uVar5 = _DAT_00411910;
      uVar4 = s_num_frames_per_frame_rate_group_003866ce._23_8_;
      uVar3 = s_num_frames_per_frame_rate_group_003866ce._0_8_;
      uVar2 = CONCAT71(s_num_frames_per_frame_rate_group_003866ce._16_7_,
                       s_num_frames_per_frame_rate_group_003866ce[0xf]);
      uVar1 = CONCAT17(s_num_frames_per_frame_rate_group_003866ce[0xf],
                       s_num_frames_per_frame_rate_group_003866ce._8_7_);
      local_50[0x1f] = '\0';
      cStack_58 = (char)uVar6;
      uStack_57 = (undefined2)((ulong)uVar6 >> 8);
      uStack_55 = (undefined1)((ulong)uVar6 >> 0x18);
      uStack_54 = (undefined4)((ulong)uVar6 >> 0x20);
      local_60 = (float)uVar5;
      uStack_5c = (undefined4)((ulong)uVar5 >> 0x20);
      *(undefined8 *)(local_50 + 0x17) = uVar4;
      *(undefined8 *)(local_50 + 0xf) = uVar2;
      *(undefined8 *)(local_50 + 8) = uVar1;
      *(undefined8 *)local_50 = uVar3;
                    /* try { // try from 00ce2724 to 00ce273f has its CatchHandler @ 00ce27a0 */
      local_38 = (undefined1 *)&local_60;
      lVar10 = FUN_00cde100(param_4,&local_60,&DAT_0045ec6f,&local_38,auStack_40);
      if (*(int *)(lVar10 + 0x418) != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce279c to 00ce279f has its CatchHandler @ 00ce27a0 */
        FUN_006db908();
      }
      if (((uint)local_60 & 1) != 0) {
        free(local_50);
      }
      lVar11 = (ulong)(35.0 <= fVar12) * 4;
      *(int *)(lVar10 + 0x28 + lVar11) = *(int *)(lVar10 + 0x28 + lVar11) + 1;
    }
    return;
  }
                    /* try { // try from 00ce278c to 00ce279b has its CatchHandler @ 00ce27a8 */
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("unordered_map::at: key not found");
}


// ==== 00ce2848  FUN_00ce2848  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce2848(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined5 uVar8;
  undefined2 uVar9;
  char cVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  float fVar15;
  byte local_60;
  undefined5 uStack_5f;
  undefined2 uStack_5a;
  char cStack_58;
  undefined2 uStack_57;
  char cStack_55;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined1 uStack_51;
  char *local_50;
  undefined1 auStack_40 [8];
  undefined1 *local_38;
  
  local_60 = 0x14;
  uStack_57 = 0x6574;
  uStack_5f = (undefined5)s_camera_frame_rate_0039f649._7_8_;
  uVar8 = uStack_5f;
  uStack_5a = SUB82(s_camera_frame_rate_0039f649._7_8_,5);
  uVar9 = uStack_5a;
  cStack_58 = SUB81(s_camera_frame_rate_0039f649._7_8_,7);
  cVar10 = cStack_58;
  cStack_55 = 0;
                    /* try { // try from 00ce2888 to 00ce2893 has its CatchHandler @ 00ce2a50 */
  lVar11 = FUN_006dfbb4(param_3,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (lVar11 != 0) {
    local_60 = 0x14;
    uStack_57 = 0x6574;
    cStack_55 = 0;
    uStack_5f = uVar8;
    uStack_5a = uVar9;
    cStack_58 = cVar10;
                    /* try { // try from 00ce28c4 to 00ce28cf has its CatchHandler @ 00ce2a54 */
    lVar11 = FUN_006dfbb4(param_3,&local_60);
    if (lVar11 == 0) {
                    /* try { // try from 00ce2a24 to 00ce2a33 has its CatchHandler @ 00ce2a54 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar11 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    fVar15 = *(float *)(lVar11 + 0x28);
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if (0.0 < fVar15) {
      uVar14 = (ulong)(35.0 <= fVar15);
      local_60 = 0x1a;
      uStack_5f._0_1_ = s_is_hand_valid_003a73c8[0];
      uStack_5f._1_1_ = s_is_hand_valid_003a73c8[1];
      uStack_5f._2_1_ = s_is_hand_valid_003a73c8[2];
      uStack_5f._3_1_ = s_is_hand_valid_003a73c8[3];
      uStack_5f._4_1_ = s_is_hand_valid_003a73c8[4];
      uStack_5a = (undefined2)s_is_hand_valid_003a73c8._5_3_;
      cStack_58 = SUB31(s_is_hand_valid_003a73c8._5_3_,2);
      uStack_57 = (undefined2)s_is_hand_valid_003a73c8._8_5_;
      cStack_55 = SUB51(s_is_hand_valid_003a73c8._8_5_,2);
      uStack_54 = SUB52(s_is_hand_valid_003a73c8._8_5_,3);
      uStack_52 = 0;
                    /* try { // try from 00ce2930 to 00ce293b has its CatchHandler @ 00ce2a4c */
      lVar11 = FUN_006dfbb4(param_3,&local_60);
      if (lVar11 == 0) {
                    /* try { // try from 00ce2a34 to 00ce2a43 has its CatchHandler @ 00ce2a4c */
                    /* WARNING: Subroutine does not return */
        FUN_006e0d34("unordered_map::at: key not found");
      }
      if (*(int *)(lVar11 + 0x428) != 5) {
                    /* WARNING: Subroutine does not return */
        FUN_006db908();
      }
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
      local_50 = (char *)FUN_0068b3fc(0x30);
      uVar7 = _UNK_0040eef8;
      uVar6 = _DAT_0040eef0;
      uVar5 = s_num_valid_hand_pose_per_frame_ra_003866ee._32_8_;
      uVar4 = s_num_valid_hand_pose_per_frame_ra_003866ee._24_8_;
      uVar3 = s_num_valid_hand_pose_per_frame_ra_003866ee._16_8_;
      uVar2 = s_num_valid_hand_pose_per_frame_ra_003866ee._8_8_;
      uVar1 = s_num_valid_hand_pose_per_frame_ra_003866ee._0_8_;
      local_50[0x28] = '\0';
      cStack_58 = (char)uVar7;
      uStack_57 = (undefined2)((ulong)uVar7 >> 8);
      cStack_55 = (char)((ulong)uVar7 >> 0x18);
      uStack_54 = (undefined2)((ulong)uVar7 >> 0x20);
      uStack_52 = (undefined1)((ulong)uVar7 >> 0x30);
      uStack_51 = (undefined1)((ulong)uVar7 >> 0x38);
      local_60 = (byte)uVar6;
      uStack_5f = (undefined5)((ulong)uVar6 >> 8);
      uStack_5a = (undefined2)((ulong)uVar6 >> 0x30);
      *(undefined8 *)(local_50 + 8) = uVar2;
      *(undefined8 *)local_50 = uVar1;
      *(undefined8 *)(local_50 + 0x18) = uVar4;
      *(undefined8 *)(local_50 + 0x10) = uVar3;
      *(undefined8 *)(local_50 + 0x20) = uVar5;
                    /* try { // try from 00ce299c to 00ce29b7 has its CatchHandler @ 00ce2a48 */
      local_38 = &local_60;
      lVar12 = FUN_00cde100(param_4,&local_60,&DAT_0045ec6f,&local_38,auStack_40);
      if (*(int *)(lVar12 + 0x418) != 0xf) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce2a44 to 00ce2a47 has its CatchHandler @ 00ce2a48 */
        FUN_006db908();
      }
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
      if (*(char *)(lVar11 + 0x28) != '\0') {
        lVar13 = uVar14 * 4;
        *(int *)(lVar12 + 0x28 + lVar13) = *(int *)(lVar12 + 0x28 + lVar13) + 1;
      }
      if (*(char *)(lVar11 + 0x29) != '\0') {
        lVar12 = lVar12 + uVar14 * 4;
        *(int *)(lVar12 + 0x30) = *(int *)(lVar12 + 0x30) + 1;
      }
    }
  }
  return;
}


// ==== 00ce2af4  FUN_00ce2af4  size=696

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce2af4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  float fVar15;
  byte local_60;
  undefined7 uStack_5f;
  char cStack_58;
  undefined2 uStack_57;
  char cStack_55;
  undefined4 uStack_54;
  char cStack_50;
  undefined1 uStack_4f;
  undefined2 uStack_4e;
  uint uStack_4c;
  undefined1 auStack_48 [8];
  undefined1 *local_38;
  
  local_60 = 0x14;
  uStack_57 = 0x6574;
  uStack_5f = (undefined7)s_camera_frame_rate_0039f649._7_8_;
  cStack_58 = SUB81(s_camera_frame_rate_0039f649._7_8_,7);
  cStack_55 = 0;
                    /* try { // try from 00ce2b34 to 00ce2b3f has its CatchHandler @ 00ce2dbc */
  lVar10 = FUN_006dfbb4(param_3,&local_60);
  if (lVar10 == 0) {
                    /* try { // try from 00ce2d80 to 00ce2d8f has its CatchHandler @ 00ce2dbc */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar10 + 0x428) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_006db908();
  }
  fVar15 = *(float *)(lVar10 + 0x28);
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT44(uStack_4c,CONCAT22(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
  }
  if (0.0 < fVar15) {
    local_60 = 0x20;
    uStack_4f = 0;
    uStack_57 = (undefined2)s_is_frame_dropped_003a8e36._8_8_;
    cStack_55 = SUB81(s_is_frame_dropped_003a8e36._8_8_,2);
    uStack_54 = SUB84(s_is_frame_dropped_003a8e36._8_8_,3);
    cStack_50 = SUB81(s_is_frame_dropped_003a8e36._8_8_,7);
    uStack_5f = (undefined7)s_is_frame_dropped_003a8e36._0_8_;
    cStack_58 = SUB81(s_is_frame_dropped_003a8e36._0_8_,7);
                    /* try { // try from 00ce2b88 to 00ce2b93 has its CatchHandler @ 00ce2db8 */
    lVar10 = FUN_006dfbb4(param_3,&local_60);
    if (lVar10 == 0) {
                    /* try { // try from 00ce2d90 to 00ce2d9f has its CatchHandler @ 00ce2db8 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("unordered_map::at: key not found");
    }
    if (*(int *)(lVar10 + 0x428) != 3) {
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    cVar1 = *(char *)(lVar10 + 0x28);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT44(uStack_4c,CONCAT22(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
    }
    uVar13 = (ulong)(35.0 <= fVar15);
    uStack_4c = uStack_4c & 0xffffff00;
    local_60 = 0x26;
    uStack_4f = 0x72;
    uStack_4e = 0x706f;
    uStack_57 = (undefined2)s_is_consecutive_drop_0038cce1._8_8_;
    cStack_55 = SUB81(s_is_consecutive_drop_0038cce1._8_8_,2);
    uStack_54 = SUB84(s_is_consecutive_drop_0038cce1._8_8_,3);
    cStack_50 = SUB81(s_is_consecutive_drop_0038cce1._8_8_,7);
    uStack_5f = (undefined7)s_is_consecutive_drop_0038cce1._0_8_;
    cStack_58 = SUB81(s_is_consecutive_drop_0038cce1._0_8_,7);
                    /* try { // try from 00ce2bf8 to 00ce2c13 has its CatchHandler @ 00ce2db4 */
    local_38 = &local_60;
    lVar10 = FUN_00cde100(param_4,&local_60,&DAT_0045ec6f,&local_38,auStack_48);
    if (*(int *)(lVar10 + 0x418) != 9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce2da0 to 00ce2da3 has its CatchHandler @ 00ce2db4 */
      FUN_006db908();
    }
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT44(uStack_4c,CONCAT22(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
    }
    lVar10 = lVar10 + 0x28;
    if (cVar1 == '\0') {
      *(undefined1 *)(lVar10 + uVar13) = 0;
    }
    else {
      pcVar11 = (char *)FUN_0068b3fc(0x30);
      uVar7 = _UNK_00411928;
      uVar6 = _DAT_00411920;
      uVar5 = s_num_drop_frame_per_frame_rate_gr_00386717._24_8_;
      uVar4 = s_num_drop_frame_per_frame_rate_gr_00386717._16_8_;
      uVar3 = s_num_drop_frame_per_frame_rate_gr_00386717._8_8_;
      uVar2 = s_num_drop_frame_per_frame_rate_gr_00386717._0_8_;
      cStack_50 = (char)pcVar11;
      uStack_4f = (undefined1)((ulong)pcVar11 >> 8);
      uStack_4e = (undefined2)((ulong)pcVar11 >> 0x10);
      uStack_4c = (uint)((ulong)pcVar11 >> 0x20);
      pcVar11[0x23] = '\0';
      cStack_58 = (char)uVar7;
      uStack_57 = (undefined2)((ulong)uVar7 >> 8);
      cStack_55 = (char)((ulong)uVar7 >> 0x18);
      uStack_54 = (undefined4)((ulong)uVar7 >> 0x20);
      local_60 = (byte)uVar6;
      uStack_5f = (undefined7)((ulong)uVar6 >> 8);
      *(undefined8 *)(pcVar11 + 8) = uVar3;
      *(undefined8 *)pcVar11 = uVar2;
      *(undefined8 *)(pcVar11 + 0x18) = uVar5;
      *(undefined8 *)(pcVar11 + 0x10) = uVar4;
      pcVar11[0x1f] = 'r';
      pcVar11[0x20] = 'o';
      pcVar11[0x21] = 'u';
      pcVar11[0x22] = 'p';
                    /* try { // try from 00ce2c7c to 00ce2c97 has its CatchHandler @ 00ce2db0 */
      local_38 = &local_60;
      lVar12 = FUN_00cde100(param_4,&local_60,&DAT_0045ec6f,&local_38,auStack_48);
      if (*(int *)(lVar12 + 0x418) != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce2da4 to 00ce2da7 has its CatchHandler @ 00ce2db0 */
        FUN_006db908();
      }
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT44(uStack_4c,CONCAT22(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
      }
      lVar14 = uVar13 * 4;
      *(int *)(lVar12 + 0x28 + lVar14) = *(int *)(lVar12 + 0x28 + lVar14) + 1;
      if (*(char *)(lVar10 + uVar13) == '\0') {
        *(undefined1 *)(lVar10 + uVar13) = 1;
      }
      else {
        pcVar11 = (char *)FUN_0068b3fc(0x30);
        uVar9 = _UNK_00413388;
        uVar8 = _DAT_00413380;
        uVar7 = s_num_consecutive_drop_frame_per_f_0038673b._34_8_;
        uVar6 = s_num_consecutive_drop_frame_per_f_0038673b._16_8_;
        uVar5 = s_num_consecutive_drop_frame_per_f_0038673b._8_8_;
        uVar4 = s_num_consecutive_drop_frame_per_f_0038673b._0_8_;
        uVar2 = CONCAT62(s_num_consecutive_drop_frame_per_f_0038673b._26_6_,
                         s_num_consecutive_drop_frame_per_f_0038673b._24_2_);
        uVar3 = CONCAT26(s_num_consecutive_drop_frame_per_f_0038673b._32_2_,
                         s_num_consecutive_drop_frame_per_f_0038673b._26_6_);
        cStack_50 = (char)pcVar11;
        uStack_4f = (undefined1)((ulong)pcVar11 >> 8);
        uStack_4e = (undefined2)((ulong)pcVar11 >> 0x10);
        uStack_4c = (uint)((ulong)pcVar11 >> 0x20);
        pcVar11[0x2a] = '\0';
        cStack_58 = (char)uVar9;
        uStack_57 = (undefined2)((ulong)uVar9 >> 8);
        cStack_55 = (char)((ulong)uVar9 >> 0x18);
        uStack_54 = (undefined4)((ulong)uVar9 >> 0x20);
        local_60 = (byte)uVar8;
        uStack_5f = (undefined7)((ulong)uVar8 >> 8);
        *(undefined8 *)(pcVar11 + 8) = uVar5;
        *(undefined8 *)pcVar11 = uVar4;
        *(undefined8 *)(pcVar11 + 0x18) = uVar2;
        *(undefined8 *)(pcVar11 + 0x10) = uVar6;
        *(undefined8 *)(pcVar11 + 0x22) = uVar7;
        *(undefined8 *)(pcVar11 + 0x1a) = uVar3;
                    /* try { // try from 00ce2d0c to 00ce2d27 has its CatchHandler @ 00ce2dac */
        local_38 = &local_60;
        lVar10 = FUN_00cde100(param_4,&local_60,&DAT_0045ec6f,&local_38,auStack_48);
        if (*(int *)(lVar10 + 0x418) != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ce2da8 to 00ce2dab has its CatchHandler @ 00ce2dac */
          FUN_006db908();
        }
        if ((local_60 & 1) != 0) {
          free((void *)CONCAT44(uStack_4c,CONCAT22(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
        }
        *(int *)(lVar10 + 0x28 + lVar14) = *(int *)(lVar10 + 0x28 + lVar14) + 1;
      }
    }
  }
  return;
}


// ==== 00ce2e5c  FUN_00ce2e5c  size=184

void FUN_00ce2e5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  double dVar2;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  float local_24;
  
  lVar1 = FUN_006dfbb4(param_3);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (*(int *)(lVar1 + 0x428) == 2) {
    dVar2 = *(double *)(lVar1 + 0x28);
    local_30 = param_2;
    lVar1 = FUN_00cd97fc(param_4,param_2,&DAT_0045ec6f,&local_30,auStack_38);
    if (*(int *)(lVar1 + 0x418) == 4) {
      local_24 = (float)dVar2;
      if (((0.0 < local_24) && (ABS(local_24) != INFINITY)) && (!NAN(ABS(local_24)))) {
        FUN_0175b2b8(lVar1 + 0x28,&local_24);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 01729740  FUN_01729740  size=252

void FUN_01729740(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  
  if (DAT_01a4aa30 != 0) {
    uVar1 = *param_2;
    uVar3 = (ulong)uVar1;
    uVar8 = CONCAT17(POPCOUNT((char)(DAT_01a4aa30 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_01a4aa30 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_01a4aa30 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_01a4aa30 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_01a4aa30 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_01a4aa30 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_01a4aa30 >> 8)),POPCOUNT((char)DAT_01a4aa30)))
                                                  )))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar6 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7) & 0xffffffff;
    if (uVar6 < 2) {
      uVar4 = (ulong)((int)DAT_01a4aa30 - 1U & uVar1);
    }
    else {
      uVar4 = uVar3;
      if (DAT_01a4aa30 <= uVar3) {
        uVar4 = 0;
        if (DAT_01a4aa30 != 0) {
          uVar4 = uVar3 / DAT_01a4aa30;
        }
        uVar4 = uVar3 - uVar4 * DAT_01a4aa30;
      }
    }
    plVar5 = *(long **)(DAT_01a4aa28 + uVar4 * 8);
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if (uVar6 < 2) {
        do {
          if (plVar5[1] == uVar3) {
            if (*(uint *)(plVar5 + 2) == uVar1) {
LAB_01729820:
              FUN_01911874(param_1,plVar5 + 3);
              return;
            }
          }
          else if ((plVar5[1] & DAT_01a4aa30 - 1) != uVar4) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if (*(uint *)(plVar5 + 2) == uVar1) goto LAB_01729820;
          }
          else {
            if (DAT_01a4aa30 <= uVar6) {
              uVar2 = 0;
              if (DAT_01a4aa30 != 0) {
                uVar2 = uVar6 / DAT_01a4aa30;
              }
              uVar6 = uVar6 - uVar2 * DAT_01a4aa30;
            }
            if (uVar6 != uVar4) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("unordered_map::at: key not found");
}


// ==== 00ce0d14  FUN_00ce0d14  size=72

long FUN_00ce0d14(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_52"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_52"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce0d5c  FUN_00ce0d5c  size=12

undefined ** FUN_00ce0d5c(void)

{
  return &PTR_PTR_01948cf0;
}


// ==== 00ce0d68  FUN_00ce0d68  size=32

void FUN_00ce0d68(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01948d10;
  return;
}


// ==== 00ce0d88  FUN_00ce0d88  size=16

void FUN_00ce0d88(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01948d10;
  return;
}


// ==== 00ce0fc4  FUN_00ce0fc4  size=72

long FUN_00ce0fc4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_53"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_53"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce100c  FUN_00ce100c  size=12

undefined ** FUN_00ce100c(void)

{
  return &PTR_PTR_01948d70;
}


// ==== 00ce1018  FUN_00ce1018  size=32

void FUN_00ce1018(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01948d90;
  return;
}


// ==== 00ce1038  FUN_00ce1038  size=16

void FUN_00ce1038(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01948d90;
  return;
}


// ==== 00ce10fc  FUN_00ce10fc  size=72

long FUN_00ce10fc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_54"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_54"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce1144  FUN_00ce1144  size=12

undefined ** FUN_00ce1144(void)

{
  return &PTR_PTR_01948df0;
}


// ==== 00ce1150  FUN_00ce1150  size=32

void FUN_00ce1150(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01948e10;
  return;
}


// ==== 00ce1170  FUN_00ce1170  size=16

void FUN_00ce1170(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01948e10;
  return;
}


// ==== 00ce1234  FUN_00ce1234  size=72

long FUN_00ce1234(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_55"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_55"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce127c  FUN_00ce127c  size=12

undefined ** FUN_00ce127c(void)

{
  return &PTR_PTR_01948e70;
}


// ==== 00ce1288  FUN_00ce1288  size=32

void FUN_00ce1288(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01948e90;
  return;
}


// ==== 00ce12a8  FUN_00ce12a8  size=16

void FUN_00ce12a8(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01948e90;
  return;
}


// ==== 00ce13f4  FUN_00ce13f4  size=72

long FUN_00ce13f4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_56"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_56"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce143c  FUN_00ce143c  size=12

undefined ** FUN_00ce143c(void)

{
  return &PTR_PTR_01948ef0;
}


// ==== 00ce1448  FUN_00ce1448  size=32

void FUN_00ce1448(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01948f10;
  return;
}


// ==== 00ce1468  FUN_00ce1468  size=16

void FUN_00ce1468(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01948f10;
  return;
}


// ==== 00ce1560  FUN_00ce1560  size=72

long FUN_00ce1560(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_57"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_57"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce15a8  FUN_00ce15a8  size=12

undefined ** FUN_00ce15a8(void)

{
  return &PTR_PTR_01948f70;
}


// ==== 00ce15b4  FUN_00ce15b4  size=32

void FUN_00ce15b4(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01948f90;
  return;
}


// ==== 00ce15d4  FUN_00ce15d4  size=16

void FUN_00ce15d4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01948f90;
  return;
}


// ==== 00ce167c  FUN_00ce167c  size=72

long FUN_00ce167c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_58"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_58"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce16c4  FUN_00ce16c4  size=12

undefined ** FUN_00ce16c4(void)

{
  return &PTR_PTR_01948ff0;
}


// ==== 00ce16d0  FUN_00ce16d0  size=32

void FUN_00ce16d0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01949010;
  return;
}


// ==== 00ce16f0  FUN_00ce16f0  size=16

void FUN_00ce16f0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01949010;
  return;
}


// ==== 00ce1b94  FUN_00ce1b94  size=72

long FUN_00ce1b94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_59"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_59"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce1bdc  FUN_00ce1bdc  size=12

undefined ** FUN_00ce1bdc(void)

{
  return &PTR_PTR_01949070;
}


// ==== 00ce1be8  FUN_00ce1be8  size=32

void FUN_00ce1be8(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01949090;
  return;
}


// ==== 00ce1c08  FUN_00ce1c08  size=16

void FUN_00ce1c08(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01949090;
  return;
}


// ==== 00ce1db4  FUN_00ce1db4  size=72

long FUN_00ce1db4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_60"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_60"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce1dfc  FUN_00ce1dfc  size=12

undefined ** FUN_00ce1dfc(void)

{
  return &PTR_PTR_019490f0;
}


// ==== 00ce1e08  FUN_00ce1e08  size=44

void FUN_00ce1e08(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01949110;
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_1 + 8);
  return;
}


// ==== 00ce1e34  FUN_00ce1e34  size=24

void FUN_00ce1e34(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01949110;
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 8);
  return;
}


// ==== 00ce2140  FUN_00ce2140  size=72

long FUN_00ce2140(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_61"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_61"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce2188  FUN_00ce2188  size=12

undefined ** FUN_00ce2188(void)

{
  return &PTR_PTR_01949170;
}


// ==== 00ce2194  FUN_00ce2194  size=32

void FUN_00ce2194(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01949190;
  return;
}


// ==== 00ce21b4  FUN_00ce21b4  size=16

void FUN_00ce21b4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01949190;
  return;
}


// ==== 00ce2354  FUN_00ce2354  size=72

long FUN_00ce2354(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_62"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_62"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce239c  FUN_00ce239c  size=12

undefined ** FUN_00ce239c(void)

{
  return &PTR_PTR_019491f0;
}


// ==== 00ce23a8  FUN_00ce23a8  size=32

void FUN_00ce23a8(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01949210;
  return;
}


// ==== 00ce23c8  FUN_00ce23c8  size=16

void FUN_00ce23c8(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01949210;
  return;
}


// ==== 00ce2550  FUN_00ce2550  size=72

long FUN_00ce2550(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_63"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_63"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce2598  FUN_00ce2598  size=12

undefined ** FUN_00ce2598(void)

{
  return &PTR_PTR_01949270;
}


// ==== 00ce25a4  FUN_00ce25a4  size=32

void FUN_00ce25a4(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01949290;
  return;
}


// ==== 00ce25c4  FUN_00ce25c4  size=16

void FUN_00ce25c4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01949290;
  return;
}


// ==== 00ce27c4  FUN_00ce27c4  size=72

long FUN_00ce27c4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_64"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_64"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce280c  FUN_00ce280c  size=12

undefined ** FUN_00ce280c(void)

{
  return &PTR_PTR_019492f0;
}


// ==== 00ce2818  FUN_00ce2818  size=32

void FUN_00ce2818(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01949310;
  return;
}


// ==== 00ce2838  FUN_00ce2838  size=16

void FUN_00ce2838(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01949310;
  return;
}


// ==== 00ce2a70  FUN_00ce2a70  size=72

long FUN_00ce2a70(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_65"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_65"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce2ab8  FUN_00ce2ab8  size=12

undefined ** FUN_00ce2ab8(void)

{
  return &PTR_PTR_01949370;
}


// ==== 00ce2ac4  FUN_00ce2ac4  size=32

void FUN_00ce2ac4(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01949390;
  return;
}


// ==== 00ce2ae4  FUN_00ce2ae4  size=16

void FUN_00ce2ae4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01949390;
  return;
}


// ==== 00ce2dd8  FUN_00ce2dd8  size=72

long FUN_00ce2dd8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_66"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8coretech20NimbleTelemetryStats21makeMetricUpdateFxMapEvE4$_66"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00ce2e20  FUN_00ce2e20  size=12

undefined ** FUN_00ce2e20(void)

{
  return &PTR_PTR_019493f0;
}


// ==== 00ce2e2c  FUN_00ce2e2c  size=32

void FUN_00ce2e2c(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01949410;
  return;
}


// ==== 00ce2e4c  FUN_00ce2e4c  size=16

void FUN_00ce2e4c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01949410;
  return;
}


// ==== 01923818  FUN_01923818  size=20

void FUN_01923818(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019aa488 + 0x10);
  return;
}


