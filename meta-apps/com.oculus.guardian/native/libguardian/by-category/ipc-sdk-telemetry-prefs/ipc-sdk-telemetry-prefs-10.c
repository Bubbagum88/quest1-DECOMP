// ipc-sdk-telemetry-prefs part 10 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003ecbb0  FUN_003ecbb0  [none]
//   003ecd50  FUN_003ecd50  [none]
//   003ed090  FUN_003ed090  [none]
//   003ee0a4  FUN_003ee0a4  [none]
//   0048c080  FUN_0048c080  [none]
//   004a9da4  FUN_004a9da4  [none]
//   0048c218  ~AdvancedBackendConfiguration  [symbol]
//   00495e1c  ~LogBrokerConfig  [symbol]
//   00488bec  ~TelemetryEventWrapper  [symbol]
//   00488c10  ~TelemetryEventWrapper  [symbol]
//   00486d3c  ~TelemetryRecordCallback  [symbol]
//   004ffb54  ~bad_cast  [symbol]
//   004ffb58  ~bad_cast  [symbol]
//   004ffb90  ~bad_typeid  [symbol]
//   004ffb94  ~bad_typeid  [symbol]
//   004dc69c  ~ctype  [symbol]
//   004dc97c  ~ctype  [symbol]
//   004dc9b4  ~ctype  [symbol]
//   004dcd18  ~ctype_byname  [symbol]
//   004dcf74  ~ctype_byname  [symbol]
//   004e43fc  ~ctype_byname  [symbol]
//   004e468c  ~ctype_byname  [symbol]
//   004ef3f8  ~system_error  [symbol]
//   004ef3fc  ~system_error  [symbol]
//   004ffb24  ~type_info  [symbol]
//   004ffb28  ~type_info  [symbol]

// ==== 003ecbb0  FUN_003ecbb0  size=376

undefined4 FUN_003ecbb0(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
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
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(int *)(param_1 + 0x24) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_00364eb8(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0x24),param_4);
    *(int *)((long)param_1 + 0x114) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)(param_1 + 0x24));
      pvVar5 = (void *)param_1[0x25];
      param_1[0x25] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)((long)param_1 + 0x11c) = param_2;
      uVar6 = 1;
      goto LAB_003eccdc;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0x24));
  }
  uVar6 = 0;
LAB_003eccdc:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ecd50  FUN_003ecd50  size=376

undefined4 FUN_003ecd50(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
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
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(int *)(param_1 + 0x103) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_00365100(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0x103),param_4);
    *(int *)((long)param_1 + 0x80c) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)(param_1 + 0x103));
      pvVar5 = (void *)param_1[0x104];
      param_1[0x104] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)((long)param_1 + 0x814) = param_2;
      uVar6 = 1;
      goto LAB_003ece7c;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)(param_1 + 0x103));
  }
  uVar6 = 0;
LAB_003ece7c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ed090  FUN_003ed090  size=376

undefined4 FUN_003ed090(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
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
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* try { // try from 003ed0a8 to 004ed0af has its CatchHandler @ 003ed1a0 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ed0b8 to 004ed0c3 has its CatchHandler @ 003ed190 */
  *(int *)((long)param_1 + 0xbc) = param_3 + 6;
  local_b8 = 0;
                    /* try { // try from 003ed0e0 to 004ed0eb has its CatchHandler @ 003ed1a4 */
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
                    /* try { // try from 003ed0ec to 004ed1db has its CatchHandler @ 003ecfdc */
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_00365590(&local_c0,param_1 + 2);
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0xbc),param_4);
    *(int *)(param_1 + 0x16) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0xbc));
      pvVar5 = (void *)param_1[0x19];
      param_1[0x19] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 0x17) = param_2;
      uVar6 = 1;
      goto LAB_003ed1bc;
    }
                    /* catch() { ... } // from try @ 003ed0b8 with catch @ 003ed190 */
                    /* catch() { ... } // from try @ 003ed0a8 with catch @ 003ed1a0 */
                    /* catch() { ... } // from try @ 003ed0e0 with catch @ 003ed1a4 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0xbc));
  }
  uVar6 = 0;
LAB_003ed1bc:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ee0a4  FUN_003ee0a4  size=784

void FUN_003ee0a4(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_005154c8;
  FUN_002cfa48(param_1 + 0x2cc);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ee098 with catch @ 003ee0d0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ee054 with catch @ 003ee0d4
                        */
  FUN_002cfa48(param_1 + 0x2ca);
  pvVar1 = (void *)param_1[0x2c9];
  param_1[0x2c9] = 0;
  if (pvVar1 != (void *)0x0) {
                    /* try { // try from 003ee0e8 to 004ee0eb has its CatchHandler @ 003ee0f4 */
    operator_delete__(pvVar1);
  }
                    /* try { // try from 003ee0ec to 004ee0f7 has its CatchHandler @ 003edfa8 */
  pvVar1 = (void *)param_1[0x2c3];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ee0e8 with catch @ 003ee0f4
                        */
  param_1[0x2c3] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2bd];
  param_1[0x2bd] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  if ((*(byte *)(param_1 + 0x2b5) & 1) != 0) {
    operator_delete((void *)param_1[0x2b7]);
  }
  if ((*(byte *)(param_1 + 0x2ac) & 1) != 0) {
    operator_delete((void *)param_1[0x2ae]);
  }
  if ((*(byte *)(param_1 + 0x2a9) & 1) != 0) {
    operator_delete((void *)param_1[0x2ab]);
  }
  FUN_0035e774(param_1 + 0x2a6);
  pvVar1 = (void *)param_1[0x2a3];
  param_1[0x2a3] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x29c];
  param_1[0x29c] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x197];
  param_1[0x197] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x191];
                    /* try { // try from 003ee180 to 004ee1ff has its CatchHandler @ 003ee180
                       catch() { ... } // from try @ 003ee180 with catch @ 003ee180
                       catch() { ... } // from try @ 003ee22c with catch @ 003ee180
                       catch() { ... } // from try @ 003ee2dc with catch @ 003ee180 */
  param_1[0x191] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x18b];
  param_1[0x18b] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x165];
  param_1[0x165] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x13f];
  param_1[0x13f] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x119];
  param_1[0x119] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x113];
  param_1[0x113] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x102];
  param_1[0x102] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xfc];
  param_1[0xfc] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xf5];
                    /* try { // try from 003ee200 to 004ee22b has its CatchHandler @ 003ee340 */
  param_1[0xf5] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xef];
  param_1[0xef] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xe4];
  param_1[0xe4] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
                    /* try { // try from 003ee22c to 004ee2af has its CatchHandler @ 003ee180 */
  pvVar1 = (void *)param_1[0xd6];
  param_1[0xd6] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xd0];
  param_1[0xd0] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xc9];
  param_1[0xc9] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xc3];
  param_1[0xc3] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xbd];
  param_1[0xbd] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x98];
  param_1[0x98] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x73];
  param_1[0x73] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x6d];
  param_1[0x6d] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
                    /* try { // try from 003ee2b0 to 004ee2db has its CatchHandler @ 003ee338 */
  FUN_002cfa48(param_1 + 100);
  FUN_002cfa48(param_1 + 0x62);
  FUN_002cfa48(param_1 + 0x60);
  FUN_002cfa48(param_1 + 0x5e);
  FUN_002cfa48(param_1 + 0x5c);
  FUN_002cfa48(param_1 + 0x5a);
                    /* try { // try from 003ee2dc to 004ee37b has its CatchHandler @ 003ee180 */
  FUN_002cfa48(param_1 + 0x58);
  FUN_002cfa48(param_1 + 0x56);
  FUN_002cfa48(param_1 + 0x54);
  FUN_002cfa48(param_1 + 0x52);
  FUN_002cfa48(param_1 + 0x50);
  FUN_002cfa48(param_1 + 0x4e);
  FUN_002cfa48(param_1 + 0x4c);
  FUN_002cfa48(param_1 + 0x4a);
  FUN_002cfa48(param_1 + 0x48);
  FUN_002cfa48(param_1 + 0x46);
  FUN_002cfa48(param_1 + 0x44);
                    /* catch() { ... } // from try @ 003ee2b0 with catch @ 003ee338 */
  FUN_002cfa48(param_1 + 0x42);
                    /* catch() { ... } // from try @ 003ee200 with catch @ 003ee340 */
  FUN_002cfa48(param_1 + 0x40);
  FUN_002cfa48(param_1 + 0x3e);
  FUN_002cfa48(param_1 + 0x3c);
  FUN_002cfa48(param_1 + 0x3a);
  FUN_002cfa48(param_1 + 0x38);
  FUN_002cfa48(param_1 + 0x36);
  FUN_002cfa48(param_1 + 0x34);
  FUN_002cfa48(param_1 + 0x32);
                    /* try { // try from 003ee37c to 004ee3fb has its CatchHandler @ 003ee37c
                       catch() { ... } // from try @ 003ee37c with catch @ 003ee37c
                       catch() { ... } // from try @ 003ee420 with catch @ 003ee37c */
  FUN_002cfa48(param_1 + 0x30);
  FUN_002cfa48(param_1 + 0x2e);
  FUN_002cfa48(param_1 + 0x2c);
  FUN_002cfa48(param_1 + 0x2a);
  FUN_002cfa48(param_1 + 0x28);
  FUN_003f0dc0(param_1);
  return;
}


// ==== 0048c080  FUN_0048c080  size=252

bool FUN_0048c080(void)

{
  bool bVar1;
  int iVar2;
  char *__s1;
  
                    /* try { // try from 0048c090 to 0058c09f has its CatchHandler @ 0048c0d0 */
  __s1 = getenv("TERM");
  bVar1 = false;
  if (__s1 != (char *)0x0) {
                    /* try { // try from 0048c0a0 to 0058c0e3 has its CatchHandler @ 0048bf54 */
    if (*__s1 == '\0') {
      bVar1 = false;
    }
    else {
      iVar2 = strcmp(__s1,"xterm");
                    /* catch() { ... } // from try @ 0048c090 with catch @ 0048c0d0 */
      if (((((iVar2 == 0) || (iVar2 = strcmp(__s1,"xterm-color"), iVar2 == 0)) ||
           (iVar2 = strcmp(__s1,"xterm-256color"), iVar2 == 0)) ||
          ((iVar2 = strcmp(__s1,"screen-256color"), iVar2 == 0 ||
           (iVar2 = strcmp(__s1,"screen"), iVar2 == 0)))) ||
         ((iVar2 = strcmp(__s1,"screen.xterm-256color"), iVar2 == 0 ||
          ((iVar2 = strcmp(__s1,"linux"), iVar2 == 0 || (iVar2 = strcmp(__s1,"cygwin"), iVar2 == 0))
          )))) {
        bVar1 = true;
      }
      else {
        iVar2 = strcmp(__s1,"putty-256color");
        bVar1 = iVar2 == 0;
      }
    }
  }
  return bVar1;
}


// ==== 004a9da4  FUN_004a9da4  size=1252

void FUN_004a9da4(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long extraout_x8;
  long unaff_x24;
  long unaff_x25;
  long *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004a9dc8 to 005a9dcb has its CatchHandler @ 004a9e0c */
                    /* try { // try from 004a9dcc to 005a9e5f has its CatchHandler @ 004a9a78 */
  iVar2 = (**(code **)(*param_1 + 0x6d8))(param_1,&DAT_00564010);
  if (iVar2 != 0) {
                    /* catch() { ... } // from try @ 004a9dc8 with catch @ 004a9e0c */
    FUN_003d1658("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Check failed at %s:%d: %s",
                 "arvr/libraries/apkloader/cpp/ApkLoader.cpp",0xbb,"JNI_OK == jni->GetJavaVM(&kJVM)"
                );
  }
  uVar3 = (**(code **)(*param_1 + 0xf8))(param_1,param_2);
                    /* catch() { ... } // from try @ 004a9d74 with catch @ 004a9e44 */
  lVar4 = (**(code **)(*param_1 + 0x108))
                    (param_1,uVar3,"getAssets","()Landroid/content/res/AssetManager;");
  lVar5 = (**(code **)(*param_1 + 0x78))(param_1);
                    /* try { // try from 004a9e60 to 005a9ebf has its CatchHandler @ 004a9e60
                       catch() { ... } // from try @ 004a9e60 with catch @ 004a9e60
                       catch() { ... } // from try @ 004a9f10 with catch @ 004a9e60
                       catch() { ... } // from try @ 004a9fc4 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa070 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa128 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa1dc with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa280 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa358 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa430 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa508 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa5a8 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa604 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa69c with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa754 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa7c0 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa848 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa8d4 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa950 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aa9c0 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aaa30 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aaabc with catch @ 004a9e60
                       catch() { ... } // from try @ 004aab84 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aac20 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aacd8 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aad64 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aade0 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aae40 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aaec4 with catch @ 004a9e60
                       catch() { ... } // from try @ 004aaf84 with catch @ 004a9e60
                       catch() { ... } // from try @ 004ab068 with catch @ 004a9e60
                       catch() { ... } // from try @ 004ab13c with catch @ 004a9e60
                       catch() { ... } // from try @ 004ab294 with catch @ 004a9e60
                       catch() { ... } // from try @ 004ab524 with catch @ 004a9e60 */
  if (lVar5 == 0) {
    if (lVar4 == 0) {
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId");
    }
    lVar5 = (**(code **)(*param_1 + 0x108))
                      (param_1,uVar3,"getPackageManager","()Landroid/content/pm/PackageManager;");
                    /* try { // try from 004a9ec0 to 005a9ed3 has its CatchHandler @ 004ab4c4 */
    unaff_x24 = (**(code **)(*param_1 + 0x78))(param_1);
    if (unaff_x24 != 0) goto LAB_004aa1d0;
    if (lVar5 == 0) {
                    /* try { // try from 004a9ee4 to 005a9f0f has its CatchHandler @ 004ab4dc */
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId");
    }
    uVar6 = FUN_00318b84(param_1,param_2,lVar4);
                    /* try { // try from 004a9f10 to 005a9f4f has its CatchHandler @ 004a9e60 */
    DAT_00564030 = (**(code **)(*param_1 + 0xa8))(param_1,uVar6);
    DAT_00564038 = AAssetManager_fromJava(param_1);
    uVar7 = FUN_00318b84(param_1,param_2,lVar5);
                    /* try { // try from 004a9f50 to 005a9f63 has its CatchHandler @ 004ab4c0 */
    DAT_00564028 = (**(code **)(*param_1 + 0xa8))(param_1,uVar7);
                    /* try { // try from 004a9f74 to 005a9fc3 has its CatchHandler @ 004ab4e4 */
    uStack_70 = FUN_003c2310(param_1,param_2);
    local_78 = param_1;
    local_68 = (**(code **)(*param_1 + 0xf8))(param_1);
    param_2 = local_78;
    lVar4 = (**(code **)(*local_78 + 0x108))
                      (local_78,local_68,"loadClass","(Ljava/lang/String;)Ljava/lang/Class;");
                    /* try { // try from 004a9fc4 to 005a9fff has its CatchHandler @ 004a9e60 */
    unaff_x25 = (**(code **)(*param_2 + 0x78))(param_2);
    if (unaff_x25 != 0) goto LAB_004aa1fc;
    if (lVar4 == 0) {
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId");
    }
                    /* try { // try from 004aa000 to 005aa013 has its CatchHandler @ 004ab4bc */
    local_60 = lVar4;
    uVar8 = FUN_003c2624(&local_78,"android/content/res/Resources");
                    /* try { // try from 004aa018 to 005aa023 has its CatchHandler @ 004ab4ac */
    lVar4 = (**(code **)(*param_1 + 0x108))
                      (param_1,uVar8,"getAssets","()Landroid/content/res/AssetManager;");
                    /* try { // try from 004aa044 to 005aa06f has its CatchHandler @ 004ab484 */
    unaff_x25 = (**(code **)(*param_1 + 0x78))(param_1);
    if (unaff_x25 != 0) goto LAB_004aa228;
    if (lVar4 == 0) {
                    /* try { // try from 004aa070 to 005aa0cb has its CatchHandler @ 004a9e60 */
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId");
    }
    DAT_00564020 = lVar4;
    uVar9 = FUN_003c2624(&local_78,"android/content/pm/PackageManager");
    lVar5 = (**(code **)(*param_1 + 0x108))
                      (param_1,uVar9,"getResourcesForApplication",
                       "(Ljava/lang/String;)Landroid/content/res/Resources;");
                    /* try { // try from 004aa0cc to 005aa0db has its CatchHandler @ 004ab480 */
    lVar4 = (**(code **)(*param_1 + 0x78))(param_1);
    if (lVar4 == 0) {
      if (lVar5 == 0) {
                    /* try { // try from 004aa0ec to 005aa0ff has its CatchHandler @ 004ab47c */
        FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "Check failed at %s:%d: %s",
                     "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                     "methodId");
      }
      DAT_00564018 = lVar5;
                    /* try { // try from 004aa114 to 005aa127 has its CatchHandler @ 004ab3bc */
      (**(code **)(*param_1 + 0xb8))(param_1,uVar9);
                    /* try { // try from 004aa128 to 005aa1a7 has its CatchHandler @ 004a9e60 */
      (**(code **)(*param_1 + 0xb8))(param_1,uVar8);
      FUN_003bd10c(&local_78);
      (**(code **)(*param_1 + 0xb8))(param_1,uVar7);
      (**(code **)(*param_1 + 0xb8))(param_1,uVar6);
      (**(code **)(*param_1 + 0xb8))(param_1,uVar3);
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return;
      }
      goto LAB_004aa284;
    }
  }
  else {
                    /* try { // try from 004aa1a8 to 005aa1bb has its CatchHandler @ 004ab478 */
    (**(code **)(*param_1 + 0x80))(param_1);
    (**(code **)(*param_1 + 0x88))(param_1);
    FUN_003c247c(param_1,lVar5);
LAB_004aa1d0:
                    /* try { // try from 004aa1d0 to 005aa1db has its CatchHandler @ 004ab3a0 */
                    /* try { // try from 004aa1dc to 005aa217 has its CatchHandler @ 004a9e60 */
    (**(code **)(*param_1 + 0x80))(param_1);
    (**(code **)(*param_1 + 0x88))(param_1);
    FUN_003c247c(param_1,unaff_x24);
LAB_004aa1fc:
    (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 004aa218 to 005aa22b has its CatchHandler @ 004ab474 */
    (**(code **)(*param_2 + 0x88))(param_2);
    FUN_003c247c(param_2,unaff_x25);
LAB_004aa228:
    (**(code **)(*param_1 + 0x80))(param_1);
                    /* try { // try from 004aa240 to 005aa253 has its CatchHandler @ 004ab39c */
    (**(code **)(*param_1 + 0x88))(param_1);
    FUN_003c247c(param_1,unaff_x25);
    lVar4 = extraout_x8;
  }
  (**(code **)(*param_1 + 0x80))(param_1);
                    /* try { // try from 004aa274 to 005aa27f has its CatchHandler @ 004ab388 */
  (**(code **)(*param_1 + 0x88))(param_1);
                    /* try { // try from 004aa280 to 005aa2ef has its CatchHandler @ 004a9e60 */
  FUN_003c247c(param_1,lVar4);
LAB_004aa284:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048c218  ~AdvancedBackendConfiguration  size=8

/* arvr::logging::AdvancedBackendConfiguration::~AdvancedBackendConfiguration() */

void __thiscall
arvr::logging::AdvancedBackendConfiguration::~AdvancedBackendConfiguration
          (AdvancedBackendConfiguration *this)

{
  std::__ndk1::mutex::~mutex((mutex *)(this + 0x14));
  return;
}


// ==== 00495e1c  ~LogBrokerConfig  size=64

/* arvr::logging::LogBrokerConfig::~LogBrokerConfig() */

void __thiscall arvr::logging::LogBrokerConfig::~LogBrokerConfig(LogBrokerConfig *this)

{
  LogSinkNode *this_00;
  
  this_00 = (LogSinkNode *)FUN_005060e0(0,this + 0x28);
  if (this_00 != (LogSinkNode *)0x0) {
    LogSinkNode::~LogSinkNode(this_00);
    operator_delete(this_00);
  }
                    /* try { // try from 00495e50 to 00595e8b has its CatchHandler @ 00495f34 */
  std::__ndk1::mutex::~mutex((mutex *)this);
  return;
}


// ==== 00488bec  ~TelemetryEventWrapper  size=36

/* TelemetryEventWrapper::~TelemetryEventWrapper() */

void __thiscall TelemetryEventWrapper::~TelemetryEventWrapper(TelemetryEventWrapper *this)

{
                    /* try { // try from 00488bf0 to 00588d73 has its CatchHandler @ 00488bf0
                       catch() { ... } // from try @ 00488bf0 with catch @ 00488bf0
                       catch() { ... } // from try @ 00488d8c with catch @ 00488bf0
                       catch() { ... } // from try @ 0048906c with catch @ 00488bf0
                       catch() { ... } // from try @ 004890f4 with catch @ 00488bf0 */
  *(undefined ***)this = &PTR_getName_0051b658;
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 00488c10  ~TelemetryEventWrapper  size=64

/* TelemetryEventWrapper::~TelemetryEventWrapper() */

void __thiscall TelemetryEventWrapper::~TelemetryEventWrapper(TelemetryEventWrapper *this)

{
  *(undefined ***)this = &PTR_getName_0051b658;
  if (((byte)this[8] & 1) != 0) {
    operator_delete(*(void **)(this + 0x18));
  }
  operator_delete(this);
  return;
}


// ==== 00486d3c  ~TelemetryRecordCallback  size=4

/* OSSDK::UnifiedTelemetry::v1::TelemetryRecordCallback::~TelemetryRecordCallback() */

void __thiscall
OSSDK::UnifiedTelemetry::v1::TelemetryRecordCallback::~TelemetryRecordCallback
          (TelemetryRecordCallback *this)

{
  return;
}


// ==== 004ffb54  ~bad_cast  size=4

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  return;
}


// ==== 004ffb58  ~bad_cast  size=24

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  ~bad_cast(this);
                    /* try { // try from 004ffb64 to 005ffb67 has its CatchHandler @ 004ffb70 */
                    /* try { // try from 004ffb68 to 005ffb73 has its CatchHandler @ 004ffa78 */
  operator_delete(this);
  return;
}


// ==== 004ffb90  ~bad_typeid  size=4

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  return;
}


// ==== 004ffb94  ~bad_typeid  size=24

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  ~bad_typeid(this);
  operator_delete(this);
  return;
}


// ==== 004dc69c  ~ctype  size=24

/* std::__ndk1::ctype<wchar_t>::~ctype() */

void __thiscall std::__ndk1::ctype<wchar_t>::~ctype(ctype<wchar_t> *this)

{
                    /* catch() { ... } // from try @ 004dc64c with catch @ 004dc69c */
                    /* catch() { ... } // from try @ 004dc600 with catch @ 004dc6a0 */
                    /* catch() { ... } // from try @ 004dc5f8 with catch @ 004dc6a4 */
  __widen_from_utf8<32ul>::~__widen_from_utf8((__widen_from_utf8<32ul> *)this);
                    /* catch() { ... } // from try @ 004dc5ac with catch @ 004dc6a8 */
  operator_delete(this);
  return;
}


// ==== 004dc97c  ~ctype  size=56

/* std::__ndk1::ctype<char>::~ctype() */

void __thiscall std::__ndk1::ctype<char>::~ctype(ctype<char> *this)

{
  *(undefined ***)this = &PTR__ctype_0051cb78;
  if ((*(void **)(this + 0x10) != (void *)0x0) && (this[0x18] != (ctype<char>)0x0)) {
    operator_delete__(*(void **)(this + 0x10));
  }
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 004dc9b4  ~ctype  size=24

/* std::__ndk1::ctype<char>::~ctype() */

void __thiscall std::__ndk1::ctype<char>::~ctype(ctype<char> *this)

{
                    /* try { // try from 004dc9bc to 005dc9d7 has its CatchHandler @ 004dcdf4 */
  ~ctype(this);
  operator_delete(this);
  return;
}


// ==== 004dcd18  ~ctype_byname  size=24

/* std::__ndk1::ctype_byname<char>::~ctype_byname() */

void __thiscall std::__ndk1::ctype_byname<char>::~ctype_byname(ctype_byname<char> *this)

{
  ~ctype_byname(this);
  operator_delete(this);
  return;
}


// ==== 004dcf74  ~ctype_byname  size=24

/* std::__ndk1::ctype_byname<wchar_t>::~ctype_byname() */

void __thiscall std::__ndk1::ctype_byname<wchar_t>::~ctype_byname(ctype_byname<wchar_t> *this)

{
  ~ctype_byname(this);
  operator_delete(this);
  return;
}


// ==== 004e43fc  ~ctype_byname  size=44

/* std::__ndk1::ctype_byname<char>::~ctype_byname() */

void __thiscall std::__ndk1::ctype_byname<char>::~ctype_byname(ctype_byname<char> *this)

{
  *(undefined ***)this = &PTR__ctype_byname_0051cbe0;
  freelocale(*(__locale_t *)(this + 0x20));
  ctype<char>::~ctype((ctype<char> *)this);
  return;
}


// ==== 004e468c  ~ctype_byname  size=44

/* std::__ndk1::ctype_byname<wchar_t>::~ctype_byname() */

void __thiscall std::__ndk1::ctype_byname<wchar_t>::~ctype_byname(ctype_byname<wchar_t> *this)

{
  *(undefined ***)this = &PTR__ctype_byname_0051cc48;
  freelocale(*(__locale_t *)(this + 0x10));
  __widen_from_utf8<32ul>::~__widen_from_utf8((__widen_from_utf8<32ul> *)this);
  return;
}


// ==== 004ef3f8  ~system_error  size=4

/* std::__ndk1::system_error::~system_error() */

void __thiscall std::__ndk1::system_error::~system_error(system_error *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  *(undefined ***)this = &PTR__runtime_error_00522378;
  iVar1 = FUN_00506140(0xffffffff,lVar2 + -8);
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar2 + -0x18));
  }
  bad_array_new_length::~bad_array_new_length((bad_array_new_length *)this);
  return;
}


// ==== 004ef3fc  ~system_error  size=24

/* std::__ndk1::system_error::~system_error() */

void __thiscall std::__ndk1::system_error::~system_error(system_error *this)

{
  ~system_error(this);
  operator_delete(this);
  return;
}


// ==== 004ffb24  ~type_info  size=4

/* std::type_info::~type_info() */

void __thiscall std::type_info::~type_info(type_info *this)

{
  return;
}


// ==== 004ffb28  ~type_info  size=24

/* std::type_info::~type_info() */

void __thiscall std::type_info::~type_info(type_info *this)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ffb18 with catch @ 004ffb30
                        */
  ~type_info(this);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ffaf8 with catch @ 004ffb34
                        */
  operator_delete(this);
  return;
}


