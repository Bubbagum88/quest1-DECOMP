// module-bolt-dsp part 5 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008dc924  FUN_008dc924  [none]
//   008dc944  FUN_008dc944  [none]
//   008dc98c  FUN_008dc98c  [none]
//   008dc998  FUN_008dc998  [none]
//   008dc9c0  FUN_008dc9c0  [none]
//   008dc9d8  FUN_008dc9d8  [none]
//   008dc9ec  FUN_008dc9ec  [none]
//   008dca34  FUN_008dca34  [none]
//   008dca40  FUN_008dca40  [none]
//   008dca74  FUN_008dca74  [none]
//   008dca94  FUN_008dca94  [none]
//   008dcab4  FUN_008dcab4  [none]
//   008dcafc  FUN_008dcafc  [none]
//   008dcb08  FUN_008dcb08  [none]
//   008dcb34  FUN_008dcb34  [none]
//   008dcb4c  FUN_008dcb4c  [none]
//   008dcb60  FUN_008dcb60  [none]
//   008dcba8  FUN_008dcba8  [none]
//   008dcbb4  FUN_008dcbb4  [none]
//   008dcbd4  FUN_008dcbd4  [none]
//   008dcc04  FUN_008dcc04  [none]
//   008dcc90  FUN_008dcc90  [none]
//   008dccfc  FUN_008dccfc  [none]
//   008dcd10  FUN_008dcd10  [none]
//   008dcd34  FUN_008dcd34  [none]
//   008dce30  FUN_008dce30  [none]
//   008dce78  FUN_008dce78  [none]
//   008dce84  FUN_008dce84  [none]
//   008dcf2c  FUN_008dcf2c  [none]
//   008dcf4c  FUN_008dcf4c  [none]
//   008dcf7c  FUN_008dcf7c  [none]
//   008dd000  FUN_008dd000  [none]
//   008dd064  FUN_008dd064  [none]
//   008dd154  FUN_008dd154  [none]
//   008dd19c  FUN_008dd19c  [none]
//   008dd1a8  FUN_008dd1a8  [none]
//   008dd1d0  FUN_008dd1d0  [none]
//   008dd1e8  FUN_008dd1e8  [none]
//   008dd1fc  FUN_008dd1fc  [none]
//   008dd244  FUN_008dd244  [none]
//   008dd250  FUN_008dd250  [none]
//   008dd27c  FUN_008dd27c  [none]
//   008dd294  FUN_008dd294  [none]
//   008dd2b0  FUN_008dd2b0  [none]
//   008dd2f8  FUN_008dd2f8  [none]
//   008dd304  FUN_008dd304  [none]
//   008dd338  FUN_008dd338  [none]
//   008dd358  FUN_008dd358  [none]
//   008dd37c  FUN_008dd37c  [none]
//   008dd3c4  FUN_008dd3c4  [none]
//   008dd3d0  FUN_008dd3d0  [none]
//   008dd3fc  FUN_008dd3fc  [none]
//   008dd414  FUN_008dd414  [none]
//   008dd428  FUN_008dd428  [none]
//   008dd470  FUN_008dd470  [none]
//   008dd47c  FUN_008dd47c  [none]
//   008dd4a8  FUN_008dd4a8  [none]
//   008dd4c0  FUN_008dd4c0  [none]
//   008dd4dc  FUN_008dd4dc  [none]
//   008dd524  FUN_008dd524  [none]
//   008dd530  FUN_008dd530  [none]
//   008dd55c  FUN_008dd55c  [none]
//   008dd574  FUN_008dd574  [none]
//   008dd588  FUN_008dd588  [none]
//   008dd5d0  FUN_008dd5d0  [none]
//   008dd5dc  FUN_008dd5dc  [none]
//   008dd604  FUN_008dd604  [none]
//   008dd61c  FUN_008dd61c  [none]
//   008dd630  FUN_008dd630  [none]
//   008dd678  FUN_008dd678  [none]
//   008dd684  FUN_008dd684  [none]
//   008dd6a4  FUN_008dd6a4  [none]
//   008dd6c4  FUN_008dd6c4  [none]
//   008dd70c  FUN_008dd70c  [none]
//   008dd718  FUN_008dd718  [none]
//   008dd754  FUN_008dd754  [none]
//   008dd77c  FUN_008dd77c  [none]
//   008dd7a4  FUN_008dd7a4  [none]
//   008dd7ec  FUN_008dd7ec  [none]
//   008dd7f8  FUN_008dd7f8  [none]
//   008dd83c  FUN_008dd83c  [none]
//   008dd86c  FUN_008dd86c  [none]
//   008dd894  FUN_008dd894  [none]
//   008dd8dc  FUN_008dd8dc  [none]
//   008dd8e8  FUN_008dd8e8  [none]
//   008dd934  FUN_008dd934  [none]
//   008dd96c  FUN_008dd96c  [none]
//   008dd99c  FUN_008dd99c  [none]
//   008dd9e4  FUN_008dd9e4  [none]
//   008dd9f0  FUN_008dd9f0  [none]
//   008dda10  FUN_008dda10  [none]
//   008dda30  FUN_008dda30  [none]
//   008dda78  FUN_008dda78  [none]
//   008dda84  FUN_008dda84  [none]
//   008ddaac  FUN_008ddaac  [none]
//   008ddac4  FUN_008ddac4  [none]
//   008ddadc  FUN_008ddadc  [none]
//   008ddb24  FUN_008ddb24  [none]
//   008ddb30  FUN_008ddb30  [none]
//   008ddb5c  FUN_008ddb5c  [none]
//   008ddb74  FUN_008ddb74  [none]
//   008ddb90  FUN_008ddb90  [none]
//   008ddbd8  FUN_008ddbd8  [none]
//   008ddbe4  FUN_008ddbe4  [none]
//   008ddc0c  FUN_008ddc0c  [none]
//   008ddc24  FUN_008ddc24  [none]
//   008ddc38  FUN_008ddc38  [none]
//   008ddc80  FUN_008ddc80  [none]
//   008ddc8c  FUN_008ddc8c  [none]
//   008ddcb8  FUN_008ddcb8  [none]
//   008ddcd0  FUN_008ddcd0  [none]
//   008ddce4  FUN_008ddce4  [none]
//   008ddd2c  FUN_008ddd2c  [none]
//   008ddd38  FUN_008ddd38  [none]
//   008ddd6c  FUN_008ddd6c  [none]
//   008ddd8c  FUN_008ddd8c  [none]
//   008dddac  FUN_008dddac  [none]
//   008dddf4  FUN_008dddf4  [none]
//   008dde00  FUN_008dde00  [none]
//   008ddedc  FUN_008ddedc  [none]
//   008de5cc  FUN_008de5cc  [none]
//   008de600  FUN_008de600  [none]
//   008de798  FUN_008de798  [none]
//   008de90c  FUN_008de90c  [none]
//   008dea18  FUN_008dea18  [none]
//   008ded5c  FUN_008ded5c  [none]
//   008dee1c  FUN_008dee1c  [none]
//   008def30  FUN_008def30  [none]
//   008def48  FUN_008def48  [none]
//   008df57c  FUN_008df57c  [none]
//   008df790  FUN_008df790  [none]
//   008df908  FUN_008df908  [none]
//   008dfce8  FUN_008dfce8  [none]
//   008dfe20  FUN_008dfe20  [none]
//   008dfea4  FUN_008dfea4  [none]
//   008dfeb4  FUN_008dfeb4  [none]
//   008dffac  FUN_008dffac  [none]
//   008dffb4  FUN_008dffb4  [none]
//   008dffd8  FUN_008dffd8  [none]
//   008e0018  FUN_008e0018  [none]
//   008e00cc  FUN_008e00cc  [none]
//   008e00d4  FUN_008e00d4  [none]
//   008e01b4  FUN_008e01b4  [none]
//   008e0234  FUN_008e0234  [none]
//   008e0254  FUN_008e0254  [none]
//   008e026c  FUN_008e026c  [none]
//   008e060c  FUN_008e060c  [none]
//   008e0754  FUN_008e0754  [none]
//   008e0bc4  FUN_008e0bc4  [none]
//   008e0bd8  FUN_008e0bd8  [none]
//   008e0c20  FUN_008e0c20  [none]
//   008e0c80  FUN_008e0c80  [none]
//   008e0d58  FUN_008e0d58  [none]
//   008e0dd4  FUN_008e0dd4  [none]
//   008e1218  FUN_008e1218  [none]
//   008e1624  FUN_008e1624  [none]

// ==== 008dc924  FUN_008dc924  size=16

void FUN_008dc924(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_019380b8;
  return;
}


// ==== 008dc944  FUN_008dc944  size=72

long FUN_008dc944(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn13hexagonNNStopEvE3$_8") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn13hexagonNNStopEvE3$_8"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dc98c  FUN_008dc98c  size=12

undefined ** FUN_008dc98c(void)

{
  return &PTR_PTR_01938118;
}


// ==== 008dc998  FUN_008dc998  size=40

void FUN_008dc998(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_01938138;
  puVar1[1] = uVar2;
  return;
}


// ==== 008dc9c0  FUN_008dc9c0  size=24

void FUN_008dc9c0(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01938138;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 008dc9d8  FUN_008dc9d8  size=20

void FUN_008dc9d8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dc9e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a680)(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 008dc9ec  FUN_008dc9ec  size=72

long FUN_008dc9ec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn13hexagonNNInitEPjPKcE3$_9") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn13hexagonNNInitEPjPKcE3$_9"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dca34  FUN_008dca34  size=12

undefined ** FUN_008dca34(void)

{
  return &PTR_PTR_01938198;
}


// ==== 008dca40  FUN_008dca40  size=52

void FUN_008dca40(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x28);
  *puVar1 = &PTR_FUN_019381b8;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  return;
}


// ==== 008dca74  FUN_008dca74  size=32

void FUN_008dca74(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_019381b8;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  return;
}


// ==== 008dca94  FUN_008dca94  size=32

void FUN_008dca94(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dcab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a688)
            (*(undefined4 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
             *(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 008dcab4  FUN_008dcab4  size=72

long FUN_008dcab4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn16hexagonNNPrepareEjPKcP20dsp_runtime_config_tPjE4$_10"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN4bolt2nn16hexagonNNPrepareEjPKcP20dsp_runtime_config_tPjE4$_10"),
           iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dcafc  FUN_008dcafc  size=12

undefined ** FUN_008dcafc(void)

{
  return &PTR_PTR_01938218;
}


// ==== 008dcb08  FUN_008dcb08  size=44

void FUN_008dcb08(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01938238;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  return;
}


// ==== 008dcb34  FUN_008dcb34  size=24

void FUN_008dcb34(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01938238;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 8);
  return;
}


// ==== 008dcb4c  FUN_008dcb4c  size=20

void FUN_008dcb4c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dcb5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a690)(*(undefined4 *)(param_1 + 8));
  return;
}


// ==== 008dcb60  FUN_008dcb60  size=72

long FUN_008dcb60(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn22hexagonNNSetDebugLevelEjPKcjE4$_11") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn22hexagonNNSetDebugLevelEjPKcjE4$_11"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dcba8  FUN_008dcba8  size=12

undefined ** FUN_008dcba8(void)

{
  return &PTR_PTR_01938298;
}


// ==== 008dcbb4  FUN_008dcbb4  size=32

void FUN_008dcbb4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_019382b8;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free((void *)param_1[10]);
  return;
}


// ==== 008dcbd4  FUN_008dcbd4  size=48

void FUN_008dcbd4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_019382b8;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    free((void *)param_1[10]);
  }
  free(param_1);
  return;
}


// ==== 008dcc04  FUN_008dcc04  size=120

undefined8 * FUN_008dcc04(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x88);
  *puVar1 = &PTR_FUN_019382b8;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[7] = uVar2;
  puVar1[6] = uVar5;
  puVar1[5] = uVar4;
  puVar1[4] = uVar7;
  puVar1[3] = uVar6;
                    /* try { // try from 008dcc50 to 008dcc53 has its CatchHandler @ 008dcc7c */
  FUN_01911874(puVar1 + 8,param_1 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 0x78);
  uVar4 = *(undefined8 *)(param_1 + 0x70);
  uVar3 = *(undefined8 *)(param_1 + 0x68);
  uVar6 = *(undefined8 *)(param_1 + 0x60);
  uVar5 = *(undefined8 *)(param_1 + 0x58);
  puVar1[0x10] = *(undefined8 *)(param_1 + 0x80);
  puVar1[0xf] = uVar2;
  puVar1[0xe] = uVar4;
  puVar1[0xd] = uVar3;
  puVar1[0xc] = uVar6;
  puVar1[0xb] = uVar5;
  return puVar1;
}


// ==== 008dcc90  FUN_008dcc90  size=108

void FUN_008dcc90(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_2 = &PTR_FUN_019382b8;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_1 + 8);
  param_2[7] = *(undefined8 *)(param_1 + 0x38);
  param_2[6] = uVar2;
  param_2[5] = uVar1;
  param_2[4] = uVar4;
  param_2[3] = uVar3;
  param_2[2] = uVar6;
  param_2[1] = uVar5;
  FUN_01911874(param_2 + 8,param_1 + 0x40);
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  uVar3 = *(undefined8 *)(param_1 + 0x70);
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  uVar5 = *(undefined8 *)(param_1 + 0x60);
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  param_2[0x10] = *(undefined8 *)(param_1 + 0x80);
  param_2[0xf] = uVar1;
  param_2[0xe] = uVar3;
  param_2[0xd] = uVar2;
  param_2[0xc] = uVar5;
  param_2[0xb] = uVar4;
  return;
}


// ==== 008dccfc  FUN_008dccfc  size=20

void FUN_008dccfc(long param_1)

{
  if ((*(byte *)(param_1 + 0x40) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x50));
  return;
}


// ==== 008dcd10  FUN_008dcd10  size=36

void FUN_008dcd10(void *param_1)

{
  if ((*(byte *)((long)param_1 + 0x40) & 1) != 0) {
    free(*(void **)((long)param_1 + 0x50));
  }
  free(param_1);
  return;
}


// ==== 008dcd34  FUN_008dcd34  size=192

undefined4 FUN_008dcd34(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  double local_98 [2];
  long local_88;
  long local_80;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [80];
  
  FUN_00b83070(auStack_60,"BOLT_NN_EXECUTE_EX",param_1 + 0x30);
                    /* try { // try from 008dcd54 to 008dcd73 has its CatchHandler @ 008dce1c */
  local_88 = FUN_00c3064c();
  local_80 = FUN_00c3065c();
  FUN_01911874(auStack_78,param_1 + 0x40);
  if ((local_88 != 0) || (local_80 != 0)) {
                    /* try { // try from 008dcd84 to 008dcd87 has its CatchHandler @ 008dcdf4 */
    lVar2 = FUN_017653d8();
    local_98[0] = (double)lVar2 / 1000000000.0;
  }
                    /* try { // try from 008dcdc8 to 008dcdcf has its CatchHandler @ 008dce0c */
  uVar1 = (**(code **)PTR_PTR_0199a698)
                    (*(undefined4 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x5c),*(undefined8 *)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),
                     *(undefined4 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78),
                     *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x80));
  FUN_008dce84(local_98);
  FUN_00b83710(auStack_60);
  return uVar1;
}


// ==== 008dce30  FUN_008dce30  size=72

long FUN_008dce30(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN4bolt2nn12hexagonNNRunEjPKcPKNS0_6TensorEjPS3_jPcjP20dsp_runtime_config_tPjRKNS_13SchedulerReqsEE4$_12"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN4bolt2nn12hexagonNNRunEjPKcPKNS0_6TensorEjPS3_jPcjP20dsp_runtime_config_tPjRKNS_13SchedulerReqsEE4$_12"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dce78  FUN_008dce78  size=12

undefined ** FUN_008dce78(void)

{
  return &PTR_PTR_01938318;
}


// ==== 008dce84  FUN_008dce84  size=144

void FUN_008dce84(double *param_1)

{
  long lVar1;
  
  if ((param_1[2] != 0.0) || (param_1[3] != 0.0)) {
                    /* try { // try from 008dcea0 to 008dcea3 has its CatchHandler @ 008dcf14 */
    lVar1 = FUN_017653d8();
    param_1[1] = (double)lVar1 / 1000000000.0;
    if (param_1[2] != 0.0) {
                    /* try { // try from 008dced4 to 008dceef has its CatchHandler @ 008dcf18 */
      FUN_00c2f6f8((double)lVar1 / 1000000000.0 - *param_1,param_1[2],param_1 + 4);
    }
    if (param_1[3] != 0.0) {
      FUN_00c30b88(param_1[1] - *param_1,param_1[3],param_1 + 4);
    }
  }
  if (((ulong)param_1[4] & 1) == 0) {
    return;
  }
  free((void *)param_1[6]);
  return;
}


// ==== 008dcf2c  FUN_008dcf2c  size=32

void FUN_008dcf2c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01938338;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free((void *)param_1[10]);
  return;
}


// ==== 008dcf4c  FUN_008dcf4c  size=48

void FUN_008dcf4c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01938338;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    free((void *)param_1[10]);
  }
  free(param_1);
  return;
}


// ==== 008dcf7c  FUN_008dcf7c  size=112

undefined8 * FUN_008dcf7c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x78);
  *puVar1 = &PTR_FUN_01938338;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[7] = uVar2;
  puVar1[6] = uVar5;
  puVar1[5] = uVar4;
  puVar1[4] = uVar7;
  puVar1[3] = uVar6;
                    /* try { // try from 008dcfc8 to 008dcfcb has its CatchHandler @ 008dcfec */
  FUN_01911874(puVar1 + 8,param_1 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  puVar1[0xe] = *(undefined8 *)(param_1 + 0x70);
  puVar1[0xd] = uVar2;
  puVar1[0xc] = uVar4;
  puVar1[0xb] = uVar3;
  return puVar1;
}


// ==== 008dd000  FUN_008dd000  size=100

void FUN_008dd000(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_2 = &PTR_FUN_01938338;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_1 + 8);
  param_2[7] = *(undefined8 *)(param_1 + 0x38);
  param_2[6] = uVar2;
  param_2[5] = uVar1;
  param_2[4] = uVar4;
  param_2[3] = uVar3;
  param_2[2] = uVar6;
  param_2[1] = uVar5;
  FUN_01911874(param_2 + 8,param_1 + 0x40);
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  uVar3 = *(undefined8 *)(param_1 + 0x60);
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  param_2[0xe] = *(undefined8 *)(param_1 + 0x70);
  param_2[0xd] = uVar1;
  param_2[0xc] = uVar3;
  param_2[0xb] = uVar2;
  return;
}


// ==== 008dd064  FUN_008dd064  size=180

undefined4 FUN_008dd064(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  double local_98 [2];
  long local_88;
  long local_80;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [80];
  
  FUN_00b83070(auStack_60,"BOLT_NN_EXECUTE",param_1 + 0x30);
                    /* try { // try from 008dd084 to 008dd0a3 has its CatchHandler @ 008dd140 */
  local_88 = FUN_00c3064c();
  local_80 = FUN_00c3065c();
  FUN_01911874(auStack_78,param_1 + 0x40);
  if ((local_88 != 0) || (local_80 != 0)) {
                    /* try { // try from 008dd0b4 to 008dd0b7 has its CatchHandler @ 008dd118 */
    lVar2 = FUN_017653d8();
    local_98[0] = (double)lVar2 / 1000000000.0;
  }
                    /* try { // try from 008dd0f0 to 008dd0f3 has its CatchHandler @ 008dd130 */
  uVar1 = (**(code **)PTR_PTR_0199a6a0)
                    (*(undefined4 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x5c),*(undefined8 *)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),
                     *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x70));
  FUN_008dce84(local_98);
  FUN_00b83710(auStack_60);
  return uVar1;
}


// ==== 008dd154  FUN_008dd154  size=72

long FUN_008dd154(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN4bolt2nn12hexagonNNRunEjPKcPKNS0_6TensorEjPS3_jPcjP20dsp_runtime_config_tPjRKNS_13SchedulerReqsEE4$_13"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN4bolt2nn12hexagonNNRunEjPKcPKNS0_6TensorEjPS3_jPcjP20dsp_runtime_config_tPjRKNS_13SchedulerReqsEE4$_13"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd19c  FUN_008dd19c  size=12

undefined ** FUN_008dd19c(void)

{
  return &PTR_PTR_01938398;
}


// ==== 008dd1a8  FUN_008dd1a8  size=40

void FUN_008dd1a8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_019383b8;
  puVar1[1] = uVar2;
  return;
}


// ==== 008dd1d0  FUN_008dd1d0  size=24

void FUN_008dd1d0(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_019383b8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 008dd1e8  FUN_008dd1e8  size=20

void FUN_008dd1e8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd1f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6a8)(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 008dd1fc  FUN_008dd1fc  size=72

long FUN_008dd1fc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn19hexagonNNGetLogSizeEjPjE4$_14") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn19hexagonNNGetLogSizeEjPjE4$_14"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd244  FUN_008dd244  size=12

undefined ** FUN_008dd244(void)

{
  return &PTR_PTR_01938418;
}


// ==== 008dd250  FUN_008dd250  size=44

void FUN_008dd250(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_01938438;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 008dd27c  FUN_008dd27c  size=24

void FUN_008dd27c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_01938438;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 008dd294  FUN_008dd294  size=28

void FUN_008dd294(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd2ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6b0)(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
  return;
}


// ==== 008dd2b0  FUN_008dd2b0  size=72

long FUN_008dd2b0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn15hexagonNNGetLogEjPhjE4$_15") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn15hexagonNNGetLogEjPhjE4$_15"), iVar1 != 0))
  {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd2f8  FUN_008dd2f8  size=12

undefined ** FUN_008dd2f8(void)

{
  return &PTR_PTR_01938498;
}


// ==== 008dd304  FUN_008dd304  size=52

void FUN_008dd304(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x28);
  *puVar1 = &PTR_FUN_019384b8;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  return;
}


// ==== 008dd338  FUN_008dd338  size=32

void FUN_008dd338(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_019384b8;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  return;
}


// ==== 008dd358  FUN_008dd358  size=36

void FUN_008dd358(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6b8)
            (*(undefined4 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 008dd37c  FUN_008dd37c  size=72

long FUN_008dd37c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn20hexagonNNGetPerfInfoEjP10NNPerfInfojPjE4$_16") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN4bolt2nn20hexagonNNGetPerfInfoEjP10NNPerfInfojPjE4$_16"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd3c4  FUN_008dd3c4  size=12

undefined ** FUN_008dd3c4(void)

{
  return &PTR_PTR_01938518;
}


// ==== 008dd3d0  FUN_008dd3d0  size=44

void FUN_008dd3d0(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01938538;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  return;
}


// ==== 008dd3fc  FUN_008dd3fc  size=24

void FUN_008dd3fc(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01938538;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 8);
  return;
}


// ==== 008dd414  FUN_008dd414  size=20

void FUN_008dd414(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6c0)(*(undefined4 *)(param_1 + 8));
  return;
}


// ==== 008dd428  FUN_008dd428  size=72

long FUN_008dd428(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn22hexagonNNResetPerfInfoEjE4$_17") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn22hexagonNNResetPerfInfoEjE4$_17"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd470  FUN_008dd470  size=12

undefined ** FUN_008dd470(void)

{
  return &PTR_PTR_01938598;
}


// ==== 008dd47c  FUN_008dd47c  size=44

void FUN_008dd47c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_019385b8;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 008dd4a8  FUN_008dd4a8  size=24

void FUN_008dd4a8(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_019385b8;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 008dd4c0  FUN_008dd4c0  size=28

void FUN_008dd4c0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd4d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6c8)(*(undefined4 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  return;
}


// ==== 008dd4dc  FUN_008dd4dc  size=72

long FUN_008dd4dc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn23hexagonNNGetMemoryUsageEjPjE4$_18") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn23hexagonNNGetMemoryUsageEjPjE4$_18"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd524  FUN_008dd524  size=12

undefined ** FUN_008dd524(void)

{
  return &PTR_PTR_01938618;
}


// ==== 008dd530  FUN_008dd530  size=44

void FUN_008dd530(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01938638;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  return;
}


// ==== 008dd55c  FUN_008dd55c  size=24

void FUN_008dd55c(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01938638;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 8);
  return;
}


// ==== 008dd574  FUN_008dd574  size=20

void FUN_008dd574(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6d0)(*(undefined4 *)(param_1 + 8));
  return;
}


// ==== 008dd588  FUN_008dd588  size=72

long FUN_008dd588(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn21hexagonNNDestroyModelEjE4$_19") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn21hexagonNNDestroyModelEjE4$_19"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd5d0  FUN_008dd5d0  size=12

undefined ** FUN_008dd5d0(void)

{
  return &PTR_PTR_01938698;
}


// ==== 008dd5dc  FUN_008dd5dc  size=40

void FUN_008dd5dc(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_019386b8;
  puVar1[1] = uVar2;
  return;
}


// ==== 008dd604  FUN_008dd604  size=24

void FUN_008dd604(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_019386b8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 008dd61c  FUN_008dd61c  size=20

void FUN_008dd61c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6d8)(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 008dd630  FUN_008dd630  size=72

long FUN_008dd630(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn21hexagonNNVersionCheckEPKcE4$_20") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn21hexagonNNVersionCheckEPKcE4$_20"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd678  FUN_008dd678  size=12

undefined ** FUN_008dd678(void)

{
  return &PTR_PTR_01938718;
}


// ==== 008dd684  FUN_008dd684  size=32

void FUN_008dd684(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01938738;
  return;
}


// ==== 008dd6a4  FUN_008dd6a4  size=16

void FUN_008dd6a4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01938738;
  return;
}


// ==== 008dd6c4  FUN_008dd6c4  size=72

long FUN_008dd6c4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn23hexagonNNThreadPoolInitEvE4$_21") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn23hexagonNNThreadPoolInitEvE4$_21"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd70c  FUN_008dd70c  size=12

undefined ** FUN_008dd70c(void)

{
  return &PTR_PTR_01938798;
}


// ==== 008dd718  FUN_008dd718  size=60

void FUN_008dd718(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x38);
  *puVar1 = &PTR_FUN_019387b8;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  puVar1[6] = uVar6;
  puVar1[5] = uVar5;
  return;
}


// ==== 008dd754  FUN_008dd754  size=40

void FUN_008dd754(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *param_2 = &PTR_FUN_019387b8;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 8);
  param_2[6] = *(undefined8 *)(param_1 + 0x30);
  param_2[5] = uVar1;
  param_2[4] = uVar3;
  param_2[3] = uVar2;
  param_2[2] = uVar5;
  param_2[1] = uVar4;
  return;
}


// ==== 008dd77c  FUN_008dd77c  size=40

void FUN_008dd77c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd7a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6e8)
            (*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),
             *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
  return;
}


// ==== 008dd7a4  FUN_008dd7a4  size=72

long FUN_008dd7a4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN4bolt2nn24hexagonNNFlatbuffersInitEPhiP20dsp_runtime_config_tPKcPjiS5_E4$_22") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN4bolt2nn24hexagonNNFlatbuffersInitEPhiP20dsp_runtime_config_tPKcPjiS5_E4$_22"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd7ec  FUN_008dd7ec  size=12

undefined ** FUN_008dd7ec(void)

{
  return &PTR_PTR_01938818;
}


// ==== 008dd7f8  FUN_008dd7f8  size=68

void FUN_008dd7f8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x40);
  *puVar1 = &PTR_FUN_01938838;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[7] = uVar2;
  puVar1[6] = uVar5;
  puVar1[5] = uVar4;
  puVar1[4] = uVar7;
  puVar1[3] = uVar6;
  return;
}


// ==== 008dd83c  FUN_008dd83c  size=48

void FUN_008dd83c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_2 = &PTR_FUN_01938838;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_1 + 8);
  param_2[7] = *(undefined8 *)(param_1 + 0x38);
  param_2[6] = uVar2;
  param_2[5] = uVar1;
  param_2[4] = uVar4;
  param_2[3] = uVar3;
  param_2[2] = uVar6;
  param_2[1] = uVar5;
  return;
}


// ==== 008dd86c  FUN_008dd86c  size=40

void FUN_008dd86c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6f0)
            (**(undefined4 **)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),
             **(undefined4 **)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x30),
             **(undefined4 **)(param_1 + 0x38));
  return;
}


// ==== 008dd894  FUN_008dd894  size=72

long FUN_008dd894(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN4bolt2nn23hexagonNNFlatbuffersRunEjPKcPKNS0_6TensorEjPS3_jE4$_23") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN4bolt2nn23hexagonNNFlatbuffersRunEjPKcPKNS0_6TensorEjPS3_jE4$_23"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd8dc  FUN_008dd8dc  size=12

undefined ** FUN_008dd8dc(void)

{
  return &PTR_PTR_01938898;
}


// ==== 008dd8e8  FUN_008dd8e8  size=76

void FUN_008dd8e8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x58);
  *puVar1 = &PTR_FUN_019388b8;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  uVar6 = *(undefined8 *)(param_1 + 0x40);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  uVar8 = *(undefined8 *)(param_1 + 0x30);
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  puVar1[4] = *(undefined8 *)(param_1 + 0x20);
  puVar1[3] = uVar2;
  puVar1[10] = uVar4;
  puVar1[9] = uVar3;
  puVar1[8] = uVar6;
  puVar1[7] = uVar5;
  puVar1[6] = uVar8;
  puVar1[5] = uVar7;
  return;
}


// ==== 008dd934  FUN_008dd934  size=56

void FUN_008dd934(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_2 = &PTR_FUN_019388b8;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  uVar3 = *(undefined8 *)(param_1 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  param_2[10] = *(undefined8 *)(param_1 + 0x50);
  param_2[9] = uVar1;
  param_2[8] = uVar3;
  param_2[7] = uVar2;
  param_2[6] = uVar5;
  param_2[5] = uVar4;
  param_2[4] = uVar7;
  param_2[3] = uVar6;
  return;
}


// ==== 008dd96c  FUN_008dd96c  size=48

void FUN_008dd96c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008dd998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a6f8)
            (**(undefined4 **)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),
             **(undefined4 **)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x30),
             **(undefined4 **)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x48),
             **(undefined4 **)(param_1 + 0x50));
  return;
}


// ==== 008dd99c  FUN_008dd99c  size=72

long FUN_008dd99c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN4bolt2nn28hexagonNNFlatbuffersRunDebugEjPKcPKNS0_6TensorEjPS3_jS6_jE4$_24") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN4bolt2nn28hexagonNNFlatbuffersRunDebugEjPKcPKNS0_6TensorEjPS3_jS6_jE4$_24"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dd9e4  FUN_008dd9e4  size=12

undefined ** FUN_008dd9e4(void)

{
  return &PTR_PTR_01938918;
}


// ==== 008dd9f0  FUN_008dd9f0  size=32

void FUN_008dd9f0(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01938938;
  return;
}


// ==== 008dda10  FUN_008dda10  size=16

void FUN_008dda10(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01938938;
  return;
}


// ==== 008dda30  FUN_008dda30  size=72

long FUN_008dda30(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn25hexagonNNThreadPoolDeinitEvE4$_25") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn25hexagonNNThreadPoolDeinitEvE4$_25"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dda78  FUN_008dda78  size=12

undefined ** FUN_008dda78(void)

{
  return &PTR_PTR_01938998;
}


// ==== 008dda84  FUN_008dda84  size=40

void FUN_008dda84(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_019389b8;
  puVar1[1] = uVar2;
  return;
}


// ==== 008ddaac  FUN_008ddaac  size=24

void FUN_008ddaac(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_019389b8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 008ddac4  FUN_008ddac4  size=24

void FUN_008ddac4(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008ddad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a708)(**(undefined4 **)(param_1 + 8));
  return;
}


// ==== 008ddadc  FUN_008ddadc  size=72

long FUN_008ddadc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn27hexagonNNFlatbuffersDestroyEjE4$_26") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn27hexagonNNFlatbuffersDestroyEjE4$_26"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008ddb24  FUN_008ddb24  size=12

undefined ** FUN_008ddb24(void)

{
  return &PTR_PTR_01938a18;
}


// ==== 008ddb30  FUN_008ddb30  size=44

void FUN_008ddb30(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_01938a38;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 008ddb5c  FUN_008ddb5c  size=24

void FUN_008ddb5c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_01938a38;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 008ddb74  FUN_008ddb74  size=28

void FUN_008ddb74(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008ddb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a710)(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
  return;
}


// ==== 008ddb90  FUN_008ddb90  size=72

long FUN_008ddb90(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn26hexagonNNFlatbuffersGetLogEPhjE4$_27") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn26hexagonNNFlatbuffersGetLogEPhjE4$_27"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008ddbd8  FUN_008ddbd8  size=12

undefined ** FUN_008ddbd8(void)

{
  return &PTR_PTR_01938a98;
}


// ==== 008ddbe4  FUN_008ddbe4  size=40

void FUN_008ddbe4(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_01938ab8;
  puVar1[1] = uVar2;
  return;
}


// ==== 008ddc0c  FUN_008ddc0c  size=24

void FUN_008ddc0c(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01938ab8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 008ddc24  FUN_008ddc24  size=20

void FUN_008ddc24(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008ddc34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a718)(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 008ddc38  FUN_008ddc38  size=72

long FUN_008ddc38(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn30hexagonNNFlatbuffersGetLogSizeEPjE4$_28") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn30hexagonNNFlatbuffersGetLogSizeEPjE4$_28"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008ddc80  FUN_008ddc80  size=12

undefined ** FUN_008ddc80(void)

{
  return &PTR_PTR_01938b18;
}


// ==== 008ddc8c  FUN_008ddc8c  size=44

void FUN_008ddc8c(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_01938b38;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
  return;
}


// ==== 008ddcb8  FUN_008ddcb8  size=24

void FUN_008ddcb8(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01938b38;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 8);
  return;
}


// ==== 008ddcd0  FUN_008ddcd0  size=20

void FUN_008ddcd0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008ddce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a720)(*(undefined4 *)(param_1 + 8));
  return;
}


// ==== 008ddce4  FUN_008ddce4  size=72

long FUN_008ddce4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN4bolt2nn33hexagonNNFlatbuffersSetDebugLevelEjE4$_29") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"ZN4bolt2nn33hexagonNNFlatbuffersSetDebugLevelEjE4$_29"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008ddd2c  FUN_008ddd2c  size=12

undefined ** FUN_008ddd2c(void)

{
  return &PTR_PTR_01938b98;
}


// ==== 008ddd38  FUN_008ddd38  size=52

void FUN_008ddd38(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_01938bb8;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 008ddd6c  FUN_008ddd6c  size=32

void FUN_008ddd6c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_01938bb8;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 008ddd8c  FUN_008ddd8c  size=32

void FUN_008ddd8c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008ddda8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)PTR_PTR_0199a728)
            (*(undefined4 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x18));
  return;
}


// ==== 008dddac  FUN_008dddac  size=72

long FUN_008dddac(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN4bolt2nn31hexagonNNFlatbuffersGetPerfInfoEjP10NNPerfInfojE4$_30") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN4bolt2nn31hexagonNNFlatbuffersGetPerfInfoEjP10NNPerfInfojE4$_30"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008dddf4  FUN_008dddf4  size=12

undefined ** FUN_008dddf4(void)

{
  return &PTR_PTR_01938c18;
}


// ==== 008dde00  FUN_008dde00  size=220

void FUN_008dde00(void)

{
  byte bVar1;
  
  if ((DAT_019bc7a8 & 1) == 0) {
    bVar1 = DAT_019bc790 & 1;
  }
  else {
    free(DAT_019bc7b8);
    bVar1 = DAT_019bc790 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bc7a0);
  }
  if ((DAT_019bc778 & 1) != 0) {
    free(DAT_019bc788);
  }
  if ((DAT_019bc760 & 1) != 0) {
    free(DAT_019bc770);
  }
  if ((DAT_019bc748 & 1) != 0) {
    free(DAT_019bc758);
  }
  if ((DAT_019bc730 & 1) == 0) {
    return;
  }
  free(DAT_019bc740);
  return;
}


// ==== 008ddedc  FUN_008ddedc  size=220

void FUN_008ddedc(void)

{
  byte bVar1;
  
  if ((DAT_019bc838 & 1) == 0) {
    bVar1 = DAT_019bc820 & 1;
  }
  else {
    free(DAT_019bc848);
    bVar1 = DAT_019bc820 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bc830);
  }
  if ((DAT_019bc808 & 1) != 0) {
    free(DAT_019bc818);
  }
  if ((DAT_019bc7f0 & 1) != 0) {
    free(DAT_019bc800);
  }
  if ((DAT_019bc7d8 & 1) != 0) {
    free(DAT_019bc7e8);
  }
  if ((DAT_019bc7c0 & 1) == 0) {
    return;
  }
  free(DAT_019bc7d0);
  return;
}


// ==== 008de5cc  FUN_008de5cc  size=48

void FUN_008de5cc(undefined8 *param_1)

{
  int *__ptr;
  
  __ptr = (int *)*param_1;
  *param_1 = 0;
  if (__ptr != (int *)0x0) {
    if (-1 < *__ptr) {
                    /* try { // try from 008de5e4 to 008de5e7 has its CatchHandler @ 008de5fc */
      close(*__ptr);
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 008de600  FUN_008de600  size=376

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008de600(undefined4 *param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  
  FUN_01910b30(PTR_DAT_0199a730);
  if (*(int *)PTR_DAT_0199a738 < 1) {
    if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008de6fc to 008de70f has its CatchHandler @ 008de77c */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                         "HexagonNN start count is equal or less than 0",0x2d);
    }
    uVar4 = 0x7d7;
  }
  else {
    iVar3 = *(int *)PTR_DAT_0199a738 + -1;
    *(int *)PTR_DAT_0199a738 = iVar3;
    if (iVar3 == 0) {
                    /* try { // try from 008de638 to 008de63b has its CatchHandler @ 008de780 */
      iVar3 = FUN_008d947c();
      if ((iVar3 != 0) && ((PTR_PTR_01997190[0x10] & 0xf) != 0)) {
        if (((DAT_019bc6e8 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019bc6e8), iVar5 != 0)) {
          DAT_019bc700 = 0;
          DAT_019bc6f8 = _UNK_0040ef08;
          DAT_019bc6f0 = _DAT_0040ef00;
          FUN_01921464(&DAT_019bc6e8);
        }
        lVar6 = FUN_018f5418();
        lVar2 = DAT_019bc6f0;
        if ((DAT_019bc6f0 <= lVar6) &&
           (lVar6 = FUN_0192a4f0(DAT_019bc6f0,DAT_019bc6f8 + lVar6), lVar6 == lVar2)) {
          uVar4 = FUN_0192a640(0,&DAT_019bc700);
                    /* try { // try from 008de6b4 to 008de6db has its CatchHandler @ 008de778 */
          FUN_006bb260(PTR_PTR_01997190,1,
                       "{}: {}hexagonNNStop returned {} - swallowing the non-fatal error",0x40,
                       "boltlib",7,uVar4,(long)iVar3);
          uVar4 = 0;
          goto LAB_008de72c;
        }
        FUN_0192a790(1,&DAT_019bc700);
      }
    }
    uVar4 = 0;
  }
LAB_008de72c:
  *param_1 = uVar4;
  puVar1 = PTR_DAT_0199a730;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  FUN_01910b6c(puVar1);
  return;
}


// ==== 008de798  FUN_008de798  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008de798(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  FUN_008e0dd4();
  uVar1 = DAT_004184e8;
  *param_1 = (long)(PTR_DAT_0199a740 + 0x10);
  *(undefined8 *)((long)param_1 + 0x1c4) = uVar1;
  *(undefined4 *)((long)param_1 + 0x1cc) = 0xffffffff;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  param_1[0x41] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x42) = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  *(undefined8 *)((long)param_1 + 0x23c) = 0;
  *(undefined8 *)((long)param_1 + 0x234) = 0;
  uVar1 = _DAT_004161d0;
  *(undefined8 *)((long)param_1 + 0x24c) = _UNK_004161d8;
  *(undefined8 *)((long)param_1 + 0x244) = uVar1;
                    /* try { // try from 008de81c to 008de82b has its CatchHandler @ 008de864 */
  FUN_008de90c(param_1);
  FUN_008dea18(param_1);
  lVar2 = param_1[0x31];
  param_1[0x31] = 0;
  if (lVar2 != 0) {
    FUN_008d772c(param_1 + 0x31);
    return;
  }
  return;
}


// ==== 008de90c  FUN_008de90c  size=236

void FUN_008de90c(long param_1)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong in_x10;
  long lVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  byte local_48 [8];
  ulong local_40;
  byte *local_38;
  
  local_48[0] = 6;
  local_48[1] = 0x4f;
  local_48[2] = 0x50;
  local_48[3] = 0x5f;
  local_48[4] = 0;
  lVar7 = *(long *)(param_1 + 0xd8);
  lVar2 = *(long *)(param_1 + 0xe0);
  if (lVar7 != lVar2) {
    uVar5 = 6;
    pbVar6 = local_48;
    while( true ) {
      pbVar1 = (byte *)((ulong)local_48 | 1);
      uVar3 = uVar5 >> 1;
      if ((uVar5 & 1) != 0) {
        pbVar1 = pbVar6;
        uVar3 = in_x10;
      }
                    /* try { // try from 008de960 to 008de96f has its CatchHandler @ 008de9fc */
      iVar4 = FUN_01912414(lVar7 + 8,0,uVar3,pbVar1,uVar3);
      if (iVar4 == 0) {
        uVar5 = (ulong)(local_48[0] >> 1);
        if ((local_48[0] & 1) != 0) {
          uVar5 = local_40;
        }
                    /* try { // try from 008de98c to 008de99b has its CatchHandler @ 008de9f8 */
        FUN_01911fec(&local_60,lVar7 + 8,uVar5,0xffffffffffffffff,lVar7 + 8);
        if ((*(byte *)(lVar7 + 8) & 1) != 0) {
          free(*(void **)(lVar7 + 0x18));
        }
        *(undefined8 *)(lVar7 + 0x18) = local_50;
        *(undefined8 *)(lVar7 + 0x10) = uStack_58;
        *(undefined8 *)(lVar7 + 8) = local_60;
      }
      uVar5 = (ulong)local_48[0];
      if (lVar2 + -0x68 == lVar7) break;
      lVar7 = lVar7 + 0x68;
      pbVar6 = local_38;
      in_x10 = local_40;
    }
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
  }
  return;
}


// ==== 008dea18  FUN_008dea18  size=784

void FUN_008dea18(long param_1)

{
  int iVar1;
  int *piVar2;
  long *plVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined *puVar6;
  void *pvVar7;
  uint *puVar8;
  int *piVar9;
  ulong uVar10;
  long *plVar11;
  int *piVar12;
  int *piVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  uint *puVar17;
  void *local_68;
  
  puVar6 = PTR_DAT_0199a748;
  puVar8 = *(uint **)(param_1 + 0x188);
  if (puVar8 == (uint *)0x0) {
    return;
  }
  uVar10 = (ulong)*puVar8;
  piVar9 = *(int **)(puVar8 + 2);
  piVar12 = piVar9;
  if (*puVar8 == 0) {
    uVar10 = 0;
LAB_008deacc:
    piVar13 = piVar12;
    if (piVar13 == piVar9 + uVar10 * 0xc) goto LAB_008decf8;
  }
  else {
    lVar16 = uVar10 * 0x30;
    piVar13 = piVar9 + uVar10 * 0xc;
    do {
      iVar1 = *piVar12;
      if ((*(ushort *)((long)piVar12 + 0x16) & 0x1000) != 0) {
        iVar1 = 0x15 - *(char *)((long)piVar12 + 0x15);
      }
      if (iVar1 == 4) {
        piVar2 = *(int **)(piVar12 + 2);
        if ((*(ushort *)((long)piVar12 + 0x16) & 0x1000) != 0) {
          piVar2 = piVar12;
        }
        if ((piVar2 == (int *)0x3a3fd5) || (*piVar2 == 0x65646f6e)) goto LAB_008deacc;
      }
      lVar16 = lVar16 + -0x30;
      piVar12 = piVar12 + 0xc;
    } while (lVar16 != 0);
    if (piVar13 == piVar9 + uVar10 * 0xc) {
LAB_008decf8:
      *(undefined8 *)PTR_DAT_0199a748 = 0;
      *(undefined8 *)(puVar6 + 8) = 0;
      *(undefined8 *)(puVar6 + 0x10) = 0;
      return;
    }
  }
  if (piVar13[6] != 0) {
    puVar8 = *(uint **)(piVar13 + 8);
    puVar17 = puVar8 + (ulong)(uint)piVar13[6] * 6;
    do {
      uVar5 = *puVar8;
      uVar10 = (ulong)uVar5;
      if (uVar5 != 0) {
        plVar11 = *(long **)(puVar8 + 2);
        lVar16 = 0;
        plVar14 = plVar11;
        do {
          plVar15 = (long *)((long)plVar11 + lVar16);
          iVar1 = (int)*plVar15;
          if ((*(ushort *)((long)plVar15 + 0x16) & 0x1000) != 0) {
            iVar1 = 0x15 - *(char *)((long)plVar15 + 0x15);
          }
          if (iVar1 == 0xc) {
            plVar3 = (long *)plVar15[1];
            if ((*(ushort *)((long)plVar15 + 0x16) & 0x1000) != 0) {
              plVar3 = plVar15;
            }
            plVar15 = plVar14;
            if (plVar3 == (long *)"hta_subgraph") break;
            if (*plVar3 == 0x676275735f617468 && (int)plVar3[1] == 0x68706172) {
              plVar15 = (long *)((long)plVar11 + lVar16);
              break;
            }
          }
          lVar16 = lVar16 + 0x30;
          plVar14 = plVar14 + 6;
          plVar15 = plVar11 + uVar10 * 6;
        } while (uVar10 * 0x30 - lVar16 != 0);
        if (plVar15 != plVar11 + uVar10 * 6) {
          plVar14 = plVar11;
          if (uVar5 == 0) {
            uVar10 = 0;
LAB_008dec50:
            plVar15 = plVar14;
            if (plVar15 == plVar11 + uVar10 * 6) goto LAB_008dec74;
LAB_008dec5c:
            plVar14 = plVar15 + 3;
          }
          else {
            plVar15 = plVar11 + uVar10 * 6;
            lVar16 = uVar10 * 0x30;
            do {
              iVar1 = (int)*plVar14;
              if ((*(ushort *)((long)plVar14 + 0x16) & 0x1000) != 0) {
                iVar1 = 0x15 - *(char *)((long)plVar14 + 0x15);
              }
              if (iVar1 == 0xc) {
                plVar3 = (long *)plVar14[1];
                if ((*(ushort *)((long)plVar14 + 0x16) & 0x1000) != 0) {
                  plVar3 = plVar14;
                }
                if ((plVar3 == (long *)"hta_subgraph") ||
                   (*plVar3 == 0x676275735f617468 && (int)plVar3[1] == 0x68706172))
                goto LAB_008dec50;
              }
              lVar16 = lVar16 + -0x30;
              plVar14 = plVar14 + 6;
            } while (lVar16 != 0);
            if (plVar15 != plVar11 + uVar10 * 6) goto LAB_008dec5c;
LAB_008dec74:
            *(undefined8 *)puVar6 = 0;
            *(undefined8 *)(puVar6 + 8) = 0;
            *(undefined8 *)(puVar6 + 0x10) = 0;
            plVar14 = (long *)puVar6;
          }
          pvVar7 = (void *)FUN_0068b3fc(0x260);
                    /* try { // try from 008dec90 to 008dec97 has its CatchHandler @ 008ded48 */
          FUN_008d4afc(pvVar7,plVar14,*(undefined8 *)(param_1 + 0x178),
                       *(undefined8 *)(param_1 + 0x180));
          puVar4 = *(undefined8 **)(param_1 + 0x1e0);
          if (puVar4 < *(undefined8 **)(param_1 + 0x1e8)) {
            local_68 = (void *)0x0;
            *puVar4 = pvVar7;
            *(undefined8 **)(param_1 + 0x1e0) = puVar4 + 2;
          }
          else {
                    /* try { // try from 008decb8 to 008decc3 has its CatchHandler @ 008ded28 */
            local_68 = pvVar7;
            FUN_008e060c(param_1 + 0x1d8,&local_68);
          }
          pvVar7 = local_68;
          local_68 = (void *)0x0;
          if (pvVar7 != (void *)0x0) {
            FUN_008d4e24(pvVar7);
            free(pvVar7);
          }
        }
      }
      puVar8 = puVar8 + 6;
    } while (puVar8 != puVar17);
  }
  return;
}


// ==== 008ded5c  FUN_008ded5c  size=192

void FUN_008ded5c(long *param_1)

{
  void *pvVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auStack_48 [24];
  
  *param_1 = (long)(PTR_DAT_0199a740 + 0x10);
  if ((char)param_1[0x3e] != '\0') {
    FUN_008dee1c(auStack_48,param_1);
  }
  pvVar1 = (void *)param_1[0x43];
  if (pvVar1 != (void *)0x0) {
    param_1[0x44] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x40] = (long)pvVar1;
    free(pvVar1);
  }
  puVar2 = (undefined8 *)param_1[0x3b];
  if (puVar2 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[0x3c];
    __ptr = puVar2;
    if (puVar3 != puVar2) {
      do {
        puVar3 = puVar3 + -2;
        pvVar1 = (void *)*puVar3;
        *puVar3 = 0;
        if (pvVar1 != (void *)0x0) {
          FUN_008d4e24(pvVar1);
          free(pvVar1);
        }
      } while (puVar2 != puVar3);
      __ptr = (undefined8 *)param_1[0x3b];
    }
    param_1[0x3c] = (long)puVar2;
    free(__ptr);
  }
  FUN_008e7d50(param_1);
  return;
}


// ==== 008dee1c  FUN_008dee1c  size=260

void FUN_008dee1c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (*(char *)(param_2 + 0x1f0) == '\0') {
    if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008deeec to 008deeff has its CatchHandler @ 008def20 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                         "Tried to destroy uninitialized model",0x24);
    }
    *(undefined4 *)param_1 = 0x7d7;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    puVar2 = *(undefined8 **)(param_2 + 0x1e0);
    for (puVar4 = *(undefined8 **)(param_2 + 0x1d8); puVar4 != puVar2; puVar4 = puVar4 + 2) {
      FUN_008d4ec4(&local_48,*puVar4);
    }
                    /* try { // try from 008dee60 to 008dee63 has its CatchHandler @ 008def2c */
    FUN_008daa78(*(undefined4 *)(param_2 + 0x1c0));
    *(undefined1 *)(param_2 + 0x1f0) = 0;
    if (2 < (*(uint *)(PTR_PTR_0199a610 + 0x10) & 0xf)) {
      uVar1 = (ulong)(*(byte *)(param_2 + 8) >> 1);
      lVar3 = param_2 + 9;
      if ((*(byte *)(param_2 + 8) & 1) != 0) {
        uVar1 = *(ulong *)(param_2 + 0x10);
        lVar3 = *(long *)(param_2 + 0x18);
      }
                    /* try { // try from 008dee9c to 008deeb7 has its CatchHandler @ 008def24 */
      FUN_0069cf20(PTR_PTR_0199a610,3,"Destroyed model {}",0x12,lVar3,uVar1);
    }
                    /* try { // try from 008deeb8 to 008deebf has its CatchHandler @ 008def28 */
    FUN_008de600(&local_48);
    param_1[2] = local_38;
    param_1[1] = uStack_40;
    *param_1 = local_48;
  }
  return;
}


// ==== 008def30  FUN_008def30  size=24

void FUN_008def30(void *param_1)

{
  FUN_008ded5c();
  free(param_1);
  return;
}


// ==== 008def48  FUN_008def48  size=1524

void FUN_008def48(int *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  int *piVar16;
  int *piVar17;
  undefined8 *puVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined8 uVar24;
  long lVar25;
  ulong uVar26;
  undefined4 *puVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined4 local_b0;
  undefined4 uStack_ac;
  long lStack_a8;
  uint local_a0;
  undefined4 uStack_9c;
  long lStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  long local_88;
  int local_80;
  undefined4 uStack_7c;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  
  if ((*(byte *)(param_2 + 0x20) & 1) == 0) {
    iVar13 = FUN_008dab98(param_2 + 0x21);
  }
  else {
    iVar13 = FUN_008dab98(*(undefined8 *)(param_2 + 0x30));
  }
  if (iVar13 == 0) {
    if ((*(byte *)(param_2 + 8) & 1) == 0) {
      lVar21 = param_2 + 9;
    }
    else {
      lVar21 = *(long *)(param_2 + 0x18);
    }
    iVar13 = FUN_008d8564(*(undefined4 *)(param_2 + 0x1c0),lVar21,*(long *)(param_2 + 0xa8),
                          *(undefined8 *)(param_2 + 0xc0),
                          (ulong)(*(long *)(param_2 + 0xb0) - *(long *)(param_2 + 0xa8)) >> 2,
                          *(undefined8 *)(param_2 + 0x180),*(undefined4 *)(param_2 + 0x178));
    if (iVar13 == 0) {
      puVar18 = *(undefined8 **)(param_2 + 0x1e0);
      for (puVar2 = *(undefined8 **)(param_2 + 0x1d8); puVar2 != puVar18; puVar2 = puVar2 + 2) {
        FUN_008d504c(param_1,*puVar2,*(undefined4 *)(param_2 + 0x210),0);
        if (*param_1 != 0) {
          uVar15 = *puVar2;
LAB_008df470:
          FUN_008d4ec4(&local_b0,uVar15);
          return;
        }
        FUN_008d6124(&local_b0,*puVar2);
        *(ulong *)(param_1 + 4) = CONCAT44(uStack_9c,local_a0);
        *(long *)(param_1 + 2) = lStack_a8;
        *(ulong *)param_1 = CONCAT44(uStack_ac,local_b0);
        uVar15 = *puVar2;
        if (*param_1 != 0) goto LAB_008df470;
        uVar14 = FUN_008d5044();
        *(undefined4 *)(puVar2 + 1) = uVar14;
      }
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = (undefined8 *)0x0;
      puVar27 = *(undefined4 **)(param_2 + 0xd8);
      puVar4 = *(undefined4 **)(param_2 + 0xe0);
      if ((long)puVar4 - (long)puVar27 != 0) {
        lVar21 = (long)puVar4 - (long)puVar27 >> 3;
        if (0x492492492492492 < (ulong)(lVar21 * 0x4ec4ec4ec4ec4ec5)) {
                    /* try { // try from 008df530 to 008df53b has its CatchHandler @ 008df548 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 008df0ac to 008df0af has its CatchHandler @ 008df548 */
        local_70 = (undefined8 *)FUN_0068b3fc(lVar21 * 0x3b13b13b13b13b18);
        local_68 = local_70 + lVar21 * 0x762762762762763;
      }
      local_78 = local_70;
      if (puVar27 != puVar4) {
        uVar26 = 0;
        lVar21 = param_2 + 9;
        do {
          bVar12 = *(byte *)(puVar27 + 2);
          uVar1 = (ulong)(bVar12 >> 1);
          if ((bVar12 & 1) != 0) {
            uVar1 = *(ulong *)(puVar27 + 4);
          }
          if (uVar1 == 0xb) {
                    /* try { // try from 008df144 to 008df157 has its CatchHandler @ 008df55c */
            iVar13 = FUN_01912414(puVar27 + 2,0,0xffffffffffffffff,"HTASubgraph",0xb);
            if (iVar13 != 0) {
              bVar12 = *(byte *)(puVar27 + 2);
              goto LAB_008df160;
            }
            lVar20 = lVar21;
            if ((*(byte *)(param_2 + 8) & 1) != 0) {
              lVar20 = *(long *)(param_2 + 0x18);
            }
                    /* try { // try from 008df218 to 008df21b has its CatchHandler @ 008df554 */
            iVar13 = FUN_008d8f18(*(undefined4 *)(param_2 + 0x1c0),lVar20,local_78,
                                  (int)((ulong)((long)local_70 - (long)local_78) >> 3) * -0x49249249
                                 );
            if (iVar13 != 0) {
              if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                uVar26 = (ulong)(*(byte *)(param_2 + 8) >> 1);
                if ((*(byte *)(param_2 + 8) & 1) != 0) {
                  lVar21 = *(long *)(param_2 + 0x18);
                  uVar26 = *(ulong *)(param_2 + 0x10);
                }
                    /* try { // try from 008df4b0 to 008df4cb has its CatchHandler @ 008df540 */
                FUN_006e9650(PTR_PTR_0199a610,1,"Failed to append nodes: {} ret = {}",0x23,lVar21,
                             uVar26,(long)iVar13);
              }
              goto LAB_008df450;
            }
            local_70 = local_78;
            lVar20 = *(long *)(param_2 + 0x1d8);
            if ((ulong)(*(long *)(param_2 + 0x1e0) - lVar20 >> 4) <= uVar26) {
                    /* try { // try from 008df528 to 008df52f has its CatchHandler @ 008df550 */
                    /* WARNING: Subroutine does not return */
              FUN_01914bb8(param_2 + 0x1d8);
            }
            puVar2 = (undefined8 *)(lVar20 + uVar26 * 0x10);
                    /* try { // try from 008df248 to 008df24b has its CatchHandler @ 008df54c */
            piVar16 = (int *)FUN_008d66c4(*puVar2);
                    /* try { // try from 008df254 to 008df393 has its CatchHandler @ 008df560 */
            piVar17 = (int *)FUN_008d66cc(*puVar2);
            lVar25 = lVar21;
            if ((*(byte *)(param_2 + 8) & 1) != 0) {
              lVar25 = *(long *)(param_2 + 0x18);
            }
            uVar14 = *puVar27;
            lVar3 = *(long *)(puVar27 + 0xe);
            lVar5 = *(long *)(puVar27 + 0x10);
            lVar22 = *(long *)(puVar27 + 0x14);
            uVar7 = *(undefined4 *)(param_2 + 0x1c0);
            lVar23 = *(long *)(puVar27 + 0x16);
            uVar8 = *(undefined4 *)(lVar20 + uVar26 * 0x10 + 8);
            puVar18 = (undefined8 *)FUN_008d66c4(*puVar2);
            uVar15 = *puVar18;
            iVar13 = *piVar16;
            iVar9 = piVar16[2];
            puVar18 = (undefined8 *)FUN_008d66cc(*puVar2);
            uVar24 = *puVar18;
            iVar10 = piVar17[2];
            iVar11 = *piVar17;
            puVar18 = (undefined8 *)FUN_008d66d4(*puVar2);
            uVar29 = *puVar18;
            plVar19 = (long *)FUN_008d66d4(*puVar2);
            lVar20 = *plVar19;
            lVar6 = plVar19[1];
            puVar18 = (undefined8 *)FUN_008d66dc(*puVar2);
            uVar28 = *puVar18;
            plVar19 = (long *)FUN_008d66dc(*puVar2);
            iVar13 = FUN_008d8c30(uVar7,lVar25,uVar14,lVar3,(ulong)(lVar5 - lVar3) >> 3,lVar22,
                                  (int)((ulong)(lVar23 - lVar22) >> 3) * -0x33333333,uVar8,uVar15,
                                  iVar9 - iVar13 & 0xfffffff8,uVar24,iVar10 - iVar11 & 0xfffffff8,
                                  uVar29,(int)((ulong)(lVar6 - lVar20) >> 3) * -0x55555555,uVar28,
                                  (int)((ulong)(plVar19[1] - *plVar19) >> 3) * -0x55555555);
            if (iVar13 != 0) {
              if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                uVar26 = (ulong)(*(byte *)(param_2 + 8) >> 1);
                if ((*(byte *)(param_2 + 8) & 1) != 0) {
                  lVar21 = *(long *)(param_2 + 0x18);
                  uVar26 = *(ulong *)(param_2 + 0x10);
                }
                    /* try { // try from 008df508 to 008df523 has its CatchHandler @ 008df53c */
                FUN_006e9650(PTR_PTR_0199a610,1,"Failed to append HTA node: {} ret = {}",0x26,lVar21
                             ,uVar26,(long)iVar13);
              }
              goto LAB_008df450;
            }
            uVar26 = uVar26 + 1;
          }
          else {
LAB_008df160:
            local_b0 = *puVar27;
            if ((bVar12 & 1) == 0) {
              lStack_a8 = (long)puVar27 + 9;
              bVar12 = *(byte *)(puVar27 + 2);
              if ((bVar12 & 1) == 0) goto LAB_008df194;
LAB_008df17c:
              local_a0 = (uint)*(undefined8 *)(puVar27 + 4);
            }
            else {
              lStack_a8 = *(long *)(puVar27 + 6);
              bVar12 = *(byte *)(puVar27 + 2);
              if ((bVar12 & 1) != 0) goto LAB_008df17c;
LAB_008df194:
              local_a0 = (uint)(bVar12 >> 1);
            }
            lStack_98 = *(long *)(puVar27 + 0xe);
            local_90 = (undefined4)((ulong)(*(long *)(puVar27 + 0x10) - lStack_98) >> 3);
            local_88 = *(long *)(puVar27 + 0x14);
            local_80 = (int)((ulong)(*(long *)(puVar27 + 0x16) - local_88) >> 3) * -0x33333333;
            if (local_70 < local_68) {
              local_70[3] = lStack_98;
              local_70[2] = CONCAT44(uStack_9c,local_a0);
              local_70[5] = local_88;
              local_70[4] = CONCAT44(uStack_8c,local_90);
              local_70[6] = CONCAT44(uStack_7c,local_80);
              local_70[1] = lStack_a8;
              *local_70 = CONCAT44(uStack_ac,local_b0);
              local_70 = local_70 + 7;
            }
            else {
                    /* try { // try from 008df1dc to 008df1e7 has its CatchHandler @ 008df558 */
              FUN_00708a5c(&local_78,&local_b0);
            }
          }
          puVar27 = puVar27 + 0x1a;
        } while (puVar4 != puVar27);
      }
      if ((*(byte *)(param_2 + 8) & 1) == 0) {
        lVar21 = param_2 + 9;
      }
      else {
        lVar21 = *(long *)(param_2 + 0x18);
      }
                    /* try { // try from 008df3f0 to 008df3f3 has its CatchHandler @ 008df548 */
      iVar13 = FUN_008d8f18(*(undefined4 *)(param_2 + 0x1c0),lVar21,local_78,
                            (int)((ulong)((long)local_70 - (long)local_78) >> 3) * -0x49249249);
      if ((iVar13 != 0) && ((PTR_PTR_0199a610[0x10] & 0xf) != 0)) {
        uVar26 = *(ulong *)(param_2 + 0x10);
        lVar21 = *(long *)(param_2 + 0x18);
        if ((*(byte *)(param_2 + 8) & 1) == 0) {
          lVar21 = param_2 + 9;
          uVar26 = (ulong)(*(byte *)(param_2 + 8) >> 1);
        }
                    /* try { // try from 008df434 to 008df44f has its CatchHandler @ 008df544 */
        FUN_006e9650(PTR_PTR_0199a610,1,"Failed to append nodes: {} ret = {}",0x23,lVar21,uVar26,
                     (long)iVar13);
      }
LAB_008df450:
      *param_1 = iVar13;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      if (local_78 == (undefined8 *)0x0) {
        return;
      }
      local_70 = local_78;
      free(local_78);
      return;
    }
  }
  *param_1 = iVar13;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


// ==== 008df57c  FUN_008df57c  size=508

void FUN_008df57c(int *param_1,long param_2,undefined4 param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  int local_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (*(char *)(param_2 + 0x1f0) != '\0') {
    if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
      uVar1 = (ulong)(*(byte *)(param_2 + 8) >> 1);
      lVar2 = param_2 + 9;
      if ((*(byte *)(param_2 + 8) & 1) != 0) {
        uVar1 = *(ulong *)(param_2 + 0x10);
        lVar2 = *(long *)(param_2 + 0x18);
      }
                    /* try { // try from 008df5cc to 008df5e7 has its CatchHandler @ 008df78c */
      FUN_0069cf20(PTR_PTR_0199a610,1,"Tried to initialize already initialized model: {}",0x31,lVar2
                   ,uVar1);
    }
    *param_1 = 0x7d6;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    return;
  }
  *(undefined4 *)(param_2 + 0x210) = param_3;
  if ((param_4 & 1) != 0) {
                    /* try { // try from 008df608 to 008df617 has its CatchHandler @ 008df784 */
    lVar2 = thunk_FUN_00b14854(0x19,0,0x400);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    *(undefined8 *)(param_2 + 0x230) = 0x400;
    *(long *)(param_2 + 0x238) = lVar2;
  }
  if ((*(byte *)(param_2 + 400) & 1) == 0) {
    if (*(byte *)(param_2 + 400) >> 1 != 0) {
LAB_008df644:
      FUN_008e81c4(param_1,param_2,param_3,param_4 & 1);
      if (*param_1 != 0) {
        return;
      }
      if (2 < (*(uint *)(PTR_PTR_0199a610 + 0x10) & 0xf)) {
                    /* try { // try from 008df67c to 008df68f has its CatchHandler @ 008df77c */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                           "Loaded model and parameters",0x1b);
      }
                    /* try { // try from 008df690 to 008df69f has its CatchHandler @ 008df780 */
      FUN_008de90c(param_2);
      FUN_008dea18(param_2);
      lVar2 = *(long *)(param_2 + 0x188);
      *(undefined8 *)(param_2 + 0x188) = 0;
      if (lVar2 != 0) {
        FUN_008d772c(param_2 + 0x188);
      }
    }
  }
  else if (*(long *)(param_2 + 0x198) != 0) goto LAB_008df644;
                    /* try { // try from 008df6b4 to 008df6bf has its CatchHandler @ 008df788 */
  FUN_008df790(&local_48,param_2);
  if ((local_48 == 0) && (2 < (*(uint *)(PTR_PTR_0199a610 + 0x10) & 0xf))) {
    uVar1 = (ulong)(*(byte *)(param_2 + 8) >> 1);
    lVar2 = param_2 + 9;
    if ((*(byte *)(param_2 + 8) & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 0x10);
      lVar2 = *(long *)(param_2 + 0x18);
    }
                    /* try { // try from 008df708 to 008df723 has its CatchHandler @ 008df778 */
    FUN_006a0064(PTR_PTR_0199a610,3,"Initialized model {} with {} HTA subgraph(s)",0x2c,lVar2,uVar1,
                 *(long *)(param_2 + 0x1e0) - *(long *)(param_2 + 0x1d8) >> 4);
  }
  if ((*(byte *)(param_2 + 400) & 1) == 0) {
    if (*(byte *)(param_2 + 400) >> 1 == 0) goto LAB_008df750;
  }
  else if (*(long *)(param_2 + 0x198) == 0) goto LAB_008df750;
                    /* try { // try from 008df744 to 008df747 has its CatchHandler @ 008df788 */
  thunk_FUN_00b14890(*(undefined8 *)(param_2 + 0x170));
  *(undefined8 *)(param_2 + 0x168) = 0;
  *(undefined8 *)(param_2 + 0x170) = 0;
  *(undefined8 *)(param_2 + 0x178) = 0;
  *(undefined8 *)(param_2 + 0x180) = 0;
LAB_008df750:
  *(undefined8 *)(param_1 + 4) = local_38;
  *(undefined8 *)(param_1 + 2) = uStack_40;
  *(ulong *)param_1 = CONCAT44(uStack_44,local_48);
  return;
}


// ==== 008df790  FUN_008df790  size=352

void FUN_008df790(int *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  int local_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_24;
  
  FUN_01910b30(PTR_DAT_0199a730);
  puVar2 = PTR_DAT_0199a738;
  iVar3 = *(int *)PTR_DAT_0199a738;
  if (iVar3 == 0) {
                    /* try { // try from 008df82c to 008df82f has its CatchHandler @ 008df8f0 */
    iVar3 = FUN_008d9360();
    if (iVar3 != 0) {
      FUN_01910b6c(PTR_DAT_0199a730);
      *param_1 = iVar3;
      goto LAB_008df8d8;
    }
    iVar3 = *(int *)puVar2;
  }
  *(int *)puVar2 = iVar3 + 1;
  FUN_01910b6c(PTR_DAT_0199a730);
  puVar1 = (undefined4 *)(param_2 + 0x1c0);
  if ((*(byte *)(param_2 + 8) & 1) == 0) {
    iVar3 = FUN_008d9598(puVar1,param_2 + 9);
  }
  else {
    iVar3 = FUN_008d9598(puVar1,*(undefined8 *)(param_2 + 0x18));
  }
  if (iVar3 == 0) {
    if ((*(byte *)(param_2 + 8) & 1) == 0) {
      iVar3 = FUN_008d9a64(*puVar1,param_2 + 9,*(undefined4 *)(param_2 + 0x210));
    }
    else {
      iVar3 = FUN_008d9a64(*puVar1,*(undefined8 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x210))
      ;
    }
    if (iVar3 == 0) {
      FUN_008def48(&local_48,param_2);
      if (local_48 != 0) {
        *(undefined8 *)(param_1 + 4) = local_38;
        *(undefined8 *)(param_1 + 2) = uStack_40;
        *(ulong *)param_1 = CONCAT44(uStack_44,local_48);
        return;
      }
      local_24 = 0;
      uStack_58 = *(undefined8 *)(param_2 + 0x1cc);
      local_60 = *(undefined8 *)(param_2 + 0x1c4);
      if ((*(byte *)(param_2 + 8) & 1) == 0) {
        lVar4 = param_2 + 9;
      }
      else {
        lVar4 = *(long *)(param_2 + 0x18);
      }
      iVar3 = FUN_008d97ec(*(undefined4 *)(param_2 + 0x1c0),lVar4,&local_60,&local_24);
      if (iVar3 == 0) {
        *(undefined1 *)(param_2 + 0x1f0) = 1;
        *(undefined4 *)(param_2 + 0x240) = local_24;
      }
    }
  }
  *param_1 = iVar3;
LAB_008df8d8:
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


// ==== 008df908  FUN_008df908  size=928

void FUN_008df908(int *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  void *__s;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  size_t __n;
  undefined2 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  uint local_5c;
  void *local_58;
  void *local_50;
  void *local_48;
  
  lVar5 = *(long *)(param_2 + 0x1f8);
  lVar7 = *(long *)(param_2 + 0x200);
  lVar9 = *(long *)(param_2 + 0xe0) - *(long *)(param_2 + 0xd8) >> 3;
  lVar12 = lVar7 - lVar5 >> 3;
  uVar10 = lVar9 * 0x4ec4ec4ec4ec4ec5;
  bVar3 = uVar10 < (ulong)(lVar12 * -0x71c71c71c71c71c7);
  lVar12 = uVar10 + lVar12 * 0x71c71c71c71c71c7;
  if (bVar3 || lVar12 == 0) {
    if (bVar3) {
      lVar7 = lVar5 + lVar9 * 0x2762762762762768;
      *(long *)(param_2 + 0x200) = lVar7;
    }
  }
  else {
                    /* try { // try from 008df970 to 008df977 has its CatchHandler @ 008dfca8 */
    FUN_008ccbfc((long *)(param_2 + 0x1f8),lVar12);
    lVar5 = *(long *)(param_2 + 0x1f8);
    lVar7 = *(long *)(param_2 + 0x200);
  }
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  if (lVar7 - lVar5 == 0) {
    __s = (void *)0x0;
  }
  else {
    lVar5 = lVar7 - lVar5 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar5 * -0x71c71c71c71c71c7)) {
                    /* try { // try from 008dfca0 to 008dfca7 has its CatchHandler @ 008dfcb0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_58);
    }
                    /* try { // try from 008df9d4 to 008df9db has its CatchHandler @ 008dfcb0 */
    __s = (void *)FUN_0068b3fc(lVar5 * 0x5555555555555558);
    __n = ((lVar5 * 0x5555555555555558 - 0x18U) / 0x18) * 0x18 + 0x18;
    local_48 = (void *)((long)__s + lVar5 * 0x5555555555555558);
    local_58 = __s;
    memset(__s,0,__n);
    local_50 = (void *)((long)__s + __n);
  }
                    /* try { // try from 008dfa40 to 008dfa4b has its CatchHandler @ 008dfcac */
  iVar4 = FUN_008da6b8(*(undefined4 *)(param_2 + 0x1c0),__s,
                       (int)((ulong)((long)local_50 - (long)__s) >> 3) * -0x55555555,&local_5c);
  if (iVar4 != 0) {
    *param_1 = iVar4;
    *(undefined1 *)(param_1 + 10) = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    goto joined_r0x008dfc98;
  }
  lVar5 = *(long *)(param_2 + 0x1f8);
  if (*(long *)(param_2 + 0x200) != lVar5) {
    uVar10 = 0;
LAB_008dfae4:
    if (uVar10 < local_5c) {
                    /* try { // try from 008dfafc to 008dfb03 has its CatchHandler @ 008dfcc8 */
      auVar17 = FUN_008e8ddc(param_2,*(undefined4 *)((long)local_58 + uVar10 * 0x18));
      *(undefined1 (*) [16])(*(long *)(param_2 + 0x1f8) + uVar10 * 0x48) = auVar17;
                    /* try { // try from 008dfb1c to 008dfb23 has its CatchHandler @ 008dfccc */
      auVar17 = FUN_008e8e40(param_2,*(undefined4 *)((long)local_58 + uVar10 * 0x18));
      lVar7 = uVar10 * 0x48;
      *(undefined1 (*) [16])(*(long *)(param_2 + 0x1f8) + lVar7 + 0x10) = auVar17;
      lVar5 = uVar10 * 0x18;
      *(undefined4 *)(*(long *)(param_2 + 0x1f8) + lVar7 + 0x20) =
           *(undefined4 *)((long)local_58 + lVar5 + 4);
      *(undefined8 *)(*(long *)(param_2 + 0x1f8) + lVar7 + 0x28) =
           *(undefined8 *)((long)local_58 + lVar5 + 8);
      *(undefined8 *)(*(long *)(param_2 + 0x1f8) + lVar7 + 0x30) =
           *(undefined8 *)((long)local_58 + lVar5 + 0x10);
      uVar8 = *(ulong *)(param_2 + 0x148);
      if (uVar8 != 0) {
        uVar16 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar8 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar8 >> 8)),POPCOUNT((char)uVar8))))))));
        uVar15 = NEON_uaddlv(uVar16,1);
        uVar1 = *(uint *)((long)local_58 + lVar5);
        uVar6 = (ulong)uVar1;
        uVar14 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
        if (uVar14 < 2) {
          uVar11 = (ulong)((int)uVar8 - 1U & uVar1);
        }
        else {
          uVar11 = uVar6;
          if (uVar8 <= uVar6) {
            uVar11 = 0;
            if (uVar8 != 0) {
              uVar11 = uVar6 / uVar8;
            }
            uVar11 = uVar6 - uVar11 * uVar8;
          }
        }
        plVar13 = *(long **)(*(long *)(param_2 + 0x140) + uVar11 * 8);
        if ((plVar13 != (long *)0x0) && (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
          if (uVar14 < 2) {
            do {
              if (plVar13[1] == uVar6) {
                if (*(uint *)(plVar13 + 2) == uVar1) goto LAB_008dfc60;
              }
              else if ((plVar13[1] & uVar8 - 1) != uVar11) break;
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
          else {
            do {
              uVar14 = plVar13[1];
              if (uVar14 == uVar6) {
                if (*(uint *)(plVar13 + 2) == uVar1) goto LAB_008dfc60;
              }
              else {
                if (uVar8 <= uVar14) {
                  uVar2 = 0;
                  if (uVar8 != 0) {
                    uVar2 = uVar14 / uVar8;
                  }
                  uVar14 = uVar14 - uVar2 * uVar8;
                }
                if (uVar14 != uVar11) break;
              }
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
        }
      }
      lVar5 = -1;
      goto LAB_008dfab8;
    }
    goto LAB_008dfac8;
  }
  uVar8 = 0;
  goto LAB_008dfc80;
LAB_008dfc60:
  lVar5 = plVar13[3];
LAB_008dfab8:
  *(long *)(*(long *)(param_2 + 0x1f8) + uVar10 * 0x48 + 0x38) = lVar5;
LAB_008dfac8:
  lVar5 = *(long *)(param_2 + 0x1f8);
  uVar10 = uVar10 + 1;
  lVar7 = *(long *)(param_2 + 0x200) - lVar5;
  uVar8 = (lVar7 >> 3) * -0x71c71c71c71c71c7;
  if (uVar8 <= uVar10) goto LAB_008dfc68;
  goto LAB_008dfae4;
LAB_008dfc68:
  if ((lVar7 == -0x48) || ((lVar5 == 0 && (lVar7 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
LAB_008dfc80:
  *(ulong *)(param_1 + 6) = uVar8;
  *(long *)(param_1 + 8) = lVar5;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
joined_r0x008dfc98:
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 008dfce8  FUN_008dfce8  size=304

void FUN_008dfce8(int *param_1,long param_2,undefined4 param_3,undefined8 param_4,undefined4 param_5
                 ,undefined8 param_6)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_44;
  
  if (0 < (long)*(size_t *)(param_2 + 0x230)) {
    memset(*(void **)(param_2 + 0x238),0,*(size_t *)(param_2 + 0x230));
  }
  local_44 = 0;
  uStack_58 = *(undefined8 *)(param_2 + 0x1cc);
  local_60 = *(undefined8 *)(param_2 + 0x1c4);
  if ((*(byte *)(param_2 + 8) & 1) == 0) {
    lVar3 = param_2 + 9;
  }
  else {
    lVar3 = *(long *)(param_2 + 0x18);
  }
                    /* try { // try from 008dfd64 to 008dfd87 has its CatchHandler @ 008dfe1c */
  iVar2 = FUN_008d9cbc(*(undefined4 *)(param_2 + 0x1c0),lVar3,param_4,param_3,param_6,param_5,
                       *(undefined8 *)(param_2 + 0x238),*(undefined4 *)(param_2 + 0x230),&local_60,
                       &local_44,param_2 + 0x244);
  if (*(long *)(param_2 + 0x230) != 0) {
    *(undefined1 *)(*(long *)(param_2 + 0x230) + *(long *)(param_2 + 0x238) + -1) = 0;
  }
  *(undefined4 *)(param_2 + 0x240) = local_44;
  if ((iVar2 != 0) && ((PTR_PTR_0199a610[0x10] & 0xf) != 0)) {
    uVar1 = *(ulong *)(param_2 + 0x10);
    lVar3 = *(long *)(param_2 + 0x18);
    if ((*(byte *)(param_2 + 8) & 1) == 0) {
      lVar3 = param_2 + 9;
      uVar1 = (ulong)(*(byte *)(param_2 + 8) >> 1);
    }
                    /* try { // try from 008dfddc to 008dfdf7 has its CatchHandler @ 008dfe18 */
    FUN_006e9650(PTR_PTR_0199a610,1,"Model run failed: {}, ret = {}",0x1e,lVar3,uVar1,(long)iVar2);
  }
  *param_1 = iVar2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


// ==== 008dfe20  FUN_008dfe20  size=128

void FUN_008dfe20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  if ((PTR_PTR_0199a610[0x10] & 0xf) != 0) {
                    /* try { // try from 008dfe60 to 008dfe73 has its CatchHandler @ 008dfea0 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a610,*(undefined8 *)(PTR_PTR_0199a610 + 8),
                       "Warning: No debug outputs will be generated for hexagonNNModel",0x3e);
  }
  FUN_008dfce8(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 008dfea4  FUN_008dfea4  size=16

undefined1  [16] FUN_008dfea4(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = *(undefined8 *)(param_1 + 0x230);
  auVar1._0_8_ = *(undefined8 *)(param_1 + 0x238);
  return auVar1;
}


// ==== 008dfeb4  FUN_008dfeb4  size=248

long FUN_008dfeb4(long param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar1 = *(uint *)(param_1 + 0x240);
  uVar3 = (ulong)uVar1;
  if ((uVar1 != 0) && (uVar5 = *(ulong *)(param_1 + 0x148), uVar5 != 0)) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar4 = (ulong)((int)uVar5 - 1U & uVar1);
    }
    else {
      uVar4 = uVar3;
      if (uVar5 <= uVar3) {
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar3 / uVar5;
        }
        uVar4 = uVar3 - uVar4 * uVar5;
      }
    }
    plVar6 = *(long **)(*(long *)(param_1 + 0x140) + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar3) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
LAB_008dff94:
              return plVar6[3];
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar4) {
            return 0;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar3) {
            if (*(uint *)(plVar6 + 2) == uVar1) goto LAB_008dff94;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar2 = 0;
              if (uVar5 != 0) {
                uVar2 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar2 * uVar5;
            }
            if (uVar7 != uVar4) {
              return 0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  return 0;
}


// ==== 008dffac  FUN_008dffac  size=8

void FUN_008dffac(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c4) = param_2;
  return;
}


// ==== 008dffb4  FUN_008dffb4  size=32

void FUN_008dffb4(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  
                    /* try { // try from 008dffc0 to 008dffc3 has its CatchHandler @ 008dffd4 */
  uVar1 = FUN_008da81c(*(undefined4 *)(param_2 + 0x1c0));
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}


// ==== 008dffd8  FUN_008dffd8  size=60

void FUN_008dffd8(undefined4 *param_1,long param_2)

{
  uint local_14;
  
                    /* try { // try from 008dffe8 to 008dffef has its CatchHandler @ 008e0014 */
  FUN_008da93c(*(undefined4 *)(param_2 + 0x1c0),&local_14);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(ulong *)(param_1 + 6) = (ulong)local_14;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


// ==== 008e0018  FUN_008e0018  size=176

void FUN_008e0018(undefined4 *param_1,long param_2)

{
  size_t sVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  char *__s;
  uint local_14;
  
                    /* try { // try from 008e002c to 008e0093 has its CatchHandler @ 008e00c8 */
  FUN_008da474(*(undefined4 *)(param_2 + 0x1c0),&local_14);
  uVar4 = (ulong)local_14;
  if (local_14 == 0) {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
  }
  else {
    lVar3 = *(long *)(param_2 + 0x220);
    lVar2 = *(long *)(param_2 + 0x218);
    uVar5 = lVar3 - lVar2;
    if (uVar5 < uVar4) {
      FUN_0075a96c(param_2 + 0x218,uVar4 - uVar5);
      lVar2 = *(long *)(param_2 + 0x218);
      lVar3 = *(long *)(param_2 + 0x220);
    }
    else if (uVar4 < uVar5) {
      lVar3 = lVar2 + uVar4;
      *(long *)(param_2 + 0x220) = lVar3;
    }
    FUN_008da594(*(undefined4 *)(param_2 + 0x1c0),lVar2,(int)lVar3 - (int)lVar2);
    *(undefined1 *)(*(long *)(param_2 + 0x220) + -1) = 0;
    __s = *(char **)(param_2 + 0x218);
    sVar1 = strlen(__s);
    *param_1 = 0;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(char **)(param_1 + 6) = __s;
    *(size_t *)(param_1 + 8) = sVar1;
  }
  *(undefined1 *)(param_1 + 10) = 1;
  return;
}


// ==== 008e00cc  FUN_008e00cc  size=8

undefined4 FUN_008e00cc(long param_1)

{
  return *(undefined4 *)(param_1 + 0x210);
}


// ==== 008e00d4  FUN_008e00d4  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e00d4(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long *plVar4;
  
  plVar4 = (long *)FUN_0068b3fc(600);
                    /* try { // try from 008e0108 to 008e011b has its CatchHandler @ 008e01a0 */
  FUN_008e0754(plVar4,param_2,param_3,param_4,param_5);
  puVar3 = PTR_DAT_0199a740;
  plVar4[0x39] = -1;
  *(undefined4 *)((long)plVar4 + 0x1c4) = param_6;
  *(undefined4 *)(plVar4 + 0x3a) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[0x3c] = 0;
  plVar4[0x3d] = 0;
  plVar4[0x3b] = 0;
  *(undefined1 *)(plVar4 + 0x3e) = 0;
  plVar4[0x41] = 0;
  plVar4[0x3f] = 0;
  plVar4[0x40] = 0;
  *(undefined4 *)(plVar4 + 0x42) = 0;
  plVar4[0x44] = 0;
  plVar4[0x43] = 0;
  plVar4[0x46] = 0;
  plVar4[0x45] = 0;
  *(undefined8 *)((long)plVar4 + 0x23c) = 0;
  *(undefined8 *)((long)plVar4 + 0x234) = 0;
  uVar2 = _UNK_004161d8;
  uVar1 = _DAT_004161d0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(long **)(param_1 + 6) = plVar4;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined8 *)((long)plVar4 + 0x24c) = uVar2;
  *(undefined8 *)((long)plVar4 + 0x244) = uVar1;
  return;
}


// ==== 008e01b4  FUN_008e01b4  size=108

void FUN_008e01b4(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(600);
                    /* try { // try from 008e01e4 to 008e01f7 has its CatchHandler @ 008e0220 */
  FUN_008de798(uVar1,param_2,param_3,param_4,param_5);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = uVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


// ==== 008e0234  FUN_008e0234  size=28

void FUN_008e0234(undefined8 param_1,undefined8 param_2)

{
                    /* try { // try from 008e023c to 008e0247 has its CatchHandler @ 008e0250 */
  thunk_FUN_00b14854(0x19,1,param_2);
  return;
}


// ==== 008e0254  FUN_008e0254  size=20

void FUN_008e0254(undefined8 param_1,undefined8 param_2)

{
                    /* try { // try from 008e025c to 008e025f has its CatchHandler @ 008e0268 */
  thunk_FUN_00b14890(param_2);
  return;
}


// ==== 008e026c  FUN_008e026c  size=880

undefined1  [16] FUN_008e026c(long *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x26;
  undefined2 uVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 008e02a8 to 008e02af has its CatchHandler @ 008e0608 */
  uVar7 = FUN_01914734(auStack_58,pbVar2,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x26 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x26 = uVar7;
      if (uVar15 <= uVar7) {
        uVar5 = 0;
        if (uVar15 != 0) {
          uVar5 = uVar7 / uVar15;
        }
        unaff_x26 = uVar7 - uVar5 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x26)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_008e0468;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_008e0468;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_008e0468;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar14[1];
          if (uVar11 != uVar7) {
            if (uVar15 <= uVar11) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar11 / uVar15;
              }
              uVar11 = uVar11 - uVar5 * uVar15;
            }
            if (uVar11 != unaff_x26) break;
          }
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_008e0468;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_008e0468;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_008e0468;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 008e0480 to 008e048b has its CatchHandler @ 008e05f4 */
  FUN_01911874(plVar14 + 2,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x18);
  *plVar14 = 0;
  plVar14[1] = uVar7;
  *(undefined4 *)(plVar14 + 5) = uVar3;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 008e0500 to 008e0507 has its CatchHandler @ 008e05dc */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x26 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
      goto joined_r0x008e0570;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x26 = uVar7;
      goto joined_r0x008e0570;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x26 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
    if (plVar9 == (long *)0x0) goto LAB_008e0528;
LAB_008e04c8:
    *plVar14 = *plVar9;
LAB_008e05a8:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
joined_r0x008e0570:
    if (plVar9 != (long *)0x0) goto LAB_008e04c8;
LAB_008e0528:
    plVar9 = param_1 + 2;
    *plVar14 = *plVar9;
    *plVar9 = (long)plVar14;
    *(long **)(lVar12 + unaff_x26 * 8) = plVar9;
    if (*plVar14 != 0) {
      uVar7 = *(ulong *)(*plVar14 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar11 * uVar15;
      }
      plVar9 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_008e05a8;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_008e05bc:
  auVar17._8_8_ = uVar8;
  auVar17._0_8_ = plVar14;
  return auVar17;
LAB_008e0468:
  uVar8 = 0;
  goto LAB_008e05bc;
}


// ==== 008e060c  FUN_008e060c  size=328

void FUN_008e060c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *__ptr;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  void *__ptr_00;
  long lVar7;
  undefined8 *puVar8;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 4);
  }
  uVar5 = *param_2;
  puVar2 = (undefined8 *)(lVar3 + lVar7 * 0x10);
  *param_2 = 0;
  *puVar2 = uVar5;
  __ptr = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x10;
  if (puVar8 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar3;
  }
  else {
    lVar7 = 0;
    do {
      uVar5 = *(undefined8 *)((long)puVar8 + lVar7 + -0x10);
      *(undefined8 *)((long)puVar8 + lVar7 + -0x10) = 0;
      lVar6 = lVar7 + -0x10;
      *(undefined8 *)((long)puVar2 + lVar7 + -0x10) = uVar5;
      *(undefined4 *)((long)puVar2 + lVar7 + -8) = *(undefined4 *)((long)puVar8 + lVar7 + -8);
      lVar7 = lVar6;
    } while ((long)__ptr - (long)puVar8 != lVar6);
    __ptr = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar2 + lVar6;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar3;
    while (puVar8 != __ptr) {
      puVar8 = puVar8 + -2;
      __ptr_00 = (void *)*puVar8;
      *puVar8 = 0;
      if (__ptr_00 != (void *)0x0) {
        FUN_008d4e24(__ptr_00);
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 008e0754  FUN_008e0754  size=504

void FUN_008e0754(long *param_1,void *param_2,ulong param_3,void *param_4,ulong param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  byte bVar3;
  ulong uVar4;
  undefined1 *puVar5;
  ulong local_78;
  ulong uStack_70;
  undefined1 *local_68;
  
  *param_1 = (long)(PTR_DAT_0199a750 + 0x10);
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  puVar1 = (ulong *)(param_1 + 0x32);
  puVar2 = (ulong *)(param_1 + 0x35);
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  *(undefined8 *)((long)param_1 + 0x189) = 0;
  *(undefined8 *)((long)param_1 + 0x181) = 0;
  *(undefined1 *)((long)param_1 + 0x191) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  if (0xffffffffffffffef < param_5) {
                    /* try { // try from 008e093c to 008e0943 has its CatchHandler @ 008e0950 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (param_5 < 0x17) {
    puVar5 = (undefined1 *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)param_5 << 1));
    if (param_5 != 0) goto LAB_008e08dc;
    *puVar5 = 0;
    bVar3 = (byte)*puVar1;
  }
  else {
    uVar4 = param_5 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008e08c4 to 008e08cb has its CatchHandler @ 008e0950 */
    puVar5 = (undefined1 *)FUN_0068b3fc(uVar4);
    local_78 = uVar4 | 1;
    uStack_70 = param_5;
    local_68 = puVar5;
LAB_008e08dc:
    memcpy(puVar5,param_4,param_5);
    puVar5[param_5] = 0;
    bVar3 = (byte)*puVar1;
  }
  if ((bVar3 & 1) != 0) {
    free((void *)param_1[0x34]);
  }
  param_1[0x34] = (long)local_68;
  param_1[0x33] = uStack_70;
  *puVar1 = local_78;
  if (0xffffffffffffffef < param_3) {
                    /* try { // try from 008e0944 to 008e094b has its CatchHandler @ 008e094c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (param_3 < 0x17) {
    puVar5 = (undefined1 *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)param_3 << 1));
    if (param_3 == 0) {
      *puVar5 = 0;
      bVar3 = (byte)*puVar2;
      goto joined_r0x008e0934;
    }
  }
  else {
    uVar4 = param_3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008e0904 to 008e090b has its CatchHandler @ 008e094c */
    puVar5 = (undefined1 *)FUN_0068b3fc(uVar4);
    local_78 = uVar4 | 1;
    uStack_70 = param_3;
    local_68 = puVar5;
  }
  memcpy(puVar5,param_2,param_3);
  puVar5[param_3] = 0;
  bVar3 = (byte)*puVar2;
joined_r0x008e0934:
  if ((bVar3 & 1) != 0) {
    free((void *)param_1[0x37]);
  }
  param_1[0x37] = (long)local_68;
  param_1[0x36] = uStack_70;
  *puVar2 = local_78;
  return;
}


// ==== 008e0bc4  FUN_008e0bc4  size=20

void FUN_008e0bc4(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *param_1 = 0;
  if (lVar1 != 0) {
    FUN_008d772c();
    return;
  }
  return;
}


// ==== 008e0bd8  FUN_008e0bd8  size=72

void FUN_008e0bd8(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


// ==== 008e0c20  FUN_008e0c20  size=96

void FUN_008e0c20(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 3) & 1) != 0) {
      free((void *)__ptr[5]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


// ==== 008e0c80  FUN_008e0c80  size=216

void FUN_008e0c80(undefined8 *param_1)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    pvVar4 = (void *)param_1[1];
    pvVar2 = pvVar3;
    if (pvVar4 != pvVar3) {
      lVar5 = 0;
      do {
        pvVar2 = *(void **)((long)pvVar4 + lVar5 + -0x18);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar4 + lVar5 + -0x10) = pvVar2;
          free(pvVar2);
        }
        pvVar2 = *(void **)((long)pvVar4 + lVar5 + -0x30);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar4 + lVar5 + -0x28) = pvVar2;
          free(pvVar2);
        }
        if ((*(byte *)((long)pvVar4 + lVar5 + -0x48) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar4 + lVar5 + -0x60);
        }
        else {
          free(*(void **)((long)pvVar4 + lVar5 + -0x38));
          bVar1 = *(byte *)((long)pvVar4 + lVar5 + -0x60);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar4 + lVar5 + -0x50));
        }
        lVar5 = lVar5 + -0x68;
      } while ((long)pvVar3 - (long)pvVar4 != lVar5);
      pvVar2 = (void *)*param_1;
    }
    param_1[1] = pvVar3;
    free(pvVar2);
    return;
  }
  return;
}


// ==== 008e0d58  FUN_008e0d58  size=124

void FUN_008e0d58(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  void *pvVar2;
  
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar2 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 5) & 1) == 0) {
      bVar1 = *(byte *)(__ptr + 2);
    }
    else {
      free((void *)__ptr[7]);
      bVar1 = *(byte *)(__ptr + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}


// ==== 008e0dd4  FUN_008e0dd4  size=360

void FUN_008e0dd4(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  int local_48 [6];
  
  *param_1 = (long)(PTR_DAT_0199a750 + 0x10);
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0x3f800000;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = param_4;
  param_1[0x30] = param_5;
  param_1[0x31] = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  if (param_5 == 0) {
    uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008e0ea0 to 008e0eab has its CatchHandler @ 008e0f88 */
    FUN_019114c0(uVar1,"Param data is null");
                    /* try { // try from 008e0eac to 008e0ec3 has its CatchHandler @ 008e0f84 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 008e0e68 to 008e0e73 has its CatchHandler @ 008e0f98 */
  FUN_008e1218(local_48,param_1);
  if (local_48[0] == 0) {
    return;
  }
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008e0edc to 008e0ee7 has its CatchHandler @ 008e0f80 */
  FUN_019131c0(auStack_78,local_48[0]);
                    /* try { // try from 008e0ee8 to 008e0efb has its CatchHandler @ 008e0f58 */
  puVar2 = (undefined8 *)FUN_019120fc(auStack_78,0,"Failed to load model description, ret = ");
  local_50 = puVar2[2];
  uStack_58 = puVar2[1];
  local_60 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 008e0f18 to 008e0f3f has its CatchHandler @ 008e0f40 */
  FUN_01911438(uVar1,&local_60);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 008e1218  FUN_008e1218  size=1008

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e1218(undefined4 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  size_t sVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  char *pcVar14;
  long *local_1a0;
  undefined1 auStack_198 [3];
  undefined1 auStack_195 [5];
  undefined1 *local_190;
  undefined8 uStack_188;
  undefined1 *local_180;
  undefined1 *puStack_178;
  long local_170;
  undefined8 uStack_168;
  undefined1 local_160;
  long local_158 [3];
  undefined *apuStack_140 [8];
  byte local_100;
  void *local_f0;
  undefined1 auStack_d8 [152];
  long local_38;
  
  FUN_006bfa58(local_158,0x18);
                    /* try { // try from 008e1250 to 008e1283 has its CatchHandler @ 008e15b8 */
  FUN_01910e40(local_158 + 2,param_3,param_4);
  FUN_018f6838((long)local_158 + *(long *)(local_158[0] + -0x18),0);
  FUN_018f86e0(local_158,0,0);
  local_190 = auStack_198;
  local_180 = auStack_195;
  local_170 = 4;
  uStack_168 = 0;
  local_160 = 0;
  uStack_188 = 4;
                    /* try { // try from 008e12a8 to 008e12b3 has its CatchHandler @ 008e15b4 */
  local_1a0 = local_158;
  puStack_178 = local_190;
  plVar5 = (long *)FUN_018f82d0(local_158,local_190,4);
  if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
    local_170 = local_1a0[1];
    local_180 = local_190 + local_170;
    local_190[local_170] = 0;
    local_160 = 1;
  }
                    /* try { // try from 008e12f4 to 008e12fb has its CatchHandler @ 008e15b0 */
  puVar6 = (undefined8 *)FUN_0068b3fc(0x68);
  *(undefined4 *)(puVar6 + 0xb) = 0;
  puVar6[7] = 0;
  puVar6[6] = 0;
  puVar6[9] = 0;
  puVar6[8] = 0;
  puVar6[3] = 0;
  puVar6[2] = 0;
  puVar6[5] = 0;
  puVar6[4] = 0;
  puVar6[1] = 0;
  *puVar6 = 0;
  puVar6[10] = 0x400;
  puVar6[0xc] = 0;
                    /* try { // try from 008e1320 to 008e1327 has its CatchHandler @ 008e15a0 */
  puVar7 = (undefined8 *)FUN_0068b3fc(0x28);
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[1] = 0x10000;
  puVar7[2] = 0;
  puVar6[3] = puVar7;
  puVar6[4] = puVar7;
  *puVar7 = 0;
  local_38 = 0;
  lVar12 = *(long *)(param_2 + 0x188);
  plVar5 = (long *)(param_2 + 0x188);
  *(undefined8 **)(param_2 + 0x188) = puVar6;
  if (lVar12 != 0) {
    FUN_008d772c(plVar5);
    lVar12 = local_38;
    local_38 = 0;
    if (lVar12 != 0) {
      FUN_008d772c(&local_38);
    }
  }
                    /* try { // try from 008e1370 to 008e1377 has its CatchHandler @ 008e15b4 */
  FUN_008ecb24(*plVar5,&local_1a0);
  if (*(int *)(*plVar5 + 0x58) == 0) {
                    /* try { // try from 008e1414 to 008e141f has its CatchHandler @ 008e15b4 */
    FUN_008e1a68(param_1,param_2);
  }
  else {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019bc950 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019bc950), iVar4 != 0)) {
        DAT_019bcc60 = 0;
        DAT_019bcc58 = _UNK_0040ef08;
        DAT_019bcc50 = _DAT_0040ef00;
        FUN_01921464(&DAT_019bc950);
      }
      lVar8 = FUN_018f5418();
      lVar12 = DAT_019bcc50;
      if ((lVar8 < DAT_019bcc50) ||
         (lVar8 = FUN_0192a4f0(DAT_019bcc50,DAT_019bcc58 + lVar8), lVar8 != lVar12)) {
        FUN_0192a790(1,&DAT_019bcc60);
      }
      else {
        uVar3 = FUN_0192a640(0,&DAT_019bcc60);
        uVar1 = *(uint *)(*plVar5 + 0x58);
        uVar13 = *(undefined8 *)(*plVar5 + 0x60);
        if (uVar1 < 0x12) {
          pcVar14 = (&PTR_s_No_error__01939008)[(int)uVar1];
        }
        else {
          pcVar14 = "Unknown error.";
        }
        sVar9 = strlen(pcVar14);
                    /* try { // try from 008e1448 to 008e147f has its CatchHandler @ 008e1598 */
        FUN_008f2d24(PTR_PTR_01997190,1,"{}: {}JSON parse error at offset = {}: {}",0x29,
                     "boltnn_parse_error",0x12,uVar3,uVar13,pcVar14,sVar9);
      }
    }
                    /* try { // try from 008e1480 to 008e1483 has its CatchHandler @ 008e15b4 */
    uVar10 = FUN_018047fc();
    if ((uVar10 & 1) != 0) {
      uVar1 = *(uint *)(*plVar5 + 0x58);
      uVar13 = *(undefined8 *)(*plVar5 + 0x60);
      if (uVar1 < 0x12) {
        pcVar14 = (&PTR_s_No_error__01939008)[(int)uVar1];
      }
      else {
        pcVar14 = "Unknown error.";
      }
      sVar9 = strlen(pcVar14);
                    /* try { // try from 008e1574 to 008e1597 has its CatchHandler @ 008e159c */
      uVar11 = FUN_008f2e3c(0,"Fatal error","JSON parse error at offset = {}: {}",0x23,uVar13,
                            pcVar14,sVar9);
      puVar2 = PTR_PTR_01997930;
                    /* catch() { ... } // from try @ 008e1448 with catch @ 008e1598 */
                    /* catch() { ... } // from try @ 008e1250 with catch @ 008e15b8 */
      local_158[0] = *(long *)PTR_PTR_01997930;
      uVar13 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
      *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
           *(undefined8 *)(PTR_PTR_01997930 + 0x40);
      apuStack_140[0] = PTR_DAT_01997938 + 0x10;
      local_158[2] = uVar13;
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      FUN_018f6ec0(apuStack_140);
      FUN_0068f824(local_158,puVar2 + 8);
      thunk_FUN_018f67a0(auStack_d8);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
    *param_1 = 0x7d4;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
  }
  puVar2 = PTR_PTR_01997930;
  local_158[0] = *(long *)PTR_PTR_01997930;
  uVar13 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_140[0] = PTR_DAT_01997938 + 0x10;
  local_158[2] = uVar13;
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  FUN_018f6ec0(apuStack_140);
  FUN_0068f824(local_158,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_d8);
  return;
}


// ==== 008e1624  FUN_008e1624  size=360

void FUN_008e1624(long *param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_78 [24];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  int local_48 [6];
  
  *param_1 = (long)(PTR_DAT_0199a750 + 0x10);
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0x3f800000;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = param_3;
  param_1[0x30] = param_4;
  param_1[0x31] = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  if (param_4 == 0) {
    uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008e16f0 to 008e16fb has its CatchHandler @ 008e17d8 */
    FUN_019114c0(uVar1,"Param data is null");
                    /* try { // try from 008e16fc to 008e1713 has its CatchHandler @ 008e17d4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 008e16b8 to 008e16c3 has its CatchHandler @ 008e17e8 */
  FUN_008e1a68(local_48,param_1);
  if (local_48[0] == 0) {
    return;
  }
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 008e172c to 008e1737 has its CatchHandler @ 008e17d0 */
  FUN_019131c0(auStack_78,local_48[0]);
                    /* try { // try from 008e1738 to 008e174b has its CatchHandler @ 008e17a8 */
  puVar2 = (undefined8 *)FUN_019120fc(auStack_78,0,"Failed to load model description, ret = ");
  local_50 = puVar2[2];
  uStack_58 = puVar2[1];
  local_60 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 008e1768 to 008e178f has its CatchHandler @ 008e1790 */
  FUN_01911438(uVar1,&local_60);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


