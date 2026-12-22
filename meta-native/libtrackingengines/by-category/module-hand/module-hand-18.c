// module-hand part 18 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00be0028  FUN_00be0028  [none]
//   00be0470  FUN_00be0470  [none]
//   00be0558  FUN_00be0558  [none]
//   00be09c0  FUN_00be09c0  [none]
//   00be1168  FUN_00be1168  [none]
//   00be154c  FUN_00be154c  [none]
//   00c03518  FUN_00c03518  [none]
//   00c04390  FUN_00c04390  [none]
//   00c048d0  FUN_00c048d0  [none]
//   00c04adc  FUN_00c04adc  [none]
//   00c04b04  FUN_00c04b04  [none]
//   00c04e50  FUN_00c04e50  [none]
//   00c04e68  FUN_00c04e68  [none]
//   00c04e70  FUN_00c04e70  [none]
//   00c04e78  FUN_00c04e78  [none]
//   00c04ea0  FUN_00c04ea0  [none]
//   00c05854  FUN_00c05854  [none]
//   00c059fc  FUN_00c059fc  [none]
//   00c05ad4  FUN_00c05ad4  [none]
//   00c06908  FUN_00c06908  [none]
//   00c06a70  FUN_00c06a70  [none]
//   00c07268  FUN_00c07268  [none]
//   00c0735c  FUN_00c0735c  [none]
//   00c076c0  FUN_00c076c0  [none]
//   00c07754  FUN_00c07754  [none]
//   00c08550  FUN_00c08550  [none]
//   00c08644  FUN_00c08644  [none]
//   00c08790  FUN_00c08790  [none]
//   00c0888c  FUN_00c0888c  [none]
//   00c08950  FUN_00c08950  [none]
//   00c08a14  FUN_00c08a14  [none]
//   00c08b64  FUN_00c08b64  [none]
//   00c08c28  FUN_00c08c28  [none]
//   00c09118  FUN_00c09118  [none]
//   00c09124  FUN_00c09124  [none]
//   00c09220  FUN_00c09220  [none]
//   00c0931c  FUN_00c0931c  [none]
//   00c09328  FUN_00c09328  [none]
//   00c09408  FUN_00c09408  [none]

// ==== 00be0028  FUN_00be0028  size=1032

void FUN_00be0028(undefined8 param_1,double param_2,long param_3,ulong param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  byte local_60;
  undefined7 local_5f;
  char cStack_58;
  undefined2 uStack_57;
  char cStack_55;
  uint uStack_54;
  char cStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined5 uStack_4d;
  double local_48;
  undefined1 auStack_40 [8];
  undefined1 *local_38;
  
  local_48 = param_2 - *(double *)(param_3 + 8);
  FUN_0175b514(param_3 + 0x50,&local_48);
  dVar4 = local_48;
  if ((param_4 & 1) != 0) {
    lVar3 = param_3 + 0xd0;
    uStack_4f = 0;
    local_60 = 0x20;
    uStack_57 = (undefined2)s_pipeline_latency_00370709._8_8_;
    cStack_55 = SUB81(s_pipeline_latency_00370709._8_8_,2);
    uStack_54 = SUB84(s_pipeline_latency_00370709._8_8_,3);
    cStack_50 = SUB81(s_pipeline_latency_00370709._8_8_,7);
    local_5f = (undefined7)s_pipeline_latency_00370709._0_8_;
    cStack_58 = SUB81(s_pipeline_latency_00370709._0_8_,7);
                    /* try { // try from 00be0090 to 00be00ab has its CatchHandler @ 00be0450 */
    local_38 = &local_60;
    lVar2 = FUN_006dfdc8(lVar3,&local_60,"",&local_38,auStack_40);
    uVar1 = *(uint *)(lVar2 + 0x428);
    if (uVar1 == 0xffffffff) {
LAB_00be00fc:
      *(float *)(lVar2 + 0x28) = (float)dVar4 * 1000.0;
      *(undefined4 *)(lVar2 + 0x428) = 1;
    }
    else {
      if (uVar1 != 1) {
                    /* try { // try from 00be00f4 to 00be00fb has its CatchHandler @ 00be043c */
        (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38);
        goto LAB_00be00fc;
      }
      *(float *)(lVar2 + 0x28) = (float)dVar4 * 1000.0;
    }
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT53(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
    }
    dVar4 = (double)FUN_017306a8("detection");
    local_60 = 0x22;
    uStack_4f = 0x79;
    uStack_4e = 0;
    uStack_57 = (undefined2)s_detection_latency_003706bb._8_8_;
    cStack_55 = SUB81(s_detection_latency_003706bb._8_8_,2);
    uStack_54 = SUB84(s_detection_latency_003706bb._8_8_,3);
    cStack_50 = SUB81(s_detection_latency_003706bb._8_8_,7);
    local_5f = (undefined7)s_detection_latency_003706bb._0_8_;
    cStack_58 = SUB81(s_detection_latency_003706bb._0_8_,7);
                    /* try { // try from 00be0150 to 00be016b has its CatchHandler @ 00be044c */
    local_38 = &local_60;
    lVar2 = FUN_006dfdc8(lVar3,&local_60,"",&local_38,auStack_40);
    uVar1 = *(uint *)(lVar2 + 0x428);
    if (uVar1 == 0xffffffff) {
LAB_00be01b0:
      *(float *)(lVar2 + 0x28) = (float)dVar4;
      *(undefined4 *)(lVar2 + 0x428) = 1;
    }
    else {
      if (uVar1 != 1) {
                    /* try { // try from 00be01a8 to 00be01af has its CatchHandler @ 00be0438 */
        (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38);
        goto LAB_00be01b0;
      }
      *(float *)(lVar2 + 0x28) = (float)dVar4;
    }
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT53(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
    }
    dVar4 = (double)FUN_017306a8("jlp");
    uStack_54 = uStack_54 & 0xffffff00;
    local_60 = 0x16;
    uStack_57 = 0x636e;
    cStack_55 = 0x79;
    local_5f = (undefined7)s_jlp_latency_003706af._0_8_;
    cStack_58 = SUB81(s_jlp_latency_003706af._0_8_,7);
                    /* try { // try from 00be020c to 00be0227 has its CatchHandler @ 00be0448 */
    local_38 = &local_60;
    lVar2 = FUN_006dfdc8(lVar3,&local_60,"",&local_38,auStack_40);
    uVar1 = *(uint *)(lVar2 + 0x428);
    if (uVar1 == 0xffffffff) {
LAB_00be026c:
      *(float *)(lVar2 + 0x28) = (float)dVar4;
      *(undefined4 *)(lVar2 + 0x428) = 1;
    }
    else {
      if (uVar1 != 1) {
                    /* try { // try from 00be0264 to 00be026b has its CatchHandler @ 00be0434 */
        (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38);
        goto LAB_00be026c;
      }
      *(float *)(lVar2 + 0x28) = (float)dVar4;
    }
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT53(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
    }
    dVar4 = (double)FUN_017306a8("ik");
    cStack_55 = 0;
    local_60 = 0x14;
    uStack_57 = 0x7963;
    local_5f = (undefined7)s_ik_latency_003706ee._0_8_;
    cStack_58 = SUB81(s_ik_latency_003706ee._0_8_,7);
                    /* try { // try from 00be02c4 to 00be02df has its CatchHandler @ 00be0444 */
    local_38 = &local_60;
    lVar3 = FUN_006dfdc8(lVar3,&local_60,"",&local_38,auStack_40);
    uVar1 = *(uint *)(lVar3 + 0x428);
    if (uVar1 == 0xffffffff) {
LAB_00be0324:
      *(float *)(lVar3 + 0x28) = (float)dVar4;
      *(undefined4 *)(lVar3 + 0x428) = 1;
    }
    else {
      if (uVar1 != 1) {
                    /* try { // try from 00be031c to 00be0323 has its CatchHandler @ 00be0430 */
        (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38);
        goto LAB_00be0324;
      }
      *(float *)(lVar3 + 0x28) = (float)dVar4;
    }
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT53(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
    }
    FUN_0173083c("detection");
    FUN_0173083c("jlp");
    FUN_0173083c("ik");
  }
  param_3 = param_3 + 0xd0;
  uStack_4f = 0;
  local_60 = 0x20;
  uStack_57 = (undefined2)s_is_dropped_frame_003a1b2a._8_8_;
  cStack_55 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,2);
  uStack_54 = SUB84(s_is_dropped_frame_003a1b2a._8_8_,3);
  cStack_50 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,7);
  local_5f = (undefined7)s_is_dropped_frame_003a1b2a._0_8_;
  cStack_58 = SUB81(s_is_dropped_frame_003a1b2a._0_8_,7);
                    /* try { // try from 00be038c to 00be03a7 has its CatchHandler @ 00be0454 */
  local_38 = &local_60;
  lVar3 = FUN_006dfdc8(param_3,&local_60,"",&local_38,auStack_40);
  uVar1 = *(uint *)(lVar3 + 0x428);
  if (uVar1 != 0xffffffff) {
    if (uVar1 == 3) {
      *(undefined1 *)(lVar3 + 0x28) = 0;
      goto joined_r0x00be03f8;
    }
                    /* try { // try from 00be03e0 to 00be03e7 has its CatchHandler @ 00be0440 */
    (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38);
  }
  *(undefined1 *)(lVar3 + 0x28) = 0;
  *(undefined4 *)(lVar3 + 0x428) = 3;
joined_r0x00be03f8:
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT53(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,cStack_50))));
  }
  FUN_00be0470(param_1,param_3);
  FUN_007c6598(param_3);
  return;
}


// ==== 00be0470  FUN_00be0470  size=100

void FUN_00be0470(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 00be049c to 00be049f has its CatchHandler @ 00be04d4 */
  FUN_006e01a0(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
                    /* try { // try from 00be04ac to 00be04b7 has its CatchHandler @ 00be04d8 */
    FUN_00be1168(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 00be0558  FUN_00be0558  size=240

void FUN_00be0558(undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  byte local_50;
  char local_4f [8];
  undefined7 uStack_47;
  char cStack_40;
  undefined1 uStack_3f;
  undefined6 uStack_3e;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  undefined1 *local_28;
  
  local_38 = param_2;
  FUN_0175b514(param_3 + 0x90,&local_38);
  param_3 = param_3 + 0xd0;
  uStack_3f = 0;
  local_50 = 0x20;
  uStack_47 = (undefined7)s_is_dropped_frame_003a1b2a._8_8_;
  cStack_40 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,7);
  local_4f[0] = s_is_dropped_frame_003a1b2a[0];
  local_4f[1] = s_is_dropped_frame_003a1b2a[1];
  local_4f[2] = s_is_dropped_frame_003a1b2a[2];
  local_4f[3] = s_is_dropped_frame_003a1b2a[3];
  local_4f[4] = s_is_dropped_frame_003a1b2a[4];
  local_4f[5] = s_is_dropped_frame_003a1b2a[5];
  local_4f[6] = s_is_dropped_frame_003a1b2a[6];
  local_4f[7] = s_is_dropped_frame_003a1b2a[7];
                    /* try { // try from 00be05a4 to 00be05bf has its CatchHandler @ 00be064c */
  local_28 = &local_50;
  lVar2 = FUN_006dfdc8(param_3,&local_50,"",&local_28,auStack_30);
  uVar1 = *(uint *)(lVar2 + 0x428);
  if (uVar1 != 0xffffffff) {
    if (uVar1 == 3) {
      *(undefined1 *)(lVar2 + 0x28) = 1;
      goto joined_r0x00be0618;
    }
                    /* try { // try from 00be05fc to 00be0603 has its CatchHandler @ 00be0648 */
    (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_28);
  }
  *(undefined1 *)(lVar2 + 0x28) = 1;
  *(undefined4 *)(lVar2 + 0x428) = 3;
joined_r0x00be0618:
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT62(uStack_3e,CONCAT11(uStack_3f,cStack_40)));
  }
  FUN_00be0470(param_1,param_3);
  FUN_007c6598(param_3);
  return;
}


// ==== 00be09c0  FUN_00be09c0  size=1120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be09c0(undefined8 *param_1,double param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined1 auStack_50 [8];
  ulong *local_48;
  
  param_2 = param_2 - *(double *)(param_3 + 0x10);
  *(double *)(param_3 + 0x18) = param_2;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (*(char *)(param_3 + 8) == '\x02') {
                    /* try { // try from 00be0a94 to 00be0a9b has its CatchHandler @ 00be0e5c */
    local_60 = (char *)FUN_0068b3fc(0x20);
    uVar7 = _UNK_004152a8;
    uVar6 = _DAT_004152a0;
    uVar5 = s_pipeline_transition_version12_003b76c0._21_8_;
    uVar4 = s_pipeline_transition_version12_003b76c0._0_8_;
    uVar3 = CONCAT53(s_pipeline_transition_version12_003b76c0._16_5_,
                     s_pipeline_transition_version12_003b76c0._13_3_);
    uVar2 = CONCAT35(s_pipeline_transition_version12_003b76c0._13_3_,
                     s_pipeline_transition_version12_003b76c0._8_5_);
    local_48 = &local_70;
    local_60[0x1d] = '\0';
    uStack_68 = uVar7;
    local_70 = uVar6;
    *(undefined8 *)(local_60 + 0x15) = uVar5;
    *(undefined8 *)(local_60 + 0xd) = uVar3;
    *(undefined8 *)(local_60 + 8) = uVar2;
    *(undefined8 *)local_60 = uVar4;
                    /* try { // try from 00be0ad0 to 00be0aeb has its CatchHandler @ 00be0e58 */
    lVar8 = FUN_006dfdc8(param_1,&local_70,"",&local_48,auStack_50);
    uVar1 = *(uint *)(lVar8 + 0x428);
    if (uVar1 == 0xffffffff) {
LAB_00be0c68:
      *(undefined8 *)(lVar8 + 0x28) = 0;
      *(undefined4 *)(lVar8 + 0x428) = 2;
    }
    else {
      if (uVar1 != 2) {
                    /* try { // try from 00be0c60 to 00be0c67 has its CatchHandler @ 00be0e2c */
        (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_48);
        goto LAB_00be0c68;
      }
      *(undefined8 *)(lVar8 + 0x28) = 0;
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    uVar9 = *(undefined8 *)(param_3 + 0x18);
                    /* try { // try from 00be0c88 to 00be0c8f has its CatchHandler @ 00be0e44 */
    local_60 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_pipeline_transition_version21_003b7d63._21_8_;
    uVar4 = s_pipeline_transition_version21_003b7d63._0_8_;
    uVar2 = CONCAT35(s_pipeline_transition_version21_003b7d63._13_3_,
                     s_pipeline_transition_version21_003b7d63._8_5_);
    uStack_68 = uVar7;
    local_70 = uVar6;
    uVar3 = CONCAT53(s_pipeline_transition_version21_003b7d63._16_5_,
                     s_pipeline_transition_version21_003b7d63._13_3_);
    local_48 = &local_70;
    local_60[0x1d] = '\0';
    *(undefined8 *)(local_60 + 0x15) = uVar5;
    *(undefined8 *)(local_60 + 0xd) = uVar3;
    *(undefined8 *)(local_60 + 8) = uVar2;
    *(undefined8 *)local_60 = uVar4;
                    /* try { // try from 00be0cc0 to 00be0cdb has its CatchHandler @ 00be0e40 */
    lVar8 = FUN_006dfdc8(param_1,&local_70,"",&local_48,auStack_50);
    uVar1 = *(uint *)(lVar8 + 0x428);
    if (uVar1 != 0xffffffff) {
      if (uVar1 == 2) {
        *(undefined8 *)(lVar8 + 0x28) = uVar9;
        goto joined_r0x00be0d00;
      }
                    /* try { // try from 00be0dc4 to 00be0dcb has its CatchHandler @ 00be0e24 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_48);
    }
    *(undefined8 *)(lVar8 + 0x28) = uVar9;
  }
  else {
    if (*(char *)(param_3 + 8) == '\x01') {
                    /* try { // try from 00be0a0c to 00be0a13 has its CatchHandler @ 00be0e78 */
      local_60 = (char *)FUN_0068b3fc(0x20);
      uVar7 = _UNK_004152a8;
      uVar6 = _DAT_004152a0;
      uVar5 = s_pipeline_transition_version12_003b76c0._21_8_;
      uVar4 = s_pipeline_transition_version12_003b76c0._0_8_;
      uVar3 = CONCAT53(s_pipeline_transition_version12_003b76c0._16_5_,
                       s_pipeline_transition_version12_003b76c0._13_3_);
      uVar2 = CONCAT35(s_pipeline_transition_version12_003b76c0._13_3_,
                       s_pipeline_transition_version12_003b76c0._8_5_);
      local_48 = &local_70;
      local_60[0x1d] = '\0';
      uStack_68 = uVar7;
      local_70 = uVar6;
      *(undefined8 *)(local_60 + 0x15) = uVar5;
      *(undefined8 *)(local_60 + 0xd) = uVar3;
      *(undefined8 *)(local_60 + 8) = uVar2;
      *(undefined8 *)local_60 = uVar4;
                    /* try { // try from 00be0a48 to 00be0a63 has its CatchHandler @ 00be0e60 */
      lVar8 = FUN_006dfdc8(param_1,&local_70,"",&local_48,auStack_50);
      uVar1 = *(uint *)(lVar8 + 0x428);
      if (uVar1 == 0xffffffff) {
LAB_00be0bb0:
        *(double *)(lVar8 + 0x28) = param_2;
        *(undefined4 *)(lVar8 + 0x428) = 2;
      }
      else {
        if (uVar1 != 2) {
                    /* try { // try from 00be0ba8 to 00be0baf has its CatchHandler @ 00be0e34 */
          (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_48);
          goto LAB_00be0bb0;
        }
        *(double *)(lVar8 + 0x28) = param_2;
      }
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
                    /* try { // try from 00be0bcc to 00be0bd3 has its CatchHandler @ 00be0e4c */
      local_60 = (char *)FUN_0068b3fc(0x20);
      uVar5 = s_pipeline_transition_version21_003b7d63._21_8_;
      uVar4 = s_pipeline_transition_version21_003b7d63._0_8_;
      uVar2 = CONCAT35(s_pipeline_transition_version21_003b7d63._13_3_,
                       s_pipeline_transition_version21_003b7d63._8_5_);
      uStack_68 = uVar7;
      local_70 = uVar6;
      uVar3 = CONCAT53(s_pipeline_transition_version21_003b7d63._16_5_,
                       s_pipeline_transition_version21_003b7d63._13_3_);
      local_48 = &local_70;
      local_60[0x1d] = '\0';
      *(undefined8 *)(local_60 + 0x15) = uVar5;
      *(undefined8 *)(local_60 + 0xd) = uVar3;
      *(undefined8 *)(local_60 + 8) = uVar2;
      *(undefined8 *)local_60 = uVar4;
                    /* try { // try from 00be0c04 to 00be0c1f has its CatchHandler @ 00be0e48 */
      lVar8 = FUN_006dfdc8(param_1,&local_70,"",&local_48,auStack_50);
      uVar1 = *(uint *)(lVar8 + 0x428);
      if (uVar1 != 0xffffffff) {
        if (uVar1 == 2) {
LAB_00be0da8:
          *(undefined8 *)(lVar8 + 0x28) = 0;
          goto joined_r0x00be0d00;
        }
                    /* try { // try from 00be0c48 to 00be0c4f has its CatchHandler @ 00be0e30 */
        (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_48);
      }
    }
    else {
                    /* try { // try from 00be0b18 to 00be0b1f has its CatchHandler @ 00be0e54 */
      local_60 = (char *)FUN_0068b3fc(0x20);
      uVar7 = _UNK_004152a8;
      uVar6 = _DAT_004152a0;
      uVar5 = s_pipeline_transition_version12_003b76c0._21_8_;
      uVar4 = s_pipeline_transition_version12_003b76c0._0_8_;
      uVar3 = CONCAT53(s_pipeline_transition_version12_003b76c0._16_5_,
                       s_pipeline_transition_version12_003b76c0._13_3_);
      uVar2 = CONCAT35(s_pipeline_transition_version12_003b76c0._13_3_,
                       s_pipeline_transition_version12_003b76c0._8_5_);
      local_48 = &local_70;
      local_60[0x1d] = '\0';
      uStack_68 = uVar7;
      local_70 = uVar6;
      *(undefined8 *)(local_60 + 0x15) = uVar5;
      *(undefined8 *)(local_60 + 0xd) = uVar3;
      *(undefined8 *)(local_60 + 8) = uVar2;
      *(undefined8 *)local_60 = uVar4;
                    /* try { // try from 00be0b54 to 00be0b6f has its CatchHandler @ 00be0e50 */
      lVar8 = FUN_006dfdc8(param_1,&local_70,"",&local_48,auStack_50);
      uVar1 = *(uint *)(lVar8 + 0x428);
      if (uVar1 == 0xffffffff) {
LAB_00be0d1c:
        *(undefined8 *)(lVar8 + 0x28) = 0;
        *(undefined4 *)(lVar8 + 0x428) = 2;
      }
      else {
        if (uVar1 != 2) {
                    /* try { // try from 00be0d14 to 00be0d1b has its CatchHandler @ 00be0e28 */
          (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_48);
          goto LAB_00be0d1c;
        }
        *(undefined8 *)(lVar8 + 0x28) = 0;
      }
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
                    /* try { // try from 00be0d38 to 00be0d3f has its CatchHandler @ 00be0e3c */
      local_60 = (char *)FUN_0068b3fc(0x20);
      uVar5 = s_pipeline_transition_version21_003b7d63._21_8_;
      uVar4 = s_pipeline_transition_version21_003b7d63._0_8_;
      uVar2 = CONCAT35(s_pipeline_transition_version21_003b7d63._13_3_,
                       s_pipeline_transition_version21_003b7d63._8_5_);
      uStack_68 = uVar7;
      local_70 = uVar6;
      uVar3 = CONCAT53(s_pipeline_transition_version21_003b7d63._16_5_,
                       s_pipeline_transition_version21_003b7d63._13_3_);
      local_48 = &local_70;
      local_60[0x1d] = '\0';
      *(undefined8 *)(local_60 + 0x15) = uVar5;
      *(undefined8 *)(local_60 + 0xd) = uVar3;
      *(undefined8 *)(local_60 + 8) = uVar2;
      *(undefined8 *)local_60 = uVar4;
                    /* try { // try from 00be0d70 to 00be0d8b has its CatchHandler @ 00be0e38 */
      lVar8 = FUN_006dfdc8(param_1,&local_70,"",&local_48,auStack_50);
      uVar1 = *(uint *)(lVar8 + 0x428);
      if (uVar1 != 0xffffffff) {
        if (uVar1 == 2) goto LAB_00be0da8;
                    /* try { // try from 00be0de0 to 00be0de7 has its CatchHandler @ 00be0e20 */
        (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_48);
      }
    }
    *(undefined8 *)(lVar8 + 0x28) = 0;
  }
  *(undefined4 *)(lVar8 + 0x428) = 2;
joined_r0x00be0d00:
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  return;
}


// ==== 00be1168  FUN_00be1168  size=888

undefined1  [16] FUN_00be1168(long *param_1,byte *param_2,undefined8 param_3)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  void *pvVar10;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x26;
  undefined2 uVar13;
  undefined1 auVar14 [16];
  long *local_70 [4];
  
  uVar12 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar12 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00be11a4 to 00be11ab has its CatchHandler @ 00be1548 */
  uVar6 = FUN_01914734(local_70,pbVar2,uVar12);
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar7,1);
    uVar9 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar13) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x26 = uVar12 - 1 & uVar6;
    }
    else {
      unaff_x26 = uVar6;
      if (uVar12 <= uVar6) {
        uVar4 = 0;
        if (uVar12 != 0) {
          uVar4 = uVar6 / uVar12;
        }
        unaff_x26 = uVar6 - uVar4 * uVar12;
      }
    }
    puVar8 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar8 != (undefined8 *)0x0) && (plVar11 = (long *)*puVar8, plVar11 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar9 < 2) {
        do {
          if ((plVar11[1] != uVar6) && ((plVar11[1] & uVar12 - 1) != unaff_x26)) break;
          bVar3 = *(byte *)(plVar11 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar11[3];
          }
          if (sVar1 == __n) {
            pvVar10 = (void *)plVar11[4];
            if ((bVar3 & 1) == 0) {
              pvVar10 = (void *)((long)plVar11 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00be1364;
              uVar9 = 0;
              while (*(byte *)((long)plVar11 + uVar9 + 0x11) == pbVar2[uVar9]) {
                uVar9 = uVar9 + 1;
                if (bVar3 >> 1 == uVar9) goto LAB_00be1364;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar10,pbVar2,__n), iVar5 == 0))
            goto LAB_00be1364;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar11[1];
          if (uVar9 != uVar6) {
            if (uVar12 <= uVar9) {
              uVar4 = 0;
              if (uVar12 != 0) {
                uVar4 = uVar9 / uVar12;
              }
              uVar9 = uVar9 - uVar4 * uVar12;
            }
            if (uVar9 != unaff_x26) break;
          }
          bVar3 = *(byte *)(plVar11 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar11[3];
          }
          if (sVar1 == __n) {
            pvVar10 = (void *)plVar11[4];
            if ((bVar3 & 1) == 0) {
              pvVar10 = (void *)((long)plVar11 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00be1364;
              uVar9 = 0;
              while (*(byte *)((long)plVar11 + uVar9 + 0x11) == pbVar2[uVar9]) {
                uVar9 = uVar9 + 1;
                if (bVar3 >> 1 == uVar9) goto LAB_00be1364;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar10,pbVar2,__n), iVar5 == 0))
            goto LAB_00be1364;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  FUN_00be154c(local_70,param_1,uVar6,param_3);
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar12) {
      uVar9 = uVar12;
    }
                    /* try { // try from 00be13f4 to 00be13fb has its CatchHandler @ 00be14e0 */
    FUN_006e01a0(param_1,uVar9);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x26 = uVar12 - 1 & uVar6;
      plVar11 = *(long **)(*param_1 + unaff_x26 * 8);
      goto joined_r0x00be1474;
    }
    if (uVar6 < uVar12) {
      plVar11 = *(long **)(*param_1 + uVar6 * 8);
      unaff_x26 = uVar6;
      goto joined_r0x00be1474;
    }
    uVar9 = 0;
    if (uVar12 != 0) {
      uVar9 = uVar6 / uVar12;
    }
    unaff_x26 = uVar6 - uVar9 * uVar12;
    plVar11 = *(long **)(*param_1 + unaff_x26 * 8);
    if (plVar11 == (long *)0x0) goto LAB_00be141c;
LAB_00be13b0:
    *local_70[0] = *plVar11;
    *plVar11 = (long)local_70[0];
  }
  else {
    plVar11 = *(long **)(*param_1 + unaff_x26 * 8);
joined_r0x00be1474:
    if (plVar11 != (long *)0x0) goto LAB_00be13b0;
LAB_00be141c:
    plVar11 = param_1 + 2;
    *local_70[0] = *plVar11;
    *plVar11 = (long)local_70[0];
    *(long **)(*param_1 + unaff_x26 * 8) = plVar11;
    if (*local_70[0] != 0) {
      uVar6 = *(ulong *)(*local_70[0] + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar6 = uVar6 & uVar12 - 1;
      }
      else if (uVar12 <= uVar6) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar6 / uVar12;
        }
        uVar6 = uVar6 - uVar9 * uVar12;
      }
      *(long **)(*param_1 + uVar6 * 8) = local_70[0];
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00be14c0:
  auVar14._8_8_ = uVar7;
  auVar14._0_8_ = local_70[0];
  return auVar14;
LAB_00be1364:
  uVar7 = 0;
  local_70[0] = plVar11;
  goto LAB_00be14c0;
}


// ==== 00be154c  FUN_00be154c  size=160

void FUN_00be154c(undefined8 *param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined1 auStack_38 [8];
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x430);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 00be1584 to 00be158b has its CatchHandler @ 00be1634 */
  FUN_01911874(puVar1 + 2,param_4);
  *(undefined1 *)(puVar1 + 5) = 0;
  *(undefined4 *)(puVar1 + 0x85) = 0xffffffff;
  if (*(uint *)(param_4 + 0x418) != 0xffffffff) {
                    /* try { // try from 00be15b8 to 00be15c3 has its CatchHandler @ 00be15ec */
    (*(code *)(&PTR_FUN_0192f350)[*(uint *)(param_4 + 0x418)])(auStack_38,puVar1 + 5,param_4 + 0x18)
    ;
    *(undefined4 *)(puVar1 + 0x85) = *(undefined4 *)(param_4 + 0x418);
  }
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 00c03518  FUN_00c03518  size=2492

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c03518(long *param_1,long param_2,ulong *param_3,long param_4,long *param_5,long *param_6
                 ,long *param_7)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  void *pvVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  byte local_138;
  undefined7 uStack_137;
  long *local_130;
  void *local_128;
  ulong local_120;
  long *plStack_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long *local_68;
  
  *param_1 = (long)(PTR_DAT_01999690 + 0x10);
  plVar5 = (long *)FUN_0068b3fc(0x40);
  puVar4 = PTR_DAT_0199dbf8;
  uVar3 = _UNK_004137b8;
  uVar12 = _DAT_004137b0;
  puVar1 = PTR_DAT_01999698 + 0x10;
  plVar5[1] = 0;
  *plVar5 = 0;
  plVar5[3] = 0;
  plVar5[2] = 0;
  *plVar5 = (long)puVar1;
  plVar5[5] = 0;
  plVar5[4] = 0;
  plVar5[7] = 0;
  plVar5[6] = 0;
  *param_1 = (long)(puVar4 + 0x10);
  param_1[1] = (long)plVar5;
  param_1[2] = -1;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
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
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = uVar3;
  *(undefined8 *)((long)param_1 + 0x4c) = uVar12;
  *(undefined8 *)((long)param_1 + 0x184) = 0;
  *(undefined8 *)((long)param_1 + 0x17c) = 0;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  *(undefined8 *)((long)param_1 + 0x1a4) = uVar3;
  *(undefined8 *)((long)param_1 + 0x19c) = uVar12;
  lVar6 = _UNK_00415c78;
  lVar8 = _DAT_00415c70;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  *(undefined4 *)((long)param_1 + 0x2dc) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  param_1[0x5f] = lVar6;
  param_1[0x5e] = lVar8;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  param_1[99] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  param_1[0x6c] = 0;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  param_1[0x75] = lVar6;
  param_1[0x74] = lVar8;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x82] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  param_1[0x7b] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x79] = 0;
  param_1[0x78] = 0;
  param_1[0x86] = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  param_1[0x8b] = lVar6;
  param_1[0x8a] = lVar8;
  param_1[0x8c] = 0;
  *(undefined4 *)(param_1 + 0x8d) = 0;
  param_1[0x98] = 0;
  param_1[0x97] = 0;
  param_1[0x96] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x91] = 0;
  param_1[0x90] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  param_1[0x9c] = 0;
  param_1[0x9b] = 0;
  param_1[0x9a] = 0;
  *(undefined1 *)(param_1 + 0x9e) = 0;
  param_1[0xa1] = lVar6;
  param_1[0xa0] = lVar8;
  param_1[0xa2] = 0;
  *(undefined4 *)(param_1 + 0xa3) = 0;
  param_1[0xae] = 0;
  param_1[0xad] = 0;
  param_1[0xac] = 0;
  param_1[0xab] = 0;
  param_1[0xaa] = 0;
  param_1[0xa9] = 0;
  param_1[0xa8] = 0;
  param_1[0xa7] = 0;
  param_1[0xa6] = 0;
  param_1[0xa5] = 0;
  param_1[0xa4] = 0;
  param_1[0xb2] = 0;
  param_1[0xb1] = 0;
  param_1[0xb0] = 0;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  param_1[0xb7] = lVar6;
  param_1[0xb6] = lVar8;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xc4] = 0;
  param_1[0xc3] = 0;
  param_1[0xc2] = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
  param_1[0xbf] = 0;
  param_1[0xbe] = 0;
  param_1[0xbd] = 0;
  param_1[0xbc] = 0;
  param_1[0xbb] = 0;
  param_1[0xba] = 0;
  param_1[200] = 0;
  param_1[199] = 0;
  param_1[0xc6] = 0;
  *(undefined1 *)(param_1 + 0xca) = 0;
  param_1[0xcd] = lVar6;
  param_1[0xcc] = lVar8;
  param_1[0xce] = 0;
  *(undefined4 *)(param_1 + 0xcf) = 0;
  param_1[0xda] = 0;
  param_1[0xd9] = 0;
  param_1[0xd8] = 0;
  param_1[0xd7] = 0;
  param_1[0xd6] = 0;
  param_1[0xd5] = 0;
  param_1[0xd4] = 0;
  param_1[0xd3] = 0;
  param_1[0xd2] = 0;
  param_1[0xd1] = 0;
  param_1[0xd0] = 0;
  param_1[0xde] = 0;
  param_1[0xdd] = 0;
  param_1[0xdc] = 0;
  *(undefined2 *)(param_1 + 0xe3) = 0;
  param_1[0xe2] = 0;
  param_1[0xe1] = 0;
  param_1[0xe0] = 0;
  param_1[0xef] = 0;
  param_1[0xee] = 0;
  param_1[0xed] = 0;
  param_1[0xec] = 0;
  param_1[0xeb] = 0;
  param_1[0xea] = 0;
  param_1[0xe9] = 0;
  param_1[0xe8] = 0;
  param_1[0xe7] = 0;
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  param_1[0xe4] = 0;
  *(undefined1 *)(param_1 + 0xf0) = 1;
  param_1[0xf6] = 0;
                    /* try { // try from 00c0379c to 00c037a7 has its CatchHandler @ 00c03f8c */
  FUN_0084d6c4(param_1 + 0xf8,1);
  param_1[0x231] = 0;
  param_1[0x230] = 0;
  param_1[0x22f] = 0;
  param_1[0x22e] = 0;
  param_1[0x22d] = 0;
  param_1[0x22c] = 0;
  param_1[0x22b] = 0;
  param_1[0x22a] = 0;
  param_1[0x232] = *param_3;
  uVar7 = param_3[1];
  param_1[0x233] = uVar7;
  if (uVar7 != 0) {
    FUN_0192a820(1,uVar7 + 8);
  }
                    /* try { // try from 00c037e4 to 00c037eb has its CatchHandler @ 00c03f78 */
  FUN_0084d7b0(param_1 + 0x234,param_4);
  param_1[0x241] = *param_5;
  lVar8 = param_5[1];
  param_1[0x242] = lVar8;
  if (lVar8 != 0) {
    FUN_0192a820(1,lVar8 + 8);
  }
  *(undefined4 *)(param_1 + 0x244) = 0;
  param_1[0x243] = 0;
  param_1[0x24a] = 0;
  param_1[0x250] = 0;
  lVar6 = _UNK_004153a8;
  lVar8 = _DAT_004153a0;
  param_1[0x252] = *(long *)(param_2 + 0x108);
  auVar11 = NEON_fmov(0xbf800000,4);
  param_1[0x253] = *(long *)(param_2 + 0x110);
  param_1[0x267] = 0;
  param_1[0x25e] = 0x7f7fffff7f7fffff;
  param_1[0x266] = 0;
  param_1[0x268] = 0;
  param_1[0x277] = 0;
  param_1[0x276] = 0;
  param_1[0x279] = 0;
  param_1[0x278] = 0;
  param_1[0x27b] = 0;
  param_1[0x27a] = 0;
  param_1[0x27d] = 0;
  param_1[0x27c] = 0;
  param_1[0x27f] = 0;
  param_1[0x27e] = 0;
  param_1[0x281] = 0;
  param_1[0x280] = 0;
  param_1[0x282] = 0;
  param_1[0x255] = auVar11._8_8_;
  param_1[0x254] = auVar11._0_8_;
  param_1[0x25b] = 0x7f7fffff7f7fffff;
  param_1[0x25a] = 0x7f7fffff7f7fffff;
  param_1[0x25d] = 0x7f7fffff7f7fffff;
  param_1[0x25c] = 0x7f7fffff7f7fffff;
  *(undefined4 *)(param_1 + 0x25f) = 0x7f7fffff;
  param_1[599] = auVar11._8_8_;
  param_1[0x256] = auVar11._0_8_;
  param_1[0x259] = lVar6;
  param_1[600] = lVar8;
  param_1[0x26a] = 0x7f7fffff7f7fffff;
  param_1[0x269] = 0x7f7fffff7f7fffff;
  param_1[0x26c] = 0x7f7fffff7f7fffff;
  param_1[0x26b] = 0x7f7fffff7f7fffff;
  param_1[0x26e] = 0x7f7fffff7f7fffff;
  param_1[0x26d] = 0x7f7fffff7f7fffff;
  *(undefined4 *)(param_1 + 0x26f) = 0x7f7fffff;
                    /* try { // try from 00c038c0 to 00c038c7 has its CatchHandler @ 00c03f70 */
  FUN_007c0bc4(param_1 + 0x284);
  *(undefined4 *)(param_1 + 0x366) = 0;
  param_1[0x368] = 0;
  param_1[0x367] = 0;
  param_1[0x36a] = 0;
  param_1[0x369] = 0;
  *(undefined4 *)(param_1 + 0x36b) = 0x3f800000;
  puVar1 = PTR_PTR_0199dbe8;
                    /* try { // try from 00c03900 to 00c03913 has its CatchHandler @ 00c03ef0 */
  if ((2 < (*(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf)) &&
     (thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dbe8,*(undefined8 *)(PTR_PTR_0199dbe8 + 8),
                         "Creating pipeline...",0x14), 2 < (*(uint *)(puVar1 + 0x10) & 0xf))) {
                    /* try { // try from 00c03928 to 00c0393b has its CatchHandler @ 00c03ed4 */
    thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                       "Creating hand detector...",0x19);
  }
  if ((*(int *)(param_2 + 0xac) != 1) && (*param_6 == 0)) {
                    /* try { // try from 00c03eb8 to 00c03ed3 has its CatchHandler @ 00c04024 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,
                 "config.detection.detectorType == MonoHandDetection::DetectorType::PassThrough || detectionPredictor"
                 ,&DAT_0040e0d9,0);
  }
                    /* try { // try from 00c03950 to 00c03967 has its CatchHandler @ 00c03f6c */
  FUN_00e09200(&local_120,param_2,param_4,param_6,0);
  plVar5 = plStack_118;
  uVar7 = local_120;
  local_120 = 0;
  plStack_118 = (long *)0x0;
  plVar10 = (long *)param_1[0x22b];
  param_1[0x22a] = uVar7;
  param_1[0x22b] = (long)plVar5;
  plVar5 = plStack_118;
  if ((plVar10 != (long *)0x0) &&
     (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), plVar5 = plStack_118, lVar8 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_01910a4c(plVar10);
    plVar5 = plStack_118;
  }
  plStack_118 = plVar5;
  if ((plVar5 == (long *)0x0) || (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar8 != 0))
  {
    uVar2 = *(uint *)(puVar1 + 0x10);
  }
  else {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
    uVar2 = *(uint *)(puVar1 + 0x10);
  }
  if (2 < (uVar2 & 0xf)) {
                    /* try { // try from 00c039bc to 00c039cf has its CatchHandler @ 00c03eec */
    thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                       "Creating landmark predictor...",0x1e);
  }
  if (*param_7 != 0) {
                    /* try { // try from 00c039d8 to 00c039df has its CatchHandler @ 00c03f68 */
    lVar8 = FUN_0068b3fc(0xe0);
    local_120 = *param_3;
    plStack_118 = (long *)param_3[1];
    if (plStack_118 != (long *)0x0) {
      FUN_0192a820(1,plStack_118 + 1);
    }
                    /* try { // try from 00c03a00 to 00c03a17 has its CatchHandler @ 00c03f28 */
    FUN_00dedbcc(lVar8,param_7,&local_120,param_4 + 0x38,0);
    plVar5 = plStack_118;
    if ((plStack_118 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_118 + 1), lVar6 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    plVar5 = (long *)param_1[0x22c];
    param_1[0x22c] = lVar8;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 00c03a74 to 00c03a87 has its CatchHandler @ 00c03ee8 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Creating IK tracker...",0x16);
    }
                    /* try { // try from 00c03a88 to 00c03a8f has its CatchHandler @ 00c03f24 */
    lVar8 = FUN_0068b3fc(0x5e0);
    plVar5 = param_1 + 0x23b;
                    /* try { // try from 00c03aa0 to 00c03aa7 has its CatchHandler @ 00c03f14 */
    FUN_00e156dc(lVar8,param_2 + 0x1d0,plVar5);
    pvVar9 = (void *)param_1[0x22d];
    param_1[0x22d] = lVar8;
    if (pvVar9 != (void *)0x0) {
      FUN_00c09328((long)pvVar9 + 0x140);
      FUN_006cd108((long)pvVar9 + 0x128);
      FUN_00c09408((long)pvVar9 + 8);
      free(pvVar9);
    }
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 00c03ae8 to 00c03afb has its CatchHandler @ 00c03ee4 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Creating TC evaluator...",0x18);
    }
    auVar11._4_4_ = 0;
    auVar11._0_4_ = *(uint *)(*(long *)(param_1[0x22c] + 0x18) + 0x34);
    uVar12 = 0;
                    /* try { // try from 00c03b08 to 00c03b0f has its CatchHandler @ 00c03f10 */
    lVar8 = FUN_0068b3fc(0x20);
    auVar11._8_8_ = uVar12;
                    /* try { // try from 00c03b14 to 00c03b1f has its CatchHandler @ 00c03f0c */
    FUN_00deaf14(auVar11,lVar8,plVar5);
    pvVar9 = (void *)param_1[0x230];
    param_1[0x230] = lVar8;
    if (pvVar9 != (void *)0x0) {
      thunk_FUN_006cd108(pvVar9);
      free(pvVar9);
    }
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 00c03b50 to 00c03b63 has its CatchHandler @ 00c03ee0 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Creating hand personalization...",0x20);
    }
    local_b0 = *(undefined8 *)(param_2 + 0x290);
    uStack_98 = *(undefined8 *)(param_2 + 0x2a8);
    local_a0 = *(undefined8 *)(param_2 + 0x2a0);
    uStack_88 = *(undefined8 *)(param_2 + 0x2b8);
    uStack_90 = *(undefined8 *)(param_2 + 0x2b0);
    local_80 = *(undefined8 *)(param_2 + 0x2c0);
    uStack_108 = *(undefined8 *)(param_2 + 0x238);
    local_110 = *(void **)(param_2 + 0x230);
    uStack_100 = *(undefined8 *)(param_2 + 0x240);
    uStack_f8 = *(undefined8 *)(param_2 + 0x248);
    plStack_118 = *(long **)(param_2 + 0x228);
    local_120 = *(ulong *)(param_2 + 0x220);
    uStack_d8 = *(undefined8 *)(param_2 + 0x268);
    uStack_e0 = *(undefined8 *)(param_2 + 0x260);
    uStack_c8 = *(undefined8 *)(param_2 + 0x278);
    local_d0 = *(undefined8 *)(param_2 + 0x270);
    uStack_b8 = *(undefined8 *)(param_2 + 0x288);
    uStack_c0 = *(undefined8 *)(param_2 + 0x280);
    _uStack_a8 = CONCAT44((int)((ulong)*(undefined8 *)(param_2 + 0x298) >> 0x20),0x3f3d70a4);
    uStack_e8 = SUB168(*(undefined1 (*) [16])(param_2 + 0x250),8);
    local_f0 = SUB168(*(undefined1 (*) [16])(param_2 + 0x250),0);
    if ((byte)local_120 != '\0') {
                    /* try { // try from 00c03bb0 to 00c03bb7 has its CatchHandler @ 00c03f00 */
      lVar8 = FUN_0068b3fc(0x300);
                    /* try { // try from 00c03bbc to 00c03bc7 has its CatchHandler @ 00c03efc */
      FUN_00d1246c(lVar8,&local_120,plVar5);
      plVar5 = (long *)param_1[0x231];
      param_1[0x231] = lVar8;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
    }
                    /* try { // try from 00c03be4 to 00c03beb has its CatchHandler @ 00c03f08 */
    FUN_01911874(&local_138,param_2 + 0x2c8);
                    /* try { // try from 00c03bec to 00c03c03 has its CatchHandler @ 00c0400c */
    uVar12 = FUN_0084c480(3);
    FUN_016d755c(&local_120,&local_138,uVar12);
    if ((local_138 & 1) != 0) {
      free(local_128);
    }
    plVar5 = (long *)(ulong)((byte)local_120 >> 1);
    if ((local_120 & 1) != 0) {
      plVar5 = plStack_118;
    }
    if (plVar5 != (long *)0x0) {
                    /* try { // try from 00c03c2c to 00c03c37 has its CatchHandler @ 00c03ef4 */
      FUN_0079b524(&local_138,&local_120);
      if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 00c03c48 to 00c03c67 has its CatchHandler @ 00c03ed8 */
        FUN_00886f9c(PTR_PTR_0199dbe8,3,"Loading motion network: {}",0x1a,&local_120);
      }
                    /* try { // try from 00c03c68 to 00c03c6f has its CatchHandler @ 00c03fc4 */
      lVar8 = FUN_0068b3fc(0x130);
                    /* try { // try from 00c03c80 to 00c03c87 has its CatchHandler @ 00c03fb4 */
      (**(code **)(*(long *)CONCAT71(uStack_137,local_138) + 0x38))(&local_68);
                    /* try { // try from 00c03c88 to 00c03c97 has its CatchHandler @ 00c03f94 */
      FUN_00de5f18(lVar8,&local_68,0);
      plVar5 = (long *)param_1[0x22e];
      param_1[0x22e] = lVar8;
      if (plVar5 != (long *)0x0) {
        pvVar9 = (void *)plVar5[0xe];
        if (pvVar9 != (void *)0x0) {
          plVar5[0xf] = (long)pvVar9;
          free(pvVar9);
        }
        pvVar9 = (void *)plVar5[8];
        if (pvVar9 != (void *)0x0) {
          plVar5[9] = (long)pvVar9;
          free(pvVar9);
        }
        pvVar9 = (void *)plVar5[2];
        if (pvVar9 != (void *)0x0) {
          plVar5[3] = (long)pvVar9;
          free(pvVar9);
        }
        plVar10 = (long *)*plVar5;
        *plVar5 = 0;
        if (plVar10 != (long *)0x0) {
          (**(code **)(*plVar10 + 8))();
        }
        free(plVar5);
      }
      plVar5 = local_68;
      local_68 = (long *)0x0;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
                    /* try { // try from 00c03d0c to 00c03d13 has its CatchHandler @ 00c03fc4 */
      lVar8 = FUN_0068b3fc(0x130);
                    /* try { // try from 00c03d24 to 00c03d2b has its CatchHandler @ 00c03fb4 */
      (**(code **)(*(long *)CONCAT71(uStack_137,local_138) + 0x38))(&local_68);
                    /* try { // try from 00c03d2c to 00c03d3b has its CatchHandler @ 00c03f94 */
      FUN_00de5f18(lVar8,&local_68,1);
      plVar5 = (long *)param_1[0x22f];
      param_1[0x22f] = lVar8;
      if (plVar5 != (long *)0x0) {
        pvVar9 = (void *)plVar5[0xe];
        if (pvVar9 != (void *)0x0) {
          plVar5[0xf] = (long)pvVar9;
          free(pvVar9);
        }
        pvVar9 = (void *)plVar5[8];
        if (pvVar9 != (void *)0x0) {
          plVar5[9] = (long)pvVar9;
          free(pvVar9);
        }
        pvVar9 = (void *)plVar5[2];
        if (pvVar9 != (void *)0x0) {
          plVar5[3] = (long)pvVar9;
          free(pvVar9);
        }
        plVar10 = (long *)*plVar5;
        *plVar5 = 0;
        if (plVar10 != (long *)0x0) {
          (**(code **)(*plVar10 + 8))();
        }
        free(plVar5);
      }
      plVar5 = local_68;
      local_68 = (long *)0x0;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
      if ((local_130 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar8 == 0)) {
        (**(code **)(*local_130 + 0x10))(local_130);
        FUN_01910a4c(local_130);
      }
    }
    if (((byte)local_120 & 1) != 0) {
      free(local_110);
    }
                    /* try { // try from 00c03df8 to 00c03dff has its CatchHandler @ 00c03f04 */
    FUN_00c04390(param_1);
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
                    /* try { // try from 00c03e14 to 00c03e27 has its CatchHandler @ 00c03edc */
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),"Created pipeline.",
                         0x11);
    }
    return;
  }
                    /* try { // try from 00c03e9c to 00c03eb7 has its CatchHandler @ 00c04028 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(jlpPredictor) != nullptr",&DAT_0040e0d9,0);
}


// ==== 00c04390  FUN_00c04390  size=1284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c04390(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte local_60;
  undefined5 uStack_5f;
  undefined2 uStack_5a;
  char cStack_58;
  undefined5 uStack_57;
  char cStack_52;
  char cStack_51;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined2 uStack_4a;
  undefined1 auStack_40 [8];
  undefined1 *local_38;
  
  local_38 = &local_60;
  param_1 = param_1 + 0x1b38;
  uStack_4c = 0;
  local_60 = 0x26;
  uStack_57 = (undefined5)s_detection_bbox_size_0039d815._8_8_;
  cStack_52 = SUB81(s_detection_bbox_size_0039d815._8_8_,5);
  cStack_51 = SUB81(s_detection_bbox_size_0039d815._8_8_,6);
  uStack_50._0_1_ = SUB81(s_detection_bbox_size_0039d815._8_8_,7);
  uStack_50 = CONCAT31(0x657a69,(char)uStack_50);
  uStack_5f = (undefined5)s_detection_bbox_size_0039d815._0_8_;
  uStack_5a = SUB82(s_detection_bbox_size_0039d815._0_8_,5);
  cStack_58 = SUB81(s_detection_bbox_size_0039d815._0_8_,7);
                    /* try { // try from 00c043d8 to 00c043f3 has its CatchHandler @ 00c048b4 */
  lVar9 = FUN_006dfdc8(param_1,&local_60,&DAT_00458dcc,&local_38,auStack_40);
  uVar1 = *(uint *)(lVar9 + 0x428);
  puVar13 = (undefined8 *)(lVar9 + 0x28);
  if (uVar1 == 0xffffffff) {
LAB_00c04478:
    *(undefined8 *)(lVar9 + 0x40) = 0;
    *(undefined8 *)(lVar9 + 0x38) = 0;
    *(undefined8 *)(lVar9 + 0x50) = 0;
    *(undefined8 *)(lVar9 + 0x48) = 0;
    *(undefined8 *)(lVar9 + 0x30) = 0;
    *puVar13 = 0;
    *(undefined4 *)(lVar9 + 0x428) = 9;
  }
  else {
    if (uVar1 != 9) {
                    /* try { // try from 00c0446c to 00c04477 has its CatchHandler @ 00c048a0 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38,puVar13);
      goto LAB_00c04478;
    }
    pvVar10 = (void *)*puVar13;
    if (pvVar10 != (void *)0x0) {
      *(void **)(lVar9 + 0x30) = pvVar10;
      free(pvVar10);
      *puVar13 = 0;
      *(undefined8 *)(lVar9 + 0x30) = 0;
      *(undefined8 *)(lVar9 + 0x38) = 0;
    }
    *puVar13 = 0;
    *(undefined8 *)(lVar9 + 0x30) = 0;
    *(undefined8 *)(lVar9 + 0x38) = 0;
    puVar13 = (undefined8 *)(lVar9 + 0x40);
    pvVar10 = (void *)*puVar13;
    if (pvVar10 != (void *)0x0) {
      *(void **)(lVar9 + 0x48) = pvVar10;
      free(pvVar10);
      *puVar13 = 0;
      *(undefined8 *)(lVar9 + 0x48) = 0;
      *(undefined8 *)(lVar9 + 0x50) = 0;
    }
    *puVar13 = 0;
    *(undefined8 *)(lVar9 + 0x48) = 0;
    *(undefined8 *)(lVar9 + 0x50) = 0;
  }
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
  uStack_4b = 0;
  local_60 = 0x28;
  uStack_4c = 0x73;
  uStack_57 = (undefined5)s_tracking_mode_counts_00378599._8_8_;
  cStack_52 = SUB81(s_tracking_mode_counts_00378599._8_8_,5);
  cStack_51 = SUB81(s_tracking_mode_counts_00378599._8_8_,6);
  uStack_50._0_1_ = SUB81(s_tracking_mode_counts_00378599._8_8_,7);
  uStack_50 = CONCAT31(0x746e75,(char)uStack_50);
  uStack_5f = (undefined5)s_tracking_mode_counts_00378599._0_8_;
  uStack_5a = SUB82(s_tracking_mode_counts_00378599._0_8_,5);
  cStack_58 = SUB81(s_tracking_mode_counts_00378599._0_8_,7);
                    /* try { // try from 00c044cc to 00c044e7 has its CatchHandler @ 00c048b0 */
  local_38 = &local_60;
  lVar9 = FUN_006dfdc8(param_1,&local_60,&DAT_00458dcc,&local_38,auStack_40);
  uVar1 = *(uint *)(lVar9 + 0x428);
  puVar13 = (undefined8 *)(lVar9 + 0x28);
  if (uVar1 == 0xffffffff) {
LAB_00c04558:
    *(undefined8 *)(lVar9 + 0x40) = 0;
    *(undefined8 *)(lVar9 + 0x38) = 0;
    *(undefined8 *)(lVar9 + 0x50) = 0;
    *(undefined8 *)(lVar9 + 0x48) = 0;
    *(undefined8 *)(lVar9 + 0x30) = 0;
    *puVar13 = 0;
    *(undefined4 *)(lVar9 + 0x428) = 0xc;
  }
  else {
    if (uVar1 != 0xc) {
                    /* try { // try from 00c0454c to 00c04557 has its CatchHandler @ 00c0489c */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38,puVar13);
      goto LAB_00c04558;
    }
    pbVar14 = (byte *)*puVar13;
    if (pbVar14 != (byte *)0x0) {
      pbVar12 = *(byte **)(lVar9 + 0x30);
      pbVar15 = pbVar14;
      if (pbVar12 != pbVar14) {
        do {
          pbVar15 = pbVar12 + -0x18;
          if ((*pbVar15 & 1) != 0) {
            free(*(void **)(pbVar12 + -8));
          }
          pbVar12 = pbVar15;
        } while (pbVar14 != pbVar15);
        pbVar15 = (byte *)*puVar13;
      }
      *(byte **)(lVar9 + 0x30) = pbVar14;
      free(pbVar15);
      *puVar13 = 0;
      *(undefined8 *)(lVar9 + 0x30) = 0;
      *(undefined8 *)(lVar9 + 0x38) = 0;
    }
    *puVar13 = 0;
    *(undefined8 *)(lVar9 + 0x30) = 0;
    *(undefined8 *)(lVar9 + 0x38) = 0;
    puVar13 = (undefined8 *)(lVar9 + 0x40);
    pbVar14 = (byte *)*puVar13;
    if (pbVar14 != (byte *)0x0) {
      pbVar12 = *(byte **)(lVar9 + 0x48);
      pbVar15 = pbVar14;
      if (pbVar12 != pbVar14) {
        do {
          pbVar15 = pbVar12 + -0x18;
          if ((*pbVar15 & 1) != 0) {
            free(*(void **)(pbVar12 + -8));
          }
          pbVar12 = pbVar15;
        } while (pbVar14 != pbVar15);
        pbVar15 = (byte *)*puVar13;
      }
      *(byte **)(lVar9 + 0x48) = pbVar14;
      free(pbVar15);
      *puVar13 = 0;
      *(undefined8 *)(lVar9 + 0x48) = 0;
      *(undefined8 *)(lVar9 + 0x50) = 0;
    }
    *puVar13 = 0;
    *(undefined8 *)(lVar9 + 0x48) = 0;
    *(undefined8 *)(lVar9 + 0x50) = 0;
  }
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
  cStack_52 = 0;
  local_60 = 0x1a;
  uStack_5f._0_1_ = s_num_jlp_crops_0037a3fc[0];
  uStack_5f._1_1_ = s_num_jlp_crops_0037a3fc[1];
  uStack_5f._2_1_ = s_num_jlp_crops_0037a3fc[2];
  uStack_5f._3_1_ = s_num_jlp_crops_0037a3fc[3];
  uStack_5f._4_1_ = s_num_jlp_crops_0037a3fc[4];
  uStack_5a = (undefined2)s_num_jlp_crops_0037a3fc._5_3_;
  cStack_58 = SUB31(s_num_jlp_crops_0037a3fc._5_3_,2);
  uStack_57._0_1_ = s_num_jlp_crops_0037a3fc[8];
  uStack_57._1_1_ = s_num_jlp_crops_0037a3fc[9];
  uStack_57._2_1_ = s_num_jlp_crops_0037a3fc[10];
  uStack_57._3_1_ = s_num_jlp_crops_0037a3fc[0xb];
  uStack_57._4_1_ = s_num_jlp_crops_0037a3fc[0xc];
                    /* try { // try from 00c045a8 to 00c045c3 has its CatchHandler @ 00c048ac */
  local_38 = &local_60;
  lVar9 = FUN_006dfdc8(param_1,&local_60,&DAT_00458dcc,&local_38,auStack_40);
  uVar1 = *(uint *)(lVar9 + 0x428);
  puVar13 = (undefined8 *)(lVar9 + 0x28);
  if (uVar1 == 0xffffffff) {
LAB_00c04648:
    *(undefined8 *)(lVar9 + 0x40) = 0;
    *(undefined8 *)(lVar9 + 0x38) = 0;
    *(undefined8 *)(lVar9 + 0x50) = 0;
    *(undefined8 *)(lVar9 + 0x48) = 0;
    *(undefined8 *)(lVar9 + 0x30) = 0;
    *puVar13 = 0;
    *(undefined4 *)(lVar9 + 0x428) = 0xb;
  }
  else {
    if (uVar1 != 0xb) {
                    /* try { // try from 00c0463c to 00c04647 has its CatchHandler @ 00c04898 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38,puVar13);
      goto LAB_00c04648;
    }
    pvVar10 = (void *)*puVar13;
    if (pvVar10 != (void *)0x0) {
      *(void **)(lVar9 + 0x30) = pvVar10;
      free(pvVar10);
      *puVar13 = 0;
      *(undefined8 *)(lVar9 + 0x30) = 0;
      *(undefined8 *)(lVar9 + 0x38) = 0;
    }
    *puVar13 = 0;
    *(undefined8 *)(lVar9 + 0x30) = 0;
    *(undefined8 *)(lVar9 + 0x38) = 0;
    puVar13 = (undefined8 *)(lVar9 + 0x40);
    pvVar10 = (void *)*puVar13;
    if (pvVar10 != (void *)0x0) {
      *(void **)(lVar9 + 0x48) = pvVar10;
      free(pvVar10);
      *puVar13 = 0;
      *(undefined8 *)(lVar9 + 0x48) = 0;
      *(undefined8 *)(lVar9 + 0x50) = 0;
    }
    *puVar13 = 0;
    *(undefined8 *)(lVar9 + 0x48) = 0;
    *(undefined8 *)(lVar9 + 0x50) = 0;
  }
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
                    /* try { // try from 00c0466c to 00c04673 has its CatchHandler @ 00c048a8 */
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00411118;
  uVar7 = _DAT_00411110;
  uVar6 = s_calibration_filter_exit_reason_c_0037854f._16_8_;
  uVar5 = s_calibration_filter_exit_reason_c_0037854f._8_8_;
  uVar4 = s_calibration_filter_exit_reason_c_0037854f._0_8_;
  uVar3 = CONCAT53(s_calibration_filter_exit_reason_c_0037854f._32_5_,
                   s_calibration_filter_exit_reason_c_0037854f._29_3_);
  uVar2 = CONCAT35(s_calibration_filter_exit_reason_c_0037854f._29_3_,
                   s_calibration_filter_exit_reason_c_0037854f._24_5_);
  uStack_50 = SUB84(pcVar11,0);
  uStack_4c = (undefined1)((ulong)pcVar11 >> 0x20);
  uStack_4b = (undefined1)((ulong)pcVar11 >> 0x28);
  uStack_4a = (undefined2)((ulong)pcVar11 >> 0x30);
  pcVar11[0x25] = '\0';
  cStack_58 = (char)uVar8;
  uStack_57 = (undefined5)((ulong)uVar8 >> 8);
  cStack_52 = (char)((ulong)uVar8 >> 0x30);
  cStack_51 = (char)((ulong)uVar8 >> 0x38);
  local_60 = (byte)uVar7;
  uStack_5f = (undefined5)((ulong)uVar7 >> 8);
  uStack_5a = (undefined2)((ulong)uVar7 >> 0x30);
  *(undefined8 *)(pcVar11 + 0x1d) = uVar3;
  *(undefined8 *)(pcVar11 + 8) = uVar5;
  *(undefined8 *)pcVar11 = uVar4;
  *(undefined8 *)(pcVar11 + 0x18) = uVar2;
  *(undefined8 *)(pcVar11 + 0x10) = uVar6;
                    /* try { // try from 00c046a8 to 00c046c3 has its CatchHandler @ 00c048a4 */
  local_38 = &local_60;
  lVar9 = FUN_006dfdc8(param_1,&local_60,&DAT_00458dcc,&local_38,auStack_40);
  uVar1 = *(uint *)(lVar9 + 0x428);
  puVar13 = (undefined8 *)(lVar9 + 0x28);
  if (uVar1 != 0xffffffff) {
    if (uVar1 == 0xc) {
      pbVar14 = (byte *)*puVar13;
      if (pbVar14 != (byte *)0x0) {
        pbVar12 = *(byte **)(lVar9 + 0x30);
        pbVar15 = pbVar14;
        if (pbVar12 != pbVar14) {
          do {
            pbVar15 = pbVar12 + -0x18;
            if ((*pbVar15 & 1) != 0) {
              free(*(void **)(pbVar12 + -8));
            }
            pbVar12 = pbVar15;
          } while (pbVar14 != pbVar15);
          pbVar15 = (byte *)*puVar13;
        }
        *(byte **)(lVar9 + 0x30) = pbVar14;
        free(pbVar15);
        *puVar13 = 0;
        *(undefined8 *)(lVar9 + 0x30) = 0;
        *(undefined8 *)(lVar9 + 0x38) = 0;
      }
      *puVar13 = 0;
      *(undefined8 *)(lVar9 + 0x30) = 0;
      *(undefined8 *)(lVar9 + 0x38) = 0;
      puVar13 = (undefined8 *)(lVar9 + 0x40);
      pbVar14 = (byte *)*puVar13;
      if (pbVar14 != (byte *)0x0) {
        pbVar12 = *(byte **)(lVar9 + 0x48);
        pbVar15 = pbVar14;
        if (pbVar12 != pbVar14) {
          do {
            pbVar15 = pbVar12 + -0x18;
            if ((*pbVar15 & 1) != 0) {
              free(*(void **)(pbVar12 + -8));
            }
            pbVar12 = pbVar15;
          } while (pbVar14 != pbVar15);
          pbVar15 = (byte *)*puVar13;
        }
        *(byte **)(lVar9 + 0x48) = pbVar14;
        free(pbVar15);
        *puVar13 = 0;
        *(undefined8 *)(lVar9 + 0x48) = 0;
        *(undefined8 *)(lVar9 + 0x50) = 0;
      }
      *puVar13 = 0;
      *(undefined8 *)(lVar9 + 0x48) = 0;
      *(undefined8 *)(lVar9 + 0x50) = 0;
      goto joined_r0x00c0474c;
    }
                    /* try { // try from 00c04728 to 00c04733 has its CatchHandler @ 00c04894 */
    (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38,puVar13);
  }
  *(undefined8 *)(lVar9 + 0x40) = 0;
  *(undefined8 *)(lVar9 + 0x38) = 0;
  *(undefined8 *)(lVar9 + 0x50) = 0;
  *(undefined8 *)(lVar9 + 0x48) = 0;
  *(undefined8 *)(lVar9 + 0x30) = 0;
  *puVar13 = 0;
  *(undefined4 *)(lVar9 + 0x428) = 0xc;
joined_r0x00c0474c:
  if ((local_60 & 1) != 0) {
    free((void *)CONCAT26(uStack_4a,CONCAT15(uStack_4b,CONCAT14(uStack_4c,uStack_50))));
  }
  return;
}


// ==== 00c048d0  FUN_00c048d0  size=524

void FUN_00c048d0(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(param_1 + 0x400);
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x408);
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = *(undefined8 **)(param_1 + 0x400);
    }
    *(undefined8 **)(param_1 + 0x408) = puVar4;
    free(puVar3);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x350);
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x358);
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = *(undefined8 **)(param_1 + 0x350);
    }
    *(undefined8 **)(param_1 + 0x358) = puVar4;
    free(puVar3);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x2a0);
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x2a8);
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = *(undefined8 **)(param_1 + 0x2a0);
    }
    *(undefined8 **)(param_1 + 0x2a8) = puVar4;
    free(puVar3);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x1f0);
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x1f8);
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = *(undefined8 **)(param_1 + 0x1f0);
    }
    *(undefined8 **)(param_1 + 0x1f8) = puVar4;
    free(puVar3);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x140);
  if (puVar4 != (undefined8 *)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x148);
    puVar3 = puVar4;
    if (puVar2 != puVar4) {
      do {
        puVar3 = puVar2 + -3;
        pvVar1 = (void *)*puVar3;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = *(undefined8 **)(param_1 + 0x140);
    }
    *(undefined8 **)(param_1 + 0x148) = puVar4;
    free(puVar3);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x90);
  if (puVar4 == (undefined8 *)0x0) {
    return;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x98);
  if (puVar3 == puVar4) {
    *(undefined8 **)(param_1 + 0x98) = puVar4;
    free(puVar4);
    return;
  }
  do {
    puVar2 = puVar3 + -3;
    pvVar1 = (void *)*puVar2;
    if (pvVar1 != (void *)0x0) {
      puVar3[-2] = pvVar1;
      free(pvVar1);
    }
    puVar3 = puVar2;
  } while (puVar4 != puVar2);
  *(undefined8 **)(param_1 + 0x98) = puVar4;
  free(*(void **)(param_1 + 0x90));
  return;
}


// ==== 00c04adc  FUN_00c04adc  size=40

void FUN_00c04adc(void)

{
  FUN_00c03518();
  return;
}


// ==== 00c04b04  FUN_00c04b04  size=840

void FUN_00c04b04(long *param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  long *plVar2;
  long lVar3;
  code *pcVar4;
  void *pvVar5;
  undefined1 auStack_38 [8];
  
  *param_1 = (long)(PTR_DAT_0199dbf8 + 0x10);
  __ptr = (undefined8 *)param_1[0x369];
  while (__ptr != (undefined8 *)0x0) {
    pvVar5 = (void *)*__ptr;
    if (*(uint *)(__ptr + 0x85) != 0xffffffff) {
                    /* try { // try from 00c04b68 to 00c04b6f has its CatchHandler @ 00c04e4c */
      (*(code *)(&PTR_FUN_0192f050)[*(uint *)(__ptr + 0x85)])(auStack_38,__ptr + 5);
    }
    *(undefined4 *)(__ptr + 0x85) = 0xffffffff;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar5;
  }
  pvVar5 = (void *)param_1[0x367];
  param_1[0x367] = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  FUN_006db140(param_1 + 0x284);
  pvVar5 = (void *)param_1[0x276];
  if (pvVar5 != (void *)0x0) {
    param_1[0x277] = (long)pvVar5;
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[0x266];
  if (pvVar5 != (void *)0x0) {
    param_1[0x267] = (long)pvVar5;
    free(pvVar5);
  }
  plVar2 = (long *)param_1[0x250];
  if (param_1 + 0x24c == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
LAB_00c04bf0:
    (*pcVar4)();
  }
  else if (plVar2 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar2 + 0x28);
    goto LAB_00c04bf0;
  }
  plVar2 = (long *)param_1[0x24a];
  if (param_1 + 0x246 == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
LAB_00c04c20:
    (*pcVar4)();
  }
  else if (plVar2 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar2 + 0x28);
    goto LAB_00c04c20;
  }
  plVar2 = (long *)param_1[0x242];
  if ((plVar2 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x23e);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    bVar1 = *(byte *)(param_1 + 0x23e);
  }
  if ((bVar1 & 1) != 0) {
    free((void *)param_1[0x240]);
  }
  FUN_006cd108(param_1 + 0x23b);
  pvVar5 = (void *)param_1[0x238];
  if (pvVar5 != (void *)0x0) {
    param_1[0x239] = (long)pvVar5;
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[0x235];
  if (pvVar5 != (void *)0x0) {
    param_1[0x236] = (long)pvVar5;
    free(pvVar5);
  }
  plVar2 = (long *)param_1[0x233];
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = (long *)param_1[0x231];
  param_1[0x231] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar5 = (void *)param_1[0x230];
  param_1[0x230] = 0;
  if (pvVar5 != (void *)0x0) {
    thunk_FUN_006cd108(pvVar5);
    free(pvVar5);
  }
  FUN_0084dce4(param_1 + 0x22e);
  pvVar5 = (void *)param_1[0x22d];
  param_1[0x22d] = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_00c09328((long)pvVar5 + 0x140);
    FUN_006cd108((long)pvVar5 + 0x128);
    FUN_00c09408((long)pvVar5 + 8);
    free(pvVar5);
  }
  plVar2 = (long *)param_1[0x22c];
  param_1[0x22c] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[0x22b];
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  FUN_00f58244(param_1 + 0xf8);
  plVar2 = (long *)param_1[0xf6];
  if (param_1 + 0xf2 == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00c04d94;
    pcVar4 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar4)();
LAB_00c04d94:
  pvVar5 = (void *)param_1[0xed];
  if (pvVar5 != (void *)0x0) {
    param_1[0xee] = (long)pvVar5;
    free(pvVar5);
  }
  pvVar5 = (void *)param_1[0xe7];
  if (pvVar5 != (void *)0x0) {
    param_1[0xe8] = (long)pvVar5;
    free(pvVar5);
  }
  FUN_00c048d0(param_1 + 0x5c);
  plVar2 = (long *)param_1[0x5a];
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = (long *)param_1[1];
  *param_1 = (long)(PTR_DAT_01999690 + 0x10);
  param_1[1] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  return;
}


// ==== 00c04e50  FUN_00c04e50  size=24

void FUN_00c04e50(void *param_1)

{
  FUN_00c04b04();
  free(param_1);
  return;
}


// ==== 00c04e68  FUN_00c04e68  size=8

long FUN_00c04e68(long param_1)

{
  return param_1 + 0x2c0;
}


// ==== 00c04e70  FUN_00c04e70  size=8

undefined8 FUN_00c04e70(long param_1)

{
  return *(undefined8 *)(param_1 + 0x1150);
}


// ==== 00c04e78  FUN_00c04e78  size=40

void FUN_00c04e78(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x1198);
  *param_1 = *(undefined8 *)(param_2 + 0x1190);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  return;
}


// ==== 00c04ea0  FUN_00c04ea0  size=1656

void FUN_00c04ea0(long param_1,long *param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  code *pcVar13;
  ulong *puVar14;
  long *unaff_x26;
  ulong unaff_x28;
  undefined8 *local_1d0;
  undefined8 *local_1c8;
  ulong *local_1c0;
  undefined8 *local_1b8;
  long local_1b0;
  long *local_1a8;
  long *local_1a0;
  long *local_198;
  long *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  ulong local_128;
  ulong local_120;
  long local_118;
  ulong local_110;
  undefined1 auStack_108 [16];
  long *local_f8;
  long local_f0;
  long *local_e8;
  undefined **local_e0;
  long lStack_d8;
  undefined ***local_c0;
  ulong *local_b0;
  ulong *local_a8;
  ulong **local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  plVar12 = (long *)param_2[4];
  if (plVar12 == (long *)0x0) goto LAB_00c054bc;
  if (param_2 == plVar12) {
    local_90 = &local_b0;
    (**(code **)(*plVar12 + 0x18))(plVar12,&local_b0);
  }
  else {
    local_90 = (ulong **)(**(code **)(*plVar12 + 0x10))(plVar12);
  }
  FUN_007c9160(&local_b0,param_1 + 0x790);
  if (&local_b0 == local_90) {
    pcVar13 = (code *)(*local_90)[4];
LAB_00c04f44:
    (*pcVar13)();
  }
  else if (local_90 != (ulong **)0x0) {
    pcVar13 = (code *)(*local_90)[5];
    goto LAB_00c04f44;
  }
  if (2 < (*(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dbe8,*(undefined8 *)(PTR_PTR_0199dbe8 + 8),
                       "Set IK threadpool priorities",0x1c);
  }
  plVar12 = (long *)(param_1 + 0x7c0);
  local_1b0 = param_1;
  uVar5 = FUN_00fd5068(plVar12);
  local_128 = uVar5;
  if (uVar5 != 0) {
    local_130 = 0;
    local_190 = (long *)0x0;
    uStack_188 = 0;
    local_1a0 = (long *)0x0;
    local_198 = (long *)0x0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    uStack_178 = 0;
    local_180 = 0;
    if (uVar5 >> 0x3d != 0) {
LAB_00c05508:
                    /* try { // try from 00c05508 to 00c05513 has its CatchHandler @ 00c0558c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00c04fc0 to 00c04fc3 has its CatchHandler @ 00c0558c */
    local_1a0 = (long *)FUN_0068b3fc(uVar5 << 3);
    local_190 = local_1a0 + uVar5;
    uVar5 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    local_198 = local_1a0;
    do {
      plVar6 = (long *)((long)plVar12 + *(long *)(*plVar12 + -0x48));
      uVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
      local_120 = (ulong)~uVar4 & 1 | (ulong)plVar6;
                    /* try { // try from 00c0502c to 00c05037 has its CatchHandler @ 00c05638 */
      FUN_007c95a8(&local_118,&local_120);
                    /* try { // try from 00c05038 to 00c0503f has its CatchHandler @ 00c05640 */
      plVar6 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00c05044 to 00c0504f has its CatchHandler @ 00c05648 */
      FUN_00fd852c(plVar6,1,2);
      *plVar6 = (long)puVar1;
      if (local_118 == 0) {
LAB_00c05500:
                    /* try { // try from 00c05500 to 00c05503 has its CatchHandler @ 00c055d0 */
        FUN_006b48cc();
LAB_00c05504:
                    /* try { // try from 00c05504 to 00c05507 has its CatchHandler @ 00c055cc */
        FUN_006b48cc();
        goto LAB_00c05508;
      }
                    /* try { // try from 00c0505c to 00c05063 has its CatchHandler @ 00c05658 */
      FUN_00fd84d0(plVar6);
      local_f8 = plVar6;
      if (local_118 == 0) goto LAB_00c05504;
                    /* try { // try from 00c05070 to 00c05073 has its CatchHandler @ 00c05660 */
      plVar7 = (long *)FUN_00fd8478();
      local_110 = 0;
      if (plVar7 == (long *)0x0) {
        local_110 = 0;
      }
      else {
        uVar4 = (**(code **)(*plVar7 + 0x28))(plVar7);
        local_110 = (ulong)plVar7 | (ulong)~uVar4 & 1;
      }
      FUN_00fd7768(auStack_108,&local_110);
      if (local_f8 == (long *)0x0) {
LAB_00c054fc:
                    /* try { // try from 00c054fc to 00c054ff has its CatchHandler @ 00c055d8 */
        FUN_006b48cc();
        goto LAB_00c05500;
      }
      FUN_00fd781c(local_f8 + 0xb,auStack_108);
      FUN_00fd77b8(auStack_108);
      plVar7 = (long *)(local_110 & 0xfffffffffffffffc);
      if ((plVar7 != (long *)0x0) && (uVar8 = local_110 & 3, local_110 = 0, uVar8 == 0)) {
        (**(code **)(*plVar7 + 0x30))();
      }
      local_1a8 = local_f8;
      lVar11 = local_118;
      local_f8 = (long *)0x0;
      if ((local_118 == 0) || ((*(byte *)(local_118 + 0x50) & 0x6c) != 0)) {
                    /* try { // try from 00c054f0 to 00c054fb has its CatchHandler @ 00c0572c */
        FUN_006b6680();
LAB_00c054f4:
        FUN_006b48cc();
        goto LAB_00c054fc;
      }
      if (local_118 == 0) goto LAB_00c054f4;
                    /* try { // try from 00c05124 to 00c05127 has its CatchHandler @ 00c05670 */
      plVar7 = (long *)FUN_01002a1c();
      local_f0 = *plVar7;
      local_e8 = (long *)plVar7[1];
      if (local_e8 != (long *)0x0) {
        FUN_0192a820(1,local_e8 + 1);
      }
      uVar8 = FUN_00fd844c(plVar6);
      bVar2 = (uVar8 & 1) == 0;
      if (bVar2) {
        local_1b8 = &local_180;
        local_1c0 = &local_128;
        local_1c8 = &uStack_188;
        local_1d0 = &local_150;
        unaff_x26 = &local_1b0;
        plVar7 = (long *)0x0;
        unaff_x28 = uVar5;
      }
      else {
        plVar7 = plVar6;
        plVar6 = (long *)0x0;
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00c0519c to 00c051a3 has its CatchHandler @ 00c0567c */
      puVar9 = (ulong *)FUN_0068b3fc(0x40);
      *(undefined1 *)(puVar9 + 6) = 0;
      puVar9[7] = 0;
      if (plVar6 == (long *)0x0) {
LAB_00c05234:
        local_80 = FUN_00c095d4;
        local_78 = FUN_00c09a2c;
        local_b0 = puVar9;
      }
      else {
        uVar10 = FUN_00fd844c(plVar6);
        if ((uVar10 & 1) == 0) {
          uVar10 = puVar9[7];
          *puVar9 = unaff_x28;
          puVar9[1] = (ulong)unaff_x26;
          puVar9[2] = (ulong)local_1d0;
          puVar9[3] = (ulong)local_1c8;
          puVar9[4] = (ulong)local_1c0;
          puVar9[5] = (ulong)local_1b8;
          if (uVar10 != 0) {
            if ((char)puVar9[6] == '\0') {
              FUN_00fd90b4();
              uVar10 = puVar9[7];
            }
                    /* try { // try from 00c05228 to 00c0522b has its CatchHandler @ 00c0559c */
            FUN_006bf548(uVar10);
          }
          *(bool *)(puVar9 + 6) = bVar2;
          puVar9[7] = (ulong)plVar6;
          goto LAB_00c05234;
        }
        local_80 = FUN_00c095d4;
        local_78 = FUN_00c09a2c;
        local_b0 = puVar9;
        uVar10 = FUN_00fd844c(plVar6);
        if ((uVar10 & 1) == 0) {
          if ((uVar8 & 1) != 0) {
            FUN_00fd90b4(plVar6);
          }
                    /* try { // try from 00c05378 to 00c0537f has its CatchHandler @ 00c05598 */
          FUN_006bf548(plVar6);
        }
        else {
          if ((uVar8 & 1) != 0) {
            FUN_00fd90b4(plVar6);
          }
                    /* try { // try from 00c051f0 to 00c051f7 has its CatchHandler @ 00c05594 */
          FUN_006bf548(plVar6);
        }
      }
                    /* try { // try from 00c0524c to 00c0525f has its CatchHandler @ 00c05614 */
      FUN_00fd8658(lVar11,&local_b0,&local_f0,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar6 = local_e8;
      if ((local_e8 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar11 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      if (plVar7 != (long *)0x0) {
        uVar10 = FUN_00fd844c(plVar7);
        if ((uVar10 & 1) == 0) {
          if ((uVar8 & 1) == 0) {
            FUN_00fd90b4(plVar7);
          }
                    /* try { // try from 00c052c4 to 00c052cb has its CatchHandler @ 00c055a4 */
          FUN_006bf548(plVar7);
        }
        else {
          if ((uVar8 & 1) == 0) {
            FUN_00fd90b4(plVar7);
          }
                    /* try { // try from 00c052ac to 00c052b3 has its CatchHandler @ 00c055a0 */
          FUN_006bf548(plVar7);
        }
      }
                    /* try { // try from 00c052f0 to 00c052f3 has its CatchHandler @ 00c055c0 */
      FUN_006b4a24(local_f8);
      if (local_f8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if (local_118 != 0) {
        FUN_00fd90b4();
        local_118 = 0;
      }
      plVar6 = (long *)(local_120 & 0xfffffffffffffffc);
      if ((plVar6 == (long *)0x0) || (uVar8 = local_120 & 3, local_120 = 0, uVar8 != 0)) {
        if (local_190 <= local_198) goto LAB_00c05334;
LAB_00c04fe4:
        *local_198 = (long)local_1a8;
        local_198 = local_198 + 1;
      }
      else {
        (**(code **)(*plVar6 + 0x30))();
        if (local_198 < local_190) goto LAB_00c04fe4;
LAB_00c05334:
                    /* try { // try from 00c05334 to 00c0533f has its CatchHandler @ 00c055a8 */
        FUN_007c9484(&local_1a0,&local_1a8);
        if (local_1a8 != (long *)0x0) {
          FUN_00fd90b4();
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_128);
                    /* try { // try from 00c05388 to 00c0538f has its CatchHandler @ 00c05550 */
    FUN_007c9cdc(&local_f0,local_1a0,local_198);
                    /* try { // try from 00c05390 to 00c0539b has its CatchHandler @ 00c0551c */
    FUN_007c9304(&local_b0,&local_f0);
    puVar9 = local_b0;
    if (local_b0 != (ulong *)0x0) {
      while (local_a8 != puVar9) {
        while (puVar14 = local_a8 + -2, (int)*puVar14 != 1) {
          local_a8 = puVar14;
          if (puVar9 == puVar14) goto LAB_00c053f4;
        }
        FUN_018f5594(local_a8 + -1);
        local_a8 = puVar14;
      }
LAB_00c053f4:
      local_a8 = puVar9;
      free(local_b0);
    }
                    /* try { // try from 00c05400 to 00c05403 has its CatchHandler @ 00c05518 */
    FUN_007cabc8(local_f0);
    if (local_f0 != 0) {
      FUN_00fd90b4();
    }
    plVar12 = local_1a0;
    plVar6 = local_198;
    if (local_1a0 != (long *)0x0) {
      while (plVar7 = plVar6, plVar7 != plVar12) {
        plVar6 = plVar7 + -1;
        if (*plVar6 != 0) {
          FUN_00fd90b4();
          plVar7[-1] = 0;
        }
      }
      local_198 = plVar12;
      free(local_1a0);
    }
    FUN_018f5564(&local_180);
    FUN_01910d74(&local_150);
  }
  if (*(long *)(param_1 + 0x1188) != 0) {
    local_e0 = &PTR_FUN_01943660;
                    /* try { // try from 00c0548c to 00c05493 has its CatchHandler @ 00c05554 */
    lStack_d8 = param_1;
    local_c0 = &local_e0;
    FUN_00d13be4(*(long *)(param_1 + 0x1188),&local_e0);
    if (&local_e0 == local_c0) {
      pcVar13 = (code *)(*local_c0)[4];
    }
    else {
      if (local_c0 == (undefined ***)0x0) goto LAB_00c054bc;
      pcVar13 = (code *)(*local_c0)[5];
    }
    (*pcVar13)();
  }
LAB_00c054bc:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c05854  FUN_00c05854  size=384

long * FUN_00c05854(long param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  double dVar8;
  byte local_60;
  undefined7 uStack_5f;
  char cStack_58;
  undefined7 uStack_57;
  char cStack_50;
  undefined2 uStack_4f;
  undefined5 uStack_4d;
  undefined8 uStack_48;
  undefined1 local_40;
  double local_38;
  
  plVar4 = *(long **)(param_1 + 0x1188);
  if (plVar4 != (long *)0x0) {
    uVar5 = (**(code **)(*plVar4 + 0x10))(plVar4,(undefined8 *)(param_1 + 0x1190));
    (**(code **)(**(long **)(param_1 + 0x1188) + 0x30))(&local_60,*(long **)(param_1 + 0x1188));
    *(ulong *)(param_1 + 0x2c0) = CONCAT71(uStack_5f,local_60);
    uVar2 = CONCAT71(uStack_57,cStack_58);
    uVar3 = CONCAT53(uStack_4d,CONCAT21(uStack_4f,cStack_50));
    cStack_58 = 0;
    uStack_57 = 0;
    cStack_50 = 0;
    uStack_4f = 0;
    uStack_4d = 0;
    plVar4 = *(long **)(param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x2c8) = uVar2;
    *(undefined8 *)(param_1 + 0x2d0) = uVar3;
    if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = (long *)CONCAT53(uStack_4d,CONCAT21(uStack_4f,cStack_50));
    *(undefined8 *)(param_1 + 0x2d8) = uStack_48;
    if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    if ((uVar5 & 1) == 0) {
      plVar4 = (long *)0x0;
    }
    else {
      if (*(long *)(param_1 + 0x1208) != 0) {
        local_60 = 0x22;
        uStack_4f = 0x65;
        uStack_57 = (undefined7)s_initial_hand_size_0039da55._8_8_;
        cStack_50 = SUB81(s_initial_hand_size_0039da55._8_8_,7);
        uStack_5f = (undefined7)s_initial_hand_size_0039da55._0_8_;
        cStack_58 = SUB81(s_initial_hand_size_0039da55._0_8_,7);
        local_40 = 7;
        local_38 = (double)**(float **)(param_1 + 0x1190);
                    /* try { // try from 00c05958 to 00c0595f has its CatchHandler @ 00c059d4 */
        puVar7 = (undefined1 *)FUN_006e6068(*(long *)(param_1 + 0x1208) + 8,&local_60);
        uVar1 = *puVar7;
        *puVar7 = local_40;
        dVar8 = *(double *)(puVar7 + 8);
        *(double *)(puVar7 + 8) = local_38;
        local_40 = uVar1;
        local_38 = dVar8;
        FUN_006df418(&local_38);
        if ((local_60 & 1) != 0) {
          free((void *)CONCAT53(uStack_4d,CONCAT21(uStack_4f,cStack_50)));
        }
      }
      plVar4 = (long *)0x1;
    }
  }
  return plVar4;
}


// ==== 00c059fc  FUN_00c059fc  size=216

void FUN_00c059fc(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_40;
  undefined8 local_38;
  long *local_30;
  undefined8 local_28;
  
  if (*(long **)(param_1 + 0x1188) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x1188) + 0x18))();
    (**(code **)(**(long **)(param_1 + 0x1188) + 0x30))(&local_40);
    plVar2 = local_30;
    uVar1 = local_38;
    *(undefined8 *)(param_1 + 0x2c0) = local_40;
    local_38 = 0;
    local_30 = (long *)0x0;
    plVar4 = *(long **)(param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x2c8) = uVar1;
    *(long **)(param_1 + 0x2d0) = plVar2;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar2 = local_30;
    *(undefined8 *)(param_1 + 0x2d8) = local_28;
    if ((local_30 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_30 + 1), lVar3 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return;
    }
  }
  return;
}


// ==== 00c05ad4  FUN_00c05ad4  size=2960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00c05ad4(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  long *local_468;
  long lStack_460;
  undefined8 *local_458;
  long *local_450;
  long lStack_448;
  undefined8 *local_440;
  long *local_438;
  long *local_430;
  long *local_428;
  long *local_420;
  undefined8 local_418;
  ulong local_410;
  long local_408;
  long *local_400;
  long lStack_3f8;
  undefined8 *local_3f0;
  long *local_3e0;
  long lStack_3d8;
  undefined8 *local_3d0;
  ulong local_3c0;
  undefined1 auStack_3b8 [16];
  long *local_3a8;
  undefined8 local_3a0;
  long *local_398;
  long *local_390;
  long lStack_388;
  undefined8 *local_380;
  undefined8 local_370 [2];
  uint local_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined8 local_340;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  uint local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined8 local_1f0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined1 local_a0;
  long *local_98;
  code *local_90;
  code *local_88;
  long local_78;
  int *piVar14;
  
  uVar20 = _UNK_004137b8;
  lVar8 = _DAT_004137b0;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  auVar17 = NEON_fmov(0xbf800000,4);
  local_360 = local_360 & 0xffffff00;
  local_340 = 0;
  uStack_338 = 0;
  uStack_35c = 0;
  uStack_358 = 0;
  uStack_34c = 0;
  uStack_348 = 0;
  uStack_354 = 0;
  uStack_350 = 0;
  uStack_32c = (undefined4)_UNK_004137b8;
  uStack_328 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
  uStack_334 = (undefined4)_DAT_004137b0;
  uStack_330 = (undefined4)((ulong)_DAT_004137b0 >> 0x20);
  uStack_318 = 0;
  local_320 = 0;
  uStack_308 = 0;
  uStack_310 = 0;
  uStack_2f8 = 0;
  local_300 = 0;
  uStack_2e8 = 0;
  uStack_2f0 = 0;
  uStack_2d8 = 0;
  local_2e0 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  local_290 = 0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  local_220 = 0;
  local_210 = local_210 & 0xffffff00;
  local_1f0 = 0;
  uStack_1e8 = 0;
  uStack_1fc = 0;
  uStack_1f8 = 0;
  uStack_20c = 0;
  uStack_208 = 0;
  uStack_204 = 0;
  uStack_200 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  local_180 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_d0 = 0;
  uVar18 = auVar17._8_8_;
  *(undefined8 *)(param_1 + 0x1818) = uVar18;
  uVar16 = auVar17._0_8_;
  *(undefined8 *)(param_1 + 0x1810) = uVar16;
  *(undefined8 *)(param_1 + 0x1828) = uVar18;
  *(undefined8 *)(param_1 + 0x1820) = uVar16;
  *(undefined8 *)(param_1 + 0x1838) = uVar18;
  *(undefined8 *)(param_1 + 0x1830) = uVar16;
  *(undefined8 *)(param_1 + 0x1848) = uVar18;
  *(undefined8 *)(param_1 + 0x1840) = uVar16;
  *(undefined8 *)(param_1 + 0x1858) = uVar18;
  *(undefined8 *)(param_1 + 0x1850) = uVar16;
  *(undefined8 *)(param_1 + 0x1868) = uVar18;
  *(undefined8 *)(param_1 + 0x1860) = uVar16;
  local_370[0] = param_3;
  uStack_1e4 = uStack_334;
  uStack_1e0 = uStack_330;
  uStack_1dc = uStack_32c;
  uStack_1d8 = uStack_328;
  if ((*(long *)(param_1 + 0x11e0) - *(long *)(param_1 + 0x11d8) >> 4) * -0xf0f0f0f0f0f0f0f +
      (param_2[1] - *param_2 >> 3) * 0x7027027027027027 == 0) {
    plVar7 = (long *)FUN_0068b3fc(0x4c0);
    plVar7[2] = 0;
    plVar7[1] = 0;
    *plVar7 = (long)(PTR_DAT_0199dc00 + 0x10);
    memset(plVar7 + 4,0,0x4a0);
    *(undefined8 *)((long)plVar7 + 0x34) = uVar20;
    *(long *)((long)plVar7 + 0x2c) = lVar8;
    auVar17 = _DAT_00415c70;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar7[0xd] = 0;
    plVar7[0xc] = 0;
    plVar7[0xf] = 0;
    plVar7[0xe] = 0;
    plVar7[0x11] = 0;
    plVar7[0x10] = 0;
    plVar7[0x12] = 0;
    plVar7[0x16] = 0;
    *(undefined4 *)(plVar7 + 0x17) = 0;
    plVar7[0x19] = 0;
    plVar7[0x18] = 0;
    plVar7[0x1b] = 0;
    plVar7[0x1a] = 0;
    plVar7[0x1d] = 0;
    plVar7[0x1c] = 0;
    plVar7[0x1f] = 0;
    plVar7[0x1e] = 0;
    plVar7[0x21] = 0;
    plVar7[0x20] = 0;
    plVar7[0x22] = 0;
    plVar7[0x25] = 0;
    plVar7[0x24] = 0;
    plVar7[0x27] = 0;
    plVar7[0x26] = 0;
    lVar19 = auVar17._8_8_;
    plVar7[0x15] = lVar19;
    lVar8 = auVar17._0_8_;
    plVar7[0x14] = lVar8;
    *(undefined8 *)((long)plVar7 + 0x144) = 0;
    *(undefined8 *)((long)plVar7 + 0x13c) = 0;
    *(undefined4 *)((long)plVar7 + 0x14c) = 0xbf800000;
    plVar7[0x2d] = 0;
    plVar7[0x2c] = 0;
    plVar7[0x2b] = 0;
    plVar7[0x4f] = lVar19;
    plVar7[0x4e] = lVar8;
    plVar7[0x50] = 0;
    *(undefined4 *)(plVar7 + 0x51) = 0;
    plVar7[0x53] = 0;
    plVar7[0x52] = 0;
    plVar7[0x55] = 0;
    plVar7[0x54] = 0;
    plVar7[0x57] = 0;
    plVar7[0x56] = 0;
    plVar7[0x59] = 0;
    plVar7[0x58] = 0;
    plVar7[0x5b] = 0;
    plVar7[0x5a] = 0;
    plVar7[0x5c] = 0;
    plVar7[0x5f] = lVar19;
    plVar7[0x5e] = lVar8;
    plVar7[0x60] = 0;
    *(undefined4 *)(plVar7 + 0x61) = 0;
    plVar7[99] = 0;
    plVar7[0x62] = 0;
    plVar7[0x65] = 0;
    plVar7[100] = 0;
    plVar7[0x67] = 0;
    plVar7[0x66] = 0;
    plVar7[0x69] = 0;
    plVar7[0x68] = 0;
    plVar7[0x6b] = 0;
    plVar7[0x6a] = 0;
    plVar7[0x6c] = 0;
    *(undefined8 *)((long)plVar7 + 0x394) = 0;
    *(undefined8 *)((long)plVar7 + 0x38c) = 0;
    plVar7[0x6f] = 0;
    plVar7[0x6e] = 0;
    plVar7[0x71] = 0;
    plVar7[0x70] = 0;
    *(undefined4 *)((long)plVar7 + 0x39c) = 0xbf800000;
    plVar7[0x77] = 0;
    plVar7[0x76] = 0;
    plVar7[0x75] = 0;
    plVar15 = *(long **)(param_1 + 0x1808);
    *(long **)(param_1 + 0x1800) = plVar7 + 4;
    *(long **)(param_1 + 0x1808) = plVar7;
    if ((plVar15 != (long *)0x0) &&
       (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar8 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_01910a4c(plVar15);
    }
    plVar7 = (long *)(param_1 + 0x7c0);
    local_458 = local_370;
    local_418 = 0;
    local_468 = param_2;
    lStack_460 = param_1;
    lVar8 = FUN_00fd5068(plVar7);
    piVar9 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    if ((lVar8 != 0) && (*piVar9 < 1)) {
      local_430 = (long *)0x0;
      local_428 = (long *)0x0;
      local_420 = (long *)0x0;
                    /* try { // try from 00c05da4 to 00c05dab has its CatchHandler @ 00c067e8 */
      local_430 = (long *)FUN_0068b3fc(8);
      local_420 = local_430 + 1;
      plVar7 = (long *)((long)plVar7 + *(long *)(*plVar7 + -0x48));
      local_428 = local_430;
      uVar6 = (**(code **)(*plVar7 + 0x28))(plVar7);
      local_410 = (ulong)~uVar6 & 1 | (ulong)plVar7;
      lStack_448 = lStack_460;
      local_450 = local_468;
      local_440 = local_458;
                    /* try { // try from 00c05df4 to 00c05dff has its CatchHandler @ 00c067e0 */
      FUN_007c95a8(&local_408,&local_410);
      lStack_3f8 = lStack_448;
      local_400 = local_450;
      local_3f0 = local_440;
                    /* try { // try from 00c05e10 to 00c05e17 has its CatchHandler @ 00c067d8 */
      plVar7 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00c05e1c to 00c05e27 has its CatchHandler @ 00c067c8 */
      FUN_00fd852c(plVar7,1,2);
      *plVar7 = (long)(PTR_DAT_01997920 + 0x10);
      if (local_408 == 0) {
LAB_00c0664c:
                    /* try { // try from 00c0664c to 00c0664f has its CatchHandler @ 00c067c0 */
        FUN_006b48cc();
LAB_00c06650:
                    /* try { // try from 00c06650 to 00c06653 has its CatchHandler @ 00c067a8 */
        FUN_006b48cc();
LAB_00c06654:
                    /* try { // try from 00c06654 to 00c06657 has its CatchHandler @ 00c06768 */
        FUN_006b48cc();
      }
      else {
                    /* try { // try from 00c05e40 to 00c05e47 has its CatchHandler @ 00c067b8 */
        FUN_00fd84d0(plVar7);
        local_3a8 = plVar7;
        if (local_408 == 0) goto LAB_00c06650;
                    /* try { // try from 00c05e54 to 00c05e57 has its CatchHandler @ 00c067a4 */
        plVar15 = (long *)FUN_00fd8478();
        local_3c0 = 0;
        if (plVar15 == (long *)0x0) {
          local_3c0 = 0;
        }
        else {
          uVar6 = (**(code **)(*plVar15 + 0x28))(plVar15);
          local_3c0 = (ulong)plVar15 | (ulong)~uVar6 & 1;
        }
        FUN_00fd7768(auStack_3b8,&local_3c0);
        if (local_3a8 == (long *)0x0) goto LAB_00c06654;
        FUN_00fd781c(local_3a8 + 0xb,auStack_3b8);
        FUN_00fd77b8(auStack_3b8);
        plVar15 = (long *)(local_3c0 & 0xfffffffffffffffc);
        if ((plVar15 != (long *)0x0) && (uVar11 = local_3c0 & 3, local_3c0 = 0, uVar11 == 0)) {
          (**(code **)(*plVar15 + 0x30))();
        }
        local_438 = local_3a8;
        lVar8 = local_408;
        local_3a8 = (long *)0x0;
        lStack_3d8 = lStack_3f8;
        local_3e0 = local_400;
        local_3d0 = local_3f0;
        if ((local_408 == 0) || ((*(byte *)(local_408 + 0x50) & 0x6c) != 0)) {
                    /* try { // try from 00c06648 to 00c0664b has its CatchHandler @ 00c067f0 */
          FUN_006b6680();
          goto LAB_00c0664c;
        }
        if (local_408 != 0) {
                    /* try { // try from 00c06034 to 00c06037 has its CatchHandler @ 00c0675c */
          puVar10 = (undefined8 *)FUN_01002a1c();
          local_3a0 = *puVar10;
          local_398 = (long *)puVar10[1];
          if (local_398 != (long *)0x0) {
            FUN_0192a820(1,local_398 + 1);
          }
          uVar11 = FUN_00fd844c(plVar7);
          if ((uVar11 & 1) == 0) {
            local_a0 = 0;
            lStack_388 = lStack_3d8;
            local_390 = local_3e0;
            local_380 = local_3d0;
            local_98 = (long *)0x0;
            uVar12 = FUN_00fd844c(plVar7);
            if ((uVar12 & 1) == 0) {
              puVar10 = (undefined8 *)((ulong)&local_c0 | 8);
              local_c0._0_4_ = 1;
              local_c0._4_4_ = 0;
              puVar10[2] = local_380;
              puVar10[1] = lStack_388;
              *puVar10 = local_390;
              plVar15 = (long *)0x0;
              local_a0 = 1;
              local_98 = plVar7;
              goto LAB_00c060ec;
            }
            local_90 = FUN_00c0ab60;
            local_88 = FUN_00c0ae8c;
            uVar12 = FUN_00fd844c(plVar7);
            if ((uVar12 & 1) == 0) {
                    /* try { // try from 00c06108 to 00c0610f has its CatchHandler @ 00c06664 */
              FUN_006bf548(plVar7);
            }
            else {
                    /* try { // try from 00c060b4 to 00c060bb has its CatchHandler @ 00c06668 */
              FUN_006bf548(plVar7);
            }
            plVar15 = (long *)0x0;
          }
          else {
            local_a0 = 0;
            local_98 = (long *)0x0;
            plVar15 = plVar7;
LAB_00c060ec:
            local_90 = FUN_00c0ab60;
            local_88 = FUN_00c0ae8c;
          }
                    /* try { // try from 00c06114 to 00c06127 has its CatchHandler @ 00c066d4 */
          FUN_00fd8658(lVar8,&local_c0,&local_3a0,1);
          if (local_88 != (code *)0x0) {
            (*local_88)(1,&local_c0,0);
          }
          plVar7 = local_398;
          if ((local_398 != (long *)0x0) &&
             (lVar8 = FUN_0192a880(0xffffffffffffffff,local_398 + 1), lVar8 == 0)) {
            (**(code **)(*plVar7 + 0x10))(plVar7);
            FUN_01910a4c(plVar7);
          }
          if (plVar15 != (long *)0x0) {
            uVar12 = FUN_00fd844c(plVar15);
            if ((uVar12 & 1) == 0) {
              if ((uVar11 & 1) == 0) {
                FUN_00fd90b4(plVar15);
              }
                    /* try { // try from 00c0618c to 00c06193 has its CatchHandler @ 00c0666c */
              FUN_006bf548(plVar15);
            }
            else {
              if ((uVar11 & 1) == 0) {
                FUN_00fd90b4(plVar15);
              }
                    /* try { // try from 00c06174 to 00c0617b has its CatchHandler @ 00c06670 */
              FUN_006bf548(plVar15);
            }
          }
                    /* try { // try from 00c061b8 to 00c061bb has its CatchHandler @ 00c066c8 */
          FUN_006b4a24(local_3a8);
          if (local_3a8 != (long *)0x0) {
            FUN_00fd90b4();
          }
          if (local_408 != 0) {
            FUN_00fd90b4();
            local_408 = 0;
          }
          plVar7 = (long *)(local_410 & 0xfffffffffffffffc);
          if ((plVar7 == (long *)0x0) || (uVar11 = local_410 & 3, local_410 = 0, uVar11 != 0)) {
            if (local_428 < local_420) goto LAB_00c061fc;
LAB_00c06224:
                    /* try { // try from 00c06224 to 00c0622f has its CatchHandler @ 00c06674 */
            FUN_007c9484(&local_430,&local_438);
            if (local_438 != (long *)0x0) {
              FUN_00fd90b4();
            }
          }
          else {
            (**(code **)(*plVar7 + 0x30))();
            if (local_420 <= local_428) goto LAB_00c06224;
LAB_00c061fc:
            *local_428 = (long)local_438;
            local_428 = local_428 + 1;
          }
                    /* try { // try from 00c0623c to 00c06247 has its CatchHandler @ 00c067e8 */
          FUN_00c09c74(&local_468,&local_418);
                    /* try { // try from 00c0624c to 00c06253 has its CatchHandler @ 00c066c4 */
          FUN_007c9cdc(&local_390,local_430,local_428);
                    /* try { // try from 00c06254 to 00c0625f has its CatchHandler @ 00c06690 */
          FUN_007c9304(&local_c0,&local_390);
          uVar5 = local_c0._4_4_;
          uVar4 = (undefined4)local_c0;
          piVar9 = (int *)CONCAT44(local_c0._4_4_,(undefined4)local_c0);
          if (piVar9 != (int *)0x0) {
            piVar13 = (int *)CONCAT44(uStack_b4,uStack_b8);
            if (piVar13 != piVar9) {
              do {
                while (piVar14 = piVar13 + -4, *piVar14 != 1) {
                  piVar13 = piVar14;
                  if (piVar9 == piVar14) goto LAB_00c062a8;
                }
                FUN_018f5594(piVar13 + -2);
                piVar13 = piVar14;
              } while (piVar9 != piVar14);
LAB_00c062a8:
              piVar9 = (int *)CONCAT44(local_c0._4_4_,(undefined4)local_c0);
            }
            uStack_b8 = uVar4;
            uStack_b4 = uVar5;
            free(piVar9);
          }
                    /* try { // try from 00c062c0 to 00c062c3 has its CatchHandler @ 00c0668c */
          FUN_007cabc8(local_390);
          if (local_390 != (long *)0x0) {
            FUN_00fd90b4();
          }
          plVar7 = local_430;
          plVar15 = local_428;
          if (local_430 != (long *)0x0) {
            while (plVar3 = plVar15, plVar3 != plVar7) {
              plVar15 = plVar3 + -1;
              if (*plVar15 != 0) {
                FUN_00fd90b4();
                plVar3[-1] = 0;
              }
            }
            local_428 = plVar7;
            free(local_430);
          }
          goto LAB_00c06320;
        }
      }
                    /* try { // try from 00c0665c to 00c0665f has its CatchHandler @ 00c067f0 */
      FUN_006b48cc();
      goto LAB_00c06660;
    }
    local_c0 = 0;
    do {
      FUN_00c09c74(&local_468,&local_c0);
      local_c0 = local_c0 + 1;
    } while (local_c0 < 2);
LAB_00c06320:
    if ((char)local_360 == '\0') {
      *(undefined8 *)(param_1 + 0x12a8) = uVar18;
      *(undefined8 *)(param_1 + 0x12a0) = uVar16;
      auVar17._8_4_ = 0x7f7fffff;
      auVar17._0_8_ = 0x7f7fffff7f7fffff;
      auVar17._12_4_ = 0x7f7fffff;
      *(undefined4 *)(param_1 + 0x12b0) = 0xbf800000;
      uVar20 = auVar17._8_8_;
      *(undefined8 *)(param_1 + 0x12d0) = uVar20;
      *(undefined8 *)(param_1 + 0x12c8) = 0x7f7fffff7f7fffff;
      *(undefined8 *)(param_1 + 0x12e0) = uVar20;
      *(undefined8 *)(param_1 + 0x12d8) = 0x7f7fffff7f7fffff;
      *(undefined8 *)(param_1 + 0x12f0) = uVar20;
      *(undefined8 *)(param_1 + 0x12e8) = 0x7f7fffff7f7fffff;
      *(undefined4 *)(param_1 + 0x12f8) = 0x7f7fffff;
      if ((char)local_210 == '\0') goto LAB_00c063cc;
LAB_00c06374:
      FUN_00deace8(param_1 + 0x12a0,*(undefined8 *)(param_1 + 0x1190),1,param_1 + 0x14c0);
    }
    else {
      FUN_00deace8(param_1 + 0x12a0,*(undefined8 *)(param_1 + 0x1190),0,param_1 + 0x1440);
      if ((char)local_210 != '\0') goto LAB_00c06374;
LAB_00c063cc:
      *(undefined8 *)(param_1 + 0x12bc) = uVar18;
      *(undefined8 *)(param_1 + 0x12b4) = uVar16;
      *(undefined4 *)(param_1 + 0x12c4) = 0xbf800000;
      *(undefined4 *)(param_1 + 0x1358) = 0x7f7fffff;
      *(undefined4 *)(param_1 + 0x135c) = 0x7f7fffff;
      *(undefined8 *)(param_1 + 0x1348) = 0x7f7fffff7f7fffff;
      *(undefined4 *)(param_1 + 0x1368) = 0x7f7fffff;
      *(undefined4 *)(param_1 + 0x136c) = 0x7f7fffff;
      *(undefined8 *)(param_1 + 0x1358) = 0x7f7fffff7f7fffff;
      *(undefined4 *)(param_1 + 0x1378) = 0x7f7fffff;
      *(undefined4 *)(param_1 + 0x137c) = 0x7f7fffff;
      *(undefined8 *)(param_1 + 0x1368) = 0x7f7fffff7f7fffff;
      *(undefined4 *)(param_1 + 0x1378) = 0x7f7fffff;
    }
    local_c0._0_4_ = *(undefined4 *)(param_1 + 0x1814);
    lVar8 = param_1 + 0x1218;
    local_c0._4_4_ = *(undefined4 *)(param_1 + 0x1844);
    FUN_00c0cc74(lVar8,param_1 + 0x1190,param_1 + 0x16a0,&local_c0,param_1 + 0x11d8,
                 *(undefined8 *)(param_1 + 0x1290));
    FUN_00c0d330(&local_c0,lVar8,param_1 + 0x1814,(undefined8 *)(param_1 + 0x182c),0);
    uStack_35c = (undefined4)local_c0;
    uStack_350 = uStack_b4;
    uStack_34c = uStack_b0;
    uStack_358 = local_c0._4_4_;
    uStack_354 = uStack_b8;
    uStack_348 = local_ac;
    *(undefined4 *)(param_1 + 0x1810) = (undefined4)local_c0;
    *(ulong *)(param_1 + 0x1820) = CONCAT44(uStack_b0,uStack_b4);
    *(ulong *)(param_1 + 0x1818) = CONCAT44(uStack_b8,local_c0._4_4_);
    *(undefined4 *)(param_1 + 0x1828) = local_ac;
    *(undefined4 *)(param_1 + 0x1814) = (undefined4)local_c0;
    auVar2._8_4_ = uStack_b4;
    auVar2._0_8_ = CONCAT44(uStack_b8,local_c0._4_4_);
    auVar2._12_4_ = uStack_b0;
    *(undefined4 *)(param_1 + 0x183c) = local_ac;
    *(long *)(param_1 + 0x1834) = auVar2._8_8_;
    *(undefined8 *)(param_1 + 0x182c) = CONCAT44(uStack_b8,local_c0._4_4_);
    FUN_00c0d330(&local_c0,lVar8,param_1 + 0x1844,(undefined8 *)(param_1 + 0x185c),1);
    uStack_20c = (undefined4)local_c0;
    uStack_200 = uStack_b4;
    uStack_1fc = uStack_b0;
    uStack_208 = local_c0._4_4_;
    uStack_204 = uStack_b8;
    uStack_1f8 = local_ac;
    *(undefined4 *)(param_1 + 0x1840) = (undefined4)local_c0;
    *(ulong *)(param_1 + 0x1850) = CONCAT44(uStack_b0,uStack_b4);
    *(ulong *)(param_1 + 0x1848) = CONCAT44(uStack_b8,local_c0._4_4_);
    *(undefined4 *)(param_1 + 0x1858) = local_ac;
    *(undefined4 *)(param_1 + 0x1844) = (undefined4)local_c0;
    *(undefined4 *)(param_1 + 0x186c) = local_ac;
    *(ulong *)(param_1 + 0x1864) = CONCAT44(uStack_b0,uStack_b4);
    *(undefined8 *)(param_1 + 0x185c) = CONCAT44(uStack_b8,local_c0._4_4_);
    *(undefined8 *)(param_1 + 0x10) = local_370[0];
    *(ulong *)(param_1 + 0x34) = CONCAT44(uStack_348,uStack_34c);
    *(ulong *)(param_1 + 0x2c) = CONCAT44(uStack_350,uStack_354);
    *(ulong *)(param_1 + 0x28) = CONCAT44(uStack_354,uStack_358);
    *(ulong *)(param_1 + 0x20) = CONCAT44(uStack_35c,local_360);
    *(ulong *)(param_1 + 0x48) = CONCAT44(uStack_334,uStack_338);
    *(undefined8 *)(param_1 + 0x40) = local_340;
    *(ulong *)(param_1 + 0x50) = CONCAT44(uStack_32c,uStack_330);
    *(undefined4 *)(param_1 + 0x58) = uStack_328;
    *(undefined8 *)(param_1 + 0x68) = uStack_318;
    *(undefined8 *)(param_1 + 0x60) = local_320;
    *(undefined8 *)(param_1 + 0x78) = uStack_308;
    *(undefined8 *)(param_1 + 0x70) = uStack_310;
    *(undefined8 *)(param_1 + 0x88) = uStack_2f8;
    *(undefined8 *)(param_1 + 0x80) = local_300;
    *(undefined8 *)(param_1 + 0x98) = uStack_2e8;
    *(undefined8 *)(param_1 + 0x90) = uStack_2f0;
    *(undefined8 *)(param_1 + 0xa8) = uStack_2d8;
    *(undefined8 *)(param_1 + 0xa0) = local_2e0;
    *(undefined8 *)(param_1 + 0xb0) = local_2d0;
    *(undefined8 *)(param_1 + 0xd8) = uStack_2a8;
    *(undefined8 *)(param_1 + 0xd0) = local_2b0;
    *(undefined8 *)(param_1 + 0xe8) = uStack_298;
    *(undefined8 *)(param_1 + 0xe0) = local_2a0;
    *(undefined8 *)(param_1 + 200) = uStack_2b8;
    *(undefined8 *)(param_1 + 0xc0) = local_2c0;
    *(undefined8 *)(param_1 + 0x118) = uStack_268;
    *(undefined8 *)(param_1 + 0x110) = local_270;
    *(undefined8 *)(param_1 + 0x128) = uStack_258;
    *(undefined8 *)(param_1 + 0x120) = local_260;
    *(undefined8 *)(param_1 + 0xf8) = uStack_288;
    *(undefined8 *)(param_1 + 0xf0) = local_290;
    *(undefined8 *)(param_1 + 0x108) = uStack_278;
    *(undefined8 *)(param_1 + 0x100) = local_280;
    *(undefined8 *)(param_1 + 0x160) = local_220;
    *(undefined8 *)(param_1 + 0x148) = uStack_238;
    *(undefined8 *)(param_1 + 0x140) = local_240;
    *(undefined8 *)(param_1 + 0x158) = uStack_228;
    *(undefined8 *)(param_1 + 0x150) = uStack_230;
    *(undefined8 *)(param_1 + 0x138) = uStack_248;
    *(undefined8 *)(param_1 + 0x130) = local_250;
    *(ulong *)(param_1 + 0x184) = CONCAT44(local_ac,uStack_b0);
    *(ulong *)(param_1 + 0x17c) = CONCAT44(uStack_b4,uStack_b8);
    *(ulong *)(param_1 + 0x178) = CONCAT44(uStack_b8,local_c0._4_4_);
    *(ulong *)(param_1 + 0x170) = CONCAT44((undefined4)local_c0,local_210);
    *(ulong *)(param_1 + 0x198) = CONCAT44(uStack_1e4,uStack_1e8);
    *(undefined8 *)(param_1 + 400) = local_1f0;
    *(ulong *)(param_1 + 0x1a0) = CONCAT44(uStack_1dc,uStack_1e0);
    *(undefined4 *)(param_1 + 0x1a8) = uStack_1d8;
    *(undefined8 *)(param_1 + 0x1b8) = uStack_1c8;
    *(undefined8 *)(param_1 + 0x1b0) = local_1d0;
    *(undefined8 *)(param_1 + 0x1c8) = uStack_1b8;
    *(undefined8 *)(param_1 + 0x1c0) = uStack_1c0;
    *(undefined8 *)(param_1 + 0x1d8) = uStack_1a8;
    *(undefined8 *)(param_1 + 0x1d0) = local_1b0;
    *(undefined8 *)(param_1 + 0x1e8) = uStack_198;
    *(undefined8 *)(param_1 + 0x1e0) = uStack_1a0;
    *(undefined8 *)(param_1 + 0x1f8) = uStack_188;
    *(undefined8 *)(param_1 + 0x1f0) = local_190;
    *(undefined8 *)(param_1 + 0x200) = local_180;
    *(undefined8 *)(param_1 + 0x228) = uStack_158;
    *(undefined8 *)(param_1 + 0x220) = local_160;
    *(undefined8 *)(param_1 + 0x238) = uStack_148;
    *(undefined8 *)(param_1 + 0x230) = local_150;
    *(undefined8 *)(param_1 + 0x218) = uStack_168;
    *(undefined8 *)(param_1 + 0x210) = local_170;
    *(undefined8 *)(param_1 + 0x268) = uStack_118;
    *(undefined8 *)(param_1 + 0x260) = local_120;
    *(undefined8 *)(param_1 + 0x278) = uStack_108;
    *(undefined8 *)(param_1 + 0x270) = local_110;
    *(undefined8 *)(param_1 + 0x248) = uStack_138;
    *(undefined8 *)(param_1 + 0x240) = local_140;
    *(undefined8 *)(param_1 + 600) = uStack_128;
    *(undefined8 *)(param_1 + 0x250) = local_130;
    *(undefined8 *)(param_1 + 0x2b0) = local_d0;
    *(undefined8 *)(param_1 + 0x298) = uStack_e8;
    *(undefined8 *)(param_1 + 0x290) = local_f0;
    *(undefined8 *)(param_1 + 0x2a8) = uStack_d8;
    *(undefined8 *)(param_1 + 0x2a0) = local_e0;
    *(undefined8 *)(param_1 + 0x288) = uStack_f8;
    *(undefined8 *)(param_1 + 0x280) = local_100;
  }
  else {
    *(undefined8 *)(param_1 + 0x10) = param_3;
    *(undefined8 *)(param_1 + 0x34) = 0;
    *(undefined8 *)(param_1 + 0x2c) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(ulong *)(param_1 + 0x20) = (ulong)local_360;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(long *)(param_1 + 0x48) = lVar8 << 0x20;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0xe8) = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x120) = 0;
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined8 *)(param_1 + 0xf0) = 0;
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x100) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(undefined8 *)(param_1 + 0x150) = 0;
    *(undefined8 *)(param_1 + 0x138) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined8 *)(param_1 + 0x184) = 0;
    *(undefined8 *)(param_1 + 0x17c) = 0;
    *(undefined8 *)(param_1 + 0x178) = 0;
    *(ulong *)(param_1 + 0x170) = (ulong)local_210;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(long *)(param_1 + 0x198) = lVar8 << 0x20;
    *(undefined8 *)(param_1 + 400) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(undefined8 *)(param_1 + 0x200) = 0;
    *(undefined8 *)(param_1 + 0x1e8) = 0;
    *(undefined8 *)(param_1 + 0x1e0) = 0;
    *(undefined8 *)(param_1 + 0x1f8) = 0;
    *(undefined8 *)(param_1 + 0x1f0) = 0;
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    *(undefined8 *)(param_1 + 0x1c0) = 0;
    *(undefined8 *)(param_1 + 0x1d8) = 0;
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    *(undefined8 *)(param_1 + 0x1b8) = 0;
    *(undefined8 *)(param_1 + 0x1b0) = 0;
    *(undefined8 *)(param_1 + 0x228) = 0;
    *(undefined8 *)(param_1 + 0x220) = 0;
    *(undefined8 *)(param_1 + 0x238) = 0;
    *(undefined8 *)(param_1 + 0x230) = 0;
    *(undefined8 *)(param_1 + 0x218) = 0;
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x268) = 0;
    *(undefined8 *)(param_1 + 0x260) = 0;
    *(undefined8 *)(param_1 + 0x278) = 0;
    *(undefined8 *)(param_1 + 0x270) = 0;
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(undefined8 *)(param_1 + 0x240) = 0;
    *(undefined8 *)(param_1 + 600) = 0;
    *(undefined8 *)(param_1 + 0x250) = 0;
    *(undefined8 *)(param_1 + 0x1868) = 0;
    *(undefined8 *)(param_1 + 0x1860) = 0;
    *(undefined8 *)(param_1 + 0x1858) = 0;
    *(undefined8 *)(param_1 + 0x1850) = 0;
    *(undefined8 *)(param_1 + 0x1848) = 0;
    *(undefined8 *)(param_1 + 0x1840) = 0;
    *(undefined8 *)(param_1 + 0x1838) = 0;
    *(undefined8 *)(param_1 + 0x1830) = 0;
    *(undefined8 *)(param_1 + 0x1828) = 0;
    *(undefined8 *)(param_1 + 0x1820) = 0;
    *(undefined8 *)(param_1 + 0x2b0) = 0;
    *(undefined8 *)(param_1 + 0x298) = 0;
    *(undefined8 *)(param_1 + 0x290) = 0;
    *(undefined8 *)(param_1 + 0x2a8) = 0;
    *(undefined8 *)(param_1 + 0x2a0) = 0;
    *(undefined8 *)(param_1 + 0x288) = 0;
    *(undefined8 *)(param_1 + 0x280) = 0;
    *(undefined8 *)(param_1 + 0x1818) = 0;
    *(undefined8 *)(param_1 + 0x1810) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
LAB_00c06660:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c06908  FUN_00c06908  size=236

void FUN_00c06908(long param_1,undefined8 param_2)

{
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  void *local_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  void *pvStack_78;
  void *local_70;
  undefined8 uStack_68;
  undefined1 auStack_58 [40];
  
  FUN_01730cb0(auStack_58,"detection",0);
  uStack_cc = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_d4 = 0;
  uStack_e0 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  pvStack_b8 = (void *)0x0;
  local_c0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  local_88 = (void *)0x0;
  local_90 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
                    /* try { // try from 00c06958 to 00c0698f has its CatchHandler @ 00c069f4 */
  FUN_00e08e94(*(undefined8 *)(param_1 + 0x1150),param_2,&local_110);
  if ((void **)(param_1 + 0x1598) != &local_c0) {
    FUN_006dc628((void **)(param_1 + 0x1598),local_c0,pvStack_b8);
    FUN_006dc628(param_1 + 0x15b0,local_a8,local_a0);
  }
  if (pvStack_78 != (void *)0x0) {
    local_70 = pvStack_78;
    free(pvStack_78);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_c0 != (void *)0x0) {
    pvStack_b8 = local_c0;
    free(local_c0);
  }
  FUN_006db6b8(&local_110);
  FUN_01730d9c(auStack_58);
  return;
}


// ==== 00c06a70  FUN_00c06a70  size=1848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c06a70(long param_1,long *param_2,undefined8 param_3)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  long local_298;
  long lStack_290;
  long *local_288;
  long *local_280;
  void *local_270;
  void *local_268;
  undefined1 auStack_258 [40];
  byte local_230;
  char acStack_22f [5];
  undefined2 uStack_22a;
  float fStack_228;
  undefined2 uStack_224;
  undefined1 uStack_222;
  undefined1 uStack_221;
  void *local_220;
  undefined4 local_218;
  double local_210;
  double dStack_208;
  double dStack_200;
  double dStack_1f8;
  double local_1f0;
  double dStack_1e8;
  double dStack_1e0;
  double dStack_1d8;
  double local_1d0;
  double dStack_1c8;
  double local_1c0;
  undefined1 local_1b0;
  double local_1a0;
  double dStack_198;
  void *local_190;
  double local_188;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double dStack_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  void *local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  undefined1 local_90;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (*(long *)(param_1 + 0x1190) == 0) {
    FUN_006e9e20(1,"(_userProfile) != nullptr",
                 "User profile pointer is null, number of images: {}, program will crash.",0x47,
                 (param_2[1] - *param_2 >> 3) * -0x3333333333333333);
  }
  else if (*(long *)(param_1 + 0x1160) != 0) {
    if (param_2[1] == *param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"!(images.size() == 0)","No images is found, program will crash.",0x27);
    }
    FUN_01730cb0(auStack_258,"jlp",0);
    dStack_198 = (double)_UNK_00415c78;
    local_1a0 = _DAT_00415c70;
    local_190 = (void *)0x0;
    local_188._0_4_ = 0;
    dStack_178 = 0.0;
    local_180 = 0.0;
    dStack_168 = 0.0;
    local_170 = 0.0;
    dStack_158 = 0.0;
    local_160 = 0.0;
    dStack_148 = 0.0;
    dStack_150 = 0.0;
    dStack_138 = 0.0;
    local_140 = 0.0;
    local_130 = 0.0;
    local_120 = (double)((ulong)local_120 & 0xffffffffffffff00);
    dStack_108 = (double)_UNK_00415c78;
    local_110 = _DAT_00415c70;
    local_100 = (void *)0x0;
    dStack_f8._0_4_ = 0;
    dStack_e8 = 0.0;
    local_f0 = 0.0;
    dStack_d8 = 0.0;
    local_e0 = 0.0;
    dStack_c8 = 0.0;
    local_d0 = 0.0;
    dStack_b8 = 0.0;
    local_c0 = 0.0;
    dStack_a8 = 0.0;
    local_b0 = 0.0;
    local_a0 = 0.0;
    local_90 = 0;
                    /* try { // try from 00c06b38 to 00c06b9f has its CatchHandler @ 00c071e8 */
    FUN_00e2d9f0(&local_230,param_1 + 0x2e0,*(undefined8 *)(*(long *)(param_1 + 0x1190) + 0xbc8),0);
    dStack_198 = (double)CONCAT17(uStack_221,CONCAT16(uStack_222,CONCAT24(uStack_224,fStack_228)));
    local_1a0 = (double)CONCAT26(uStack_22a,CONCAT51(acStack_22f,local_230));
    local_190 = local_220;
    local_188 = (double)CONCAT44(local_188._4_4_,local_218);
    dStack_178 = dStack_208;
    local_180 = local_210;
    dStack_168 = dStack_1f8;
    local_170 = dStack_200;
    dStack_158 = dStack_1e8;
    local_160 = local_1f0;
    dStack_148 = dStack_1d8;
    dStack_150 = dStack_1e0;
    dStack_138 = dStack_1c8;
    local_140 = local_1d0;
    local_130 = local_1c0;
    local_120 = (double)CONCAT71(local_120._1_7_,local_1b0);
    FUN_00e2d9f0(&local_230,param_1 + 0x2e0,*(undefined8 *)(*(long *)(param_1 + 0x1190) + 0xbd0),1);
    dStack_108 = (double)CONCAT17(uStack_221,CONCAT16(uStack_222,CONCAT24(uStack_224,fStack_228)));
    local_110 = (double)CONCAT26(uStack_22a,CONCAT51(acStack_22f,local_230));
    local_100 = local_220;
    dStack_f8 = (double)CONCAT44(dStack_f8._4_4_,local_218);
    dStack_e8 = dStack_208;
    local_f0 = local_210;
    dStack_d8 = dStack_1f8;
    local_e0 = dStack_200;
    dStack_c8 = dStack_1e8;
    local_d0 = local_1f0;
    dStack_b8 = dStack_1d8;
    local_c0 = dStack_1e0;
    dStack_a8 = dStack_1c8;
    local_b0 = local_1d0;
    local_a0 = local_1c0;
    local_90 = local_1b0;
    plVar2 = (long *)(param_1 + 0x11d8);
                    /* try { // try from 00c06c08 to 00c06c13 has its CatchHandler @ 00c071e0 */
    FUN_00e2dc6c(&local_288,plVar2,*(undefined8 *)(param_1 + 0x1190),param_1 + 0x2e0,param_1 + 0x700
                 ,param_1 + 0x1598,param_1 + 0x11a8,*(undefined8 *)(param_1 + 0x1298));
                    /* try { // try from 00c06c24 to 00c06c37 has its CatchHandler @ 00c071dc */
    (**(code **)(**(long **)(param_1 + 0x1160) + 0x10))
              (&local_230,*(long **)(param_1 + 0x1160),param_2,&local_1a0,&local_288,
               *(undefined1 *)(param_1 + 0x780));
    FUN_007c5044(param_1 + 0x1630,&local_230);
    dVar7 = dStack_1c8;
    dVar6 = local_1d0;
    local_1d0 = 0.0;
    dStack_1c8 = 0.0;
    plVar11 = *(long **)(param_1 + 0x1698);
    *(double *)(param_1 + 0x1690) = dVar6;
    *(double *)(param_1 + 0x1698) = dVar7;
    if ((plVar11 != (long *)0x0) &&
       (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar9 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_01910a4c(plVar11);
    }
    FUN_006ebb94(&local_230);
    plVar11 = local_280;
    if (local_288 == local_280) {
      lVar9 = 0;
    }
    else {
      lVar9 = 0;
      plVar12 = local_288;
      do {
                    /* try { // try from 00c06ca0 to 00c06ca7 has its CatchHandler @ 00c07234 */
        uVar8 = FUN_01759ea0(plVar12);
        plVar12 = (long *)((long)plVar12 + 0x14);
        lVar9 = lVar9 + ((ulong)~uVar8 & 1);
      } while (plVar11 != plVar12);
    }
    pvVar4 = local_268;
    lVar13 = 0;
    local_298 = lVar9;
    for (pvVar1 = local_270; pvVar1 != pvVar4; pvVar1 = (void *)((long)pvVar1 + 0x14)) {
                    /* try { // try from 00c06cdc to 00c06ce3 has its CatchHandler @ 00c07230 */
      uVar8 = FUN_01759ea0(pvVar1);
      lVar13 = lVar13 + ((ulong)~uVar8 & 1);
    }
    lStack_290 = lVar13;
    if (*(long *)(param_1 + 0x1208) != 0) {
      local_230 = 0x1a;
      uStack_22a = (undefined2)s_num_jlp_crops_0037a3fc._5_3_;
      fStack_228 = (float)(CONCAT53(s_num_jlp_crops_0037a3fc._8_5_,s_num_jlp_crops_0037a3fc._5_3_)
                          >> 0x10);
      uStack_224 = SUB52(s_num_jlp_crops_0037a3fc._8_5_,3);
      uStack_222 = 0;
                    /* try { // try from 00c06d2c to 00c06d37 has its CatchHandler @ 00c071a8 */
      acStack_22f = (char  [5])s_num_jlp_crops_0037a3fc._0_5_;
      FUN_00c07268(*(long *)(param_1 + 0x1208),&local_230,&local_298);
      if ((local_230 & 1) != 0) {
        free(local_220);
      }
    }
    *(long *)(param_1 + 0x19f8) = lStack_290;
    *(long *)(param_1 + 0x19f0) = local_298;
    if (local_270 != (void *)0x0) {
      local_268 = local_270;
      free(local_270);
    }
    if (local_288 != (long *)0x0) {
      local_280 = local_288;
      free(local_288);
    }
    FUN_01730d9c(auStack_258);
    FUN_00c0735c(param_1,param_3);
    *(undefined8 *)(param_1 + 0x1428) = param_3;
    *(int *)(param_1 + 0x1420) = *(int *)(param_1 + 0x1b30);
    *(int *)(param_1 + 0x1b30) = *(int *)(param_1 + 0x1b30) + 1;
    *(undefined4 *)(param_1 + 0x1870) = **(undefined4 **)(param_1 + 0x1190);
    *(undefined4 *)(param_1 + 0x1874) = *(undefined4 *)(param_1 + 0x2dc);
    if ((*(float *)(param_1 + 0x1814) <= 0.0) ||
       (lVar9 = *(long *)(param_1 + 0x11d8), *(long *)(param_1 + 0x11e0) == lVar9)) {
      iVar10 = 0;
    }
    else {
      lVar13 = 0;
      uVar14 = 0;
      iVar10 = 0;
      do {
        local_288 = *(long **)(param_1 + 0x1190);
        local_280 = *(long **)(param_1 + 0x1198);
        if (local_280 != (long *)0x0) {
          FUN_0192a820(1,local_280 + 1);
          lVar9 = *plVar2;
        }
        local_180 = (double)(float)*(undefined8 *)(param_1 + 0x1450);
        dStack_178 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1450) >> 0x20);
        local_170 = (double)*(float *)(param_1 + 0x1458);
        local_1a0 = (double)(float)*(undefined8 *)(param_1 + 0x1440);
        dStack_198 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1440) >> 0x20);
        local_190 = (void *)(double)(float)*(undefined8 *)(param_1 + 0x1448);
        local_188 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1448) >> 0x20);
        local_160 = (double)(float)*(undefined8 *)(param_1 + 0x1460);
        dStack_158 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1460) >> 0x20);
        dStack_150 = (double)(float)*(undefined8 *)(param_1 + 0x1468);
        dStack_148 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1468) >> 0x20);
        local_140 = (double)(float)*(undefined8 *)(param_1 + 0x1470);
        dStack_138 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1470) >> 0x20);
        local_130 = (double)(float)*(undefined8 *)(param_1 + 0x1478);
        dStack_128 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1478) >> 0x20);
        local_120 = (double)(float)*(undefined8 *)(param_1 + 0x1480);
        dStack_118 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1480) >> 0x20);
        local_110 = (double)(float)*(undefined8 *)(param_1 + 0x1488);
        dStack_108 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1488) >> 0x20);
        local_100 = (void *)(double)(float)*(undefined8 *)(param_1 + 0x1490);
        dStack_f8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1490) >> 0x20);
        local_f0 = (double)(float)*(undefined8 *)(param_1 + 0x1498);
        dStack_e8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1498) >> 0x20);
        local_e0 = (double)(float)*(undefined8 *)(param_1 + 0x14a0);
        dStack_d8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14a0) >> 0x20);
        local_d0 = (double)(float)*(undefined8 *)(param_1 + 0x14a8);
        dStack_c8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14a8) >> 0x20);
        local_c0 = (double)(float)*(undefined8 *)(param_1 + 0x14b0);
        dStack_b8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14b0) >> 0x20);
                    /* try { // try from 00c06ed4 to 00c06eef has its CatchHandler @ 00c071f4 */
        FUN_00e49738(&local_230,&local_288,0,&local_1a0,lVar9 + lVar13,1,0x13);
        fVar5 = fStack_228;
        plVar11 = local_280;
        if ((local_280 != (long *)0x0) &&
           (lVar9 = FUN_0192a880(0xffffffffffffffff,local_280 + 1), lVar9 == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          FUN_01910a4c(plVar11);
        }
        lVar9 = *(long *)(param_1 + 0x11d8);
        uVar14 = uVar14 + 1;
        iVar10 = iVar10 + (uint)(0.0 < fVar5);
        lVar13 = lVar13 + 0x110;
      } while (uVar14 < (ulong)((*(long *)(param_1 + 0x11e0) - lVar9 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
    *(int *)(param_1 + 0x1540) = iVar10;
    *(undefined8 *)(param_1 + 0x18b8) = *(undefined8 *)(param_1 + 0x12c0);
    *(undefined8 *)(param_1 + 0x18a0) = *(undefined8 *)(param_1 + 0x12a8);
    *(undefined8 *)(param_1 + 0x1898) = *(undefined8 *)(param_1 + 0x12a0);
    *(undefined8 *)(param_1 + 0x18b0) = *(undefined8 *)(param_1 + 0x12b8);
    *(undefined8 *)(param_1 + 0x18a8) = *(undefined8 *)(param_1 + 0x12b0);
    *(undefined1 *)(param_1 + 0x1628) = *(undefined1 *)(*(long *)(param_1 + 0x1150) + 0xa0);
    if ((*(float *)(param_1 + 0x1844) <= 0.0) ||
       (lVar9 = *(long *)(param_1 + 0x11d8), *(long *)(param_1 + 0x11e0) == lVar9)) {
      iVar10 = 0;
    }
    else {
      lVar13 = 0;
      uVar14 = 0;
      iVar10 = 0;
      do {
        local_288 = *(long **)(param_1 + 0x1190);
        local_280 = *(long **)(param_1 + 0x1198);
        if (local_280 != (long *)0x0) {
          FUN_0192a820(1,local_280 + 1);
          lVar9 = *plVar2;
        }
        local_180 = (double)(float)*(undefined8 *)(param_1 + 0x14d0);
        dStack_178 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14d0) >> 0x20);
        local_170 = (double)*(float *)(param_1 + 0x14d8);
        local_1a0 = (double)(float)*(undefined8 *)(param_1 + 0x14c0);
        dStack_198 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14c0) >> 0x20);
        local_190 = (void *)(double)(float)*(undefined8 *)(param_1 + 0x14c8);
        local_188 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14c8) >> 0x20);
        local_160 = (double)(float)*(undefined8 *)(param_1 + 0x14e0);
        dStack_158 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14e0) >> 0x20);
        dStack_150 = (double)(float)*(undefined8 *)(param_1 + 0x14e8);
        dStack_148 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14e8) >> 0x20);
        local_140 = (double)(float)*(undefined8 *)(param_1 + 0x14f0);
        dStack_138 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14f0) >> 0x20);
        local_130 = (double)(float)*(undefined8 *)(param_1 + 0x14f8);
        dStack_128 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x14f8) >> 0x20);
        local_120 = (double)(float)*(undefined8 *)(param_1 + 0x1500);
        dStack_118 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1500) >> 0x20);
        local_110 = (double)(float)*(undefined8 *)(param_1 + 0x1508);
        dStack_108 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1508) >> 0x20);
        local_100 = (void *)(double)(float)*(undefined8 *)(param_1 + 0x1510);
        dStack_f8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1510) >> 0x20);
        local_f0 = (double)(float)*(undefined8 *)(param_1 + 0x1518);
        dStack_e8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1518) >> 0x20);
        local_e0 = (double)(float)*(undefined8 *)(param_1 + 0x1520);
        dStack_d8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1520) >> 0x20);
        local_d0 = (double)(float)*(undefined8 *)(param_1 + 0x1528);
        dStack_c8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1528) >> 0x20);
        local_c0 = (double)(float)*(undefined8 *)(param_1 + 0x1530);
        dStack_b8 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x1530) >> 0x20);
                    /* try { // try from 00c07088 to 00c070a3 has its CatchHandler @ 00c071f0 */
        FUN_00e49738(&local_230,&local_288,1,&local_1a0,lVar9 + lVar13,1,0x13);
        fVar5 = fStack_228;
        plVar11 = local_280;
        if ((local_280 != (long *)0x0) &&
           (lVar9 = FUN_0192a880(0xffffffffffffffff,local_280 + 1), lVar9 == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          FUN_01910a4c(plVar11);
        }
        lVar9 = *(long *)(param_1 + 0x11d8);
        uVar14 = uVar14 + 1;
        iVar10 = iVar10 + (uint)(0.0 < fVar5);
        lVar13 = lVar13 + 0x110;
      } while (uVar14 < (ulong)((*(long *)(param_1 + 0x11e0) - lVar9 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
    *(int *)(param_1 + 0x1544) = iVar10;
    *(undefined8 *)(param_1 + 0x18b8) = *(undefined8 *)(param_1 + 0x12c0);
    *(undefined8 *)(param_1 + 0x18a0) = *(undefined8 *)(param_1 + 0x12a8);
    *(undefined8 *)(param_1 + 0x1898) = *(undefined8 *)(param_1 + 0x12a0);
    *(undefined8 *)(param_1 + 0x18b0) = *(undefined8 *)(param_1 + 0x12b8);
    *(undefined8 *)(param_1 + 0x18a8) = *(undefined8 *)(param_1 + 0x12b0);
    *(undefined1 *)(param_1 + 0x1629) = *(undefined1 *)(*(long *)(param_1 + 0x1150) + 0xa1);
    if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(_handLandmarkPredictor) != nullptr",
               "Landmark predictor pointer is null, program will crash.",0x37);
}


// ==== 00c07268  FUN_00c07268  size=200

void FUN_00c07268(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 *local_38;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00c072a0 to 00c072a7 has its CatchHandler @ 00c07348 */
  puVar2 = (undefined1 *)FUN_0068b3fc(0x20);
  *puVar1 = puVar2;
  uVar3 = *param_3;
  *puVar2 = 6;
  *(undefined8 *)(puVar2 + 8) = uVar3;
  uVar3 = param_3[1];
  puVar2[0x10] = 6;
  *(undefined8 *)(puVar2 + 0x18) = uVar3;
  puVar1[2] = puVar2 + 0x20;
  puVar1[1] = puVar2 + 0x20;
  local_38 = puVar1;
                    /* try { // try from 00c072ec to 00c072f3 has its CatchHandler @ 00c07330 */
  puVar2 = (undefined1 *)FUN_006e6068(param_1 + 8,param_2);
  *puVar2 = 2;
  puVar1 = *(undefined8 **)(puVar2 + 8);
  *(undefined8 **)(puVar2 + 8) = local_38;
  local_38 = puVar1;
  FUN_006df418(&local_38);
  return;
}


// ==== 00c0735c  FUN_00c0735c  size=816

void FUN_00c0735c(long param_1,undefined8 param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_98;
  long *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  undefined1 auStack_68 [40];
  undefined4 local_38;
  undefined4 local_34;
  
  FUN_01730cb0(&local_1a0,"ik",0);
                    /* try { // try from 00c07394 to 00c073a3 has its CatchHandler @ 00c076ac */
  FUN_00c05ad4(param_1,param_1 + 0x1630,param_2);
  FUN_01730d9c(&local_1a0);
  if (*(long *)(param_1 + 0x1188) == 0) {
    plVar5 = *(long **)(param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x2c8) = 0;
    *(undefined8 *)(param_1 + 0x2c0) = 0;
    *(undefined8 *)(param_1 + 0x2d0) = 0;
    if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    *(undefined8 *)(param_1 + 0x2d8) = 0xffffffff00000000;
    lVar3 = *(long *)(param_1 + 0x2c8);
  }
  else {
    FUN_01730cb0(auStack_68,"personalization",0);
    local_80 = 0;
    local_78 = 0;
    local_70 = (void *)0x0;
    local_38 = *(undefined4 *)(param_1 + 0x24);
    local_34 = *(undefined4 *)(param_1 + 0x174);
    uStack_198 = *(undefined8 *)(param_1 + 0x48);
    local_1a0 = *(undefined8 *)(param_1 + 0x40);
    local_188 = *(undefined4 *)(param_1 + 0x58);
    local_190 = *(undefined8 *)(param_1 + 0x50);
    local_130 = *(undefined8 *)(param_1 + 0xb0);
    uStack_148 = *(undefined8 *)(param_1 + 0x98);
    local_150 = *(undefined8 *)(param_1 + 0x90);
    uStack_138 = *(undefined8 *)(param_1 + 0xa8);
    uStack_140 = *(undefined8 *)(param_1 + 0xa0);
    uStack_158 = *(undefined8 *)(param_1 + 0x88);
    uStack_160 = *(undefined8 *)(param_1 + 0x80);
    uStack_178 = *(undefined8 *)(param_1 + 0x68);
    local_180 = *(undefined8 *)(param_1 + 0x60);
    uStack_168 = *(undefined8 *)(param_1 + 0x78);
    local_170 = *(undefined8 *)(param_1 + 0x70);
    uStack_118 = *(undefined8 *)(param_1 + 0x198);
    local_120 = *(undefined8 *)(param_1 + 400);
    local_108 = *(undefined4 *)(param_1 + 0x1a8);
    local_110 = *(undefined8 *)(param_1 + 0x1a0);
    local_b0 = *(undefined8 *)(param_1 + 0x200);
    uStack_c8 = *(undefined8 *)(param_1 + 0x1e8);
    local_d0 = *(undefined8 *)(param_1 + 0x1e0);
    uStack_b8 = *(undefined8 *)(param_1 + 0x1f8);
    uStack_c0 = *(undefined8 *)(param_1 + 0x1f0);
    uStack_d8 = *(undefined8 *)(param_1 + 0x1d8);
    uStack_e0 = *(undefined8 *)(param_1 + 0x1d0);
    uStack_f8 = *(undefined8 *)(param_1 + 0x1b8);
    local_100 = *(undefined8 *)(param_1 + 0x1b0);
    uStack_e8 = *(undefined8 *)(param_1 + 0x1c8);
    local_f0 = *(undefined8 *)(param_1 + 0x1c0);
                    /* try { // try from 00c0745c to 00c07477 has its CatchHandler @ 00c07690 */
    FUN_00d13614(&local_a0,*(undefined8 *)(param_1 + 0x1188),&local_38,&local_1a0,param_1 + 0x1630,
                 *(long *)(param_1 + 0x1168) + 8,param_2,&local_80);
    plVar5 = local_90;
    uVar7 = local_98;
    *(undefined8 *)(param_1 + 0x2c0) = local_a0;
    local_98 = 0;
    local_90 = (long *)0x0;
    plVar4 = *(long **)(param_1 + 0x2d0);
    *(undefined8 *)(param_1 + 0x2c8) = uVar7;
    *(long **)(param_1 + 0x2d0) = plVar5;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar5 = local_90;
    *(undefined8 *)(param_1 + 0x2d8) = uStack_88;
    if ((local_90 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar3 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    if (2 < (*(uint *)(PTR_PTR_0199dbe8 + 0x10) & 0xf)) {
      uVar1 = local_80 >> 1 & 0x7f;
      if ((local_80 & 1) != 0) {
        uVar1 = local_78;
      }
      if (uVar1 != 0) {
        pvVar2 = (void *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          pvVar2 = local_70;
        }
                    /* try { // try from 00c07538 to 00c07553 has its CatchHandler @ 00c0768c */
        FUN_0069cf20(PTR_PTR_0199dbe8,3,"{}",2,pvVar2);
      }
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    FUN_01730d9c(auStack_68);
    lVar3 = *(long *)(param_1 + 0x2c8);
  }
  if ((lVar3 != 0) && (*(uint *)(*(long *)(param_1 + 0x1190) + 0xbd8) < *(uint *)(lVar3 + 0xbd8))) {
    lVar6 = *(long *)(param_1 + 0x2d0);
    lVar8 = *(long *)(param_1 + 0x1160);
    if (lVar6 != 0) {
      FUN_0192a820(1,lVar6 + 8);
    }
    plVar5 = *(long **)(lVar8 + 0x10);
    *(long *)(lVar8 + 8) = lVar3;
    *(long *)(lVar8 + 0x10) = lVar6;
    if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    lVar3 = *(long *)(param_1 + 0x2d0);
    uVar7 = *(undefined8 *)(param_1 + 0x2c8);
    if (lVar3 != 0) {
      FUN_0192a820(1,lVar3 + 8);
    }
    plVar5 = *(long **)(param_1 + 0x1198);
    *(undefined8 *)(param_1 + 0x1190) = uVar7;
    *(long *)(param_1 + 0x1198) = lVar3;
    if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  return;
}


// ==== 00c076c0  FUN_00c076c0  size=148

void FUN_00c076c0(long param_1)

{
  FUN_00dec70c(*(undefined8 *)(param_1 + 0x1180),param_1 + 0x720);
  FUN_00e2d9b0(param_1 + 0x2e0,0);
  (**(code **)(**(long **)(param_1 + 0x1150) + 0x38))(*(long **)(param_1 + 0x1150),0);
  if (*(long *)(param_1 + 0x1170) != 0) {
    FUN_00de79b8();
  }
  FUN_00dec70c(*(undefined8 *)(param_1 + 0x1180),param_1 + 0x750);
  FUN_00e2d9b0(param_1 + 0x2e0,1);
  (**(code **)(**(long **)(param_1 + 0x1150) + 0x38))(*(long **)(param_1 + 0x1150),1);
  if (*(long *)(param_1 + 0x1178) != 0) {
    FUN_00de79b8();
    return;
  }
  return;
}


// ==== 00c07754  FUN_00c07754  size=3012

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c07754(undefined8 *param_1,long param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5)

{
  char *pcVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined6 uVar18;
  undefined8 *puVar19;
  undefined1 auVar20 [15];
  uint uVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  undefined2 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  undefined2 uVar34;
  undefined1 uVar35;
  undefined1 *puVar36;
  void *pvVar37;
  undefined8 *puVar38;
  long *plVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  long lVar42;
  undefined8 *puVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar55 [16];
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined8 uVar62;
  float fVar63;
  double dVar64;
  float fVar65;
  float local_7c0;
  undefined2 uStack_7bc;
  undefined2 uStack_7ba;
  char cStack_7b8;
  char cStack_7b7;
  undefined4 uStack_7b6;
  char cStack_7b2;
  char cStack_7b1;
  char *local_7b0;
  undefined1 auStack_7a8 [40];
  undefined1 local_780 [8];
  double local_778;
  undefined8 local_770;
  char cStack_768;
  char cStack_767;
  undefined4 uStack_766;
  undefined2 uStack_762;
  char cStack_760;
  char cStack_75f;
  char cStack_75e;
  char cStack_75d;
  undefined2 uStack_75c;
  undefined1 uStack_75a;
  undefined1 uStack_759;
  undefined8 *puStack_758;
  undefined8 *puStack_750;
  char *pcStack_748;
  undefined8 local_740;
  undefined4 local_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  undefined8 *local_6d0;
  char *pcStack_6c8;
  undefined8 local_6c0;
  undefined4 local_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined4 uStack_610;
  undefined4 local_60c;
  undefined4 uStack_608;
  undefined8 uStack_604;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined1 local_4f0;
  undefined8 local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d4;
  undefined8 uStack_4cc;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined1 local_440;
  undefined8 *local_430;
  char *pcStack_428;
  undefined8 local_420;
  undefined4 local_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 local_1f0;
  undefined8 local_1e0;
  undefined4 local_1d8;
  undefined8 local_1d4;
  undefined8 uStack_1cc;
  undefined8 *local_1c0;
  char *pcStack_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  FUN_01730cb0(auStack_7a8,"pipeline",0);
  local_770._0_4_ = -NAN;
  cStack_768 = '\0';
  cStack_767 = '\0';
  uStack_766 = 0;
  uStack_762 = 0;
  local_738 = 0;
  local_6e0 = 0;
  local_6b8 = 0;
  local_660 = 0;
  local_740 = 0;
  uStack_728 = 0;
  local_730 = 0;
  uStack_718 = 0;
  uStack_720 = 0;
  uStack_708 = 0;
  local_710 = 0;
  uStack_6f8 = 0;
  uStack_700 = 0;
  uStack_6e8 = 0;
  local_6f0 = 0;
  local_6c0 = 0;
  uStack_6a8 = 0;
  local_6b0 = 0;
  uStack_698 = 0;
  uStack_6a0 = 0;
  uStack_688 = 0;
  local_690 = 0;
  uStack_678 = 0;
  uStack_680 = 0;
  uStack_668 = 0;
  local_670 = 0;
  pcStack_748 = DAT_00415c70._8_8_;
  puStack_750 = (undefined8 *)DAT_00415c70;
  uStack_604 = 0;
  uStack_608 = 0;
  uStack_620 = 0;
  local_628 = 0;
  uStack_610 = 0;
  local_60c = 0;
  uStack_618 = 0;
  uStack_640 = 0;
  local_648 = 0;
  uStack_630 = 0;
  uStack_638 = 0;
  local_4e0 = 0;
  local_4d8 = 0;
  uStack_5f0 = 0;
  local_5f8 = 0;
  uStack_5e0 = 0;
  uStack_5e8 = 0;
  uStack_5d0 = 0;
  local_5d8 = 0;
  uStack_5c0 = 0;
  uStack_5c8 = 0;
  uStack_5b0 = 0;
  local_5b8 = 0;
  uStack_5a0 = 0;
  uStack_5a8 = 0;
  uStack_590 = 0;
  local_598 = 0;
  uStack_580 = 0;
  uStack_588 = 0;
  uStack_570 = 0;
  local_578 = 0;
  auVar51 = NEON_fmov(0xbf800000,4);
  uStack_558 = 0;
  local_560 = 0;
  uStack_548 = 0;
  uStack_550 = 0;
  uStack_538 = 0;
  local_540 = 0;
  uStack_528 = 0;
  uStack_530 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_508 = 0;
  uStack_510 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  local_4f0 = 0;
  uStack_4cc = DAT_004137b0._8_8_;
  local_4d4 = (undefined8)DAT_004137b0;
  local_320 = 0xffffffffbf800000;
  local_2d0 = NEON_fmov(0xbf800000,4);
  local_470 = 0;
  uStack_488 = 0;
  local_490 = 0;
  uStack_478 = 0;
  uStack_480 = 0;
  uStack_4a8 = 0;
  local_4b0 = 0;
  uStack_498 = 0;
  uStack_4a0 = 0;
  uStack_4b8 = 0;
  local_4c0 = 0;
  uStack_458 = 0;
  local_460 = 0;
  local_450 = 0;
  local_440 = 0;
  local_420 = 0;
  local_418 = 0;
  uStack_408 = 0;
  local_410 = 0;
  uStack_3f8 = 0;
  uStack_400 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3d8 = 0;
  uStack_3e0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  local_3c0 = 0;
  local_3a0 = 0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_388 = 0;
  local_390 = 0;
  uStack_378 = auVar51._8_8_;
  local_380 = auVar51._0_8_;
  local_308 = 0;
  uStack_310 = 0;
  local_318 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  local_1f0 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_218 = 0;
  local_220 = 0;
  local_1b0 = 0;
  local_1a8 = 0;
  local_100 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  uStack_78 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  uStack_b8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d0 = 0;
  uStack_d8 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  cStack_760 = 0;
  cStack_75f = 0;
  local_6d0 = puStack_750;
  pcStack_6c8 = pcStack_748;
  local_430 = puStack_750;
  pcStack_428 = pcStack_748;
  local_370 = local_380;
  uStack_368 = uStack_378;
  local_360 = local_380;
  uStack_358 = uStack_378;
  local_350 = local_380;
  uStack_348 = uStack_378;
  local_340 = local_380;
  uStack_338 = uStack_378;
  local_330 = local_380;
  uStack_328 = uStack_378;
  local_300 = local_380;
  uStack_2f8 = uStack_378;
  local_2f0 = local_380;
  uStack_2e8 = uStack_378;
  local_2e0 = local_380;
  uStack_2d8 = uStack_378;
  local_2c8 = local_380;
  uStack_2c0 = uStack_378;
  local_2b8 = local_380;
  uStack_2b0 = uStack_378;
  local_2a8 = local_380;
  uStack_2a0 = uStack_378;
  local_298 = local_380;
  uStack_290 = uStack_378;
  local_288 = local_380;
  uStack_280 = uStack_378;
  local_278 = local_380;
  uStack_270 = uStack_378;
  local_268 = local_380;
  uStack_260 = uStack_378;
  local_258 = local_380;
  uStack_250 = uStack_378;
  local_248 = local_380;
  uStack_240 = uStack_378;
  local_238 = local_380;
  uStack_230 = uStack_378;
  local_228 = local_2d0;
  local_1d4 = local_4d4;
  uStack_1cc = uStack_4cc;
  local_1c0 = puStack_750;
  pcStack_1b8 = pcStack_748;
  FUN_007c1c04(param_2 + 0x1420,&local_770);
  FUN_006db140(&local_770);
  *(undefined8 *)(param_2 + 0x18c0) = 0xc0000000c0000000;
                    /* try { // try from 00c079b4 to 00c079cf has its CatchHandler @ 00c0853c */
  FUN_00c06908(param_2,param_3);
  FUN_00c06a70(param_2,param_3,param_5);
  uVar35 = uStack_759;
  uVar5 = uStack_75a;
  uVar34 = uStack_75c;
  cVar33 = cStack_75d;
  cVar32 = cStack_75e;
  cVar31 = cStack_75f;
  cVar30 = cStack_760;
  pcVar3 = (char *)(param_2 + 0x1430);
  if (*param_4 != '\0') {
    pcVar1 = param_4 + 0x10;
    cStack_760 = (char)pcVar1;
    cVar23 = cStack_760;
    cStack_75f = (char)((ulong)pcVar1 >> 8);
    cVar24 = cStack_75f;
    cStack_75e = (char)((ulong)pcVar1 >> 0x10);
    cVar25 = cStack_75e;
    cStack_75d = (char)((ulong)pcVar1 >> 0x18);
    cVar26 = cStack_75d;
    uStack_75a = (undefined1)((ulong)pcVar1 >> 0x30);
    uVar28 = uStack_75a;
    uStack_759 = (undefined1)((ulong)pcVar1 >> 0x38);
    uVar29 = uStack_759;
    uStack_75c = (undefined2)((ulong)pcVar1 >> 0x20);
    uVar27 = uStack_75c;
    if (*pcVar3 != '\0') {
      puStack_758 = (undefined8 *)0x0;
      puStack_750 = (undefined8 *)0x0;
      pcStack_748 = (char *)0x4;
                    /* try { // try from 00c07a08 to 00c07b37 has its CatchHandler @ 00c08538 */
      local_770 = pcVar1;
      FUN_007c8d20(&local_7c0,&local_770);
      uVar18 = CONCAT42(uStack_7b6,CONCAT11(cStack_7b7,cStack_7b8));
      fVar45 = (float)uVar18;
      fVar46 = (float)(CONCAT17(cStack_7b1,CONCAT16(cStack_7b2,uVar18)) >> 0x20);
      fVar44 = (float)(CONCAT26(uStack_7ba,CONCAT24(uStack_7bc,local_7c0)) >> 0x20);
      fVar47 = local_7c0 * local_7c0;
      fVar48 = fVar44 * fVar44;
      auVar51._4_4_ = fVar48;
      auVar51._0_4_ = fVar47;
      auVar51._8_4_ = fVar45 * fVar45;
      auVar51._12_4_ = fVar46 * fVar46;
      auVar55._4_4_ = fVar48;
      auVar55._0_4_ = fVar47;
      auVar55._8_4_ = fVar45 * fVar45;
      auVar55._12_4_ = fVar46 * fVar46;
      auVar51 = NEON_ext(auVar51,auVar55,8,1);
      fVar48 = fVar47 + fVar48 + auVar51._0_4_ + auVar51._4_4_;
      fVar47 = local_7c0;
      if (0.0 < fVar48) {
        fVar48 = SQRT(fVar48);
        fVar47 = local_7c0 / fVar48;
        fVar44 = fVar44 / fVar48;
        fVar45 = fVar45 / fVar48;
        fVar46 = fVar46 / fVar48;
      }
      fVar50 = *(float *)(param_2 + 0x1458);
      fVar48 = (float)*(undefined8 *)(param_2 + 0x1450);
      fVar49 = (float)((ulong)*(undefined8 *)(param_2 + 0x1450) >> 0x20);
      fVar61 = *(float *)(param_2 + 0x1448);
      fVar56 = *(float *)(param_2 + 0x144c);
      auVar7._4_4_ = fVar44;
      auVar7._0_4_ = fVar47;
      auVar7._8_4_ = fVar45;
      auVar7._12_4_ = fVar46;
      auVar8._4_4_ = fVar44;
      auVar8._0_4_ = fVar47;
      auVar8._8_4_ = fVar45;
      auVar8._12_4_ = fVar46;
      auVar51 = NEON_ext(auVar7,auVar8,4,1);
      auVar9._4_4_ = fVar44;
      auVar9._0_4_ = fVar47;
      auVar9._8_4_ = fVar45;
      auVar9._12_4_ = fVar46;
      auVar10._4_4_ = fVar44;
      auVar10._0_4_ = fVar47;
      auVar10._8_4_ = fVar45;
      auVar10._12_4_ = fVar46;
      auVar55 = NEON_ext(auVar9,auVar10,8,1);
      fVar57 = (float)*(undefined8 *)(param_2 + 0x1440);
      fVar60 = (float)((ulong)*(undefined8 *)(param_2 + 0x1440) >> 0x20);
      fVar54 = auVar55._0_4_;
      fVar52 = auVar51._0_4_;
      fVar53 = auVar51._4_4_;
      dVar64 = (double)CONCAT44(fVar53 * fVar48,fVar52 * fVar50) -
               (double)CONCAT44(fVar47 * fVar50,fVar54 * fVar49);
      fVar58 = fVar47 * fVar49 - fVar44 * fVar48;
      fVar58 = fVar58 + fVar58;
      fVar63 = SUB84(dVar64,0);
      fVar65 = (float)((ulong)dVar64 >> 0x20);
      fVar63 = fVar63 + fVar63;
      fVar65 = fVar65 + fVar65;
      uVar62 = *(undefined8 *)(param_4 + 0x40);
      fVar59 = *(float *)(param_4 + 0x48);
      dVar64 = (double)CONCAT44(fVar53 * fVar63,fVar52 * fVar58) -
               (double)CONCAT44(fVar47 * fVar58,fVar54 * fVar65);
      *(ulong *)(param_2 + 0x1448) =
           CONCAT44(((fVar56 * fVar46 - fVar47 * fVar57) - fVar44 * fVar60) - fVar61 * fVar45,
                    (fVar61 * fVar46 + fVar56 * fVar45 + fVar47 * fVar60) - fVar44 * fVar57);
      *(double *)(param_2 + 0x1440) =
           (double)CONCAT44(fVar60 * fVar46 + fVar44 * fVar56 + fVar53 * fVar57,
                            fVar57 * fVar46 + fVar47 * fVar56 + fVar52 * fVar61) -
           (double)CONCAT44(fVar47 * fVar61,fVar54 * fVar60);
      *(ulong *)(param_2 + 0x1450) =
           CONCAT44((float)((ulong)uVar62 >> 0x20) +
                    fVar49 + fVar65 * fVar46 + (float)((ulong)dVar64 >> 0x20),
                    (float)uVar62 + fVar48 + fVar63 * fVar46 + SUB84(dVar64,0));
      *(float *)(param_2 + 0x1458) =
           fVar59 + (fVar47 * fVar65 - fVar44 * fVar63) + fVar50 + fVar58 * fVar46;
      cVar30 = cStack_760;
      cVar31 = cStack_75f;
      cVar32 = cStack_75e;
      cVar33 = cStack_75d;
      uVar34 = uStack_75c;
      uVar5 = uStack_75a;
      uVar35 = uStack_759;
    }
    uStack_759 = uVar35;
    uStack_75a = uVar5;
    uStack_75c = uVar34;
    cStack_75d = cVar33;
    cStack_75e = cVar32;
    cStack_75f = cVar31;
    cStack_760 = cVar30;
    if (*(char *)(param_2 + 0x1431) != '\0') {
      puStack_758 = (undefined8 *)0x0;
      puStack_750 = (undefined8 *)0x0;
      pcStack_748 = (char *)0x4;
      cStack_760 = cVar23;
      cStack_75f = cVar24;
      cStack_75e = cVar25;
      cStack_75d = cVar26;
      uStack_75c = uVar27;
      uStack_75a = uVar28;
      uStack_759 = uVar29;
      local_770 = pcVar1;
      FUN_007c8d20(&local_7c0,&local_770);
      uVar18 = CONCAT42(uStack_7b6,CONCAT11(cStack_7b7,cStack_7b8));
      fVar45 = (float)uVar18;
      fVar46 = (float)(CONCAT17(cStack_7b1,CONCAT16(cStack_7b2,uVar18)) >> 0x20);
      fVar44 = (float)(CONCAT26(uStack_7ba,CONCAT24(uStack_7bc,local_7c0)) >> 0x20);
      fVar47 = local_7c0 * local_7c0;
      fVar48 = fVar44 * fVar44;
      auVar15._4_4_ = fVar48;
      auVar15._0_4_ = fVar47;
      auVar15._8_4_ = fVar45 * fVar45;
      auVar15._12_4_ = fVar46 * fVar46;
      auVar16._4_4_ = fVar48;
      auVar16._0_4_ = fVar47;
      auVar16._8_4_ = fVar45 * fVar45;
      auVar16._12_4_ = fVar46 * fVar46;
      auVar51 = NEON_ext(auVar15,auVar16,8,1);
      fVar48 = fVar47 + fVar48 + auVar51._0_4_ + auVar51._4_4_;
      fVar47 = local_7c0;
      if (0.0 < fVar48) {
        fVar48 = SQRT(fVar48);
        fVar47 = local_7c0 / fVar48;
        fVar44 = fVar44 / fVar48;
        fVar45 = fVar45 / fVar48;
        fVar46 = fVar46 / fVar48;
      }
      fVar50 = *(float *)(param_2 + 0x14d8);
      fVar48 = (float)*(undefined8 *)(param_2 + 0x14d0);
      fVar49 = (float)((ulong)*(undefined8 *)(param_2 + 0x14d0) >> 0x20);
      fVar61 = *(float *)(param_2 + 0x14c8);
      fVar56 = *(float *)(param_2 + 0x14cc);
      auVar11._4_4_ = fVar44;
      auVar11._0_4_ = fVar47;
      auVar11._8_4_ = fVar45;
      auVar11._12_4_ = fVar46;
      auVar12._4_4_ = fVar44;
      auVar12._0_4_ = fVar47;
      auVar12._8_4_ = fVar45;
      auVar12._12_4_ = fVar46;
      auVar51 = NEON_ext(auVar11,auVar12,4,1);
      auVar13._4_4_ = fVar44;
      auVar13._0_4_ = fVar47;
      auVar13._8_4_ = fVar45;
      auVar13._12_4_ = fVar46;
      auVar14._4_4_ = fVar44;
      auVar14._0_4_ = fVar47;
      auVar14._8_4_ = fVar45;
      auVar14._12_4_ = fVar46;
      auVar55 = NEON_ext(auVar13,auVar14,8,1);
      fVar57 = (float)*(undefined8 *)(param_2 + 0x14c0);
      fVar60 = (float)((ulong)*(undefined8 *)(param_2 + 0x14c0) >> 0x20);
      fVar54 = auVar55._0_4_;
      fVar52 = auVar51._0_4_;
      fVar53 = auVar51._4_4_;
      dVar64 = (double)CONCAT44(fVar53 * fVar48,fVar52 * fVar50) -
               (double)CONCAT44(fVar47 * fVar50,fVar54 * fVar49);
      fVar58 = fVar47 * fVar49 - fVar44 * fVar48;
      fVar58 = fVar58 + fVar58;
      fVar63 = SUB84(dVar64,0);
      fVar65 = (float)((ulong)dVar64 >> 0x20);
      fVar63 = fVar63 + fVar63;
      fVar65 = fVar65 + fVar65;
      uVar62 = *(undefined8 *)(param_4 + 0x40);
      fVar59 = *(float *)(param_4 + 0x48);
      dVar64 = (double)CONCAT44(fVar53 * fVar63,fVar52 * fVar58) -
               (double)CONCAT44(fVar47 * fVar58,fVar54 * fVar65);
      *(ulong *)(param_2 + 0x14c8) =
           CONCAT44(((fVar56 * fVar46 - fVar47 * fVar57) - fVar44 * fVar60) - fVar61 * fVar45,
                    (fVar61 * fVar46 + fVar56 * fVar45 + fVar47 * fVar60) - fVar44 * fVar57);
      *(double *)(param_2 + 0x14c0) =
           (double)CONCAT44(fVar60 * fVar46 + fVar44 * fVar56 + fVar53 * fVar57,
                            fVar57 * fVar46 + fVar47 * fVar56 + fVar52 * fVar61) -
           (double)CONCAT44(fVar47 * fVar61,fVar54 * fVar60);
      *(ulong *)(param_2 + 0x14d0) =
           CONCAT44((float)((ulong)uVar62 >> 0x20) +
                    fVar49 + fVar65 * fVar46 + (float)((ulong)dVar64 >> 0x20),
                    (float)uVar62 + fVar48 + fVar63 * fVar46 + SUB84(dVar64,0));
      *(float *)(param_2 + 0x14d8) =
           fVar59 + (fVar47 * fVar65 - fVar44 * fVar63) + fVar50 + fVar58 * fVar46;
    }
  }
  lVar42 = *(long *)(param_2 + 0x1208);
  if (lVar42 == 0) goto LAB_00c082a4;
  cStack_75f = 0;
  local_780[0] = 0;
  cStack_767 = (char)s_detection_result_00376102._8_8_;
  uStack_766 = SUB84(s_detection_result_00376102._8_8_,1);
  uStack_762 = SUB82(s_detection_result_00376102._8_8_,5);
  cStack_760 = SUB81(s_detection_result_00376102._8_8_,7);
  local_770._1_3_ = (undefined3)s_detection_result_00376102._0_8_;
  local_770._0_4_ = (float)CONCAT31(local_770._1_3_,0x20);
  local_770._4_4_ = SUB84(s_detection_result_00376102._0_8_,3);
  cStack_768 = SUB81(s_detection_result_00376102._0_8_,7);
  local_778 = 0.0;
                    /* try { // try from 00c07c68 to 00c07c73 has its CatchHandler @ 00c08514 */
  FUN_00c0af78(local_780,param_2 + 0x1598);
                    /* try { // try from 00c07c74 to 00c07c7f has its CatchHandler @ 00c08500 */
  FUN_006e6248(&local_7c0,local_780);
                    /* try { // try from 00c07c84 to 00c07c8b has its CatchHandler @ 00c084e8 */
  puVar36 = (undefined1 *)FUN_006e6068(lVar42 + 8,&local_770);
  uVar5 = *puVar36;
  *puVar36 = local_7c0._0_1_;
  local_7c0 = (float)CONCAT31(local_7c0._1_3_,uVar5);
  uVar62 = *(undefined8 *)(puVar36 + 8);
  *(ulong *)(puVar36 + 8) =
       CONCAT17(cStack_7b1,CONCAT16(cStack_7b2,CONCAT42(uStack_7b6,CONCAT11(cStack_7b7,cStack_7b8)))
               );
  cStack_7b8 = (char)uVar62;
  cStack_7b7 = (char)((ulong)uVar62 >> 8);
  uStack_7b6 = (undefined4)((ulong)uVar62 >> 0x10);
  cStack_7b2 = (char)((ulong)uVar62 >> 0x30);
  cStack_7b1 = (char)((ulong)uVar62 >> 0x38);
  FUN_006df418(&cStack_7b8);
  FUN_006df418(&local_778,local_780[0]);
  if (((uint)(float)local_770 & 1) != 0) {
    free((void *)CONCAT17(uStack_759,
                          CONCAT16(uStack_75a,
                                   CONCAT24(uStack_75c,
                                            CONCAT13(cStack_75d,
                                                     CONCAT12(cStack_75e,
                                                              CONCAT11(cStack_75f,cStack_760)))))));
  }
  cStack_767 = (char)s_latency_pipeline_detection_by_tr_0039ad59._25_5_;
  uStack_766 = SUB54(s_latency_pipeline_detection_by_tr_0039ad59._25_5_,1);
  local_770._1_3_ = (undefined3)s_latency_pipeline_detection_by_tr_0039ad59._17_8_;
  local_770._0_4_ = (float)CONCAT31(local_770._1_3_,0x2a);
  local_770._4_4_ = SUB84(s_latency_pipeline_detection_by_tr_0039ad59._17_8_,3);
  cStack_768 = SUB81(s_latency_pipeline_detection_by_tr_0039ad59._17_8_,7);
  uStack_762 = (undefined2)s_latency_pipeline_detection_by_tr_0039ad59._30_3_;
  cStack_760 = SUB31(s_latency_pipeline_detection_by_tr_0039ad59._30_3_,2);
  cStack_75f = (char)s_latency_pipeline_detection_by_tr_0039ad59._33_5_;
  cStack_75e = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,1);
  cStack_75d = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,2);
  uStack_75c = SUB52(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,3);
  uStack_75a = 0;
                    /* try { // try from 00c07d0c to 00c07d13 has its CatchHandler @ 00c084d8 */
  FUN_00c08550(*(undefined8 *)(param_2 + 0x1208),&local_770,*(long *)(param_2 + 0x1150) + 0xa0);
  if (((uint)(float)local_770 & 1) != 0) {
    free((void *)CONCAT17(uStack_759,
                          CONCAT16(uStack_75a,
                                   CONCAT24(uStack_75c,
                                            CONCAT13(cStack_75d,
                                                     CONCAT12(cStack_75e,
                                                              CONCAT11(cStack_75f,cStack_760)))))));
  }
  cStack_75d = 0;
  cStack_75f = 0x65;
  cStack_75e = 100;
  cStack_767 = (char)s_hand_pose_smoothed_003a9ba5._8_8_;
  uStack_766 = SUB84(s_hand_pose_smoothed_003a9ba5._8_8_,1);
  uStack_762 = SUB82(s_hand_pose_smoothed_003a9ba5._8_8_,5);
  cStack_760 = SUB81(s_hand_pose_smoothed_003a9ba5._8_8_,7);
  local_770._1_3_ = (undefined3)s_hand_pose_smoothed_003a9ba5._0_8_;
  local_770._0_4_ = (float)CONCAT31(local_770._1_3_,0x24);
  local_770._4_4_ = SUB84(s_hand_pose_smoothed_003a9ba5._0_8_,3);
  cStack_768 = SUB81(s_hand_pose_smoothed_003a9ba5._0_8_,7);
                    /* try { // try from 00c07d54 to 00c07d5b has its CatchHandler @ 00c084d4 */
  FUN_00c08644(*(undefined8 *)(param_2 + 0x1208),&local_770,param_2 + 0x1440);
  if (((uint)(float)local_770 & 1) != 0) {
    free((void *)CONCAT17(uStack_759,
                          CONCAT16(uStack_75a,
                                   CONCAT24(uStack_75c,
                                            CONCAT13(cStack_75d,
                                                     CONCAT12(cStack_75e,
                                                              CONCAT11(cStack_75f,cStack_760)))))));
  }
  local_770._0_4_ = 1.7539568e+19;
  local_770._4_4_ = 0x696c6176;
  cStack_768 = 100;
  cStack_767 = 0;
                    /* try { // try from 00c07d90 to 00c07d9b has its CatchHandler @ 00c084d0 */
  FUN_00c08550(*(undefined8 *)(param_2 + 0x1208),&local_770,pcVar3);
  if (((uint)(float)local_770 & 1) != 0) {
    free((void *)CONCAT17(uStack_759,
                          CONCAT16(uStack_75a,
                                   CONCAT24(uStack_75c,
                                            CONCAT13(cStack_75d,
                                                     CONCAT12(cStack_75e,
                                                              CONCAT11(cStack_75f,cStack_760)))))));
  }
  local_770._1_3_ = (undefined3)s_hand_confidence_003a47d3._0_7_;
  local_770._0_4_ = (float)CONCAT31(local_770._1_3_,0x1e);
  local_770._4_4_ = SUB74(s_hand_confidence_003a47d3._0_7_,3);
  cStack_768 = s_hand_confidence_003a47d3[7];
  cStack_767 = (char)s_hand_confidence_003a47d3._8_7_;
  uStack_766 = SUB74(s_hand_confidence_003a47d3._8_7_,1);
  uStack_762 = SUB72(s_hand_confidence_003a47d3._8_7_,5);
  cStack_760 = 0;
  local_7c0 = *(float *)(param_2 + 0x1814);
  uStack_7bc = (undefined2)*(undefined4 *)(param_2 + 0x1844);
  uStack_7ba = (undefined2)((uint)*(undefined4 *)(param_2 + 0x1844) >> 0x10);
                    /* try { // try from 00c07de0 to 00c07deb has its CatchHandler @ 00c084cc */
  FUN_00c08790(*(undefined8 *)(param_2 + 0x1208),&local_770,&local_7c0);
  if (((uint)(float)local_770 & 1) != 0) {
    free((void *)CONCAT17(uStack_759,
                          CONCAT16(uStack_75a,
                                   CONCAT24(uStack_75c,
                                            CONCAT13(cStack_75d,
                                                     CONCAT12(cStack_75e,
                                                              CONCAT11(cStack_75f,cStack_760)))))));
  }
  uVar62 = *(undefined8 *)(param_2 + 0x1208);
  local_7c0._1_3_ = (undefined3)s_reproj_errors_00379d54._0_5_;
  local_7c0 = (float)CONCAT31(local_7c0._1_3_,0x1a);
  uStack_7bc = SUB52(s_reproj_errors_00379d54._0_5_,3);
  uStack_7ba = (undefined2)s_reproj_errors_00379d54._5_3_;
  cStack_7b8 = SUB31(s_reproj_errors_00379d54._5_3_,2);
  cStack_7b7 = (char)s_reproj_errors_00379d54._8_5_;
  uStack_7b6 = SUB54(s_reproj_errors_00379d54._8_5_,1);
  cStack_7b2 = 0;
  if (*pcVar3 == '\0') {
    local_770._0_4_ = 0.0;
    local_770._4_4_ = 0;
    cStack_768 = '\0';
    cStack_767 = '\0';
    uStack_766 = 0;
    uStack_762 = 0;
    cStack_760 = 0;
    cStack_75f = 0;
    cStack_75e = 0;
    cStack_75d = 0;
    uStack_75c = 0;
    uStack_75a = 0;
    uStack_759 = 0;
    if (*(char *)(param_2 + 0x1431) == '\0') goto LAB_00c07e6c;
LAB_00c07e48:
                    /* try { // try from 00c07e4c to 00c07e4f has its CatchHandler @ 00c0843c */
    FUN_006e1a08(&puStack_758,param_2 + 0x768);
  }
  else {
                    /* try { // try from 00c07e30 to 00c07e37 has its CatchHandler @ 00c08454 */
    FUN_006e1a08(&local_770,param_2 + 0x738);
    if (*(char *)(param_2 + 0x1431) != '\0') goto LAB_00c07e48;
LAB_00c07e6c:
    puStack_758 = (undefined8 *)0x0;
    puStack_750 = (undefined8 *)0x0;
    pcStack_748 = (char *)0x0;
  }
                    /* try { // try from 00c07e74 to 00c07e83 has its CatchHandler @ 00c08490 */
  FUN_00c0888c(uVar62,&local_7c0,&local_770);
  if (puStack_758 != (undefined8 *)0x0) {
    puStack_750 = puStack_758;
    free(puStack_758);
  }
  pvVar37 = (void *)CONCAT44(local_770._4_4_,(float)local_770);
  if (pvVar37 != (void *)0x0) {
    cStack_768 = SUB41((float)local_770,0);
    cStack_767 = (char)((uint)(float)local_770 >> 8);
    uStack_766 = (undefined4)((ulong)pvVar37 >> 0x10);
    uStack_762 = (undefined2)((uint)local_770._4_4_ >> 0x10);
    free(pvVar37);
  }
  if (((uint)local_7c0 & 1) != 0) {
    free(local_7b0);
  }
  lVar42 = *(long *)(param_2 + 0x1800);
  if (lVar42 == 0) {
    if ((PTR_PTR_0199dbe8[0x10] & 0xe) != 0) {
                    /* try { // try from 00c07fcc to 00c07fdf has its CatchHandler @ 00c08318 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199dbe8,*(undefined8 *)(PTR_PTR_0199dbe8 + 8),
                         "IK debug is null, data not written to data store.",0x31);
    }
  }
  else {
    cStack_75f = 0x77;
    cStack_75e = 0x73;
    cStack_767 = (char)s_num_tracking_views_003780eb._8_8_;
    uStack_766 = SUB84(s_num_tracking_views_003780eb._8_8_,1);
    uStack_762 = SUB82(s_num_tracking_views_003780eb._8_8_,5);
    cStack_760 = SUB81(s_num_tracking_views_003780eb._8_8_,7);
    local_770._1_3_ = (undefined3)s_num_tracking_views_003780eb._0_8_;
    local_770._0_4_ = (float)CONCAT31(local_770._1_3_,0x24);
    local_770._4_4_ = SUB84(s_num_tracking_views_003780eb._0_8_,3);
    cStack_768 = SUB81(s_num_tracking_views_003780eb._0_8_,7);
    cStack_75d = 0;
    uVar40 = *(undefined8 *)(lVar42 + 0x130);
    uVar62 = *(undefined8 *)(lVar42 + 0x380);
    local_7c0 = (float)uVar40;
    uStack_7bc = (undefined2)((ulong)uVar40 >> 0x20);
    uStack_7ba = (undefined2)((ulong)uVar40 >> 0x30);
    cStack_7b8 = (char)uVar62;
    cStack_7b7 = (char)((ulong)uVar62 >> 8);
    uStack_7b6 = (undefined4)((ulong)uVar62 >> 0x10);
    cStack_7b2 = (char)((ulong)uVar62 >> 0x30);
    cStack_7b1 = (char)((ulong)uVar62 >> 0x38);
                    /* try { // try from 00c07ef0 to 00c07efb has its CatchHandler @ 00c08438 */
    FUN_00c07268(*(undefined8 *)(param_2 + 0x1208),&local_770,&local_7c0);
    if (((uint)(float)local_770 & 1) != 0) {
      free((void *)CONCAT17(uStack_759,
                            CONCAT16(uStack_75a,
                                     CONCAT24(uStack_75c,
                                              CONCAT13(cStack_75d,
                                                       CONCAT12(cStack_75e,
                                                                CONCAT11(cStack_75f,cStack_760))))))
          );
    }
    uVar41 = *(undefined8 *)(param_2 + 0x1208);
                    /* try { // try from 00c07f10 to 00c07f17 has its CatchHandler @ 00c08434 */
    local_7b0 = (char *)FUN_0068b3fc(0x20);
    uVar40 = s_landmarks_peak_intensity_0036f4b0._8_8_;
    uVar62 = s_landmarks_peak_intensity_0036f4b0._0_8_;
    cStack_7b8 = (char)_UNK_0040fb98;
    cStack_7b7 = (char)((ulong)_UNK_0040fb98 >> 8);
    uStack_7b6 = (undefined4)((ulong)_UNK_0040fb98 >> 0x10);
    cStack_7b2 = (char)((ulong)_UNK_0040fb98 >> 0x30);
    cStack_7b1 = (char)((ulong)_UNK_0040fb98 >> 0x38);
    local_7c0 = (float)_DAT_0040fb90;
    uStack_7bc = (undefined2)((ulong)_DAT_0040fb90 >> 0x20);
    uStack_7ba = (undefined2)((ulong)_DAT_0040fb90 >> 0x30);
    *(undefined8 *)(local_7b0 + 0x10) = s_landmarks_peak_intensity_0036f4b0._16_8_;
    *(undefined8 *)(local_7b0 + 8) = uVar40;
    *(undefined8 *)local_7b0 = uVar62;
    local_7b0[0x18] = '\0';
                    /* try { // try from 00c07f4c to 00c07f57 has its CatchHandler @ 00c0842c */
    FUN_006e275c(&local_770,*(long *)(param_2 + 0x1800) + 0x138);
                    /* try { // try from 00c07f64 to 00c07f67 has its CatchHandler @ 00c083dc */
    FUN_006e275c(&puStack_758,*(long *)(param_2 + 0x1800) + 0x388);
                    /* try { // try from 00c07f68 to 00c07f77 has its CatchHandler @ 00c0834c */
    FUN_00c08950(uVar41,&local_7c0,&local_770);
    puVar19 = puStack_758;
    puVar43 = puStack_750;
    if (puStack_758 != (undefined8 *)0x0) {
      while (puVar38 = puVar43, puVar38 != puVar19) {
        puVar43 = puVar38 + -3;
        pvVar37 = (void *)*puVar43;
        if (pvVar37 != (void *)0x0) {
          puVar38[-2] = pvVar37;
          free(pvVar37);
        }
      }
      puStack_750 = puVar19;
      free(puStack_758);
    }
    uVar22 = local_770._4_4_;
    uVar21 = (uint)(float)local_770;
    puVar19 = (undefined8 *)CONCAT44(local_770._4_4_,(float)local_770);
    if (puVar19 != (undefined8 *)0x0) {
      puVar43 = (undefined8 *)
                CONCAT26(uStack_762,CONCAT42(uStack_766,CONCAT11(cStack_767,cStack_768)));
      puVar38 = puVar19;
      if (puVar43 != puVar19) {
        do {
          puVar38 = puVar43 + -3;
          pvVar37 = (void *)*puVar38;
          if (pvVar37 != (void *)0x0) {
            puVar43[-2] = pvVar37;
            free(pvVar37);
          }
          puVar43 = puVar38;
        } while (puVar19 != puVar38);
        puVar38 = (undefined8 *)CONCAT44(local_770._4_4_,(float)local_770);
      }
      cStack_768 = (char)uVar21;
      cStack_767 = (char)(uVar21 >> 8);
      uStack_766 = (undefined4)((ulong)puVar19 >> 0x10);
      uStack_762 = (undefined2)((uint)uVar22 >> 0x10);
      free(puVar38);
    }
    if (((uint)local_7c0 & 1) != 0) {
      free(local_7b0);
    }
    cStack_7b7 = '\0';
    local_7c0 = 1.6963107e+19;
    uStack_7bc = 0x6564;
    uStack_7ba = 0x7562;
    cStack_7b8 = 'g';
    lVar42 = *(long *)(param_2 + 0x1800);
    uVar40 = *(undefined8 *)(lVar42 + 0x128);
    uVar62 = *(undefined8 *)(lVar42 + 0x120);
    cStack_760 = (char)uVar40;
    cStack_75f = (char)((ulong)uVar40 >> 8);
    cStack_75e = (char)((ulong)uVar40 >> 0x10);
    cStack_75d = (char)((ulong)uVar40 >> 0x18);
    uStack_75c = (undefined2)((ulong)uVar40 >> 0x20);
    uStack_75a = (undefined1)((ulong)uVar40 >> 0x30);
    uStack_759 = (undefined1)((ulong)uVar40 >> 0x38);
    cStack_768 = (char)uVar62;
    cStack_767 = (char)((ulong)uVar62 >> 8);
    uStack_766 = (undefined4)((ulong)uVar62 >> 0x10);
    uStack_762 = (undefined2)((ulong)uVar62 >> 0x30);
    local_770._0_4_ = (float)*(undefined8 *)(lVar42 + 0x118);
    local_770._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar42 + 0x118) >> 0x20);
    pcStack_748 = *(char **)(lVar42 + 0x378);
    puStack_750 = *(undefined8 **)(lVar42 + 0x370);
    puStack_758 = *(undefined8 **)(lVar42 + 0x368);
                    /* try { // try from 00c080a8 to 00c080b3 has its CatchHandler @ 00c0833c */
    FUN_00c08a14(*(undefined8 *)(param_2 + 0x1208),&local_7c0,&local_770);
    if (((uint)local_7c0 & 1) != 0) {
      free(local_7b0);
    }
  }
  puStack_758 = (undefined8 *)0x0;
  cStack_760 = 0;
  cStack_75f = 0;
  cStack_75e = 0;
  cStack_75d = 0;
  uStack_75c = 0;
  uStack_75a = 0;
  uStack_759 = 0;
  pcStack_748 = (char *)0x0;
  puStack_750 = (undefined8 *)0x0;
  cStack_768 = '\0';
  cStack_767 = '\0';
  uStack_766 = 0;
  uStack_762 = 0;
  local_770._0_4_ = 0.0;
  local_770._4_4_ = 0;
  if (*(long *)(param_2 + 0x1188) != 0) {
    iVar4 = *(int *)(*(long *)(param_2 + 0x1188) + 0x238);
    if ((iVar4 == 0) || (iVar4 == 0x7fffffff)) {
                    /* try { // try from 00c080ec to 00c080fb has its CatchHandler @ 00c0845c */
      FUN_01912490(&local_770,&DAT_0040e0d9);
      lVar42 = *(long *)(param_2 + 0x1188);
    }
    else {
                    /* try { // try from 00c08108 to 00c0810f has its CatchHandler @ 00c0831c */
      FUN_00d11800(&local_7c0);
      if (((uint)(float)local_770 & 1) != 0) {
        free((void *)CONCAT17(uStack_759,
                              CONCAT16(uStack_75a,
                                       CONCAT24(uStack_75c,
                                                CONCAT13(cStack_75d,
                                                         CONCAT12(cStack_75e,
                                                                  CONCAT11(cStack_75f,cStack_760))))
                                      )));
      }
      uStack_762 = CONCAT11(cStack_7b1,cStack_7b2);
      local_770._4_4_ = (undefined4)(CONCAT26(uStack_7ba,CONCAT24(uStack_7bc,local_7c0)) >> 0x20);
      cStack_760 = (char)local_7b0;
      cStack_75f = (char)((ulong)local_7b0 >> 8);
      cStack_75e = (char)((ulong)local_7b0 >> 0x10);
      cStack_75d = (char)((ulong)local_7b0 >> 0x18);
      uStack_75c = (undefined2)((ulong)local_7b0 >> 0x20);
      uStack_75a = (undefined1)((ulong)local_7b0 >> 0x30);
      uStack_759 = (undefined1)((ulong)local_7b0 >> 0x38);
      lVar42 = *(long *)(param_2 + 0x1188);
      local_770._0_4_ = local_7c0;
      cStack_768 = cStack_7b8;
      cStack_767 = cStack_7b7;
      uStack_766 = uStack_7b6;
    }
    if (lVar42 != 0) {
      if ((*(int *)(lVar42 + 0x23c) == 0x7fffffff) || (*(int *)(lVar42 + 0x23c) == 0)) {
                    /* try { // try from 00c08154 to 00c0815f has its CatchHandler @ 00c0845c */
        FUN_01912490(&puStack_758,&DAT_0040e0d9);
      }
      else {
                    /* try { // try from 00c08164 to 00c0816b has its CatchHandler @ 00c0831c */
        FUN_00d11800(&local_7c0);
        if (((ulong)puStack_758 & 1) != 0) {
          free(pcStack_748);
        }
        puStack_750 = (undefined8 *)
                      CONCAT17(cStack_7b1,
                               CONCAT16(cStack_7b2,
                                        CONCAT42(uStack_7b6,CONCAT11(cStack_7b7,cStack_7b8))));
        puStack_758 = (undefined8 *)CONCAT26(uStack_7ba,CONCAT24(uStack_7bc,local_7c0));
        pcStack_748 = local_7b0;
      }
    }
  }
  uVar40 = *(undefined8 *)(param_2 + 0x1208);
                    /* try { // try from 00c08198 to 00c0819f has its CatchHandler @ 00c08478 */
  local_7b0 = (char *)FUN_0068b3fc(0x20);
  auVar20 = s_calibration_filter_exit_reasons_0037aa0e._0_15_;
  uVar62 = CONCAT71(s_calibration_filter_exit_reasons_0037aa0e._16_7_,
                    s_calibration_filter_exit_reasons_0037aa0e[0xf]);
  auVar17[0xf] = s_calibration_filter_exit_reasons_0037aa0e[0xf];
  auVar17[0] = s_calibration_filter_exit_reasons_0037aa0e[0];
  auVar17[1] = s_calibration_filter_exit_reasons_0037aa0e[1];
  auVar17[2] = s_calibration_filter_exit_reasons_0037aa0e[2];
  auVar17[3] = s_calibration_filter_exit_reasons_0037aa0e[3];
  auVar17[4] = s_calibration_filter_exit_reasons_0037aa0e[4];
  auVar17[5] = s_calibration_filter_exit_reasons_0037aa0e[5];
  auVar17[6] = s_calibration_filter_exit_reasons_0037aa0e[6];
  auVar17[7] = s_calibration_filter_exit_reasons_0037aa0e[7];
  auVar17[8] = s_calibration_filter_exit_reasons_0037aa0e[8];
  auVar17[9] = s_calibration_filter_exit_reasons_0037aa0e[9];
  auVar17[10] = s_calibration_filter_exit_reasons_0037aa0e[10];
  auVar17[0xb] = s_calibration_filter_exit_reasons_0037aa0e[0xb];
  auVar17[0xc] = s_calibration_filter_exit_reasons_0037aa0e[0xc];
  auVar17[0xd] = s_calibration_filter_exit_reasons_0037aa0e[0xd];
  auVar17[0xe] = s_calibration_filter_exit_reasons_0037aa0e[0xe];
  cStack_7b8 = (char)_UNK_00411918;
  cStack_7b7 = (char)((ulong)_UNK_00411918 >> 8);
  uStack_7b6 = (undefined4)((ulong)_UNK_00411918 >> 0x10);
  cStack_7b2 = (char)((ulong)_UNK_00411918 >> 0x30);
  cStack_7b1 = (char)((ulong)_UNK_00411918 >> 0x38);
  local_7c0 = (float)_DAT_00411910;
  uStack_7bc = (undefined2)((ulong)_DAT_00411910 >> 0x20);
  uStack_7ba = (undefined2)((ulong)_DAT_00411910 >> 0x30);
  *(undefined8 *)(local_7b0 + 0x17) = s_calibration_filter_exit_reasons_0037aa0e._23_8_;
  *(undefined8 *)(local_7b0 + 0xf) = uVar62;
  *(long *)(local_7b0 + 8) = auVar17._8_8_;
  *(long *)local_7b0 = auVar20._0_8_;
  local_7b0[0x1f] = '\0';
                    /* try { // try from 00c081cc to 00c081db has its CatchHandler @ 00c08460 */
  FUN_00c08b64(uVar40,&local_7c0,&local_770);
  if (((uint)local_7c0 & 1) != 0) {
    free(local_7b0);
  }
  if (99 < *(int *)(param_2 + 0x2dc)) {
    local_7b0 = (char *)((ulong)local_7b0 & 0xffffffffffffff00);
    local_7c0._1_3_ = (undefined3)s_final_hand_size_0039da45._0_7_;
    local_7c0 = (float)CONCAT31(local_7c0._1_3_,0x1e);
    uStack_7bc = SUB72(s_final_hand_size_0039da45._0_7_,3);
    uStack_7ba = SUB72(s_final_hand_size_0039da45._0_7_,5);
    cStack_7b8 = s_final_hand_size_0039da45[7];
    cStack_7b7 = (char)s_final_hand_size_0039da45._8_7_;
    uStack_7b6 = SUB74(s_final_hand_size_0039da45._8_7_,1);
    cStack_7b2 = SUB71(s_final_hand_size_0039da45._8_7_,5);
    cStack_7b1 = SUB71(s_final_hand_size_0039da45._8_7_,6);
    local_780[0] = 7;
    local_778 = (double)**(float **)(param_2 + 0x1190);
                    /* try { // try from 00c08244 to 00c0824b has its CatchHandler @ 00c08320 */
    puVar36 = (undefined1 *)FUN_006e6068(*(long *)(param_2 + 0x1208) + 8,&local_7c0);
    uVar5 = *puVar36;
    *puVar36 = local_780[0];
    dVar64 = *(double *)(puVar36 + 8);
    *(double *)(puVar36 + 8) = local_778;
    local_780[0] = uVar5;
    local_778 = dVar64;
    FUN_006df418(&local_778);
    if (((uint)local_7c0 & 1) != 0) {
      free(local_7b0);
    }
  }
  if (((ulong)puStack_758 & 1) != 0) {
    free(pcStack_748);
  }
  if (((uint)(float)local_770 & 1) != 0) {
    free((void *)CONCAT17(uStack_759,
                          CONCAT16(uStack_75a,
                                   CONCAT24(uStack_75c,
                                            CONCAT13(cStack_75d,
                                                     CONCAT12(cStack_75e,
                                                              CONCAT11(cStack_75f,cStack_760)))))));
  }
LAB_00c082a4:
                    /* try { // try from 00c082a4 to 00c082b3 has its CatchHandler @ 00c0853c */
  FUN_00c08c28(param_2);
  plVar39 = (long *)FUN_0068b3fc(0x20);
  plVar39[2] = 0;
  puVar2 = PTR_DAT_0199dc10 + 0x10;
  *plVar39 = (long)(PTR_DAT_0199dc08 + 0x10);
  plVar39[1] = 0;
  plVar39[3] = (long)puVar2;
  *param_1 = plVar39 + 3;
  param_1[1] = plVar39;
  FUN_01730d9c(auStack_7a8);
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c08550  FUN_00c08550  size=200

void FUN_00c08550(long param_1,undefined8 param_2,byte *param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 *local_38;
  
  puVar2 = (undefined8 *)FUN_0068b3fc(0x18);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
                    /* try { // try from 00c08588 to 00c0858f has its CatchHandler @ 00c08630 */
  puVar3 = (undefined1 *)FUN_0068b3fc(0x20);
  *puVar2 = puVar3;
  bVar1 = *param_3;
  *puVar3 = 4;
  *(ulong *)(puVar3 + 8) = (ulong)bVar1;
  bVar1 = param_3[1];
  puVar3[0x10] = 4;
  *(ulong *)(puVar3 + 0x18) = (ulong)bVar1;
  puVar2[2] = puVar3 + 0x20;
  puVar2[1] = puVar3 + 0x20;
  local_38 = puVar2;
                    /* try { // try from 00c085d4 to 00c085db has its CatchHandler @ 00c08618 */
  puVar3 = (undefined1 *)FUN_006e6068(param_1 + 8,param_2);
  *puVar3 = 2;
  puVar2 = *(undefined8 **)(puVar3 + 8);
  *(undefined8 **)(puVar3 + 8) = local_38;
  local_38 = puVar2;
  FUN_006df418(&local_38);
  return;
}


// ==== 00c08644  FUN_00c08644  size=224

void FUN_00c08644(long param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 *local_48;
  
  local_48 = (undefined8 *)0x0;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00c08680 to 00c08687 has its CatchHandler @ 00c0873c */
  puVar2 = (undefined1 *)FUN_0068b3fc(0x20);
  *puVar1 = puVar2;
  puVar1[1] = puVar2;
  *puVar2 = 0;
  puVar1[2] = puVar2 + 0x20;
  *(undefined8 *)(puVar2 + 8) = 0;
                    /* try { // try from 00c086a0 to 00c086c3 has its CatchHandler @ 00c08744 */
  FUN_00e85c8c(puVar2,param_3);
  puVar2[0x10] = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  FUN_00e85c8c(puVar2 + 0x10,param_3 + 0x80);
  puVar1[1] = puVar2 + 0x20;
  local_48 = puVar1;
                    /* try { // try from 00c086dc to 00c086e3 has its CatchHandler @ 00c08724 */
  puVar2 = (undefined1 *)FUN_006e6068(param_1 + 8,param_2);
  *puVar2 = 2;
  puVar1 = *(undefined8 **)(puVar2 + 8);
  *(undefined8 **)(puVar2 + 8) = local_48;
  local_48 = puVar1;
  FUN_006df418(&local_48);
  return;
}


// ==== 00c08790  FUN_00c08790  size=208

void FUN_00c08790(long param_1,undefined8 param_2,float *param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  float fVar3;
  undefined8 *local_38;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00c087c8 to 00c087cf has its CatchHandler @ 00c08878 */
  puVar2 = (undefined1 *)FUN_0068b3fc(0x20);
  *puVar1 = puVar2;
  fVar3 = *param_3;
  *puVar2 = 7;
  *(double *)(puVar2 + 8) = (double)fVar3;
  fVar3 = param_3[1];
  puVar1[2] = puVar2 + 0x20;
  puVar1[1] = puVar2 + 0x20;
  puVar2[0x10] = 7;
  *(double *)(puVar2 + 0x18) = (double)fVar3;
  local_38 = puVar1;
                    /* try { // try from 00c0881c to 00c08823 has its CatchHandler @ 00c08860 */
  puVar2 = (undefined1 *)FUN_006e6068(param_1 + 8,param_2);
  *puVar2 = 2;
  puVar1 = *(undefined8 **)(puVar2 + 8);
  *(undefined8 **)(puVar2 + 8) = local_38;
  local_38 = puVar1;
  FUN_006df418(&local_38);
  return;
}


// ==== 00c0888c  FUN_00c0888c  size=152

void FUN_00c0888c(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined8 local_38;
  
  local_38 = 0;
  uVar1 = FUN_0068b3fc(0x18);
                    /* try { // try from 00c088c4 to 00c088cf has its CatchHandler @ 00c0893c */
  FUN_00c0b3b4(uVar1,param_3,param_3 + 0x30);
  local_38 = uVar1;
                    /* try { // try from 00c088e0 to 00c088e7 has its CatchHandler @ 00c08924 */
  puVar2 = (undefined1 *)FUN_006e6068(param_1 + 8,param_2);
  *puVar2 = 2;
  uVar1 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_38;
  local_38 = uVar1;
  FUN_006df418(&local_38);
  return;
}


// ==== 00c08950  FUN_00c08950  size=152

void FUN_00c08950(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined8 local_38;
  
  local_38 = 0;
  uVar1 = FUN_0068b3fc(0x18);
                    /* try { // try from 00c08988 to 00c08993 has its CatchHandler @ 00c08a00 */
  FUN_00c0b5b4(uVar1,param_3,param_3 + 0x30);
  local_38 = uVar1;
                    /* try { // try from 00c089a4 to 00c089ab has its CatchHandler @ 00c089e8 */
  puVar2 = (undefined1 *)FUN_006e6068(param_1 + 8,param_2);
  *puVar2 = 2;
  uVar1 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_38;
  local_38 = uVar1;
  FUN_006df418(&local_38);
  return;
}


// ==== 00c08a14  FUN_00c08a14  size=228

void FUN_00c08a14(long param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 *local_48;
  
  local_48 = (undefined8 *)0x0;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00c08a50 to 00c08a57 has its CatchHandler @ 00c08b10 */
  puVar2 = (undefined1 *)FUN_0068b3fc(0x20);
  *puVar1 = puVar2;
  puVar1[1] = puVar2;
  *puVar2 = 0;
  puVar1[2] = puVar2 + 0x20;
  *(undefined8 *)(puVar2 + 8) = 0;
                    /* try { // try from 00c08a70 to 00c08a97 has its CatchHandler @ 00c08b18 */
  FUN_00c0b804(param_3,puVar2);
  puVar2[0x10] = 0;
  *(undefined8 *)(puVar2 + 0x18) = 0;
  FUN_00c0b804(param_3 + 0x18,puVar2 + 0x10);
  puVar1[1] = puVar2 + 0x20;
  local_48 = puVar1;
                    /* try { // try from 00c08ab0 to 00c08ab7 has its CatchHandler @ 00c08af8 */
  puVar2 = (undefined1 *)FUN_006e6068(param_1 + 8,param_2);
  *puVar2 = 2;
  puVar1 = *(undefined8 **)(puVar2 + 8);
  *(undefined8 **)(puVar2 + 8) = local_48;
  local_48 = puVar1;
  FUN_006df418(&local_48);
  return;
}


// ==== 00c08b64  FUN_00c08b64  size=152

void FUN_00c08b64(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined8 local_38;
  
  local_38 = 0;
  uVar1 = FUN_0068b3fc(0x18);
                    /* try { // try from 00c08b9c to 00c08ba7 has its CatchHandler @ 00c08c14 */
  FUN_00c0ba1c(uVar1,param_3,param_3 + 0x30);
  local_38 = uVar1;
                    /* try { // try from 00c08bb8 to 00c08bbf has its CatchHandler @ 00c08bfc */
  puVar2 = (undefined1 *)FUN_006e6068(param_1 + 8,param_2);
  *puVar2 = 2;
  uVar1 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = local_38;
  local_38 = uVar1;
  FUN_006df418(&local_38);
  return;
}


// ==== 00c08c28  FUN_00c08c28  size=1144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c08c28(long param_1)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  char *pcVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  float *pfVar17;
  undefined8 *puVar18;
  float *pfVar19;
  long lVar20;
  long *plVar21;
  char *pcVar22;
  long lVar23;
  long lVar24;
  float *pfVar25;
  undefined8 *local_a8 [2];
  undefined5 local_98;
  undefined1 uStack_93;
  undefined2 uStack_92;
  undefined8 local_90;
  ulong uStack_88;
  undefined8 local_80;
  undefined1 auStack_70 [8];
  undefined8 **local_68;
  
  uVar10 = _UNK_00411118;
  uVar9 = _DAT_00411110;
  lVar24 = 0;
  pcVar22 = (char *)((ulong)&local_90 | 1);
  lVar1 = param_1 + 0x1b38;
  pcVar12 = (char *)((ulong)local_a8 | 1);
  do {
    lVar13 = param_1 + lVar24 * 0x18;
    pfVar19 = *(float **)(lVar13 + 0x15a0);
    uVar4 = s_detection_bbox_size_0039d815._0_8_;
    uVar11 = local_90;
    pcVar2 = local_80;
    for (pfVar25 = *(float **)(lVar13 + 0x1598); local_90._1_7_ = (undefined7)(uVar11 >> 8),
        s_detection_bbox_size_0039d815._0_8_ = uVar4, local_80 = pcVar2, pfVar25 != pfVar19;
        pfVar25 = pfVar25 + 4) {
      if (*pfVar25 <= pfVar25[2]) {
        if ((pfVar25[1] <= pfVar25[3]) &&
           (0.0 < (pfVar25[2] - *pfVar25) * (pfVar25[3] - pfVar25[1]))) {
          local_90 = CONCAT71(local_90._1_7_,0x26);
          *(undefined8 *)(pcVar22 + 8) = s_detection_bbox_size_0039d815._8_8_;
          *(undefined8 *)pcVar22 = uVar4;
          pcVar22[0xf] = 's';
          pcVar22[0x10] = 'i';
          pcVar22[0x11] = 'z';
          pcVar22[0x12] = 'e';
          local_80._5_3_ = (undefined3)((ulong)pcVar2 >> 0x28);
          local_80._0_5_ = (uint5)(uint)pcVar2;
                    /* try { // try from 00c08e10 to 00c08e27 has its CatchHandler @ 00c090f0 */
          local_a8[0] = &local_90;
          lVar13 = FUN_006dfdc8(lVar1,&local_90,&DAT_00458dcc,local_a8,&local_68);
          if (*(int *)(lVar13 + 0x428) != 9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c09090 to 00c09093 has its CatchHandler @ 00c090ec */
            FUN_006db908();
          }
          if ((local_90 & 1) != 0) {
            free(local_80);
          }
          lVar20 = lVar13 + 0x28 + lVar24 * 0x18;
          local_90 = CONCAT44(local_90._4_4_,pfVar25[2] - *pfVar25);
          puVar14 = (ulong *)(lVar20 + 8);
          pfVar17 = (float *)*puVar14;
          if (pfVar17 < *(float **)(lVar20 + 0x10)) {
            *pfVar17 = pfVar25[2] - *pfVar25;
            *puVar14 = (ulong)(pfVar17 + 1);
            uVar11 = local_90;
          }
          else {
            FUN_00705744(lVar13 + 0x28 + lVar24 * 0x18,&local_90);
            uVar11 = local_90;
          }
        }
      }
      local_90 = uVar11;
      uVar4 = s_detection_bbox_size_0039d815._0_8_;
      uVar11 = local_90;
      pcVar2 = local_80;
    }
    if (*(long *)(param_1 + 0x1800) == 0) {
      if ((*(byte *)((long)PTR_PTR_0199dbe8 + 0x10) & 0xe) != 0) {
        local_90 = uVar11;
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199dbe8,
                           *(undefined8 *)((long)PTR_PTR_0199dbe8 + 8),
                           "IK debug is null, data not written to telemetry sample.",0x37);
        uVar11 = local_90;
      }
    }
    else {
      lVar13 = *(long *)(*(long *)(param_1 + 0x1800) + lVar24 * 0x250 + 0x130);
      if (lVar13 != 0) {
        lVar20 = 9;
        if (lVar13 != 1) {
          lVar20 = 6;
        }
        local_90 = CONCAT71(local_90._1_7_,(char)((int)lVar20 << 1));
        pcVar2 = "monocular";
        if (lVar13 != 1) {
          pcVar2 = "stereo";
        }
        __memcpy_chk(pcVar22,pcVar2,lVar20,0x17);
        uVar5 = s_tracking_mode_counts_00378599._8_8_;
        uVar4 = s_tracking_mode_counts_00378599._0_8_;
        local_a8[0] = (undefined8 *)CONCAT71(local_a8[0]._1_7_,0x28);
        *(undefined1 *)((long)&local_90 + lVar20 + 1) = 0;
        local_68 = local_a8;
        pcVar12[0x10] = 'u';
        pcVar12[0x11] = 'n';
        pcVar12[0x12] = 't';
        pcVar12[0x13] = 's';
        *(undefined8 *)(pcVar12 + 8) = uVar5;
        *(undefined8 *)pcVar12 = uVar4;
        uStack_93 = 0;
                    /* try { // try from 00c08d3c to 00c08d53 has its CatchHandler @ 00c090c8 */
        lVar13 = FUN_006dfdc8(lVar1,local_a8,&DAT_00458dcc,&local_68,auStack_70);
        if (*(int *)(lVar13 + 0x428) != 0xc) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c09098 to 00c0909b has its CatchHandler @ 00c090cc */
          FUN_006db908();
        }
        if (((ulong)local_a8[0] & 1) != 0) {
          free((void *)CONCAT26(uStack_92,CONCAT15(uStack_93,local_98)));
        }
        lVar20 = lVar13 + 0x28 + lVar24 * 0x18;
        plVar21 = (long *)(lVar20 + 8);
        lVar23 = *plVar21;
        if (lVar23 == *(long *)(lVar20 + 0x10)) {
                    /* try { // try from 00c08ebc to 00c08ec3 has its CatchHandler @ 00c090b0 */
          FUN_00c0bb70(lVar13 + 0x28 + lVar24 * 0x18,&local_90);
        }
        else {
                    /* try { // try from 00c08d8c to 00c08d97 has its CatchHandler @ 00c090bc */
          FUN_01911874(lVar23,&local_90);
          *plVar21 = lVar23 + 0x18;
        }
        uVar11 = local_90;
        if ((local_90 & 1) != 0) {
          free(local_80);
          uVar11 = local_90;
        }
      }
    }
    local_90 = uVar11;
    uVar4 = CONCAT35(s_num_jlp_crops_0037a3fc._5_3_,s_num_jlp_crops_0037a3fc._0_5_);
    local_90 = CONCAT71(local_90._1_7_,0x1a);
    *(ulong *)(pcVar22 + 5) =
         CONCAT53(s_num_jlp_crops_0037a3fc._8_5_,s_num_jlp_crops_0037a3fc._5_3_);
    *(undefined8 *)pcVar22 = uVar4;
    uStack_88._0_7_ = (uint7)(uint6)uStack_88;
                    /* try { // try from 00c08efc to 00c08f13 has its CatchHandler @ 00c090e4 */
    local_a8[0] = &local_90;
    lVar13 = FUN_006dfdc8(lVar1,&local_90,&DAT_00458dcc,local_a8,&local_68);
    if (*(int *)(lVar13 + 0x428) != 0xb) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c09094 to 00c09097 has its CatchHandler @ 00c090e8 */
      FUN_006db908();
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    lVar20 = lVar13 + 0x28 + lVar24 * 0x18;
    puVar15 = (undefined8 *)(lVar20 + 8);
    puVar18 = (undefined8 *)*puVar15;
    if (puVar18 == *(undefined8 **)(lVar20 + 0x10)) {
      FUN_0069c6e4(lVar13 + 0x28 + lVar24 * 0x18);
      lVar13 = *(long *)(param_1 + 0x1188);
    }
    else {
      *puVar18 = *(undefined8 *)(param_1 + lVar24 * 8 + 0x19f0);
      *puVar15 = puVar18 + 1;
      lVar13 = *(long *)(param_1 + 0x1188);
    }
    if (lVar13 != 0) {
      lVar13 = lVar13 + lVar24 * 4;
      iVar3 = *(int *)(lVar13 + 0x238);
      if ((iVar3 != 0) && (iVar3 != 0x7fffffff)) {
        local_80 = (char *)FUN_0068b3fc(0x30);
        uVar8 = s_calibration_filter_exit_reason_c_0037854f._16_8_;
        uVar7 = s_calibration_filter_exit_reason_c_0037854f._8_8_;
        uVar6 = s_calibration_filter_exit_reason_c_0037854f._0_8_;
        uVar4 = CONCAT35(s_calibration_filter_exit_reason_c_0037854f._29_3_,
                         s_calibration_filter_exit_reason_c_0037854f._24_5_);
        uVar5 = CONCAT53(s_calibration_filter_exit_reason_c_0037854f._32_5_,
                         s_calibration_filter_exit_reason_c_0037854f._29_3_);
        local_80[0x25] = '\0';
        uStack_88 = uVar10;
        local_90 = uVar9;
        *(undefined8 *)(local_80 + 8) = uVar7;
        *(undefined8 *)local_80 = uVar6;
        *(undefined8 *)(local_80 + 0x18) = uVar4;
        *(undefined8 *)(local_80 + 0x10) = uVar8;
        *(undefined8 *)(local_80 + 0x1d) = uVar5;
                    /* try { // try from 00c08fcc to 00c08fe3 has its CatchHandler @ 00c090b8 */
        local_a8[0] = &local_90;
        lVar20 = FUN_006dfdc8(lVar1,&local_90,&DAT_00458dcc,local_a8,&local_68);
        if (*(int *)(lVar20 + 0x428) != 0xc) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c0909c to 00c0909f has its CatchHandler @ 00c090b4 */
          FUN_006db908();
        }
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
        FUN_00d11800(&local_90,*(undefined4 *)(lVar13 + 0x238));
        lVar13 = lVar20 + 0x28 + lVar24 * 0x18;
        puVar14 = (ulong *)(lVar13 + 8);
        puVar16 = (ulong *)*puVar14;
        if (puVar16 < *(ulong **)(lVar13 + 0x10)) {
          puVar16[2] = (ulong)local_80;
          puVar16[1] = uStack_88;
          *puVar16 = local_90;
          uStack_88 = 0;
          local_80 = (char *)0x0;
          local_90 = 0;
          *puVar14 = (ulong)(puVar16 + 3);
        }
        else {
                    /* try { // try from 00c09054 to 00c0905b has its CatchHandler @ 00c090a0 */
          FUN_0086db1c(lVar20 + 0x28 + lVar24 * 0x18,&local_90);
        }
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
      }
    }
    lVar24 = lVar24 + 1;
  } while (lVar24 != 2);
  return;
}


// ==== 00c09118  FUN_00c09118  size=12

long FUN_00c09118(long param_1)

{
  return param_1 + 0x1420;
}


// ==== 00c09124  FUN_00c09124  size=252

void FUN_00c09124(long param_1,long *param_2)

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
  FUN_007cb800(alStack_60,param_1 + 0x1230);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
LAB_00c091c4:
    (*pcVar3)();
  }
  else if (local_40 != (long *)0x0) {
    pcVar3 = *(code **)(*local_40 + 0x28);
    goto LAB_00c091c4;
  }
  plVar2 = *(long **)(param_1 + 0x1280);
  *(undefined8 *)(param_1 + 0x1280) = 0;
  if ((long *)(param_1 + 0x1260) == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00c091fc;
    pcVar3 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar3)();
LAB_00c091fc:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c09220  FUN_00c09220  size=252

void FUN_00c09220(long param_1,long *param_2)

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
  FUN_007cb978(alStack_60,param_1 + 0x1260);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
LAB_00c092c0:
    (*pcVar3)();
  }
  else if (local_40 != (long *)0x0) {
    pcVar3 = *(code **)(*local_40 + 0x28);
    goto LAB_00c092c0;
  }
  plVar2 = *(long **)(param_1 + 0x1250);
  *(undefined8 *)(param_1 + 0x1250) = 0;
  if ((long *)(param_1 + 0x1230) == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00c092f8;
    pcVar3 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar3)();
LAB_00c092f8:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c0931c  FUN_00c0931c  size=12

long FUN_00c0931c(long param_1)

{
  return param_1 + 0x1598;
}


// ==== 00c09328  FUN_00c09328  size=224

void FUN_00c09328(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(param_1 + 0x388);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x390);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x388);
    }
    *(undefined8 **)(param_1 + 0x390) = puVar4;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x350);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x358) = pvVar1;
    free(pvVar1);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x138);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x140);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x138);
    }
    *(undefined8 **)(param_1 + 0x140) = puVar4;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x100);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x108) = pvVar1;
  free(pvVar1);
  return;
}


// ==== 00c09408  FUN_00c09408  size=460

void FUN_00c09408(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *pvVar8;
  
  puVar6 = *(undefined8 **)(param_1 + 0x108);
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)(param_1 + 0x110);
    puVar2 = puVar6;
    if (puVar5 != puVar6) {
      do {
        puVar2 = puVar5 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar5[-2] = pvVar1;
          free(pvVar1);
        }
        puVar5 = puVar2;
      } while (puVar6 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x108);
    }
    *(undefined8 **)(param_1 + 0x110) = puVar6;
    free(puVar2);
  }
  puVar6 = *(undefined8 **)(param_1 + 0xf0);
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)(param_1 + 0xf8);
    puVar2 = puVar6;
    if (puVar5 != puVar6) {
      do {
        puVar2 = puVar5 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar5[-2] = pvVar1;
          free(pvVar1);
        }
        puVar5 = puVar2;
      } while (puVar6 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0xf0);
    }
    *(undefined8 **)(param_1 + 0xf8) = puVar6;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0xd8);
  if (pvVar1 != (void *)0x0) {
    pvVar8 = *(void **)(param_1 + 0xe0);
    pvVar4 = pvVar1;
    if (pvVar8 != pvVar1) {
      do {
        plVar7 = *(long **)((long)pvVar8 + -8);
        pvVar8 = (void *)((long)pvVar8 + -0x10);
        if ((plVar7 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
      } while (pvVar1 != pvVar8);
      pvVar4 = *(void **)(param_1 + 0xd8);
    }
    *(void **)(param_1 + 0xe0) = pvVar1;
    free(pvVar4);
  }
  pvVar1 = *(void **)(param_1 + 0xc0);
  if (pvVar1 != (void *)0x0) {
    pvVar8 = *(void **)(param_1 + 200);
    pvVar4 = pvVar1;
    if (pvVar8 != pvVar1) {
      do {
        plVar7 = *(long **)((long)pvVar8 + -8);
        pvVar8 = (void *)((long)pvVar8 + -0x10);
        if ((plVar7 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
      } while (pvVar1 != pvVar8);
      pvVar4 = *(void **)(param_1 + 0xc0);
    }
    *(void **)(param_1 + 200) = pvVar1;
    free(pvVar4);
  }
  if (*(long *)(param_1 + 0xa8) != 0) {
    free(*(void **)(*(long *)(param_1 + 0xa8) + -8));
  }
  if (*(long *)(param_1 + 0x98) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x98) + -8));
  }
  if (*(long *)(param_1 + 0x88) == 0) {
    return;
  }
  free(*(void **)(*(long *)(param_1 + 0x88) + -8));
  return;
}


